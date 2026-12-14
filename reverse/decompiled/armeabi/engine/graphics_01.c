/* Ghidra decompiler output. Inferred types and names require review. */

/* 0x000ab74c sys::gfx::GfxManager::~GfxManager */

/* sys::gfx::GfxManager::~GfxManager() */

GfxManager * __thiscall sys::gfx::GfxManager::~GfxManager(GfxManager *this)

{
  *(undefined ***)this = &PTR_InitStatics_1_0023e8f8;
  if (*(GfxManager **)(this + 0x74) != this + 0x74) {
                    /* WARNING: Subroutine does not return */
    operator_delete(*(GfxManager **)(this + 0x74));
  }
  *(undefined ***)(this + 4) = &PTR__GfxBatchRenderer_1_0023ee90;
  GfxBatchRenderer::TransparentSorter::~TransparentSorter((TransparentSorter *)(this + 0xc));
  *(undefined ***)(this + 4) = &PTR__RefObj_1_0023e6e0;
  return this;
}



/* 0x000ab914 sys::gfx::GfxManager::~GfxManager */

/* sys::gfx::GfxManager::~GfxManager() */

void __thiscall sys::gfx::GfxManager::~GfxManager(GfxManager *this)

{
  *(undefined ***)this = &PTR_InitStatics_1_0023e8f8;
  if (*(GfxManager **)(this + 0x74) == this + 0x74) {
    *(undefined ***)(this + 4) = &PTR__GfxBatchRenderer_1_0023ee90;
    GfxBatchRenderer::TransparentSorter::~TransparentSorter((TransparentSorter *)(this + 0xc));
    *(undefined ***)(this + 4) = &PTR__RefObj_1_0023e6e0;
                    /* WARNING: Subroutine does not return */
    operator_delete(this);
  }
                    /* WARNING: Subroutine does not return */
  operator_delete(*(GfxManager **)(this + 0x74));
}



/* 0x000c7764 sys::gfx::Gfx::Red */

/* sys::gfx::Gfx::Red() const */

Gfx __thiscall sys::gfx::Gfx::Red(Gfx *this)

{
  return this[0x58];
}



/* 0x000c776c sys::gfx::Gfx::Green */

/* sys::gfx::Gfx::Green() const */

Gfx __thiscall sys::gfx::Gfx::Green(Gfx *this)

{
  return this[0x59];
}



/* 0x000c7774 sys::gfx::Gfx::Blue */

/* sys::gfx::Gfx::Blue() const */

Gfx __thiscall sys::gfx::Gfx::Blue(Gfx *this)

{
  return this[0x5a];
}



/* 0x000c777c sys::gfx::Gfx::Alpha */

/* sys::gfx::Gfx::Alpha() const */

Gfx __thiscall sys::gfx::Gfx::Alpha(Gfx *this)

{
  return this[0x5b];
}



/* 0x000c7784 sys::gfx::Gfx::Render */

/* sys::gfx::Gfx::Render() */

void sys::gfx::Gfx::Render(void)

{
  return;
}



/* 0x000c77a0 sys::gfx::AENested::setText */

/* sys::gfx::AENested::setText(std::string const&, std::wstring const&,
   sys::Ref<sys::gfx::ResourceFont>, sys::gfx::GfxSprite::SpriteColor const&, int) */

void sys::gfx::AENested::setText(void)

{
  return;
}



/* 0x000c77a4 sys::gfx::AENested::tick */

/* sys::gfx::AENested::tick(float, float) */

float sys::gfx::AENested::tick(float param_1,float param_2)

{
  return param_1;
}



/* 0x000c77a8 sys::gfx::AENested::setTime */

/* sys::gfx::AENested::setTime(float) */

float sys::gfx::AENested::setTime(float param_1)

{
  return param_1;
}



/* 0x000c77ac sys::gfx::AECompWrap::setTime */

/* sys::gfx::AECompWrap::setTime(float) */

void __thiscall sys::gfx::AECompWrap::setTime(AECompWrap *this,float param_1)

{
  *(float *)(this + 0x30) = param_1;
  return;
}



/* 0x000c77b0 sys::gfx::AEAnim::Width */

/* sys::gfx::AEAnim::Width() const */

undefined4 __thiscall sys::gfx::AEAnim::Width(AEAnim *this)

{
  undefined4 uVar1;
  
  if (*(int *)(this + 0xa8) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(*(int *)(*(int *)(this + 0xa8) + 0x1c) + 0x10);
  }
  return uVar1;
}



/* 0x000c77c4 sys::gfx::AEAnim::Height */

/* sys::gfx::AEAnim::Height() const */

undefined4 __thiscall sys::gfx::AEAnim::Height(AEAnim *this)

{
  undefined4 uVar1;
  
  if (*(int *)(this + 0xa8) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(*(int *)(*(int *)(this + 0xa8) + 0x1c) + 0x14);
  }
  return uVar1;
}



/* 0x000c78c4 sys::gfx::AEAnim::duration */

/* sys::gfx::AEAnim::duration() */

undefined4 __thiscall sys::gfx::AEAnim::duration(AEAnim *this)

{
  undefined4 uVar1;
  
  if (*(int *)(this + 0xa8) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(*(int *)(*(int *)(this + 0xa8) + 0x1c) + 0x20);
  }
  return uVar1;
}



/* 0x000c78d8 sys::gfx::AEAnim::setTime */

/* sys::gfx::AEAnim::setTime(float) */

void sys::gfx::AEAnim::setTime(float param_1)

{
  if (*(int **)((int)param_1 + 0xa8) != (int *)0x0) {
    (**(code **)(**(int **)((int)param_1 + 0xa8) + 0x10))();
  }
  return;
}



/* 0x000c78ec sys::gfx::AEAnim::queueAnimation */

/* sys::gfx::AEAnim::queueAnimation(int) */

void __thiscall sys::gfx::AEAnim::queueAnimation(AEAnim *this,int param_1)

{
  if (param_1 < *(int *)(*(int *)(this + 0xa4) + 0x14) - *(int *)(*(int *)(this + 0xa4) + 0x10) >> 2
     ) {
                    /* WARNING: Subroutine does not return */
    operator_new(0xc);
  }
  return;
}



/* 0x000c791c sys::gfx::AEAnim::queueAnimation */

/* sys::gfx::AEAnim::queueAnimation(std::string const&) */

void __thiscall sys::gfx::AEAnim::queueAnimation(AEAnim *this,string *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  void *__s2;
  int *piVar4;
  int *piVar5;
  size_t __n;
  int iVar6;
  uint uVar7;
  
  piVar4 = *(int **)(*(int *)(this + 0xa4) + 0x10);
  iVar6 = *(int *)(*(int *)(this + 0xa4) + 0x14) - (int)piVar4 >> 2;
  if (iVar6 == 0) {
    return;
  }
  __s2 = *(void **)param_1;
  uVar7 = iVar6 - 1U & 7;
  __n = *(size_t *)((int)__s2 + -0xc);
  if ((*(size_t *)((int)*(void **)(*piVar4 + 8) + -0xc) == __n) &&
     (iVar1 = memcmp(*(void **)(*piVar4 + 8),__s2,__n), iVar2 = 0, iVar1 == 0)) {
LAB_000d7ada:
    queueAnimation(this,iVar2);
  }
  else {
    iVar1 = 1;
    piVar5 = piVar4 + 1;
    if (iVar6 == 1) {
      return;
    }
    if (uVar7 != 0) {
      if (uVar7 != 1) {
        if (uVar7 != 2) {
          if (uVar7 != 3) {
            if (uVar7 != 4) {
              if (uVar7 != 5) {
                if (uVar7 != 6) {
                  if ((*(size_t *)((int)*(void **)(*piVar5 + 8) + -0xc) == __n) &&
                     (iVar2 = memcmp(*(void **)(*piVar5 + 8),__s2,__n), iVar2 == 0)) {
                    queueAnimation(this,1);
                    return;
                  }
                  iVar1 = 2;
                  piVar5 = piVar4 + 2;
                }
                if ((*(size_t *)((int)*(void **)(*piVar5 + 8) + -0xc) == __n) &&
                   (iVar2 = memcmp(*(void **)(*piVar5 + 8),__s2,__n), iVar2 == 0)) {
                  queueAnimation(this,iVar1);
                  return;
                }
                iVar1 = iVar1 + 1;
                piVar5 = piVar5 + 1;
              }
              if ((*(size_t *)((int)*(void **)(*piVar5 + 8) + -0xc) == __n) &&
                 (iVar2 = memcmp(*(void **)(*piVar5 + 8),__s2,__n), iVar2 == 0)) {
                queueAnimation(this,iVar1);
                return;
              }
              iVar1 = iVar1 + 1;
              piVar5 = piVar5 + 1;
            }
            if ((*(size_t *)((int)*(void **)(*piVar5 + 8) + -0xc) == __n) &&
               (iVar2 = memcmp(*(void **)(*piVar5 + 8),__s2,__n), iVar2 == 0)) {
              queueAnimation(this,iVar1);
              return;
            }
            iVar1 = iVar1 + 1;
            piVar5 = piVar5 + 1;
          }
          if ((*(size_t *)((int)*(void **)(*piVar5 + 8) + -0xc) == __n) &&
             (iVar3 = memcmp(*(void **)(*piVar5 + 8),__s2,__n), iVar2 = iVar1, iVar3 == 0))
          goto LAB_000d7ada;
          iVar1 = iVar1 + 1;
          piVar5 = piVar5 + 1;
        }
        if ((*(size_t *)((int)*(void **)(*piVar5 + 8) + -0xc) == __n) &&
           (iVar3 = memcmp(*(void **)(*piVar5 + 8),__s2,__n), iVar2 = iVar1, iVar3 == 0))
        goto LAB_000d7ada;
        iVar1 = iVar1 + 1;
        piVar5 = piVar5 + 1;
      }
      if ((*(size_t *)((int)*(void **)(*piVar5 + 8) + -0xc) == __n) &&
         (iVar3 = memcmp(*(void **)(*piVar5 + 8),__s2,__n), iVar2 = iVar1, iVar3 == 0))
      goto LAB_000d7ada;
      iVar1 = iVar1 + 1;
      piVar5 = piVar5 + 1;
      if (iVar1 == iVar6) {
        return;
      }
    }
    do {
      if ((*(size_t *)((int)*(void **)(*piVar5 + 8) + -0xc) == __n) &&
         (iVar3 = memcmp(*(void **)(*piVar5 + 8),__s2,__n), iVar2 = iVar1, iVar3 == 0))
      goto LAB_000d7ada;
      iVar2 = iVar1 + 1;
      if ((*(size_t *)((int)*(void **)(piVar5[1] + 8) + -0xc) == __n) &&
         (iVar3 = memcmp(*(void **)(piVar5[1] + 8),__s2,__n), iVar3 == 0)) goto LAB_000d7ada;
      iVar2 = iVar1 + 2;
      if ((*(size_t *)((int)*(void **)(piVar5[2] + 8) + -0xc) == __n) &&
         (iVar3 = memcmp(*(void **)(piVar5[2] + 8),__s2,__n), iVar3 == 0)) goto LAB_000d7ada;
      iVar2 = iVar1 + 3;
      if ((*(size_t *)((int)*(void **)(piVar5[3] + 8) + -0xc) == __n) &&
         (iVar3 = memcmp(*(void **)(piVar5[3] + 8),__s2,__n), iVar3 == 0)) goto LAB_000d7ada;
      iVar2 = iVar1 + 4;
      if ((*(size_t *)((int)*(void **)(piVar5[4] + 8) + -0xc) == __n) &&
         (iVar3 = memcmp(*(void **)(piVar5[4] + 8),__s2,__n), iVar3 == 0)) goto LAB_000d7ada;
      iVar2 = iVar1 + 5;
      if ((*(size_t *)((int)*(void **)(piVar5[5] + 8) + -0xc) == __n) &&
         (iVar3 = memcmp(*(void **)(piVar5[5] + 8),__s2,__n), iVar3 == 0)) goto LAB_000d7ada;
      iVar2 = iVar1 + 6;
      if ((*(size_t *)((int)*(void **)(piVar5[6] + 8) + -0xc) == __n) &&
         (iVar3 = memcmp(*(void **)(piVar5[6] + 8),__s2,__n), iVar3 == 0)) goto LAB_000d7ada;
      iVar2 = iVar1 + 7;
      if ((*(size_t *)((int)*(void **)(piVar5[7] + 8) + -0xc) == __n) &&
         (iVar3 = memcmp(*(void **)(piVar5[7] + 8),__s2,__n), iVar3 == 0)) goto LAB_000d7ada;
      iVar1 = iVar1 + 8;
      piVar5 = piVar5 + 8;
    } while (iVar1 != iVar6);
  }
  return;
}



/* 0x000c7bf4 sys::gfx::AEAnim::centered */

/* sys::gfx::AEAnim::centered() const */

undefined1 __thiscall sys::gfx::AEAnim::centered(AEAnim *this)

{
  undefined1 uVar1;
  
  if (*(int *)(this + 0xa8) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined1 *)(*(int *)(*(int *)(this + 0xa8) + 0x1c) + 0x24);
  }
  return uVar1;
}



/* 0x000c7c0c sys::gfx::AEAnim::animationID */

/* sys::gfx::AEAnim::animationID() const */

undefined4 __thiscall sys::gfx::AEAnim::animationID(AEAnim *this)

{
  undefined4 uVar1;
  
  if (*(int *)(this + 0xa8) == 0) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = *(undefined4 *)(*(int *)(*(int *)(this + 0xa8) + 0x1c) + 0x18);
  }
  return uVar1;
}



/* 0x000c7c24 sys::gfx::AEAnim::playing */

/* sys::gfx::AEAnim::playing() const */

undefined1 __thiscall sys::gfx::AEAnim::playing(AEAnim *this)

{
  undefined1 uVar1;
  
  if (*(int *)(this + 0xa8) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined1 *)(*(int *)(this + 0xa8) + 0x2c);
  }
  return uVar1;
}



/* 0x000c7c38 sys::gfx::AECompWrap::SetPriority */

/* sys::gfx::AECompWrap::SetPriority(unsigned int, bool) */

uint __thiscall sys::gfx::AECompWrap::SetPriority(AECompWrap *this,uint param_1,bool param_2)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  
  piVar5 = *(int **)(this + 0x20);
  piVar3 = *(int **)(this + 0x24);
  if (piVar5 != piVar3) {
    do {
      while ((iVar4 = *piVar5, iVar4 == 0 ||
             (((iVar2 = *(int *)(*(int *)(iVar4 + 0x10) + 0x1c), iVar2 != 1 && (iVar2 != 3)) ||
              (piVar6 = *(int **)(iVar4 + 0x14), piVar6 == (int *)0x0))))) {
        piVar5 = piVar5 + 1;
        if (piVar5 == piVar3) {
          return param_1;
        }
      }
      param_1 = param_1 + 1;
      uVar1 = __floatunsisf();
      (**(code **)(*piVar6 + 0xc))(piVar6,uVar1);
      iVar4 = *piVar5;
      piVar5 = piVar5 + 1;
      (**(code **)(**(int **)(iVar4 + 0x14) + 0x10))(*(int **)(iVar4 + 0x14),param_2);
      piVar3 = *(int **)(this + 0x24);
    } while (piVar5 != piVar3);
  }
  return param_1;
}



/* 0x000c7ca0 sys::gfx::AECompWrap::indices */

/* sys::gfx::AECompWrap::indices(std::string const&, int&, sys::gfx::AENested**) */

void __thiscall
sys::gfx::AECompWrap::indices(AECompWrap *this,string *param_1,int *param_2,AENested **param_3)

{
  int iVar1;
  void *__s1;
  size_t __n;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = *param_2;
  *param_2 = 0;
  if ((0 < iVar4) && (iVar1 = *(int *)(this + 0x20), 3 < *(int *)(this + 0x24) - iVar1)) {
    iVar3 = 0;
    iVar2 = 0;
    do {
      iVar1 = *(int *)(iVar1 + iVar2 * 4);
      if (iVar1 != 0) {
        __s1 = *(void **)(*(int *)(iVar1 + 0x10) + 8);
        __n = *(size_t *)((int)__s1 + -0xc);
        if ((__n == *(size_t *)((int)*(void **)param_1 + -0xc)) &&
           (iVar1 = memcmp(__s1,*(void **)param_1,__n), iVar1 == 0)) {
          *param_2 = iVar3 + 1;
          param_3[iVar3] = *(AENested **)(*(int *)(this + 0x20) + iVar2 * 4);
          iVar3 = *param_2;
        }
      }
      if (iVar4 <= iVar3) {
        return;
      }
      iVar1 = *(int *)(this + 0x20);
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(this + 0x24) - iVar1 >> 2);
  }
  return;
}



/* 0x000c7ea8 sys::gfx::AENested::~AENested */

/* sys::gfx::AENested::~AENested() */

AENested * __thiscall sys::gfx::AENested::~AENested(AENested *this)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 0x14);
  *(undefined ***)this = &PTR__AENested_1_0023ed60;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + -1;
    if ((*(int **)(this + 0x14))[1] == 0) {
      (**(code **)(**(int **)(this + 0x14) + 4))();
    }
    *(undefined4 *)(this + 0x14) = 0;
  }
  iVar1 = *(int *)(this + 0x10);
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + -1;
    if ((*(int **)(this + 0x10))[1] == 0) {
      (**(code **)(**(int **)(this + 0x10) + 4))();
    }
    *(undefined4 *)(this + 0x10) = 0;
  }
  *(undefined ***)this = &PTR__RefObj_1_0023e6e0;
  return this;
}



/* 0x000c7f30 sys::gfx::AETextWrap::~AETextWrap */

/* sys::gfx::AETextWrap::~AETextWrap() */

AETextWrap * __thiscall sys::gfx::AETextWrap::~AETextWrap(AETextWrap *this)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 0x14);
  *(undefined ***)this = &PTR__AENested_1_0023ed60;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + -1;
    if ((*(int **)(this + 0x14))[1] == 0) {
      (**(code **)(**(int **)(this + 0x14) + 4))();
    }
    *(undefined4 *)(this + 0x14) = 0;
  }
  iVar1 = *(int *)(this + 0x10);
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + -1;
    if ((*(int **)(this + 0x10))[1] == 0) {
      (**(code **)(**(int **)(this + 0x10) + 4))();
    }
    *(undefined4 *)(this + 0x10) = 0;
  }
  *(undefined ***)this = &PTR__RefObj_1_0023e6e0;
  return this;
}



/* 0x000c7fb8 sys::gfx::AENested::~AENested */

/* sys::gfx::AENested::~AENested() */

void __thiscall sys::gfx::AENested::~AENested(AENested *this)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 0x14);
  *(undefined ***)this = &PTR__AENested_1_0023ed60;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + -1;
    if ((*(int **)(this + 0x14))[1] == 0) {
      (**(code **)(**(int **)(this + 0x14) + 4))();
    }
    *(undefined4 *)(this + 0x14) = 0;
  }
  iVar1 = *(int *)(this + 0x10);
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + -1;
    if ((*(int **)(this + 0x10))[1] == 0) {
      (**(code **)(**(int **)(this + 0x10) + 4))();
    }
    *(undefined4 *)(this + 0x10) = 0;
  }
  *(undefined ***)this = &PTR__RefObj_1_0023e6e0;
                    /* WARNING: Subroutine does not return */
  operator_delete(this);
}



/* 0x000c8048 sys::gfx::AETextWrap::~AETextWrap */

/* sys::gfx::AETextWrap::~AETextWrap() */

void __thiscall sys::gfx::AETextWrap::~AETextWrap(AETextWrap *this)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 0x14);
  *(undefined ***)this = &PTR__AENested_1_0023ed60;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + -1;
    if ((*(int **)(this + 0x14))[1] == 0) {
      (**(code **)(**(int **)(this + 0x14) + 4))();
    }
    *(undefined4 *)(this + 0x14) = 0;
  }
  iVar1 = *(int *)(this + 0x10);
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + -1;
    if ((*(int **)(this + 0x10))[1] == 0) {
      (**(code **)(**(int **)(this + 0x10) + 4))();
    }
    *(undefined4 *)(this + 0x10) = 0;
  }
  *(undefined ***)this = &PTR__RefObj_1_0023e6e0;
                    /* WARNING: Subroutine does not return */
  operator_delete(this);
}



/* 0x000c8100 sys::gfx::AEAnim::setText */

/* sys::gfx::AEAnim::setText(std::string const&, std::wstring const&,
   sys::Ref<sys::gfx::ResourceFont>, sys::gfx::GfxSprite::SpriteColor const&, int) */

void sys::gfx::AEAnim::setText
               (int *param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  code *pcVar4;
  
  if ((int *)param_1[0x2a] != (int *)0x0) {
    piVar3 = (int *)*param_4;
    pcVar4 = *(code **)(*(int *)param_1[0x2a] + 8);
    if (piVar3 != (int *)0x0) {
      piVar3[1] = piVar3[1] + 1;
    }
    (*pcVar4)();
    if (piVar3 != (int *)0x0) {
      iVar2 = piVar3[1];
      piVar3[1] = iVar2 + -1;
      if (iVar2 + -1 == 0) {
        (**(code **)(*piVar3 + 4))();
      }
    }
    uVar1 = __fixunssfsi(param_1[0x1b]);
    (**(code **)(*param_1 + 0x3c))(param_1,uVar1);
  }
  return;
}



/* 0x000c8164 sys::gfx::AECompWrap::setText */

/* sys::gfx::AECompWrap::setText(std::string const&, std::wstring const&,
   sys::Ref<sys::gfx::ResourceFont>, sys::gfx::GfxSprite::SpriteColor const&, int) */

void __thiscall
sys::gfx::AECompWrap::setText
          (AECompWrap *this,string *param_1,undefined4 param_2,undefined4 *param_4,
          undefined4 param_5,undefined4 param_6)

{
  AENested *pAVar1;
  int iVar2;
  code *pcVar3;
  int iVar4;
  int local_70;
  int *local_6c;
  AENested *local_68 [17];
  
  local_70 = 0x10;
  indices(this,param_1,&local_70,local_68);
  iVar4 = 0;
  iVar2 = local_70;
  if (0 < local_70) {
    do {
      pAVar1 = local_68[iVar4];
      if (pAVar1 != (AENested *)0x0) {
        pcVar3 = *(code **)(*(int *)pAVar1 + 8);
        local_6c = (int *)*param_4;
        if (local_6c != (int *)0x0) {
          local_6c[1] = local_6c[1] + 1;
        }
        (*pcVar3)(pAVar1,param_1,param_2,&local_6c,param_5,param_6);
        if (local_6c != (int *)0x0) {
          iVar2 = local_6c[1];
          local_6c[1] = iVar2 + -1;
          if (iVar2 + -1 == 0) {
            (**(code **)(*local_6c + 4))();
          }
        }
        iVar2 = local_70;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar2);
  }
  return;
}



/* 0x000c8200 sys::gfx::AETextWrap::setText */

/* sys::gfx::AETextWrap::setText(std::string const&, std::wstring const&,
   sys::Ref<sys::gfx::ResourceFont>, sys::gfx::GfxSprite::SpriteColor const&, int) */

void sys::gfx::AETextWrap::setText
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)*param_4;
  if (piVar1 == (int *)0x0) {
    if (*(int *)(param_1 + 0x14) == 0) goto LAB_000d823a;
    piVar1 = *(int **)(*(int *)(param_1 + 0x14) + 0x100);
    if (piVar1 == (int *)0x0) {
      piVar1 = (int *)0x0;
    }
    else {
      iVar2 = piVar1[1];
      piVar1[1] = iVar2 + 1;
      if (iVar2 + 1 == 0) {
        (**(code **)(*piVar1 + 4))();
      }
    }
LAB_000d8228:
    if (piVar1 == (int *)0x0) goto LAB_000d823a;
  }
  else {
    piVar1[1] = piVar1[1] + 1;
    if (*(int *)(param_1 + 0x14) != 0) goto LAB_000d8228;
  }
  piVar1[1] = piVar1[1] + 1;
LAB_000d823a:
                    /* WARNING: Subroutine does not return */
  operator_new(0x160);
}



/* 0x000c8390 sys::gfx::AEAnim::~AEAnim */

/* sys::gfx::AEAnim::~AEAnim() */

AEAnim * __thiscall sys::gfx::AEAnim::~AEAnim(AEAnim *this)

{
  int iVar1;
  
  *(undefined ***)this = &PTR__AEAnim_1_0023ede8;
  *(undefined ***)(this + 0xb4) = &PTR__MsgListener_1_0023e2e8;
  MsgListener::StopAllListening((MsgListener *)(this + 0xb4));
  MsgListener::_ListenerTotalCount = MsgListener::_ListenerTotalCount + -1;
  if (this + 0xb8 != *(AEAnim **)(this + 0xb8)) {
                    /* WARNING: Subroutine does not return */
    operator_delete(*(AEAnim **)(this + 0xb8));
  }
  if (*(AEAnim **)(this + 0xac) != this + 0xac) {
                    /* WARNING: Subroutine does not return */
    operator_delete(*(AEAnim **)(this + 0xac));
  }
  iVar1 = *(int *)(this + 0xa8);
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + -1;
    if ((*(int **)(this + 0xa8))[1] == 0) {
      (**(code **)(**(int **)(this + 0xa8) + 4))();
    }
    *(undefined4 *)(this + 0xa8) = 0;
  }
  iVar1 = *(int *)(this + 0xa4);
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + -1;
    if ((*(int **)(this + 0xa4))[1] == 0) {
      (**(code **)(**(int **)(this + 0xa4) + 4))();
    }
    *(undefined4 *)(this + 0xa4) = 0;
  }
  Gfx::~Gfx((Gfx *)this);
  return this;
}



/* 0x000c84a8 sys::gfx::AEAnim::~AEAnim */

/* sys::gfx::AEAnim::~AEAnim() */

void __thiscall sys::gfx::AEAnim::~AEAnim(AEAnim *this)

{
  ~AEAnim(this);
                    /* WARNING: Subroutine does not return */
  operator_delete(this);
}



/* 0x000c88f0 sys::gfx::AECompWrap::~AECompWrap */

/* sys::gfx::AECompWrap::~AECompWrap() */

AECompWrap * __thiscall sys::gfx::AECompWrap::~AECompWrap(AECompWrap *this)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  
  piVar1 = *(int **)(this + 0x24);
  piVar2 = *(int **)(this + 0x20);
  *(undefined ***)this = &PTR__AECompWrap_1_0023edc8;
  if (piVar2 == piVar1) goto LAB_000d8a22;
  iVar5 = *piVar2;
  uVar4 = ((int)piVar1 + (-4 - (int)piVar2) & 0xfU) >> 2;
  if (iVar5 != 0) {
    *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + -1;
    if (((int *)*piVar2)[1] == 0) {
      (**(code **)(*(int *)*piVar2 + 4))();
    }
    *piVar2 = 0;
  }
  piVar3 = piVar2 + 1;
  if (piVar1 != piVar3) {
    if (uVar4 != 0) {
      if (uVar4 != 1) {
        if (uVar4 != 2) {
          iVar5 = *piVar3;
          if (iVar5 != 0) {
            *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + -1;
            if (((int *)*piVar3)[1] == 0) {
              (**(code **)(*(int *)*piVar3 + 4))();
            }
            *piVar3 = 0;
          }
          piVar3 = piVar2 + 2;
        }
        iVar5 = *piVar3;
        if (iVar5 != 0) {
          *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + -1;
          if (((int *)*piVar3)[1] == 0) {
            (**(code **)(*(int *)*piVar3 + 4))();
          }
          *piVar3 = 0;
        }
        piVar3 = piVar3 + 1;
      }
      iVar5 = *piVar3;
      if (iVar5 != 0) {
        *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + -1;
        if (((int *)*piVar3)[1] == 0) {
          (**(code **)(*(int *)*piVar3 + 4))();
        }
        *piVar3 = 0;
      }
      piVar3 = piVar3 + 1;
      if (piVar1 == piVar3) goto LAB_000d8a20;
    }
    do {
      iVar5 = *piVar3;
      if (iVar5 != 0) {
        *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + -1;
        if (((int *)*piVar3)[1] == 0) {
          (**(code **)(*(int *)*piVar3 + 4))();
        }
        *piVar3 = 0;
      }
      iVar5 = piVar3[1];
      if (iVar5 != 0) {
        *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + -1;
        if (((int *)piVar3[1])[1] == 0) {
          (**(code **)(*(int *)piVar3[1] + 4))();
        }
        piVar3[1] = 0;
      }
      iVar5 = piVar3[2];
      if (iVar5 != 0) {
        *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + -1;
        if (((int *)piVar3[2])[1] == 0) {
          (**(code **)(*(int *)piVar3[2] + 4))();
        }
        piVar3[2] = 0;
      }
      iVar5 = piVar3[3];
      if (iVar5 != 0) {
        *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + -1;
        if (((int *)piVar3[3])[1] == 0) {
          (**(code **)(*(int *)piVar3[3] + 4))();
        }
        piVar3[3] = 0;
      }
      piVar3 = piVar3 + 4;
    } while (piVar1 != piVar3);
  }
LAB_000d8a20:
  piVar2 = *(int **)(this + 0x20);
LAB_000d8a22:
  if (piVar2 != (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    operator_delete(piVar2);
  }
  iVar5 = *(int *)(this + 0x1c);
  if (iVar5 != 0) {
    *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + -1;
    if ((*(int **)(this + 0x1c))[1] == 0) {
      (**(code **)(**(int **)(this + 0x1c) + 4))();
    }
    *(undefined4 *)(this + 0x1c) = 0;
  }
  iVar5 = *(int *)(this + 0x14);
  *(undefined ***)this = &PTR__AENested_1_0023ed60;
  if (iVar5 != 0) {
    *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + -1;
    if ((*(int **)(this + 0x14))[1] == 0) {
      (**(code **)(**(int **)(this + 0x14) + 4))();
    }
    *(undefined4 *)(this + 0x14) = 0;
  }
  iVar5 = *(int *)(this + 0x10);
  if (iVar5 != 0) {
    *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + -1;
    if ((*(int **)(this + 0x10))[1] == 0) {
      (**(code **)(**(int **)(this + 0x10) + 4))();
    }
    *(undefined4 *)(this + 0x10) = 0;
  }
  *(undefined ***)this = &PTR__RefObj_1_0023e6e0;
  return this;
}



/* 0x000c8b0c sys::gfx::AECompWrap::~AECompWrap */

/* sys::gfx::AECompWrap::~AECompWrap() */

void __thiscall sys::gfx::AECompWrap::~AECompWrap(AECompWrap *this)

{
  ~AECompWrap(this);
                    /* WARNING: Subroutine does not return */
  operator_delete(this);
}



/* 0x000c9518 sys::gfx::AECompWrap::tween<sys::res::Mask,sys::res::AEDataRect> */

/* sys::res::AEDataRect sys::gfx::AECompWrap::tween<sys::res::Mask,
   sys::res::AEDataRect>(sys::res::AELayer*) */

AELayer * sys::gfx::AECompWrap::tween<sys::res::Mask,sys::res::AEDataRect>(AELayer *param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int in_r1;
  undefined4 *puVar4;
  int in_r2;
  undefined4 uVar5;
  int *piVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  undefined4 uVar12;
  uint uVar13;
  undefined4 uVar14;
  undefined4 local_2c [2];
  
  local_2c[0] = res::KeyFrame<(sys::res::KeyType)5,sys::res::AEDataRect>::key_;
  piVar2 = (int *)std::
                  map<sys::res::KeyType,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
                  ::operator[]((map<sys::res::KeyType,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
                                *)(in_r2 + 0x2c),(KeyType *)local_2c);
  piVar6 = (int *)*piVar2;
  uVar13 = piVar2[1] - (int)piVar6 >> 2;
  if (uVar13 != 0) {
    uVar7 = *(undefined4 *)(in_r1 + 0x30);
    uVar8 = 1;
    do {
      puVar11 = (undefined4 *)*piVar6;
      uVar14 = *puVar11;
      iVar3 = __aeabi_fcmple(uVar14,uVar7);
      if (iVar3 != 0) {
        if (uVar13 - 1 <= uVar8 - 1) {
          *(undefined ***)param_1 = &PTR__AEDataType_1_0023ed50;
          *(undefined4 *)(param_1 + 4) = puVar11[2];
          *(undefined ***)param_1 = &PTR__AEDataRect_1_00241428;
          *(undefined4 *)(param_1 + 8) = puVar11[3];
          *(undefined4 *)(param_1 + 0xc) = puVar11[4];
          *(undefined4 *)(param_1 + 0x10) = puVar11[5];
          *(undefined4 *)(param_1 + 0x14) = puVar11[6];
          return param_1;
        }
        puVar4 = (undefined4 *)piVar6[1];
        uVar5 = *puVar4;
        iVar3 = __aeabi_fcmpgt(uVar5,uVar7);
        if (iVar3 != 0) {
          if (puVar11[2] == 0) {
            uVar7 = puVar11[4];
            uVar9 = puVar11[3];
            uVar14 = puVar11[5];
            uVar5 = puVar11[6];
            *(undefined4 *)(param_1 + 4) = 0;
            *(undefined4 *)(param_1 + 0xc) = uVar7;
            *(undefined4 *)(param_1 + 8) = uVar9;
            *(undefined ***)param_1 = &PTR__AEDataRect_1_00241428;
            *(undefined4 *)(param_1 + 0x10) = uVar14;
            *(undefined4 *)(param_1 + 0x14) = uVar5;
            return param_1;
          }
          if (puVar11[2] == 1) {
            uVar7 = __subsf3(uVar7,uVar14);
            uVar14 = __subsf3(uVar5,uVar14);
            uVar7 = __divsf3(uVar7,uVar14);
            uVar5 = puVar11[3];
            uVar14 = __subsf3(puVar4[3],uVar5);
            uVar14 = __mulsf3(uVar7,uVar14);
            uVar14 = __addsf3(uVar14,uVar5);
            uVar9 = puVar11[4];
            uVar5 = __subsf3(puVar4[4],uVar9);
            uVar5 = __mulsf3(uVar7,uVar5);
            uVar5 = __addsf3(uVar5,uVar9);
            uVar10 = puVar11[5];
            uVar9 = __subsf3(puVar4[5],uVar10);
            uVar9 = __mulsf3(uVar7,uVar9);
            uVar9 = __addsf3(uVar9,uVar10);
            uVar12 = puVar11[6];
            uVar10 = __subsf3(puVar4[6],uVar12);
            uVar7 = __mulsf3(uVar7,uVar10);
            uVar7 = __addsf3(uVar7,uVar12);
            *(undefined4 *)(param_1 + 4) = 0;
            *(undefined4 *)(param_1 + 0x14) = uVar7;
            *(undefined ***)param_1 = &PTR__AEDataRect_1_00241428;
            *(undefined4 *)(param_1 + 8) = uVar14;
            *(undefined4 *)(param_1 + 0xc) = uVar5;
            *(undefined4 *)(param_1 + 0x10) = uVar9;
            return param_1;
          }
          break;
        }
      }
      piVar6 = piVar6 + 1;
      bVar1 = uVar8 < uVar13;
      uVar8 = uVar8 + 1;
    } while (bVar1);
  }
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined ***)param_1 = &PTR__AEDataRect_1_00241428;
  return param_1;
}



/* 0x000c96dc sys::gfx::AECompWrap::tween<sys::res::Opacity,sys::res::AEDataValue> */

/* sys::res::AEDataValue sys::gfx::AECompWrap::tween<sys::res::Opacity,
   sys::res::AEDataValue>(sys::res::AELayer*) */

AELayer * sys::gfx::AECompWrap::tween<sys::res::Opacity,sys::res::AEDataValue>(AELayer *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int in_r1;
  int in_r2;
  undefined4 uVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined4 *puVar10;
  uint uVar11;
  undefined4 uVar12;
  bool bVar13;
  undefined4 local_2c [2];
  
  local_2c[0] = res::KeyFrame<(sys::res::KeyType)4,sys::res::AEDataValue>::key_;
  piVar1 = (int *)std::
                  map<sys::res::KeyType,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
                  ::operator[]((map<sys::res::KeyType,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
                                *)(in_r2 + 0x2c),(KeyType *)local_2c);
  piVar6 = (int *)*piVar1;
  uVar11 = piVar1[1] - (int)piVar6 >> 2;
  if (uVar11 != 0) {
    uVar8 = *(undefined4 *)(in_r1 + 0x30);
    uVar9 = 1;
    do {
      puVar10 = (undefined4 *)*piVar6;
      uVar12 = *puVar10;
      iVar2 = __aeabi_fcmple(uVar12,uVar8);
      if (iVar2 != 0) {
        if (uVar11 - 1 <= uVar9 - 1) {
          *(undefined ***)param_1 = &PTR__AEDataType_1_0023ed50;
          *(undefined4 *)(param_1 + 4) = puVar10[2];
          *(undefined ***)param_1 = &PTR__AEDataValue_1_002413f8;
          *(undefined4 *)(param_1 + 8) = puVar10[3];
          return param_1;
        }
        puVar3 = (undefined4 *)piVar6[1];
        uVar5 = *puVar3;
        iVar2 = __aeabi_fcmpgt(uVar5,uVar8);
        if (iVar2 != 0) {
          if (puVar10[2] == 0) {
            uVar8 = puVar10[3];
            *(undefined4 *)(param_1 + 4) = 0;
            *(undefined4 *)(param_1 + 8) = uVar8;
            *(undefined ***)param_1 = &PTR__AEDataValue_1_002413f8;
            return param_1;
          }
          if (puVar10[2] == 1) {
            uVar7 = puVar10[3];
            uVar4 = __subsf3(puVar3[3],uVar7);
            uVar8 = __subsf3(uVar8,uVar12);
            uVar8 = __mulsf3(uVar4,uVar8);
            uVar12 = __subsf3(uVar5,uVar12);
            uVar8 = __divsf3(uVar8,uVar12);
            uVar8 = __addsf3(uVar8,uVar7);
            *(undefined4 *)(param_1 + 4) = 0;
            *(undefined4 *)(param_1 + 8) = uVar8;
            *(undefined ***)param_1 = &PTR__AEDataValue_1_002413f8;
            return param_1;
          }
          break;
        }
      }
      piVar6 = piVar6 + 1;
      bVar13 = uVar9 < uVar11;
      uVar9 = uVar9 + 1;
    } while (bVar13);
  }
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined ***)param_1 = &PTR__AEDataValue_1_002413f8;
  return param_1;
}



/* 0x000c9820 sys::gfx::AECompWrap::useFrameAnim */

/* sys::gfx::AECompWrap::useFrameAnim(sys::res::AELayer*, sys::res::AEDataRect*,
   sys::res::AEDataXY*, sys::gfx::GfxSprite*) */

void __thiscall
sys::gfx::AECompWrap::useFrameAnim
          (AECompWrap *this,AELayer *param_1,AEDataRect *param_2,AEDataXY *param_3,
          GfxSprite *param_4)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 extraout_r1;
  undefined4 uVar6;
  undefined4 *puVar7;
  int *piVar8;
  uint uVar9;
  uint uVar10;
  undefined4 *puVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c [2];
  
  if (param_4 == (GfxSprite *)0x0) {
    return;
  }
  local_30 = res::KeyFrame<(sys::res::KeyType)7,sys::res::AEDataXY>::key_;
  piVar2 = (int *)std::
                  map<sys::res::KeyType,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
                  ::operator[]((map<sys::res::KeyType,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
                                *)(param_1 + 0x2c),(KeyType *)&local_30);
  piVar8 = (int *)*piVar2;
  uVar10 = piVar2[1] - (int)piVar8 >> 2;
  if (uVar10 == 0) {
    return;
  }
  uVar6 = *(undefined4 *)(this + 0x30);
  uVar9 = 1;
  while( true ) {
    puVar11 = (undefined4 *)*piVar8;
    uVar13 = *puVar11;
    iVar3 = __aeabi_fcmple(uVar13,uVar6);
    if (iVar3 != 0) break;
LAB_000d9896:
    piVar8 = piVar8 + 1;
    bVar1 = uVar10 <= uVar9;
    uVar9 = uVar9 + 1;
    if (bVar1) {
      return;
    }
  }
  if (uVar9 - 1 < uVar10 - 1) {
    puVar7 = (undefined4 *)piVar8[1];
    uVar4 = *puVar7;
    iVar3 = __aeabi_fcmpgt(uVar4,uVar6);
    if (iVar3 == 0) goto LAB_000d9896;
    if (puVar11[2] == 0) {
      local_38 = puVar11[3];
      local_34 = puVar11[4];
    }
    else {
      if (puVar11[2] != 1) {
        return;
      }
      uVar6 = __subsf3(uVar6,uVar13);
      uVar13 = __subsf3(uVar4,uVar13);
      uVar6 = __divsf3(uVar6,uVar13);
      uVar4 = puVar11[3];
      uVar13 = __subsf3(puVar7[3],uVar4);
      uVar13 = __mulsf3(uVar6,uVar13);
      local_38 = __addsf3(uVar13,uVar4);
      uVar4 = puVar11[4];
      uVar13 = __subsf3(puVar7[4],uVar4);
      uVar6 = __mulsf3(uVar6,uVar13);
      local_34 = __addsf3(uVar6,uVar4);
    }
  }
  else {
    local_38 = puVar11[3];
    local_34 = puVar11[4];
  }
  iVar3 = __aeabi_fcmpeq(local_38,0);
  if (iVar3 != 0) {
    return;
  }
  iVar3 = __aeabi_fcmpeq(local_34,0);
  if (iVar3 != 0) {
    return;
  }
  local_2c[0] = res::KeyFrame<(sys::res::KeyType)6,sys::res::AEDataValue>::key_;
  piVar2 = (int *)std::
                  map<sys::res::KeyType,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
                  ::operator[]((map<sys::res::KeyType,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
                                *)(param_1 + 0x2c),(KeyType *)local_2c);
  piVar8 = (int *)*piVar2;
  uVar10 = piVar2[1] - (int)piVar8 >> 2;
  if (uVar10 != 0) {
    uVar6 = *(undefined4 *)(this + 0x30);
    uVar9 = 1;
    do {
      puVar11 = (undefined4 *)*piVar8;
      uVar13 = *puVar11;
      iVar3 = __aeabi_fcmple(uVar13,uVar6);
      if (iVar3 != 0) {
        if (uVar9 - 1 < uVar10 - 1) {
          puVar7 = (undefined4 *)piVar8[1];
          uVar4 = *puVar7;
          iVar3 = __aeabi_fcmpgt(uVar4,uVar6);
          if (iVar3 == 0) goto LAB_000d9924;
          if (puVar11[2] != 0) {
            if (puVar11[2] == 1) {
              uVar12 = puVar11[3];
              uVar5 = __subsf3(puVar7[3],uVar12);
              uVar6 = __subsf3(uVar6,uVar13);
              uVar6 = __mulsf3(uVar5,uVar6);
              uVar13 = __subsf3(uVar4,uVar13);
              uVar6 = __divsf3(uVar6,uVar13);
              __addsf3(uVar6,uVar12);
              uVar6 = __fixsfsi();
              goto LAB_000d9930;
            }
            break;
          }
        }
        uVar6 = __fixsfsi(puVar11[3]);
        goto LAB_000d9930;
      }
LAB_000d9924:
      piVar8 = piVar8 + 1;
      bVar1 = uVar9 < uVar10;
      uVar9 = uVar9 + 1;
    } while (bVar1);
  }
  uVar6 = 0;
LAB_000d9930:
  __divsf3(*(undefined4 *)(param_4 + 0xa8),local_38);
  uVar13 = __fixsfsi();
  __aeabi_idivmod(uVar6,uVar13);
  uVar4 = __floatsisf(extraout_r1);
  uVar4 = __mulsf3(uVar4,local_38);
  *(undefined4 *)(param_2 + 8) = uVar4;
  __divsi3(uVar6,uVar13);
  uVar6 = __floatsisf();
  uVar6 = __mulsf3(uVar6,local_34);
  *(undefined4 *)(param_2 + 0xc) = uVar6;
  *(undefined4 *)(param_2 + 0x14) = local_34;
  *(undefined4 *)(param_2 + 0x10) = local_38;
  if (param_3 != (AEDataXY *)0x0) {
    uVar6 = __addsf3(*(undefined4 *)(param_3 + 8),uVar4);
    *(undefined4 *)(param_3 + 8) = uVar6;
    uVar6 = __addsf3(*(undefined4 *)(param_3 + 0xc),*(undefined4 *)(param_2 + 0xc));
    *(undefined4 *)(param_3 + 0xc) = uVar6;
  }
  return;
}



/* 0x000c9a68 sys::gfx::AEAnim::tweenFrame */

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* sys::gfx::AEAnim::tweenFrame(sys::gfx::AECompWrap&, sys::gfx::AENested*, math::TMatrix<float, 4,
   4>&) */

void __thiscall
sys::gfx::AEAnim::tweenFrame(AEAnim *this,AECompWrap *param_1,AENested *param_2,TMatrix *param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  float *pfVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  float __x;
  undefined4 *puVar7;
  undefined4 uVar8;
  AENested *pAVar9;
  int *piVar10;
  float fVar11;
  uint uVar12;
  undefined4 *puVar13;
  uint uVar14;
  undefined4 uVar15;
  bool bVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  AEDataXY *local_184;
  undefined4 local_174;
  undefined4 local_170;
  undefined4 local_16c;
  float local_164;
  undefined4 local_160;
  undefined4 local_15c;
  undefined4 local_158;
  undefined4 local_154;
  undefined **local_150;
  undefined4 local_14c;
  undefined4 local_148;
  undefined4 local_144;
  AELayer aAStack_140 [8];
  undefined4 local_138;
  undefined4 local_134;
  float local_128;
  float *local_124;
  undefined4 local_11c;
  float local_118;
  float local_114;
  undefined4 local_10c;
  undefined4 local_100;
  undefined4 local_ec;
  MtxMtxFunct<float,4,4,4> aMStack_e8 [64];
  MtxMtxFunct<float,4,4,4> aMStack_a8 [64];
  MtxMtxFunct<float,4,4,4> aMStack_68 [68];
  
  local_160 = res::KeyFrame<(sys::res::KeyType)0,sys::res::AEDataXY>::key_;
  piVar1 = (int *)std::
                  map<sys::res::KeyType,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
                  ::operator[]((map<sys::res::KeyType,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
                                *)(*(int *)(param_2 + 0x10) + 0x2c),(KeyType *)&local_160);
  piVar10 = (int *)*piVar1;
  uVar14 = piVar1[1] - (int)piVar10 >> 2;
  if (uVar14 == 0) {
    local_174 = 0;
    local_170 = 0;
  }
  else {
    uVar8 = *(undefined4 *)(param_1 + 0x30);
    uVar12 = 1;
    do {
      puVar13 = (undefined4 *)*piVar10;
      uVar15 = *puVar13;
      iVar2 = __aeabi_fcmple(uVar15,uVar8);
      if (iVar2 != 0) {
        if (uVar14 - 1 <= uVar12 - 1) {
          local_170 = puVar13[3];
          local_174 = puVar13[4];
          goto LAB_000d9af2;
        }
        puVar7 = (undefined4 *)piVar10[1];
        uVar3 = *puVar7;
        iVar2 = __aeabi_fcmpgt(uVar3,uVar8);
        if (iVar2 != 0) {
          if (puVar13[2] == 0) {
            local_170 = puVar13[3];
            local_174 = puVar13[4];
          }
          else if (puVar13[2] == 1) {
            uVar8 = __subsf3(uVar8,uVar15);
            uVar15 = __subsf3(uVar3,uVar15);
            uVar8 = __divsf3(uVar8,uVar15);
            uVar3 = puVar13[3];
            uVar15 = __subsf3(puVar7[3],uVar3);
            uVar15 = __mulsf3(uVar8,uVar15);
            local_170 = __addsf3(uVar15,uVar3);
            uVar3 = puVar13[4];
            uVar15 = __subsf3(puVar7[4],uVar3);
            uVar8 = __mulsf3(uVar8,uVar15);
            local_174 = __addsf3(uVar8,uVar3);
          }
          else {
            local_174 = 0;
            local_170 = 0;
          }
          goto LAB_000d9af2;
        }
      }
      piVar10 = piVar10 + 1;
      bVar16 = uVar12 < uVar14;
      uVar12 = uVar12 + 1;
    } while (bVar16);
    local_174 = 0;
    local_170 = 0;
  }
LAB_000d9af2:
  local_15c = res::KeyFrame<(sys::res::KeyType)1,sys::res::AEDataXY>::key_;
  piVar1 = (int *)std::
                  map<sys::res::KeyType,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
                  ::operator[]((map<sys::res::KeyType,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
                                *)(*(int *)(param_2 + 0x10) + 0x2c),(KeyType *)&local_15c);
  piVar10 = (int *)*piVar1;
  uVar14 = piVar1[1] - (int)piVar10 >> 2;
  if (uVar14 == 0) {
    local_16c = 0;
    local_164 = 0.0;
  }
  else {
    uVar8 = *(undefined4 *)(param_1 + 0x30);
    uVar12 = 1;
    do {
      puVar13 = (undefined4 *)*piVar10;
      uVar15 = *puVar13;
      iVar2 = __aeabi_fcmple(uVar15,uVar8);
      if (iVar2 != 0) {
        if (uVar12 - 1 < uVar14 - 1) {
          puVar7 = (undefined4 *)piVar10[1];
          uVar3 = *puVar7;
          iVar2 = __aeabi_fcmpgt(uVar3,uVar8);
          if (iVar2 == 0) goto LAB_000d9b54;
          if (puVar13[2] != 0) {
            if (puVar13[2] == 1) {
              uVar8 = __subsf3(uVar8,uVar15);
              uVar15 = __subsf3(uVar3,uVar15);
              uVar8 = __divsf3(uVar8,uVar15);
              uVar3 = puVar13[3];
              uVar15 = __subsf3(puVar7[3],uVar3);
              uVar15 = __mulsf3(uVar8,uVar15);
              uVar15 = __addsf3(uVar15,uVar3);
              local_164 = (float)__mulsf3(uVar15,0x3c23d70a);
              uVar3 = puVar13[4];
              uVar15 = __subsf3(puVar7[4],uVar3);
              uVar8 = __mulsf3(uVar8,uVar15);
              uVar8 = __addsf3(uVar8,uVar3);
              local_16c = __mulsf3(uVar8,0x3c23d70a);
            }
            else {
              local_16c = 0;
              local_164 = 0.0;
            }
            goto LAB_000d9b64;
          }
        }
        local_164 = (float)__mulsf3(puVar13[3],0x3c23d70a);
        local_16c = __mulsf3(puVar13[4],0x3c23d70a);
        goto LAB_000d9b64;
      }
LAB_000d9b54:
      piVar10 = piVar10 + 1;
      bVar16 = uVar12 < uVar14;
      uVar12 = uVar12 + 1;
    } while (bVar16);
    local_16c = 0;
    local_164 = 0.0;
  }
LAB_000d9b64:
  local_158 = res::KeyFrame<(sys::res::KeyType)2,sys::res::AEDataXY>::key_;
  piVar1 = (int *)std::
                  map<sys::res::KeyType,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
                  ::operator[]((map<sys::res::KeyType,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
                                *)(*(int *)(param_2 + 0x10) + 0x2c),(KeyType *)&local_158);
  piVar10 = (int *)*piVar1;
  uVar14 = piVar1[1] - (int)piVar10 >> 2;
  if (uVar14 != 0) {
    uVar8 = *(undefined4 *)(param_1 + 0x30);
    uVar12 = 1;
    do {
      puVar13 = (undefined4 *)*piVar10;
      uVar15 = *puVar13;
      iVar2 = __aeabi_fcmple(uVar15,uVar8);
      if (iVar2 != 0) {
        if (uVar14 - 1 <= uVar12 - 1) {
          local_14c = puVar13[2];
          local_144 = puVar13[4];
          local_148 = puVar13[3];
          goto LAB_000d9be8;
        }
        puVar7 = (undefined4 *)piVar10[1];
        uVar3 = *puVar7;
        iVar2 = __aeabi_fcmpgt(uVar3,uVar8);
        if (iVar2 != 0) {
          if (puVar13[2] == 0) {
            local_144 = puVar13[4];
            local_14c = 0;
            local_148 = puVar13[3];
          }
          else if (puVar13[2] == 1) {
            uVar8 = __subsf3(uVar8,uVar15);
            uVar15 = __subsf3(uVar3,uVar15);
            uVar8 = __divsf3(uVar8,uVar15);
            uVar3 = puVar13[3];
            uVar15 = __subsf3(puVar7[3],uVar3);
            uVar15 = __mulsf3(uVar8,uVar15);
            uVar15 = __addsf3(uVar15,uVar3);
            uVar5 = puVar13[4];
            uVar3 = __subsf3(puVar7[4],uVar5);
            uVar8 = __mulsf3(uVar8,uVar3);
            local_144 = __addsf3(uVar8,uVar5);
            local_14c = 0;
            local_148 = uVar15;
          }
          else {
            local_14c = 0;
            local_148 = 0;
            local_144 = 0;
          }
          goto LAB_000d9be8;
        }
      }
      piVar10 = piVar10 + 1;
      bVar16 = uVar12 < uVar14;
      uVar12 = uVar12 + 1;
    } while (bVar16);
  }
  local_14c = 0;
  local_148 = 0;
  local_144 = 0;
LAB_000d9be8:
  local_150 = &PTR__AEDataXY_1_00241410;
  local_184 = (AEDataXY *)&local_150;
  local_154 = res::KeyFrame<(sys::res::KeyType)3,sys::res::AEDataValue>::key_;
  piVar1 = (int *)std::
                  map<sys::res::KeyType,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
                  ::operator[]((map<sys::res::KeyType,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
                                *)(*(int *)(param_2 + 0x10) + 0x2c),(KeyType *)&local_154);
  piVar10 = (int *)*piVar1;
  uVar14 = piVar1[1] - (int)piVar10 >> 2;
  if (uVar14 == 0) {
    uVar8 = 0;
  }
  else {
    uVar8 = *(undefined4 *)(param_1 + 0x30);
    uVar12 = 1;
    do {
      puVar13 = (undefined4 *)*piVar10;
      uVar15 = *puVar13;
      iVar2 = __aeabi_fcmple(uVar15,uVar8);
      if (iVar2 != 0) {
        if (uVar12 - 1 < uVar14 - 1) {
          puVar7 = (undefined4 *)piVar10[1];
          uVar3 = *puVar7;
          iVar2 = __aeabi_fcmpgt(uVar3,uVar8);
          if (iVar2 == 0) goto LAB_000d9c48;
          if (puVar13[2] != 0) {
            if (puVar13[2] == 1) {
              uVar6 = puVar13[3];
              uVar5 = __subsf3(puVar7[3],uVar6);
              uVar8 = __subsf3(uVar8,uVar15);
              uVar8 = __mulsf3(uVar5,uVar8);
              uVar15 = __subsf3(uVar3,uVar15);
              uVar8 = __divsf3(uVar8,uVar15);
              uVar8 = __addsf3(uVar8,uVar6);
            }
            else {
              uVar8 = 0;
            }
            goto LAB_000d9c56;
          }
        }
        uVar8 = puVar13[3];
        goto LAB_000d9c56;
      }
LAB_000d9c48:
      piVar10 = piVar10 + 1;
      bVar16 = uVar12 < uVar14;
      uVar12 = uVar12 + 1;
    } while (bVar16);
    uVar8 = 0;
  }
LAB_000d9c56:
  AECompWrap::tween<sys::res::Mask,sys::res::AEDataRect>(aAStack_140);
  if (*(int *)(*(AELayer **)(param_2 + 0x10) + 0x1c) == 1) {
    AECompWrap::useFrameAnim
              (param_1,*(AELayer **)(param_2 + 0x10),aAStack_140,local_184,
               *(GfxSprite **)(param_2 + 0x14));
  }
  pAVar9 = *(AENested **)(param_2 + 0xc);
  if ((pAVar9 != (AENested *)0x0) && (*(int *)(pAVar9 + 0x10) != 0)) {
    tweenFrame(this,param_1,pAVar9,param_3);
  }
  pAVar9 = *(AENested **)(param_2 + 8);
  if (((pAVar9 != (AENested *)0x0) && (*(AECompWrap **)(pAVar9 + 8) != (AECompWrap *)0x0)) &&
     (*(int *)(pAVar9 + 0x10) != 0)) {
    tweenFrame(this,*(AECompWrap **)(pAVar9 + 8),pAVar9,param_3);
  }
  if ((*(int *)(*(int *)(param_2 + 0x10) + 0x1c) != 3) ||
     (piVar1 = *(int **)(param_2 + 0x14), piVar1 == (int *)0x0)) goto LAB_000d9cb0;
  iVar2 = *(int *)(param_2 + 0x18);
  if (iVar2 << 0x1a < 0) {
    (**(code **)(*piVar1 + 0x34))();
    uVar15 = __floatsisf();
    local_148 = __addsf3(uVar15,local_148);
    iVar2 = *(int *)(param_2 + 0x18);
    if (iVar2 << 0x1d < 0) goto LAB_000da10a;
LAB_000d9ee0:
    if (-1 < iVar2 << 0x1e) goto LAB_000d9cb0;
    iVar2 = ResourceFont::Pixels(*(ResourceFont **)(*(int *)(param_2 + 0x14) + 0x100));
    iVar2 = iVar2 / 2;
  }
  else {
    if (iVar2 << 0x1b < 0) {
      iVar2 = (**(code **)(*piVar1 + 0x34))();
      uVar15 = __floatsisf(iVar2 / 2);
      local_148 = __addsf3(uVar15,local_148);
      iVar2 = *(int *)(param_2 + 0x18);
    }
    if (-1 < iVar2 << 0x1d) goto LAB_000d9ee0;
LAB_000da10a:
    iVar2 = ResourceFont::Pixels(*(ResourceFont **)(*(int *)(param_2 + 0x14) + 0x100));
  }
  uVar15 = __floatsisf(iVar2);
  local_144 = __addsf3(uVar15,local_144);
LAB_000d9cb0:
  memset(&local_128,0,0x40);
  uVar15 = __mulsf3(local_170,*(undefined4 *)(param_3 + 0x10));
  uVar3 = __mulsf3(local_174,*(undefined4 *)(param_3 + 0x14));
  uVar15 = __addsf3(uVar15,uVar3);
  pfVar4 = (float *)__addsf3(uVar15,*(undefined4 *)(param_3 + 0x1c));
  uVar15 = __mulsf3(local_170,*(undefined4 *)(param_3 + 0x20));
  uVar3 = __mulsf3(local_174,*(undefined4 *)(param_3 + 0x24));
  uVar15 = __addsf3(uVar15,uVar3);
  uVar15 = __addsf3(uVar15,*(undefined4 *)(param_3 + 0x2c));
  uVar3 = __mulsf3(local_170,*(undefined4 *)(param_3 + 0x30));
  uVar5 = __mulsf3(local_174,*(undefined4 *)(param_3 + 0x34));
  uVar3 = __addsf3(uVar3,uVar5);
  uVar3 = __addsf3(uVar3,*(undefined4 *)(param_3 + 0x3c));
  uVar5 = __mulsf3(local_170,*(undefined4 *)param_3);
  uVar6 = __mulsf3(local_174,*(undefined4 *)(param_3 + 4));
  uVar5 = __addsf3(uVar5,uVar6);
  uVar5 = __addsf3(*(undefined4 *)(param_3 + 0xc),uVar5);
  *(undefined4 *)(param_3 + 0xc) = uVar5;
  *(float **)(param_3 + 0x1c) = pfVar4;
  *(undefined4 *)(param_3 + 0x2c) = uVar15;
  *(undefined4 *)(param_3 + 0x3c) = uVar3;
  memset(&local_128,0,0x40);
  fVar11 = 1.0;
  local_128 = local_164;
  local_114 = (float)local_16c;
  local_ec = 0x3f800000;
  local_100 = 0x3f800000;
  math::MtxMtxFunct<float,4,4,4>::Multiply(aMStack_e8,(float *)param_3,&local_128,pfVar4);
  memcpy(param_3,aMStack_e8,0x40);
  memset(&local_128,0,0x40);
  local_ec = 0x3f800000;
  local_100 = 0x3f800000;
  iVar2 = __aeabi_fcmpeq(uVar8,0);
  if (iVar2 == 0) {
    uVar17 = __muldf3(0x54442d18,0x400921fb,0x16c16c17,0x3f76c16c);
    uVar18 = __extendsfdf2(uVar8);
    __muldf3((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),(int)uVar18,
             (int)((ulonglong)uVar18 >> 0x20));
    __x = (float)__truncdfsf2();
    fVar11 = cosf(__x);
    local_118 = sinf(__x);
    pfVar4 = (float *)((int)local_118 + -0x80000000);
  }
  else {
    pfVar4 = (float *)0x80000000;
    local_118 = 0.0;
  }
  local_128 = fVar11;
  local_124 = pfVar4;
  local_114 = fVar11;
  math::MtxMtxFunct<float,4,4,4>::Multiply(aMStack_a8,(float *)param_3,&local_128,pfVar4);
  memcpy(param_3,aMStack_a8,0x40);
  memset(&local_128,0,0x40);
  local_ec = 0x3f800000;
  local_100 = 0x3f800000;
  local_114 = 1.0;
  local_128 = 1.0;
  uVar8 = __subsf3(local_134,local_144);
  local_11c = __subsf3(local_138,local_148);
  local_10c = uVar8;
  math::MtxMtxFunct<float,4,4,4>::Multiply(aMStack_68,(float *)param_3,&local_128,pfVar4);
  memcpy(param_3,aMStack_68,0x40);
  return;
}



/* 0x000ca1a0 sys::gfx::AEAnim::prepareComp */

/* sys::gfx::AEAnim::prepareComp(sys::gfx::AECompWrap&, float) */

void __thiscall sys::gfx::AEAnim::prepareComp(AEAnim *this,AECompWrap *param_1,float param_2)

{
  undefined1 uVar1;
  AECompWrap *pAVar2;
  int iVar3;
  int *piVar4;
  GfxSprite *this_00;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  float fVar8;
  undefined4 uVar9;
  float *pfVar10;
  AELayer *pAVar11;
  int iVar12;
  int iVar13;
  code *pcVar14;
  float *pfVar15;
  int *piVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  AELayer aAStack_10c [8];
  undefined4 local_104;
  AELayer aAStack_100 [8];
  undefined4 local_f8;
  undefined4 local_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  float local_e8 [3];
  undefined4 local_dc;
  undefined4 local_d4;
  float *local_cc;
  undefined4 local_c0;
  undefined4 local_ac;
  TMatrix aTStack_a8 [64];
  MtxMtxFunct<float,4,4,4> aMStack_68 [68];
  
  memset(local_e8,0,0x40);
  pfVar15 = (float *)0xfe;
  local_ac = 0x3f800000;
  local_c0 = 0x3f800000;
  local_d4 = 0x3f800000;
  local_e8[0] = 1.0;
  if (*(int *)(param_1 + 8) == 0) {
    iVar17 = *(int *)(param_1 + 0x1c);
    if (*(char *)(iVar17 + 0x24) == '\0') {
      pfVar15 = *(float **)(this + 100);
      local_dc = *(undefined4 *)(this + 0x60);
      local_cc = pfVar15;
    }
    else {
      uVar9 = __floatsisf(*(int *)(iVar17 + 0x14) >> 1);
      pfVar10 = (float *)__subsf3(*(undefined4 *)(this + 100),uVar9);
      pfVar15 = *(float **)(iVar17 + 0x10);
      uVar9 = __floatsisf((int)pfVar15 >> 1);
      local_dc = __subsf3(*(undefined4 *)(this + 0x60),uVar9);
      local_cc = pfVar10;
    }
  }
  math::MtxMtxFunct<float,4,4,4>::Multiply(aMStack_68,local_e8,(float *)(this + 0xc),pfVar15);
  memcpy(local_e8,aMStack_68,0x40);
  iVar17 = *(int *)(param_1 + 0x24);
  iVar13 = *(int *)(param_1 + 0x20);
  if (iVar17 == iVar13) {
    return;
  }
  piVar16 = (int *)(iVar17 + -4);
  iVar18 = iVar17;
  do {
    while (iVar19 = *(int *)(iVar17 + -4 + (iVar18 - iVar17)), iVar19 == 0) {
LAB_000da292:
      iVar18 = iVar18 + -4;
      piVar16 = piVar16 + -1;
      if (iVar13 == iVar18) {
        return;
      }
    }
    uVar9 = *(undefined4 *)(param_1 + 0x30);
    iVar12 = *(int *)(iVar19 + 0x10);
    iVar3 = __aeabi_fcmplt(uVar9,*(undefined4 *)(iVar12 + 0x20));
    if ((iVar3 == 0) &&
       (((*(int *)(param_1 + 8) == 0 ||
         (iVar3 = __aeabi_fcmpge(uVar9,*(undefined4 *)(iVar12 + 0x24)), iVar3 == 0)) &&
        (iVar3 = __aeabi_fcmpeq(param_2,0), iVar3 == 0)))) {
      piVar4 = *(int **)(iVar19 + 0x14);
      if ((piVar4 != (int *)0x0) && (*(AEAnim *)(piVar4 + 0x17) != this[0x5c])) {
        (**(code **)(*piVar4 + 0x10))();
      }
LAB_000da23e:
      memcpy(aTStack_a8,local_e8,0x40);
      tweenFrame(this,param_1,(AENested *)*piVar16,aTStack_a8);
      AECompWrap::tween<sys::res::Mask,sys::res::AEDataRect>(aAStack_100);
      AECompWrap::tween<sys::res::Opacity,sys::res::AEDataValue>(aAStack_10c);
      pAVar2 = (AECompWrap *)*piVar16;
      pAVar11 = *(AELayer **)(pAVar2 + 0x10);
      iVar13 = *(int *)(pAVar11 + 0x1c);
      if (iVar13 == 2) {
        uVar9 = *(undefined4 *)(param_1 + 0x30);
        iVar13 = __aeabi_fcmplt(uVar9,*(undefined4 *)(pAVar11 + 0x20));
        if ((iVar13 == 0) &&
           (iVar13 = __aeabi_fcmpge(uVar9,*(undefined4 *)(pAVar11 + 0x24)), iVar13 == 0)) {
          fVar8 = param_2;
        }
        else {
          fVar8 = 0.0;
        }
        uVar9 = __mulsf3(local_104,0x3c23d70a);
        fVar8 = (float)__mulsf3(uVar9,fVar8);
        prepareComp(this,pAVar2,fVar8);
      }
      else if (iVar13 == 3) {
        if (*(Gfx **)(pAVar2 + 0x14) == (Gfx *)0x0) {
LAB_000da416:
          iVar13 = *(int *)(param_1 + 0x20);
          goto LAB_000da292;
        }
        Gfx::SetTransform(*(Gfx **)(pAVar2 + 0x14),aTStack_a8);
        piVar4 = *(int **)(*piVar16 + 0x14);
        pcVar14 = *(code **)(*piVar4 + 0x14);
        uVar9 = (**(code **)(*piVar4 + 0x18))(piVar4);
        uVar5 = (**(code **)(**(int **)(*piVar16 + 0x14) + 0x1c))();
        uVar6 = (**(code **)(**(int **)(*piVar16 + 0x14) + 0x20))();
        uVar7 = __mulsf3(local_104,0x40233333);
        __mulsf3(uVar7,param_2);
        uVar1 = __fixunssfsi();
        (*pcVar14)(piVar4,uVar9,uVar5,uVar6,uVar1);
      }
      else if (iVar13 == 1) {
        if (*(GfxSprite **)(pAVar2 + 0x14) == (GfxSprite *)0x0) goto LAB_000da416;
        AECompWrap::useFrameAnim
                  (param_1,pAVar11,aAStack_100,(AEDataXY *)0x0,*(GfxSprite **)(pAVar2 + 0x14));
        Gfx::SetTransform(*(Gfx **)(*piVar16 + 0x14),aTStack_a8);
        piVar4 = *(int **)(*piVar16 + 0x14);
        iVar13 = *piVar4;
        uVar9 = __mulsf3(local_104,0x40233333);
        __mulsf3(uVar9,param_2);
        uVar1 = __fixunssfsi();
        (**(code **)(iVar13 + 0x14))(piVar4,0xff,0xff,0xff,uVar1);
        this_00 = *(GfxSprite **)(*piVar16 + 0x14);
        iVar13 = __fixsfsi(local_f8);
        iVar19 = __fixsfsi(local_f4);
        iVar3 = __fixsfsi(local_f0);
        iVar12 = __fixsfsi(local_ec);
        GfxSprite::SetMask(this_00,iVar13,iVar19,iVar3,iVar12);
        GfxSprite::setBlendMode
                  (*(GfxSprite **)(*piVar16 + 0x14),
                   *(undefined4 *)(*(int *)(*piVar16 + 0x10) + 0x28));
      }
      iVar13 = *(int *)(param_1 + 0x20);
      goto LAB_000da292;
    }
    piVar4 = *(int **)(iVar19 + 0x14);
    if (piVar4 == (int *)0x0) goto LAB_000da23e;
    if ((char)piVar4[0x17] == '\0') goto LAB_000da292;
    iVar18 = iVar18 + -4;
    (**(code **)(*piVar4 + 0x10))(piVar4,0);
    iVar13 = *(int *)(param_1 + 0x20);
    piVar16 = piVar16 + -1;
    if (iVar13 == iVar18) {
      return;
    }
  } while( true );
}



/* 0x000ca470 sys::gfx::AEAnim::SetPriority */

/* sys::gfx::AEAnim::SetPriority(unsigned int) */

void __thiscall sys::gfx::AEAnim::SetPriority(AEAnim *this,uint param_1)

{
  float fVar1;
  
  fVar1 = (float)__floatunsisf(param_1);
  Gfx::SetPriority((Gfx *)this,fVar1);
  if (*(AECompWrap **)(this + 0xa8) != (AECompWrap *)0x0) {
    AECompWrap::SetPriority(*(AECompWrap **)(this + 0xa8),param_1,(bool)this[0x5c]);
    prepareComp(this,*(AECompWrap **)(this + 0xa8),1.0);
  }
  return;
}



/* 0x000ca4a4 sys::gfx::AECompWrap::tick */

/* sys::gfx::AECompWrap::tick(float, float) */

void __thiscall sys::gfx::AECompWrap::tick(AECompWrap *this,float param_1,float param_2)

{
  int iVar1;
  undefined4 uVar2;
  float fVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  int *piVar7;
  undefined4 uVar8;
  int iVar9;
  AELayer aAStack_2c [8];
  undefined4 local_24;
  
  iVar9 = *(int *)(this + 0x1c);
  iVar1 = __aeabi_fcmplt(*(undefined4 *)(iVar9 + 0x1c),0);
  if (iVar1 == 0) {
    uVar5 = __addsf3(param_1,*(undefined4 *)(this + 0x30));
    *(undefined4 *)(this + 0x30) = uVar5;
    iVar1 = __aeabi_fcmpeq(uVar5,0);
    uVar2 = *(undefined4 *)(iVar9 + 0x20);
    if ((iVar1 == 0) && (iVar1 = __aeabi_fcmpgt(uVar2,0), iVar1 != 0)) {
      uVar8 = __addsf3(uVar2,uVar2);
      iVar1 = __aeabi_fcmpge(uVar5,uVar8);
      while (iVar1 != 0) {
        uVar5 = __subsf3(uVar5,uVar2);
        *(undefined4 *)(this + 0x30) = uVar5;
        iVar1 = __aeabi_fcmpeq(uVar5,0);
        uVar2 = *(undefined4 *)(iVar9 + 0x20);
        if ((iVar1 != 0) || (iVar1 = __aeabi_fcmpgt(uVar2,0), iVar1 == 0)) break;
        uVar8 = __addsf3(uVar2,uVar2);
        iVar1 = __aeabi_fcmple(uVar8,uVar5);
      }
    }
    iVar1 = __aeabi_fcmpge(uVar5,uVar2);
    if (iVar1 == 0) goto LAB_000da588;
    iVar1 = __aeabi_fcmpeq(uVar2,0);
    if (iVar1 == 0) {
      uVar5 = __addsf3(uVar5,*(undefined4 *)(iVar9 + 0x1c));
      uVar2 = __subsf3(uVar5,uVar2);
    }
    iVar9 = *(int *)(this + 0x20);
    iVar1 = *(int *)(this + 0x24);
    *(undefined4 *)(this + 0x30) = uVar2;
    uVar6 = 0;
    if (iVar1 - iVar9 >> 2 != 0) {
      do {
        piVar7 = *(int **)(uVar6 * 4 + iVar9);
        if (piVar7 != (int *)0x0) {
          iVar1 = *piVar7;
          uVar2 = __subsf3(*(undefined4 *)(this + 0x30),*(undefined4 *)(piVar7[4] + 0x20));
          (**(code **)(iVar1 + 0x10))(piVar7,uVar2);
          iVar9 = *(int *)(this + 0x20);
          iVar1 = *(int *)(this + 0x24);
        }
        uVar6 = uVar6 + 1;
        uVar4 = iVar1 - iVar9 >> 2;
      } while (uVar6 < uVar4);
      goto LAB_000da590;
    }
  }
  else {
    uVar8 = *(undefined4 *)(this + 0x30);
    uVar2 = __addsf3(param_1,uVar8);
    uVar5 = *(undefined4 *)(iVar9 + 0x20);
    iVar1 = __aeabi_fcmpge(uVar2,uVar5);
    if (iVar1 == 0) {
      fVar3 = param_1;
    }
    else {
      fVar3 = (float)__subsf3(uVar5,uVar8);
      uVar2 = __addsf3(fVar3,uVar8);
    }
    *(undefined4 *)(this + 0x30) = uVar2;
    iVar1 = __aeabi_fcmpeq(*(undefined4 *)(iVar9 + 0x20),uVar2);
    if ((iVar1 != 0) && (iVar1 = __aeabi_fcmpeq(fVar3,0), iVar1 != 0)) {
      this[0x2c] = (AECompWrap)0x0;
      goto LAB_000da628;
    }
LAB_000da588:
    iVar1 = *(int *)(this + 0x24);
    iVar9 = *(int *)(this + 0x20);
    uVar4 = iVar1 - iVar9 >> 2;
LAB_000da590:
    if (uVar4 != 0) {
      uVar6 = 0;
      do {
        if (*(int *)(iVar9 + uVar6 * 4) != 0) {
          tween<sys::res::Opacity,sys::res::AEDataValue>(aAStack_2c);
          piVar7 = *(int **)(*(int *)(this + 0x20) + uVar6 * 4);
          uVar2 = __mulsf3(local_24,0x3c23d70a);
          uVar2 = __mulsf3(uVar2,param_2);
          (**(code **)(*piVar7 + 0xc))(piVar7,param_1,uVar2);
          iVar9 = *(int *)(this + 0x20);
          iVar1 = *(int *)(this + 0x24);
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < (uint)(iVar1 - iVar9 >> 2));
    }
  }
  if (*(int *)(this + 8) != 0) {
    return;
  }
LAB_000da628:
  AEAnim::prepareComp(*(AEAnim **)(this + 0x18),this,param_2);
  return;
}



/* 0x000ca6c8 sys::gfx::AECompWrap::populateComp */

/* WARNING: Removing unreachable block (ram,0x000da730) */
/* sys::gfx::AECompWrap::populateComp() */

undefined ** __thiscall sys::gfx::AECompWrap::populateComp(AECompWrap *this)

{
  undefined **ppuVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint local_184;
  int *local_e8 [49];
  
  iVar3 = *(int *)(this + 0x1c);
  ppuVar1 = &__DT_PLTGOT;
  if (iVar3 != 0) {
    iVar5 = *(int *)(iVar3 + 0x28);
    local_184 = 0;
    if (*(int *)(iVar3 + 0x2c) - iVar5 >> 2 != 0) {
      do {
        local_e8[0] = *(int **)(iVar5 + local_184 * 4);
        iVar3 = local_e8[0][7];
        if (iVar3 == 2) {
          local_e8[0][1] = local_e8[0][1] + 1;
                    /* WARNING: Subroutine does not return */
          operator_new(0x34);
        }
        if (iVar3 == 3) {
          local_e8[0][1] = local_e8[0][1] + 1;
                    /* WARNING: Subroutine does not return */
          operator_new(0x1c);
        }
        if (iVar3 == 1) {
          local_e8[0][1] = local_e8[0][1] + 1;
                    /* WARNING: Subroutine does not return */
          operator_new(0x18);
        }
        puVar2 = *(undefined4 **)(this + 0x24);
        local_e8[0] = (int *)0x0;
        if (puVar2 == *(undefined4 **)(this + 0x28)) {
          std::vector<sys::Ref<sys::gfx::AENested>,std::allocator<sys::Ref<sys::gfx::AENested>>>::
          _M_insert_aux((vector<sys::Ref<sys::gfx::AENested>,std::allocator<sys::Ref<sys::gfx::AENested>>>
                         *)(this + 0x20),puVar2,local_e8);
        }
        else {
          if (puVar2 == (undefined4 *)0x0) {
            iVar3 = 0;
          }
          else {
            *puVar2 = 0;
            iVar3 = *(int *)(this + 0x24);
          }
          *(int *)(this + 0x24) = iVar3 + 4;
        }
        if ((local_e8[0] != (int *)0x0) &&
           (iVar3 = local_e8[0][1], local_e8[0][1] = iVar3 + -1, iVar3 + -1 == 0)) {
          (**(code **)(*local_e8[0] + 4))();
        }
        iVar5 = *(int *)(*(int *)(this + 0x1c) + 0x28);
        local_184 = local_184 + 1;
      } while (local_184 < (uint)(*(int *)(*(int *)(this + 0x1c) + 0x2c) - iVar5 >> 2));
    }
    iVar3 = *(int *)(this + 0x20);
    iVar5 = *(int *)(this + 0x24);
    uVar6 = 0;
    ppuVar1 = (undefined **)(iVar5 - iVar3 >> 2);
    if (ppuVar1 != (undefined **)0x0) {
      do {
        iVar4 = *(int *)(uVar6 * 4 + iVar3);
        if ((((iVar4 != 0) && (*(int *)(iVar4 + 0x10) != 0)) &&
            (ppuVar1 = *(undefined ***)(*(int *)(iVar4 + 0x10) + 0xc),
            ppuVar1 != (undefined **)0xffffffff)) && (*(int *)(iVar4 + 0xc) == 0)) {
          *(undefined4 *)(iVar4 + 0xc) = *(undefined4 *)((int)ppuVar1 * 4 + iVar3);
          iVar3 = *(int *)(this + 0x20);
          iVar5 = *(int *)(this + 0x24);
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < (uint)(iVar5 - iVar3 >> 2));
    }
  }
  return ppuVar1;
}



/* 0x000cae10 sys::gfx::AECompWrap::AECompWrap */

/* sys::gfx::AECompWrap::AECompWrap(sys::Ref<sys::res::AELayer>, sys::gfx::AEAnim*,
   sys::res::AEComp*) */

AECompWrap * __thiscall
sys::gfx::AECompWrap::AECompWrap(AECompWrap *this,int *param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  
  param_2 = (int *)*param_2;
  if (param_2 == (int *)0x0) {
    *(undefined4 *)(this + 4) = 0;
    *(undefined4 *)(this + 8) = 0;
    *(undefined4 *)(this + 0xc) = 0;
    *(undefined ***)this = &PTR__AENested_1_0023ed60;
    *(undefined4 *)(this + 0x10) = 0;
    *(undefined4 *)(this + 0x14) = 0;
  }
  else {
    param_2[1] = param_2[1] + 1;
    *(undefined4 *)(this + 4) = 0;
    *(undefined4 *)(this + 8) = 0;
    *(undefined4 *)(this + 0xc) = 0;
    *(undefined ***)this = &PTR__AENested_1_0023ed60;
    *(int **)(this + 0x10) = param_2;
    param_2[1] = param_2[1] + 1;
    *(undefined4 *)(this + 0x14) = 0;
    iVar1 = param_2[1];
    param_2[1] = iVar1 + -1;
    if (iVar1 + -1 == 0) {
      (**(code **)(*param_2 + 4))();
    }
  }
  *(undefined4 *)(this + 0x18) = param_3;
  *(int *)(this + 0x1c) = param_4;
  *(undefined ***)this = &PTR__AECompWrap_1_0023edc8;
  if (param_4 != 0) {
    *(int *)(param_4 + 4) = *(int *)(param_4 + 4) + 1;
  }
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  this[0x2c] = (AECompWrap)0x1;
  *(undefined4 *)(this + 0x30) = 0;
  populateComp(this);
  return this;
}



/* 0x000caecc sys::gfx::AEAnim::setAnimation */

/* sys::gfx::AEAnim::setAnimation(int) */

void __thiscall sys::gfx::AEAnim::setAnimation(AEAnim *this,int param_1)

{
  *(int *)(this + 0x98) = param_1;
  if (param_1 < *(int *)(*(int *)(this + 0xa4) + 0x14) - *(int *)(*(int *)(this + 0xa4) + 0x10) >> 2
     ) {
                    /* WARNING: Subroutine does not return */
    operator_new(0x34);
  }
  return;
}



/* 0x000caf78 sys::gfx::AEAnim::AEAnim */

/* sys::gfx::AEAnim::AEAnim(std::string const&, bool) */

AEAnim * __thiscall sys::gfx::AEAnim::AEAnim(AEAnim *this,string *param_1,bool param_2)

{
  int iVar1;
  int *local_54 [12];
  
  Gfx::Gfx((Gfx *)this);
  *(undefined ***)this = &PTR__AEAnim_1_0023ede8;
  this[0x9c] = (AEAnim)0x0;
  this[0x9d] = (AEAnim)0x0;
  this[0x9e] = (AEAnim)param_2;
  *(undefined4 *)(this + 0xa0) = 0x3f800000;
  *(undefined4 *)(this + 0xa4) = 0;
  *(undefined4 *)(this + 0xa8) = 0;
  *(AEAnim **)(this + 0xac) = this + 0xac;
  *(AEAnim **)(this + 0xb0) = this + 0xac;
  *(undefined ***)(this + 0xb4) = &PTR__MsgListener_1_0023e2e8;
  *(AEAnim **)(this + 0xb8) = this + 0xb8;
  *(AEAnim **)(this + 0xbc) = this + 0xb8;
  MsgListener::_ListenerTotalCount = MsgListener::_ListenerTotalCount + 1;
  this[0xc0] = (AEAnim)0x1;
  res::ResourceAEAnim::Create((ResourceAEAnim *)local_54,param_1);
  iVar1 = *(int *)(this + 0xa4);
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + -1;
    if ((*(int **)(this + 0xa4))[1] == 0) {
      (**(code **)(**(int **)(this + 0xa4) + 4))();
    }
  }
  *(int **)(this + 0xa4) = local_54[0];
  if ((local_54[0] != (int *)0x0) && (local_54[0][1] == 0)) {
    (**(code **)(*local_54[0] + 4))();
  }
  if (param_2) {
                    /* WARNING: Subroutine does not return */
    operator_new(0x14);
  }
  setAnimation(this,0);
  return this;
}



/* 0x000cb10c sys::gfx::AEAnim::setAnimation */

/* sys::gfx::AEAnim::setAnimation(std::string const&) */

void __thiscall sys::gfx::AEAnim::setAnimation(AEAnim *this,string *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  void *__s2;
  int *piVar4;
  int *piVar5;
  size_t __n;
  int iVar6;
  uint uVar7;
  
  piVar4 = *(int **)(*(int *)(this + 0xa4) + 0x10);
  iVar6 = *(int *)(*(int *)(this + 0xa4) + 0x14) - (int)piVar4 >> 2;
  if (iVar6 == 0) {
    return;
  }
  __s2 = *(void **)param_1;
  uVar7 = iVar6 - 1U & 7;
  __n = *(size_t *)((int)__s2 + -0xc);
  if ((*(size_t *)((int)*(void **)(*piVar4 + 8) + -0xc) == __n) &&
     (iVar1 = memcmp(*(void **)(*piVar4 + 8),__s2,__n), iVar2 = 0, iVar1 == 0)) {
LAB_000db2ca:
    setAnimation(this,iVar2);
  }
  else {
    iVar1 = 1;
    piVar5 = piVar4 + 1;
    if (iVar6 == 1) {
      return;
    }
    if (uVar7 != 0) {
      if (uVar7 != 1) {
        if (uVar7 != 2) {
          if (uVar7 != 3) {
            if (uVar7 != 4) {
              if (uVar7 != 5) {
                if (uVar7 != 6) {
                  if ((*(size_t *)((int)*(void **)(*piVar5 + 8) + -0xc) == __n) &&
                     (iVar2 = memcmp(*(void **)(*piVar5 + 8),__s2,__n), iVar2 == 0)) {
                    setAnimation(this,1);
                    return;
                  }
                  iVar1 = 2;
                  piVar5 = piVar4 + 2;
                }
                if ((*(size_t *)((int)*(void **)(*piVar5 + 8) + -0xc) == __n) &&
                   (iVar2 = memcmp(*(void **)(*piVar5 + 8),__s2,__n), iVar2 == 0)) {
                  setAnimation(this,iVar1);
                  return;
                }
                iVar1 = iVar1 + 1;
                piVar5 = piVar5 + 1;
              }
              if ((*(size_t *)((int)*(void **)(*piVar5 + 8) + -0xc) == __n) &&
                 (iVar2 = memcmp(*(void **)(*piVar5 + 8),__s2,__n), iVar2 == 0)) {
                setAnimation(this,iVar1);
                return;
              }
              iVar1 = iVar1 + 1;
              piVar5 = piVar5 + 1;
            }
            if ((*(size_t *)((int)*(void **)(*piVar5 + 8) + -0xc) == __n) &&
               (iVar2 = memcmp(*(void **)(*piVar5 + 8),__s2,__n), iVar2 == 0)) {
              setAnimation(this,iVar1);
              return;
            }
            iVar1 = iVar1 + 1;
            piVar5 = piVar5 + 1;
          }
          if ((*(size_t *)((int)*(void **)(*piVar5 + 8) + -0xc) == __n) &&
             (iVar3 = memcmp(*(void **)(*piVar5 + 8),__s2,__n), iVar2 = iVar1, iVar3 == 0))
          goto LAB_000db2ca;
          iVar1 = iVar1 + 1;
          piVar5 = piVar5 + 1;
        }
        if ((*(size_t *)((int)*(void **)(*piVar5 + 8) + -0xc) == __n) &&
           (iVar3 = memcmp(*(void **)(*piVar5 + 8),__s2,__n), iVar2 = iVar1, iVar3 == 0))
        goto LAB_000db2ca;
        iVar1 = iVar1 + 1;
        piVar5 = piVar5 + 1;
      }
      if ((*(size_t *)((int)*(void **)(*piVar5 + 8) + -0xc) == __n) &&
         (iVar3 = memcmp(*(void **)(*piVar5 + 8),__s2,__n), iVar2 = iVar1, iVar3 == 0))
      goto LAB_000db2ca;
      iVar1 = iVar1 + 1;
      piVar5 = piVar5 + 1;
      if (iVar1 == iVar6) {
        return;
      }
    }
    do {
      if ((*(size_t *)((int)*(void **)(*piVar5 + 8) + -0xc) == __n) &&
         (iVar3 = memcmp(*(void **)(*piVar5 + 8),__s2,__n), iVar2 = iVar1, iVar3 == 0))
      goto LAB_000db2ca;
      iVar2 = iVar1 + 1;
      if ((*(size_t *)((int)*(void **)(piVar5[1] + 8) + -0xc) == __n) &&
         (iVar3 = memcmp(*(void **)(piVar5[1] + 8),__s2,__n), iVar3 == 0)) goto LAB_000db2ca;
      iVar2 = iVar1 + 2;
      if ((*(size_t *)((int)*(void **)(piVar5[2] + 8) + -0xc) == __n) &&
         (iVar3 = memcmp(*(void **)(piVar5[2] + 8),__s2,__n), iVar3 == 0)) goto LAB_000db2ca;
      iVar2 = iVar1 + 3;
      if ((*(size_t *)((int)*(void **)(piVar5[3] + 8) + -0xc) == __n) &&
         (iVar3 = memcmp(*(void **)(piVar5[3] + 8),__s2,__n), iVar3 == 0)) goto LAB_000db2ca;
      iVar2 = iVar1 + 4;
      if ((*(size_t *)((int)*(void **)(piVar5[4] + 8) + -0xc) == __n) &&
         (iVar3 = memcmp(*(void **)(piVar5[4] + 8),__s2,__n), iVar3 == 0)) goto LAB_000db2ca;
      iVar2 = iVar1 + 5;
      if ((*(size_t *)((int)*(void **)(piVar5[5] + 8) + -0xc) == __n) &&
         (iVar3 = memcmp(*(void **)(piVar5[5] + 8),__s2,__n), iVar3 == 0)) goto LAB_000db2ca;
      iVar2 = iVar1 + 6;
      if ((*(size_t *)((int)*(void **)(piVar5[6] + 8) + -0xc) == __n) &&
         (iVar3 = memcmp(*(void **)(piVar5[6] + 8),__s2,__n), iVar3 == 0)) goto LAB_000db2ca;
      iVar2 = iVar1 + 7;
      if ((*(size_t *)((int)*(void **)(piVar5[7] + 8) + -0xc) == __n) &&
         (iVar3 = memcmp(*(void **)(piVar5[7] + 8),__s2,__n), iVar3 == 0)) goto LAB_000db2ca;
      iVar1 = iVar1 + 8;
      piVar5 = piVar5 + 8;
    } while (iVar1 != iVar6);
  }
  return;
}



/* 0x000cb3e4 sys::gfx::AEAnim::tick */

/* sys::gfx::AEAnim::tick(float) */

void sys::gfx::AEAnim::tick(float param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 in_r1;
  void *pvVar4;
  int *piVar5;
  code *pcVar6;
  
  piVar5 = *(int **)((int)param_1 + 0xa8);
  if (piVar5 != (int *)0x0) {
    pcVar6 = *(code **)(*piVar5 + 0xc);
    uVar1 = __mulsf3(in_r1,*(undefined4 *)((int)param_1 + 0xa0));
    (**(code **)(*(int *)param_1 + 0x24))(param_1);
    uVar2 = __floatsisf();
    uVar2 = __mulsf3(uVar2,0x3b808081);
    (*pcVar6)(piVar5,uVar1,uVar2);
  }
  iVar3 = playing((AEAnim *)param_1);
  if ((iVar3 == 0) && (*(int *)((int)param_1 + 0xac) != (int)param_1 + 0xac)) {
    setAnimation((AEAnim *)param_1,*(int *)(*(int *)((int)param_1 + 0xac) + 8));
    pvVar4 = *(void **)((int)param_1 + 0xac);
    FUN_001cbe6c(pvVar4);
                    /* WARNING: Subroutine does not return */
    operator_delete(pvVar4);
  }
  return;
}



/* 0x000cb44c sys::gfx::AEAnim::gotMsgUpdate */

/* sys::gfx::AEAnim::gotMsgUpdate(sys::msg::MsgUpdate const&) */

void sys::gfx::AEAnim::gotMsgUpdate(MsgUpdate *param_1)

{
  tick((float)param_1);
  return;
}



/* 0x000cb458 sys::gfx::AEAnim::setHFlip */

/* sys::gfx::AEAnim::setHFlip(bool) */

void __thiscall sys::gfx::AEAnim::setHFlip(AEAnim *this,bool param_1)

{
  this[0x9c] = (AEAnim)param_1;
  setAnimation(this,*(int *)(this + 0x98));
  return;
}



/* 0x000cb468 sys::gfx::AEAnim::setVFlip */

/* sys::gfx::AEAnim::setVFlip(bool) */

void __thiscall sys::gfx::AEAnim::setVFlip(AEAnim *this,bool param_1)

{
  this[0x9d] = (AEAnim)param_1;
  setAnimation(this,*(int *)(this + 0x98));
  return;
}



/* 0x000cb478 sys::gfx::Gfx::SetPos */

/* sys::gfx::Gfx::SetPos(float, float) */

void __thiscall sys::gfx::Gfx::SetPos(Gfx *this,float param_1,float param_2)

{
  *(float *)(this + 100) = param_2;
  *(float *)(this + 0x60) = param_1;
  this[0x4d] = (Gfx)0x1;
  return;
}



/* 0x000cb484 sys::gfx::Gfx::SetColor */

/* sys::gfx::Gfx::SetColor(unsigned char, unsigned char, unsigned char, unsigned char) */

void __thiscall
sys::gfx::Gfx::SetColor(Gfx *this,uchar param_1,uchar param_2,uchar param_3,uchar param_4)

{
  *(uint *)(this + 0x58) = CONCAT13(param_4,CONCAT12(param_3,CONCAT11(param_2,param_1)));
  this[0x4d] = (Gfx)0x1;
  return;
}



/* 0x000cb4a0 sys::gfx::Gfx::SetVisible */

/* sys::gfx::Gfx::SetVisible(bool) */

void __thiscall sys::gfx::Gfx::SetVisible(Gfx *this,bool param_1)

{
  this[0x5c] = (Gfx)param_1;
  this[0x4d] = (Gfx)0x1;
  return;
}



/* 0x000cb4ac sys::gfx::Gfx::SetPriority */

/* sys::gfx::Gfx::SetPriority(float) */

void __thiscall sys::gfx::Gfx::SetPriority(Gfx *this,float param_1)

{
  *(float *)(this + 0x6c) = param_1;
  this[0x4d] = (Gfx)0x1;
  return;
}



/* 0x000cb4b8 sys::gfx::Gfx::SetScale */

/* sys::gfx::Gfx::SetScale(float, float) */

void __thiscall sys::gfx::Gfx::SetScale(Gfx *this,float param_1,float param_2)

{
  *(float *)(this + 0x74) = param_2;
  *(float *)(this + 0x70) = param_1;
  this[0x4d] = (Gfx)0x1;
  return;
}



/* 0x000cb4c4 sys::gfx::Gfx::ComputeWorldState */

/* sys::gfx::Gfx::ComputeWorldState() */

void __thiscall sys::gfx::Gfx::ComputeWorldState(Gfx *this)

{
  Gfx GVar1;
  float fVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  Gfx *pGVar7;
  float fVar8;
  undefined4 uVar9;
  
  iVar6 = *(int *)(this + 8);
  if (iVar6 == 0) {
    *(undefined4 *)(this + 0x80) = *(undefined4 *)(this + 0x60);
    *(undefined4 *)(this + 0x84) = *(undefined4 *)(this + 100);
    GVar1 = (Gfx)(**(code **)(*(int *)this + 0x18))(this);
    this[0x78] = GVar1;
    GVar1 = (Gfx)(**(code **)(*(int *)this + 0x1c))(this);
    this[0x79] = GVar1;
    GVar1 = (Gfx)(**(code **)(*(int *)this + 0x20))(this);
    this[0x7a] = GVar1;
    GVar1 = (Gfx)(**(code **)(*(int *)this + 0x24))(this);
    this[0x7b] = GVar1;
    *(undefined4 *)(this + 0x88) = *(undefined4 *)(this + 0x68);
  }
  else {
    fVar8 = *(float *)(iVar6 + 0x88);
    fVar2 = cosf(fVar8);
    fVar8 = sinf(fVar8);
    uVar5 = *(undefined4 *)(this + 0x60);
    uVar3 = __mulsf3(fVar2,uVar5);
    uVar3 = __addsf3(uVar3,*(undefined4 *)(iVar6 + 0x80));
    uVar9 = *(undefined4 *)(this + 100);
    uVar4 = __mulsf3((int)fVar8 + -0x80000000,uVar9);
    uVar3 = __addsf3(uVar3,uVar4);
    *(undefined4 *)(this + 0x80) = uVar3;
    uVar3 = __mulsf3(fVar8,uVar5);
    uVar4 = __mulsf3(fVar2,uVar9);
    uVar3 = __addsf3(uVar3,uVar4);
    uVar3 = __addsf3(uVar3,*(undefined4 *)(iVar6 + 0x84));
    *(undefined4 *)(this + 0x84) = uVar3;
    uVar3 = __addsf3(*(undefined4 *)(this + 0x68),*(undefined4 *)(iVar6 + 0x88));
    *(undefined4 *)(this + 0x88) = uVar3;
    GVar1 = (Gfx)(**(code **)(*(int *)this + 0x18))(this);
    this[0x78] = GVar1;
    GVar1 = (Gfx)(**(code **)(*(int *)this + 0x1c))(this);
    this[0x79] = GVar1;
    GVar1 = (Gfx)(**(code **)(*(int *)this + 0x20))(this);
    this[0x7a] = GVar1;
    GVar1 = (Gfx)(**(code **)(*(int *)this + 0x24))(this);
    this[0x7b] = GVar1;
  }
  *(undefined4 *)(this + 0x8c) = *(undefined4 *)(this + 0x6c);
  this[0x7c] = this[0x5c];
  *(undefined4 *)(this + 0x90) = *(undefined4 *)(this + 0x70);
  *(undefined4 *)(this + 0x94) = *(undefined4 *)(this + 0x74);
  for (pGVar7 = *(Gfx **)(this + 0x50); pGVar7 != this + 0x50; pGVar7 = *(Gfx **)pGVar7) {
    (**(code **)(**(int **)(pGVar7 + 8) + 0x30))();
  }
  return;
}



/* 0x000cb608 sys::gfx::Gfx::setParent */

/* sys::gfx::Gfx::setParent(sys::gfx::Gfx*) */

void __thiscall sys::gfx::Gfx::setParent(Gfx *this,Gfx *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  Gfx *local_24;
  
  iVar2 = *(int *)(this + 8);
  if (iVar2 == 0) {
    GfxManager::Remove(Singleton<sys::gfx::GfxManager>::_GetHiddenPtr()::_instance,this);
  }
  else {
    puVar3 = (undefined4 *)(iVar2 + 0x50);
    puVar1 = *(undefined4 **)(iVar2 + 0x50);
    puVar4 = puVar3;
    local_24 = this;
    if (*(undefined4 **)(iVar2 + 0x50) != puVar3) {
      while( true ) {
        if (this == (Gfx *)puVar1[2]) {
          if (&local_24 != (Gfx **)(puVar1 + 2)) {
            FUN_001cbe6c(puVar1);
                    /* WARNING: Subroutine does not return */
            operator_delete(puVar1);
          }
          puVar4 = puVar1;
        }
        if (puVar3 == (undefined4 *)*puVar1) break;
        puVar1 = (undefined4 *)*puVar1;
      }
      if (puVar3 != puVar4) {
        FUN_001cbe6c(puVar4);
                    /* WARNING: Subroutine does not return */
        operator_delete(puVar4);
      }
    }
  }
  *(Gfx **)(this + 8) = param_1;
  if (param_1 != (Gfx *)0x0) {
                    /* WARNING: Subroutine does not return */
    operator_new(0xc);
  }
  GfxManager::Add((Gfx *)Singleton<sys::gfx::GfxManager>::_GetHiddenPtr()::_instance);
  return;
}



/* 0x000cb6c0 sys::gfx::Gfx::Gfx */

/* sys::gfx::Gfx::Gfx() */

Gfx * __thiscall sys::gfx::Gfx::Gfx(Gfx *this)

{
  *(undefined ***)this = &PTR__Gfx_1_0023ee40;
  *(undefined4 *)(this + 4) = 0;
  memset(this + 0xc,0,0x40);
  *(undefined4 *)(this + 0x48) = 0x3f800000;
  *(undefined4 *)(this + 0x34) = 0x3f800000;
  *(undefined4 *)(this + 0x20) = 0x3f800000;
  *(undefined4 *)(this + 0xc) = 0x3f800000;
  this[0x4c] = (Gfx)0x0;
  this[0x4d] = (Gfx)0x1;
  *(Gfx **)(this + 0x50) = this + 0x50;
  *(Gfx **)(this + 0x54) = this + 0x50;
  this[0x58] = (Gfx)0xff;
  this[0x59] = (Gfx)0xff;
  this[0x5a] = (Gfx)0xff;
  this[0x5b] = (Gfx)0xff;
  this[0x5c] = (Gfx)0x1;
  *(undefined4 *)(this + 0x60) = 0;
  *(undefined4 *)(this + 100) = 0;
  *(undefined4 *)(this + 0x68) = 0;
  *(undefined4 *)(this + 0x6c) = 0;
  *(undefined4 *)(this + 0x70) = 0x3f800000;
  *(undefined4 *)(this + 0x74) = 0x3f800000;
  this[0x78] = (Gfx)0xff;
  this[0x79] = (Gfx)0xff;
  this[0x7a] = (Gfx)0xff;
  this[0x7b] = (Gfx)0xff;
  this[0x7c] = (Gfx)0x1;
  *(undefined4 *)(this + 0x80) = 0;
  *(undefined4 *)(this + 0x84) = 0;
  *(undefined4 *)(this + 0x88) = 0;
  *(undefined4 *)(this + 0x8c) = 0;
  *(undefined4 *)(this + 0x90) = 0x3f800000;
  *(undefined4 *)(this + 0x94) = 0x3f800000;
  *(undefined4 *)(this + 8) = 0;
  setParent(this,(Gfx *)0x0);
  *(undefined4 *)(this + 0x58) = 0xffffffff;
  this[0x5c] = (Gfx)0x1;
  *(undefined4 *)(this + 0x6c) = 0;
  *(undefined4 *)(this + 100) = 0;
  *(undefined4 *)(this + 0x60) = 0;
  *(undefined4 *)(this + 0x68) = 0;
  *(undefined4 *)(this + 0x70) = 0x3f800000;
  *(undefined4 *)(this + 0x74) = 0x3f800000;
  return this;
}



/* 0x000cb7a8 sys::gfx::Gfx::~Gfx */

/* sys::gfx::Gfx::~Gfx() */

Gfx * __thiscall sys::gfx::Gfx::~Gfx(Gfx *this)

{
  int iVar1;
  undefined4 *puVar2;
  Gfx *pGVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  Gfx *local_2c [2];
  
  *(undefined ***)this = &PTR__Gfx_1_0023ee40;
  while (pGVar3 = *(Gfx **)(this + 0x50), this + 0x50 != pGVar3) {
    setParent(this,(Gfx *)0x0);
  }
  iVar1 = *(int *)(this + 8);
  if (iVar1 == 0) {
    GfxManager::Remove(Singleton<sys::gfx::GfxManager>::_GetHiddenPtr()::_instance,this);
    pGVar3 = *(Gfx **)(this + 0x50);
  }
  else {
    puVar2 = (undefined4 *)(iVar1 + 0x50);
    local_2c[0] = this;
    if (*(undefined4 **)(iVar1 + 0x50) != puVar2) {
      puVar4 = *(undefined4 **)(iVar1 + 0x50);
      puVar5 = puVar2;
      while( true ) {
        if (this == (Gfx *)puVar4[2]) {
          if (local_2c != (Gfx **)(puVar4 + 2)) {
            FUN_001cbe6c(puVar4);
                    /* WARNING: Subroutine does not return */
            operator_delete(puVar4);
          }
          puVar5 = puVar4;
        }
        if (puVar2 == (undefined4 *)*puVar4) break;
        puVar4 = (undefined4 *)*puVar4;
      }
      if (puVar2 != puVar5) {
        FUN_001cbe6c(puVar5);
                    /* WARNING: Subroutine does not return */
        operator_delete(puVar5);
      }
      pGVar3 = *(Gfx **)(this + 0x50);
    }
  }
  if (this + 0x50 != pGVar3) {
                    /* WARNING: Subroutine does not return */
    operator_delete(pGVar3);
  }
  *(undefined ***)this = &PTR__RefObj_1_0023e6e0;
  return this;
}



/* 0x000cb8a8 sys::gfx::Gfx::~Gfx */

/* sys::gfx::Gfx::~Gfx() */

void __thiscall sys::gfx::Gfx::~Gfx(Gfx *this)

{
  ~Gfx(this);
                    /* WARNING: Subroutine does not return */
  operator_delete(this);
}



/* 0x000cb8bc sys::gfx::Gfx::parent */

/* sys::gfx::Gfx::parent() const */

undefined4 __thiscall sys::gfx::Gfx::parent(Gfx *this)

{
  return *(undefined4 *)(this + 8);
}



/* 0x000cb8c0 sys::gfx::Gfx::SetTransform */

/* sys::gfx::Gfx::SetTransform(math::TMatrix<float, 4, 4> const&) */

void __thiscall sys::gfx::Gfx::SetTransform(Gfx *this,TMatrix *param_1)

{
  memcpy(this + 0xc,param_1,0x40);
  this[0x4c] = (Gfx)0x1;
  this[0x4d] = (Gfx)0x1;
  return;
}



/* 0x000cb8d8 sys::gfx::Gfx::TranformPoint */

/* sys::gfx::Gfx::TranformPoint(float&, float&) */

void __thiscall sys::gfx::Gfx::TranformPoint(Gfx *this,float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  float fVar5;
  float fVar6;
  
  fVar1 = *(float *)(this + 0x88);
  fVar5 = *param_1;
  fVar2 = cosf(fVar1);
  fVar1 = sinf(fVar1);
  fVar6 = *param_2;
  uVar3 = __mulsf3(fVar2,fVar6);
  uVar4 = __mulsf3(fVar1,fVar5);
  uVar3 = __addsf3(uVar3,uVar4);
  uVar4 = __mulsf3(fVar2,fVar5);
  uVar4 = __addsf3(uVar4,*(undefined4 *)(this + 0x80));
  fVar2 = (float)__addsf3(uVar3,*(undefined4 *)(this + 0x84));
  uVar3 = __mulsf3(fVar1,fVar6);
  fVar1 = (float)__subsf3(uVar4,uVar3);
  *param_1 = fVar1;
  *param_2 = fVar2;
  return;
}



/* 0x000cb960 sys::gfx::QuadPool::~QuadPool */

/* sys::gfx::QuadPool::~QuadPool() */

QuadPool * __thiscall sys::gfx::QuadPool::~QuadPool(QuadPool *this)

{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)this;
  if (*(int *)(this + 4) - (int)puVar1 >> 2 != 0) {
                    /* WARNING: Subroutine does not return */
    operator_delete((void *)*puVar1);
  }
  if (puVar1 != (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
    operator_delete(puVar1);
  }
  return this;
}



/* 0x000cb994 sys::gfx::GfxBatchRenderer::TransparentSorter::extensionSupported */

/* sys::gfx::GfxBatchRenderer::TransparentSorter::extensionSupported(char const*) const */

undefined4 __thiscall
sys::gfx::GfxBatchRenderer::TransparentSorter::extensionSupported
          (TransparentSorter *this,char *param_1)

{
  char *pcVar1;
  byte *__haystack;
  byte *pbVar2;
  size_t sVar3;
  
  if (param_1 != (char *)0x0) {
    if (*param_1 == '\0') {
      return 0;
    }
    pcVar1 = strchr(param_1,0x20);
    if (pcVar1 != (char *)0x0) {
      return 0;
    }
    __haystack = (byte *)glGetString(0x1f03);
    if (__haystack == (byte *)0x0) {
      return 0;
    }
    while (pbVar2 = (byte *)strstr((char *)__haystack,param_1), pbVar2 != (byte *)0x0) {
      sVar3 = strlen(param_1);
      if (((__haystack == pbVar2) || (pbVar2[-1] == 0x20)) && ((pbVar2[sVar3] & 0xdf) == 0)) {
        return 1;
      }
      __haystack = pbVar2 + sVar3;
    }
  }
  return 0;
}



/* 0x000cb9f8 sys::gfx::GfxBatchRenderer::TransparentSorter::init */

/* sys::gfx::GfxBatchRenderer::TransparentSorter::init() */

void __thiscall sys::gfx::GfxBatchRenderer::TransparentSorter::init(TransparentSorter *this)

{
  TransparentSorter TVar1;
  int iVar2;
  
  TVar1 = (TransparentSorter)extensionSupported(this,"GL_ARB_vertex_buffer_object");
  this[0x4c] = TVar1;
  iVar2 = extensionSupported(this,"GL_EXT_framebuffer_object");
  TVar1 = (TransparentSorter)0x1;
  if (iVar2 == 0) {
    TVar1 = (TransparentSorter)extensionSupported(this,"GL_OES_framebuffer_object");
  }
  this[0x4d] = TVar1;
  return;
}



/* 0x000cba38 sys::gfx::GfxBatchRenderer::TransparentSorter::GenerateSortValue */

/* sys::gfx::GfxBatchRenderer::TransparentSorter::GenerateSortValue(sys::gfx::GfxBatchRenderer::Material
   const&, float) */

uint __thiscall
sys::gfx::GfxBatchRenderer::TransparentSorter::GenerateSortValue
          (TransparentSorter *this,Material *param_1,float param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  res::ResourceImage::UniqueID(*(ResourceImage **)param_1);
  res::ResourceImage::UniqueID(*(ResourceImage **)param_1);
  iVar1 = __aeabi_fcmpge(param_2,0);
  if (iVar1 == 0) {
    param_2 = 0.0;
  }
  __mulsf3(param_2,0x447a0000);
  uVar2 = __fixunssfsi();
  if (param_1[8] == (Material)0x0) {
    uVar3 = res::ResourceImage::UniqueID(*(ResourceImage **)param_1);
    uVar2 = (uVar3 & 0x3ff) << 0x15 | uVar2 & 0x1fffff | 0x80000000;
  }
  else {
    uVar3 = res::ResourceImage::UniqueID(*(ResourceImage **)param_1);
    uVar2 = uVar3 & 0x3ff | (~uVar2 & 0x1fffff) << 10;
  }
  return uVar2;
}



/* 0x000cba9c sys::gfx::GfxBatchRenderer::TransparentSorter::SetQuadZ */

/* sys::gfx::GfxBatchRenderer::TransparentSorter::SetQuadZ(sys::gfx::GfxBatchRenderer::Quad*, float)
    */

void __thiscall
sys::gfx::GfxBatchRenderer::TransparentSorter::SetQuadZ
          (TransparentSorter *this,Quad *param_1,float param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = *(int *)param_1;
  iVar4 = iVar3 * 0xb4;
  iVar2 = *(int *)this;
  uVar1 = GenerateSortValue(this,(Material *)(*(int *)(this + 0xc) + iVar4 + 4),param_2);
  *(undefined4 *)(iVar2 + iVar3 * 4) = uVar1;
  iVar4 = *(int *)(this + 0xc) + iVar4;
  *(float *)(iVar4 + 0x28) = param_2;
  *(float *)(iVar4 + 0x40) = param_2;
  *(float *)(iVar4 + 0x58) = param_2;
  *(float *)(iVar4 + 0x70) = param_2;
  *(float *)(iVar4 + 0x88) = param_2;
  *(float *)(iVar4 + 0xa0) = param_2;
  return;
}



/* 0x000cbad4 sys::gfx::GfxBatchRenderer::TransparentSorter::SetQuadRotation */

/* sys::gfx::GfxBatchRenderer::TransparentSorter::SetQuadRotation(sys::gfx::GfxBatchRenderer::Quad*,
   float) */

void __thiscall
sys::gfx::GfxBatchRenderer::TransparentSorter::SetQuadRotation
          (TransparentSorter *this,Quad *param_1,float param_2)

{
  *(float *)(*(int *)(this + 0xc) + *(int *)param_1 * 0xb4 + 0xb0) = param_2;
  return;
}



/* 0x000cbae4 sys::gfx::GfxBatchRenderer::TransparentSorter::SetQuadPos */

/* sys::gfx::GfxBatchRenderer::TransparentSorter::SetQuadPos(sys::gfx::GfxBatchRenderer::Quad*,
   float, float, float, float, float, float, float, float) */

void __thiscall
sys::gfx::GfxBatchRenderer::TransparentSorter::SetQuadPos
          (TransparentSorter *this,Quad *param_1,float param_2,float param_3,float param_4,
          float param_5,float param_6,float param_7,float param_8,float param_9)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = *(int *)(this + 0xc) + *(int *)param_1 * 0xb4;
  uVar1 = EngineBase::AutoHighResScale
                    ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4));
  uVar1 = __mulsf3(uVar1,param_2);
  *(undefined4 *)(iVar2 + 0x20) = uVar1;
  uVar1 = EngineBase::AutoHighResScale
                    ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4));
  uVar1 = __mulsf3(uVar1,param_3);
  *(undefined4 *)(iVar2 + 0x24) = uVar1;
  uVar1 = EngineBase::AutoHighResScale
                    ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4));
  uVar1 = __mulsf3(uVar1,param_4);
  *(undefined4 *)(iVar2 + 0x38) = uVar1;
  uVar1 = EngineBase::AutoHighResScale
                    ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4));
  uVar1 = __mulsf3(uVar1,param_5);
  *(undefined4 *)(iVar2 + 0x3c) = uVar1;
  uVar1 = EngineBase::AutoHighResScale
                    ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4));
  uVar1 = __mulsf3(uVar1,param_6);
  *(undefined4 *)(iVar2 + 0x50) = uVar1;
  uVar1 = EngineBase::AutoHighResScale
                    ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4));
  uVar1 = __mulsf3(uVar1,param_7);
  *(undefined4 *)(iVar2 + 0x54) = uVar1;
  uVar1 = EngineBase::AutoHighResScale
                    ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4));
  uVar1 = __mulsf3(uVar1,param_4);
  *(undefined4 *)(iVar2 + 0x68) = uVar1;
  uVar1 = EngineBase::AutoHighResScale
                    ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4));
  uVar1 = __mulsf3(uVar1,param_5);
  *(undefined4 *)(iVar2 + 0x6c) = uVar1;
  uVar1 = EngineBase::AutoHighResScale
                    ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4));
  uVar1 = __mulsf3(uVar1,param_8);
  *(undefined4 *)(iVar2 + 0x80) = uVar1;
  uVar1 = EngineBase::AutoHighResScale
                    ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4));
  uVar1 = __mulsf3(uVar1,param_9);
  *(undefined4 *)(iVar2 + 0x84) = uVar1;
  uVar1 = EngineBase::AutoHighResScale
                    ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4));
  uVar1 = __mulsf3(uVar1,param_6);
  *(undefined4 *)(iVar2 + 0x98) = uVar1;
  uVar1 = EngineBase::AutoHighResScale
                    ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4));
  uVar1 = __mulsf3(uVar1,param_7);
  *(undefined4 *)(iVar2 + 0x9c) = uVar1;
  return;
}



/* 0x000cbbc8 sys::gfx::GfxBatchRenderer::TransparentSorter::SetQuadUV */

/* sys::gfx::GfxBatchRenderer::TransparentSorter::SetQuadUV(sys::gfx::GfxBatchRenderer::Quad*,
   float, float, float, float) */

void __thiscall
sys::gfx::GfxBatchRenderer::TransparentSorter::SetQuadUV
          (TransparentSorter *this,Quad *param_1,float param_2,float param_3,float param_4,
          float param_5)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 0xc) + *(int *)param_1 * 0xb4;
  *(float *)(iVar1 + 0x18) = param_3;
  *(float *)(iVar1 + 0x30) = param_3;
  *(float *)(iVar1 + 0x60) = param_3;
  *(float *)(iVar1 + 0x2c) = param_4;
  *(float *)(iVar1 + 0x5c) = param_4;
  *(float *)(iVar1 + 0x74) = param_4;
  *(float *)(iVar1 + 0x14) = param_2;
  *(float *)(iVar1 + 0x44) = param_2;
  *(float *)(iVar1 + 0x48) = param_5;
  *(float *)(iVar1 + 0x78) = param_5;
  *(float *)(iVar1 + 0x8c) = param_2;
  *(float *)(iVar1 + 0x90) = param_5;
  return;
}



/* 0x000cbbf8 sys::gfx::GfxBatchRenderer::TransparentSorter::SetQuadColor */

/* WARNING: Function: __gnu_thumb1_case_uqi replaced with injection: switch8_r0 */
/* WARNING (jumptable): Removing unreachable block (ram,0x000dbc16) */
/* WARNING: Removing unreachable block (ram,0x000dbc16) */
/* sys::gfx::GfxBatchRenderer::TransparentSorter::SetQuadColor(sys::gfx::GfxBatchRenderer::Quad*,
   unsigned int, unsigned char, unsigned char, unsigned char, unsigned char) */

void __thiscall
sys::gfx::GfxBatchRenderer::TransparentSorter::SetQuadColor
          (TransparentSorter *this,Quad *param_1,uint param_2,uchar param_3,uchar param_4,
          uchar param_5,uchar param_6)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 0xc) + *(int *)param_1 * 0xb4;
  switch(param_2) {
  case 0:
    *(uchar *)(iVar1 + 0x1c) = param_3;
    *(uchar *)(iVar1 + 0x1d) = param_4;
    *(uchar *)(iVar1 + 0x1e) = param_5;
    *(uchar *)(iVar1 + 0x1f) = param_6;
    break;
  case 1:
    *(uchar *)(iVar1 + 0x34) = param_3;
    *(uchar *)(iVar1 + 0x35) = param_4;
    *(uchar *)(iVar1 + 0x36) = param_5;
    *(uchar *)(iVar1 + 0x37) = param_6;
    *(uchar *)(iVar1 + 100) = param_3;
    *(uchar *)(iVar1 + 0x65) = param_4;
    *(uchar *)(iVar1 + 0x66) = param_5;
    *(uchar *)(iVar1 + 0x67) = param_6;
    break;
  case 2:
    *(uchar *)(iVar1 + 0x4c) = param_3;
    *(uchar *)(iVar1 + 0x4d) = param_4;
    *(uchar *)(iVar1 + 0x4e) = param_5;
    *(uchar *)(iVar1 + 0x4f) = param_6;
    *(uchar *)(iVar1 + 0x94) = param_3;
    *(uchar *)(iVar1 + 0x95) = param_4;
    *(uchar *)(iVar1 + 0x96) = param_5;
    *(uchar *)(iVar1 + 0x97) = param_6;
    break;
  case 3:
    *(uchar *)(iVar1 + 0x7c) = param_3;
    *(uchar *)(iVar1 + 0x7d) = param_4;
    *(uchar *)(iVar1 + 0x7e) = param_5;
    *(uchar *)(iVar1 + 0x7f) = param_6;
  }
  return;
}



/* 0x000cbc78 sys::gfx::GfxBatchRenderer::TransparentSorter::SetQuadColor */

/* sys::gfx::GfxBatchRenderer::TransparentSorter::SetQuadColor(sys::gfx::GfxBatchRenderer::Quad*,
   unsigned char, unsigned char, unsigned char, unsigned char) */

void __thiscall
sys::gfx::GfxBatchRenderer::TransparentSorter::SetQuadColor
          (TransparentSorter *this,Quad *param_1,uchar param_2,uchar param_3,uchar param_4,
          uchar param_5)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 0xc) + *(int *)param_1 * 0xb4;
  *(uchar *)(iVar1 + 0x1e) = param_4;
  *(uchar *)(iVar1 + 0x1c) = param_2;
  *(uchar *)(iVar1 + 0x1d) = param_3;
  *(uchar *)(iVar1 + 0x1f) = param_5;
  *(uchar *)(iVar1 + 0x34) = param_2;
  *(uchar *)(iVar1 + 0x35) = param_3;
  *(uchar *)(iVar1 + 0x36) = param_4;
  *(uchar *)(iVar1 + 0x37) = param_5;
  *(uchar *)(iVar1 + 0x4c) = param_2;
  *(uchar *)(iVar1 + 0x4d) = param_3;
  *(uchar *)(iVar1 + 0x4e) = param_4;
  *(uchar *)(iVar1 + 0x4f) = param_5;
  *(uchar *)(iVar1 + 100) = param_2;
  *(uchar *)(iVar1 + 0x65) = param_3;
  *(uchar *)(iVar1 + 0x66) = param_4;
  *(uchar *)(iVar1 + 0x67) = param_5;
  *(uchar *)(iVar1 + 0x7c) = param_2;
  *(uchar *)(iVar1 + 0x7d) = param_3;
  *(uchar *)(iVar1 + 0x7e) = param_4;
  *(uchar *)(iVar1 + 0x7f) = param_5;
  *(uchar *)(iVar1 + 0x96) = param_4;
  *(uchar *)(iVar1 + 0x94) = param_2;
  *(uchar *)(iVar1 + 0x95) = param_3;
  *(uchar *)(iVar1 + 0x97) = param_5;
  return;
}



/* 0x000cbce0 sys::gfx::GfxBatchRenderer::TransparentSorter::SetQuad */

/* sys::gfx::GfxBatchRenderer::TransparentSorter::SetQuad(sys::gfx::GfxBatchRenderer::Quad*, float,
   float, float, float, float, float, float, float, float, float, float, float, unsigned char,
   unsigned char, unsigned char, unsigned char, float) */

void __thiscall
sys::gfx::GfxBatchRenderer::TransparentSorter::SetQuad
          (TransparentSorter *this,Quad *param_1,float param_2,float param_3,float param_4,
          float param_5,float param_6,float param_7,float param_8,float param_9,float param_10,
          float param_11,float param_12,float param_13,uchar param_14,uchar param_15,uchar param_16,
          uchar param_17,float param_18)

{
  SetQuadPos(this,param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  SetQuadUV(this,param_1,param_10,param_11,param_12,param_13);
  SetQuadColor(this,param_1,param_14,param_15,param_16,param_17);
  SetQuadZ(this,param_1,param_18);
  return;
}



/* 0x000cbd60 sys::gfx::GfxBatchRenderer::TransparentSorter::getBatchLength */

/* sys::gfx::GfxBatchRenderer::TransparentSorter::getBatchLength(unsigned int const*, unsigned int,
   unsigned int) const */

int __thiscall
sys::gfx::GfxBatchRenderer::TransparentSorter::getBatchLength
          (TransparentSorter *this,uint *param_1,uint param_2,uint param_3)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = *(int *)(this + 0xc) + param_1[param_2] * 0xb4;
  if (param_2 < param_3) {
    puVar2 = param_1 + param_2 + 1;
    uVar1 = param_2;
    do {
      uVar1 = uVar1 + 1;
      if (param_3 <= uVar1) goto LAB_000dbdc8;
      iVar3 = *(int *)(this + 0xc) + *puVar2 * 0xb4;
    } while ((((*(int *)(iVar3 + 4) == *(int *)(iVar4 + 4)) &&
              (*(int *)(iVar3 + 8) == *(int *)(iVar4 + 8))) &&
             (puVar2 = puVar2 + 1, *(char *)(iVar3 + 0xc) == *(char *)(iVar4 + 0xc))) &&
            (*(int *)(iVar4 + 0x10) == *(int *)(iVar3 + 0x10)));
    iVar4 = uVar1 - param_2;
  }
  else {
LAB_000dbdc8:
    iVar4 = param_3 - param_2;
  }
  return iVar4;
}



/* 0x000cbdd0 sys::gfx::GfxBatchRenderer::TransparentSorter::setupFBO */

/* sys::gfx::GfxBatchRenderer::TransparentSorter::setupFBO() */

void __thiscall sys::gfx::GfxBatchRenderer::TransparentSorter::setupFBO(TransparentSorter *this)

{
  int iVar1;
  undefined4 uVar2;
  
  if (this[0x4d] != (TransparentSorter)0x0) {
    glEnable(0xde1);
    glGenTextures(1,this + 0x60);
    glBindTexture(0xde1,*(undefined4 *)(this + 0x60));
    glTexParameteri(0xde1,&DAT_00002802,0x2901);
    glTexParameteri(0xde1,0x2803,0x2901);
    glTexParameteri(0xde1,&DAT_00002800,0x2601);
    glTexParameteri(0xde1,&DAT_00002801,0x2601);
    iVar1 = EngineBase::GetPlatform
                      ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4));
    if ((iVar1 == 1) ||
       (iVar1 = EngineBase::GetPlatform
                          ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4)),
       iVar1 == 4)) {
      uVar2 = 0x400;
    }
    else {
      uVar2 = 0x100;
    }
    glTexImage2D(0xde1,0,0x1908,0x100,uVar2,0,0x1908,0x1401,0);
    glGetIntegerv(0x8ca6,this + 100);
    glGenFramebuffersOES(1,this + 0x5c);
    glBindFramebufferOES(0x8d40,*(undefined4 *)(this + 0x5c));
    glFramebufferTexture2DOES(0x8d40,0x8ce0,0xde1,*(undefined4 *)(this + 0x60),0);
    glCheckFramebufferStatusOES(0x8d40);
    glBindFramebufferOES(0x8d40,*(undefined4 *)(this + 100));
  }
  return;
}



/* 0x000cbed4 sys::gfx::GfxBatchRenderer::TransparentSorter::gatherLights */

/* WARNING: Removing unreachable block (ram,0x000dc184) */
/* WARNING: Removing unreachable block (ram,0x000dbfe4) */
/* WARNING: Removing unreachable block (ram,0x000dbfe8) */
/* WARNING: Removing unreachable block (ram,0x000dc00e) */
/* WARNING: Removing unreachable block (ram,0x000dc012) */
/* WARNING: Removing unreachable block (ram,0x000dc016) */
/* WARNING: Removing unreachable block (ram,0x000dc01a) */
/* WARNING: Removing unreachable block (ram,0x000dc028) */
/* WARNING: Removing unreachable block (ram,0x000dc02e) */
/* WARNING: Removing unreachable block (ram,0x000dc03c) */
/* WARNING: Removing unreachable block (ram,0x000dc02c) */
/* WARNING: Removing unreachable block (ram,0x000dc16c) */
/* WARNING: Removing unreachable block (ram,0x000dc03e) */
/* WARNING: Removing unreachable block (ram,0x000dc040) */
/* WARNING: Removing unreachable block (ram,0x000dc050) */
/* WARNING: Removing unreachable block (ram,0x000dc056) */
/* WARNING: Removing unreachable block (ram,0x000dc064) */
/* WARNING: Removing unreachable block (ram,0x000dc054) */
/* WARNING: Removing unreachable block (ram,0x000dc168) */
/* WARNING: Removing unreachable block (ram,0x000dc066) */
/* WARNING: Removing unreachable block (ram,0x000dc068) */
/* WARNING: Removing unreachable block (ram,0x000dc078) */
/* WARNING: Removing unreachable block (ram,0x000dc07c) */
/* WARNING: Removing unreachable block (ram,0x000dc08a) */
/* WARNING: Removing unreachable block (ram,0x000dc08c) */
/* WARNING: Removing unreachable block (ram,0x000dc094) */
/* WARNING: Removing unreachable block (ram,0x000dc0a4) */
/* WARNING: Removing unreachable block (ram,0x000dc0a8) */
/* WARNING: Removing unreachable block (ram,0x000dc15c) */
/* WARNING: Removing unreachable block (ram,0x000dc0b6) */
/* WARNING: Removing unreachable block (ram,0x000dc0c8) */
/* WARNING: Removing unreachable block (ram,0x000dc0cc) */
/* WARNING: Removing unreachable block (ram,0x000dc160) */
/* WARNING: Removing unreachable block (ram,0x000dc0da) */
/* WARNING: Removing unreachable block (ram,0x000dc0ee) */
/* WARNING: Removing unreachable block (ram,0x000dc0f2) */
/* WARNING: Removing unreachable block (ram,0x000dc164) */
/* WARNING: Removing unreachable block (ram,0x000dc100) */
/* WARNING: Removing unreachable block (ram,0x000dc114) */
/* WARNING: Removing unreachable block (ram,0x000dc118) */
/* WARNING: Removing unreachable block (ram,0x000dc126) */
/* WARNING: Removing unreachable block (ram,0x000dc128) */
/* WARNING: Removing unreachable block (ram,0x000dc00c) */
/* WARNING: Removing unreachable block (ram,0x000dc130) */
/* WARNING: Removing unreachable block (ram,0x000dc134) */
/* WARNING: Removing unreachable block (ram,0x000dc154) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* sys::gfx::GfxBatchRenderer::TransparentSorter::gatherLights(sys::gfx::GfxBatchRenderer::TransparentSorter::Batch
   const&) */

void __thiscall
sys::gfx::GfxBatchRenderer::TransparentSorter::gatherLights(TransparentSorter *this,Batch *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  uint local_2c;
  
  uVar7 = *(int *)(this + 0x54) - *(int *)(this + 0x50) >> 2;
  if (uVar7 != 0) {
    if (uVar7 < 0x40000000) {
                    /* WARNING: Subroutine does not return */
      operator_new(uVar7 * 4);
    }
                    /* WARNING: Subroutine does not return */
    FUN_001ed420();
  }
  if (*(int *)(param_1 + 8) != 0) {
    local_2c = 0;
    do {
      iVar3 = *(int *)(this + 0xc) +
              *(int *)((local_2c + *(int *)(param_1 + 4)) * 4 + *(int *)param_1) * 0xb4;
      iVar5 = *(int *)(this + 0x50);
      iVar4 = *(int *)(this + 0x54);
      if (iVar4 - iVar5 >> 2 != 0) {
        uVar7 = 0;
        puVar8 = (undefined4 *)0x0;
        do {
          while (iVar6 = *(int *)(uVar7 * 4 + iVar5), *(char *)(iVar6 + 0xb8) == '\0') {
LAB_000dbf46:
            uVar7 = uVar7 + 1;
            puVar8 = puVar8 + 1;
            if ((uint)(iVar4 - iVar5 >> 2) <= uVar7) goto LAB_000dbfd2;
          }
          if (*(int *)(iVar6 + 0xb4) != 0) {
            if (*(int *)(iVar6 + 0xb4) == 1) {
              *puVar8 = 0;
              iVar5 = *(int *)(this + 0x50);
              iVar4 = *(int *)(this + 0x54);
            }
            goto LAB_000dbf46;
          }
          uVar1 = __addsf3(*(undefined4 *)(iVar3 + 0x80),*(undefined4 *)(iVar3 + 0x20));
          uVar1 = __mulsf3(uVar1,0x3f000000);
          uVar1 = __subsf3(*(undefined4 *)(iVar6 + 0x98),uVar1);
          uVar2 = __addsf3(*(undefined4 *)(iVar3 + 0x84),*(undefined4 *)(iVar3 + 0x24));
          uVar2 = __mulsf3(uVar2,0x3f000000);
          uVar2 = __subsf3(*(undefined4 *)(iVar6 + 0x9c),uVar2);
          uVar2 = __mulsf3(uVar2,uVar2);
          uVar1 = __mulsf3(uVar1,uVar1);
          uVar1 = __addsf3(uVar2,uVar1);
          *puVar8 = uVar1;
          iVar5 = *(int *)(this + 0x50);
          iVar4 = *(int *)(this + 0x54);
          uVar7 = uVar7 + 1;
          puVar8 = puVar8 + 1;
        } while (uVar7 < (uint)(iVar4 - iVar5 >> 2));
      }
LAB_000dbfd2:
      *(undefined4 *)(iVar3 + 0xa4) = 0;
      local_2c = local_2c + 1;
    } while (local_2c < *(uint *)(param_1 + 8));
  }
  return;
}



/* 0x000cc224 sys::gfx::GfxBatchRenderer::TransparentSorter::calcLightVector */

/* sys::gfx::GfxBatchRenderer::TransparentSorter::calcLightVector(sys::gfx::GfxBatchRenderer::TransparentSorter::Item&,
   sys::gfx::GfxLight const&) */

void __thiscall
sys::gfx::GfxBatchRenderer::TransparentSorter::calcLightVector
          (TransparentSorter *this,Item *param_1,GfxLight *param_2)

{
  Item IVar1;
  float fVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  float fVar6;
  int iVar7;
  undefined4 uVar8;
  Item *pIVar9;
  undefined4 uVar10;
  int iVar11;
  undefined4 uVar12;
  undefined4 unaff_r8;
  undefined4 unaff_r11;
  undefined4 local_2c;
  
  if (*(int *)(param_2 + 0xb4) == 1) {
    uVar10 = *(undefined4 *)(param_2 + 0xa8);
    uVar12 = *(undefined4 *)(param_2 + 0xa4);
    uVar8 = *(undefined4 *)(param_2 + 0xac);
    uVar3 = __mulsf3(uVar10,uVar10);
    uVar4 = __mulsf3(uVar8,uVar8);
    uVar3 = __addsf3(uVar3,uVar4);
    uVar4 = __mulsf3(uVar12,uVar12);
    iVar5 = __addsf3(uVar3,uVar4);
    iVar11 = 0x5f3759df - (iVar5 >> 1);
    uVar3 = __mulsf3(iVar5,0x3efff2e5);
    uVar3 = __mulsf3(uVar3,iVar11);
    uVar3 = __mulsf3(uVar3,iVar11);
    uVar3 = __subsf3(0x3fc00000,uVar3);
    uVar3 = __mulsf3(uVar3,iVar11);
    unaff_r11 = __mulsf3(uVar3,uVar12);
    unaff_r8 = __mulsf3(uVar3,uVar10);
    local_2c = __mulsf3(uVar3,uVar8);
  }
  pIVar9 = param_1 + 0x1c;
  iVar5 = 0;
  do {
    uVar3 = unaff_r11;
    if ((iVar5 != 5) && (iVar5 != 3)) {
      if (*(int *)(param_2 + 0xb4) == 0) {
        uVar3 = __subsf3(*(undefined4 *)(param_2 + 0x98),*(undefined4 *)(pIVar9 + 4));
        uVar4 = __subsf3(*(undefined4 *)(param_2 + 0x9c),*(undefined4 *)(pIVar9 + 8));
        uVar12 = *(undefined4 *)(param_2 + 0xa0);
        uVar8 = __mulsf3(uVar3,uVar3);
        uVar10 = __mulsf3(uVar4,uVar4);
        uVar8 = __addsf3(uVar8,uVar10);
        uVar10 = __mulsf3(uVar12,uVar12);
        iVar11 = __addsf3(uVar8,uVar10);
        iVar7 = 0x5f3759df - (iVar11 >> 1);
        uVar8 = __mulsf3(iVar11,0x3efff2e5);
        uVar8 = __mulsf3(uVar8,iVar7);
        uVar8 = __mulsf3(uVar8,iVar7);
        uVar8 = __subsf3(0x3fc00000,uVar8);
        uVar8 = __mulsf3(uVar8,iVar7);
        unaff_r11 = __mulsf3(uVar8,uVar3);
        unaff_r8 = __mulsf3(uVar8,uVar4);
        local_2c = __mulsf3(uVar8,uVar12);
      }
      fVar6 = *(float *)(param_1 + 0xb0);
      iVar11 = __aeabi_fcmpeq(fVar6,0);
      uVar3 = unaff_r11;
      if (iVar11 == 0) {
        fVar2 = cosf(fVar6);
        fVar6 = sinf(fVar6);
        uVar3 = __mulsf3(fVar2,unaff_r11);
        uVar4 = __mulsf3((int)fVar6 + -0x80000000,unaff_r8);
        uVar3 = __addsf3(uVar4,uVar3);
        uVar4 = __mulsf3(fVar2,unaff_r8);
        uVar8 = __mulsf3(fVar6,unaff_r11);
        unaff_r8 = __addsf3(uVar4,uVar8);
      }
      uVar4 = __addsf3(uVar3,0x3f800000);
      __mulsf3(uVar4,0x42ff0000);
      IVar1 = (Item)__fixunssfsi();
      *pIVar9 = IVar1;
      uVar4 = __addsf3(unaff_r8,0x3f800000);
      __mulsf3(uVar4,0x42ff0000);
      IVar1 = (Item)__fixunssfsi();
      pIVar9[1] = IVar1;
      uVar4 = __addsf3(local_2c,0x3f800000);
      __mulsf3(uVar4,0x42ff0000);
      IVar1 = (Item)__fixunssfsi();
      pIVar9[2] = IVar1;
      pIVar9[3] = (Item)0xff;
    }
    iVar5 = iVar5 + 1;
    pIVar9 = pIVar9 + 0x18;
    unaff_r11 = uVar3;
  } while (iVar5 != 6);
  param_1[100] = param_1[0x34];
  param_1[0x65] = param_1[0x35];
  param_1[0x66] = param_1[0x36];
  param_1[0x67] = param_1[0x37];
  param_1[0x94] = param_1[0x4c];
  param_1[0x95] = param_1[0x4d];
  param_1[0x96] = param_1[0x4e];
  param_1[0x97] = param_1[0x4f];
  return;
}



/* 0x000cc488 sys::gfx::GfxBatchRenderer::TransparentSorter::renderBumpMap */

/* sys::gfx::GfxBatchRenderer::TransparentSorter::renderBumpMap(sys::gfx::GfxBatchRenderer::TransparentSorter::Batch
   const&) */

void __thiscall
sys::gfx::GfxBatchRenderer::TransparentSorter::renderBumpMap(TransparentSorter *this,Batch *param_1)

{
  undefined4 uVar1;
  GfxLight *pGVar2;
  Item *pIVar3;
  Item *pIVar4;
  uint uVar5;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  
  glBindTexture(0xde1,*(undefined4 *)(*(int *)(param_1 + 0x10) + 0x34));
  glTexEnvi(0x2300,0x2200,0x8570);
  glTexEnvi(0x2300,0x8571,0x86af);
  glTexEnvi(0x2300,0x8580,0x1702);
  glTexEnvi(0x2300,0x8590,0x300);
  glTexEnvi(0x2300,0x8581,0x8577);
  glTexEnvi(0x2300,0x8590,0x300);
  glActiveTexture(0x84c1);
  glClientActiveTexture(0x84c1);
  glEnable(0xde1);
  glEnableClientState(0x8078);
  glBindTexture(0xde1,*(undefined4 *)(*(int *)(param_1 + 0xc) + 0x34));
  glTexEnvi(0x2300,0x2200,0x8570);
  glTexEnvi(0x2300,0x8571,0x2100);
  glTexEnvi(0x2300,0x8580,0x1702);
  glTexEnvi(0x2300,0x8581,0x8576);
  glEnable(0xbe2);
  glBlendFunc(0x302,1);
  glDepthMask(0);
  uVar5 = 0;
  if (*(int *)(param_1 + 8) != 0) {
    do {
      pIVar3 = (Item *)(*(int *)(this + 0xc) +
                       *(int *)((*(int *)(param_1 + 4) + uVar5) * 4 + *(int *)param_1) * 0xb4);
      pIVar4 = pIVar3 + 0xa4;
      do {
        pGVar2 = *(GfxLight **)pIVar4;
        if (pGVar2 == (GfxLight *)0x0) break;
        calcLightVector(this,pIVar3,pGVar2);
        glActiveTexture(0x84c1);
        glClientActiveTexture(0x84c1);
        local_2c = 0x3f800000;
        uVar1 = __floatsisf(pGVar2[0x78]);
        local_38 = __mulsf3(uVar1,0x3b808081);
        uVar1 = __floatsisf(pGVar2[0x79]);
        local_34 = __mulsf3(uVar1,0x3b808081);
        uVar1 = __floatsisf(pGVar2[0x7a]);
        local_30 = __mulsf3(uVar1,0x3b808081);
        glTexEnvfv(0x2300,0x2201,&local_38);
        glVertexPointer(3,0x1406,0x18,pIVar3 + 0x20);
        glColorPointer(4,0x1401,0x18,pIVar3 + 0x1c);
        glTexCoordPointer(2,0x1406,0x18,pIVar3 + 0x14);
        glActiveTexture(0x84c0);
        glClientActiveTexture(0x84c0);
        glTexCoordPointer(2,0x1406,0x18,pIVar3 + 0x14);
        pIVar4 = pIVar4 + 4;
        glDrawArrays(4,0,6);
      } while (pIVar4 != pIVar3 + 0xb0);
      uVar5 = uVar5 + 1;
    } while (uVar5 < *(uint *)(param_1 + 8));
  }
  return;
}



/* 0x000cc6a4 sys::gfx::GfxBatchRenderer::TransparentSorter::RemoveLight */

/* sys::gfx::GfxBatchRenderer::TransparentSorter::RemoveLight(sys::gfx::GfxLight*) */

void __thiscall
sys::gfx::GfxBatchRenderer::TransparentSorter::RemoveLight
          (TransparentSorter *this,GfxLight *param_1)

{
  uint uVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  uint uVar7;
  GfxLight *pGVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  int *piVar12;
  
  piVar4 = *(int **)(this + 0x50);
  piVar12 = *(int **)(this + 0x54);
  iVar9 = (int)piVar12 - (int)piVar4;
  uVar10 = iVar9 >> 4;
  if (0 < (int)uVar10) {
    piVar2 = piVar4;
    if ((((GfxLight *)*piVar4 == param_1) || (piVar2 = piVar4 + 1, (GfxLight *)piVar4[1] == param_1)
        ) || (piVar2 = piVar4 + 2, (GfxLight *)piVar4[2] == param_1)) goto LAB_000dc7d8;
    if ((GfxLight *)piVar4[3] == param_1) {
      piVar2 = piVar4 + 3;
      goto LAB_000dc7d8;
    }
    uVar7 = uVar10 - 1;
    uVar1 = uVar7 & 3;
    piVar5 = piVar4;
    uVar11 = uVar10;
    if (uVar1 == 0) goto LAB_000dc75a;
    piVar5 = piVar4 + 4;
    piVar2 = piVar5;
    if ((GfxLight *)piVar4[4] == param_1) goto LAB_000dc7d8;
    piVar3 = piVar4;
    if ((GfxLight *)piVar4[5] == param_1) {
LAB_000dc822:
      piVar2 = piVar3 + 5;
    }
    else {
      if ((GfxLight *)piVar4[6] == param_1) {
LAB_000dc828:
        piVar2 = piVar3 + 6;
        goto LAB_000dc7d8;
      }
      piVar2 = piVar4;
      if ((GfxLight *)piVar4[7] != param_1) {
        uVar11 = uVar7;
        if (uVar1 == 1) goto LAB_000dc75a;
        piVar3 = piVar5;
        if (uVar1 != 2) {
          uVar7 = uVar10 - 2;
          piVar2 = piVar4 + 8;
          if ((GfxLight *)piVar4[8] == param_1) goto LAB_000dc7d8;
          if ((GfxLight *)piVar4[9] == param_1) goto LAB_000dc822;
          if ((GfxLight *)piVar4[10] == param_1) goto LAB_000dc828;
          piVar2 = piVar5;
          piVar3 = piVar4 + 8;
          if ((GfxLight *)piVar4[0xb] == param_1) goto LAB_000dc7d4;
        }
        uVar11 = uVar7 - 1;
        piVar2 = piVar3 + 4;
        if ((GfxLight *)piVar3[4] == param_1) goto LAB_000dc7d8;
        if ((GfxLight *)piVar3[5] == param_1) goto LAB_000dc822;
        if ((GfxLight *)piVar3[6] == param_1) goto LAB_000dc828;
        pGVar8 = (GfxLight *)piVar3[7];
        piVar5 = piVar3 + 4;
        piVar4 = piVar3;
        while (piVar2 = piVar4, pGVar8 != param_1) {
LAB_000dc75a:
          piVar4 = piVar5 + 4;
          if (uVar11 == 1) {
            iVar9 = (int)piVar12 - (int)piVar4;
            goto LAB_000dc812;
          }
          piVar2 = piVar4;
          if ((GfxLight *)piVar5[4] == param_1) goto LAB_000dc7d8;
          piVar3 = piVar5;
          if ((GfxLight *)piVar5[5] == param_1) goto LAB_000dc822;
          if ((GfxLight *)piVar5[6] == param_1) goto LAB_000dc828;
          piVar2 = piVar5;
          if ((GfxLight *)piVar5[7] == param_1) break;
          piVar6 = piVar5 + 8;
          piVar2 = piVar6;
          if ((GfxLight *)piVar5[8] == param_1) goto LAB_000dc7d8;
          piVar3 = piVar4;
          if ((GfxLight *)piVar5[9] == param_1) goto LAB_000dc822;
          if ((GfxLight *)piVar5[10] == param_1) goto LAB_000dc828;
          piVar2 = piVar4;
          if ((GfxLight *)piVar5[0xb] == param_1) break;
          piVar4 = piVar5 + 0xc;
          piVar2 = piVar4;
          if ((GfxLight *)piVar5[0xc] == param_1) goto LAB_000dc7d8;
          piVar3 = piVar6;
          if ((GfxLight *)piVar5[0xd] == param_1) goto LAB_000dc822;
          if ((GfxLight *)piVar5[0xe] == param_1) goto LAB_000dc828;
          piVar2 = piVar6;
          if ((GfxLight *)piVar5[0xf] == param_1) break;
          uVar11 = uVar11 - 4;
          piVar2 = piVar5 + 0x10;
          if ((GfxLight *)piVar5[0x10] == param_1) goto LAB_000dc7d8;
          piVar3 = piVar4;
          if ((GfxLight *)piVar5[0x11] == param_1) goto LAB_000dc822;
          if ((GfxLight *)piVar5[0x12] == param_1) goto LAB_000dc828;
          pGVar8 = (GfxLight *)piVar5[0x13];
          piVar5 = piVar5 + 0x10;
        }
      }
LAB_000dc7d4:
      piVar2 = piVar2 + 7;
    }
    goto LAB_000dc7d8;
  }
LAB_000dc812:
  iVar9 = iVar9 >> 2;
  if (iVar9 == 2) {
LAB_000dc7fc:
    piVar2 = piVar4;
    if ((GfxLight *)*piVar4 == param_1) goto LAB_000dc7d8;
    piVar4 = piVar4 + 1;
LAB_000dc804:
    piVar2 = piVar4;
    if ((GfxLight *)*piVar4 == param_1) goto LAB_000dc7d8;
  }
  else {
    if (iVar9 == 3) {
      piVar2 = piVar4;
      if ((GfxLight *)*piVar4 == param_1) goto LAB_000dc7d8;
      piVar4 = piVar4 + 1;
      goto LAB_000dc7fc;
    }
    if (iVar9 == 1) goto LAB_000dc804;
  }
  piVar2 = piVar12;
LAB_000dc7d8:
  piVar4 = piVar2 + 1;
  if ((piVar12 != piVar4) && (iVar9 = (int)piVar12 - (int)piVar4 >> 2, iVar9 != 0)) {
    memmove(piVar2,piVar4,iVar9 << 2);
    piVar12 = *(int **)(this + 0x54);
  }
  *(int **)(this + 0x54) = piVar12 + -1;
  return;
}



/* 0x000cc834 sys::gfx::GfxBatchRenderer::TransparentSorter::ReAquireLight */

/* sys::gfx::GfxBatchRenderer::TransparentSorter::ReAquireLight() */

void __thiscall
sys::gfx::GfxBatchRenderer::TransparentSorter::ReAquireLight(TransparentSorter *this)

{
  *(undefined4 *)(this + 0x60) = 0;
  *(undefined4 *)(this + 0x5c) = 0;
  return;
}



/* 0x000cc83c sys::gfx::GfxBatchRenderer::SetQuad */

/* sys::gfx::GfxBatchRenderer::SetQuad(sys::gfx::GfxBatchRenderer::Quad*, float, float, float,
   float, float, float, float, float, float, float, float, float, unsigned char, unsigned char,
   unsigned char, unsigned char, float) */

void __thiscall
sys::gfx::GfxBatchRenderer::SetQuad
          (GfxBatchRenderer *this,Quad *param_1,float param_2,float param_3,float param_4,
          float param_5,float param_6,float param_7,float param_8,float param_9,float param_10,
          float param_11,float param_12,float param_13,uchar param_14,uchar param_15,uchar param_16,
          uchar param_17,float param_18)

{
  TransparentSorter::SetQuad
            ((TransparentSorter *)(this + 8),param_1,param_2,param_3,param_4,param_5,param_6,param_7
             ,param_8,param_9,param_10,param_11,param_12,param_13,param_14,param_15,param_16,
             param_17,param_18);
  return;
}



/* 0x000cc894 sys::gfx::GfxBatchRenderer::SetQuad */

/* sys::gfx::GfxBatchRenderer::SetQuad(sys::gfx::GfxBatchRenderer::Quad*, float, float, float,
   float, float, float, float, float, unsigned char, unsigned char, unsigned char, unsigned char,
   float) */

void __thiscall
sys::gfx::GfxBatchRenderer::SetQuad
          (GfxBatchRenderer *this,Quad *param_1,float param_2,float param_3,float param_4,
          float param_5,float param_6,float param_7,float param_8,float param_9,uchar param_10,
          uchar param_11,uchar param_12,uchar param_13,float param_14)

{
  SetQuad(this,param_1,param_2,param_3,param_4,param_3,param_2,param_5,param_4,param_5,param_6,
          param_7,param_8,param_9,param_10,param_11,param_12,param_13,param_14);
  return;
}



/* 0x000cc8e4 sys::gfx::GfxBatchRenderer::SetQuadPos */

/* sys::gfx::GfxBatchRenderer::SetQuadPos(sys::gfx::GfxBatchRenderer::Quad*, float, float, float,
   float, float, float, float, float) */

void __thiscall
sys::gfx::GfxBatchRenderer::SetQuadPos
          (GfxBatchRenderer *this,Quad *param_1,float param_2,float param_3,float param_4,
          float param_5,float param_6,float param_7,float param_8,float param_9)

{
  TransparentSorter::SetQuadPos
            ((TransparentSorter *)(this + 8),param_1,param_2,param_3,param_4,param_5,param_6,param_7
             ,param_8,param_9);
  return;
}



/* 0x000cc90c sys::gfx::GfxBatchRenderer::SetQuadPos */

/* sys::gfx::GfxBatchRenderer::SetQuadPos(sys::gfx::GfxBatchRenderer::Quad*, float, float, float,
   float) */

void __thiscall
sys::gfx::GfxBatchRenderer::SetQuadPos
          (GfxBatchRenderer *this,Quad *param_1,float param_2,float param_3,float param_4,
          float param_5)

{
  SetQuadPos(this,param_1,param_2,param_3,param_4,param_3,param_2,param_5,param_4,param_5);
  return;
}



/* 0x000cc928 sys::gfx::GfxBatchRenderer::SetQuadUV */

/* sys::gfx::GfxBatchRenderer::SetQuadUV(sys::gfx::GfxBatchRenderer::Quad*, float, float, float,
   float) */

void __thiscall
sys::gfx::GfxBatchRenderer::SetQuadUV
          (GfxBatchRenderer *this,Quad *param_1,float param_2,float param_3,float param_4,
          float param_5)

{
  TransparentSorter::SetQuadUV
            ((TransparentSorter *)(this + 8),param_1,param_2,param_3,param_4,param_5);
  return;
}



/* 0x000cc940 sys::gfx::GfxBatchRenderer::SetQuadColor */

/* sys::gfx::GfxBatchRenderer::SetQuadColor(sys::gfx::GfxBatchRenderer::Quad*, unsigned int,
   unsigned char, unsigned char, unsigned char, unsigned char) */

void __thiscall
sys::gfx::GfxBatchRenderer::SetQuadColor
          (GfxBatchRenderer *this,Quad *param_1,uint param_2,uchar param_3,uchar param_4,
          uchar param_5,uchar param_6)

{
  TransparentSorter::SetQuadColor
            ((TransparentSorter *)(this + 8),param_1,param_2,param_3,param_4,param_5,param_6);
  return;
}



/* 0x000cc960 sys::gfx::GfxBatchRenderer::SetQuadColor */

/* sys::gfx::GfxBatchRenderer::SetQuadColor(sys::gfx::GfxBatchRenderer::Quad*, unsigned char,
   unsigned char, unsigned char, unsigned char) */

void __thiscall
sys::gfx::GfxBatchRenderer::SetQuadColor
          (GfxBatchRenderer *this,Quad *param_1,uchar param_2,uchar param_3,uchar param_4,
          uchar param_5)

{
  TransparentSorter::SetQuadColor
            ((TransparentSorter *)(this + 8),param_1,param_2,param_3,param_4,param_5);
  return;
}



/* 0x000cc97c sys::gfx::GfxBatchRenderer::SetQuadZ */

/* sys::gfx::GfxBatchRenderer::SetQuadZ(sys::gfx::GfxBatchRenderer::Quad*, float) */

void __thiscall
sys::gfx::GfxBatchRenderer::SetQuadZ(GfxBatchRenderer *this,Quad *param_1,float param_2)

{
  TransparentSorter::SetQuadZ((TransparentSorter *)(this + 8),param_1,param_2);
  return;
}



/* 0x000cc988 sys::gfx::GfxBatchRenderer::SetQuadRotation */

/* sys::gfx::GfxBatchRenderer::SetQuadRotation(sys::gfx::GfxBatchRenderer::Quad*, float) */

void __thiscall
sys::gfx::GfxBatchRenderer::SetQuadRotation(GfxBatchRenderer *this,Quad *param_1,float param_2)

{
  TransparentSorter::SetQuadRotation((TransparentSorter *)(this + 8),param_1,param_2);
  return;
}



/* 0x000ccaa8 sys::gfx::GfxBatchRenderer::Material::~Material */

/* sys::gfx::GfxBatchRenderer::Material::~Material() */

Material * __thiscall sys::gfx::GfxBatchRenderer::Material::~Material(Material *this)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 4);
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + -1;
    if ((*(int **)(this + 4))[1] == 0) {
      (**(code **)(**(int **)(this + 4) + 4))();
    }
    *(undefined4 *)(this + 4) = 0;
  }
  iVar1 = *(int *)this;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + -1;
    if ((*(int **)this)[1] == 0) {
      (**(code **)(**(int **)this + 4))();
    }
    *(undefined4 *)this = 0;
  }
  return this;
}



/* 0x000ccc98 sys::gfx::GfxBatchRenderer::TransparentSorter::~TransparentSorter */

/* sys::gfx::GfxBatchRenderer::TransparentSorter::~TransparentSorter() */

TransparentSorter * __thiscall
sys::gfx::GfxBatchRenderer::TransparentSorter::~TransparentSorter(TransparentSorter *this)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = *(int *)(this + 0x30);
  if (*(int *)(this + 0x34) - iVar1 >> 2 != 0) {
    uVar2 = 0;
    do {
      VBO_Pool::Release((VBO_Pool *)vbopool,*(VBO_Instance **)(uVar2 * 4 + iVar1));
      iVar1 = *(int *)(this + 0x30);
      uVar2 = uVar2 + 1;
    } while (uVar2 < (uint)(*(int *)(this + 0x34) - iVar1 >> 2));
  }
  if (*(void **)(this + 0x50) != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    operator_delete(*(void **)(this + 0x50));
  }
  if (*(void **)(this + 0x40) != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    operator_delete(*(void **)(this + 0x40));
  }
  if (*(void **)(this + 0x30) != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    operator_delete(*(void **)(this + 0x30));
  }
  IceCore::RadixSort::~RadixSort((RadixSort *)(this + 0x18));
  std::
  vector<sys::gfx::GfxBatchRenderer::TransparentSorter::Item,std::allocator<sys::gfx::GfxBatchRenderer::TransparentSorter::Item>>
  ::~vector((vector<sys::gfx::GfxBatchRenderer::TransparentSorter::Item,std::allocator<sys::gfx::GfxBatchRenderer::TransparentSorter::Item>>
             *)(this + 0xc));
  if (*(void **)this != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    operator_delete(*(void **)this);
  }
  return this;
}



/* 0x000ccd48 sys::gfx::GfxBatchRenderer::~GfxBatchRenderer */

/* sys::gfx::GfxBatchRenderer::~GfxBatchRenderer() */

GfxBatchRenderer * __thiscall sys::gfx::GfxBatchRenderer::~GfxBatchRenderer(GfxBatchRenderer *this)

{
  *(undefined ***)this = &PTR__GfxBatchRenderer_1_0023ee90;
  TransparentSorter::~TransparentSorter((TransparentSorter *)(this + 8));
  *(undefined ***)this = &PTR__RefObj_1_0023e6e0;
  return this;
}



/* 0x000ccd8c sys::gfx::GfxBatchRenderer::~GfxBatchRenderer */

/* sys::gfx::GfxBatchRenderer::~GfxBatchRenderer() */

void __thiscall sys::gfx::GfxBatchRenderer::~GfxBatchRenderer(GfxBatchRenderer *this)

{
  *(undefined ***)this = &PTR__GfxBatchRenderer_1_0023ee90;
  TransparentSorter::~TransparentSorter((TransparentSorter *)(this + 8));
  *(undefined ***)this = &PTR__RefObj_1_0023e6e0;
                    /* WARNING: Subroutine does not return */
  operator_delete(this);
}



/* 0x000ccdd8 sys::gfx::GfxBatchRenderer::TransparentSorter::TransparentSorter */

/* sys::gfx::GfxBatchRenderer::TransparentSorter::TransparentSorter() */

void __thiscall
sys::gfx::GfxBatchRenderer::TransparentSorter::TransparentSorter(TransparentSorter *this)

{
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  IceCore::RadixSort::RadixSort((RadixSort *)(this + 0x18));
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x34) = 0;
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined4 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x44) = 0;
  *(undefined4 *)(this + 0x48) = 0;
                    /* WARNING: Subroutine does not return */
  operator_new(0xe100);
}



/* 0x000ccfd4 sys::gfx::GfxBatchRenderer::TransparentSorter::RemoveQuad */

/* sys::gfx::GfxBatchRenderer::TransparentSorter::RemoveQuad(sys::gfx::GfxBatchRenderer::Quad*) */

void __thiscall
sys::gfx::GfxBatchRenderer::TransparentSorter::RemoveQuad(TransparentSorter *this,Quad *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  Quad *local_24 [2];
  
  iVar3 = *(int *)(this + 0x10);
  puVar2 = (undefined4 *)(*(int *)(this + 0xc) + *(int *)param_1 * 0xb4);
  iVar1 = puVar2[1];
  *puVar2 = *(undefined4 *)(iVar3 + -0xb4);
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + -1;
    if (((int *)puVar2[1])[1] == 0) {
      (**(code **)(*(int *)puVar2[1] + 4))();
    }
    puVar2[1] = 0;
  }
  iVar1 = *(int *)(iVar3 + -0xb0);
  puVar2[1] = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  iVar1 = puVar2[2];
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + -1;
    if (((int *)puVar2[2])[1] == 0) {
      (**(code **)(*(int *)puVar2[2] + 4))();
    }
    puVar2[2] = 0;
  }
  iVar1 = *(int *)(iVar3 + -0xac);
  puVar2[2] = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  *(undefined1 *)(puVar2 + 3) = *(undefined1 *)(iVar3 + -0xa8);
  puVar2[4] = *(undefined4 *)(iVar3 + -0xa4);
  memcpy(puVar2 + 5,(void *)(iVar3 + -0xa0),0x90);
  puVar2[0x29] = *(undefined4 *)(iVar3 + -0x10);
  puVar2[0x2a] = *(undefined4 *)(iVar3 + -0xc);
  puVar2[0x2b] = *(undefined4 *)(iVar3 + -8);
  puVar2[0x2c] = *(undefined4 *)(iVar3 + -4);
  **(int **)(*(int *)param_1 * 0xb4 + *(int *)(this + 0xc)) = *(int *)param_1;
  *(undefined4 *)(*(int *)param_1 * 4 + *(int *)this) = *(undefined4 *)(*(int *)(this + 4) + -4);
  iVar3 = *(int *)(this + 0x10);
  *(int *)(this + 0x10) = iVar3 + -0xb4;
  piVar4 = (int *)(iVar3 + -0xac);
  iVar1 = *piVar4;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + -1;
    if (((int *)*piVar4)[1] == 0) {
      (**(code **)(*(int *)*piVar4 + 4))();
    }
    *piVar4 = 0;
  }
  piVar4 = (int *)(iVar3 + -0xb0);
  iVar1 = *piVar4;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + -1;
    if (((int *)*piVar4)[1] == 0) {
      (**(code **)(*(int *)*piVar4 + 4))();
    }
    *piVar4 = 0;
  }
  *(int *)(this + 4) = *(int *)(this + 4) + -4;
  if (quadpool._4_4_ == quadpool._8_4_) {
    local_24[0] = param_1;
    std::vector<sys::gfx::GfxBatchRenderer::Quad*,std::allocator<sys::gfx::GfxBatchRenderer::Quad*>>
    ::_M_insert_aux((vector<sys::gfx::GfxBatchRenderer::Quad*,std::allocator<sys::gfx::GfxBatchRenderer::Quad*>>
                     *)quadpool,quadpool._4_4_,local_24);
  }
  else {
    if (quadpool._4_4_ == 0) {
      quadpool._4_4_ = 0;
    }
    else {
      *(Quad **)quadpool._4_4_ = param_1;
    }
    quadpool._4_4_ = quadpool._4_4_ + 4;
  }
  return;
}



/* 0x000cd14c sys::gfx::GfxBatchRenderer::RemoveQuad */

/* sys::gfx::GfxBatchRenderer::RemoveQuad(sys::gfx::GfxBatchRenderer::Quad*) */

void __thiscall sys::gfx::GfxBatchRenderer::RemoveQuad(GfxBatchRenderer *this,Quad *param_1)

{
  TransparentSorter::RemoveQuad((TransparentSorter *)(this + 8),param_1);
  return;
}



/* 0x000cdae0 sys::gfx::GfxBatchRenderer::TransparentSorter::AddQuad */

/* WARNING: Removing unreachable block (ram,0x000ddb72) */
/* WARNING: Removing unreachable block (ram,0x000ddb80) */
/* sys::gfx::GfxBatchRenderer::TransparentSorter::AddQuad(sys::gfx::GfxBatchRenderer::Material
   const&, float) */

int * __thiscall
sys::gfx::GfxBatchRenderer::TransparentSorter::AddQuad
          (TransparentSorter *this,Material *param_1,float param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  undefined4 local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined1 local_c8;
  undefined4 local_c4;
  undefined1 auStack_c0 [144];
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  
  if ((int)(quadpool._4_4_ - quadpool._0_4_) >> 2 == 0) {
                    /* WARNING: Subroutine does not return */
    operator_new(4);
  }
  quadpool._4_4_ = quadpool._4_4_ + -4;
  piVar1 = *(int **)quadpool._4_4_;
  *piVar1 = (*(int *)(this + 0x10) - *(int *)(this + 0xc) >> 2) * -0x5b05b05b;
  local_d4 = 0;
  local_c8 = 1;
  local_d0 = 0;
  local_cc = 0;
  local_c4 = 0;
  uStack_24 = 0;
  puVar3 = *(undefined4 **)(this + 0x10);
  local_30 = 0;
  local_2c = 0;
  local_28 = 0;
  if (puVar3 == *(undefined4 **)(this + 0x14)) {
    std::
    vector<sys::gfx::GfxBatchRenderer::TransparentSorter::Item,std::allocator<sys::gfx::GfxBatchRenderer::TransparentSorter::Item>>
    ::_M_insert_aux((vector<sys::gfx::GfxBatchRenderer::TransparentSorter::Item,std::allocator<sys::gfx::GfxBatchRenderer::TransparentSorter::Item>>
                     *)(this + 0xc),puVar3,&local_d4);
  }
  else {
    if (puVar3 == (undefined4 *)0x0) {
      iVar2 = 0;
    }
    else {
      *puVar3 = 0;
      puVar3[1] = 0;
      puVar3[2] = 0;
      *(undefined1 *)(puVar3 + 3) = 1;
      puVar3[4] = 0;
      memcpy(puVar3 + 5,auStack_c0,0x90);
      puVar3[0x29] = local_30;
      puVar3[0x2a] = local_2c;
      puVar3[0x2b] = local_28;
      puVar3[0x2c] = uStack_24;
      iVar2 = *(int *)(this + 0x10);
    }
    *(int *)(this + 0x10) = iVar2 + 0xb4;
  }
  Material::~Material((Material *)&local_d0);
  iVar4 = *(int *)(this + 0x10);
  *(int **)(iVar4 + -0xb4) = piVar1;
  piVar5 = (int *)(iVar4 + -0xb0);
  iVar2 = *piVar5;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + -1;
    if (((int *)*piVar5)[1] == 0) {
      (**(code **)(*(int *)*piVar5 + 4))();
    }
    *piVar5 = 0;
  }
  iVar2 = *(int *)param_1;
  *piVar5 = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  piVar5 = (int *)(iVar4 + -0xac);
  iVar2 = *piVar5;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + -1;
    if (((int *)*piVar5)[1] == 0) {
      (**(code **)(*(int *)*piVar5 + 4))();
    }
    *piVar5 = 0;
  }
  iVar2 = *(int *)(param_1 + 4);
  *piVar5 = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  *(Material *)(iVar4 + -0xa8) = param_1[8];
  *(undefined4 *)(iVar4 + -0xa4) = *(undefined4 *)(param_1 + 0xc);
  local_d4 = GenerateSortValue(this,param_1,param_2);
  puVar3 = *(undefined4 **)(this + 4);
  if (puVar3 == *(undefined4 **)(this + 8)) {
    std::vector<unsigned_int,std::allocator<unsigned_int>>::_M_insert_aux
              ((vector<unsigned_int,std::allocator<unsigned_int>> *)this,puVar3,&local_d4);
  }
  else {
    if (puVar3 == (undefined4 *)0x0) {
      iVar2 = 0;
    }
    else {
      *puVar3 = local_d4;
      iVar2 = *(int *)(this + 4);
    }
    *(int *)(this + 4) = iVar2 + 4;
  }
  return piVar1;
}



/* 0x000cdca8 sys::gfx::GfxBatchRenderer::AddQuad */

/* sys::gfx::GfxBatchRenderer::AddQuad(sys::gfx::GfxBatchRenderer::Material const&, float) */

void __thiscall
sys::gfx::GfxBatchRenderer::AddQuad(GfxBatchRenderer *this,Material *param_1,float param_2)

{
  TransparentSorter::AddQuad((TransparentSorter *)(this + 8),param_1,param_2);
  return;
}



/* 0x000cdda0 sys::gfx::GfxBatchRenderer::TransparentSorter::AddLight */

/* sys::gfx::GfxBatchRenderer::TransparentSorter::AddLight(sys::gfx::GfxLight*) */

void __thiscall
sys::gfx::GfxBatchRenderer::TransparentSorter::AddLight(TransparentSorter *this,GfxLight *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  GfxLight *local_c [3];
  
  puVar1 = *(undefined4 **)(this + 0x54);
  if (puVar1 == *(undefined4 **)(this + 0x58)) {
    local_c[0] = param_1;
    std::vector<sys::gfx::GfxLight*,std::allocator<sys::gfx::GfxLight*>>::_M_insert_aux
              ((vector<sys::gfx::GfxLight*,std::allocator<sys::gfx::GfxLight*>> *)(this + 0x50),
               puVar1,local_c);
  }
  else {
    if (puVar1 == (undefined4 *)0x0) {
      iVar2 = 0;
    }
    else {
      *puVar1 = param_1;
      iVar2 = *(int *)(this + 0x54);
    }
    *(int *)(this + 0x54) = iVar2 + 4;
  }
  return;
}



/* 0x000ce554 sys::gfx::GfxBatchRenderer::TransparentSorter::renderBatch */

/* sys::gfx::GfxBatchRenderer::TransparentSorter::renderBatch(sys::gfx::GfxBatchRenderer::TransparentSorter::Batch
   const&) */

void __thiscall
sys::gfx::GfxBatchRenderer::TransparentSorter::renderBatch(TransparentSorter *this,Batch *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  void *pvVar4;
  void *__dest;
  undefined4 local_38;
  undefined4 local_34;
  undefined1 local_30;
  undefined1 local_2f;
  undefined1 local_2e;
  undefined1 local_2d;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  
  glBindTexture(0xde1,*(undefined4 *)(*(int *)(param_1 + 0xc) + 0x34));
  if ((*(int *)(param_1 + 0x18) == 1) || (*(int *)(param_1 + 0x18) == 3)) {
    glBlendFunc(0x302,1);
  }
  else {
    glBlendFunc(0x302,0x303);
  }
  if (param_1[0x14] == (Batch)0x0) {
    glDisable(0xbe2);
    glDepthMask(1);
  }
  else {
    glEnable();
    glDepthMask(0);
  }
  iVar1 = *(int *)(param_1 + 8);
  pvVar4 = *(void **)(this + 0x40);
  iVar2 = *(int *)(this + 0x44) - (int)pvVar4 >> 3;
  if ((uint)(iVar2 * -0x55555555) < (uint)(iVar1 * 6)) {
    local_30 = 0;
    local_38 = 0;
    local_34 = 0;
    local_2c = 0;
    local_28 = 0;
    local_24 = 0;
    local_2f = 0;
    local_2e = 0;
    local_2d = 0;
    std::
    vector<sys::gfx::GfxBatchRenderer::Vertex,std::allocator<sys::gfx::GfxBatchRenderer::Vertex>>::
    _M_fill_insert((vector<sys::gfx::GfxBatchRenderer::Vertex,std::allocator<sys::gfx::GfxBatchRenderer::Vertex>>
                    *)(this + 0x40),*(int *)(this + 0x44),iVar1 * 6 + iVar2 * 0x55555555,&local_38);
    pvVar4 = *(void **)(this + 0x40);
    iVar1 = *(int *)(param_1 + 8);
  }
  uVar3 = 0;
  __dest = pvVar4;
  if (iVar1 != 0) {
    do {
      memcpy(__dest,(void *)(*(int *)(this + 0xc) +
                             *(int *)((uVar3 + *(int *)(param_1 + 4)) * 4 + *(int *)param_1) * 0xb4
                            + 0x14),0x90);
      uVar3 = uVar3 + 1;
      __dest = (void *)((int)__dest + 0x90);
    } while (uVar3 < *(uint *)(param_1 + 8));
  }
  glVertexPointer(3,0x1406,0x18,(int)pvVar4 + 0xc);
  glTexCoordPointer(2,0x1406,0x18,pvVar4);
  glColorPointer(4,0x1401,0x18,(int)pvVar4 + 8);
  glDrawArrays(4,0,*(int *)(param_1 + 8) * 6);
  return;
}



/* 0x000ce694 sys::gfx::GfxBatchRenderer::TransparentSorter::renderBumpMapBatch */

/* sys::gfx::GfxBatchRenderer::TransparentSorter::renderBumpMapBatch(sys::gfx::GfxBatchRenderer::TransparentSorter::Batch
   const&) */

void __thiscall
sys::gfx::GfxBatchRenderer::TransparentSorter::renderBumpMapBatch
          (TransparentSorter *this,Batch *param_1)

{
  uchar uVar1;
  uchar uVar2;
  uchar uVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  int local_3c;
  int local_38;
  Batch local_34;
  undefined4 local_30;
  
  local_48 = *(undefined4 *)param_1;
  local_3c = *(int *)(param_1 + 0xc);
  local_44 = *(undefined4 *)(param_1 + 4);
  local_40 = *(undefined4 *)(param_1 + 8);
  if (local_3c != 0) {
    *(int *)(local_3c + 4) = *(int *)(local_3c + 4) + 1;
  }
  local_38 = *(int *)(param_1 + 0x10);
  if (local_38 != 0) {
    *(int *)(local_38 + 4) = *(int *)(local_38 + 4) + 1;
  }
  local_34 = param_1[0x14];
  local_30 = 0;
  uVar4 = __mulsf3(GfxLight::_ambient._0_4_,0x437f0000);
  __addsf3(uVar4,0x3f000000);
  uVar1 = __fixunssfsi();
  uVar4 = __mulsf3(GfxLight::_ambient._4_4_,0x437f0000);
  __addsf3(uVar4,0x3f000000);
  uVar2 = __fixunssfsi();
  uVar4 = __mulsf3(GfxLight::_ambient._8_4_,0x437f0000);
  __addsf3(uVar4,0x3f000000);
  uVar3 = __fixunssfsi();
  uVar5 = 0;
  if (*(int *)(param_1 + 8) != 0) {
    do {
      SetQuadColor(this,*(Quad **)(*(int *)((uVar5 + *(int *)(param_1 + 4)) * 4 + *(int *)param_1) *
                                   0xb4 + *(int *)(this + 0xc)),uVar1,uVar2,uVar3,0xff);
      uVar5 = uVar5 + 1;
    } while (uVar5 < *(uint *)(param_1 + 8));
  }
  renderBatch(this,(Batch *)&local_48);
  Material::~Material((Material *)&local_3c);
  gatherLights(this,param_1);
  renderBumpMap(this,param_1);
  glActiveTexture(0x84c1);
  glClientActiveTexture(0x84c1);
  glDisable(0xde1);
  glDisableClientState(0x8078);
  glActiveTexture(0x84c0);
  glClientActiveTexture(0x84c0);
  glTexEnvi(0x2300,0x2200,0x2100);
  return;
}



/* 0x000ce7ec sys::gfx::GfxBatchRenderer::TransparentSorter::renderLightBatch */

/* sys::gfx::GfxBatchRenderer::TransparentSorter::renderLightBatch(sys::gfx::GfxBatchRenderer::TransparentSorter::Batch
   const&) */

void __thiscall
sys::gfx::GfxBatchRenderer::TransparentSorter::renderLightBatch
          (TransparentSorter *this,Batch *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined1 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined1 local_b0;
  undefined1 local_af;
  undefined1 local_ae;
  undefined1 local_ad;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 uStack_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 uStack_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 local_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined1 uStack_50;
  undefined1 uStack_4f;
  undefined1 uStack_4e;
  undefined1 uStack_4d;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  
  if ((this[0x4d] != (TransparentSorter)0x0) &&
     (((iVar1 = __aeabi_fcmpeq(GfxLight::_ambient._0_4_,0x3f800000), iVar1 == 0 ||
       (iVar1 = __aeabi_fcmpeq(GfxLight::_ambient._4_4_,0x3f800000), iVar1 == 0)) ||
      (iVar1 = __aeabi_fcmpeq(GfxLight::_ambient._8_4_,0x3f800000), iVar1 == 0)))) {
    glViewport(0,0,*(undefined4 *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x98),
               *(undefined4 *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x9c));
    glBindFramebufferOES(0x8d40,*(undefined4 *)(this + 0x5c));
    glClearColor(GfxLight::_ambient._0_4_,GfxLight::_ambient._4_4_,GfxLight::_ambient._8_4_,
                 0x3f800000);
    glClear(0x4000);
    glMatrixMode(0x1700);
    glPushMatrix();
    glLoadIdentity();
    iVar1 = EngineBase::GetPlatform
                      ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4));
    if ((iVar1 == 1) ||
       (iVar1 = EngineBase::GetPlatform
                          ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4)),
       iVar1 == 4)) {
      glScalef(0x3e800000,0x3f800000,0x3f800000);
    }
    renderBatch(this,param_1);
    glPopMatrix();
    glBindFramebufferOES(0x8d40,*(undefined4 *)(this + 100));
    glViewport(*(undefined4 *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0xa0),
               *(undefined4 *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0xa4),
               *(undefined4 *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x98),
               *(undefined4 *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x9c));
    glBindTexture(0xde1,*(undefined4 *)(this + 0x60));
    glBlendFunc(0x306,0);
    glEnable(0xbe2);
    glDepthMask(0);
    iVar1 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance;
    uVar6 = *(undefined4 *)
             (*(int *)(this + 0xc) +
              *(int *)((*(int *)(param_1 + 4) + *(int *)(param_1 + 8) + 0x3fffffff) * 4 +
                      *(int *)param_1) * 0xb4 + 0x28);
    uVar2 = __floatsisf(*(undefined4 *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x90));
    uVar3 = EngineBase::AutoHighResScale((EngineBase *)(iVar1 + 4));
    uVar2 = __mulsf3(uVar3,uVar2);
    iVar1 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance;
    uVar3 = __floatsisf(*(undefined4 *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x94));
    uVar4 = EngineBase::AutoHighResScale((EngineBase *)(iVar1 + 4));
    uVar3 = __mulsf3(uVar4,uVar3);
    iVar1 = EngineBase::GetPlatform
                      ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4));
    if ((iVar1 == 1) ||
       (iVar1 = EngineBase::GetPlatform
                          ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4)),
       iVar1 == 4)) {
      iVar1 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance;
      uVar4 = __floatsisf(*(undefined4 *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x94)
                         );
      uVar4 = __mulsf3(uVar4,0x3a800000);
      uVar5 = __floatsisf(*(undefined4 *)(iVar1 + 0x90));
      local_a0 = __mulsf3(uVar5,0x3a800000);
    }
    else {
      local_a0 = 0x3f200000;
      uVar4 = 0x3f700000;
    }
    local_c0 = 1;
    uStack_1c = 0;
    local_c8 = 0;
    local_c4 = 0;
    local_bc = 0;
    local_28 = 0;
    local_24 = 0;
    local_20 = 0;
    uStack_98 = 0xffffffff;
    local_b8 = 0;
    local_ac = 0;
    local_a8 = 0;
    local_b0 = 0xff;
    local_af = 0xff;
    local_ae = 0xff;
    local_ad = 0xff;
    local_90 = 0;
    local_88 = 0;
    local_84 = 0;
    local_7c = 0;
    local_54 = 0;
    uStack_80 = 0xffffffff;
    uStack_4f = 0xff;
    uStack_4e = 0xff;
    uStack_4d = 0xff;
    uStack_50 = 0xff;
    uStack_68 = 0xffffffff;
    uStack_60 = 0;
    local_40 = 0;
    uStack_3c = 0;
    uStack_38 = 0xffffffff;
    local_34 = 0;
    local_b4 = uVar4;
    local_a4 = uVar6;
    local_9c = uVar4;
    local_94 = uVar2;
    local_8c = uVar6;
    local_78 = uVar3;
    local_74 = uVar6;
    local_70 = local_a0;
    uStack_6c = uVar4;
    local_64 = uVar2;
    uStack_5c = uVar6;
    local_58 = local_a0;
    uStack_4c = uVar2;
    uStack_48 = uVar3;
    uStack_44 = uVar6;
    uStack_30 = uVar3;
    uStack_2c = uVar6;
    glVertexPointer(3,0x1406,0x18,&local_ac);
    glTexCoordPointer(2,0x1406,0x18,&local_b8);
    glColorPointer(4,0x1401,0x18,&local_b0);
    glDrawArrays(4,0,6);
    Material::~Material((Material *)&local_c8);
  }
  return;
}



/* 0x000ceaa0 sys::gfx::GfxBatchRenderer::TransparentSorter::Render */

/* WARNING: Removing unreachable block (ram,0x000deb34) */
/* WARNING: Removing unreachable block (ram,0x000deb42) */
/* WARNING: Removing unreachable block (ram,0x000deb48) */
/* sys::gfx::GfxBatchRenderer::TransparentSorter::Render() */

void __thiscall sys::gfx::GfxBatchRenderer::TransparentSorter::Render(TransparentSorter *this)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint *local_44;
  uint local_40;
  int local_3c;
  int *local_38;
  int *local_34;
  undefined1 local_30;
  int local_2c;
  
  if ((this[0x4d] != (TransparentSorter)0x0) && (*(int *)(this + 0x60) == 0)) {
    setupFBO(this);
  }
  uVar4 = *(int *)(this + 4) - *(int *)this >> 2;
  if (uVar4 != 0) {
    IceCore::RadixSort::Sort((RadixSort *)(this + 0x18),*(int *)this,uVar4,1);
    puVar2 = *(uint **)(this + 0x1c);
    uVar3 = 0;
    do {
      iVar1 = getBatchLength(this,puVar2,uVar3,uVar4);
      iVar5 = *(int *)(this + 0xc) + puVar2[uVar3] * 0xb4;
      local_38 = *(int **)(iVar5 + 4);
      if (local_38 != (int *)0x0) {
        local_38[1] = local_38[1] + 1;
      }
      local_34 = *(int **)(iVar5 + 8);
      if (local_34 != (int *)0x0) {
        local_34[1] = local_34[1] + 1;
      }
      local_30 = *(undefined1 *)(iVar5 + 0xc);
      local_2c = *(int *)(iVar5 + 0x10);
      local_44 = puVar2;
      local_40 = uVar3;
      local_3c = iVar1;
      if (local_2c == 2) {
        renderBumpMapBatch(this,(Batch *)&local_44);
      }
      else if (local_2c == 3) {
        renderLightBatch(this,(Batch *)&local_44);
      }
      else {
        renderBatch(this,(Batch *)&local_44);
      }
      uVar3 = uVar3 + iVar1;
      if (local_34 != (int *)0x0) {
        local_34[1] = local_34[1] + -1;
        if (local_34[1] == 0) {
          (**(code **)(*local_34 + 4))();
        }
        local_34 = (int *)0x0;
      }
      if ((local_38 != (int *)0x0) && (local_38[1] = local_38[1] + -1, local_38[1] == 0)) {
        (**(code **)(*local_38 + 4))();
      }
    } while (uVar3 < uVar4);
  }
  return;
}



/* 0x000cebe4 sys::gfx::GfxBatchRenderer::Render */

/* sys::gfx::GfxBatchRenderer::Render() */

void __thiscall sys::gfx::GfxBatchRenderer::Render(GfxBatchRenderer *this)

{
  glEnable(0xb71);
  glDepthFunc(0x203);
  glDisable(0xb44);
  glDisable(0xbc0);
  glAlphaFunc(0x204,0);
  glClearColor(0,0,0,0x3f800000);
  TransparentSorter::Render((TransparentSorter *)(this + 8));
  glBindBuffer(0x8892,0);
  return;
}



/* 0x000cec40 sys::gfx::GfxFontNumber::~GfxFontNumber */

/* sys::gfx::GfxFontNumber::~GfxFontNumber() */

GfxFontNumber * __thiscall sys::gfx::GfxFontNumber::~GfxFontNumber(GfxFontNumber *this)

{
  GfxFontNumber *pGVar1;
  int iVar2;
  void *pvVar3;
  undefined4 *puVar4;
  undefined1 auStack_1c [4];
  
  *(undefined ***)this = &PTR__GfxFontNumber_1_0023eeb8;
  pGVar1 = *(GfxFontNumber **)(this + 0x98);
  if (pGVar1 != this + 0x98) {
    pvVar3 = *(void **)(this + 0x9c);
    if (*(int **)((int)pvVar3 + 8) != (int *)0x0) {
      (**(code **)(**(int **)((int)pvVar3 + 8) + 4))();
      pvVar3 = *(void **)(this + 0x9c);
    }
    FUN_001cbe6c(pvVar3);
                    /* WARNING: Subroutine does not return */
    operator_delete(pvVar3);
  }
  puVar4 = (undefined4 *)(*(int *)(this + 0xa0) + -0xc);
  if (puVar4 != &DAT_0024ba20) {
    iVar2 = FUN_001fc7b0(*(int *)(this + 0xa0) + -4,0xffffffff);
    if (iVar2 < 1) {
      FUN_001ee4cc(puVar4,auStack_1c);
    }
    pGVar1 = *(GfxFontNumber **)(this + 0x98);
  }
  if (this + 0x98 != pGVar1) {
                    /* WARNING: Subroutine does not return */
    operator_delete(pGVar1);
  }
  Gfx::~Gfx((Gfx *)this);
  return this;
}



/* 0x000ced10 sys::gfx::GfxFontNumber::~GfxFontNumber */

/* sys::gfx::GfxFontNumber::~GfxFontNumber() */

void __thiscall sys::gfx::GfxFontNumber::~GfxFontNumber(GfxFontNumber *this)

{
  ~GfxFontNumber(this);
                    /* WARNING: Subroutine does not return */
  operator_delete(this);
}



/* 0x000ced24 sys::gfx::GfxFontNumber::SetNumber */

/* sys::gfx::GfxFontNumber::SetNumber(int) */

void __thiscall sys::gfx::GfxFontNumber::SetNumber(GfxFontNumber *this,int param_1)

{
  void *pvVar1;
  undefined1 auStack_34 [8];
  undefined1 auStack_2c [8];
  
  *(int *)(this + 0xa4) = param_1;
  if (*(GfxFontNumber **)(this + 0x98) == this + 0x98) {
    __aeabi_idivmod(param_1,10);
                    /* WARNING: Subroutine does not return */
    FUN_001ef628(auStack_2c,&DAT_0021c41c,auStack_34);
  }
  pvVar1 = *(void **)(this + 0x9c);
  if (*(int **)((int)pvVar1 + 8) != (int *)0x0) {
    (**(code **)(**(int **)((int)pvVar1 + 8) + 4))();
    pvVar1 = *(void **)(this + 0x9c);
  }
  FUN_001cbe6c(pvVar1);
                    /* WARNING: Subroutine does not return */
  operator_delete(pvVar1);
}



/* 0x000ceed8 sys::gfx::GfxFontNumber::GfxFontNumber */

/* sys::gfx::GfxFontNumber::GfxFontNumber(std::string const&, int, int) */

GfxFontNumber * __thiscall
sys::gfx::GfxFontNumber::GfxFontNumber(GfxFontNumber *this,string *param_1,int param_2,int param_3)

{
  Gfx::Gfx((Gfx *)this);
  *(undefined ***)this = &PTR__GfxFontNumber_1_0023eeb8;
  *(GfxFontNumber **)(this + 0x98) = this + 0x98;
  *(GfxFontNumber **)(this + 0x9c) = this + 0x98;
  FUN_001ef088(this + 0xa0,param_1);
  *(int *)(this + 0xa8) = param_2;
  *(int *)(this + 0xac) = param_3;
  SetNumber(this,0);
  return this;
}



/* 0x000cef58 sys::gfx::GfxLight::~GfxLight */

/* sys::gfx::GfxLight::~GfxLight() */

GfxLight * __thiscall sys::gfx::GfxLight::~GfxLight(GfxLight *this)

{
  *(undefined ***)this = &PTR__GfxLight_1_0023ef08;
  GfxBatchRenderer::TransparentSorter::RemoveLight
            ((TransparentSorter *)
             (Singleton<sys::gfx::GfxManager>::_GetHiddenPtr()::_instance + 0xc),this);
  Gfx::~Gfx((Gfx *)this);
  return this;
}



/* 0x000cef98 sys::gfx::GfxLight::~GfxLight */

/* sys::gfx::GfxLight::~GfxLight() */

void __thiscall sys::gfx::GfxLight::~GfxLight(GfxLight *this)

{
  ~GfxLight(this);
                    /* WARNING: Subroutine does not return */
  operator_delete(this);
}



/* 0x000cefac sys::gfx::GfxLight::GfxLight */

/* sys::gfx::GfxLight::GfxLight(sys::gfx::GfxLight::LightType) */

GfxLight * __thiscall sys::gfx::GfxLight::GfxLight(GfxLight *this,undefined4 param_2)

{
  int iVar1;
  
  Gfx::Gfx((Gfx *)this);
  *(undefined ***)this = &PTR__GfxLight_1_0023ef08;
  *(undefined4 *)(this + 0x98) = 0;
  *(undefined4 *)(this + 0x9c) = 0;
  *(undefined4 *)(this + 0xa0) = 0;
  *(undefined4 *)(this + 0xa4) = 0;
  *(undefined4 *)(this + 0xa8) = 0;
  *(undefined4 *)(this + 0xac) = 0xbf800000;
  *(undefined4 *)(this + 0xb0) = 0x43480000;
  *(undefined4 *)(this + 0xb4) = param_2;
  iVar1 = Singleton<sys::gfx::GfxManager>::_GetHiddenPtr()::_instance;
  this[0xb8] = (GfxLight)0x1;
  GfxBatchRenderer::TransparentSorter::AddLight((TransparentSorter *)(iVar1 + 0xc),this);
  return this;
}



/* 0x000cf020 sys::gfx::GfxManager::Render */

/* sys::gfx::GfxManager::Render() */

void __thiscall sys::gfx::GfxManager::Render(GfxManager *this)

{
  GfxManager *pGVar1;
  
  for (pGVar1 = *(GfxManager **)(this + 0x74); pGVar1 != this + 0x74;
      pGVar1 = *(GfxManager **)pGVar1) {
    (**(code **)(**(int **)(pGVar1 + 8) + 0x30))();
  }
  GfxBatchRenderer::Render((GfxBatchRenderer *)(this + 4));
  return;
}



/* 0x000cf044 sys::gfx::GfxManager::Add */

/* sys::gfx::GfxManager::Add(sys::gfx::Gfx*) */

void sys::gfx::GfxManager::Add(Gfx *param_1)

{
                    /* WARNING: Subroutine does not return */
  operator_new(0xc);
}



/* 0x000cf064 sys::gfx::GfxManager::Remove */

/* sys::gfx::GfxManager::Remove(sys::gfx::Gfx*) */

void __thiscall sys::gfx::GfxManager::Remove(GfxManager *this,Gfx *param_1)

{
  GfxManager *pGVar1;
  GfxManager *pGVar2;
  GfxManager *pGVar3;
  Gfx *local_24 [2];
  
  pGVar2 = this + 0x74;
  if (*(GfxManager **)(this + 0x74) != pGVar2) {
    pGVar1 = *(GfxManager **)(this + 0x74);
    pGVar3 = pGVar2;
    while( true ) {
      local_24[0] = param_1;
      if (*(Gfx **)(pGVar1 + 8) == param_1) {
        if ((GfxManager *)local_24 != pGVar1 + 8) {
          FUN_001cbe6c(pGVar1);
                    /* WARNING: Subroutine does not return */
          operator_delete(pGVar1);
        }
        pGVar3 = pGVar1;
      }
      if (pGVar2 == *(GfxManager **)pGVar1) break;
      pGVar1 = *(GfxManager **)pGVar1;
    }
    if (pGVar2 != pGVar3) {
      FUN_001cbe6c(pGVar3);
                    /* WARNING: Subroutine does not return */
      operator_delete(pGVar3);
    }
  }
  return;
}



/* 0x000cf0c8 sys::gfx::GfxSprite::Render */

/* sys::gfx::GfxSprite::Render() */

void sys::gfx::GfxSprite::Render(void)

{
  return;
}



/* 0x000cf0cc sys::gfx::GfxSprite::SetTextureCoords */

/* sys::gfx::GfxSprite::SetTextureCoords(float, float, float, float) */

void __thiscall
sys::gfx::GfxSprite::SetTextureCoords
          (GfxSprite *this,float param_1,float param_2,float param_3,float param_4)

{
  float fVar1;
  
  fVar1 = param_1;
  if (this[0xb0] != (GfxSprite)0x0) {
    fVar1 = param_3;
  }
  *(float *)(this + 0xb4) = fVar1;
  fVar1 = param_2;
  if (this[0xb1] != (GfxSprite)0x0) {
    fVar1 = param_4;
  }
  *(float *)(this + 0xb8) = fVar1;
  if (this[0xb0] != (GfxSprite)0x0) {
    param_3 = param_1;
  }
  *(float *)(this + 0xbc) = param_3;
  if (this[0xb1] != (GfxSprite)0x0) {
    param_4 = param_2;
  }
  *(float *)(this + 0xc0) = param_4;
  this[0x4d] = (GfxSprite)0x1;
  return;
}



/* 0x000cf10c sys::gfx::GfxSprite::SetMask */

/* sys::gfx::GfxSprite::SetMask(int, int, int, int) */

void __thiscall
sys::gfx::GfxSprite::SetMask(GfxSprite *this,int param_1,int param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  float fVar3;
  float fVar4;
  uint uVar5;
  float fVar6;
  float fVar7;
  int iVar8;
  
  uVar1 = __floatsisf(param_3);
  *(undefined4 *)(this + 0xa8) = uVar1;
  uVar1 = __floatsisf(param_4);
  *(undefined4 *)(this + 0xac) = uVar1;
  uVar1 = __floatsisf(param_1);
  iVar8 = *(int *)(this + 0x98);
  if (*(char *)(iVar8 + 0x10) == '\0') {
    uVar2 = __floatunsisf(*(uint *)(iVar8 + 0x1c));
    uVar2 = __divsf3(0x3f800000,uVar2);
    fVar3 = (float)__mulsf3(uVar1,uVar2);
    uVar1 = __floatsisf(param_1 + param_3);
    fVar4 = (float)__mulsf3(uVar1,uVar2);
    uVar5 = *(uint *)(iVar8 + 0x20);
  }
  else {
    uVar2 = __floatunsisf(*(uint *)(iVar8 + 0x1c) >> 1);
    uVar2 = __divsf3(0x3f800000,uVar2);
    fVar3 = (float)__mulsf3(uVar2,uVar1);
    uVar1 = __floatsisf(param_1 + param_3);
    fVar4 = (float)__mulsf3(uVar1,uVar2);
    uVar5 = *(uint *)(iVar8 + 0x20) >> 1;
  }
  uVar1 = __floatunsisf(uVar5);
  uVar2 = __floatsisf(param_2);
  fVar6 = (float)__divsf3(uVar2,uVar1);
  uVar2 = __floatsisf(param_2 + param_4);
  fVar7 = (float)__divsf3(uVar2,uVar1);
  SetTextureCoords(this,fVar3,fVar6,fVar4,fVar7);
  this[0x4d] = (GfxSprite)0x1;
  return;
}



/* 0x000cf1e8 sys::gfx::GfxSprite::setBlendMode */

/* sys::gfx::GfxSprite::setBlendMode(sys::gfx::GfxBatchRenderer::Material::BlendTypeEnum) */

void __thiscall sys::gfx::GfxSprite::setBlendMode(GfxSprite *this,int param_2)

{
  if (*(int *)(this + 0xc4) != param_2) {
    *(int *)(this + 0xc4) = param_2;
    if (*(Quad **)(this + 200) != (Quad *)0x0) {
      GfxBatchRenderer::RemoveQuad
                ((GfxBatchRenderer *)
                 (Singleton<sys::gfx::GfxManager>::_GetHiddenPtr()::_instance + 4),
                 *(Quad **)(this + 200));
      *(undefined4 *)(this + 200) = 0;
    }
    this[0x4d] = (GfxSprite)0x1;
  }
  return;
}



/* 0x000cf21c sys::gfx::GfxSprite::playAnim */

/* sys::gfx::GfxSprite::playAnim(unsigned int) */

void __thiscall sys::gfx::GfxSprite::playAnim(GfxSprite *this,uint param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  
  piVar5 = *(int **)(this + 0xcc);
  if (piVar5 != (int *)0x0) {
    *(undefined4 *)(this + 0xd0) = 0;
    *(uint *)(this + 0xd4) = param_1;
    *(undefined4 *)(this + 0xd8) = 0;
    iVar2 = param_1 * 0x10;
    uVar3 = *(undefined4 *)(*(int *)(*piVar5 + iVar2 + 4) + 4);
    iVar4 = *(int *)(this + 0x98);
    __udivsi3(*(undefined4 *)(iVar4 + 0x1c),2 - (uint)(*(char *)(iVar4 + 0x10) == '\0'));
    uVar1 = __floatunsisf();
    uVar1 = __divsf3(uVar3,uVar1);
    *(undefined4 *)(this + 0xb4) = uVar1;
    uVar3 = *(undefined4 *)(*(int *)(*piVar5 + iVar2 + 4) + 8);
    __udivsi3(*(undefined4 *)(iVar4 + 0x20),2 - (uint)(*(char *)(iVar4 + 0x10) == '\0'));
    uVar1 = __floatunsisf();
    uVar1 = __divsf3(uVar3,uVar1);
    *(undefined4 *)(this + 0xb8) = uVar1;
    uVar3 = *(undefined4 *)(*(int *)(*piVar5 + iVar2 + 4) + 0xc);
    __udivsi3(*(undefined4 *)(iVar4 + 0x1c),2 - (uint)(*(char *)(iVar4 + 0x10) == '\0'));
    uVar1 = __floatunsisf();
    uVar1 = __divsf3(uVar3,uVar1);
    *(undefined4 *)(this + 0xbc) = uVar1;
    uVar3 = *(undefined4 *)(*(int *)(*piVar5 + iVar2 + 4) + 0x10);
    __udivsi3(*(undefined4 *)(iVar4 + 0x20),2 - (uint)(*(char *)(iVar4 + 0x10) == '\0'));
    uVar1 = __floatunsisf();
    uVar1 = __divsf3(uVar3,uVar1);
    *(undefined4 *)(this + 0xc0) = uVar1;
    this[0x4d] = (GfxSprite)0x1;
    this[0xdc] = (GfxSprite)0x1;
  }
  return;
}



/* 0x000cf2f8 sys::gfx::GfxSprite::animTick */

/* sys::gfx::GfxSprite::animTick(float) */

void __thiscall sys::gfx::GfxSprite::animTick(GfxSprite *this,float param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  
  piVar1 = *(int **)(this + 0xcc);
  if (piVar1 != (int *)0x0) {
    iVar9 = *(int *)(this + 0xd8);
    iVar6 = *(int *)(this + 0xd4) * 0x10;
    if (iVar9 != (*(int *)(*piVar1 + iVar6 + 8) - *(int *)(*piVar1 + iVar6 + 4) >> 2) * -0x33333333)
    {
      uVar2 = __addsf3(param_1,*(undefined4 *)(this + 0xd0));
      *(undefined4 *)(this + 0xd0) = uVar2;
      uVar7 = *(undefined4 *)(iVar9 * 0x14 + *(int *)(*piVar1 + iVar6 + 4));
      iVar3 = __aeabi_fcmpgt(uVar2,uVar7);
      while (iVar3 != 0) {
        uVar2 = __subsf3(uVar2,uVar7);
        iVar9 = iVar9 + 1;
        *(undefined4 *)(this + 0xd0) = uVar2;
        *(int *)(this + 0xd8) = iVar9;
        piVar5 = (int *)(*piVar1 + iVar6);
        iVar3 = piVar5[1];
        if (iVar9 == (piVar5[2] - iVar3 >> 2) * -0x33333333) {
          if (*piVar5 == 0) {
            this[0xdc] = (GfxSprite)0x0;
            return;
          }
          *(undefined4 *)(this + 0xd8) = 0;
          iVar10 = 0;
          iVar9 = 0;
          iVar3 = *(int *)(*piVar1 + iVar6 + 4);
        }
        else {
          iVar10 = iVar9 * 0x14;
        }
        iVar8 = *(int *)(this + 0x98);
        uVar4 = *(undefined4 *)(iVar3 + iVar10 + 4);
        __udivsi3(*(undefined4 *)(iVar8 + 0x1c),2 - (uint)(*(char *)(iVar8 + 0x10) == '\0'));
        uVar7 = __floatunsisf();
        uVar7 = __divsf3(uVar4,uVar7);
        *(undefined4 *)(this + 0xb4) = uVar7;
        uVar4 = *(undefined4 *)(*(int *)(*piVar1 + iVar6 + 4) + iVar10 + 8);
        __udivsi3(*(undefined4 *)(iVar8 + 0x20),2 - (uint)(*(char *)(iVar8 + 0x10) == '\0'));
        uVar7 = __floatunsisf();
        uVar7 = __divsf3(uVar4,uVar7);
        *(undefined4 *)(this + 0xb8) = uVar7;
        uVar4 = *(undefined4 *)(*(int *)(*piVar1 + iVar6 + 4) + iVar10 + 0xc);
        __udivsi3(*(undefined4 *)(iVar8 + 0x1c),2 - (uint)(*(char *)(iVar8 + 0x10) == '\0'));
        uVar7 = __floatunsisf();
        uVar7 = __divsf3(uVar4,uVar7);
        *(undefined4 *)(this + 0xbc) = uVar7;
        uVar4 = *(undefined4 *)(*(int *)(*piVar1 + iVar6 + 4) + iVar10 + 0x10);
        __udivsi3(*(undefined4 *)(iVar8 + 0x20),2 - (uint)(*(char *)(iVar8 + 0x10) == '\0'));
        uVar7 = __floatunsisf();
        uVar7 = __divsf3(uVar4,uVar7);
        *(undefined4 *)(this + 0xc0) = uVar7;
        this[0x4d] = (GfxSprite)0x1;
        uVar7 = *(undefined4 *)(*(int *)(*piVar1 + iVar6 + 4) + iVar10);
        iVar3 = __aeabi_fcmplt(uVar7,uVar2);
      }
    }
  }
  return;
}



/* 0x000cf4ac sys::gfx::GfxSprite::GfxSprite */

/* sys::gfx::GfxSprite::GfxSprite(std::string const&, std::string const&) */

GfxSprite * __thiscall
sys::gfx::GfxSprite::GfxSprite(GfxSprite *this,string *param_1,string *param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int *local_20;
  int *local_1c [2];
  
  Gfx::Gfx((Gfx *)this);
  *(undefined ***)this = &PTR__GfxSprite_1_0023ef58;
  *(undefined4 *)(this + 0x98) = 0;
  *(undefined4 *)(this + 0x9c) = 0;
  this[0xb0] = (GfxSprite)0x0;
  this[0xb1] = (GfxSprite)0x0;
  *(undefined4 *)(this + 0xc4) = 0;
  *(undefined4 *)(this + 200) = 0;
  *(undefined4 *)(this + 0xcc) = 0;
  *(undefined4 *)(this + 0xd0) = 0;
  *(undefined4 *)(this + 0xd4) = 0;
  *(undefined4 *)(this + 0xd8) = 0;
  this[0xdc] = (GfxSprite)0x0;
  res::ResourceImage::Create((ResourceImage *)&local_20,param_1,false);
  iVar2 = *(int *)(this + 0x98);
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + -1;
    if ((*(int **)(this + 0x98))[1] == 0) {
      (**(code **)(**(int **)(this + 0x98) + 4))();
    }
  }
  *(int **)(this + 0x98) = local_20;
  if ((local_20 == (int *)0x0) || (local_20[1] != 0)) {
    iVar2 = *(int *)(*(int *)param_2 + -0xc);
  }
  else {
    (**(code **)(*local_20 + 4))();
    iVar2 = *(int *)(*(int *)param_2 + -0xc);
  }
  if (iVar2 != 0) {
    res::ResourceImage::Create((ResourceImage *)local_1c,param_2,false);
    iVar2 = *(int *)(this + 0x9c);
    if (iVar2 != 0) {
      *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + -1;
      if ((*(int **)(this + 0x9c))[1] == 0) {
        (**(code **)(**(int **)(this + 0x9c) + 4))();
      }
    }
    *(int **)(this + 0x9c) = local_1c[0];
    if ((local_1c[0] != (int *)0x0) && (local_1c[0][1] == 0)) {
      (**(code **)(*local_1c[0] + 4))();
    }
  }
  iVar2 = *(int *)(this + 0x98);
  uVar4 = *(uint *)(iVar2 + 0x14);
  if (*(char *)(iVar2 + 0x10) == '\0') {
    uVar1 = *(undefined4 *)(iVar2 + 0x18);
    uVar3 = 1;
  }
  else {
    uVar1 = *(undefined4 *)(iVar2 + 0x18);
    uVar4 = uVar4 >> 1;
    uVar3 = 2;
  }
  iVar2 = __udivsi3(uVar1,uVar3);
  SetMask(this,0,0,uVar4,iVar2);
  iVar2 = *(int *)(this + 0x98);
  uVar1 = __udivsi3(*(undefined4 *)(iVar2 + 0x14),2 - (uint)(*(char *)(iVar2 + 0x10) == '\0'));
  *(undefined4 *)(this + 0xa0) = uVar1;
  uVar1 = __udivsi3(*(undefined4 *)(iVar2 + 0x18),2 - (uint)(*(char *)(iVar2 + 0x10) == '\0'));
  *(undefined4 *)(this + 0xa4) = uVar1;
  this[0x4d] = (GfxSprite)0x1;
  return this;
}



/* 0x000cf61c sys::gfx::GfxSprite::~GfxSprite */

/* sys::gfx::GfxSprite::~GfxSprite() */

GfxSprite * __thiscall sys::gfx::GfxSprite::~GfxSprite(GfxSprite *this)

{
  undefined4 *puVar1;
  void *pvVar2;
  void *pvVar3;
  uint uVar4;
  void *pvVar5;
  int iVar6;
  void *pvVar7;
  undefined4 *puVar8;
  
  *(undefined ***)this = &PTR__GfxSprite_1_0023ef58;
  if (*(Quad **)(this + 200) != (Quad *)0x0) {
    GfxBatchRenderer::RemoveQuad
              ((GfxBatchRenderer *)(Singleton<sys::gfx::GfxManager>::_GetHiddenPtr()::_instance + 4)
               ,*(Quad **)(this + 200));
    *(undefined4 *)(this + 200) = 0;
  }
  puVar1 = *(undefined4 **)(this + 0xcc);
  if (puVar1 == (undefined4 *)0x0) {
    iVar6 = *(int *)(this + 0x9c);
    if (iVar6 != 0) {
      *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + -1;
      if ((*(int **)(this + 0x9c))[1] == 0) {
        (**(code **)(**(int **)(this + 0x9c) + 4))();
      }
      *(undefined4 *)(this + 0x9c) = 0;
    }
    iVar6 = *(int *)(this + 0x98);
    if (iVar6 != 0) {
      *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + -1;
      if ((*(int **)(this + 0x98))[1] == 0) {
        (**(code **)(**(int **)(this + 0x98) + 4))();
      }
      *(undefined4 *)(this + 0x98) = 0;
    }
    Gfx::~Gfx((Gfx *)this);
    return this;
  }
  pvVar3 = (void *)puVar1[1];
  pvVar7 = (void *)*puVar1;
  if (pvVar7 == pvVar3) goto LAB_000df792;
  puVar8 = (undefined4 *)((int)pvVar7 + 4);
  uVar4 = ((int)pvVar3 + (-0x10 - (int)pvVar7) & 0x7fU) >> 4;
  if ((void *)*puVar8 != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    operator_delete((void *)*puVar8);
  }
  pvVar5 = (void *)((int)pvVar7 + 0x10);
  if (pvVar3 != pvVar5) {
    if (uVar4 != 0) {
      if (uVar4 != 1) {
        if (uVar4 != 2) {
          if (uVar4 != 3) {
            if (uVar4 != 4) {
              if (uVar4 != 5) {
                if (uVar4 != 6) {
                  pvVar5 = *(void **)((int)puVar8 + ((int)pvVar5 - (int)pvVar7));
                  if (pvVar5 != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
                    operator_delete(pvVar5);
                  }
                  pvVar5 = (void *)((int)pvVar7 + 0x20);
                }
                pvVar2 = *(void **)((int)puVar8 + ((int)pvVar5 - (int)pvVar7));
                if (pvVar2 != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
                  operator_delete(pvVar2);
                }
                pvVar5 = (void *)((int)pvVar5 + 0x10);
              }
              pvVar2 = *(void **)((int)puVar8 + ((int)pvVar5 - (int)pvVar7));
              if (pvVar2 != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
                operator_delete(pvVar2);
              }
              pvVar5 = (void *)((int)pvVar5 + 0x10);
            }
            pvVar2 = *(void **)((int)puVar8 + ((int)pvVar5 - (int)pvVar7));
            if (pvVar2 != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
              operator_delete(pvVar2);
            }
            pvVar5 = (void *)((int)pvVar5 + 0x10);
          }
          pvVar2 = *(void **)((int)puVar8 + ((int)pvVar5 - (int)pvVar7));
          if (pvVar2 != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
            operator_delete(pvVar2);
          }
          pvVar5 = (void *)((int)pvVar5 + 0x10);
        }
        pvVar2 = *(void **)((int)puVar8 + ((int)pvVar5 - (int)pvVar7));
        if (pvVar2 != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
          operator_delete(pvVar2);
        }
        pvVar5 = (void *)((int)pvVar5 + 0x10);
      }
      pvVar2 = *(void **)((int)puVar8 + ((int)pvVar5 - (int)pvVar7));
      if (pvVar2 != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        operator_delete(pvVar2);
      }
      pvVar5 = (void *)((int)pvVar5 + 0x10);
      if (pvVar3 == pvVar5) goto LAB_000df78e;
    }
    do {
      pvVar2 = *(void **)((int)puVar8 + ((int)pvVar5 - (int)pvVar7));
      if (pvVar2 != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        operator_delete(pvVar2);
      }
      pvVar2 = *(void **)((int)puVar8 + (int)pvVar5 + (0x10 - (int)pvVar7));
      if (pvVar2 != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        operator_delete(pvVar2);
      }
      pvVar2 = *(void **)((int)puVar8 + (int)pvVar5 + (0x20 - (int)pvVar7));
      if (pvVar2 != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        operator_delete(pvVar2);
      }
      pvVar2 = *(void **)((int)puVar8 + (int)pvVar5 + (0x30 - (int)pvVar7));
      if (pvVar2 != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        operator_delete(pvVar2);
      }
      pvVar2 = *(void **)((int)puVar8 + (int)pvVar5 + (0x40 - (int)pvVar7));
      if (pvVar2 != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        operator_delete(pvVar2);
      }
      pvVar2 = *(void **)((int)puVar8 + (int)pvVar5 + (0x50 - (int)pvVar7));
      if (pvVar2 != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        operator_delete(pvVar2);
      }
      pvVar2 = *(void **)((int)puVar8 + (int)pvVar5 + (0x60 - (int)pvVar7));
      if (pvVar2 != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        operator_delete(pvVar2);
      }
      pvVar2 = *(void **)((int)puVar8 + (int)pvVar5 + (0x70 - (int)pvVar7));
      if (pvVar2 != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        operator_delete(pvVar2);
      }
      pvVar5 = (void *)((int)pvVar5 + 0x80);
    } while (pvVar3 != pvVar5);
  }
LAB_000df78e:
  pvVar7 = (void *)*puVar1;
LAB_000df792:
  if (pvVar7 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    operator_delete(puVar1);
  }
                    /* WARNING: Subroutine does not return */
  operator_delete(pvVar7);
}



/* 0x000cf828 sys::gfx::GfxSprite::~GfxSprite */

/* sys::gfx::GfxSprite::~GfxSprite() */

void __thiscall sys::gfx::GfxSprite::~GfxSprite(GfxSprite *this)

{
  ~GfxSprite(this);
                    /* WARNING: Subroutine does not return */
  operator_delete(this);
}



/* 0x000d0e74 sys::gfx::GfxSprite::loadAnim */

/* sys::gfx::GfxSprite::loadAnim(std::string const&) */

void sys::gfx::GfxSprite::loadAnim(string *param_1)

{
  void *pvVar1;
  void *pvVar2;
  uint uVar3;
  void *pvVar4;
  void *pvVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  
  puVar7 = *(undefined4 **)(param_1 + 0xcc);
  if (puVar7 == (undefined4 *)0x0) {
    *(undefined4 *)(param_1 + 0xd0) = 0;
    *(undefined4 *)(param_1 + 0xd4) = 0;
                    /* WARNING: Subroutine does not return */
    operator_new(0xc);
  }
  pvVar2 = (void *)puVar7[1];
  pvVar5 = (void *)*puVar7;
  if (pvVar5 == pvVar2) goto LAB_000e0fc2;
  puVar6 = (undefined4 *)((int)pvVar5 + 4);
  uVar3 = ((int)pvVar2 + (-0x10 - (int)pvVar5) & 0x7fU) >> 4;
  if ((void *)*puVar6 != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    operator_delete((void *)*puVar6);
  }
  pvVar4 = (void *)((int)pvVar5 + 0x10);
  if (pvVar2 != pvVar4) {
    if (uVar3 != 0) {
      if (uVar3 != 1) {
        if (uVar3 != 2) {
          if (uVar3 != 3) {
            if (uVar3 != 4) {
              if (uVar3 != 5) {
                if (uVar3 != 6) {
                  pvVar4 = *(void **)((int)puVar6 + ((int)pvVar4 - (int)pvVar5));
                  if (pvVar4 != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
                    operator_delete(pvVar4);
                  }
                  pvVar4 = (void *)((int)pvVar5 + 0x20);
                }
                pvVar1 = *(void **)((int)puVar6 + ((int)pvVar4 - (int)pvVar5));
                if (pvVar1 != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
                  operator_delete(pvVar1);
                }
                pvVar4 = (void *)((int)pvVar4 + 0x10);
              }
              pvVar1 = *(void **)((int)puVar6 + ((int)pvVar4 - (int)pvVar5));
              if (pvVar1 != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
                operator_delete(pvVar1);
              }
              pvVar4 = (void *)((int)pvVar4 + 0x10);
            }
            pvVar1 = *(void **)((int)puVar6 + ((int)pvVar4 - (int)pvVar5));
            if (pvVar1 != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
              operator_delete(pvVar1);
            }
            pvVar4 = (void *)((int)pvVar4 + 0x10);
          }
          pvVar1 = *(void **)((int)puVar6 + ((int)pvVar4 - (int)pvVar5));
          if (pvVar1 != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
            operator_delete(pvVar1);
          }
          pvVar4 = (void *)((int)pvVar4 + 0x10);
        }
        pvVar1 = *(void **)((int)puVar6 + ((int)pvVar4 - (int)pvVar5));
        if (pvVar1 != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
          operator_delete(pvVar1);
        }
        pvVar4 = (void *)((int)pvVar4 + 0x10);
      }
      pvVar1 = *(void **)((int)puVar6 + ((int)pvVar4 - (int)pvVar5));
      if (pvVar1 != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        operator_delete(pvVar1);
      }
      pvVar4 = (void *)((int)pvVar4 + 0x10);
      if (pvVar2 == pvVar4) goto LAB_000e0fc0;
    }
    do {
      pvVar1 = *(void **)((int)puVar6 + ((int)pvVar4 - (int)pvVar5));
      if (pvVar1 != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        operator_delete(pvVar1);
      }
      pvVar1 = *(void **)((int)puVar6 + (int)pvVar4 + (0x10 - (int)pvVar5));
      if (pvVar1 != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        operator_delete(pvVar1);
      }
      pvVar1 = *(void **)((int)puVar6 + (int)pvVar4 + (0x20 - (int)pvVar5));
      if (pvVar1 != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        operator_delete(pvVar1);
      }
      pvVar1 = *(void **)((int)puVar6 + (int)pvVar4 + (0x30 - (int)pvVar5));
      if (pvVar1 != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        operator_delete(pvVar1);
      }
      pvVar1 = *(void **)((int)puVar6 + (int)pvVar4 + (0x40 - (int)pvVar5));
      if (pvVar1 != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        operator_delete(pvVar1);
      }
      pvVar1 = *(void **)((int)puVar6 + (int)pvVar4 + (0x50 - (int)pvVar5));
      if (pvVar1 != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        operator_delete(pvVar1);
      }
      pvVar1 = *(void **)((int)puVar6 + (int)pvVar4 + (0x60 - (int)pvVar5));
      if (pvVar1 != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        operator_delete(pvVar1);
      }
      pvVar1 = *(void **)((int)puVar6 + (int)pvVar4 + (0x70 - (int)pvVar5));
      if (pvVar1 != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        operator_delete(pvVar1);
      }
      pvVar4 = (void *)((int)pvVar4 + 0x80);
    } while (pvVar2 != pvVar4);
  }
LAB_000e0fc0:
  pvVar5 = (void *)*puVar7;
LAB_000e0fc2:
  if (pvVar5 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    operator_delete(puVar7);
  }
                    /* WARNING: Subroutine does not return */
  operator_delete(pvVar5);
}



/* 0x000d128c sys::gfx::GfxSprite::ComputeWorldState */

/* WARNING: Removing unreachable block (ram,0x000e1760) */
/* WARNING: Removing unreachable block (ram,0x000e17d8) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* sys::gfx::GfxSprite::ComputeWorldState() */

void __thiscall sys::gfx::GfxSprite::ComputeWorldState(GfxSprite *this)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  float fVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  undefined4 uVar15;
  int *piVar16;
  int **ppiVar17;
  int **ppiVar18;
  float fVar19;
  GfxBatchRenderer *this_00;
  int *local_64;
  float local_60;
  float local_5c;
  int *local_48 [2];
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  int *piStack_28;
  
  Gfx::ComputeWorldState((Gfx *)this);
  if ((this[0x7c] == (GfxSprite)0x0) || (this[0x7b] == (GfxSprite)0x0)) {
    if (*(Quad **)(this + 200) != (Quad *)0x0) {
      GfxBatchRenderer::RemoveQuad
                ((GfxBatchRenderer *)
                 (Singleton<sys::gfx::GfxManager>::_GetHiddenPtr()::_instance + 4),
                 *(Quad **)(this + 200));
      *(undefined4 *)(this + 200) = 0;
    }
  }
  else {
    if (*(int *)(this + 200) == 0) {
      local_3c = *(float *)(this + 0xc4);
      local_48[0] = *(int **)(this + 0x98);
      this_00 = (GfxBatchRenderer *)
                (Singleton<sys::gfx::GfxManager>::_GetHiddenPtr()::_instance + 4);
      if (local_48[0] != (int *)0x0) {
        local_48[0][1] = local_48[0][1] + 1;
      }
      local_48[1] = *(int **)(this + 0x9c);
      if (local_48[1] != (int *)0x0) {
        local_48[1][1] = local_48[1][1] + 1;
      }
      local_40 = (float)CONCAT31(local_40._1_3_,1);
      uVar15 = GfxBatchRenderer::AddQuad(this_00,(Material *)local_48,*(float *)(this + 0x8c));
      *(undefined4 *)(this + 200) = uVar15;
      if (local_48[1] != (int *)0x0) {
        local_48[1][1] = local_48[1][1] + -1;
        if (local_48[1][1] == 0) {
          (**(code **)(*local_48[1] + 4))();
        }
        local_48[1] = (int *)0x0;
      }
      if ((local_48[0] != (int *)0x0) &&
         (iVar1 = local_48[0][1], local_48[0][1] = iVar1 + -1, iVar1 + -1 == 0)) {
        (**(code **)(*local_48[0] + 4))();
      }
    }
    ppiVar17 = local_48;
    iVar1 = Gfx::parent((Gfx *)this);
    if (iVar1 == 0) {
      uVar15 = __mulsf3(*(undefined4 *)(this + 0xa8),0x3f000000);
      uVar15 = __mulsf3(uVar15,*(undefined4 *)(this + 0x90));
      uVar4 = __mulsf3(*(undefined4 *)(this + 0xac),0x3f000000);
      uVar4 = __mulsf3(uVar4,*(undefined4 *)(this + 0x94));
      fVar19 = *(float *)(this + 0x88);
      fVar5 = cosf(fVar19);
      fVar19 = sinf(fVar19);
      uVar6 = __mulsf3(fVar5,uVar15);
      uVar7 = __mulsf3(fVar19,uVar15);
      uVar8 = __mulsf3((int)fVar19 + -0x80000000,uVar4);
      uVar9 = __mulsf3(fVar5,uVar4);
      uVar15 = __addsf3(uVar15,*(undefined4 *)(this + 0x60));
      uVar10 = __subsf3(uVar15,uVar6);
      local_64 = (int *)__subsf3(uVar10,uVar8);
      local_48[0] = local_64;
      uVar4 = __addsf3(uVar4,*(undefined4 *)(this + 100));
      uVar11 = __subsf3(uVar4,uVar7);
      local_5c = (float)__subsf3(uVar11,uVar9);
      local_48[1] = (int *)local_5c;
      uVar15 = __addsf3(uVar6,uVar15);
      local_60 = (float)__subsf3(uVar15,uVar8);
      local_40 = local_60;
      uVar6 = __addsf3(uVar7,uVar4);
      fVar5 = (float)__subsf3(uVar6,uVar9);
      local_3c = fVar5;
      fVar19 = (float)__addsf3(uVar10,uVar8);
      local_38 = fVar19;
      uVar4 = __addsf3(uVar9,uVar4);
      fVar12 = (float)__subsf3(uVar4,uVar7);
      local_34 = fVar12;
      fVar13 = (float)__addsf3(uVar15,uVar8);
      local_30 = fVar13;
      fVar14 = (float)__addsf3(uVar6,uVar9);
      local_2c = fVar14;
      if (this[0x4c] != (GfxSprite)0x0) {
        uVar15 = __addsf3(*(undefined4 *)(this + 0xc),*(undefined4 *)(this + 0x10));
        uVar8 = *(undefined4 *)(this + 0x18);
        uVar4 = __addsf3(*(undefined4 *)(this + 0x20),*(undefined4 *)(this + 0x1c));
        uVar6 = *(undefined4 *)(this + 0x28);
        uVar7 = __mulsf3(uVar15,local_64);
        local_64 = (int *)__addsf3(uVar7,uVar8);
        local_48[0] = local_64;
        uVar7 = __mulsf3(uVar4,local_5c);
        local_5c = (float)__addsf3(uVar7,uVar6);
        local_48[1] = (int *)local_5c;
        uVar7 = __mulsf3(uVar15,local_60);
        local_60 = (float)__addsf3(uVar7,uVar8);
        local_40 = local_60;
        uVar7 = __mulsf3(uVar4,fVar5);
        fVar5 = (float)__addsf3(uVar7,uVar6);
        local_3c = fVar5;
        uVar7 = __mulsf3(uVar15,fVar19);
        fVar19 = (float)__addsf3(uVar7,uVar8);
        local_38 = fVar19;
        uVar7 = __mulsf3(uVar4,fVar12);
        fVar12 = (float)__addsf3(uVar7,uVar6);
        local_34 = fVar12;
        uVar15 = __mulsf3(uVar15,fVar13);
        fVar13 = (float)__addsf3(uVar15,uVar8);
        local_30 = fVar13;
        uVar15 = __mulsf3(uVar4,fVar14);
        local_2c = (float)__addsf3(uVar15,uVar6);
      }
      GfxBatchRenderer::SetQuad
                ((GfxBatchRenderer *)
                 (Singleton<sys::gfx::GfxManager>::_GetHiddenPtr()::_instance + 4),
                 *(Quad **)(this + 200),(float)local_64,local_5c,local_60,fVar5,fVar19,fVar12,fVar13
                 ,local_2c,*(float *)(this + 0xb4),*(float *)(this + 0xb8),*(float *)(this + 0xbc),
                 *(float *)(this + 0xc0),(uchar)this[0x78],(uchar)this[0x79],(uchar)this[0x7a],
                 (uchar)this[0x7b],*(float *)(this + 0x8c));
    }
    else {
      uVar15 = __mulsf3(*(undefined4 *)(this + 0xa8),0x3f000000);
      uVar15 = __mulsf3(uVar15,*(undefined4 *)(this + 0x90));
      uVar4 = __mulsf3(*(undefined4 *)(this + 0xac),0x3f000000);
      uVar4 = __mulsf3(uVar4,*(undefined4 *)(this + 0x94));
      fVar19 = *(float *)(this + 0x68);
      fVar5 = cosf(fVar19);
      fVar19 = sinf(fVar19);
      uVar6 = __mulsf3(fVar5,uVar15);
      uVar7 = __mulsf3(fVar19,uVar15);
      uVar8 = __mulsf3((int)fVar19 + -0x80000000,uVar4);
      uVar9 = __mulsf3(fVar5,uVar4);
      fVar5 = (float)__addsf3(uVar8,uVar6);
      local_48[0] = (int *)((int)fVar5 + -0x80000000);
      fVar19 = (float)__addsf3(uVar9,uVar7);
      local_48[1] = (int *)((int)fVar19 + -0x80000000);
      local_40 = (float)__subsf3(uVar6,uVar8);
      local_3c = (float)__subsf3(uVar7,uVar9);
      local_38 = (float)__subsf3(uVar8,uVar6);
      local_34 = (float)__subsf3(uVar9,uVar7);
      local_30 = fVar5;
      local_2c = fVar19;
      iVar1 = Gfx::parent((Gfx *)this);
      fVar5 = *(float *)(iVar1 + 0x88);
      ppiVar18 = local_48 + 1;
      do {
        piVar2 = (int *)__addsf3(*ppiVar17,uVar15);
        *ppiVar17 = piVar2;
        piVar2 = (int *)__addsf3(*ppiVar18,uVar4);
        *ppiVar18 = piVar2;
        piVar2 = (int *)__addsf3(*ppiVar17,*(undefined4 *)(this + 0x60));
        *ppiVar17 = piVar2;
        piVar2 = (int *)__addsf3(*ppiVar18,*(undefined4 *)(this + 100));
        *ppiVar18 = piVar2;
        piVar16 = *ppiVar17;
        fVar19 = cosf(fVar5);
        fVar12 = sinf(fVar5);
        uVar6 = __mulsf3(piVar16,fVar19);
        uVar7 = __mulsf3(piVar2,fVar12);
        piVar3 = (int *)__subsf3(uVar6,uVar7);
        *ppiVar17 = piVar3;
        uVar6 = __mulsf3(piVar2,fVar19);
        uVar7 = __mulsf3(piVar16,fVar12);
        piVar2 = (int *)__addsf3(uVar6,uVar7);
        *ppiVar18 = piVar2;
        iVar1 = Gfx::parent((Gfx *)this);
        piVar2 = (int *)__addsf3(*ppiVar17,*(undefined4 *)(iVar1 + 0x80));
        *ppiVar17 = piVar2;
        iVar1 = Gfx::parent((Gfx *)this);
        piVar2 = (int *)__addsf3(*ppiVar18,*(undefined4 *)(iVar1 + 0x84));
        *ppiVar18 = piVar2;
        ppiVar17 = ppiVar17 + 2;
        ppiVar18 = ppiVar18 + 2;
      } while (ppiVar17 != &piStack_28);
      GfxBatchRenderer::SetQuad
                ((GfxBatchRenderer *)
                 (Singleton<sys::gfx::GfxManager>::_GetHiddenPtr()::_instance + 4),
                 *(Quad **)(this + 200),(float)local_48[0],(float)local_48[1],local_40,local_3c,
                 local_38,local_34,local_30,local_2c,*(float *)(this + 0xb4),*(float *)(this + 0xb8)
                 ,*(float *)(this + 0xbc),*(float *)(this + 0xc0),(uchar)this[0x78],
                 (uchar)this[0x79],(uchar)this[0x7a],(uchar)this[0x7b],*(float *)(this + 0x8c));
    }
  }
  this[0x4d] = (GfxSprite)0x0;
  return;
}



/* 0x000d1808 sys::gfx::Text::Render */

/* sys::gfx::Text::Render() */

void sys::gfx::Text::Render(void)

{
  return;
}



/* 0x000d180c sys::gfx::Text::Width */

/* sys::gfx::Text::Width() */

void __thiscall sys::gfx::Text::Width(Text *this)

{
  undefined4 uVar1;
  
  uVar1 = __floatsisf(*(undefined4 *)(this + 0x128));
  __mulsf3(uVar1,*(undefined4 *)(this + 0x70));
  __fixsfsi();
  return;
}



/* 0x000d1828 sys::gfx::Text::Height */

/* sys::gfx::Text::Height() */

void __thiscall sys::gfx::Text::Height(Text *this)

{
  undefined4 uVar1;
  
  uVar1 = __floatsisf(*(undefined4 *)(this + 300));
  __mulsf3(uVar1,*(undefined4 *)(this + 0x74));
  __fixsfsi();
  return;
}



/* 0x000d1844 sys::gfx::Text::Chunk::Chunk */

/* sys::gfx::Text::Chunk::Chunk(sys::gfx::Text::Format) */

Chunk * __thiscall sys::gfx::Text::Chunk::Chunk(Chunk *this,undefined4 param_2)

{
  undefined1 auStack_14 [8];
  
  FUN_001ed378(this,&DAT_00221c14,auStack_14);
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = param_2;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  return this;
}



/* 0x000d186c sys::gfx::Text::Chunk::writeChar */

/* sys::gfx::Text::Chunk::writeChar(sys::Ref<sys::gfx::ResourceFont>, unsigned int) */

void __thiscall sys::gfx::Text::Chunk::writeChar(Chunk *this,int *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 local_2c;
  int local_28;
  int local_24;
  int local_1c;
  
  iVar1 = FT_Get_Char_Index(*(undefined4 *)(*param_2 + 0x10),param_3);
  if (((*(char *)(*param_2 + 0x18) != '\0') && (*(int *)(this + 0x14) != 0)) && (iVar1 != 0)) {
    FT_Get_Kerning(*(undefined4 *)(*param_2 + 0x10),*(int *)(this + 0x14),iVar1,0,&local_28);
    *(int *)(this + 0xc) = *(int *)(this + 0xc) + local_28;
  }
  *(int *)(this + 0x14) = iVar1;
  iVar1 = FT_Load_Glyph(*(undefined4 *)(*param_2 + 0x10),iVar1,0);
  if (iVar1 == 0) {
    iVar1 = FT_Get_Glyph(*(undefined4 *)(*(int *)(*param_2 + 0x10) + 0x54),&local_2c);
    if (iVar1 == 0) {
      FT_Glyph_Stroke(&local_2c,*(undefined4 *)(*param_2 + 0x1c),1);
      FT_Glyph_Get_CBox(local_2c,0,&local_28);
      iVar5 = local_1c - local_24;
      iVar1 = *(int *)(*(int *)(*param_2 + 0x14) + 0x40);
    }
    else {
      iVar1 = 0;
      iVar5 = 0;
    }
    FT_Done_Glyph(local_2c);
  }
  else {
    iVar1 = 0;
    iVar5 = 0;
  }
  iVar3 = *(int *)this;
  iVar2 = *(int *)(iVar3 + -0xc);
  uVar4 = iVar2 + 1;
  if ((*(uint *)(iVar3 + -8) < uVar4) || (0 < *(int *)(iVar3 + -4))) {
    FUN_001ec8e4(this,uVar4);
    iVar3 = *(int *)this;
    iVar2 = *(int *)(iVar3 + -0xc);
  }
  *(undefined4 *)(iVar2 * 4 + iVar3) = param_3;
  iVar2 = *(int *)this;
  if ((uint *)(iVar2 + -0xc) != &DAT_0024ba08) {
    *(undefined4 *)(iVar2 + -4) = 0;
    *(uint *)(iVar2 + -0xc) = uVar4;
    *(undefined4 *)(uVar4 * 4 + iVar2) = 0;
  }
  *(int *)(this + 0xc) = *(int *)(this + 0xc) + iVar1;
  if (*(int *)(this + 0x10) < iVar5) {
    *(int *)(this + 0x10) = iVar5;
  }
  return;
}



/* 0x000d1974 sys::gfx::Text::Chunk::writeChar */

/* sys::gfx::Text::Chunk::writeChar(sys::Ref<sys::gfx::ResourceSpriteFont>, unsigned int) */

void __thiscall sys::gfx::Text::Chunk::writeChar(Chunk *this,int *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  ResourceSpriteFont *this_00;
  uint uVar3;
  
  this_00 = (ResourceSpriteFont *)*param_2;
  iVar1 = ResourceSpriteFont::indexOf(this_00,(uchar)param_3);
  iVar1 = (uint)*(byte *)(*(int *)(this_00 + 0x30) + iVar1) * 0x40 + *(int *)(this + 0xc);
  *(int *)(this + 0xc) = iVar1;
  *(int *)(this + 0xc) = iVar1 + *(char *)(*param_2 + 0x2c) * 0x40;
  iVar2 = *(int *)this;
  iVar1 = *(int *)(iVar2 + -0xc);
  uVar3 = iVar1 + 1;
  if ((*(uint *)(iVar2 + -8) < uVar3) || (0 < *(int *)(iVar2 + -4))) {
    FUN_001ec8e4(this,uVar3);
    iVar2 = *(int *)this;
    iVar1 = *(int *)(iVar2 + -0xc);
  }
  *(undefined4 *)(iVar1 * 4 + iVar2) = param_3;
  iVar1 = *(int *)this;
  if ((uint *)(iVar1 + -0xc) != &DAT_0024ba08) {
    *(undefined4 *)(iVar1 + -4) = 0;
    *(uint *)(iVar1 + -0xc) = uVar3;
    *(undefined4 *)(uVar3 * 4 + iVar1) = 0;
  }
  *(int *)(this + 0x10) = *(int *)(*param_2 + 0x14) << 6;
  return;
}



/* 0x000d19fc sys::gfx::Text::WriteState::~WriteState */

/* sys::gfx::Text::WriteState::~WriteState() */

WriteState * __thiscall sys::gfx::Text::WriteState::~WriteState(WriteState *this)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 auStack_14 [4];
  
  if (*(WriteState **)(this + 0x3c) != this + 0x3c) {
                    /* WARNING: Subroutine does not return */
    operator_delete(*(WriteState **)(this + 0x3c));
  }
  puVar2 = (undefined4 *)(*(int *)(this + 0x20) + -0xc);
  if ((puVar2 != &DAT_0024ba08) &&
     (iVar1 = FUN_001fc7b0(*(int *)(this + 0x20) + -4,0xffffffff), iVar1 < 1)) {
    FUN_001ec0f8(puVar2,auStack_14);
  }
  puVar2 = (undefined4 *)(*(int *)(this + 8) + -0xc);
  if ((puVar2 != &DAT_0024ba08) &&
     (iVar1 = FUN_001fc7b0(*(int *)(this + 8) + -4,0xffffffff), iVar1 < 1)) {
    FUN_001ec0f8(puVar2,auStack_14);
  }
  return this;
}



/* 0x000d1a70 sys::gfx::Text::renderToTexture */

/* sys::gfx::Text::renderToTexture(FT_Bitmap_*, unsigned char*, int, int) */

void __thiscall
sys::gfx::Text::renderToTexture
          (Text *this,FT_Bitmap_ *param_1,uchar *param_2,int param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint local_2c;
  
  uVar1 = -param_3 & ~-param_3 >> 0x1f;
  uVar2 = ~-param_4 >> 0x1f & -param_4;
  iVar8 = *(int *)(this + 0x128) - param_3;
  if (*(int *)(param_1 + 4) < *(int *)(this + 0x128) - param_3) {
    iVar8 = *(int *)(param_1 + 4);
  }
  local_2c = *(int *)(this + 300) - param_4;
  if ((int)*(uint *)param_1 < *(int *)(this + 300) - param_4) {
    local_2c = *(uint *)param_1;
  }
  if ((int)uVar2 < (int)local_2c) {
    do {
      if ((int)uVar1 < iVar8) {
        iVar3 = uVar2 + param_4;
        uVar5 = ~uVar1 + iVar8 & 3;
        uVar7 = (uint)param_2[uVar1 + param_3 + iVar3 * *(int *)(this + 0x11c)] +
                (uint)*(byte *)(*(int *)(param_1 + 0xc) + uVar1 + uVar2 * *(int *)(param_1 + 4));
        if (0xfe < uVar7) {
          uVar7 = 0xffffffff;
        }
        param_2[uVar1 + param_3 + iVar3 * *(int *)(this + 0x11c)] = (byte)uVar7;
        iVar6 = uVar1 + 1;
        if (iVar6 != iVar8) {
          if (uVar5 != 0) {
            if (uVar5 != 1) {
              if (uVar5 != 2) {
                uVar5 = (uint)param_2[param_3 + iVar6 + iVar3 * *(int *)(this + 0x11c)] +
                        (uint)*(byte *)(*(int *)(param_1 + 0xc) + iVar6 +
                                       uVar2 * *(int *)(param_1 + 4));
                if (0xfe < uVar5) {
                  uVar5 = 0xffffffff;
                }
                param_2[param_3 + iVar6 + iVar3 * *(int *)(this + 0x11c)] = (byte)uVar5;
                iVar6 = uVar1 + 2;
              }
              uVar5 = (uint)param_2[param_3 + iVar6 + iVar3 * *(int *)(this + 0x11c)] +
                      (uint)*(byte *)(*(int *)(param_1 + 0xc) + iVar6 +
                                     uVar2 * *(int *)(param_1 + 4));
              if (0xfe < uVar5) {
                uVar5 = 0xffffffff;
              }
              param_2[param_3 + iVar6 + iVar3 * *(int *)(this + 0x11c)] = (byte)uVar5;
              iVar6 = iVar6 + 1;
            }
            uVar5 = (uint)param_2[param_3 + iVar6 + iVar3 * *(int *)(this + 0x11c)] +
                    (uint)*(byte *)(*(int *)(param_1 + 0xc) + iVar6 + uVar2 * *(int *)(param_1 + 4))
            ;
            if (0xfe < uVar5) {
              uVar5 = 0xffffffff;
            }
            param_2[param_3 + iVar6 + iVar3 * *(int *)(this + 0x11c)] = (byte)uVar5;
            iVar6 = iVar6 + 1;
            if (iVar6 == iVar8) goto LAB_000e1d20;
          }
          do {
            uVar5 = (uint)*(byte *)(*(int *)(param_1 + 0xc) + iVar6 + *(int *)(param_1 + 4) * uVar2)
                    + (uint)param_2[iVar6 + param_3 + iVar3 * *(int *)(this + 0x11c)];
            if (0xfe < uVar5) {
              uVar5 = 0xffffffff;
            }
            param_2[iVar6 + param_3 + iVar3 * *(int *)(this + 0x11c)] = (byte)uVar5;
            uVar5 = (uint)*(byte *)(*(int *)(param_1 + 0xc) + iVar6 + 1 +
                                   *(int *)(param_1 + 4) * uVar2) +
                    (uint)param_2[iVar3 * *(int *)(this + 0x11c) + param_3 + iVar6 + 1];
            if (0xfe < uVar5) {
              uVar5 = 0xffffffff;
            }
            param_2[iVar3 * *(int *)(this + 0x11c) + param_3 + iVar6 + 1] = (byte)uVar5;
            uVar5 = (uint)*(byte *)(iVar6 + 2 + *(int *)(param_1 + 0xc) +
                                   *(int *)(param_1 + 4) * uVar2) +
                    (uint)param_2[iVar3 * *(int *)(this + 0x11c) + param_3 + iVar6 + 2];
            if (0xfe < uVar5) {
              uVar5 = 0xffffffff;
            }
            param_2[iVar3 * *(int *)(this + 0x11c) + param_3 + iVar6 + 2] = (byte)uVar5;
            iVar4 = iVar6 + 3;
            uVar5 = (uint)*(byte *)(iVar4 + *(int *)(param_1 + 0xc) + *(int *)(param_1 + 4) * uVar2)
                    + (uint)param_2[iVar3 * *(int *)(this + 0x11c) + param_3 + iVar4];
            if (0xfe < uVar5) {
              uVar5 = 0xffffffff;
            }
            iVar6 = iVar6 + 4;
            param_2[iVar3 * *(int *)(this + 0x11c) + param_3 + iVar4] = (byte)uVar5;
          } while (iVar6 != iVar8);
        }
      }
LAB_000e1d20:
      uVar2 = uVar2 + 1;
    } while (uVar2 != local_2c);
  }
  return;
}



/* 0x000d1d38 sys::gfx::Text::renderChunk */

/* sys::gfx::Text::renderChunk(sys::gfx::Text::Chunk const&, FT_Vector_&, FT_FaceRec_*&,
   FT_GlyphSlotRec_*&) */

bool __thiscall
sys::gfx::Text::renderChunk
          (Text *this,Chunk *param_1,FT_Vector_ *param_2,FT_FaceRec_ **param_3,
          FT_GlyphSlotRec_ **param_4)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int local_40;
  int local_34;
  int local_30 [3];
  
  iVar6 = *(int *)(param_1 + 8);
  if (iVar6 == 0x20) {
    iVar6 = *(int *)(this + 0x128) * 0x40 - *(int *)(param_1 + 0xc);
    *(int *)param_2 = iVar6;
    if (this[0x130] != (Text)0x0) {
      local_34 = 0;
      *(int *)param_2 = iVar6 + *(int *)(*(int *)(this + 0x100) + 0x20) * -0x80;
      goto LAB_000e1d6e;
    }
  }
  else {
    if (iVar6 == 0x40) {
      local_34 = 0;
      if (*(int *)(param_1 + 4) == 0) {
        *(undefined4 *)param_2 = 0;
      }
      else {
        local_34 = __divsi3(*(int *)(this + 0x128) * 0x40 - *(int *)(param_1 + 0xc));
        *(undefined4 *)param_2 = 0;
      }
      goto LAB_000e1d6e;
    }
    if (iVar6 != 0x10) {
      *(undefined4 *)param_2 = 0;
      local_34 = 0;
      goto LAB_000e1d6e;
    }
    iVar6 = ((*(int *)(this + 0x128) + 1) / 2) * 0x40 - *(int *)(param_1 + 0xc) / 2;
    *(int *)param_2 = iVar6;
    if (this[0x130] != (Text)0x0) {
      *(int *)param_2 = iVar6 + *(int *)(*(int *)(this + 0x100) + 0x20) * -0x40;
    }
  }
  local_34 = 0;
LAB_000e1d6e:
  iVar6 = *(int *)param_1;
  uVar10 = 0;
  local_40 = 0;
  if (*(int *)(iVar6 + -0xc) != 0) {
    do {
      while( true ) {
        iVar2 = FT_Get_Char_Index(*param_3,*(undefined4 *)(iVar6 + uVar10 * 4));
        if (((*(char *)(*(int *)(this + 0x100) + 0x18) != '\0') && (local_40 != 0)) && (iVar2 != 0))
        {
          FT_Get_Kerning(*param_3,local_40,iVar2,0,local_30);
          *(int *)param_2 = *(int *)param_2 + local_30[0];
        }
        iVar6 = FT_Load_Glyph(*param_3,iVar2,8);
        if (iVar6 == 0) break;
        iVar6 = *(int *)param_1;
LAB_000e1d8c:
        uVar10 = uVar10 + 1;
        if (*(uint *)(iVar6 + -0xc) <= uVar10) goto LAB_000e1e2c;
      }
      if (*(int *)(*(int *)(*param_3 + 0x54) + 0x48) == 0x6f75746c) {
        iVar6 = FT_Get_Glyph(*(int *)(*param_3 + 0x54),local_30);
        if (iVar6 == 0) {
          FT_Glyph_To_Bitmap(local_30,0,0,1);
        }
        iVar6 = *(int *)(*param_3 + 0x54);
        iVar5 = *(int *)(*(int *)(*param_3 + 0x58) + 0x18) + 0x3f >> 6;
        iVar8 = *(int *)(iVar6 + 0x24) + 0x3f >> 6;
        iVar6 = *(int *)(iVar6 + 0x20) + 0x3f >> 6;
        iVar9 = (*(int *)param_2 >> 6) + iVar6;
        iVar7 = ((*(int *)(param_2 + 4) >> 6) + iVar5) - iVar8;
        if (this[0x130] != (Text)0x0) {
          iVar9 = iVar9 + *(int *)(*(int *)(this + 0x100) + 0x20);
          iVar7 = iVar7 + *(int *)(*(int *)(this + 0x100) + 0x20);
        }
        renderToTexture(this,(FT_Bitmap_ *)(local_30[0] + 0x1c),*(uchar **)(this + 0x138),iVar9,
                        iVar7);
        FT_Done_Glyph(local_30[0]);
        if (this[0x130] != (Text)0x0) {
          iVar7 = FT_Get_Glyph(*(undefined4 *)(*param_3 + 0x54),local_30);
          if (iVar7 == 0) {
            FT_Glyph_Stroke(local_30,*(undefined4 *)(*(int *)(this + 0x100) + 0x1c),1);
            FT_Glyph_To_Bitmap(local_30,0,0,1);
          }
          renderToTexture(this,(FT_Bitmap_ *)(local_30[0] + 0x1c),*(uchar **)(this + 0x14c),
                          (*(int *)param_2 >> 6) + iVar6,
                          ((*(int *)(param_2 + 4) >> 6) + iVar5) - iVar8);
          FT_Done_Glyph(local_30[0]);
        }
      }
      iVar7 = *(int *)param_2;
      iVar5 = *(int *)(*param_4 + 0x40);
      *(int *)param_2 = iVar7 + iVar5;
      *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + *(int *)(*param_4 + 0x44);
      iVar6 = *(int *)param_1;
      local_40 = iVar2;
      if (*(int *)(iVar6 + uVar10 * 4) != 0x20) goto LAB_000e1d8c;
      uVar10 = uVar10 + 1;
      *(int *)param_2 = local_34 + iVar7 + iVar5;
      iVar6 = *(int *)param_1;
    } while (uVar10 < *(uint *)(iVar6 + -0xc));
  }
LAB_000e1e2c:
  iVar6 = *(int *)(param_2 + 4);
  bVar1 = iVar6 >> 6 < *(int *)(this + 300);
  if (bVar1) {
    uVar3 = __floatunsisf(*(undefined4 *)(*(int *)(this + 0x100) + 0x2c));
    uVar3 = __mulsf3(uVar3,*(undefined4 *)(this + 0x134));
    uVar4 = __floatsisf(iVar6);
    __addsf3(uVar3,uVar4);
    uVar3 = __fixsfsi();
    *(undefined4 *)(param_2 + 4) = uVar3;
  }
  return bVar1;
}



/* 0x000d201c sys::gfx::Text::prepareRenderToTexture */

/* sys::gfx::Text::prepareRenderToTexture() */

void __thiscall sys::gfx::Text::prepareRenderToTexture(Text *this)

{
  int iVar1;
  void *pvVar2;
  uint uVar3;
  int iVar4;
  
  uVar3 = (*(int *)(*(int *)(this + 0x100) + 0x20) * 4 + *(int *)(this + 0x128)) - 1;
  uVar3 = uVar3 | uVar3 >> 1;
  uVar3 = uVar3 | uVar3 >> 2;
  uVar3 = uVar3 | uVar3 >> 4;
  uVar3 = uVar3 | uVar3 >> 8;
  iVar4 = (uVar3 | uVar3 >> 0x10) + 1;
  *(int *)(this + 0x11c) = iVar4;
  uVar3 = *(int *)(*(int *)(this + 0x100) + 0x20) * 4 + *(int *)(this + 300);
  uVar3 = uVar3 | uVar3 >> 1;
  uVar3 = uVar3 | uVar3 >> 2;
  uVar3 = uVar3 | uVar3 >> 4;
  uVar3 = uVar3 | uVar3 >> 8;
  iVar1 = (uVar3 | uVar3 >> 0x10) + 1;
  *(int *)(this + 0x120) = iVar1;
  pvVar2 = operator_new__(iVar4 * iVar1);
  *(void **)(this + 0x138) = pvVar2;
  memset(pvVar2,0,*(int *)(this + 0x120) * *(int *)(this + 0x11c));
  glGenTextures(1,this + 0x13c);
  if (this[0x130] != (Text)0x0) {
    pvVar2 = operator_new__(*(int *)(this + 0x120) * *(int *)(this + 0x11c));
    *(void **)(this + 0x14c) = pvVar2;
    memset(pvVar2,0,*(int *)(this + 0x120) * *(int *)(this + 0x11c));
    glGenTextures(1,this + 0x150);
  }
  return;
}



/* 0x000d20d4 sys::gfx::Text::setFormat */

/* sys::gfx::Text::setFormat(sys::gfx::Text::Format) */

void __thiscall sys::gfx::Text::setFormat(Text *this,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 auStack_34 [4];
  int local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  
  *(undefined4 *)(this + 0xec) = param_2;
  Chunk::Chunk((Chunk *)&local_30);
  FUN_001ecd3c(this + 0xbc,(Chunk *)&local_30);
  *(undefined4 *)(this + 0xc0) = local_2c;
  *(undefined4 *)(this + 0xc4) = local_28;
  *(undefined4 *)(this + 0xd0) = local_1c;
  *(undefined4 *)(this + 200) = local_24;
  *(undefined4 *)(this + 0xcc) = local_20;
  puVar2 = (undefined4 *)(local_30 + -0xc);
  if ((puVar2 != &DAT_0024ba08) && (iVar1 = FUN_001fc7b0(local_30 + -4,0xffffffff), iVar1 < 1)) {
    FUN_001ec0f8(puVar2,auStack_34);
  }
  Chunk::Chunk((Chunk *)&local_30,param_2);
  FUN_001ecd3c(this + 0xd4,(Chunk *)&local_30);
  *(undefined4 *)(this + 0xd8) = local_2c;
  *(undefined4 *)(this + 0xdc) = local_28;
  *(undefined4 *)(this + 0xe0) = local_24;
  *(undefined4 *)(this + 0xe4) = local_20;
  *(undefined4 *)(this + 0xe8) = local_1c;
  if (((undefined4 *)(local_30 + -0xc) != &DAT_0024ba08) &&
     (iVar1 = FUN_001fc7b0(local_30 + -4,0xffffffff), iVar1 < 1)) {
    FUN_001ec0f8((undefined4 *)(local_30 + -0xc),auStack_34);
  }
  *(undefined4 *)(this + 0xb4) = 0;
  *(undefined4 *)(this + 0xb8) = 0;
  return;
}



/* 0x000d21a0 sys::gfx::Text::cleanup */

/* sys::gfx::Text::cleanup() */

void __thiscall sys::gfx::Text::cleanup(Text *this)

{
  int iVar1;
  Quad *pQVar2;
  int iVar3;
  uint uVar4;
  
  if (*(Quad **)(this + 0x140) != (Quad *)0x0) {
    GfxBatchRenderer::RemoveQuad
              ((GfxBatchRenderer *)(Singleton<sys::gfx::GfxManager>::_GetHiddenPtr()::_instance + 4)
               ,*(Quad **)(this + 0x140));
    *(undefined4 *)(this + 0x140) = 0;
  }
  if ((this[0x130] != (Text)0x0) && (*(Quad **)(this + 0x154) != (Quad *)0x0)) {
    GfxBatchRenderer::RemoveQuad
              ((GfxBatchRenderer *)(Singleton<sys::gfx::GfxManager>::_GetHiddenPtr()::_instance + 4)
               ,*(Quad **)(this + 0x154));
    *(undefined4 *)(this + 0x154) = 0;
  }
  if (*(void **)(this + 0x138) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0x138));
  }
  *(undefined4 *)(this + 0x138) = 0;
  *(undefined4 *)(this + 0x13c) = 0;
  if (this[0x130] != (Text)0x0) {
    if (*(void **)(this + 0x14c) != (void *)0x0) {
      operator_delete__(*(void **)(this + 0x14c));
    }
    *(undefined4 *)(this + 0x14c) = 0;
    *(undefined4 *)(this + 0x150) = 0;
  }
  iVar3 = *(int *)(this + 0x108);
  iVar1 = *(int *)(this + 0x10c);
  if (iVar1 - iVar3 >> 2 != 0) {
    uVar4 = 0;
    do {
      pQVar2 = *(Quad **)(uVar4 * 4 + iVar3);
      if (pQVar2 != (Quad *)0x0) {
        GfxBatchRenderer::RemoveQuad
                  ((GfxBatchRenderer *)
                   (Singleton<sys::gfx::GfxManager>::_GetHiddenPtr()::_instance + 4),pQVar2);
        iVar3 = *(int *)(this + 0x108);
        iVar1 = *(int *)(this + 0x10c);
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < (uint)(iVar1 - iVar3 >> 2));
  }
  *(int *)(this + 0x10c) = iVar3;
  iVar1 = *(int *)(this + 0x144);
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + -1;
    if ((*(int **)(this + 0x144))[1] == 0) {
      (**(code **)(**(int **)(this + 0x144) + 4))();
    }
  }
  *(undefined4 *)(this + 0x144) = 0;
  if (this[0x130] != (Text)0x0) {
    iVar1 = *(int *)(this + 0x158);
    if (iVar1 != 0) {
      *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + -1;
      if ((*(int **)(this + 0x158))[1] == 0) {
        (**(code **)(**(int **)(this + 0x158) + 4))();
      }
    }
    *(undefined4 *)(this + 0x158) = 0;
  }
  return;
}



/* 0x000d2664 sys::gfx::Text::finishRenderToTexture */

/* sys::gfx::Text::finishRenderToTexture() */

void __thiscall sys::gfx::Text::finishRenderToTexture(Text *this)

{
  int iVar1;
  int *local_24 [2];
  
  glBindTexture(0xde1,*(undefined4 *)(this + 0x13c));
  glTexParameteri(0xde1,&DAT_00002800,0x2601);
  glTexParameteri(0xde1,&DAT_00002801,0x2601);
  glTexImage2D(0xde1,0,0x1906,*(undefined4 *)(this + 0x11c),*(undefined4 *)(this + 0x120),0,0x1906,
               0x1401,*(undefined4 *)(this + 0x138));
  res::ResourceImage::CreateFromBuffer
            ((uint)local_24,*(uint *)(this + 0x11c),*(uint *)(this + 0x120));
  iVar1 = *(int *)(this + 0x144);
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + -1;
    if ((*(int **)(this + 0x144))[1] == 0) {
      (**(code **)(**(int **)(this + 0x144) + 4))();
    }
  }
  *(int **)(this + 0x144) = local_24[0];
  if ((local_24[0] != (int *)0x0) && (local_24[0][1] == 0)) {
    (**(code **)(*local_24[0] + 4))();
  }
  if (*(void **)(this + 0x138) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0x138));
  }
  *(undefined4 *)(this + 0x138) = 0;
  if (this[0x130] != (Text)0x0) {
    glBindTexture(0xde1,*(undefined4 *)(this + 0x150));
    glTexParameteri(0xde1,&DAT_00002800,0x2601);
    glTexParameteri(0xde1,&DAT_00002801,0x2601);
    glTexImage2D(0xde1,0,0x1906,*(undefined4 *)(this + 0x11c),*(undefined4 *)(this + 0x120),0,0x1906
                 ,0x1401,*(undefined4 *)(this + 0x14c));
    res::ResourceImage::CreateFromBuffer
              ((uint)local_24,*(uint *)(this + 0x11c),*(uint *)(this + 0x120));
    iVar1 = *(int *)(this + 0x158);
    if (iVar1 != 0) {
      *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + -1;
      if ((*(int **)(this + 0x158))[1] == 0) {
        (**(code **)(**(int **)(this + 0x158) + 4))();
      }
    }
    *(int **)(this + 0x158) = local_24[0];
    if ((local_24[0] != (int *)0x0) && (local_24[0][1] == 0)) {
      (**(code **)(*local_24[0] + 4))();
    }
    if (*(void **)(this + 0x14c) != (void *)0x0) {
      operator_delete__(*(void **)(this + 0x14c));
    }
    *(undefined4 *)(this + 0x14c) = 0;
  }
  return;
}



/* 0x000d2808 sys::gfx::Text::renderToTexture */

/* sys::gfx::Text::renderToTexture() */

void __thiscall sys::gfx::Text::renderToTexture(Text *this)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 local_28;
  undefined4 local_24;
  
  cleanup(this);
  if (this[0x124] != (Text)0x0) {
    iVar4 = *(int *)(this + 0xf8) + 0x3f >> 6;
    *(int *)(this + 0x128) = iVar4;
    if (this[0x130] != (Text)0x0) {
      *(int *)(this + 0x128) = iVar4 + *(int *)(*(int *)(this + 0x100) + 0x20) * 2;
    }
  }
  if (this[0x125] != (Text)0x0) {
    iVar5 = *(int *)(this + 0x100);
    iVar3 = *(int *)(iVar5 + 0x2c);
    uVar1 = __floatunsisf(iVar3);
    uVar1 = __mulsf3(uVar1,*(undefined4 *)(this + 0x134));
    uVar2 = __floatunsisf((*(int *)(this + 0xac) - *(int *)(this + 0xa8) >> 3) * -0x55555555 + -1);
    __mulsf3(uVar1,uVar2);
    iVar4 = __fixsfsi();
    iVar4 = iVar4 + iVar3 + 0x40 >> 6;
    *(int *)(this + 300) = iVar4;
    if (this[0x130] != (Text)0x0) {
      *(int *)(this + 300) = iVar4 + *(int *)(iVar5 + 0x20) * 2;
    }
  }
  prepareRenderToTexture(this);
  local_28 = 0;
  local_24 = 0;
  iVar4 = *(int *)(this + 0xa8);
  iVar3 = 0;
  uVar6 = 0;
  if ((*(int *)(this + 0xac) - iVar4 >> 3) * -0x55555555 != 0) {
    do {
      iVar4 = renderChunk(this,(Chunk *)(iVar4 + iVar3),(FT_Vector_ *)&local_28,
                          (FT_FaceRec_ **)(*(int *)(this + 0x100) + 0x10),
                          (FT_GlyphSlotRec_ **)(*(int *)(this + 0x100) + 0x14));
      if (iVar4 == 0) break;
      iVar4 = *(int *)(this + 0xa8);
      uVar6 = uVar6 + 1;
      iVar3 = iVar3 + 0x18;
    } while (uVar6 < (uint)((*(int *)(this + 0xac) - iVar4 >> 3) * -0x55555555));
  }
  finishRenderToTexture(this);
  return;
}



/* 0x000d2960 sys::gfx::Text::gotMsgInitGfx */

/* sys::gfx::Text::gotMsgInitGfx(sys::msg::MsgInitGfx const&) */

void sys::gfx::Text::gotMsgInitGfx(MsgInitGfx *param_1)

{
  *(undefined4 *)(param_1 + 0x13c) = 0;
  if (param_1[0x130] != (MsgInitGfx)0x0) {
    *(undefined4 *)(param_1 + 0x150) = 0;
  }
  renderToTexture((Text *)param_1);
  param_1[0x4d] = (MsgInitGfx)0x1;
  return;
}



/* 0x000d29b4 sys::gfx::Text::~Text */

/* sys::gfx::Text::~Text() */

Text * __thiscall sys::gfx::Text::~Text(Text *this)

{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  undefined1 auStack_24 [4];
  
  *(undefined ***)this = &PTR__Text_1_0023efa8;
  cleanup(this);
  iVar5 = *(int *)(this + 0x158);
  if (iVar5 != 0) {
    *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + -1;
    if ((*(int **)(this + 0x158))[1] == 0) {
      (**(code **)(**(int **)(this + 0x158) + 4))();
    }
    *(undefined4 *)(this + 0x158) = 0;
  }
  iVar5 = *(int *)(this + 0x144);
  if (iVar5 != 0) {
    *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + -1;
    if ((*(int **)(this + 0x144))[1] == 0) {
      (**(code **)(**(int **)(this + 0x144) + 4))();
    }
    *(undefined4 *)(this + 0x144) = 0;
  }
  if (*(void **)(this + 0x108) != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    operator_delete(*(void **)(this + 0x108));
  }
  iVar5 = *(int *)(this + 0x104);
  if (iVar5 != 0) {
    *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + -1;
    if ((*(int **)(this + 0x104))[1] == 0) {
      (**(code **)(**(int **)(this + 0x104) + 4))();
    }
    *(undefined4 *)(this + 0x104) = 0;
  }
  iVar5 = *(int *)(this + 0x100);
  if (iVar5 != 0) {
    *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + -1;
    if ((*(int **)(this + 0x100))[1] == 0) {
      (**(code **)(**(int **)(this + 0x100) + 4))();
    }
    *(undefined4 *)(this + 0x100) = 0;
  }
  if (*(Text **)(this + 0xf0) != this + 0xf0) {
                    /* WARNING: Subroutine does not return */
    operator_delete(*(Text **)(this + 0xf0));
  }
  puVar2 = (undefined4 *)(*(int *)(this + 0xd4) + -0xc);
  if ((puVar2 != &DAT_0024ba08) &&
     (iVar5 = FUN_001fc7b0(*(int *)(this + 0xd4) + -4,0xffffffff), iVar5 < 1)) {
    FUN_001ec0f8(puVar2,auStack_24);
  }
  puVar2 = (undefined4 *)(*(int *)(this + 0xbc) + -0xc);
  if ((puVar2 != &DAT_0024ba08) &&
     (iVar5 = FUN_001fc7b0(*(int *)(this + 0xbc) + -4,0xffffffff), iVar5 < 1)) {
    FUN_001ec0f8(puVar2,auStack_24);
  }
  piVar1 = *(int **)(this + 0xac);
  piVar3 = *(int **)(this + 0xa8);
  if (piVar3 == piVar1) goto LAB_000e2bd2;
  uVar6 = ((uint)((int)piVar1 + (-0x18 - (int)piVar3)) >> 3) * 0xaaaaaab & 7;
  puVar2 = (undefined4 *)(*piVar3 + -0xc);
  if ((puVar2 != &DAT_0024ba08) && (iVar5 = FUN_001fc7b0(*piVar3 + -4,0xffffffff), iVar5 < 1)) {
    FUN_001ec0f8(puVar2,auStack_24);
  }
  piVar4 = piVar3 + 6;
  if (piVar1 != piVar4) {
    if (uVar6 != 0) {
      if (uVar6 != 1) {
        if (uVar6 != 2) {
          if (uVar6 != 3) {
            if (uVar6 != 4) {
              if (uVar6 != 5) {
                if (uVar6 != 6) {
                  puVar2 = (undefined4 *)(*piVar4 + -0xc);
                  if ((puVar2 != &DAT_0024ba08) &&
                     (iVar5 = FUN_001fc7b0(*piVar4 + -4,0xffffffff), iVar5 < 1)) {
                    FUN_001ec0f8(puVar2,auStack_24);
                  }
                  piVar4 = piVar3 + 0xc;
                }
                puVar2 = (undefined4 *)(*piVar4 + -0xc);
                if ((puVar2 != &DAT_0024ba08) &&
                   (iVar5 = FUN_001fc7b0(*piVar4 + -4,0xffffffff), iVar5 < 1)) {
                  FUN_001ec0f8(puVar2,auStack_24);
                }
                piVar4 = piVar4 + 6;
              }
              puVar2 = (undefined4 *)(*piVar4 + -0xc);
              if ((puVar2 != &DAT_0024ba08) &&
                 (iVar5 = FUN_001fc7b0(*piVar4 + -4,0xffffffff), iVar5 < 1)) {
                FUN_001ec0f8(puVar2,auStack_24);
              }
              piVar4 = piVar4 + 6;
            }
            puVar2 = (undefined4 *)(*piVar4 + -0xc);
            if ((puVar2 != &DAT_0024ba08) &&
               (iVar5 = FUN_001fc7b0(*piVar4 + -4,0xffffffff), iVar5 < 1)) {
              FUN_001ec0f8(puVar2,auStack_24);
            }
            piVar4 = piVar4 + 6;
          }
          puVar2 = (undefined4 *)(*piVar4 + -0xc);
          if ((puVar2 != &DAT_0024ba08) &&
             (iVar5 = FUN_001fc7b0(*piVar4 + -4,0xffffffff), iVar5 < 1)) {
            FUN_001ec0f8(puVar2,auStack_24);
          }
          piVar4 = piVar4 + 6;
        }
        puVar2 = (undefined4 *)(*piVar4 + -0xc);
        if ((puVar2 != &DAT_0024ba08) && (iVar5 = FUN_001fc7b0(*piVar4 + -4,0xffffffff), iVar5 < 1))
        {
          FUN_001ec0f8(puVar2,auStack_24);
        }
        piVar4 = piVar4 + 6;
      }
      puVar2 = (undefined4 *)(*piVar4 + -0xc);
      if ((puVar2 != &DAT_0024ba08) && (iVar5 = FUN_001fc7b0(*piVar4 + -4,0xffffffff), iVar5 < 1)) {
        FUN_001ec0f8(puVar2,auStack_24);
      }
      piVar4 = piVar4 + 6;
      if (piVar1 == piVar4) goto LAB_000e2bce;
    }
    do {
      puVar2 = (undefined4 *)(*piVar4 + -0xc);
      if ((puVar2 != &DAT_0024ba08) && (iVar5 = FUN_001fc7b0(*piVar4 + -4,0xffffffff), iVar5 < 1)) {
        FUN_001ec0f8(puVar2,auStack_24);
      }
      puVar2 = (undefined4 *)(piVar4[6] + -0xc);
      if ((puVar2 != &DAT_0024ba08) && (iVar5 = FUN_001fc7b0(piVar4[6] + -4,0xffffffff), iVar5 < 1))
      {
        FUN_001ec0f8(puVar2,auStack_24);
      }
      puVar2 = (undefined4 *)(piVar4[0xc] + -0xc);
      if ((puVar2 != &DAT_0024ba08) &&
         (iVar5 = FUN_001fc7b0(piVar4[0xc] + -4,0xffffffff), iVar5 < 1)) {
        FUN_001ec0f8(puVar2,auStack_24);
      }
      puVar2 = (undefined4 *)(piVar4[0x12] + -0xc);
      if ((puVar2 != &DAT_0024ba08) &&
         (iVar5 = FUN_001fc7b0(piVar4[0x12] + -4,0xffffffff), iVar5 < 1)) {
        FUN_001ec0f8(puVar2,auStack_24);
      }
      puVar2 = (undefined4 *)(piVar4[0x18] + -0xc);
      if ((puVar2 != &DAT_0024ba08) &&
         (iVar5 = FUN_001fc7b0(piVar4[0x18] + -4,0xffffffff), iVar5 < 1)) {
        FUN_001ec0f8(puVar2,auStack_24);
      }
      puVar2 = (undefined4 *)(piVar4[0x1e] + -0xc);
      if ((puVar2 != &DAT_0024ba08) &&
         (iVar5 = FUN_001fc7b0(piVar4[0x1e] + -4,0xffffffff), iVar5 < 1)) {
        FUN_001ec0f8(puVar2,auStack_24);
      }
      puVar2 = (undefined4 *)(piVar4[0x24] + -0xc);
      if ((puVar2 != &DAT_0024ba08) &&
         (iVar5 = FUN_001fc7b0(piVar4[0x24] + -4,0xffffffff), iVar5 < 1)) {
        FUN_001ec0f8(puVar2,auStack_24);
      }
      puVar2 = (undefined4 *)(piVar4[0x2a] + -0xc);
      if ((puVar2 != &DAT_0024ba08) &&
         (iVar5 = FUN_001fc7b0(piVar4[0x2a] + -4,0xffffffff), iVar5 < 1)) {
        FUN_001ec0f8(puVar2,auStack_24);
      }
      piVar4 = piVar4 + 0x30;
    } while (piVar1 != piVar4);
  }
LAB_000e2bce:
  piVar3 = *(int **)(this + 0xa8);
LAB_000e2bd2:
  if (piVar3 != (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    operator_delete(piVar3);
  }
  *(undefined ***)(this + 0x98) = &PTR__MsgListener_1_0023e2e8;
  MsgListener::StopAllListening((MsgListener *)(this + 0x98));
  MsgListener::_ListenerTotalCount = MsgListener::_ListenerTotalCount + -1;
  if (*(Text **)(this + 0x9c) != this + 0x9c) {
                    /* WARNING: Subroutine does not return */
    operator_delete(*(Text **)(this + 0x9c));
  }
  Gfx::~Gfx((Gfx *)this);
  return this;
}



/* 0x000d2eac sys::gfx::Text::~Text */

/* sys::gfx::Text::~Text() */

void __thiscall sys::gfx::Text::~Text(Text *this)

{
  ~Text(this);
                    /* WARNING: Subroutine does not return */
  operator_delete(this);
}



/* 0x000d37d4 sys::gfx::Text::processChunk */

/* sys::gfx::Text::processChunk(bool) */

void __thiscall sys::gfx::Text::processChunk(Text *this,bool param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint extraout_r1;
  uint *puVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  undefined4 *puVar11;
  uint uVar12;
  uint uVar13;
  Chunk *pCVar14;
  Text *pTVar15;
  int *piVar16;
  Text *pTVar17;
  bool bVar18;
  undefined1 auStack_44 [4];
  int *local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  
  iVar10 = *(int *)(this + 0xd4);
  iVar1 = *(int *)(iVar10 + -0xc);
  uVar2 = iVar1 - 1;
  if (this[0x126] != (Text)0x0) {
    *(int *)(this + 0xe0) = *(int *)(this + 0xe0) + *(char *)(*(int *)(this + 0x104) + 0x2c) * -0x40
    ;
  }
  uVar12 = uVar2;
  if (param_1) {
    pTVar15 = this + 0xd4;
    if (-1 < *(int *)(iVar10 + -4)) {
      FUN_001ec248(pTVar15);
      iVar10 = *(int *)(this + 0xd4);
    }
    iVar9 = uVar2 * 4;
    iVar7 = *(int *)(iVar10 + iVar9);
    if (iVar7 == 0x20) goto LAB_000e3b16;
    if (-1 < *(int *)(iVar10 + -4)) {
      FUN_001ec248(pTVar15);
      iVar10 = *(int *)(this + 0xd4);
      iVar7 = *(int *)(iVar10 + iVar9);
    }
    if (iVar7 == 9) goto LAB_000e3b16;
    uVar13 = uVar2;
    if ((int)uVar2 < 0) {
      FUN_000e4220();
      uVar13 = extraout_r1;
    }
    uVar13 = uVar13 & 3;
    if (-1 < *(int *)(iVar10 + -4)) {
      FUN_001ec248(pTVar15);
      iVar10 = *(int *)(this + 0xd4);
    }
    iVar7 = *(int *)(iVar10 + iVar9);
    if (iVar7 == 10) goto LAB_000e3b16;
    if (-1 < *(int *)(iVar10 + -4)) {
      FUN_001ec248(pTVar15);
      iVar10 = *(int *)(this + 0xd4);
      iVar7 = *(int *)(iVar10 + iVar9);
    }
    if (iVar7 == 0x20) goto LAB_000e3b16;
    if (-1 < *(int *)(iVar10 + -4)) {
      FUN_001ec248(pTVar15);
      iVar10 = *(int *)(this + 0xd4);
      iVar7 = *(int *)(iVar10 + iVar9);
    }
    if (iVar7 == 9) goto LAB_000e3b16;
    iVar7 = iVar9 + -4;
    uVar12 = iVar1 - 2;
    if (uVar2 != 0) {
      uVar8 = uVar12;
      if (uVar13 != 0) {
        if (uVar13 == 1) {
LAB_000e396c:
          if (-1 < *(int *)(iVar10 + -4)) {
            FUN_001ec248(pTVar15);
            iVar10 = *(int *)(this + 0xd4);
          }
          iVar1 = *(int *)(iVar10 + iVar7);
          if (iVar1 != 10) {
            if (-1 < *(int *)(iVar10 + -4)) {
              FUN_001ec248(pTVar15);
              iVar10 = *(int *)(this + 0xd4);
              iVar1 = *(int *)(iVar10 + iVar7);
            }
            if (iVar1 != 0x20) {
              if (-1 < *(int *)(iVar10 + -4)) {
                FUN_001ec248(pTVar15);
                iVar10 = *(int *)(this + 0xd4);
                iVar1 = *(int *)(iVar10 + iVar7);
              }
              if (iVar1 != 9) {
                iVar7 = iVar7 + -4;
                uVar8 = uVar12 - 1;
                if (uVar12 == 0) goto LAB_000e3b10;
                goto LAB_000e39c0;
              }
            }
          }
        }
        else if (uVar13 == 2) {
LAB_000e391c:
          if (-1 < *(int *)(iVar10 + -4)) {
            FUN_001ec248(pTVar15);
            iVar10 = *(int *)(this + 0xd4);
          }
          iVar1 = *(int *)(iVar10 + iVar7);
          if (iVar1 != 10) {
            if (-1 < *(int *)(iVar10 + -4)) {
              FUN_001ec248(pTVar15);
              iVar10 = *(int *)(this + 0xd4);
              iVar1 = *(int *)(iVar10 + iVar7);
            }
            if (iVar1 != 0x20) {
              if (-1 < *(int *)(iVar10 + -4)) {
                FUN_001ec248(pTVar15);
                iVar10 = *(int *)(this + 0xd4);
                iVar1 = *(int *)(iVar10 + iVar7);
              }
              if (iVar1 != 9) {
                uVar12 = uVar12 - 1;
                iVar7 = iVar7 + -4;
                goto LAB_000e396c;
              }
            }
          }
        }
        else {
          if (-1 < *(int *)(iVar10 + -4)) {
            FUN_001ec248(pTVar15);
            iVar10 = *(int *)(this + 0xd4);
          }
          iVar6 = *(int *)(iVar10 + iVar7);
          if (iVar6 != 10) {
            if (-1 < *(int *)(iVar10 + -4)) {
              FUN_001ec248(pTVar15);
              iVar10 = *(int *)(this + 0xd4);
              iVar6 = *(int *)(iVar10 + iVar7);
            }
            if (iVar6 != 0x20) {
              if (-1 < *(int *)(iVar10 + -4)) {
                FUN_001ec248(pTVar15);
                iVar10 = *(int *)(this + 0xd4);
                iVar6 = *(int *)(iVar10 + iVar7);
              }
              if (iVar6 != 9) {
                uVar12 = iVar1 - 3;
                iVar7 = iVar9 + -8;
                goto LAB_000e391c;
              }
            }
          }
        }
        goto LAB_000e3b16;
      }
LAB_000e39c0:
      do {
        if (-1 < *(int *)(iVar10 + -4)) {
          FUN_001ec248(pTVar15);
          iVar10 = *(int *)(this + 0xd4);
        }
        iVar1 = *(int *)(iVar10 + iVar7);
        uVar12 = uVar8;
        if (iVar1 == 10) goto LAB_000e3b16;
        if (-1 < *(int *)(iVar10 + -4)) {
          FUN_001ec248(pTVar15);
          iVar10 = *(int *)(this + 0xd4);
          iVar1 = *(int *)(iVar10 + iVar7);
        }
        if (iVar1 == 0x20) goto LAB_000e3b16;
        if (-1 < *(int *)(iVar10 + -4)) {
          FUN_001ec248(pTVar15);
          iVar10 = *(int *)(this + 0xd4);
          iVar1 = *(int *)(iVar10 + iVar7);
        }
        if (iVar1 == 9) goto LAB_000e3b16;
        uVar12 = uVar8 - 1;
        iVar1 = iVar7 + -4;
        if (-1 < *(int *)(iVar10 + -4)) {
          FUN_001ec248(pTVar15);
          iVar10 = *(int *)(this + 0xd4);
        }
        iVar9 = *(int *)(iVar10 + iVar1);
        if (iVar9 == 10) goto LAB_000e3b16;
        if (-1 < *(int *)(iVar10 + -4)) {
          FUN_001ec248(pTVar15);
          iVar10 = *(int *)(this + 0xd4);
          iVar9 = *(int *)(iVar10 + iVar1);
        }
        if (iVar9 == 0x20) goto LAB_000e3b16;
        if (-1 < *(int *)(iVar10 + -4)) {
          FUN_001ec248(pTVar15);
          iVar10 = *(int *)(this + 0xd4);
          iVar9 = *(int *)(iVar10 + iVar1);
        }
        if (iVar9 == 9) goto LAB_000e3b16;
        uVar12 = uVar8 - 2;
        iVar1 = iVar7 + -8;
        if (-1 < *(int *)(iVar10 + -4)) {
          FUN_001ec248(pTVar15);
          iVar10 = *(int *)(this + 0xd4);
        }
        iVar9 = *(int *)(iVar10 + iVar1);
        if (iVar9 == 10) goto LAB_000e3b16;
        if (-1 < *(int *)(iVar10 + -4)) {
          FUN_001ec248(pTVar15);
          iVar10 = *(int *)(this + 0xd4);
          iVar9 = *(int *)(iVar10 + iVar1);
        }
        if (iVar9 == 0x20) goto LAB_000e3b16;
        if (-1 < *(int *)(iVar10 + -4)) {
          FUN_001ec248(pTVar15);
          iVar10 = *(int *)(this + 0xd4);
          iVar9 = *(int *)(iVar10 + iVar1);
        }
        if (iVar9 == 9) goto LAB_000e3b16;
        uVar12 = uVar8 - 3;
        iVar1 = iVar7 + -0xc;
        if (-1 < *(int *)(iVar10 + -4)) {
          FUN_001ec248(pTVar15);
          iVar10 = *(int *)(this + 0xd4);
        }
        iVar9 = *(int *)(iVar10 + iVar1);
        if (iVar9 == 10) goto LAB_000e3b16;
        if (-1 < *(int *)(iVar10 + -4)) {
          FUN_001ec248(pTVar15);
          iVar10 = *(int *)(this + 0xd4);
          iVar9 = *(int *)(iVar10 + iVar1);
        }
        if (iVar9 == 0x20) goto LAB_000e3b16;
        if (-1 < *(int *)(iVar10 + -4)) {
          FUN_001ec248(pTVar15);
          iVar10 = *(int *)(this + 0xd4);
          iVar9 = *(int *)(iVar10 + iVar1);
        }
        if (iVar9 == 9) goto LAB_000e3b16;
        iVar7 = iVar7 + -0x10;
        bVar18 = uVar8 != 3;
        uVar8 = uVar8 - 4;
      } while (bVar18);
    }
LAB_000e3b10:
    uVar12 = uVar2;
  }
  else {
LAB_000e3b16:
    uVar2 = uVar12;
    if ((int)uVar12 < 0) goto LAB_000e3dc2;
  }
  pTVar15 = this + 0xd4;
  iVar1 = uVar12 * 4;
  uVar13 = uVar12 & 3;
  if (-1 < *(int *)(iVar10 + -4)) {
    FUN_001ec248(pTVar15);
    iVar10 = *(int *)(this + 0xd4);
  }
  iVar7 = *(int *)(iVar10 + iVar1);
  if (iVar7 != 10) {
    if (-1 < *(int *)(iVar10 + -4)) {
      FUN_001ec248(pTVar15);
      iVar10 = *(int *)(this + 0xd4);
      iVar7 = *(int *)(iVar10 + iVar1);
    }
    if (iVar7 != 0x20) {
      if (-1 < *(int *)(iVar10 + -4)) {
        FUN_001ec248(pTVar15);
        iVar10 = *(int *)(this + 0xd4);
        iVar7 = *(int *)(iVar10 + iVar1);
      }
      uVar2 = uVar12;
      if (iVar7 != 9) goto LAB_000e3dc2;
    }
  }
  iVar7 = iVar1 + -4;
  uVar8 = uVar12 - 1;
  if (-1 < (int)uVar8) {
    if (uVar13 != 0) {
      if (uVar13 != 1) {
        if (uVar13 != 2) {
          if (-1 < *(int *)(iVar10 + -4)) {
            FUN_001ec248(pTVar15);
            iVar10 = *(int *)(this + 0xd4);
          }
          iVar9 = *(int *)(iVar10 + iVar7);
          if (iVar9 != 10) {
            if (-1 < *(int *)(iVar10 + -4)) {
              FUN_001ec248(pTVar15);
              iVar10 = *(int *)(this + 0xd4);
              iVar9 = *(int *)(iVar10 + iVar7);
            }
            if (iVar9 != 0x20) {
              if (-1 < *(int *)(iVar10 + -4)) {
                FUN_001ec248(pTVar15);
                iVar10 = *(int *)(this + 0xd4);
                iVar9 = *(int *)(iVar10 + iVar7);
              }
              uVar2 = uVar8;
              if (iVar9 != 9) goto LAB_000e3dc2;
            }
          }
          uVar8 = uVar12 - 2;
          iVar7 = iVar1 + -8;
        }
        if (-1 < *(int *)(iVar10 + -4)) {
          FUN_001ec248(pTVar15);
          iVar10 = *(int *)(this + 0xd4);
        }
        iVar1 = *(int *)(iVar10 + iVar7);
        if (iVar1 != 10) {
          if (-1 < *(int *)(iVar10 + -4)) {
            FUN_001ec248(pTVar15);
            iVar10 = *(int *)(this + 0xd4);
            iVar1 = *(int *)(iVar10 + iVar7);
          }
          if (iVar1 != 0x20) {
            if (-1 < *(int *)(iVar10 + -4)) {
              FUN_001ec248(pTVar15);
              iVar10 = *(int *)(this + 0xd4);
              iVar1 = *(int *)(iVar10 + iVar7);
            }
            uVar2 = uVar8;
            if (iVar1 != 9) goto LAB_000e3dc2;
          }
        }
        uVar8 = uVar8 - 1;
        iVar7 = iVar7 + -4;
      }
      if (-1 < *(int *)(iVar10 + -4)) {
        FUN_001ec248(pTVar15);
        iVar10 = *(int *)(this + 0xd4);
      }
      iVar1 = *(int *)(iVar10 + iVar7);
      if (iVar1 != 10) {
        if (-1 < *(int *)(iVar10 + -4)) {
          FUN_001ec248(pTVar15);
          iVar10 = *(int *)(this + 0xd4);
          iVar1 = *(int *)(iVar10 + iVar7);
        }
        if (iVar1 != 0x20) {
          if (-1 < *(int *)(iVar10 + -4)) {
            FUN_001ec248(pTVar15);
            iVar10 = *(int *)(this + 0xd4);
            iVar1 = *(int *)(iVar10 + iVar7);
          }
          uVar2 = uVar8;
          if (iVar1 != 9) goto LAB_000e3dc2;
        }
      }
      iVar7 = iVar7 + -4;
      uVar8 = uVar8 - 1;
      if ((int)uVar8 < 0) goto LAB_000e3dc0;
    }
    do {
      if (-1 < *(int *)(iVar10 + -4)) {
        FUN_001ec248(pTVar15);
        iVar10 = *(int *)(this + 0xd4);
      }
      iVar1 = *(int *)(iVar10 + iVar7);
      if (iVar1 != 10) {
        if (-1 < *(int *)(iVar10 + -4)) {
          FUN_001ec248(pTVar15);
          iVar10 = *(int *)(this + 0xd4);
          iVar1 = *(int *)(iVar10 + iVar7);
        }
        if (iVar1 != 0x20) {
          if (-1 < *(int *)(iVar10 + -4)) {
            FUN_001ec248(pTVar15);
            iVar10 = *(int *)(this + 0xd4);
            iVar1 = *(int *)(iVar10 + iVar7);
          }
          uVar2 = uVar8;
          if (iVar1 != 9) goto LAB_000e3dc2;
        }
      }
      iVar1 = iVar7 + -4;
      if (-1 < *(int *)(iVar10 + -4)) {
        FUN_001ec248(pTVar15);
        iVar10 = *(int *)(this + 0xd4);
      }
      iVar9 = *(int *)(iVar10 + iVar1);
      if (iVar9 != 10) {
        if (-1 < *(int *)(iVar10 + -4)) {
          FUN_001ec248(pTVar15);
          iVar10 = *(int *)(this + 0xd4);
          iVar9 = *(int *)(iVar10 + iVar1);
        }
        if (iVar9 != 0x20) {
          if (-1 < *(int *)(iVar10 + -4)) {
            FUN_001ec248(pTVar15);
            iVar10 = *(int *)(this + 0xd4);
            iVar9 = *(int *)(iVar10 + iVar1);
          }
          uVar2 = uVar8 - 1;
          if (iVar9 != 9) goto LAB_000e3dc2;
        }
      }
      iVar1 = iVar7 + -8;
      if (-1 < *(int *)(iVar10 + -4)) {
        FUN_001ec248(pTVar15);
        iVar10 = *(int *)(this + 0xd4);
      }
      iVar9 = *(int *)(iVar10 + iVar1);
      if (iVar9 != 10) {
        if (-1 < *(int *)(iVar10 + -4)) {
          FUN_001ec248(pTVar15);
          iVar10 = *(int *)(this + 0xd4);
          iVar9 = *(int *)(iVar10 + iVar1);
        }
        if (iVar9 != 0x20) {
          if (-1 < *(int *)(iVar10 + -4)) {
            FUN_001ec248(pTVar15);
            iVar10 = *(int *)(this + 0xd4);
            iVar9 = *(int *)(iVar10 + iVar1);
          }
          uVar2 = uVar8 - 2;
          if (iVar9 != 9) goto LAB_000e3dc2;
        }
      }
      iVar1 = iVar7 + -0xc;
      if (-1 < *(int *)(iVar10 + -4)) {
        FUN_001ec248(pTVar15);
        iVar10 = *(int *)(this + 0xd4);
      }
      iVar9 = *(int *)(iVar10 + iVar1);
      if (iVar9 != 10) {
        if (-1 < *(int *)(iVar10 + -4)) {
          FUN_001ec248(pTVar15);
          iVar10 = *(int *)(this + 0xd4);
          iVar9 = *(int *)(iVar10 + iVar1);
        }
        if (iVar9 != 0x20) {
          if (-1 < *(int *)(iVar10 + -4)) {
            FUN_001ec248(pTVar15);
            iVar10 = *(int *)(this + 0xd4);
            iVar9 = *(int *)(iVar10 + iVar1);
          }
          uVar2 = uVar8 - 3;
          if (iVar9 != 9) goto LAB_000e3dc2;
        }
      }
      iVar7 = iVar7 + -0x10;
      uVar8 = uVar8 - 4;
    } while (-1 < (int)uVar8);
  }
LAB_000e3dc0:
  uVar2 = uVar12;
LAB_000e3dc2:
  uVar12 = *(uint *)(iVar10 + -0xc);
  uVar13 = uVar12 - 1;
  if ((uVar13 != uVar2) || ((param_1 && (uVar2 = uVar12 - 2, 1 < uVar12)))) {
    uVar13 = uVar2;
    Chunk::Chunk((Chunk *)&local_40,*(undefined4 *)(this + 0xec));
    pCVar14 = (Chunk *)(this + 0xbc);
    FUN_001ecd3c(pCVar14,(Chunk *)&local_40);
    *(undefined4 *)(this + 0xc0) = local_3c;
    *(undefined4 *)(this + 0xc4) = local_38;
    *(undefined4 *)(this + 200) = local_34;
    *(undefined4 *)(this + 0xcc) = local_30;
    *(undefined4 *)(this + 0xd0) = local_2c;
    if ((local_40 + -3 != &DAT_0024ba08) &&
       (iVar1 = FUN_001fc7b0(local_40 + -1,0xffffffff), iVar1 < 1)) {
      FUN_001ec0f8(local_40 + -3,auStack_44);
    }
    pTVar15 = this + 0xd4;
    if (this[0x126] == (Text)0x0) {
      local_40 = *(int **)(this + 0x100);
      if (local_40 != (int *)0x0) {
        local_40[1] = local_40[1] + 1;
      }
      puVar11 = *(undefined4 **)(this + 0xd4);
      if (-1 < (int)puVar11[-1]) {
        FUN_001ec248(pTVar15);
        puVar11 = *(undefined4 **)(this + 0xd4);
      }
      Chunk::writeChar(pCVar14,(Chunk *)&local_40,*puVar11);
    }
    else {
      local_40 = *(int **)(this + 0x104);
      if (local_40 != (int *)0x0) {
        local_40[1] = local_40[1] + 1;
      }
      puVar11 = *(undefined4 **)(this + 0xd4);
      if (-1 < (int)puVar11[-1]) {
        FUN_001ec248(pTVar15);
        puVar11 = *(undefined4 **)(this + 0xd4);
      }
      Chunk::writeChar(pCVar14,(Chunk *)&local_40,*puVar11);
    }
    if ((local_40 != (int *)0x0) && (iVar1 = local_40[1], local_40[1] = iVar1 + -1, iVar1 + -1 == 0)
       ) {
      (**(code **)(*local_40 + 4))();
    }
    uVar2 = 1;
    if (uVar13 != 0) {
      if ((uVar13 & 1) == 0) goto LAB_000e3ed6;
      if (this[0x126] == (Text)0x0) goto LAB_000e3f2e;
      local_40 = *(int **)(this + 0x104);
      do {
        if (local_40 != (int *)0x0) {
          local_40[1] = local_40[1] + 1;
        }
        iVar1 = *(int *)(this + 0xd4);
        if (-1 < *(int *)(iVar1 + -4)) {
          FUN_001ec248(pTVar15);
          iVar1 = *(int *)(this + 0xd4);
        }
        Chunk::writeChar(pCVar14,(Chunk *)&local_40,*(undefined4 *)(uVar2 * 4 + iVar1));
        while( true ) {
          if ((local_40 != (int *)0x0) &&
             (iVar1 = local_40[1], local_40[1] = iVar1 + -1, iVar1 + -1 == 0)) {
            (**(code **)(*local_40 + 4))();
          }
          uVar2 = uVar2 + 1;
          if (uVar13 < uVar2) goto LAB_000e3fd4;
LAB_000e3ed6:
          if (this[0x126] == (Text)0x0) {
            local_40 = *(int **)(this + 0x100);
            if (local_40 != (int *)0x0) {
              local_40[1] = local_40[1] + 1;
            }
            iVar1 = *(int *)(this + 0xd4);
            if (-1 < *(int *)(iVar1 + -4)) {
              FUN_001ec248(pTVar15);
              iVar1 = *(int *)(this + 0xd4);
            }
            Chunk::writeChar(pCVar14,(Chunk *)&local_40,*(undefined4 *)(uVar2 * 4 + iVar1));
          }
          else {
            local_40 = *(int **)(this + 0x104);
            if (local_40 != (int *)0x0) {
              local_40[1] = local_40[1] + 1;
            }
            iVar1 = *(int *)(this + 0xd4);
            if (-1 < *(int *)(iVar1 + -4)) {
              FUN_001ec248(pTVar15);
              iVar1 = *(int *)(this + 0xd4);
            }
            Chunk::writeChar(pCVar14,(Chunk *)&local_40,*(undefined4 *)(uVar2 * 4 + iVar1));
          }
          if ((local_40 != (int *)0x0) &&
             (iVar1 = local_40[1], local_40[1] = iVar1 + -1, iVar1 + -1 == 0)) {
            (**(code **)(*local_40 + 4))();
          }
          uVar2 = uVar2 + 1;
          if (this[0x126] != (Text)0x0) break;
LAB_000e3f2e:
          local_40 = *(int **)(this + 0x100);
          if (local_40 != (int *)0x0) {
            local_40[1] = local_40[1] + 1;
          }
          iVar1 = *(int *)(this + 0xd4);
          if (-1 < *(int *)(iVar1 + -4)) {
            FUN_001ec248(pTVar15);
            iVar1 = *(int *)(this + 0xd4);
          }
          Chunk::writeChar(pCVar14,(Chunk *)&local_40,*(undefined4 *)(uVar2 * 4 + iVar1));
        }
        local_40 = *(int **)(this + 0x104);
      } while( true );
    }
  }
  else {
    FUN_001ecd3c(this + 0xbc,this + 0xd4);
    *(undefined4 *)(this + 0xc0) = *(undefined4 *)(this + 0xd8);
    *(undefined4 *)(this + 0xc4) = *(undefined4 *)(this + 0xdc);
    *(undefined4 *)(this + 200) = *(undefined4 *)(this + 0xe0);
    *(undefined4 *)(this + 0xcc) = *(undefined4 *)(this + 0xe4);
    *(undefined4 *)(this + 0xd0) = *(undefined4 *)(this + 0xe8);
  }
LAB_000e3fd4:
  pTVar17 = this + 0xbc;
  pTVar15 = this + 0xd4;
  if (uVar13 + 1 < *(uint *)(*(int *)pTVar15 + -0xc)) {
    if (-1 < *(int *)(*(int *)pTVar15 + -4)) {
      FUN_001ec248(pTVar15);
    }
                    /* WARNING: Subroutine does not return */
    operator_new(0xc);
  }
  if (*(int *)(this + 0xf8) < *(int *)(this + 200)) {
    *(int *)(this + 0xf8) = *(int *)(this + 200);
  }
  if (*(int *)(this + 0xfc) < *(int *)(this + 0xb8) + *(int *)(this + 0xcc)) {
    *(int *)(this + 0xfc) = *(int *)(this + 0xb8) + *(int *)(this + 0xcc);
  }
  iVar1 = *(int *)(this + 0xbc);
  puVar5 = (uint *)(iVar1 + -0xc);
  uVar2 = 0;
  if (*puVar5 != 0) {
    do {
      while( true ) {
        if (-1 < *(int *)(iVar1 + -4)) {
          FUN_001ec248(pTVar17);
          iVar1 = *(int *)(this + 0xbc);
          puVar5 = (uint *)(iVar1 + -0xc);
        }
        if (*(int *)(uVar2 * 4 + iVar1) != 0x20) break;
        uVar2 = uVar2 + 1;
        *(int *)(this + 0xc0) = *(int *)(this + 0xc0) + 1;
        if (*puVar5 <= uVar2) goto LAB_000e40a0;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < *puVar5);
  }
LAB_000e40a0:
  iVar1 = *(int *)(this + 0xac);
  if (iVar1 == *(int *)(this + 0xb0)) {
    std::vector<sys::gfx::Text::Chunk,std::allocator<sys::gfx::Text::Chunk>>::_M_insert_aux
              ((vector<sys::gfx::Text::Chunk,std::allocator<sys::gfx::Text::Chunk>> *)(this + 0xa8),
               iVar1,pTVar17);
  }
  else {
    if (iVar1 == 0) {
      iVar1 = 0;
    }
    else {
      FUN_001ecd00(iVar1,pTVar17);
      *(undefined4 *)(iVar1 + 4) = *(undefined4 *)(this + 0xc0);
      *(undefined4 *)(iVar1 + 8) = *(undefined4 *)(this + 0xc4);
      *(undefined4 *)(iVar1 + 0xc) = *(undefined4 *)(this + 200);
      *(undefined4 *)(iVar1 + 0x10) = *(undefined4 *)(this + 0xcc);
      *(undefined4 *)(iVar1 + 0x14) = *(undefined4 *)(this + 0xd0);
      iVar1 = *(int *)(this + 0xac);
    }
    *(int *)(this + 0xac) = iVar1 + 0x18;
  }
  Chunk::Chunk((Chunk *)&local_40,*(undefined4 *)(this + 0xec));
  FUN_001ecd3c(pTVar15,(Chunk *)&local_40);
  *(undefined4 *)(this + 0xd8) = local_3c;
  *(undefined4 *)(this + 0xe4) = local_30;
  *(undefined4 *)(this + 0xdc) = local_38;
  *(undefined4 *)(this + 0xe0) = local_34;
  *(undefined4 *)(this + 0xe8) = local_2c;
  piVar16 = local_40 + -3;
  if ((piVar16 != &DAT_0024ba08) && (iVar1 = FUN_001fc7b0(local_40 + -1,0xffffffff), iVar1 < 1)) {
    FUN_001ec0f8(piVar16,auStack_44);
  }
  *(undefined4 *)(this + 0xb4) = 0;
  if (this[0x126] == (Text)0x0) {
    uVar3 = __floatunsisf(*(undefined4 *)(*(int *)(this + 0x100) + 0x2c));
    uVar3 = __mulsf3(uVar3,*(undefined4 *)(this + 0x134));
    uVar4 = __floatsisf(*(undefined4 *)(this + 0xb8));
    __addsf3(uVar3,uVar4);
    iVar1 = __fixsfsi();
  }
  else {
    iVar1 = *(int *)(*(int *)(this + 0x104) + 0x14) + *(int *)(this + 0xb8);
  }
  *(int *)(this + 0xb8) = iVar1;
  return;
}



/* 0x000d4234 sys::gfx::Text::processLetter */

/* sys::gfx::Text::processLetter(unsigned int) */

void __thiscall sys::gfx::Text::processLetter(Text *this,uint param_1)

{
  bool bVar1;
  int iVar2;
  int *local_14;
  
  if (((param_1 != 9) && (param_1 != 0x20)) || (*(int *)(*(int *)(this + 0xd4) + -0xc) != 0)) {
    if (param_1 != 10) {
      if (this[0x126] == (Text)0x0) {
        local_14 = *(int **)(this + 0x100);
        if (local_14 != (int *)0x0) {
          local_14[1] = local_14[1] + 1;
        }
        Chunk::writeChar((Chunk *)(this + 0xd4),&local_14,param_1);
      }
      else {
        local_14 = *(int **)(this + 0x104);
        if (local_14 != (int *)0x0) {
          local_14[1] = local_14[1] + 1;
        }
        Chunk::writeChar((Chunk *)(this + 0xd4),&local_14,param_1);
      }
      if ((local_14 != (int *)0x0) &&
         (iVar2 = local_14[1], local_14[1] = iVar2 + -1, iVar2 + -1 == 0)) {
        (**(code **)(*local_14 + 4))();
      }
    }
    if ((this[0x124] == (Text)0x0) && (*(int *)(this + 0x128) < *(int *)(this + 0xe0) + 0x3f >> 6))
    {
      bVar1 = true;
    }
    else {
      bVar1 = false;
      if (param_1 != 10) {
        return;
      }
    }
    processChunk(this,bVar1);
  }
  return;
}



/* 0x000d42f8 sys::gfx::Text::writeString */

/* sys::gfx::Text::writeString(std::wstring const&) */

void __thiscall sys::gfx::Text::writeString(Text *this,wstring *param_1)

{
  Text *pTVar1;
  uint uVar2;
  int iVar3;
  
  iVar3 = 0;
  while( true ) {
    pTVar1 = *(Text **)(this + 0xf0);
    if (pTVar1 != this + 0xf0) {
      FUN_001cbe6c(pTVar1);
                    /* WARNING: Subroutine does not return */
      operator_delete(pTVar1);
    }
    if ((iVar3 == *(int *)(*(int *)param_1 + -0xc)) ||
       (uVar2 = *(uint *)(iVar3 * 4 + *(int *)param_1), uVar2 == 0)) break;
    iVar3 = iVar3 + 1;
    processLetter(this,uVar2);
  }
  if (*(Quad **)(this + 0x140) != (Quad *)0x0) {
    GfxBatchRenderer::RemoveQuad
              ((GfxBatchRenderer *)(Singleton<sys::gfx::GfxManager>::_GetHiddenPtr()::_instance + 4)
               ,*(Quad **)(this + 0x140));
    *(undefined4 *)(this + 0x140) = 0;
  }
  if ((this[0x130] != (Text)0x0) && (*(Quad **)(this + 0x154) != (Quad *)0x0)) {
    GfxBatchRenderer::RemoveQuad
              ((GfxBatchRenderer *)(Singleton<sys::gfx::GfxManager>::_GetHiddenPtr()::_instance + 4)
               ,*(Quad **)(this + 0x154));
    *(undefined4 *)(this + 0x154) = 0;
  }
  return;
}



/* 0x000d43a0 sys::gfx::Text::writeFinalize */

/* sys::gfx::Text::writeFinalize() */

void __thiscall sys::gfx::Text::writeFinalize(Text *this)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  uint uVar7;
  undefined4 local_2c [2];
  
  processChunk(this,false);
  if (this[0x126] == (Text)0x0) {
    renderToTexture(this);
  }
  else {
    iVar3 = *(int *)(this + 0xa8);
    iVar1 = *(int *)(this + 0xac);
    if ((iVar1 - iVar3 >> 3) * -0x55555555 != 0) {
      uVar7 = 0;
      do {
        piVar6 = (int *)(iVar3 + uVar7 * 0x18);
        iVar4 = *piVar6;
        if (*(int *)(iVar4 + -0xc) != 0) {
          uVar5 = 0;
          do {
            if (-1 < *(int *)(iVar4 + -4)) {
              FUN_001ec248(piVar6);
              iVar4 = *piVar6;
            }
            if (*(int *)(uVar5 * 4 + iVar4) != 0x20) {
              puVar2 = *(undefined4 **)(this + 0x10c);
              local_2c[0] = 0;
              if (puVar2 == *(undefined4 **)(this + 0x110)) {
                std::
                vector<sys::gfx::GfxBatchRenderer::Quad*,std::allocator<sys::gfx::GfxBatchRenderer::Quad*>>
                ::_M_insert_aux((vector<sys::gfx::GfxBatchRenderer::Quad*,std::allocator<sys::gfx::GfxBatchRenderer::Quad*>>
                                 *)(this + 0x108),puVar2,local_2c);
              }
              else {
                if (puVar2 == (undefined4 *)0x0) {
                  iVar1 = 0;
                }
                else {
                  *puVar2 = 0;
                  iVar1 = *(int *)(this + 0x10c);
                }
                *(int *)(this + 0x10c) = iVar1 + 4;
              }
            }
            iVar3 = *(int *)(this + 0xa8);
            uVar5 = uVar5 + 1;
            piVar6 = (int *)(iVar3 + uVar7 * 0x18);
            iVar4 = *piVar6;
          } while (uVar5 < *(uint *)(iVar4 + -0xc));
          iVar1 = *(int *)(this + 0xac);
        }
        uVar7 = uVar7 + 1;
      } while (uVar7 < (uint)((iVar1 - iVar3 >> 3) * -0x55555555));
    }
    if (this[0x124] != (Text)0x0) {
      *(int *)(this + 0x128) = *(int *)(this + 0xf8) + 0x3f >> 6;
    }
    if (this[0x125] != (Text)0x0) {
      *(int *)(this + 300) = *(int *)(this + 0xfc) + 0x3f >> 6;
    }
  }
  return;
}



/* 0x000d44d4 sys::gfx::Text::Text */

/* sys::gfx::Text::Text(sys::Ref<sys::gfx::ResourceFont>, std::wstring const&,
   sys::gfx::Text::Format, unsigned int, unsigned int, float) */

void __thiscall
sys::gfx::Text::Text
          (Text *this,int *param_2,wstring *param_3,undefined4 param_4,int param_5,int param_6,
          undefined4 param_7)

{
  int iVar1;
  
  Gfx::Gfx((Gfx *)this);
  *(undefined ***)this = &PTR__Text_1_0023efa8;
  *(undefined ***)(this + 0x98) = &PTR__MsgListener_1_0023e2e8;
  *(Text **)(this + 0x9c) = this + 0x9c;
  *(Text **)(this + 0xa0) = this + 0x9c;
  MsgListener::_ListenerTotalCount = MsgListener::_ListenerTotalCount + 1;
  this[0xa4] = (Text)0x1;
  *(undefined4 *)(this + 0xa8) = 0;
  *(undefined4 *)(this + 0xac) = 0;
  *(undefined4 *)(this + 0xb0) = 0;
  *(undefined **)(this + 0xbc) = &DAT_0024ba14;
  *(undefined **)(this + 0xd4) = &DAT_0024ba14;
  *(Text **)(this + 0xf0) = this + 0xf0;
  *(Text **)(this + 0xf4) = this + 0xf0;
  *(undefined4 *)(this + 0xf8) = 0;
  *(undefined4 *)(this + 0xfc) = 0;
  iVar1 = *param_2;
  *(int *)(this + 0x100) = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  *(undefined4 *)(this + 0x104) = 0;
  *(undefined4 *)(this + 0x108) = 0;
  *(undefined4 *)(this + 0x10c) = 0;
  *(undefined4 *)(this + 0x110) = 0;
  this[0x124] = (Text)(param_5 == 0);
  this[0x125] = (Text)(param_6 == 0);
  this[0x126] = (Text)0x0;
  *(int *)(this + 0x128) = param_5;
  *(int *)(this + 300) = param_6;
  this[0x130] = (Text)0x1;
  *(undefined4 *)(this + 0x134) = param_7;
  *(undefined4 *)(this + 0x138) = 0;
  *(undefined4 *)(this + 0x13c) = 0;
  *(undefined4 *)(this + 0x140) = 0;
  *(undefined4 *)(this + 0x144) = 0;
  this[0x14b] = (Text)0xc8;
  this[0x148] = (Text)0x0;
  this[0x149] = (Text)0x0;
  this[0x14a] = (Text)0x0;
  *(undefined4 *)(this + 0x14c) = 0;
  *(undefined4 *)(this + 0x150) = 0;
  *(undefined4 *)(this + 0x154) = 0;
  *(undefined4 *)(this + 0x158) = 0;
  this[0x15f] = (Text)0xc8;
  this[0x15c] = (Text)0x0;
  this[0x15d] = (Text)0x0;
  this[0x15e] = (Text)0x0;
  setFormat(this,param_4);
  writeString(this,param_3);
  writeFinalize(this);
  this[0x4d] = (Text)0x1;
                    /* WARNING: Subroutine does not return */
  operator_new(0x14);
}



/* 0x000d46f0 sys::gfx::Text::Text */

/* sys::gfx::Text::Text(sys::Ref<sys::gfx::ResourceSpriteFont>, std::wstring const&,
   sys::gfx::Text::Format, unsigned int, unsigned int, float) */

Text * __thiscall
sys::gfx::Text::Text
          (Text *this,int *param_2,wstring *param_3,undefined4 param_4,int param_5,int param_6,
          undefined4 param_7)

{
  int iVar1;
  
  Gfx::Gfx((Gfx *)this);
  *(undefined ***)this = &PTR__Text_1_0023efa8;
  *(undefined ***)(this + 0x98) = &PTR__MsgListener_1_0023e2e8;
  MsgListener::_ListenerTotalCount = MsgListener::_ListenerTotalCount + 1;
  *(Text **)(this + 0x9c) = this + 0x9c;
  *(Text **)(this + 0xa0) = this + 0x9c;
  this[0xa4] = (Text)0x1;
  *(undefined4 *)(this + 0xa8) = 0;
  *(undefined4 *)(this + 0xac) = 0;
  *(undefined4 *)(this + 0xb0) = 0;
  *(undefined **)(this + 0xbc) = &DAT_0024ba14;
  *(undefined **)(this + 0xd4) = &DAT_0024ba14;
  *(Text **)(this + 0xf0) = this + 0xf0;
  *(Text **)(this + 0xf4) = this + 0xf0;
  *(undefined4 *)(this + 0xf8) = 0;
  *(undefined4 *)(this + 0xfc) = 0;
  *(undefined4 *)(this + 0x100) = 0;
  iVar1 = *param_2;
  *(int *)(this + 0x104) = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  *(undefined4 *)(this + 0x108) = 0;
  *(undefined4 *)(this + 0x10c) = 0;
  *(undefined4 *)(this + 0x110) = 0;
  this[0x124] = (Text)(param_5 == 0);
  this[0x125] = (Text)(param_6 == 0);
  this[0x126] = (Text)0x1;
  *(int *)(this + 0x128) = param_5;
  *(int *)(this + 300) = param_6;
  this[0x130] = (Text)0x1;
  *(undefined4 *)(this + 0x134) = param_7;
  *(undefined4 *)(this + 0x138) = 0;
  *(undefined4 *)(this + 0x13c) = 0;
  *(undefined4 *)(this + 0x140) = 0;
  *(undefined4 *)(this + 0x144) = 0;
  this[0x148] = (Text)0x0;
  this[0x149] = (Text)0x0;
  this[0x14a] = (Text)0x0;
  this[0x14b] = (Text)0xc8;
  *(undefined4 *)(this + 0x14c) = 0;
  *(undefined4 *)(this + 0x150) = 0;
  *(undefined4 *)(this + 0x154) = 0;
  *(undefined4 *)(this + 0x158) = 0;
  this[0x15c] = (Text)0x0;
  this[0x15d] = (Text)0x0;
  this[0x15e] = (Text)0x0;
  this[0x15f] = (Text)0xc8;
  setFormat(this,param_4);
  writeString(this,param_3);
  writeFinalize(this);
  this[0x4d] = (Text)0x1;
  return this;
}



/* 0x000d489c sys::gfx::Text::changeText */

/* sys::gfx::Text::changeText(std::wstring const&) */

void __thiscall sys::gfx::Text::changeText(Text *this,wstring *param_1)

{
  int *piVar1;
  int iVar2;
  Quad *pQVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  undefined1 auStack_70 [4];
  undefined4 local_6c;
  undefined4 local_68;
  undefined *local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined *local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  list *local_30;
  list *local_2c;
  
  piVar1 = *(int **)(this + 0xa8);
  piVar5 = *(int **)(this + 0xac);
  if (piVar1 != piVar5) {
    uVar7 = ((uint)((int)piVar5 + (-0x18 - (int)piVar1)) >> 3) * 0xaaaaaab & 7;
    puVar9 = (undefined4 *)(*piVar1 + -0xc);
    if ((puVar9 != &DAT_0024ba08) && (iVar2 = FUN_001fc7b0(*piVar1 + -4,0xffffffff), iVar2 < 1)) {
      FUN_001ec0f8(puVar9,&local_6c);
    }
    piVar6 = piVar1 + 6;
    if (piVar5 != piVar6) {
      if (uVar7 != 0) {
        if (uVar7 != 1) {
          if (uVar7 != 2) {
            if (uVar7 != 3) {
              if (uVar7 != 4) {
                if (uVar7 != 5) {
                  if (uVar7 != 6) {
                    puVar9 = (undefined4 *)(*piVar6 + -0xc);
                    if ((puVar9 != &DAT_0024ba08) &&
                       (iVar2 = FUN_001fc7b0(*piVar6 + -4,0xffffffff), iVar2 < 1)) {
                      FUN_001ec0f8(puVar9,&local_6c);
                    }
                    piVar6 = piVar1 + 0xc;
                  }
                  puVar9 = (undefined4 *)(*piVar6 + -0xc);
                  if ((puVar9 != &DAT_0024ba08) &&
                     (iVar2 = FUN_001fc7b0(*piVar6 + -4,0xffffffff), iVar2 < 1)) {
                    FUN_001ec0f8(puVar9,&local_6c);
                  }
                  piVar6 = piVar6 + 6;
                }
                puVar9 = (undefined4 *)(*piVar6 + -0xc);
                if ((puVar9 != &DAT_0024ba08) &&
                   (iVar2 = FUN_001fc7b0(*piVar6 + -4,0xffffffff), iVar2 < 1)) {
                  FUN_001ec0f8(puVar9,&local_6c);
                }
                piVar6 = piVar6 + 6;
              }
              puVar9 = (undefined4 *)(*piVar6 + -0xc);
              if ((puVar9 != &DAT_0024ba08) &&
                 (iVar2 = FUN_001fc7b0(*piVar6 + -4,0xffffffff), iVar2 < 1)) {
                FUN_001ec0f8(puVar9,&local_6c);
              }
              piVar6 = piVar6 + 6;
            }
            puVar9 = (undefined4 *)(*piVar6 + -0xc);
            if ((puVar9 != &DAT_0024ba08) &&
               (iVar2 = FUN_001fc7b0(*piVar6 + -4,0xffffffff), iVar2 < 1)) {
              FUN_001ec0f8(puVar9,&local_6c);
            }
            piVar6 = piVar6 + 6;
          }
          puVar9 = (undefined4 *)(*piVar6 + -0xc);
          if ((puVar9 != &DAT_0024ba08) &&
             (iVar2 = FUN_001fc7b0(*piVar6 + -4,0xffffffff), iVar2 < 1)) {
            FUN_001ec0f8(puVar9,&local_6c);
          }
          piVar6 = piVar6 + 6;
        }
        puVar9 = (undefined4 *)(*piVar6 + -0xc);
        if ((puVar9 != &DAT_0024ba08) && (iVar2 = FUN_001fc7b0(*piVar6 + -4,0xffffffff), iVar2 < 1))
        {
          FUN_001ec0f8(puVar9,&local_6c);
        }
        piVar6 = piVar6 + 6;
        if (piVar5 == piVar6) goto LAB_000e4a14;
      }
      do {
        puVar9 = (undefined4 *)(*piVar6 + -0xc);
        if ((puVar9 != &DAT_0024ba08) && (iVar2 = FUN_001fc7b0(*piVar6 + -4,0xffffffff), iVar2 < 1))
        {
          FUN_001ec0f8(puVar9,&local_6c);
        }
        puVar9 = (undefined4 *)(piVar6[6] + -0xc);
        if ((puVar9 != &DAT_0024ba08) &&
           (iVar2 = FUN_001fc7b0(piVar6[6] + -4,0xffffffff), iVar2 < 1)) {
          FUN_001ec0f8(puVar9,&local_6c);
        }
        puVar9 = (undefined4 *)(piVar6[0xc] + -0xc);
        if ((puVar9 != &DAT_0024ba08) &&
           (iVar2 = FUN_001fc7b0(piVar6[0xc] + -4,0xffffffff), iVar2 < 1)) {
          FUN_001ec0f8(puVar9,&local_6c);
        }
        puVar9 = (undefined4 *)(piVar6[0x12] + -0xc);
        if ((puVar9 != &DAT_0024ba08) &&
           (iVar2 = FUN_001fc7b0(piVar6[0x12] + -4,0xffffffff), iVar2 < 1)) {
          FUN_001ec0f8(puVar9,&local_6c);
        }
        puVar9 = (undefined4 *)(piVar6[0x18] + -0xc);
        if ((puVar9 != &DAT_0024ba08) &&
           (iVar2 = FUN_001fc7b0(piVar6[0x18] + -4,0xffffffff), iVar2 < 1)) {
          FUN_001ec0f8(puVar9,&local_6c);
        }
        puVar9 = (undefined4 *)(piVar6[0x1e] + -0xc);
        if ((puVar9 != &DAT_0024ba08) &&
           (iVar2 = FUN_001fc7b0(piVar6[0x1e] + -4,0xffffffff), iVar2 < 1)) {
          FUN_001ec0f8(puVar9,&local_6c);
        }
        puVar9 = (undefined4 *)(piVar6[0x24] + -0xc);
        if ((puVar9 != &DAT_0024ba08) &&
           (iVar2 = FUN_001fc7b0(piVar6[0x24] + -4,0xffffffff), iVar2 < 1)) {
          FUN_001ec0f8(puVar9,&local_6c);
        }
        puVar9 = (undefined4 *)(piVar6[0x2a] + -0xc);
        if ((puVar9 != &DAT_0024ba08) &&
           (iVar2 = FUN_001fc7b0(piVar6[0x2a] + -4,0xffffffff), iVar2 < 1)) {
          FUN_001ec0f8(puVar9,&local_6c);
        }
        piVar6 = piVar6 + 0x30;
      } while (piVar5 != piVar6);
    }
  }
LAB_000e4a14:
  *(int **)(this + 0xac) = piVar1;
  iVar4 = *(int *)(this + 0x108);
  iVar2 = *(int *)(this + 0x10c);
  uVar7 = 0;
  if (iVar2 - iVar4 >> 2 != 0) {
    do {
      pQVar3 = *(Quad **)(uVar7 * 4 + iVar4);
      if (pQVar3 != (Quad *)0x0) {
        GfxBatchRenderer::RemoveQuad
                  ((GfxBatchRenderer *)
                   (Singleton<sys::gfx::GfxManager>::_GetHiddenPtr()::_instance + 4),pQVar3);
        iVar4 = *(int *)(this + 0x108);
        iVar2 = *(int *)(this + 0x10c);
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 < (uint)(iVar2 - iVar4 >> 2));
  }
  *(int *)(this + 0x10c) = iVar4;
  *(undefined4 *)(this + 0x114) = 0;
  *(undefined4 *)(this + 0x118) = 0;
  *(undefined4 *)(this + 0xf8) = 0;
  *(undefined4 *)(this + 0xfc) = 0;
  uVar8 = *(undefined4 *)(this + 0xec);
  memset(&local_6c,0,0x44);
  local_64 = &DAT_0024ba14;
  local_4c = &DAT_0024ba14;
  *(undefined4 *)(this + 0xb4) = local_6c;
  *(undefined4 *)(this + 0xb8) = local_68;
  local_30 = (list *)&local_30;
  local_2c = (list *)&local_30;
  FUN_001ecd3c(this + 0xbc,&local_64);
  *(undefined4 *)(this + 0xc0) = local_60;
  *(undefined4 *)(this + 0xc4) = local_5c;
  *(undefined4 *)(this + 200) = local_58;
  *(undefined4 *)(this + 0xcc) = local_54;
  *(undefined4 *)(this + 0xd0) = local_50;
  FUN_001ecd3c(this + 0xd4,&local_4c);
  *(undefined4 *)(this + 0xd8) = local_48;
  *(undefined4 *)(this + 0xdc) = local_44;
  *(undefined4 *)(this + 0xe0) = local_40;
  *(undefined4 *)(this + 0xe8) = local_38;
  *(undefined4 *)(this + 0xe4) = local_3c;
  *(undefined4 *)(this + 0xec) = local_34;
  std::list<unsigned_int,std::allocator<unsigned_int>>::operator=
            ((list<unsigned_int,std::allocator<unsigned_int>> *)(this + 0xf0),(list *)&local_30);
  if (local_30 != (list *)&local_30) {
                    /* WARNING: Subroutine does not return */
    operator_delete(local_30);
  }
  puVar9 = (undefined4 *)(local_4c + -0xc);
  if ((puVar9 != &DAT_0024ba08) && (iVar2 = FUN_001fc7b0(local_4c + -4,0xffffffff), iVar2 < 1)) {
    FUN_001ec0f8(puVar9,auStack_70);
  }
  puVar9 = (undefined4 *)(local_64 + -0xc);
  if ((puVar9 != &DAT_0024ba08) && (iVar2 = FUN_001fc7b0(local_64 + -4,0xffffffff), iVar2 < 1)) {
    FUN_001ec0f8(puVar9,auStack_70);
  }
  setFormat(this,uVar8);
  writeString(this,param_1);
  writeFinalize(this);
  this[0x4d] = (Text)0x1;
  return;
}



/* 0x000d4d40 sys::gfx::Text::ComputeWorldState */

/* WARNING: Removing unreachable block (ram,0x000e56de) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* sys::gfx::Text::ComputeWorldState() */

void __thiscall sys::gfx::Text::ComputeWorldState(Text *this)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  float fVar6;
  int *piVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  undefined4 uVar22;
  int extraout_r1;
  int extraout_r1_00;
  int iVar23;
  ResourceSpriteFont *this_00;
  int iVar24;
  float fVar25;
  code *pcVar26;
  int *piVar27;
  Quad *pQVar28;
  Material *pMVar29;
  GfxBatchRenderer *pGVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  Text TVar35;
  Text TVar36;
  Text TVar37;
  Text TVar38;
  float fStack_c4;
  float fStack_c0;
  float fStack_bc;
  float fStack_b8;
  float fStack_b4;
  float fStack_b0;
  float fStack_a8;
  float fStack_a0;
  float fStack_9c;
  float fStack_98;
  int local_8c;
  float fStack_88;
  float fStack_84;
  float fStack_80;
  int iStack_64;
  int *piStack_4c;
  int *piStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  
  if (this[0x4d] == (Text)0x0) {
    FUN_000e55d8();
  }
  if (this[0x126] == (Text)0x0) {
    Gfx::ComputeWorldState((Gfx *)this);
    if ((((*(int *)(this + 0x13c) == 0) || (*(int *)(this + 0x150) == 0)) ||
        (this[0x7c] == (Text)0x0)) || (this[0x7b] == (Text)0x0)) {
      if (*(Quad **)(this + 0x140) != (Quad *)0x0) {
        GfxBatchRenderer::RemoveQuad
                  ((GfxBatchRenderer *)
                   (Singleton<sys::gfx::GfxManager>::_GetHiddenPtr()::_instance + 4),
                   *(Quad **)(this + 0x140));
        *(undefined4 *)(this + 0x140) = 0;
      }
      if ((this[0x130] != (Text)0x0) && (*(Quad **)(this + 0x154) != (Quad *)0x0)) {
        GfxBatchRenderer::RemoveQuad
                  ((GfxBatchRenderer *)
                   (Singleton<sys::gfx::GfxManager>::_GetHiddenPtr()::_instance + 4),
                   *(Quad **)(this + 0x154));
        *(undefined4 *)(this + 0x154) = 0;
      }
    }
    else {
      if (*(int **)(this + 0x140) == (int *)0x0) {
        pGVar30 = (GfxBatchRenderer *)
                  (Singleton<sys::gfx::GfxManager>::_GetHiddenPtr()::_instance + 4);
        piStack_4c = *(int **)(this + 0x140);
        FUN_00074e20((Material *)&piStack_48,this + 0x144,
                     (Ref<sys::res::ResourceImage> *)&piStack_4c);
        uVar22 = GfxBatchRenderer::AddQuad(pGVar30,(Material *)&piStack_48,*(float *)(this + 0x8c));
        *(undefined4 *)(this + 0x140) = uVar22;
        GfxBatchRenderer::Material::~Material((Material *)&piStack_48);
        Ref<sys::res::ResourceImage>::DefRef((Ref<sys::res::ResourceImage> *)&piStack_4c);
      }
      if ((this[0x130] != (Text)0x0) && (*(int **)(this + 0x154) == (int *)0x0)) {
        pGVar30 = (GfxBatchRenderer *)
                  (Singleton<sys::gfx::GfxManager>::_GetHiddenPtr()::_instance + 4);
        piStack_4c = *(int **)(this + 0x154);
        FUN_00074e20((Material *)&piStack_48,this + 0x158,
                     (Ref<sys::res::ResourceImage> *)&piStack_4c);
        fVar21 = (float)__addsf3(*(undefined4 *)(this + 0x8c),0x3dcccccd);
        uVar22 = GfxBatchRenderer::AddQuad(pGVar30,(Material *)&piStack_48,fVar21);
        *(undefined4 *)(this + 0x154) = uVar22;
        GfxBatchRenderer::Material::~Material((Material *)&piStack_48);
        Ref<sys::res::ResourceImage>::DefRef((Ref<sys::res::ResourceImage> *)&piStack_4c);
      }
      uVar22 = __floatsisf(*(undefined4 *)(this + 0x128));
      uVar8 = __mulsf3(uVar22,0x3f000000);
      uVar8 = __mulsf3(uVar8,*(undefined4 *)(this + 0x90));
      iVar24 = *(int *)(this + 300);
      uVar9 = __floatsisf(iVar24);
      uVar9 = __mulsf3(uVar9,0x3f000000);
      uVar9 = __mulsf3(uVar9,*(undefined4 *)(this + 0x94));
      fVar25 = *(float *)(this + 0x88);
      fVar21 = cosf(fVar25);
      fVar25 = sinf(fVar25);
      uVar10 = __mulsf3(fVar21,uVar8);
      uVar11 = __mulsf3(fVar25,uVar8);
      uVar12 = __mulsf3((int)fVar25 + -0x80000000,uVar9);
      uVar13 = __mulsf3(fVar21,uVar9);
      uVar8 = __addsf3(uVar8,*(undefined4 *)(this + 0x60));
      uVar14 = __subsf3(uVar8,uVar10);
      fStack_b0 = (float)__subsf3(uVar14,uVar12);
      piStack_48 = (int *)fStack_b0;
      uVar9 = __addsf3(uVar9,*(undefined4 *)(this + 100));
      uVar14 = __subsf3(uVar9,uVar11);
      fVar21 = (float)__subsf3(uVar14,uVar13);
      fStack_44 = fVar21;
      uVar14 = __addsf3(uVar10,uVar8);
      fStack_a8 = (float)__subsf3(uVar14,uVar12);
      fStack_40 = fStack_a8;
      uVar15 = __addsf3(uVar11,uVar9);
      fStack_9c = (float)__subsf3(uVar15,uVar13);
      fStack_3c = fStack_9c;
      uVar10 = __subsf3(uVar12,uVar10);
      fStack_a0 = (float)__addsf3(uVar10,uVar8);
      fStack_38 = fStack_a0;
      uVar8 = __addsf3(uVar13,uVar9);
      fStack_98 = (float)__subsf3(uVar8,uVar11);
      fStack_34 = fStack_98;
      fStack_c4 = (float)__addsf3(uVar14,uVar12);
      fStack_30 = fStack_c4;
      fVar25 = (float)__addsf3(uVar15,uVar13);
      fStack_2c = fVar25;
      if (this[0x4c] != (Text)0x0) {
        uVar8 = __addsf3(*(undefined4 *)(this + 0x10),*(undefined4 *)(this + 0xc));
        uVar9 = *(undefined4 *)(this + 0x18);
        uVar10 = __addsf3(*(undefined4 *)(this + 0x20),*(undefined4 *)(this + 0x1c));
        uVar11 = __mulsf3(uVar8,fStack_b0);
        fStack_b0 = (float)__addsf3(uVar11,uVar9);
        uVar12 = *(undefined4 *)(this + 0x28);
        piStack_48 = (int *)fStack_b0;
        uVar11 = __mulsf3(uVar10,fVar21);
        fVar21 = (float)__addsf3(uVar11,uVar12);
        fStack_44 = fVar21;
        uVar11 = __mulsf3(uVar8,fStack_a8);
        fStack_a8 = (float)__addsf3(uVar11,uVar9);
        fStack_40 = fStack_a8;
        uVar11 = __mulsf3(uVar10,fStack_9c);
        fStack_9c = (float)__addsf3(uVar11,uVar12);
        fStack_3c = fStack_9c;
        uVar11 = __mulsf3(uVar8,fStack_a0);
        fStack_a0 = (float)__addsf3(uVar11,uVar9);
        fStack_38 = fStack_a0;
        uVar11 = __mulsf3(uVar10,fStack_98);
        fStack_98 = (float)__addsf3(uVar11,uVar12);
        fStack_34 = fStack_98;
        uVar8 = __mulsf3(uVar8,fStack_c4);
        fStack_c4 = (float)__addsf3(uVar8,uVar9);
        fStack_30 = fStack_c4;
        uVar8 = __mulsf3(uVar10,fVar25);
        fStack_2c = (float)__addsf3(uVar8,uVar12);
      }
      fVar25 = fStack_2c;
      uVar8 = __floatunsisf(*(undefined4 *)(this + 0x120));
      fVar16 = (float)__divsf3(0x3f800000,uVar8);
      iVar23 = Singleton<sys::gfx::GfxManager>::_GetHiddenPtr()::_instance;
      pQVar28 = *(Quad **)(this + 0x140);
      fVar32 = 0.0;
      fVar6 = fStack_a8;
      fVar18 = fStack_9c;
      fVar19 = fStack_a0;
      fVar20 = fStack_98;
      fVar33 = fStack_c4;
      fVar31 = fVar25;
      fVar34 = fVar16;
      uVar8 = __floatunsisf(*(undefined4 *)(this + 0x11c));
      fVar17 = (float)__divsf3(uVar22,uVar8);
      uVar22 = __floatsisf(iVar24 + 1);
      fVar16 = (float)__mulsf3(fVar16,uVar22);
      GfxBatchRenderer::SetQuad
                ((GfxBatchRenderer *)(iVar23 + 4),pQVar28,fStack_b0,fVar21,fVar6,fVar18,fVar19,
                 fVar20,fVar33,fVar31,fVar32,fVar34,fVar17,fVar16,(uchar)this[0x78],
                 (uchar)this[0x79],(uchar)this[0x7a],(uchar)this[0x7b],*(float *)(this + 0x8c));
      if (this[0x130] != (Text)0x0) {
        uVar22 = __floatunsisf(*(undefined4 *)(this + 0x120));
        fVar18 = (float)__divsf3(0x3f800000,uVar22);
        iVar24 = Singleton<sys::gfx::GfxManager>::_GetHiddenPtr()::_instance;
        pQVar28 = *(Quad **)(this + 0x154);
        fVar33 = 0.0;
        fVar6 = fVar18;
        uVar22 = __floatsisf(*(undefined4 *)(this + 0x128));
        uVar8 = __floatunsisf(*(undefined4 *)(this + 0x11c));
        fVar19 = (float)__divsf3(uVar22,uVar8);
        uVar22 = __floatsisf(*(int *)(this + 300) + 1);
        fVar18 = (float)__mulsf3(fVar18,uVar22);
        TVar35 = this[0x15c];
        TVar36 = this[0x15d];
        TVar37 = this[0x15e];
        TVar38 = this[0x15f];
        fVar20 = (float)__addsf3(*(undefined4 *)(this + 0x8c),0x3dcccccd);
        GfxBatchRenderer::SetQuad
                  ((GfxBatchRenderer *)(iVar24 + 4),pQVar28,fStack_b0,fVar21,fStack_a8,fStack_9c,
                   fStack_a0,fStack_98,fStack_c4,fVar25,fVar33,fVar6,fVar19,fVar18,(uchar)TVar35,
                   (uchar)TVar36,(uchar)TVar37,(uchar)TVar38,fVar20);
      }
    }
  }
  else {
    Gfx::ComputeWorldState((Gfx *)this);
    uVar1 = (uint)(byte)this[0x7b];
    if (this[0x7c] == (Text)0x0) {
      uVar1 = FUN_000e55e6();
    }
    if (uVar1 == 0) {
      FUN_000e55e6();
    }
    piVar27 = *(int **)(this + 0xa8);
    if ((*(int *)(this + 0xac) - (int)piVar27 >> 3) * -0x55555555 == 0) {
      FUN_000e55d2();
    }
    this_00 = *(ResourceSpriteFont **)(this + 0x104);
    uVar22 = *(undefined4 *)(this_00 + 0x14);
    local_8c = 0;
    iVar24 = piVar27[2];
    if (iVar24 == 0x20) {
      FUN_000e57ce();
      iVar24 = extraout_r1;
    }
    if (iVar24 == 0x40) {
      FUN_000e580e();
      iVar24 = extraout_r1_00;
    }
    if (iVar24 == 0x10) {
      FUN_000e57e6();
    }
    pGVar30 = *(GfxBatchRenderer **)(this + 0x128);
    fStack_98 = 0.0;
    iStack_64 = 0;
    fVar25 = *(float *)(this + 0x88);
    fVar21 = cosf(fVar25);
    fVar25 = sinf(fVar25);
    uVar8 = __mulsf3(*(undefined4 *)(this + 0x90),0x3f000000);
    uVar9 = __floatsisf(pGVar30);
    uVar8 = __mulsf3(uVar8,uVar9);
    uVar10 = *(undefined4 *)(this + 0x94);
    uVar9 = __floatsisf(*(undefined4 *)(this + 300));
    uVar9 = __mulsf3(uVar9,0x3f000000);
    uVar9 = __mulsf3(uVar9,uVar10);
    uVar22 = __floatsisf(uVar22);
    uVar22 = __mulsf3(uVar22,uVar10);
    iVar24 = *piVar27;
    if (*(int *)(iVar24 + -0xc) == 0) {
      FUN_000e5842();
    }
    uVar10 = __floatsisf(0);
    fStack_a8 = 0.0;
    do {
      if (-1 < *(int *)(iVar24 + -4)) {
        FUN_001ec248(piVar27);
        iVar24 = *piVar27;
      }
      iVar24 = ResourceSpriteFont::indexOf(this_00,*(uchar *)(iVar24 + (int)fStack_a8 * 4));
      piVar27 = *(int **)(this + 0xa8);
      iVar23 = *piVar27;
      if (-1 < *(int *)(iVar23 + -4)) {
        FUN_001ec248(piVar27);
        iVar23 = *piVar27;
      }
      if (*(int *)(iVar23 + (int)fStack_a8 * 4) == 0x20) {
        this_00 = *(ResourceSpriteFont **)(this + 0x104);
        iVar24 = (uint)*(byte *)(*(int *)(this_00 + 0x30) + iVar24) * 0x40 + (int)fStack_98;
        fStack_98 = (float)iStack_64;
      }
      else {
        iVar23 = -0xf08;
        pQVar28 = *(Quad **)(*(int *)(this + 0x108) + local_8c * 4);
        if (pQVar28 == (Quad *)0x0) {
          FUN_000e5680();
        }
        piVar27 = *(int **)((int)&__DT_PLTGOT + iVar23);
        iVar23 = *(int *)(this + 0x104);
        uVar14 = *(undefined4 *)(this + 0x90);
        uVar11 = __floatsisf((int)fStack_98 >> 6);
        uVar11 = __mulsf3(uVar11,uVar14);
        uVar11 = __subsf3(uVar11,uVar8);
        uVar12 = __mulsf3(uVar10,*(undefined4 *)(this + 0x94));
        uVar12 = __subsf3(uVar12,uVar9);
        uVar13 = __floatunsisf(*(undefined1 *)(*(int *)(iVar23 + 0x30) + iVar24));
        uVar13 = __mulsf3(uVar13,uVar14);
        uVar13 = __addsf3(uVar13,uVar11);
        uVar14 = __addsf3(uVar12,uVar22);
        uVar15 = __mulsf3(uVar11,fVar21);
        uVar2 = __addsf3(uVar8,*(undefined4 *)(this + 0x60));
        uVar3 = __mulsf3(fVar25,uVar12);
        uVar3 = __subsf3(uVar2,uVar3);
        fStack_80 = (float)__addsf3(uVar15,uVar3);
        uVar11 = __mulsf3(uVar11,fVar25);
        uVar4 = __addsf3(uVar9,*(undefined4 *)(this + 100));
        uVar12 = __mulsf3(fVar21,uVar12);
        uVar12 = __addsf3(uVar4,uVar12);
        fStack_84 = (float)__addsf3(uVar11,uVar12);
        uVar5 = __mulsf3(uVar13,fVar21);
        fStack_88 = (float)__addsf3(uVar5,uVar3);
        uVar13 = __mulsf3(uVar13,fVar25);
        fStack_b4 = (float)__addsf3(uVar13,uVar12);
        uVar12 = __mulsf3(fVar25,uVar14);
        uVar12 = __subsf3(uVar2,uVar12);
        fStack_b8 = (float)__addsf3(uVar15,uVar12);
        uVar14 = __mulsf3(fVar21,uVar14);
        uVar14 = __addsf3(uVar4,uVar14);
        fStack_bc = (float)__addsf3(uVar11,uVar14);
        fVar6 = (float)__addsf3(uVar5,uVar12);
        fStack_c0 = (float)__addsf3(uVar13,uVar14);
        if (this[0x4c] != (Text)0x0) {
          uVar11 = __addsf3(*(undefined4 *)(this + 0x10),*(undefined4 *)(this + 0xc));
          uVar12 = __mulsf3(fStack_80,uVar11);
          uVar14 = *(undefined4 *)(this + 0x18);
          fStack_80 = (float)__addsf3(uVar12,uVar14);
          uVar12 = __addsf3(*(undefined4 *)(this + 0x20),*(undefined4 *)(this + 0x1c));
          uVar13 = __mulsf3(fStack_84,uVar12);
          uVar15 = *(undefined4 *)(this + 0x28);
          fStack_84 = (float)__addsf3(uVar13,uVar15);
          uVar13 = __mulsf3(fStack_88,uVar11);
          fStack_88 = (float)__addsf3(uVar13,uVar14);
          uVar13 = __mulsf3(fStack_b4,uVar12);
          fStack_b4 = (float)__addsf3(uVar13,uVar15);
          uVar13 = __mulsf3(fStack_b8,uVar11);
          fStack_b8 = (float)__addsf3(uVar13,uVar14);
          uVar13 = __mulsf3(fStack_bc,uVar12);
          fStack_bc = (float)__addsf3(uVar13,uVar15);
          uVar11 = __mulsf3(fVar6,uVar11);
          fVar6 = (float)__addsf3(uVar11,uVar14);
          uVar11 = __mulsf3(fStack_c0,uVar12);
          fStack_c0 = (float)__addsf3(uVar11,uVar15);
        }
        piVar7 = *(int **)(iVar23 + 0x44);
        iVar23 = *piVar27;
        if (piVar7 != (int *)0x0) {
          piVar7[1] = piVar7[1] + 1;
        }
        fVar18 = (float)res::ResourceImage::Pixel_2_U((int)piVar7);
        piVar27 = *(int **)(*(int *)(this + 0x104) + 0x44);
        if (piVar27 != (int *)0x0) {
          piVar27[1] = piVar27[1] + 1;
        }
        fVar19 = (float)res::ResourceImage::Pixel_2_V((int)piVar27);
        piStack_4c = *(int **)(*(int *)(this + 0x104) + 0x44);
        if (piStack_4c != (int *)0x0) {
          piStack_4c[1] = piStack_4c[1] + 1;
        }
        fVar20 = (float)res::ResourceImage::Pixel_2_U((int)piStack_4c);
        pGVar30 = (GfxBatchRenderer *)&piStack_48;
        piStack_48 = *(int **)(*(int *)(this + 0x104) + 0x44);
        if (piStack_48 != (int *)0x0) {
          piStack_48[1] = piStack_48[1] + 1;
        }
        fVar33 = (float)res::ResourceImage::Pixel_2_V((int)piStack_48);
        GfxBatchRenderer::SetQuad
                  ((GfxBatchRenderer *)(iVar23 + 4),pQVar28,fStack_80,fStack_84,fStack_88,fStack_b4,
                   fStack_b8,fStack_bc,fVar6,fStack_c0,fVar18,fVar19,fVar20,fVar33,(uchar)this[0x78]
                   ,(uchar)this[0x79],(uchar)this[0x7a],(uchar)this[0x7b],*(float *)(this + 0x8c));
        if ((piStack_48 != (int *)0x0) &&
           (iVar23 = piStack_48[1], piStack_48[1] = iVar23 + -1, iVar23 + -1 == 0)) {
          (**(code **)(*piStack_48 + 4))();
        }
        if ((piStack_4c != (int *)0x0) &&
           (iVar23 = piStack_4c[1], piStack_4c[1] = iVar23 + -1, iVar23 + -1 == 0)) {
          (**(code **)(*piStack_4c + 4))();
        }
        if ((piVar27 != (int *)0x0) &&
           (iVar23 = piVar27[1], piVar27[1] = iVar23 + -1, iVar23 + -1 == 0)) {
          (**(code **)(*piVar27 + 4))();
        }
        if ((piVar7 != (int *)0x0) &&
           (iVar23 = piVar7[1], piVar7[1] = iVar23 + -1, iVar23 + -1 == 0)) {
          (**(code **)(*piVar7 + 4))();
        }
        this_00 = *(ResourceSpriteFont **)(this + 0x104);
        local_8c = local_8c + 1;
        iVar24 = (uint)*(byte *)(*(int *)(this_00 + 0x30) + iVar24) << 6;
      }
      fStack_98 = (float)(iVar24 + (int)fStack_98 + (char)this_00[0x2c] * 0x40);
      piVar27 = *(int **)(this + 0xa8);
      iVar24 = *piVar27;
      fStack_a8 = (float)((int)fStack_a8 + 1);
    } while ((uint)fStack_a8 < *(uint *)(iVar24 + -0xc));
    piVar7 = *(int **)(this_00 + 0x14);
    pcVar26 = (code *)((*(int *)(this + 0xac) - (int)piVar27 >> 3) * -0x55555555);
    if ((code *)0x1 < pcVar26) {
      FUN_000e4dce(1);
      pMVar29 = (Material *)&piStack_48;
      fStack_44 = 0.0;
      piStack_4c = piVar27;
      piStack_48 = piVar27;
      do {
        *(undefined4 *)(pMVar29 + 0xc) = 0;
        fVar21 = *(float *)(this + 0x8c);
        pMVar29[8] = (Material)0x1;
        uVar22 = GfxBatchRenderer::AddQuad(pGVar30,pMVar29,fVar21);
        *(undefined4 *)pcVar26 = uVar22;
        pcVar26 = *(code **)(pMVar29 + 4);
        if (pcVar26 != (code *)0x0) {
          *(int *)(pcVar26 + 4) = *(int *)(pcVar26 + 4) + -1;
          if ((*(int **)(pMVar29 + 4))[1] == 0) {
            pcVar26 = *(code **)(**(int **)(pMVar29 + 4) + 4);
            (*pcVar26)();
          }
          *(undefined4 *)(pMVar29 + 4) = 0;
        }
        piVar27 = *(int **)pMVar29;
        if ((piVar27 != (int *)0x0) &&
           (iVar24 = piVar27[1], piVar27[1] = iVar24 + -1, iVar24 + -1 == 0)) {
          (**(code **)(*piVar27 + 4))();
        }
        if (piStack_4c != (int *)0x0) {
          pcVar26 = (code *)(piStack_4c[1] - 1);
          piStack_4c[1] = (int)pcVar26;
          if (pcVar26 == (code *)0x0) {
            (**(code **)(*piStack_4c + 4))();
          }
        }
        piVar27 = (int *)*piVar7;
        if ((piVar27 != (int *)0x0) &&
           (iVar24 = piVar27[1], piVar27[1] = iVar24 + -1, iVar24 + -1 == 0)) {
          pcVar26 = *(code **)(*piVar27 + 4);
          (*pcVar26)();
        }
        pMVar29 = (Material *)&DAT_00000084;
        FUN_000e4eac();
        _DAT_00000088 = 0;
      } while( true );
    }
  }
  this[0x4d] = (Text)0x0;
  return;
}



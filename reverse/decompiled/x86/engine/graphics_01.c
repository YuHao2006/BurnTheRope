/* Ghidra decompiler output. Inferred types and names require review. */

/* 0x000c8750 sys::gfx::GfxManager::~GfxManager */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::gfx::GfxManager::~GfxManager() */

void __thiscall sys::gfx::GfxManager::~GfxManager(GfxManager *this)

{
  GfxManager *pGVar1;
  GfxManager *pGVar2;
  
  *(undefined ***)this = &PTR_InitStatics_0033d380;
  pGVar2 = *(GfxManager **)(this + 0x74);
  if (*(GfxManager **)(this + 0x74) != this + 0x74) {
    while( true ) {
      pGVar1 = *(GfxManager **)pGVar2;
      operator_delete(pGVar2);
      if (pGVar1 == this + 0x74) break;
      pGVar2 = pGVar1;
    }
  }
  *(undefined ***)(this + 4) = &PTR__GfxBatchRenderer_0033d950;
                    /* try { // try from 000d87a2 to 000d87a6 has its CatchHandler @ 000d87bc */
  GfxBatchRenderer::TransparentSorter::~TransparentSorter((TransparentSorter *)(this + 0xc));
  *(undefined ***)(this + 4) = &PTR__RefObj_0033d168;
  return;
}



/* 0x000c8990 sys::gfx::GfxManager::~GfxManager */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::gfx::GfxManager::~GfxManager() */

void __thiscall sys::gfx::GfxManager::~GfxManager(GfxManager *this)

{
  GfxManager *pGVar1;
  GfxManager *pGVar2;
  
  *(undefined ***)this = &PTR_InitStatics_0033d380;
  pGVar2 = *(GfxManager **)(this + 0x74);
  if (*(GfxManager **)(this + 0x74) != this + 0x74) {
    while( true ) {
      pGVar1 = *(GfxManager **)pGVar2;
      operator_delete(pGVar2);
      if (pGVar1 == this + 0x74) break;
      pGVar2 = pGVar1;
    }
  }
  *(undefined ***)(this + 4) = &PTR__GfxBatchRenderer_0033d950;
                    /* try { // try from 000d89e2 to 000d89e6 has its CatchHandler @ 000d8a04 */
  GfxBatchRenderer::TransparentSorter::~TransparentSorter((TransparentSorter *)(this + 0xc));
  *(undefined ***)(this + 4) = &PTR__RefObj_0033d168;
  operator_delete(this);
  return;
}



/* 0x000e8f70 sys::gfx::Gfx::Red */

/* sys::gfx::Gfx::Red() const */

Gfx __thiscall sys::gfx::Gfx::Red(Gfx *this)

{
  return this[0x58];
}



/* 0x000e8f80 sys::gfx::Gfx::Green */

/* sys::gfx::Gfx::Green() const */

Gfx __thiscall sys::gfx::Gfx::Green(Gfx *this)

{
  return this[0x59];
}



/* 0x000e8f90 sys::gfx::Gfx::Blue */

/* sys::gfx::Gfx::Blue() const */

Gfx __thiscall sys::gfx::Gfx::Blue(Gfx *this)

{
  return this[0x5a];
}



/* 0x000e8fa0 sys::gfx::Gfx::Alpha */

/* sys::gfx::Gfx::Alpha() const */

Gfx __thiscall sys::gfx::Gfx::Alpha(Gfx *this)

{
  return this[0x5b];
}



/* 0x000e8fb0 sys::gfx::Gfx::Render */

/* sys::gfx::Gfx::Render() */

void sys::gfx::Gfx::Render(void)

{
  return;
}



/* 0x000e8fe0 sys::gfx::AENested::setText */

/* sys::gfx::AENested::setText(std::string const&, std::wstring const&,
   sys::Ref<sys::gfx::ResourceFont>, sys::gfx::GfxSprite::SpriteColor const&, int) */

void sys::gfx::AENested::setText(void)

{
  return;
}



/* 0x000e8ff0 sys::gfx::AENested::tick */

/* sys::gfx::AENested::tick(float, float) */

void sys::gfx::AENested::tick(float param_1,float param_2)

{
  return;
}



/* 0x000e9000 sys::gfx::AENested::setTime */

/* sys::gfx::AENested::setTime(float) */

void sys::gfx::AENested::setTime(float param_1)

{
  return;
}



/* 0x000e9010 sys::gfx::AECompWrap::setTime */

/* sys::gfx::AECompWrap::setTime(float) */

void __thiscall sys::gfx::AECompWrap::setTime(AECompWrap *this,float param_1)

{
  *(float *)(this + 0x30) = param_1;
  return;
}



/* 0x000e9020 sys::gfx::AEAnim::Width */

/* sys::gfx::AEAnim::Width() const */

undefined4 __thiscall sys::gfx::AEAnim::Width(AEAnim *this)

{
  if (*(int *)(this + 0xa8) == 0) {
    return 0;
  }
  return *(undefined4 *)(*(int *)(*(int *)(this + 0xa8) + 0x1c) + 0x10);
}



/* 0x000e9040 sys::gfx::AEAnim::Height */

/* sys::gfx::AEAnim::Height() const */

undefined4 __thiscall sys::gfx::AEAnim::Height(AEAnim *this)

{
  if (*(int *)(this + 0xa8) == 0) {
    return 0;
  }
  return *(undefined4 *)(*(int *)(*(int *)(this + 0xa8) + 0x1c) + 0x14);
}



/* 0x000e9180 sys::gfx::AEAnim::duration */

/* sys::gfx::AEAnim::duration() */

longdouble __thiscall sys::gfx::AEAnim::duration(AEAnim *this)

{
  float fVar1;
  
  fVar1 = 0.0;
  if (*(int *)(this + 0xa8) != 0) {
    fVar1 = *(float *)(*(int *)(*(int *)(this + 0xa8) + 0x1c) + 0x20);
  }
  return (longdouble)fVar1;
}



/* 0x000e91b0 sys::gfx::AEAnim::setTime */

/* sys::gfx::AEAnim::setTime(float) */

void __thiscall sys::gfx::AEAnim::setTime(AEAnim *this,float param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(this + 0xa8);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x10))(piVar1,param_1);
  }
  return;
}



/* 0x000e91e0 sys::gfx::AEAnim::queueAnimation */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::gfx::AEAnim::queueAnimation(int) */

void __thiscall sys::gfx::AEAnim::queueAnimation(AEAnim *this,int param_1)

{
  void *pvVar1;
  
  if (*(int *)(*(int *)(this + 0xa4) + 0x14) - *(int *)(*(int *)(this + 0xa4) + 0x10) >> 2 <=
      param_1) {
    return;
  }
  pvVar1 = operator_new(0xc);
  if (pvVar1 != (void *)0xfffffff8) {
    *(int *)((int)pvVar1 + 8) = param_1;
  }
  FUN_0026a6c0(pvVar1,this + 0xac);
  return;
}



/* 0x000e9250 sys::gfx::AEAnim::queueAnimation */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::gfx::AEAnim::queueAnimation(std::string const&) */

void __thiscall sys::gfx::AEAnim::queueAnimation(AEAnim *this,string *param_1)

{
  int *piVar1;
  void *__s2;
  size_t __n;
  size_t sVar2;
  void *pvVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  
  piVar1 = *(int **)(*(int *)(this + 0xa4) + 0x10);
  iVar6 = *(int *)(*(int *)(this + 0xa4) + 0x14) - (int)piVar1 >> 2;
  if (iVar6 == 0) {
    return;
  }
  uVar7 = iVar6 - 1U & 7;
  __s2 = *(void **)param_1;
  iVar8 = 0;
  __n = *(size_t *)((int)__s2 + -0xc);
  if ((*(size_t *)((int)*(void **)(*piVar1 + 8) + -0xc) == __n) &&
     (iVar4 = memcmp(*(void **)(*piVar1 + 8),__s2,__n), iVar4 == 0)) {
LAB_000f9444:
    queueAnimation(this,iVar8);
    return;
  }
  iVar8 = 1;
  if (iVar6 == 1) {
    return;
  }
  iVar4 = iVar8;
  if (uVar7 != 0) {
    if (uVar7 != 1) {
      if (uVar7 != 2) {
        if (uVar7 != 3) {
          if (uVar7 != 4) {
            if (uVar7 != 5) {
              if (uVar7 != 6) {
                if ((*(size_t *)((int)*(void **)(piVar1[1] + 8) + -0xc) == __n) &&
                   (iVar8 = memcmp(*(void **)(piVar1[1] + 8),__s2,__n), iVar8 == 0)) {
                  queueAnimation(this,1);
                  return;
                }
                iVar8 = 2;
              }
              if ((*(size_t *)((int)*(void **)(piVar1[iVar8] + 8) + -0xc) == __n) &&
                 (iVar4 = memcmp(*(void **)(piVar1[iVar8] + 8),__s2,__n), iVar4 == 0)) {
                queueAnimation(this,iVar8);
                return;
              }
              iVar8 = iVar8 + 1;
            }
            if ((*(size_t *)((int)*(void **)(piVar1[iVar8] + 8) + -0xc) == __n) &&
               (iVar4 = memcmp(*(void **)(piVar1[iVar8] + 8),__s2,__n), iVar4 == 0)) {
              queueAnimation(this,iVar8);
              return;
            }
            iVar8 = iVar8 + 1;
          }
          if ((*(size_t *)((int)*(void **)(piVar1[iVar8] + 8) + -0xc) == __n) &&
             (iVar4 = memcmp(*(void **)(piVar1[iVar8] + 8),__s2,__n), iVar4 == 0)) {
            queueAnimation(this,iVar8);
            return;
          }
          iVar8 = iVar8 + 1;
        }
        if ((*(size_t *)((int)*(void **)(piVar1[iVar8] + 8) + -0xc) == __n) &&
           (iVar4 = memcmp(*(void **)(piVar1[iVar8] + 8),__s2,__n), iVar4 == 0)) goto LAB_000f9444;
        iVar8 = iVar8 + 1;
      }
      if ((*(size_t *)((int)*(void **)(piVar1[iVar8] + 8) + -0xc) == __n) &&
         (iVar4 = memcmp(*(void **)(piVar1[iVar8] + 8),__s2,__n), iVar4 == 0)) goto LAB_000f9444;
      iVar8 = iVar8 + 1;
    }
    if ((*(size_t *)((int)*(void **)(piVar1[iVar8] + 8) + -0xc) == __n) &&
       (iVar4 = memcmp(*(void **)(piVar1[iVar8] + 8),__s2,__n), iVar4 == 0)) goto LAB_000f9444;
    iVar4 = iVar8 + 1;
    if (iVar4 == iVar6) {
      return;
    }
  }
  do {
    if (*(size_t *)((int)*(void **)(piVar1[iVar4] + 8) + -0xc) == __n) {
      iVar5 = memcmp(*(void **)(piVar1[iVar4] + 8),__s2,__n);
      iVar8 = iVar4;
      if (iVar5 == 0) goto LAB_000f9444;
      pvVar3 = *(void **)(piVar1[iVar4 + 1] + 8);
      if (*(size_t *)((int)pvVar3 + -0xc) != __n) goto LAB_000f9392;
LAB_000f95c0:
      iVar5 = memcmp(pvVar3,__s2,__n);
      iVar8 = iVar4 + 1;
      if (iVar5 == 0) goto LAB_000f9444;
      pvVar3 = *(void **)(piVar1[iVar4 + 2] + 8);
      sVar2 = *(size_t *)((int)pvVar3 + -0xc);
    }
    else {
      pvVar3 = *(void **)(piVar1[iVar4 + 1] + 8);
      if (*(size_t *)((int)pvVar3 + -0xc) == __n) goto LAB_000f95c0;
LAB_000f9392:
      pvVar3 = *(void **)(piVar1[iVar4 + 2] + 8);
      sVar2 = *(size_t *)((int)pvVar3 + -0xc);
    }
    if (sVar2 == __n) {
      iVar8 = iVar4 + 2;
      iVar5 = memcmp(pvVar3,__s2,__n);
      if (iVar5 == 0) goto LAB_000f9444;
    }
    iVar8 = iVar4 + 3;
    if ((*(size_t *)((int)*(void **)(piVar1[iVar8] + 8) + -0xc) == __n) &&
       (iVar5 = memcmp(*(void **)(piVar1[iVar8] + 8),__s2,__n), iVar5 == 0)) goto LAB_000f9444;
    iVar8 = iVar4 + 4;
    if ((*(size_t *)((int)*(void **)(piVar1[iVar8] + 8) + -0xc) == __n) &&
       (iVar5 = memcmp(*(void **)(piVar1[iVar8] + 8),__s2,__n), iVar5 == 0)) goto LAB_000f9444;
    iVar8 = iVar4 + 5;
    if ((*(size_t *)((int)*(void **)(piVar1[iVar8] + 8) + -0xc) == __n) &&
       (iVar5 = memcmp(*(void **)(piVar1[iVar8] + 8),__s2,__n), iVar5 == 0)) goto LAB_000f9444;
    iVar8 = iVar4 + 6;
    if ((*(size_t *)((int)*(void **)(piVar1[iVar8] + 8) + -0xc) == __n) &&
       (iVar5 = memcmp(*(void **)(piVar1[iVar8] + 8),__s2,__n), iVar5 == 0)) goto LAB_000f9444;
    iVar8 = iVar4 + 7;
    if ((*(size_t *)((int)*(void **)(piVar1[iVar8] + 8) + -0xc) == __n) &&
       (iVar5 = memcmp(*(void **)(piVar1[iVar8] + 8),__s2,__n), iVar5 == 0)) goto LAB_000f9444;
    iVar4 = iVar4 + 8;
    if (iVar4 == iVar6) {
      return;
    }
  } while( true );
}



/* 0x000e9750 sys::gfx::AEAnim::centered */

/* sys::gfx::AEAnim::centered() const */

undefined1 __thiscall sys::gfx::AEAnim::centered(AEAnim *this)

{
  if (*(int *)(this + 0xa8) == 0) {
    return 0;
  }
  return *(undefined1 *)(*(int *)(*(int *)(this + 0xa8) + 0x1c) + 0x24);
}



/* 0x000e9770 sys::gfx::AEAnim::animationID */

/* sys::gfx::AEAnim::animationID() const */

undefined4 __thiscall sys::gfx::AEAnim::animationID(AEAnim *this)

{
  if (*(int *)(this + 0xa8) == 0) {
    return 0xffffffff;
  }
  return *(undefined4 *)(*(int *)(*(int *)(this + 0xa8) + 0x1c) + 0x18);
}



/* 0x000e9790 sys::gfx::AEAnim::playing */

/* sys::gfx::AEAnim::playing() const */

undefined1 __thiscall sys::gfx::AEAnim::playing(AEAnim *this)

{
  if (*(int *)(this + 0xa8) == 0) {
    return 0;
  }
  return *(undefined1 *)(*(int *)(this + 0xa8) + 0x2c);
}



/* 0x000e97b0 sys::gfx::AECompWrap::SetPriority */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::gfx::AECompWrap::SetPriority(unsigned int, bool) */

void __thiscall sys::gfx::AECompWrap::SetPriority(AECompWrap *this,uint param_1,bool param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  
  piVar4 = *(int **)(this + 0x20);
  if (*(int **)(this + 0x20) != *(int **)(this + 0x24)) {
    do {
      while ((iVar1 = *piVar4, iVar1 == 0 ||
             (((iVar2 = *(int *)(*(int *)(iVar1 + 0x10) + 0x1c), iVar2 != 1 && (iVar2 != 3)) ||
              (piVar3 = *(int **)(iVar1 + 0x14), piVar3 == (int *)0x0))))) {
        piVar4 = piVar4 + 1;
        if (piVar4 == *(int **)(this + 0x24)) {
          return;
        }
      }
      piVar5 = piVar4 + 1;
      (**(code **)(*piVar3 + 0xc))
                (piVar3,(float)(param_1 >> 0x10) * 65536.0 + (float)(param_1 & 0xffff));
      (**(code **)(**(int **)(*piVar4 + 0x14) + 0x10))(*(int **)(*piVar4 + 0x14),param_2);
      param_1 = param_1 + 1;
      piVar4 = piVar5;
    } while (piVar5 != *(int **)(this + 0x24));
  }
  return;
}



/* 0x000e9860 sys::gfx::AECompWrap::indices */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::gfx::AECompWrap::indices(std::string const&, int&, sys::gfx::AENested**) */

void __thiscall
sys::gfx::AECompWrap::indices(AECompWrap *this,string *param_1,int *param_2,AENested **param_3)

{
  int iVar1;
  AENested *pAVar2;
  size_t __n;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar1 = *param_2;
  *param_2 = 0;
  if ((0 < iVar1) && (iVar3 = *(int *)(this + 0x20), 3 < *(int *)(this + 0x24) - iVar3)) {
    iVar6 = 0;
    iVar4 = 0;
    do {
      pAVar2 = *(AENested **)(iVar3 + iVar6 * 4);
      if (pAVar2 == (AENested *)0x0) {
LAB_000f98da:
        iVar5 = *param_2;
      }
      else {
        __n = *(size_t *)((int)*(void **)(*(int *)(pAVar2 + 0x10) + 8) + -0xc);
        if ((__n != *(size_t *)((int)*(void **)param_1 + -0xc)) ||
           (iVar3 = memcmp(*(void **)(*(int *)(pAVar2 + 0x10) + 8),*(void **)param_1,__n),
           iVar3 != 0)) goto LAB_000f98da;
        iVar5 = iVar4 + 1;
        *param_2 = iVar5;
        param_3[iVar4] = pAVar2;
      }
      if (iVar1 <= iVar5) {
        return;
      }
      iVar6 = iVar6 + 1;
      iVar3 = *(int *)(this + 0x20);
      iVar4 = iVar5;
    } while (iVar6 < *(int *)(this + 0x24) - iVar3 >> 2);
  }
  return;
}



/* 0x000e9b70 sys::gfx::AECompWrap::useFrameAnim */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::gfx::AECompWrap::useFrameAnim(sys::res::AELayer*, sys::res::AEDataRect*,
   sys::res::AEDataXY*, sys::gfx::GfxSprite*) */

void __thiscall
sys::gfx::AECompWrap::useFrameAnim
          (AECompWrap *this,AELayer *param_1,AEDataRect *param_2,AEDataXY *param_3,
          GfxSprite *param_4)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  float *pfVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  bool bVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  undefined4 local_24;
  undefined4 local_20 [3];
  undefined4 uStack_14;
  
  uStack_14 = 0xf9b79;
  if (param_4 == (GfxSprite *)0x0) {
    return;
  }
  local_24 = res::KeyFrame<(sys::res::KeyType)7,sys::res::AEDataXY>::key_;
  puVar5 = (undefined4 *)
           std::
           map<sys::res::KeyType,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
           ::operator[]((map<sys::res::KeyType,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
                         *)(param_1 + 0x2c),(KeyType *)&local_24);
  puVar6 = (undefined4 *)*puVar5;
  uVar9 = puVar5[1] - (int)puVar6 >> 2;
  if (uVar9 == 0) {
    return;
  }
  fVar13 = *(float *)(this + 0x30);
  uVar8 = 1;
  while( true ) {
    pfVar3 = (float *)*puVar6;
    fVar12 = *pfVar3;
    if (fVar12 <= fVar13) break;
LAB_000f9c02:
    puVar6 = puVar6 + 1;
    bVar10 = uVar9 <= uVar8;
    uVar8 = uVar8 + 1;
    if (bVar10) {
      return;
    }
  }
  if (uVar8 - 1 < uVar9 - 1) {
    pfVar4 = (float *)puVar6[1];
    if (*pfVar4 <= fVar13) goto LAB_000f9c02;
    if (pfVar3[2] == 0.0) {
      fVar13 = pfVar3[4];
      fVar12 = pfVar3[3];
    }
    else {
      if (pfVar3[2] != 1.4013e-45) {
        return;
      }
      fVar12 = (fVar13 - fVar12) / (*pfVar4 - fVar12);
      fVar13 = (pfVar4[4] - pfVar3[4]) * fVar12 + pfVar3[4];
      fVar12 = (pfVar4[3] - pfVar3[3]) * fVar12 + pfVar3[3];
    }
  }
  else {
    fVar12 = pfVar3[3];
    fVar13 = pfVar3[4];
  }
  if (fVar12 == 0.0) {
    return;
  }
  if (fVar13 == 0.0) {
    return;
  }
  local_20[0] = res::KeyFrame<(sys::res::KeyType)6,sys::res::AEDataValue>::key_;
  puVar5 = (undefined4 *)
           std::
           map<sys::res::KeyType,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
           ::operator[]((map<sys::res::KeyType,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
                         *)(param_1 + 0x2c),(KeyType *)local_20);
  puVar6 = (undefined4 *)*puVar5;
  uVar9 = puVar5[1] - (int)puVar6 >> 2;
  if (uVar9 != 0) {
    fVar1 = *(float *)(this + 0x30);
    uVar8 = 1;
    do {
      pfVar3 = (float *)*puVar6;
      fVar11 = *pfVar3;
      if (fVar11 <= fVar1) {
        if (uVar8 - 1 < uVar9 - 1) {
          fVar2 = *(float *)puVar6[1];
          if (fVar2 <= fVar1) goto LAB_000f9cb6;
          if (pfVar3[2] != 0.0) {
            if (pfVar3[2] == 1.4013e-45) {
              iVar7 = (int)(((((float *)puVar6[1])[3] - pfVar3[3]) * (fVar1 - fVar11)) /
                            (fVar2 - fVar11) + pfVar3[3]);
              goto LAB_000f9cc4;
            }
            break;
          }
        }
        iVar7 = (int)pfVar3[3];
        goto LAB_000f9cc4;
      }
LAB_000f9cb6:
      puVar6 = puVar6 + 1;
      bVar10 = uVar8 < uVar9;
      uVar8 = uVar8 + 1;
    } while (bVar10);
  }
  iVar7 = 0;
LAB_000f9cc4:
  fVar1 = *(float *)(param_4 + 0xa8);
  *(float *)(param_2 + 0x10) = fVar12;
  *(float *)(param_2 + 0x14) = fVar13;
  fVar11 = (float)(iVar7 % (int)(fVar1 / fVar12)) * fVar12;
  fVar13 = (float)(iVar7 / (int)(fVar1 / fVar12)) * fVar13;
  *(float *)(param_2 + 8) = fVar11;
  *(float *)(param_2 + 0xc) = fVar13;
  if (param_3 == (AEDataXY *)0x0) {
    return;
  }
  *(float *)(param_3 + 8) = fVar11 + *(float *)(param_3 + 8);
  *(float *)(param_3 + 0xc) = fVar13 + *(float *)(param_3 + 0xc);
  return;
}



/* 0x000ea010 sys::gfx::AENested::~AENested */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::gfx::AENested::~AENested() */

void __thiscall sys::gfx::AENested::~AENested(AENested *this)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(this + 0x14);
  *(undefined ***)this = &PTR__AENested_0033d830;
  if (piVar1 != (int *)0x0) {
    iVar2 = piVar1[1];
    piVar1[1] = iVar2 + -1;
    if (iVar2 + -1 == 0) {
                    /* try { // try from 000fa095 to 000fa097 has its CatchHandler @ 000fa0ad */
      (**(code **)(*piVar1 + 4))(piVar1);
    }
    *(undefined4 *)(this + 0x14) = 0;
  }
  piVar1 = *(int **)(this + 0x10);
  if (piVar1 != (int *)0x0) {
    iVar2 = piVar1[1];
    piVar1[1] = iVar2 + -1;
    if (iVar2 + -1 == 0) {
                    /* try { // try from 000fa085 to 000fa087 has its CatchHandler @ 000fa09a */
      (**(code **)(*piVar1 + 4))(piVar1);
    }
    *(undefined4 *)(this + 0x10) = 0;
  }
  *(undefined ***)this = &PTR__RefObj_0033d168;
  return;
}



/* 0x000ea0c0 sys::gfx::AETextWrap::~AETextWrap */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::gfx::AETextWrap::~AETextWrap() */

void __thiscall sys::gfx::AETextWrap::~AETextWrap(AETextWrap *this)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(this + 0x14);
  *(undefined ***)this = &PTR__AENested_0033d830;
  if (piVar1 != (int *)0x0) {
    iVar2 = piVar1[1];
    piVar1[1] = iVar2 + -1;
    if (iVar2 + -1 == 0) {
                    /* try { // try from 000fa145 to 000fa147 has its CatchHandler @ 000fa15d */
      (**(code **)(*piVar1 + 4))(piVar1);
    }
    *(undefined4 *)(this + 0x14) = 0;
  }
  piVar1 = *(int **)(this + 0x10);
  if (piVar1 != (int *)0x0) {
    iVar2 = piVar1[1];
    piVar1[1] = iVar2 + -1;
    if (iVar2 + -1 == 0) {
                    /* try { // try from 000fa135 to 000fa137 has its CatchHandler @ 000fa14a */
      (**(code **)(*piVar1 + 4))(piVar1);
    }
    *(undefined4 *)(this + 0x10) = 0;
  }
  *(undefined ***)this = &PTR__RefObj_0033d168;
  return;
}



/* 0x000ea170 sys::gfx::AENested::~AENested */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::gfx::AENested::~AENested() */

void __thiscall sys::gfx::AENested::~AENested(AENested *this)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(this + 0x14);
  *(undefined ***)this = &PTR__AENested_0033d830;
  if (piVar1 != (int *)0x0) {
    iVar2 = piVar1[1];
    piVar1[1] = iVar2 + -1;
    if (iVar2 + -1 == 0) {
                    /* try { // try from 000fa1fd to 000fa1ff has its CatchHandler @ 000fa215 */
      (**(code **)(*piVar1 + 4))(piVar1);
    }
    *(undefined4 *)(this + 0x14) = 0;
  }
  piVar1 = *(int **)(this + 0x10);
  if (piVar1 != (int *)0x0) {
    iVar2 = piVar1[1];
    piVar1[1] = iVar2 + -1;
    if (iVar2 + -1 == 0) {
                    /* try { // try from 000fa1ed to 000fa1ef has its CatchHandler @ 000fa202 */
      (**(code **)(*piVar1 + 4))(piVar1);
    }
    *(undefined4 *)(this + 0x10) = 0;
  }
  *(undefined ***)this = &PTR__RefObj_0033d168;
  operator_delete(this);
  return;
}



/* 0x000ea230 sys::gfx::AETextWrap::~AETextWrap */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::gfx::AETextWrap::~AETextWrap() */

void __thiscall sys::gfx::AETextWrap::~AETextWrap(AETextWrap *this)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(this + 0x14);
  *(undefined ***)this = &PTR__AENested_0033d830;
  if (piVar1 != (int *)0x0) {
    iVar2 = piVar1[1];
    piVar1[1] = iVar2 + -1;
    if (iVar2 + -1 == 0) {
                    /* try { // try from 000fa2bd to 000fa2bf has its CatchHandler @ 000fa2d5 */
      (**(code **)(*piVar1 + 4))(piVar1);
    }
    *(undefined4 *)(this + 0x14) = 0;
  }
  piVar1 = *(int **)(this + 0x10);
  if (piVar1 != (int *)0x0) {
    iVar2 = piVar1[1];
    piVar1[1] = iVar2 + -1;
    if (iVar2 + -1 == 0) {
                    /* try { // try from 000fa2ad to 000fa2af has its CatchHandler @ 000fa2c2 */
      (**(code **)(*piVar1 + 4))(piVar1);
    }
    *(undefined4 *)(this + 0x10) = 0;
  }
  *(undefined ***)this = &PTR__RefObj_0033d168;
  operator_delete(this);
  return;
}



/* 0x000ea330 sys::gfx::AEAnim::setText */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::gfx::AEAnim::setText(std::string const&, std::wstring const&,
   sys::Ref<sys::gfx::ResourceFont>, sys::gfx::GfxSprite::SpriteColor const&, int) */

void __thiscall
sys::gfx::AEAnim::setText
          (AEAnim *this,undefined4 param_1,undefined4 param_2,int *param_4,undefined4 param_5,
          undefined4 param_6)

{
  int *piVar1;
  code *pcVar2;
  int iVar3;
  uint uVar4;
  int *local_10;
  undefined4 uStack_c;
  
  uStack_c = 0xfa337;
  piVar1 = *(int **)(this + 0xa8);
  if (piVar1 != (int *)0x0) {
    pcVar2 = *(code **)(*piVar1 + 8);
    local_10 = (int *)*param_4;
    if (local_10 != (int *)0x0) {
      local_10[1] = local_10[1] + 1;
    }
                    /* try { // try from 000fa395 to 000fa396 has its CatchHandler @ 000fa3fa */
    (*pcVar2)(piVar1,param_1,param_2,&local_10,param_5,param_6);
    if ((local_10 != (int *)0x0) && (iVar3 = local_10[1], local_10[1] = iVar3 + -1, iVar3 + -1 == 0)
       ) {
      (**(code **)(*local_10 + 4))(local_10);
    }
    uVar4 = (uint)(2.1474836e+09 <= *(float *)(this + 0x6c));
    (**(code **)(*(int *)this + 0x3c))
              (this,(int)(*(float *)(this + 0x6c) - (float)(-uVar4 & 0x4f000000)) ^
                    uVar4 * -0x80000000);
  }
  return;
}



/* 0x000ea410 sys::gfx::AECompWrap::setText */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::gfx::AECompWrap::setText(std::string const&, std::wstring const&,
   sys::Ref<sys::gfx::ResourceFont>, sys::gfx::GfxSprite::SpriteColor const&, int) */

void __thiscall
sys::gfx::AECompWrap::setText
          (AECompWrap *this,string *param_1,undefined4 param_2,int *param_4,undefined4 param_5,
          undefined4 param_6)

{
  AENested *pAVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  int local_64;
  int *local_60;
  AENested *local_5c [18];
  undefined4 uStack_14;
  
  uStack_14 = 0xfa41b;
  local_64 = 0x10;
  indices(this,param_1,&local_64,local_5c);
  if (0 < local_64) {
    iVar4 = 0;
    do {
      pAVar1 = local_5c[iVar4];
      if (pAVar1 != (AENested *)0x0) {
        local_60 = (int *)*param_4;
        pcVar2 = *(code **)(*(int *)pAVar1 + 8);
        if (local_60 != (int *)0x0) {
          local_60[1] = local_60[1] + 1;
        }
                    /* try { // try from 000fa4be to 000fa4bf has its CatchHandler @ 000fa4ef */
        (*pcVar2)(pAVar1,param_1,param_2,&local_60,param_5,param_6);
        if ((local_60 != (int *)0x0) &&
           (iVar3 = local_60[1], local_60[1] = iVar3 + -1, iVar3 + -1 == 0)) {
          (**(code **)(*local_60 + 4))(local_60);
        }
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < local_64);
  }
  return;
}



/* 0x000ea510 sys::gfx::AETextWrap::setText */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::gfx::AETextWrap::setText(std::string const&, std::wstring const&,
   sys::Ref<sys::gfx::ResourceFont>, sys::gfx::GfxSprite::SpriteColor const&, int) */

void __thiscall
sys::gfx::AETextWrap::setText
          (AETextWrap *this,undefined4 param_1,undefined4 param_2,int *param_4,undefined1 *param_5,
          int param_6)

{
  int iVar1;
  code *pcVar2;
  undefined1 uVar3;
  Text *pTVar4;
  int *piVar5;
  int *local_24;
  int *local_20 [3];
  undefined4 uStack_14;
  
  uStack_14 = 0xfa519;
  local_24 = (int *)*param_4;
  if (local_24 == (int *)0x0) {
    if (*(int *)(this + 0x14) == 0) {
      local_20[0] = (int *)0x0;
      goto LAB_000fa564;
    }
    piVar5 = *(int **)(*(int *)(this + 0x14) + 0x100);
    if (piVar5 == (int *)0x0) {
      piVar5 = (int *)0x0;
    }
    else {
      iVar1 = piVar5[1];
      piVar5[1] = iVar1 + 1;
      local_24 = piVar5;
      if (iVar1 + 1 == 0) {
                    /* try { // try from 000fa6d4 to 000fa6d6 has its CatchHandler @ 000fa6f4 */
        (**(code **)(*piVar5 + 4))(piVar5);
      }
    }
LAB_000fa54c:
    if (param_6 < 0) {
      param_6 = *(int *)(this + 0x18);
    }
    local_20[0] = piVar5;
    if (piVar5 == (int *)0x0) goto LAB_000fa564;
  }
  else {
    iVar1 = *(int *)(this + 0x14);
    local_24[1] = local_24[1] + 1;
    piVar5 = local_24;
    if (iVar1 != 0) goto LAB_000fa54c;
    local_20[0] = local_24;
  }
  local_20[0][1] = local_20[0][1] + 1;
LAB_000fa564:
                    /* try { // try from 000fa56b to 000fa56f has its CatchHandler @ 000fa6a5 */
  pTVar4 = operator_new(0x160);
                    /* try { // try from 000fa5a5 to 000fa5a9 has its CatchHandler @ 000fa679 */
  Text::Text(pTVar4,local_20,param_2,0x10,0,0,0x3f800000);
  piVar5 = *(int **)(this + 0x14);
  if ((piVar5 != (int *)0x0) && (iVar1 = piVar5[1], piVar5[1] = iVar1 + -1, iVar1 + -1 == 0)) {
                    /* try { // try from 000fa655 to 000fa657 has its CatchHandler @ 000fa6a5 */
    (**(code **)(*piVar5 + 4))(piVar5);
  }
  *(Text **)(this + 0x14) = pTVar4;
  if (pTVar4 != (Text *)0x0) {
    *(int *)(pTVar4 + 4) = *(int *)(pTVar4 + 4) + 1;
  }
  if ((local_20[0] != (int *)0x0) &&
     (iVar1 = local_20[0][1], local_20[0][1] = iVar1 + -1, iVar1 + -1 == 0)) {
                    /* try { // try from 000fa645 to 000fa647 has its CatchHandler @ 000fa6f4 */
    (**(code **)(*local_20[0] + 4))(local_20[0]);
    pTVar4 = *(Text **)(this + 0x14);
  }
  *(int *)(this + 0x18) = param_6;
  pcVar2 = *(code **)(*(int *)pTVar4 + 0x14);
                    /* try { // try from 000fa5f1 to 000fa617 has its CatchHandler @ 000fa6f4 */
  uVar3 = (**(code **)(*(int *)pTVar4 + 0x24))(pTVar4);
  (*pcVar2)(pTVar4,*param_5,param_5[1],param_5[2],uVar3);
  if ((local_24 != (int *)0x0) && (iVar1 = local_24[1], local_24[1] = iVar1 + -1, iVar1 + -1 == 0))
  {
    (**(code **)(*local_24 + 4))(local_24);
  }
  return;
}



/* 0x000ea780 sys::gfx::AEAnim::~AEAnim */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::gfx::AEAnim::~AEAnim() */

void __thiscall sys::gfx::AEAnim::~AEAnim(AEAnim *this)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  AEAnim *pAVar4;
  int iVar5;
  void *pvVar6;
  AEAnim *pAVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  AEAnim *pAVar11;
  
  pAVar7 = *(AEAnim **)(this + 0xb8);
  pAVar11 = this + 0xb8;
  *(undefined ***)this = &PTR__AEAnim_0033d868;
  *(undefined ***)(this + 0xb4) = &PTR__MsgListener_0033cd28;
  if (pAVar11 != pAVar7) {
    do {
      while (iVar2 = *(int *)(pAVar7 + 0x10), *(int *)(iVar2 + 0x2c) != 0) {
        *(undefined1 *)(*(int *)(pAVar7 + 8) + 0x1c) = 1;
                    /* try { // try from 000fa7e1 to 000fa7e5 has its CatchHandler @ 000fa9de */
        pvVar6 = operator_new(0x10);
        if (pvVar6 != (void *)0xfffffff8) {
          iVar1 = *(int *)(pAVar7 + 0xc);
          *(int *)((int)pvVar6 + 8) = *(int *)(pAVar7 + 8);
          *(int *)((int)pvVar6 + 0xc) = iVar1;
        }
        FUN_0026a6c0(pvVar6,iVar2 + 0x24);
LAB_000fa803:
        pAVar7 = *(AEAnim **)pAVar7;
        if (pAVar11 == pAVar7) goto LAB_000fa8d0;
      }
      iVar1 = iVar2 + 0x10;
      if (*(int *)(iVar2 + 0x14) == 0) goto LAB_000fa803;
      iVar5 = *(int *)(iVar2 + 0x14);
      iVar9 = iVar1;
      do {
        while (iVar10 = iVar5, *(int *)(pAVar7 + 0xc) <= *(int *)(iVar10 + 0x10)) {
          iVar5 = *(int *)(iVar10 + 8);
          iVar9 = iVar10;
          if (*(int *)(iVar10 + 8) == 0) goto LAB_000fa845;
        }
        piVar8 = (int *)(iVar10 + 0xc);
        iVar5 = *piVar8;
        iVar10 = iVar9;
      } while (*piVar8 != 0);
LAB_000fa845:
      if ((iVar1 == iVar10) || (*(int *)(pAVar7 + 0xc) < *(int *)(iVar10 + 0x10)))
      goto LAB_000fa803;
      pvVar6 = *(void **)(pAVar7 + 8);
      FUN_0026a6e0(pvVar6);
      operator_delete(pvVar6);
      if (*(int *)(iVar10 + 0x14) != iVar10 + 0x14) goto LAB_000fa803;
      pvVar6 = (void *)FUN_0026a230(iVar10,iVar1);
      if (*(int **)((int)pvVar6 + 0x14) != (int *)((int)pvVar6 + 0x14)) {
        piVar8 = *(int **)((int)pvVar6 + 0x14);
        while( true ) {
          piVar3 = (int *)*piVar8;
          operator_delete(piVar8);
          if (piVar3 == (int *)((int)pvVar6 + 0x14)) break;
          piVar8 = piVar3;
        }
      }
      operator_delete(pvVar6);
      pAVar7 = *(AEAnim **)pAVar7;
      *(int *)(iVar2 + 0x20) = *(int *)(iVar2 + 0x20) + -1;
    } while (pAVar11 != pAVar7);
LAB_000fa8d0:
    pAVar7 = *(AEAnim **)(this + 0xb8);
    if (pAVar11 != pAVar7) {
      while( true ) {
        pAVar4 = *(AEAnim **)pAVar7;
        operator_delete(pAVar7);
        if (pAVar11 == pAVar4) break;
        pAVar7 = pAVar4;
      }
    }
  }
  *(AEAnim **)(this + 0xb8) = pAVar11;
  *(AEAnim **)(this + 0xbc) = pAVar11;
  MsgListener::_ListenerTotalCount = MsgListener::_ListenerTotalCount + -1;
  pAVar7 = *(AEAnim **)(this + 0xac);
  if (*(AEAnim **)(this + 0xac) != this + 0xac) {
    while( true ) {
      pAVar11 = *(AEAnim **)pAVar7;
      operator_delete(pAVar7);
      if (pAVar11 == this + 0xac) break;
      pAVar7 = pAVar11;
    }
  }
  piVar8 = *(int **)(this + 0xa8);
  if (piVar8 != (int *)0x0) {
    piVar3 = piVar8 + 1;
    *piVar3 = *piVar3 + -1;
    if (*piVar3 == 0) {
                    /* try { // try from 000fa9ad to 000fa9af has its CatchHandler @ 000fa9c8 */
      (**(code **)(*piVar8 + 4))(piVar8);
    }
    *(undefined4 *)(this + 0xa8) = 0;
  }
  piVar8 = *(int **)(this + 0xa4);
  if (piVar8 != (int *)0x0) {
    piVar3 = piVar8 + 1;
    *piVar3 = *piVar3 + -1;
    if (*piVar3 == 0) {
                    /* try { // try from 000fa99d to 000fa99f has its CatchHandler @ 000fa9b2 */
      (**(code **)(*piVar8 + 4))(piVar8);
    }
    *(undefined4 *)(this + 0xa4) = 0;
  }
  Gfx::~Gfx((Gfx *)this);
  return;
}



/* 0x000eaa50 sys::gfx::AEAnim::~AEAnim */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::gfx::AEAnim::~AEAnim() */

void __thiscall sys::gfx::AEAnim::~AEAnim(AEAnim *this)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  AEAnim *pAVar4;
  int iVar5;
  void *pvVar6;
  AEAnim *pAVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  AEAnim *pAVar11;
  
  pAVar7 = *(AEAnim **)(this + 0xb8);
  pAVar11 = this + 0xb8;
  *(undefined ***)this = &PTR__AEAnim_0033d868;
  *(undefined ***)(this + 0xb4) = &PTR__MsgListener_0033cd28;
  if (pAVar11 != pAVar7) {
    do {
      while (iVar2 = *(int *)(pAVar7 + 0x10), *(int *)(iVar2 + 0x2c) != 0) {
        *(undefined1 *)(*(int *)(pAVar7 + 8) + 0x1c) = 1;
                    /* try { // try from 000faab1 to 000faab5 has its CatchHandler @ 000facb6 */
        pvVar6 = operator_new(0x10);
        if (pvVar6 != (void *)0xfffffff8) {
          iVar1 = *(int *)(pAVar7 + 0xc);
          *(int *)((int)pvVar6 + 8) = *(int *)(pAVar7 + 8);
          *(int *)((int)pvVar6 + 0xc) = iVar1;
        }
        FUN_0026a6c0(pvVar6,iVar2 + 0x24);
LAB_000faad3:
        pAVar7 = *(AEAnim **)pAVar7;
        if (pAVar11 == pAVar7) goto LAB_000faba0;
      }
      iVar1 = iVar2 + 0x10;
      if (*(int *)(iVar2 + 0x14) == 0) goto LAB_000faad3;
      iVar5 = *(int *)(iVar2 + 0x14);
      iVar9 = iVar1;
      do {
        while (iVar10 = iVar5, *(int *)(pAVar7 + 0xc) <= *(int *)(iVar10 + 0x10)) {
          iVar5 = *(int *)(iVar10 + 8);
          iVar9 = iVar10;
          if (*(int *)(iVar10 + 8) == 0) goto LAB_000fab15;
        }
        piVar8 = (int *)(iVar10 + 0xc);
        iVar5 = *piVar8;
        iVar10 = iVar9;
      } while (*piVar8 != 0);
LAB_000fab15:
      if ((iVar1 == iVar10) || (*(int *)(pAVar7 + 0xc) < *(int *)(iVar10 + 0x10)))
      goto LAB_000faad3;
      pvVar6 = *(void **)(pAVar7 + 8);
      FUN_0026a6e0(pvVar6);
      operator_delete(pvVar6);
      if (*(int *)(iVar10 + 0x14) != iVar10 + 0x14) goto LAB_000faad3;
      pvVar6 = (void *)FUN_0026a230(iVar10,iVar1);
      if (*(int **)((int)pvVar6 + 0x14) != (int *)((int)pvVar6 + 0x14)) {
        piVar8 = *(int **)((int)pvVar6 + 0x14);
        while( true ) {
          piVar3 = (int *)*piVar8;
          operator_delete(piVar8);
          if (piVar3 == (int *)((int)pvVar6 + 0x14)) break;
          piVar8 = piVar3;
        }
      }
      operator_delete(pvVar6);
      pAVar7 = *(AEAnim **)pAVar7;
      *(int *)(iVar2 + 0x20) = *(int *)(iVar2 + 0x20) + -1;
    } while (pAVar11 != pAVar7);
LAB_000faba0:
    pAVar7 = *(AEAnim **)(this + 0xb8);
    if (pAVar11 != pAVar7) {
      while( true ) {
        pAVar4 = *(AEAnim **)pAVar7;
        operator_delete(pAVar7);
        if (pAVar11 == pAVar4) break;
        pAVar7 = pAVar4;
      }
    }
  }
  *(AEAnim **)(this + 0xb8) = pAVar11;
  *(AEAnim **)(this + 0xbc) = pAVar11;
  MsgListener::_ListenerTotalCount = MsgListener::_ListenerTotalCount + -1;
  pAVar7 = *(AEAnim **)(this + 0xac);
  if (*(AEAnim **)(this + 0xac) != this + 0xac) {
    while( true ) {
      pAVar11 = *(AEAnim **)pAVar7;
      operator_delete(pAVar7);
      if (pAVar11 == this + 0xac) break;
      pAVar7 = pAVar11;
    }
  }
  piVar8 = *(int **)(this + 0xa8);
  if (piVar8 != (int *)0x0) {
    piVar3 = piVar8 + 1;
    *piVar3 = *piVar3 + -1;
    if (*piVar3 == 0) {
                    /* try { // try from 000fac85 to 000fac87 has its CatchHandler @ 000faca0 */
      (**(code **)(*piVar8 + 4))(piVar8);
    }
    *(undefined4 *)(this + 0xa8) = 0;
  }
  piVar8 = *(int **)(this + 0xa4);
  if (piVar8 != (int *)0x0) {
    piVar3 = piVar8 + 1;
    *piVar3 = *piVar3 + -1;
    if (*piVar3 == 0) {
                    /* try { // try from 000fac75 to 000fac77 has its CatchHandler @ 000fac8a */
      (**(code **)(*piVar8 + 4))(piVar8);
    }
    *(undefined4 *)(this + 0xa4) = 0;
  }
  Gfx::~Gfx((Gfx *)this);
  operator_delete(this);
  return;
}



/* 0x000eb0c0 sys::gfx::AEAnim::tweenFrame */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::gfx::AEAnim::tweenFrame(sys::gfx::AECompWrap&, sys::gfx::AENested*, math::TMatrix<float, 4,
   4>&) */

void __thiscall
sys::gfx::AEAnim::tweenFrame(AEAnim *this,AECompWrap *param_1,AENested *param_2,TMatrix *param_3)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  AELayer *pAVar4;
  AENested *pAVar5;
  int *piVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  float *pfVar12;
  bool bVar13;
  byte bVar14;
  float fVar15;
  float local_1bc;
  float local_1ac;
  float local_1a8;
  float local_1a4;
  float local_1a0;
  undefined4 local_198;
  undefined4 local_194;
  undefined4 local_190;
  undefined4 local_18c;
  undefined4 local_188;
  undefined **local_184;
  float local_180;
  float local_17c;
  float local_178;
  undefined **local_174;
  float local_170;
  float local_16c;
  float local_168;
  float local_164;
  float local_160;
  float local_15c;
  float local_158;
  float local_150;
  float local_14c;
  float local_148;
  float local_140;
  float local_134;
  float local_120;
  float local_11c;
  undefined4 local_118;
  undefined4 local_114;
  undefined4 local_110;
  undefined4 local_10c;
  undefined4 local_108;
  undefined4 local_104;
  undefined4 local_100;
  undefined4 local_fc;
  undefined4 local_f8;
  undefined4 local_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined4 local_e8;
  undefined4 local_e4;
  undefined4 local_e0;
  float local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  float local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  float local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 uStack_14;
  
  bVar14 = 0;
  uStack_14 = 0xfb0c9;
  local_198 = res::KeyFrame<(sys::res::KeyType)0,sys::res::AEDataXY>::key_;
  puVar7 = (undefined4 *)
           std::
           map<sys::res::KeyType,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
           ::operator[]((map<sys::res::KeyType,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
                         *)(*(int *)(param_2 + 0x10) + 0x2c),(KeyType *)&local_198);
  puVar8 = (undefined4 *)*puVar7;
  uVar11 = puVar7[1] - (int)puVar8 >> 2;
  if (uVar11 == 0) {
    local_1a8 = 0.0;
    local_1ac = 0.0;
  }
  else {
    fVar15 = *(float *)(param_1 + 0x30);
    uVar9 = 1;
    do {
      pfVar12 = (float *)*puVar8;
      fVar1 = *pfVar12;
      if (fVar1 <= fVar15) {
        if (uVar11 - 1 <= uVar9 - 1) {
          local_1ac = pfVar12[3];
          local_1a8 = pfVar12[4];
          goto LAB_000fb198;
        }
        pfVar3 = (float *)puVar8[1];
        if (fVar15 < *pfVar3) {
          if (pfVar12[2] == 0.0) {
            local_1a8 = pfVar12[4];
            local_1ac = pfVar12[3];
          }
          else if (pfVar12[2] == 1.4013e-45) {
            fVar15 = (fVar15 - fVar1) / (*pfVar3 - fVar1);
            local_1a8 = pfVar12[4] + (pfVar3[4] - pfVar12[4]) * fVar15;
            local_1ac = pfVar12[3] + fVar15 * (pfVar3[3] - pfVar12[3]);
          }
          else {
            local_1a8 = 0.0;
            local_1ac = 0.0;
          }
          goto LAB_000fb198;
        }
      }
      puVar8 = puVar8 + 1;
      bVar13 = uVar9 < uVar11;
      uVar9 = uVar9 + 1;
    } while (bVar13);
    local_1a8 = 0.0;
    local_1ac = 0.0;
  }
LAB_000fb198:
  local_194 = res::KeyFrame<(sys::res::KeyType)1,sys::res::AEDataXY>::key_;
  puVar7 = (undefined4 *)
           std::
           map<sys::res::KeyType,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
           ::operator[]((map<sys::res::KeyType,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
                         *)(*(int *)(param_2 + 0x10) + 0x2c),(KeyType *)&local_194);
  puVar8 = (undefined4 *)*puVar7;
  uVar11 = puVar7[1] - (int)puVar8 >> 2;
  if (uVar11 == 0) {
    local_1a0 = 0.0;
    local_1a4 = 0.0;
  }
  else {
    fVar15 = *(float *)(param_1 + 0x30);
    uVar9 = 1;
    do {
      pfVar12 = (float *)*puVar8;
      fVar1 = *pfVar12;
      if (fVar1 <= fVar15) {
        if (uVar11 - 1 <= uVar9 - 1) {
          local_1a4 = pfVar12[3] * 0.01;
          local_1a0 = pfVar12[4] * 0.01;
          goto LAB_000fb248;
        }
        pfVar3 = (float *)puVar8[1];
        if (fVar15 < *pfVar3) {
          if (pfVar12[2] == 0.0) {
            local_1a4 = pfVar12[3] * 0.01;
            local_1a0 = pfVar12[4] * 0.01;
          }
          else if (pfVar12[2] == 1.4013e-45) {
            fVar15 = (fVar15 - fVar1) / (*pfVar3 - fVar1);
            local_1a4 = (pfVar12[3] + (pfVar3[3] - pfVar12[3]) * fVar15) * 0.01;
            local_1a0 = (pfVar12[4] + fVar15 * (pfVar3[4] - pfVar12[4])) * 0.01;
          }
          else {
            local_1a0 = 0.0;
            local_1a4 = 0.0;
          }
          goto LAB_000fb248;
        }
      }
      puVar8 = puVar8 + 1;
      bVar13 = uVar9 < uVar11;
      uVar9 = uVar9 + 1;
    } while (bVar13);
    local_1a0 = 0.0;
    local_1a4 = 0.0;
  }
LAB_000fb248:
  local_190 = res::KeyFrame<(sys::res::KeyType)2,sys::res::AEDataXY>::key_;
  puVar7 = (undefined4 *)
           std::
           map<sys::res::KeyType,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
           ::operator[]((map<sys::res::KeyType,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
                         *)(*(int *)(param_2 + 0x10) + 0x2c),(KeyType *)&local_190);
  puVar8 = (undefined4 *)*puVar7;
  uVar11 = puVar7[1] - (int)puVar8 >> 2;
  if (uVar11 != 0) {
    fVar15 = *(float *)(param_1 + 0x30);
    uVar9 = 1;
    do {
      pfVar12 = (float *)*puVar8;
      fVar1 = *pfVar12;
      if (fVar1 <= fVar15) {
        if (uVar11 - 1 <= uVar9 - 1) {
          local_180 = pfVar12[2];
          local_17c = pfVar12[3];
          local_178 = pfVar12[4];
          goto LAB_000fb30d;
        }
        pfVar3 = (float *)puVar8[1];
        if (fVar15 < *pfVar3) {
          if (pfVar12[2] == 0.0) {
            local_17c = pfVar12[3];
            local_178 = pfVar12[4];
            local_180 = 0.0;
            goto LAB_000fb30d;
          }
          if (pfVar12[2] == 1.4013e-45) {
            fVar15 = (fVar15 - fVar1) / (*pfVar3 - fVar1);
            local_180 = 0.0;
            local_178 = (pfVar3[4] - pfVar12[4]) * fVar15 + pfVar12[4];
            local_17c = (pfVar3[3] - pfVar12[3]) * fVar15 + pfVar12[3];
            goto LAB_000fb30d;
          }
          break;
        }
      }
      puVar8 = puVar8 + 1;
      bVar13 = uVar9 < uVar11;
      uVar9 = uVar9 + 1;
    } while (bVar13);
  }
  local_180 = 0.0;
  local_17c = 0.0;
  local_178 = 0.0;
LAB_000fb30d:
  local_184 = &PTR__AEDataXY_00340038;
  local_18c = res::KeyFrame<(sys::res::KeyType)3,sys::res::AEDataValue>::key_;
  puVar7 = (undefined4 *)
           std::
           map<sys::res::KeyType,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
           ::operator[]((map<sys::res::KeyType,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
                         *)(*(int *)(param_2 + 0x10) + 0x2c),(KeyType *)&local_18c);
  puVar8 = (undefined4 *)*puVar7;
  uVar11 = puVar7[1] - (int)puVar8 >> 2;
  if (uVar11 == 0) {
    local_1bc = 0.0;
  }
  else {
    fVar15 = *(float *)(param_1 + 0x30);
    uVar9 = 1;
    do {
      pfVar12 = (float *)*puVar8;
      fVar1 = *pfVar12;
      if (fVar1 <= fVar15) {
        if (uVar11 - 1 <= uVar9 - 1) {
          local_1bc = pfVar12[3];
          goto LAB_000fb3c2;
        }
        fVar2 = *(float *)puVar8[1];
        if (fVar15 < fVar2) {
          if (pfVar12[2] == 0.0) {
            local_1bc = pfVar12[3];
          }
          else if (pfVar12[2] == 1.4013e-45) {
            local_1bc = pfVar12[3] +
                        ((fVar15 - fVar1) * (((float *)puVar8[1])[3] - pfVar12[3])) /
                        (fVar2 - fVar1);
          }
          else {
            local_1bc = 0.0;
          }
          goto LAB_000fb3c2;
        }
      }
      puVar8 = puVar8 + 1;
      bVar13 = uVar9 < uVar11;
      uVar9 = uVar9 + 1;
    } while (bVar13);
    local_1bc = 0.0;
  }
LAB_000fb3c2:
  local_188 = res::KeyFrame<(sys::res::KeyType)5,sys::res::AEDataRect>::key_;
  puVar7 = (undefined4 *)
           std::
           map<sys::res::KeyType,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
           ::operator[]((map<sys::res::KeyType,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
                         *)(*(int *)(param_2 + 0x10) + 0x2c),(KeyType *)&local_188);
  puVar8 = (undefined4 *)*puVar7;
  uVar11 = puVar7[1] - (int)puVar8 >> 2;
  if (uVar11 != 0) {
    fVar15 = *(float *)(param_1 + 0x30);
    uVar9 = 1;
    do {
      pfVar12 = (float *)*puVar8;
      fVar1 = *pfVar12;
      if (fVar1 <= fVar15) {
        if (uVar11 - 1 <= uVar9 - 1) {
          local_170 = pfVar12[2];
          pAVar4 = *(AELayer **)(param_2 + 0x10);
          local_16c = pfVar12[3];
          local_168 = pfVar12[4];
          local_164 = pfVar12[5];
          iVar10 = *(int *)(pAVar4 + 0x1c);
          local_160 = pfVar12[6];
          goto joined_r0x000fbafd;
        }
        pfVar3 = (float *)puVar8[1];
        if (fVar15 < *pfVar3) {
          if (pfVar12[2] == 0.0) {
            local_16c = pfVar12[3];
            local_168 = pfVar12[4];
            local_164 = pfVar12[5];
            local_160 = pfVar12[6];
            goto LAB_000fb499;
          }
          if (pfVar12[2] == 1.4013e-45) {
            fVar15 = (fVar15 - fVar1) / (*pfVar3 - fVar1);
            local_160 = (pfVar3[6] - pfVar12[6]) * fVar15 + pfVar12[6];
            local_164 = (pfVar3[5] - pfVar12[5]) * fVar15 + pfVar12[5];
            local_168 = (pfVar3[4] - pfVar12[4]) * fVar15 + pfVar12[4];
            local_16c = (pfVar3[3] - pfVar12[3]) * fVar15 + pfVar12[3];
            goto LAB_000fb499;
          }
          break;
        }
      }
      puVar8 = puVar8 + 1;
      bVar13 = uVar9 < uVar11;
      uVar9 = uVar9 + 1;
    } while (bVar13);
  }
  local_16c = 0.0;
  local_168 = 0.0;
  local_164 = 0.0;
  local_160 = 0.0;
LAB_000fb499:
  local_170 = 0.0;
  pAVar4 = *(AELayer **)(param_2 + 0x10);
  iVar10 = *(int *)(pAVar4 + 0x1c);
joined_r0x000fbafd:
  local_174 = &PTR__AEDataRect_00340050;
  if (iVar10 == 1) {
    AECompWrap::useFrameAnim
              (param_1,pAVar4,(AEDataRect *)&local_174,(AEDataXY *)&local_184,
               *(GfxSprite **)(param_2 + 0x14));
  }
  pAVar5 = *(AENested **)(param_2 + 0xc);
  if ((pAVar5 != (AENested *)0x0) && (*(int *)(pAVar5 + 0x10) != 0)) {
    tweenFrame(this,param_1,pAVar5,param_3);
  }
  pAVar5 = *(AENested **)(param_2 + 8);
  if (((pAVar5 != (AENested *)0x0) && (*(AECompWrap **)(pAVar5 + 8) != (AECompWrap *)0x0)) &&
     (*(int *)(pAVar5 + 0x10) != 0)) {
    tweenFrame(this,*(AECompWrap **)(pAVar5 + 8),pAVar5,param_3);
  }
  if ((*(int *)(*(int *)(param_2 + 0x10) + 0x1c) != 3) ||
     (piVar6 = *(int **)(param_2 + 0x14), piVar6 == (int *)0x0)) goto LAB_000fb53f;
  uVar11 = *(uint *)(param_2 + 0x18);
  if ((uVar11 & 0x20) == 0) {
    if ((uVar11 & 0x10) != 0) {
      iVar10 = (**(code **)(*piVar6 + 0x34))(piVar6);
      iVar10 = iVar10 / 2;
      goto LAB_000fbf2f;
    }
  }
  else {
    iVar10 = (**(code **)(*piVar6 + 0x34))(piVar6);
LAB_000fbf2f:
    uVar11 = *(uint *)(param_2 + 0x18);
    local_17c = (float)iVar10 + local_17c;
  }
  if ((uVar11 & 4) == 0) {
    if ((uVar11 & 2) != 0) {
      iVar10 = ResourceFont::Pixels(*(ResourceFont **)(*(int *)(param_2 + 0x14) + 0x100));
      local_178 = (float)(iVar10 / 2) + local_178;
    }
  }
  else {
    iVar10 = ResourceFont::Pixels(*(ResourceFont **)(*(int *)(param_2 + 0x14) + 0x100));
    local_178 = (float)iVar10 + local_178;
  }
LAB_000fb53f:
  pfVar12 = &local_15c;
  for (iVar10 = 0x10; iVar10 != 0; iVar10 = iVar10 + -1) {
    *pfVar12 = 0.0;
    pfVar12 = pfVar12 + (uint)bVar14 * -2 + 1;
  }
  fVar15 = 1.0;
  local_150 = local_1ac;
  local_140 = local_1a8;
  local_15c = fVar15;
  local_148 = fVar15;
  local_134 = fVar15;
  local_120 = fVar15;
  math::MtxMtxFunct<float,4,4,4>::Multiply(&local_11c,(float *)param_3,&local_15c);
  *(float *)param_3 = local_11c;
  *(undefined4 *)(param_3 + 4) = local_118;
  *(undefined4 *)(param_3 + 8) = local_114;
  *(undefined4 *)(param_3 + 0xc) = local_110;
  *(undefined4 *)(param_3 + 0x18) = local_104;
  *(undefined4 *)(param_3 + 0x10) = local_10c;
  *(undefined4 *)(param_3 + 0x14) = local_108;
  *(undefined4 *)(param_3 + 0x24) = local_f8;
  *(undefined4 *)(param_3 + 0x1c) = local_100;
  *(undefined4 *)(param_3 + 0x20) = local_fc;
  *(undefined4 *)(param_3 + 0x30) = local_ec;
  *(undefined4 *)(param_3 + 0x28) = local_f4;
  *(undefined4 *)(param_3 + 0x2c) = local_f0;
  *(undefined4 *)(param_3 + 0x3c) = local_e0;
  *(undefined4 *)(param_3 + 0x34) = local_e8;
  *(undefined4 *)(param_3 + 0x38) = local_e4;
  pfVar12 = &local_15c;
  for (iVar10 = 0x10; iVar10 != 0; iVar10 = iVar10 + -1) {
    *pfVar12 = 0.0;
    pfVar12 = pfVar12 + (uint)bVar14 * -2 + 1;
  }
  local_15c = local_1a4;
  local_148 = local_1a0;
  local_134 = fVar15;
  local_120 = fVar15;
  math::MtxMtxFunct<float,4,4,4>::Multiply(&local_dc,(float *)param_3,&local_15c);
  *(float *)param_3 = local_dc;
  *(undefined4 *)(param_3 + 8) = local_d4;
  *(undefined4 *)(param_3 + 4) = local_d8;
  *(undefined4 *)(param_3 + 0xc) = local_d0;
  *(undefined4 *)(param_3 + 0x14) = local_c8;
  *(undefined4 *)(param_3 + 0x10) = local_cc;
  *(undefined4 *)(param_3 + 0x18) = local_c4;
  *(undefined4 *)(param_3 + 0x20) = local_bc;
  *(undefined4 *)(param_3 + 0x1c) = local_c0;
  *(undefined4 *)(param_3 + 0x24) = local_b8;
  *(undefined4 *)(param_3 + 0x2c) = local_b0;
  *(undefined4 *)(param_3 + 0x28) = local_b4;
  *(undefined4 *)(param_3 + 0x30) = local_ac;
  *(undefined4 *)(param_3 + 0x38) = local_a4;
  *(undefined4 *)(param_3 + 0x34) = local_a8;
  *(undefined4 *)(param_3 + 0x3c) = local_a0;
  local_14c = 0.0;
  pfVar12 = &local_15c;
  for (iVar10 = 0x10; iVar10 != 0; iVar10 = iVar10 + -1) {
    *pfVar12 = 0.0;
    pfVar12 = pfVar12 + (uint)bVar14 * -2 + 1;
  }
  if (local_1bc == 0.0) {
    local_158 = -0.0;
    local_134 = fVar15;
    local_120 = fVar15;
  }
  else {
    local_134 = fVar15;
    local_120 = fVar15;
    fVar15 = cosf(local_1bc * 0.017453292);
    local_14c = sinf(local_1bc * 0.017453292);
    local_158 = -local_14c;
  }
  local_15c = fVar15;
  local_148 = fVar15;
  math::MtxMtxFunct<float,4,4,4>::Multiply(&local_9c,(float *)param_3,&local_15c);
  *(float *)param_3 = local_9c;
  *(undefined4 *)(param_3 + 4) = local_98;
  *(undefined4 *)(param_3 + 8) = local_94;
  *(undefined4 *)(param_3 + 0xc) = local_90;
  *(undefined4 *)(param_3 + 0x10) = local_8c;
  *(undefined4 *)(param_3 + 0x14) = local_88;
  *(undefined4 *)(param_3 + 0x18) = local_84;
  *(undefined4 *)(param_3 + 0x1c) = local_80;
  *(undefined4 *)(param_3 + 0x20) = local_7c;
  *(undefined4 *)(param_3 + 0x24) = local_78;
  *(undefined4 *)(param_3 + 0x28) = local_74;
  *(undefined4 *)(param_3 + 0x2c) = local_70;
  *(undefined4 *)(param_3 + 0x30) = local_6c;
  *(undefined4 *)(param_3 + 0x34) = local_68;
  *(undefined4 *)(param_3 + 0x38) = local_64;
  *(undefined4 *)(param_3 + 0x3c) = local_60;
  pfVar12 = &local_15c;
  for (iVar10 = 0x10; iVar10 != 0; iVar10 = iVar10 + -1) {
    *pfVar12 = 0.0;
    pfVar12 = pfVar12 + (uint)bVar14 * -2 + 1;
  }
  local_140 = local_168 - local_178;
  local_150 = local_16c - local_17c;
  local_15c = 1.0;
  local_148 = local_15c;
  local_134 = local_15c;
  local_120 = local_15c;
  math::MtxMtxFunct<float,4,4,4>::Multiply(&local_5c,(float *)param_3,&local_15c);
  *(float *)param_3 = local_5c;
  *(undefined4 *)(param_3 + 4) = local_58;
  *(undefined4 *)(param_3 + 8) = local_54;
  *(undefined4 *)(param_3 + 0xc) = local_50;
  *(undefined4 *)(param_3 + 0x10) = local_4c;
  *(undefined4 *)(param_3 + 0x14) = local_48;
  *(undefined4 *)(param_3 + 0x18) = local_44;
  *(undefined4 *)(param_3 + 0x1c) = local_40;
  *(undefined4 *)(param_3 + 0x20) = local_3c;
  *(undefined4 *)(param_3 + 0x24) = local_38;
  *(undefined4 *)(param_3 + 0x28) = local_34;
  *(undefined4 *)(param_3 + 0x34) = local_28;
  *(undefined4 *)(param_3 + 0x38) = local_24;
  *(undefined4 *)(param_3 + 0x2c) = local_30;
  *(undefined4 *)(param_3 + 0x30) = local_2c;
  *(undefined4 *)(param_3 + 0x3c) = local_20;
  return;
}



/* 0x000ec010 sys::gfx::AEAnim::prepareComp */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::gfx::AEAnim::prepareComp(sys::gfx::AECompWrap&, float) */

void __thiscall sys::gfx::AEAnim::prepareComp(AEAnim *this,AECompWrap *param_1,float param_2)

{
  float fVar1;
  int *piVar2;
  float *pfVar3;
  AECompWrap *pAVar4;
  AELayer *pAVar5;
  code *pcVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  undefined1 uVar9;
  AENested *pAVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  float *pfVar16;
  bool bVar17;
  float fVar18;
  float fVar19;
  int *local_124;
  undefined4 local_fc;
  undefined4 local_f8;
  undefined **local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc [4];
  undefined4 local_cc;
  float local_c8;
  undefined4 local_c4;
  float local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  float local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  float local_a0;
  float local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  float local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0xfc020;
  fVar19 = 1.0;
  pfVar16 = local_dc;
  for (iVar13 = 0x10; iVar13 != 0; iVar13 = iVar13 + -1) {
    *pfVar16 = 0.0;
    pfVar16 = pfVar16 + 1;
  }
  if (*(int *)(param_1 + 8) == 0) {
    iVar13 = *(int *)(param_1 + 0x1c);
    if (*(char *)(iVar13 + 0x24) == '\0') {
      local_c0 = *(float *)(this + 100);
      local_dc[3] = *(float *)(this + 0x60);
    }
    else {
      local_c0 = *(float *)(this + 100) - (float)(*(int *)(iVar13 + 0x14) >> 1);
      local_dc[3] = *(float *)(this + 0x60) - (float)(*(int *)(iVar13 + 0x10) >> 1);
    }
  }
  local_dc[0] = fVar19;
  local_c8 = fVar19;
  local_b4 = fVar19;
  local_a0 = fVar19;
  math::MtxMtxFunct<float,4,4,4>::Multiply(&local_5c,local_dc,(float *)(this + 0xc));
  local_dc[0] = local_5c;
  local_cc = local_4c;
  local_c8 = (float)local_48;
  local_c4 = local_44;
  local_b4 = (float)local_34;
  local_dc[1] = (float)local_58;
  local_dc[2] = (float)local_54;
  local_dc[3] = (float)local_50;
  local_b0 = local_30;
  local_ac = local_2c;
  local_124 = *(int **)(param_1 + 0x24);
  local_c0 = (float)local_40;
  local_bc = local_3c;
  local_b8 = local_38;
  local_a8 = local_28;
  local_a4 = local_24;
  local_a0 = (float)local_20;
  if (local_124 != *(int **)(param_1 + 0x20)) {
    do {
      local_124 = local_124 + -1;
      pAVar10 = (AENested *)*local_124;
      if (pAVar10 != (AENested *)0x0) {
        if ((*(float *)(param_1 + 0x30) < *(float *)(*(int *)(pAVar10 + 0x10) + 0x20)) ||
           (((*(int *)(param_1 + 8) != 0 &&
             (*(float *)(*(int *)(pAVar10 + 0x10) + 0x24) <= *(float *)(param_1 + 0x30))) ||
            (param_2 == 0.0)))) {
          piVar2 = *(int **)(pAVar10 + 0x14);
          if (piVar2 != (int *)0x0) {
            if ((char)piVar2[0x17] != '\0') {
              (**(code **)(*piVar2 + 0x10))(piVar2,0);
            }
            goto LAB_000fc4a0;
          }
        }
        else {
          piVar2 = *(int **)(pAVar10 + 0x14);
          if ((piVar2 != (int *)0x0) && (*(AEAnim *)(piVar2 + 0x17) != this[0x5c])) {
            (**(code **)(*piVar2 + 0x10))(piVar2,this[0x5c]);
            pAVar10 = (AENested *)*local_124;
          }
        }
        local_9c = local_dc[0];
        local_98 = local_dc[1];
        local_94 = local_dc[2];
        local_90 = local_dc[3];
        local_8c = local_cc;
        local_88 = local_c8;
        local_84 = local_c4;
        local_80 = local_c0;
        local_7c = local_bc;
        local_78 = local_b8;
        local_74 = local_b4;
        local_70 = local_b0;
        local_6c = local_ac;
        local_68 = local_a8;
        local_64 = local_a4;
        local_60 = local_a0;
        tweenFrame(this,param_1,pAVar10,(TMatrix *)&local_9c);
        local_fc = res::KeyFrame<(sys::res::KeyType)5,sys::res::AEDataRect>::key_;
        puVar11 = (undefined4 *)
                  std::
                  map<sys::res::KeyType,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
                  ::operator[]((map<sys::res::KeyType,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
                                *)(*(int *)(*local_124 + 0x10) + 0x2c),(KeyType *)&local_fc);
        puVar12 = (undefined4 *)*puVar11;
        uVar15 = puVar11[1] - (int)puVar12 >> 2;
        if (uVar15 != 0) {
          fVar19 = *(float *)(param_1 + 0x30);
          uVar14 = 1;
          do {
            pfVar16 = (float *)*puVar12;
            fVar18 = *pfVar16;
            if (fVar18 <= fVar19) {
              if (uVar15 - 1 <= uVar14 - 1) {
                local_f0 = pfVar16[2];
                local_ec = pfVar16[3];
                local_e8 = pfVar16[4];
                local_e4 = pfVar16[5];
                local_e0 = pfVar16[6];
                goto LAB_000fc3e7;
              }
              pfVar3 = (float *)puVar12[1];
              if (fVar19 < *pfVar3) {
                if (pfVar16[2] == 0.0) {
                  local_ec = pfVar16[3];
                  local_e8 = pfVar16[4];
                  local_e4 = pfVar16[5];
                  local_e0 = pfVar16[6];
                  local_f0 = 0.0;
                  goto LAB_000fc3e7;
                }
                if (pfVar16[2] == 1.4013e-45) {
                  fVar19 = (fVar19 - fVar18) / (*pfVar3 - fVar18);
                  local_f0 = 0.0;
                  local_e0 = (pfVar3[6] - pfVar16[6]) * fVar19 + pfVar16[6];
                  local_e8 = (pfVar3[4] - pfVar16[4]) * fVar19 + pfVar16[4];
                  local_e4 = (pfVar3[5] - pfVar16[5]) * fVar19 + pfVar16[5];
                  local_ec = (pfVar3[3] - pfVar16[3]) * fVar19 + pfVar16[3];
                  goto LAB_000fc3e7;
                }
                break;
              }
            }
            puVar12 = puVar12 + 1;
            bVar17 = uVar14 < uVar15;
            uVar14 = uVar14 + 1;
          } while (bVar17);
        }
        local_f0 = 0.0;
        local_ec = 0.0;
        local_e8 = 0.0;
        local_e4 = 0.0;
        local_e0 = 0.0;
LAB_000fc3e7:
        local_f4 = &PTR__AEDataRect_00340050;
        local_f8 = res::KeyFrame<(sys::res::KeyType)4,sys::res::AEDataValue>::key_;
        puVar11 = (undefined4 *)
                  std::
                  map<sys::res::KeyType,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
                  ::operator[]((map<sys::res::KeyType,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
                                *)(*(int *)(*local_124 + 0x10) + 0x2c),(KeyType *)&local_f8);
        puVar12 = (undefined4 *)*puVar11;
        uVar15 = puVar11[1] - (int)puVar12 >> 2;
        if (uVar15 != 0) {
          fVar19 = *(float *)(param_1 + 0x30);
          uVar14 = 1;
          do {
            pfVar16 = (float *)*puVar12;
            fVar18 = *pfVar16;
            if (fVar18 <= fVar19) {
              if (uVar14 - 1 < uVar15 - 1) {
                fVar1 = *(float *)puVar12[1];
                if (fVar1 <= fVar19) goto LAB_000fc466;
                if (pfVar16[2] != 0.0) {
                  if (pfVar16[2] == 1.4013e-45) {
                    fVar19 = ((((float *)puVar12[1])[3] - pfVar16[3]) * (fVar19 - fVar18)) /
                             (fVar1 - fVar18) + pfVar16[3];
                    goto LAB_000fc475;
                  }
                  break;
                }
              }
              fVar19 = pfVar16[3];
              goto LAB_000fc475;
            }
LAB_000fc466:
            puVar12 = puVar12 + 1;
            bVar17 = uVar14 < uVar15;
            uVar14 = uVar14 + 1;
          } while (bVar17);
        }
        fVar19 = 0.0;
LAB_000fc475:
        pAVar4 = (AECompWrap *)*local_124;
        pAVar5 = *(AELayer **)(pAVar4 + 0x10);
        iVar13 = *(int *)(pAVar5 + 0x1c);
        if (iVar13 == 2) {
          fVar18 = 0.0;
          if ((*(float *)(pAVar5 + 0x20) <= *(float *)(param_1 + 0x30)) &&
             (*(float *)(param_1 + 0x30) < *(float *)(pAVar5 + 0x24))) {
            fVar18 = fVar19 * param_2 * 0.01;
          }
          prepareComp(this,pAVar4,fVar18);
        }
        else if (iVar13 == 3) {
          if (*(Gfx **)(pAVar4 + 0x14) != (Gfx *)0x0) {
            Gfx::SetTransform(*(Gfx **)(pAVar4 + 0x14),(TMatrix *)&local_9c);
            piVar2 = *(int **)(*local_124 + 0x14);
            pcVar6 = *(code **)(*piVar2 + 0x14);
            uVar7 = (**(code **)(*piVar2 + 0x20))(piVar2);
            uVar8 = (**(code **)(**(int **)(*local_124 + 0x14) + 0x1c))
                              (*(int **)(*local_124 + 0x14));
            uVar9 = (**(code **)(**(int **)(*local_124 + 0x14) + 0x18))
                              (*(int **)(*local_124 + 0x14));
            (*pcVar6)(piVar2,uVar9,uVar8,uVar7,(int)(fVar19 * param_2 * 2.55) & 0xff);
          }
        }
        else if ((iVar13 == 1) && (*(GfxSprite **)(pAVar4 + 0x14) != (GfxSprite *)0x0)) {
          AECompWrap::useFrameAnim
                    (param_1,pAVar5,(AEDataRect *)&local_f4,(AEDataXY *)0x0,
                     *(GfxSprite **)(pAVar4 + 0x14));
          Gfx::SetTransform(*(Gfx **)(*local_124 + 0x14),(TMatrix *)&local_9c);
          (**(code **)(**(int **)(*local_124 + 0x14) + 0x14))
                    (*(int **)(*local_124 + 0x14),0xff,0xff,0xff,
                     (int)(fVar19 * param_2 * 2.55) & 0xff);
          GfxSprite::SetMask(*(GfxSprite **)(*local_124 + 0x14),(int)local_ec,(int)local_e8,
                             (int)local_e4,(int)local_e0);
          GfxSprite::setBlendMode
                    (*(GfxSprite **)(*local_124 + 0x14),
                     *(undefined4 *)(*(int *)(*local_124 + 0x10) + 0x28));
        }
      }
LAB_000fc4a0:
    } while (*(int **)(param_1 + 0x20) != local_124);
  }
  return;
}



/* 0x000ec8d0 sys::gfx::AEAnim::SetPriority */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::gfx::AEAnim::SetPriority(unsigned int) */

void __thiscall sys::gfx::AEAnim::SetPriority(AEAnim *this,uint param_1)

{
  Gfx::SetPriority((Gfx *)this,(float)(param_1 >> 0x10) * 65536.0 + (float)(param_1 & 0xffff));
  if (*(AECompWrap **)(this + 0xa8) != (AECompWrap *)0x0) {
    AECompWrap::SetPriority(*(AECompWrap **)(this + 0xa8),param_1,(bool)this[0x5c]);
    prepareComp(this,*(AECompWrap **)(this + 0xa8),1.0);
  }
  return;
}



/* 0x000ec960 sys::gfx::AECompWrap::tick */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::gfx::AECompWrap::tick(float, float) */

void __thiscall sys::gfx::AECompWrap::tick(AECompWrap *this,float param_1,float param_2)

{
  float fVar1;
  int *piVar2;
  float *pfVar3;
  bool bVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  float fVar10;
  float fVar11;
  uint local_38;
  undefined4 local_20 [3];
  undefined4 uStack_14;
  
  uStack_14 = 0xfc96c;
  iVar8 = *(int *)(this + 0x1c);
  fVar11 = *(float *)(iVar8 + 0x1c);
  if (fVar11 < 0.0) {
    fVar11 = *(float *)(this + 0x30);
    fVar10 = param_1 + fVar11;
    fVar1 = *(float *)(iVar8 + 0x20);
    if (fVar10 < fVar1) {
      fVar11 = param_1;
    }
    else {
      fVar10 = fVar11 + (fVar1 - fVar11);
      fVar11 = fVar1 - fVar11;
    }
    *(float *)(this + 0x30) = fVar10;
    if ((fVar1 == fVar10) && (fVar11 == 0.0)) {
      this[0x2c] = (AECompWrap)0x0;
      goto LAB_000fcc13;
    }
LAB_000fca50:
    iVar8 = *(int *)(this + 0x20);
    uVar7 = *(int *)(this + 0x24) - iVar8 >> 2;
LAB_000fca5b:
    if (uVar7 != 0) {
      local_38 = 0;
      do {
        iVar8 = *(int *)(iVar8 + local_38 * 4);
        if (iVar8 != 0) {
          local_20[0] = res::KeyFrame<(sys::res::KeyType)4,sys::res::AEDataValue>::key_;
          puVar5 = (undefined4 *)
                   std::
                   map<sys::res::KeyType,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
                   ::operator[]((map<sys::res::KeyType,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
                                 *)(*(int *)(iVar8 + 0x10) + 0x2c),(KeyType *)local_20);
          puVar6 = (undefined4 *)*puVar5;
          uVar7 = puVar5[1] - (int)puVar6 >> 2;
          if (uVar7 != 0) {
            fVar11 = *(float *)(this + 0x30);
            uVar9 = 1;
            do {
              pfVar3 = (float *)*puVar6;
              fVar1 = *pfVar3;
              if (fVar1 <= fVar11) {
                if (uVar9 - 1 < uVar7 - 1) {
                  fVar10 = *(float *)puVar6[1];
                  if (fVar10 <= fVar11) goto LAB_000fcb12;
                  if (pfVar3[2] != 0.0) {
                    if (pfVar3[2] == 1.4013e-45) {
                      fVar11 = (((((float *)puVar6[1])[3] - pfVar3[3]) * (fVar11 - fVar1)) /
                                (fVar10 - fVar1) + pfVar3[3]) * param_2 * 0.01;
                      goto LAB_000fcb21;
                    }
                    break;
                  }
                }
                fVar11 = param_2 * 0.01 * pfVar3[3];
                goto LAB_000fcb21;
              }
LAB_000fcb12:
              puVar6 = puVar6 + 1;
              bVar4 = uVar9 < uVar7;
              uVar9 = uVar9 + 1;
            } while (bVar4);
          }
          fVar11 = 0.0;
LAB_000fcb21:
          piVar2 = *(int **)(*(int *)(this + 0x20) + local_38 * 4);
          (**(code **)(*piVar2 + 0xc))(piVar2,param_1,fVar11);
        }
        local_38 = local_38 + 1;
        iVar8 = *(int *)(this + 0x20);
      } while (local_38 < (uint)(*(int *)(this + 0x24) - iVar8 >> 2));
    }
  }
  else {
    fVar10 = param_1 + *(float *)(this + 0x30);
    fVar1 = *(float *)(iVar8 + 0x20);
    *(float *)(this + 0x30) = fVar10;
    if (((fVar10 != 0.0) && (0.0 < fVar1)) && (fVar1 + fVar1 <= fVar10)) {
      do {
        fVar10 = fVar10 - fVar1;
        if (fVar10 == 0.0) {
          *(undefined4 *)(this + 0x30) = 0;
          goto LAB_000fca50;
        }
      } while (fVar1 + fVar1 <= fVar10);
      *(float *)(this + 0x30) = fVar10;
    }
    if (fVar10 < fVar1) goto LAB_000fca50;
    if (fVar1 == 0.0) {
      *(undefined4 *)(this + 0x30) = 0;
    }
    else {
      *(float *)(this + 0x30) = (fVar10 + fVar11) - fVar1;
    }
    iVar8 = *(int *)(this + 0x20);
    if ((uint)(*(int *)(this + 0x24) - iVar8) >> 2 != 0) {
      uVar9 = 0;
      do {
        piVar2 = *(int **)(iVar8 + uVar9 * 4);
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 0x10))
                    (piVar2,*(float *)(this + 0x30) - *(float *)(piVar2[4] + 0x20));
        }
        iVar8 = *(int *)(this + 0x20);
        uVar9 = uVar9 + 1;
        uVar7 = *(int *)(this + 0x24) - iVar8 >> 2;
      } while (uVar9 < uVar7);
      goto LAB_000fca5b;
    }
  }
  if (*(int *)(this + 8) != 0) {
    return;
  }
LAB_000fcc13:
  AEAnim::prepareComp(*(AEAnim **)(this + 0x18),this,param_2);
  return;
}



/* 0x000ecc90 sys::gfx::AECompWrap::~AECompWrap */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::gfx::AECompWrap::~AECompWrap() */

void __thiscall sys::gfx::AECompWrap::~AECompWrap(AECompWrap *this)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  
  piVar4 = *(int **)(this + 0x24);
  piVar1 = *(int **)(this + 0x20);
  *(undefined ***)this = &PTR__AECompWrap_0033d8b0;
  if (piVar4 == piVar1) goto LAB_000fce1c;
  piVar5 = (int *)*piVar1;
  uVar6 = (uint)((int)piVar4 + (-4 - (int)piVar1)) >> 2 & 3;
  if (piVar5 != (int *)0x0) {
    iVar2 = piVar5[1];
    piVar5[1] = iVar2 + -1;
    if (iVar2 + -1 == 0) {
                    /* try { // try from 000fced5 to 000fcf07 has its CatchHandler @ 000fcf16 */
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
      if (piVar4 == piVar5) goto LAB_000fce19;
    }
    do {
      piVar1 = (int *)*piVar5;
      if (piVar1 != (int *)0x0) {
        iVar2 = piVar1[1];
        piVar1[1] = iVar2 + -1;
        if (iVar2 + -1 == 0) {
                    /* try { // try from 000fcd98 to 000fce04 has its CatchHandler @ 000fcf16 */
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
LAB_000fce19:
  piVar4 = *(int **)(this + 0x20);
LAB_000fce1c:
  if (piVar4 != (int *)0x0) {
    operator_delete(piVar4);
  }
  piVar1 = *(int **)(this + 0x1c);
  if (piVar1 != (int *)0x0) {
    iVar2 = piVar1[1];
    piVar1[1] = iVar2 + -1;
    if (iVar2 + -1 == 0) {
                    /* try { // try from 000fcec5 to 000fcec7 has its CatchHandler @ 000fcf67 */
      (**(code **)(*piVar1 + 4))(piVar1);
    }
    *(undefined4 *)(this + 0x1c) = 0;
  }
  piVar1 = *(int **)(this + 0x14);
  *(undefined ***)this = &PTR__AENested_0033d830;
  if (piVar1 != (int *)0x0) {
    iVar2 = piVar1[1];
    piVar1[1] = iVar2 + -1;
    if (iVar2 + -1 == 0) {
                    /* try { // try from 000fceb5 to 000fceb7 has its CatchHandler @ 000fcf56 */
      (**(code **)(*piVar1 + 4))(piVar1);
    }
    *(undefined4 *)(this + 0x14) = 0;
  }
  piVar1 = *(int **)(this + 0x10);
  if (piVar1 != (int *)0x0) {
    iVar2 = piVar1[1];
    piVar1[1] = iVar2 + -1;
    if (iVar2 + -1 == 0) {
                    /* try { // try from 000fcea5 to 000fcea7 has its CatchHandler @ 000fcf42 */
      (**(code **)(*piVar1 + 4))(piVar1);
    }
    *(undefined4 *)(this + 0x10) = 0;
  }
  *(undefined ***)this = &PTR__RefObj_0033d168;
  return;
}



/* 0x000ecf70 sys::gfx::AECompWrap::~AECompWrap */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::gfx::AECompWrap::~AECompWrap() */

void __thiscall sys::gfx::AECompWrap::~AECompWrap(AECompWrap *this)

{
  ~AECompWrap(this);
  operator_delete(this);
  return;
}



/* 0x000ed930 sys::gfx::AECompWrap::populateComp */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::gfx::AECompWrap::populateComp() */

void __thiscall sys::gfx::AECompWrap::populateComp(AECompWrap *this)

{
  AECompWrap *pAVar1;
  wchar_t wVar2;
  GfxSprite GVar3;
  int *piVar4;
  code *pcVar5;
  size_t sVar6;
  wchar_t *__s2;
  int *piVar7;
  undefined4 *puVar8;
  AECompWrap *pAVar9;
  GfxSprite *this_00;
  int iVar10;
  size_t *psVar11;
  undefined4 uVar12;
  uint uVar13;
  wchar_t *pwVar14;
  int iVar15;
  int *piVar16;
  int iVar17;
  uint local_110;
  undefined1 local_fe;
  undefined1 local_fd;
  undefined1 local_fc;
  undefined1 local_fb;
  undefined1 local_fa;
  undefined1 local_f9;
  wchar_t *local_f8;
  undefined1 *local_f4;
  int local_f0;
  int *local_ec;
  undefined4 local_e8;
  undefined4 local_e4;
  wchar_t *local_e0;
  AECompWrap *local_dc;
  undefined4 local_d8;
  undefined **local_d4;
  undefined **local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  wchar_t *local_c4;
  wchar_t *local_c0;
  wchar_t *local_bc;
  undefined4 local_b8;
  undefined1 local_b4 [4];
  undefined4 local_b0;
  undefined *local_ac;
  undefined **local_a8 [28];
  undefined4 local_38;
  undefined4 local_34;
  undefined1 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0xfd93b;
  iVar17 = *(int *)(this + 0x1c);
  if (iVar17 != 0) {
    iVar10 = *(int *)(iVar17 + 0x28);
    if ((uint)(*(int *)(iVar17 + 0x2c) - iVar10) >> 2 != 0) {
      local_110 = 0;
      do {
        iVar15 = local_110 * 4;
        local_dc = *(AECompWrap **)(iVar10 + iVar15);
        iVar17 = *(int *)(local_dc + 0x1c);
        if (iVar17 == 2) {
          *(int *)(local_dc + 4) = *(int *)(local_dc + 4) + 1;
          uVar12 = *(undefined4 *)
                    (*(int *)(*(int *)(*(int *)(this + 0x18) + 0xa4) + 0x10) +
                    *(int *)(*(int *)(iVar10 + iVar15) + 0x18) * 4);
                    /* try { // try from 000fdd03 to 000fdd07 has its CatchHandler @ 000fe971 */
          pAVar9 = operator_new(0x34);
                    /* try { // try from 000fdd28 to 000fdd2c has its CatchHandler @ 000fe850 */
          AECompWrap(pAVar9,&local_dc,*(undefined4 *)(this + 0x18),uVar12);
          if ((local_dc != (AECompWrap *)0x0) &&
             (iVar17 = *(int *)(local_dc + 4), *(int *)(local_dc + 4) = iVar17 + -1,
             iVar17 + -1 == 0)) {
            (**(code **)(*(int *)local_dc + 4))(local_dc);
          }
          iVar17 = *(int *)(this + 0x1c);
          *(AECompWrap **)(pAVar9 + 8) = this;
          (**(code **)(*(int *)pAVar9 + 0x10))
                    (pAVar9,*(uint *)(*(int *)(*(int *)(iVar17 + 0x28) + iVar15) + 0x20) ^
                            0x80000000);
LAB_000fdc90:
          if ((*(int *)(this + 0xc) == 0) && (*(int *)(pAVar9 + 8) == 0)) {
            *(AECompWrap **)(pAVar9 + 8) = this;
            *(int *)(pAVar9 + 4) = *(int *)(pAVar9 + 4) + 1;
          }
          else {
            *(int *)(pAVar9 + 4) = *(int *)(pAVar9 + 4) + 1;
          }
          puVar8 = *(undefined4 **)(this + 0x24);
          local_dc = pAVar9;
          if (puVar8 != *(undefined4 **)(this + 0x28)) goto LAB_000fd9d0;
LAB_000fdcb6:
                    /* try { // try from 000fdcca to 000fdcce has its CatchHandler @ 000fe944 */
          std::vector<sys::Ref<sys::gfx::AENested>,std::allocator<sys::Ref<sys::gfx::AENested>>>::
          _M_insert_aux((vector<sys::Ref<sys::gfx::AENested>,std::allocator<sys::Ref<sys::gfx::AENested>>>
                         *)(this + 0x20),puVar8,&local_dc);
        }
        else {
          if (iVar17 == 3) {
            *(int *)(local_dc + 4) = *(int *)(local_dc + 4) + 1;
                    /* try { // try from 000fdba1 to 000fdba5 has its CatchHandler @ 000fe720 */
            pAVar9 = operator_new(0x1c);
            if (local_dc == (AECompWrap *)0x0) {
              *(int *)(pAVar9 + 4) = 0;
              *(int *)(pAVar9 + 8) = 0;
              *(int *)(pAVar9 + 0xc) = 0;
              *(int *)(pAVar9 + 0x10) = 0;
              *(int *)(pAVar9 + 0x14) = 0;
              *(int *)(pAVar9 + 0x18) = 0x12;
              *(undefined ***)pAVar9 = &PTR__AETextWrap_0033d8d0;
            }
            else {
              *(int *)(local_dc + 4) = *(int *)(local_dc + 4) + 1;
              *(int *)(pAVar9 + 4) = 0;
              iVar17 = *(int *)(local_dc + 4);
              *(int *)(pAVar9 + 8) = 0;
              *(int *)(pAVar9 + 0xc) = 0;
              *(undefined ***)pAVar9 = &PTR__AENested_0033d830;
              *(AECompWrap **)(pAVar9 + 0x10) = local_dc;
              *(int *)(pAVar9 + 0x14) = 0;
              *(int *)(local_dc + 4) = iVar17;
              if (iVar17 == 0) {
                    /* try { // try from 000fdbf3 to 000fdbf5 has its CatchHandler @ 000fe6fe */
                (**(code **)(*(int *)local_dc + 4))(local_dc);
              }
              *(int *)(pAVar9 + 0x18) = 0x12;
              *(undefined ***)pAVar9 = &PTR__AETextWrap_0033d8d0;
              if ((local_dc != (AECompWrap *)0x0) &&
                 (iVar17 = *(int *)(local_dc + 4), *(int *)(local_dc + 4) = iVar17 + -1,
                 iVar17 + -1 == 0)) {
                (**(code **)(*(int *)local_dc + 4))(local_dc);
              }
            }
            local_e8 = 8;
            piVar7 = (int *)std::
                            map<sys::res::KeyType,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
                            ::operator[]((map<sys::res::KeyType,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
                                          *)(*(int *)(pAVar9 + 0x10) + 0x2c),(KeyType *)&local_e8);
            if (piVar7[1] != *piVar7) {
              local_e4 = 8;
              puVar8 = (undefined4 *)
                       std::
                       map<sys::res::KeyType,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
                       ::operator[]((map<sys::res::KeyType,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>,std::less<sys::res::KeyType>,std::allocator<std::pair<sys::res::KeyType_const,std::vector<sys::res::KeyFrameBase*,std::allocator<sys::res::KeyFrameBase*>>>>>
                                     *)(*(int *)(pAVar9 + 0x10) + 0x2c),(KeyType *)&local_e4);
              iVar17 = *(int *)*puVar8;
              if (*(int *)(*(int *)(iVar17 + 0xc) + -0xc) != 0) {
                local_fa = *(undefined1 *)(iVar17 + 0x19);
                local_f9 = *(undefined1 *)(iVar17 + 0x1a);
                local_fb = *(undefined1 *)(iVar17 + 0x18);
                FUN_0026b790(local_a8);
                local_38 = 0;
                local_34 = 0;
                local_dc = (AECompWrap *)&PTR_LAB_00341a6c;
                local_30 = 0;
                local_2c = 0;
                local_28 = 0;
                local_24 = 0;
                local_20 = 0;
                local_a8[0] = &PTR_LAB_00341a80;
                local_d8 = 0;
                    /* try { // try from 000fdfb3 to 000fdfb7 has its CatchHandler @ 000fe940 */
                FUN_00269bd0(local_a8,0);
                local_d4 = &PTR_LAB_00341a2c;
                local_a8[0] = &PTR_LAB_00341a40;
                    /* try { // try from 000fdfe6 to 000fdfea has its CatchHandler @ 000fe8f3 */
                FUN_00269bd0(local_a8,0);
                local_cc = 0;
                local_c8 = 0;
                local_a8[0] = &PTR_LAB_00341b54;
                local_dc = (AECompWrap *)&PTR_FUN_00341b2c;
                local_d4 = &PTR_LAB_00341b40;
                local_c4 = (wchar_t *)0x0;
                local_d0 = &PTR_LAB_00340ec8;
                local_c0 = (wchar_t *)0x0;
                local_bc = (wchar_t *)0x0;
                local_b8 = 0;
                FUN_00284b10(local_b4);
                local_b0 = 0x18;
                local_d0 = &PTR_FUN_003418e8;
                local_ac = &DAT_0034a924;
                    /* try { // try from 000fe0b6 to 000fe0ba has its CatchHandler @ 000fe9a9 */
                FUN_00269bd0(local_a8,&local_d0);
                    /* try { // try from 000fe0da to 000fe0de has its CatchHandler @ 000fe9a2 */
                FUN_0029d0f0(&local_d4,
                             *(undefined4 *)
                              (*(int *)(*(int *)(*(int *)(this + 0x1c) + 0x28) + iVar15) + 8));
                pcVar5 = *(code **)(*(int *)pAVar9 + 8);
                iVar10 = *(int *)(iVar17 + 0x14);
                if (iVar10 == 0) {
                  iVar10 = 0x14;
                }
                uVar13 = *(uint *)(iVar17 + 0x10);
                local_f4 = &DAT_0034a944;
                    /* try { // try from 000fe13e to 000fe17a has its CatchHandler @ 000fe999 */
                FUN_002a4a50(&local_f4,*(int *)(*(int *)(iVar17 + 0xc) + -0xc) + 5);
                FUN_002a4ca0(&local_f4,"font/",5);
                FUN_002a4b20(&local_f4,iVar17 + 0xc);
                    /* try { // try from 000fe18e to 000fe192 has its CatchHandler @ 000fe992 */
                FUN_002a50f0(&local_f0,&local_f4);
                    /* try { // try from 000fe1ae to 000fe1b2 has its CatchHandler @ 000fe98c */
                FUN_002a4ca0(&local_f0,&DAT_002baca9,4);
                    /* try { // try from 000fe1d8 to 000fe1dc has its CatchHandler @ 000fe985 */
                ResourceFont::Create((ResourceFont *)&local_ec,(string *)&local_f0,uVar13,0);
                __s2 = local_c0;
                pwVar14 = (wchar_t *)&DAT_0034a924;
                local_f8 = pwVar14;
                if (local_bc == (wchar_t *)0x0) {
                    /* try { // try from 000fe61b to 000fe653 has its CatchHandler @ 000fe654 */
                  FUN_002a0c00(&local_f8,&local_ac);
                }
                else {
                  if (local_c4 < local_bc) {
                    if (local_bc != local_c0) {
                      if (local_c0 == (wchar_t *)0x0) goto LAB_000fe646;
                      sVar6 = (int)local_bc - (int)local_c0 >> 2;
                    /* try { // try from 000fe25b to 000fe25f has its CatchHandler @ 000fe654 */
                      psVar11 = (size_t *)FUN_0029f470(sVar6,0,&local_fc);
                      pwVar14 = (wchar_t *)(psVar11 + 3);
                      if (sVar6 == 1) {
                        psVar11[3] = *__s2;
                      }
                      else {
                        wmemcpy(pwVar14,__s2,sVar6);
                      }
                      if (psVar11 != &DAT_0034a918) {
                        psVar11[2] = 0;
                        *psVar11 = sVar6;
                        pwVar14[sVar6] = L'\0';
                      }
                    }
                    local_e0 = pwVar14;
                    /* try { // try from 000fe2cb to 000fe2cf has its CatchHandler @ 000fe74d */
                    FUN_002a0c00(&local_f8,&local_e0);
                  }
                  else {
                    if (local_c4 != local_c0) {
                      if ((local_c0 == (wchar_t *)0x0) && (local_c4 != (wchar_t *)0x0)) {
                        FUN_002a19e0("basic_string::_S_construct null not valid");
LAB_000fe646:
                        uVar12 = FUN_002a19e0("basic_string::_S_construct null not valid");
                    /* catch() { ... } // from try @ 000fe25b with catch @ 000fe654
                       catch() { ... } // from try @ 000fe528 with catch @ 000fe654
                       catch() { ... } // from try @ 000fe61b with catch @ 000fe654 */
                        FUN_0029f640(local_f8 + -3,&local_fc);
                        Ref<sys::gfx::ResourceFont>::DefRef
                                  ((Ref<sys::gfx::ResourceFont> *)&local_ec);
                        FUN_002a3b60(local_f0 + -0xc,&local_fd);
                        FUN_002a3b60(local_f4 + -0xc,&local_fe);
                        FUN_0027da90(&local_dc);
                    /* WARNING: Subroutine does not return */
                        _Unwind_Resume(uVar12);
                      }
                      sVar6 = (int)local_c4 - (int)local_c0 >> 2;
                    /* try { // try from 000fe528 to 000fe52c has its CatchHandler @ 000fe654 */
                      psVar11 = (size_t *)FUN_0029f470(sVar6,0,&local_fc);
                      pwVar14 = (wchar_t *)(psVar11 + 3);
                      if (sVar6 == 1) {
                        psVar11[3] = *__s2;
                      }
                      else {
                        wmemcpy(pwVar14,__s2,sVar6);
                      }
                      if (psVar11 != &DAT_0034a918) {
                        psVar11[2] = 0;
                        *psVar11 = sVar6;
                        pwVar14[sVar6] = L'\0';
                      }
                    }
                    local_e0 = pwVar14;
                    /* try { // try from 000fe594 to 000fe598 has its CatchHandler @ 000fe978 */
                    FUN_002a0c00(&local_f8,&local_e0);
                  }
                  if (local_e0 + -3 != &DAT_0034a918) {
                    LOCK();
                    pwVar14 = local_e0 + -1;
                    wVar2 = *pwVar14;
                    *pwVar14 = *pwVar14 + L'\xffffffff';
                    UNLOCK();
                    if (wVar2 < L'\x01') {
                      FUN_0029f610(local_e0 + -3,&local_fd);
                    }
                  }
                }
                    /* try { // try from 000fe300 to 000fe304 has its CatchHandler @ 000fe6f9 */
                FUN_002a5b70(&local_e0,0,&local_fd);
                    /* try { // try from 000fe340 to 000fe341 has its CatchHandler @ 000fe872 */
                (*pcVar5)(pAVar9,&local_e0,&local_f8,&local_ec,&local_fb,iVar10);
                if (local_e0 + -3 != &DAT_0034a938) {
                  LOCK();
                  pwVar14 = local_e0 + -1;
                  wVar2 = *pwVar14;
                  *pwVar14 = *pwVar14 + L'\xffffffff';
                  UNLOCK();
                  if (wVar2 < L'\x01') {
                    FUN_002a3b30(local_e0 + -3,&local_fc);
                  }
                }
                if (local_f8 + -3 != &DAT_0034a918) {
                  LOCK();
                  pwVar14 = local_f8 + -1;
                  wVar2 = *pwVar14;
                  *pwVar14 = *pwVar14 + L'\xffffffff';
                  UNLOCK();
                  if (wVar2 < L'\x01') {
                    FUN_0029f610(local_f8 + -3,&local_e0);
                  }
                }
                if ((local_ec != (int *)0x0) &&
                   (iVar17 = local_ec[1], local_ec[1] = iVar17 + -1, iVar17 + -1 == 0)) {
                    /* try { // try from 000fe388 to 000fe38a has its CatchHandler @ 000fe985 */
                  (**(code **)(*local_ec + 4))(local_ec);
                }
                if ((undefined4 *)(local_f0 + -0xc) != &DAT_0034a938) {
                  LOCK();
                  piVar7 = (int *)(local_f0 + -4);
                  iVar17 = *piVar7;
                  *piVar7 = *piVar7 + -1;
                  UNLOCK();
                  if (iVar17 < 1) {
                    FUN_002a3b30((undefined4 *)(local_f0 + -0xc),&local_e0);
                  }
                }
                if ((undefined4 *)(local_f4 + -0xc) != &DAT_0034a938) {
                  LOCK();
                  piVar7 = (int *)(local_f4 + -4);
                  iVar17 = *piVar7;
                  *piVar7 = *piVar7 + -1;
                  UNLOCK();
                  if (iVar17 < 1) {
                    FUN_002a3b30(local_f4 + -0xc,&local_e0);
                  }
                }
                local_a8[0] = &PTR_LAB_00341b54;
                local_dc = (AECompWrap *)&PTR_FUN_00341b2c;
                local_d4 = &PTR_LAB_00341b40;
                local_d0 = &PTR_FUN_003418e8;
                if ((undefined4 *)(local_ac + -0xc) != &DAT_0034a918) {
                  LOCK();
                  piVar7 = (int *)(local_ac + -4);
                  iVar17 = *piVar7;
                  *piVar7 = *piVar7 + -1;
                  UNLOCK();
                  if (iVar17 < 1) {
                    FUN_0029f610(local_ac + -0xc,&local_e0);
                  }
                }
                local_d0 = &PTR_LAB_00340ec8;
                FUN_002873f0(local_b4);
                local_d4 = &PTR_LAB_00341a2c;
                local_dc = (AECompWrap *)&PTR_LAB_00341a6c;
                local_d8 = 0;
                local_a8[0] = &PTR_LAB_00340e68;
                FUN_0026bb40(local_a8);
              }
            }
            goto LAB_000fdc90;
          }
          if (iVar17 == 1) {
            *(int *)(local_dc + 4) = *(int *)(local_dc + 4) + 1;
                    /* try { // try from 000fdd91 to 000fdd95 has its CatchHandler @ 000fe838 */
            pAVar9 = operator_new(0x18);
            *(int *)(pAVar9 + 8) = 0;
            *(int *)(pAVar9 + 0xc) = 0;
            *(int *)(pAVar9 + 4) = 0;
            *(undefined ***)pAVar9 = &PTR__AENested_0033d830;
            *(AECompWrap **)(pAVar9 + 0x10) = local_dc;
            if (local_dc == (AECompWrap *)0x0) {
              *(int *)(pAVar9 + 0x14) = 0;
            }
            else {
              iVar17 = *(int *)(local_dc + 4);
              *(int *)(pAVar9 + 0x14) = 0;
              *(int *)(local_dc + 4) = iVar17;
              if (iVar17 == 0) {
                (**(code **)(*(int *)local_dc + 4))(local_dc);
              }
            }
            iVar17 = *(int *)(*(int *)(*(int *)(*(int *)(this + 0x1c) + 0x28) + iVar15) + 0x18);
            if (-1 < iVar17) {
              iVar10 = *(int *)(*(int *)(*(int *)(this + 0x18) + 0xa4) + 0x1c);
              FUN_002a5b70(&local_dc,&DAT_002ba850,&local_ec);
                    /* try { // try from 000fde3a to 000fde3e has its CatchHandler @ 000fe813 */
              this_00 = operator_new(0xe0);
                    /* try { // try from 000fde5e to 000fde62 has its CatchHandler @ 000fe95c */
              GfxSprite::GfxSprite(this_00,(string *)(iVar10 + iVar17 * 4),(string *)&local_dc);
              if (local_dc + -0xc != (AECompWrap *)&DAT_0034a938) {
                LOCK();
                pAVar1 = local_dc + -4;
                iVar17 = *(int *)pAVar1;
                *(int *)pAVar1 = *(int *)pAVar1 + -1;
                UNLOCK();
                if (iVar17 < 1) {
                  FUN_002a3b30(local_dc + -0xc,&local_e0);
                }
              }
              iVar17 = *(int *)(this + 0x18);
              GVar3 = *(GfxSprite *)(iVar17 + 0x9c);
              this_00[0x4d] = (GfxSprite)0x1;
              this_00[0xb0] = GVar3;
              this_00[0xb1] = *(GfxSprite *)(iVar17 + 0x9d);
              piVar7 = *(int **)(pAVar9 + 0x14);
              if ((piVar7 != (int *)0x0) &&
                 (iVar17 = piVar7[1], piVar7[1] = iVar17 + -1, iVar17 + -1 == 0)) {
                (**(code **)(*piVar7 + 4))(piVar7);
              }
              *(GfxSprite **)(pAVar9 + 0x14) = this_00;
              *(int *)(this_00 + 4) = *(int *)(this_00 + 4) + 1;
            }
            goto LAB_000fdc90;
          }
          puVar8 = *(undefined4 **)(this + 0x24);
          local_dc = (AECompWrap *)0x0;
          if (puVar8 == *(undefined4 **)(this + 0x28)) goto LAB_000fdcb6;
LAB_000fd9d0:
          if ((puVar8 != (undefined4 *)0x0) && (*puVar8 = local_dc, local_dc != (AECompWrap *)0x0))
          {
            *(int *)(local_dc + 4) = *(int *)(local_dc + 4) + 1;
          }
          *(undefined4 **)(this + 0x24) = puVar8 + 1;
        }
        if ((local_dc != (AECompWrap *)0x0) &&
           (iVar17 = *(int *)(local_dc + 4), *(int *)(local_dc + 4) = iVar17 + -1, iVar17 + -1 == 0)
           ) {
          (**(code **)(*(int *)local_dc + 4))(local_dc);
        }
        local_110 = local_110 + 1;
        iVar10 = *(int *)(*(int *)(this + 0x1c) + 0x28);
      } while (local_110 < (uint)(*(int *)(*(int *)(this + 0x1c) + 0x2c) - iVar10 >> 2));
    }
    piVar4 = *(int **)(this + 0x20);
    iVar17 = *(int *)(this + 0x24) - (int)piVar4 >> 2;
    piVar7 = piVar4 + iVar17;
    if (iVar17 != 0) {
      iVar17 = *piVar4;
      uVar13 = (uint)((int)piVar7 + (-4 - (int)piVar4)) >> 2 & 3;
      if ((((iVar17 != 0) && (*(int *)(iVar17 + 0x10) != 0)) &&
          (iVar10 = *(int *)(*(int *)(iVar17 + 0x10) + 0xc), iVar10 != -1)) &&
         (*(int *)(iVar17 + 0xc) == 0)) {
        *(int *)(iVar17 + 0xc) = piVar4[iVar10];
      }
      piVar16 = piVar4 + 1;
      if (piVar16 != piVar7) {
        if (uVar13 != 0) {
          if (uVar13 != 1) {
            if (uVar13 != 2) {
              iVar17 = *piVar16;
              if (((iVar17 != 0) && (*(int *)(iVar17 + 0x10) != 0)) &&
                 ((iVar10 = *(int *)(*(int *)(iVar17 + 0x10) + 0xc), iVar10 != -1 &&
                  (*(int *)(iVar17 + 0xc) == 0)))) {
                *(int *)(iVar17 + 0xc) = piVar4[iVar10];
              }
              piVar16 = piVar4 + 2;
            }
            iVar17 = *piVar16;
            if (((iVar17 != 0) && (*(int *)(iVar17 + 0x10) != 0)) &&
               ((iVar10 = *(int *)(*(int *)(iVar17 + 0x10) + 0xc), iVar10 != -1 &&
                (*(int *)(iVar17 + 0xc) == 0)))) {
              *(int *)(iVar17 + 0xc) = piVar4[iVar10];
            }
            piVar16 = piVar16 + 1;
          }
          iVar17 = *piVar16;
          if ((((iVar17 != 0) && (*(int *)(iVar17 + 0x10) != 0)) &&
              (iVar10 = *(int *)(*(int *)(iVar17 + 0x10) + 0xc), iVar10 != -1)) &&
             (*(int *)(iVar17 + 0xc) == 0)) {
            *(int *)(iVar17 + 0xc) = piVar4[iVar10];
          }
          piVar16 = piVar16 + 1;
          if (piVar16 == piVar7) {
            return;
          }
        }
        do {
          iVar17 = *piVar16;
          if (((iVar17 != 0) && (*(int *)(iVar17 + 0x10) != 0)) &&
             ((iVar10 = *(int *)(*(int *)(iVar17 + 0x10) + 0xc), iVar10 != -1 &&
              (*(int *)(iVar17 + 0xc) == 0)))) {
            *(int *)(iVar17 + 0xc) = piVar4[iVar10];
          }
          iVar17 = piVar16[1];
          if (((iVar17 != 0) && (*(int *)(iVar17 + 0x10) != 0)) &&
             ((iVar10 = *(int *)(*(int *)(iVar17 + 0x10) + 0xc), iVar10 != -1 &&
              (*(int *)(iVar17 + 0xc) == 0)))) {
            *(int *)(iVar17 + 0xc) = piVar4[iVar10];
          }
          iVar17 = piVar16[2];
          if ((((iVar17 != 0) && (*(int *)(iVar17 + 0x10) != 0)) &&
              (iVar10 = *(int *)(*(int *)(iVar17 + 0x10) + 0xc), iVar10 != -1)) &&
             (*(int *)(iVar17 + 0xc) == 0)) {
            *(int *)(iVar17 + 0xc) = piVar4[iVar10];
          }
          iVar17 = piVar16[3];
          if (((iVar17 != 0) && (*(int *)(iVar17 + 0x10) != 0)) &&
             ((iVar10 = *(int *)(*(int *)(iVar17 + 0x10) + 0xc), iVar10 != -1 &&
              (*(int *)(iVar17 + 0xc) == 0)))) {
            *(int *)(iVar17 + 0xc) = piVar4[iVar10];
          }
          piVar16 = piVar16 + 4;
        } while (piVar16 != piVar7);
      }
    }
  }
  return;
}



/* 0x000ee9e0 sys::gfx::AECompWrap::AECompWrap */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::gfx::AECompWrap::AECompWrap(sys::Ref<sys::res::AELayer>, sys::gfx::AEAnim*,
   sys::res::AEComp*) */

void __thiscall
sys::gfx::AECompWrap::AECompWrap(AECompWrap *this,int *param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  
  param_2 = (int *)*param_2;
  if (param_2 == (int *)0x0) {
    *(undefined4 *)(this + 4) = 0;
    *(undefined4 *)(this + 8) = 0;
    *(undefined4 *)(this + 0xc) = 0;
    *(undefined4 *)(this + 0x10) = 0;
    *(undefined4 *)(this + 0x14) = 0;
    *(undefined ***)this = &PTR__AENested_0033d830;
  }
  else {
    param_2[1] = param_2[1] + 1;
    *(undefined4 *)(this + 4) = 0;
    iVar1 = param_2[1];
    *(undefined4 *)(this + 8) = 0;
    *(undefined4 *)(this + 0xc) = 0;
    *(undefined ***)this = &PTR__AENested_0033d830;
    *(int **)(this + 0x10) = param_2;
    *(undefined4 *)(this + 0x14) = 0;
    param_2[1] = iVar1;
    if (iVar1 == 0) {
      (**(code **)(*param_2 + 4))(param_2);
    }
  }
  *(int *)(this + 0x1c) = param_4;
  *(undefined4 *)(this + 0x18) = param_3;
  *(undefined ***)this = &PTR__AECompWrap_0033d8b0;
  if (param_4 != 0) {
    *(int *)(param_4 + 4) = *(int *)(param_4 + 4) + 1;
  }
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  this[0x2c] = (AECompWrap)0x1;
  *(undefined4 *)(this + 0x30) = 0;
                    /* try { // try from 000fea80 to 000fea84 has its CatchHandler @ 000fead3 */
  populateComp(this);
  return;
}



/* 0x000eeb00 sys::gfx::AEAnim::setAnimation */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::gfx::AEAnim::setAnimation(int) */

void __thiscall sys::gfx::AEAnim::setAnimation(AEAnim *this,int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  uint uVar4;
  AECompWrap *pAVar5;
  int *local_20 [3];
  undefined4 uStack_14;
  
  uStack_14 = 0xfeb09;
  *(int *)(this + 0x98) = param_1;
  iVar1 = *(int *)(*(int *)(this + 0xa4) + 0x10);
  if (*(int *)(*(int *)(this + 0xa4) + 0x14) - iVar1 >> 2 <= param_1) {
    return;
  }
  uVar2 = *(undefined4 *)(iVar1 + param_1 * 4);
  local_20[0] = (int *)0x0;
                    /* try { // try from 000feb52 to 000feb56 has its CatchHandler @ 000fec33 */
  pAVar5 = operator_new(0x34);
                    /* try { // try from 000feb6c to 000feb70 has its CatchHandler @ 000fec15 */
  AECompWrap::AECompWrap(pAVar5,local_20,this,uVar2);
  piVar3 = *(int **)(this + 0xa8);
  if ((piVar3 != (int *)0x0) && (iVar1 = piVar3[1], piVar3[1] = iVar1 + -1, iVar1 + -1 == 0)) {
                    /* try { // try from 000fec0d to 000fec0f has its CatchHandler @ 000fec33 */
    (**(code **)(*piVar3 + 4))(piVar3);
  }
  *(AECompWrap **)(this + 0xa8) = pAVar5;
  if (pAVar5 != (AECompWrap *)0x0) {
    *(int *)(pAVar5 + 4) = *(int *)(pAVar5 + 4) + 1;
  }
  if ((local_20[0] != (int *)0x0) &&
     (iVar1 = local_20[0][1], local_20[0][1] = iVar1 + -1, iVar1 + -1 == 0)) {
    (**(code **)(*local_20[0] + 4))(local_20[0]);
  }
  tick(this,0.0);
  uVar4 = (uint)(2.1474836e+09 <= *(float *)(this + 0x6c));
  (**(code **)(*(int *)this + 0x3c))
            (this,(int)(*(float *)(this + 0x6c) - (float)(-uVar4 & 0x4f000000)) ^
                  uVar4 * -0x80000000);
  return;
}



/* 0x000eec40 sys::gfx::AEAnim::AEAnim */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::gfx::AEAnim::AEAnim(std::string const&, bool) */

void __thiscall sys::gfx::AEAnim::AEAnim(AEAnim *this,string *param_1,bool param_2)

{
  AEAnim *pAVar1;
  int *piVar2;
  void *pvVar3;
  int iVar4;
  undefined4 local_44;
  undefined4 local_40;
  int *local_38;
  AEAnim *local_34;
  code *local_30;
  undefined4 local_2c;
  code *local_24;
  undefined4 local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0xfec4b;
  Gfx::Gfx((Gfx *)this);
  this[0x9e] = (AEAnim)param_2;
  *(AEAnim **)(this + 0xac) = this + 0xac;
  pAVar1 = this + 0xb8;
  *(AEAnim **)(this + 0xb0) = this + 0xac;
  *(undefined ***)this = &PTR__AEAnim_0033d868;
  *(AEAnim **)(this + 0xb8) = pAVar1;
  *(AEAnim **)(this + 0xbc) = pAVar1;
  *(undefined ***)(this + 0xb4) = &PTR__MsgListener_0033cd28;
  this[0x9c] = (AEAnim)0x0;
  MsgListener::_ListenerTotalCount = MsgListener::_ListenerTotalCount + 1;
  this[0x9d] = (AEAnim)0x0;
  *(undefined4 *)(this + 0xa0) = 0x3f800000;
  *(undefined4 *)(this + 0xa4) = 0;
  *(undefined4 *)(this + 0xa8) = 0;
  this[0xc0] = (AEAnim)0x1;
                    /* try { // try from 000fecf8 to 000fee04 has its CatchHandler @ 000fee6b */
  res::ResourceAEAnim::Create((ResourceAEAnim *)&local_38,param_1);
  piVar2 = *(int **)(this + 0xa4);
  if ((piVar2 != (int *)0x0) && (iVar4 = piVar2[1], piVar2[1] = iVar4 + -1, iVar4 + -1 == 0)) {
                    /* try { // try from 000fee15 to 000fee17 has its CatchHandler @ 000fee2d */
    (**(code **)(*piVar2 + 4))(piVar2);
  }
  *(int **)(this + 0xa4) = local_38;
  if ((local_38 != (int *)0x0) && (local_38[1] == 0)) {
                    /* try { // try from 000fee25 to 000fee27 has its CatchHandler @ 000fee6b */
    (**(code **)(*local_38 + 4))(local_38);
  }
  if (param_2) {
    iVar4 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x34;
    pvVar3 = operator_new(0x14);
    if (pvVar3 != (void *)0xfffffff8) {
      *(undefined4 *)((int)pvVar3 + 8) = 0;
      *(undefined4 *)((int)pvVar3 + 0xc) = 0;
      *(undefined4 *)((int)pvVar3 + 0x10) = 0;
    }
    FUN_0026a6c0(pvVar3,pAVar1);
    local_30 = gotMsgUpdate;
    local_20 = 0;
    local_2c = 0;
    local_34 = this;
    local_24 = local_30;
    MsgReceiver::AddGeneralListener
              (&local_44,iVar4,this + 0xb4,Msg<sys::msg::MsgUpdate>::myid,&local_34,pvVar3,0);
    *(undefined4 *)((int)pvVar3 + 0xc) = local_40;
    *(undefined4 *)((int)pvVar3 + 8) = local_44;
    *(int *)((int)pvVar3 + 0x10) = iVar4;
  }
  setAnimation(this,0);
  return;
}



/* 0x000eeeb0 sys::gfx::AEAnim::setAnimation */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::gfx::AEAnim::setAnimation(std::string const&) */

void __thiscall sys::gfx::AEAnim::setAnimation(AEAnim *this,string *param_1)

{
  int *piVar1;
  void *__s2;
  size_t __n;
  size_t sVar2;
  void *pvVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  
  piVar1 = *(int **)(*(int *)(this + 0xa4) + 0x10);
  iVar6 = *(int *)(*(int *)(this + 0xa4) + 0x14) - (int)piVar1 >> 2;
  if (iVar6 == 0) {
    return;
  }
  uVar7 = iVar6 - 1U & 7;
  __s2 = *(void **)param_1;
  iVar8 = 0;
  __n = *(size_t *)((int)__s2 + -0xc);
  if ((*(size_t *)((int)*(void **)(*piVar1 + 8) + -0xc) == __n) &&
     (iVar4 = memcmp(*(void **)(*piVar1 + 8),__s2,__n), iVar4 == 0)) {
LAB_000ff0a4:
    setAnimation(this,iVar8);
    return;
  }
  iVar8 = 1;
  if (iVar6 == 1) {
    return;
  }
  iVar4 = iVar8;
  if (uVar7 != 0) {
    if (uVar7 != 1) {
      if (uVar7 != 2) {
        if (uVar7 != 3) {
          if (uVar7 != 4) {
            if (uVar7 != 5) {
              if (uVar7 != 6) {
                if ((*(size_t *)((int)*(void **)(piVar1[1] + 8) + -0xc) == __n) &&
                   (iVar8 = memcmp(*(void **)(piVar1[1] + 8),__s2,__n), iVar8 == 0)) {
                  setAnimation(this,1);
                  return;
                }
                iVar8 = 2;
              }
              if ((*(size_t *)((int)*(void **)(piVar1[iVar8] + 8) + -0xc) == __n) &&
                 (iVar4 = memcmp(*(void **)(piVar1[iVar8] + 8),__s2,__n), iVar4 == 0)) {
                setAnimation(this,iVar8);
                return;
              }
              iVar8 = iVar8 + 1;
            }
            if ((*(size_t *)((int)*(void **)(piVar1[iVar8] + 8) + -0xc) == __n) &&
               (iVar4 = memcmp(*(void **)(piVar1[iVar8] + 8),__s2,__n), iVar4 == 0)) {
              setAnimation(this,iVar8);
              return;
            }
            iVar8 = iVar8 + 1;
          }
          if ((*(size_t *)((int)*(void **)(piVar1[iVar8] + 8) + -0xc) == __n) &&
             (iVar4 = memcmp(*(void **)(piVar1[iVar8] + 8),__s2,__n), iVar4 == 0)) {
            setAnimation(this,iVar8);
            return;
          }
          iVar8 = iVar8 + 1;
        }
        if ((*(size_t *)((int)*(void **)(piVar1[iVar8] + 8) + -0xc) == __n) &&
           (iVar4 = memcmp(*(void **)(piVar1[iVar8] + 8),__s2,__n), iVar4 == 0)) goto LAB_000ff0a4;
        iVar8 = iVar8 + 1;
      }
      if ((*(size_t *)((int)*(void **)(piVar1[iVar8] + 8) + -0xc) == __n) &&
         (iVar4 = memcmp(*(void **)(piVar1[iVar8] + 8),__s2,__n), iVar4 == 0)) goto LAB_000ff0a4;
      iVar8 = iVar8 + 1;
    }
    if ((*(size_t *)((int)*(void **)(piVar1[iVar8] + 8) + -0xc) == __n) &&
       (iVar4 = memcmp(*(void **)(piVar1[iVar8] + 8),__s2,__n), iVar4 == 0)) goto LAB_000ff0a4;
    iVar4 = iVar8 + 1;
    if (iVar4 == iVar6) {
      return;
    }
  }
  do {
    if (*(size_t *)((int)*(void **)(piVar1[iVar4] + 8) + -0xc) == __n) {
      iVar5 = memcmp(*(void **)(piVar1[iVar4] + 8),__s2,__n);
      iVar8 = iVar4;
      if (iVar5 == 0) goto LAB_000ff0a4;
      pvVar3 = *(void **)(piVar1[iVar4 + 1] + 8);
      if (*(size_t *)((int)pvVar3 + -0xc) != __n) goto LAB_000feff2;
LAB_000ff220:
      iVar5 = memcmp(pvVar3,__s2,__n);
      iVar8 = iVar4 + 1;
      if (iVar5 == 0) goto LAB_000ff0a4;
      pvVar3 = *(void **)(piVar1[iVar4 + 2] + 8);
      sVar2 = *(size_t *)((int)pvVar3 + -0xc);
    }
    else {
      pvVar3 = *(void **)(piVar1[iVar4 + 1] + 8);
      if (*(size_t *)((int)pvVar3 + -0xc) == __n) goto LAB_000ff220;
LAB_000feff2:
      pvVar3 = *(void **)(piVar1[iVar4 + 2] + 8);
      sVar2 = *(size_t *)((int)pvVar3 + -0xc);
    }
    if (sVar2 == __n) {
      iVar8 = iVar4 + 2;
      iVar5 = memcmp(pvVar3,__s2,__n);
      if (iVar5 == 0) goto LAB_000ff0a4;
    }
    iVar8 = iVar4 + 3;
    if ((*(size_t *)((int)*(void **)(piVar1[iVar8] + 8) + -0xc) == __n) &&
       (iVar5 = memcmp(*(void **)(piVar1[iVar8] + 8),__s2,__n), iVar5 == 0)) goto LAB_000ff0a4;
    iVar8 = iVar4 + 4;
    if ((*(size_t *)((int)*(void **)(piVar1[iVar8] + 8) + -0xc) == __n) &&
       (iVar5 = memcmp(*(void **)(piVar1[iVar8] + 8),__s2,__n), iVar5 == 0)) goto LAB_000ff0a4;
    iVar8 = iVar4 + 5;
    if ((*(size_t *)((int)*(void **)(piVar1[iVar8] + 8) + -0xc) == __n) &&
       (iVar5 = memcmp(*(void **)(piVar1[iVar8] + 8),__s2,__n), iVar5 == 0)) goto LAB_000ff0a4;
    iVar8 = iVar4 + 6;
    if ((*(size_t *)((int)*(void **)(piVar1[iVar8] + 8) + -0xc) == __n) &&
       (iVar5 = memcmp(*(void **)(piVar1[iVar8] + 8),__s2,__n), iVar5 == 0)) goto LAB_000ff0a4;
    iVar8 = iVar4 + 7;
    if ((*(size_t *)((int)*(void **)(piVar1[iVar8] + 8) + -0xc) == __n) &&
       (iVar5 = memcmp(*(void **)(piVar1[iVar8] + 8),__s2,__n), iVar5 == 0)) goto LAB_000ff0a4;
    iVar4 = iVar4 + 8;
    if (iVar4 == iVar6) {
      return;
    }
  } while( true );
}



/* 0x000ef3b0 sys::gfx::AEAnim::tick */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::gfx::AEAnim::tick(float) */

void __thiscall sys::gfx::AEAnim::tick(AEAnim *this,float param_1)

{
  int *piVar1;
  code *pcVar2;
  void *pvVar3;
  byte bVar4;
  char cVar5;
  
  piVar1 = *(int **)(this + 0xa8);
  if (piVar1 != (int *)0x0) {
    pcVar2 = *(code **)(*piVar1 + 0xc);
    bVar4 = (**(code **)(*(int *)this + 0x24))(this);
    (*pcVar2)(piVar1,param_1 * *(float *)(this + 0xa0),(float)bVar4 * 0.003921569);
  }
  cVar5 = playing(this);
  if ((cVar5 == '\0') && (*(AEAnim **)(this + 0xac) != this + 0xac)) {
    setAnimation(this,*(int *)(*(AEAnim **)(this + 0xac) + 8));
    pvVar3 = *(void **)(this + 0xac);
    FUN_0026a6e0(pvVar3);
    operator_delete(pvVar3);
  }
  return;
}



/* 0x000ef460 sys::gfx::AEAnim::gotMsgUpdate */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::gfx::AEAnim::gotMsgUpdate(sys::msg::MsgUpdate const&) */

void __thiscall sys::gfx::AEAnim::gotMsgUpdate(AEAnim *this,MsgUpdate *param_1)

{
  tick(this,*(float *)(param_1 + 8));
  return;
}



/* 0x000ef4a0 sys::gfx::AEAnim::setHFlip */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::gfx::AEAnim::setHFlip(bool) */

void __thiscall sys::gfx::AEAnim::setHFlip(AEAnim *this,bool param_1)

{
  this[0x9c] = (AEAnim)param_1;
  setAnimation(this,*(int *)(this + 0x98));
  return;
}



/* 0x000ef4e0 sys::gfx::AEAnim::setVFlip */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::gfx::AEAnim::setVFlip(bool) */

void __thiscall sys::gfx::AEAnim::setVFlip(AEAnim *this,bool param_1)

{
  this[0x9d] = (AEAnim)param_1;
  setAnimation(this,*(int *)(this + 0x98));
  return;
}



/* 0x000ef530 sys::gfx::Gfx::SetPos */

/* sys::gfx::Gfx::SetPos(float, float) */

void __thiscall sys::gfx::Gfx::SetPos(Gfx *this,float param_1,float param_2)

{
  *(float *)(this + 0x60) = param_1;
  this[0x4d] = (Gfx)0x1;
  *(float *)(this + 100) = param_2;
  return;
}



/* 0x000ef550 sys::gfx::Gfx::SetColor */

/* sys::gfx::Gfx::SetColor(unsigned char, unsigned char, unsigned char, unsigned char) */

void __thiscall
sys::gfx::Gfx::SetColor(Gfx *this,uchar param_1,uchar param_2,uchar param_3,uchar param_4)

{
  this[0x58] = (Gfx)param_1;
  this[0x59] = (Gfx)param_2;
  this[0x5a] = (Gfx)param_3;
  this[0x4d] = (Gfx)0x1;
  this[0x5b] = (Gfx)param_4;
  return;
}



/* 0x000ef580 sys::gfx::Gfx::SetVisible */

/* sys::gfx::Gfx::SetVisible(bool) */

void __thiscall sys::gfx::Gfx::SetVisible(Gfx *this,bool param_1)

{
  this[0x4d] = (Gfx)0x1;
  this[0x5c] = (Gfx)param_1;
  return;
}



/* 0x000ef590 sys::gfx::Gfx::SetPriority */

/* sys::gfx::Gfx::SetPriority(float) */

void __thiscall sys::gfx::Gfx::SetPriority(Gfx *this,float param_1)

{
  this[0x4d] = (Gfx)0x1;
  *(float *)(this + 0x6c) = param_1;
  return;
}



/* 0x000ef5b0 sys::gfx::Gfx::SetScale */

/* sys::gfx::Gfx::SetScale(float, float) */

void __thiscall sys::gfx::Gfx::SetScale(Gfx *this,float param_1,float param_2)

{
  *(float *)(this + 0x70) = param_1;
  this[0x4d] = (Gfx)0x1;
  *(float *)(this + 0x74) = param_2;
  return;
}



/* 0x000ef5d0 sys::gfx::Gfx::ComputeWorldState */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::gfx::Gfx::ComputeWorldState() */

void __thiscall sys::gfx::Gfx::ComputeWorldState(Gfx *this)

{
  int iVar1;
  Gfx *pGVar2;
  Gfx GVar3;
  float fVar4;
  float fVar5;
  
  iVar1 = *(int *)(this + 8);
  if (iVar1 == 0) {
    *(undefined4 *)(this + 0x80) = *(undefined4 *)(this + 0x60);
    *(undefined4 *)(this + 0x84) = *(undefined4 *)(this + 100);
    GVar3 = (Gfx)(**(code **)(*(int *)this + 0x18))(this);
    this[0x78] = GVar3;
    GVar3 = (Gfx)(**(code **)(*(int *)this + 0x1c))(this);
    this[0x79] = GVar3;
    GVar3 = (Gfx)(**(code **)(*(int *)this + 0x20))(this);
    this[0x7a] = GVar3;
    GVar3 = (Gfx)(**(code **)(*(int *)this + 0x24))(this);
    *(undefined4 *)(this + 0x88) = *(undefined4 *)(this + 0x68);
    this[0x7b] = GVar3;
  }
  else {
    fVar5 = *(float *)(iVar1 + 0x88);
    fVar4 = cosf(fVar5);
    fVar5 = sinf(fVar5);
    *(float *)(this + 0x80) =
         (fVar4 * *(float *)(this + 0x60) + *(float *)(iVar1 + 0x80)) -
         fVar5 * *(float *)(this + 100);
    *(float *)(this + 0x84) =
         *(float *)(this + 0x60) * fVar5 + *(float *)(this + 100) * fVar4 + *(float *)(iVar1 + 0x84)
    ;
    *(float *)(this + 0x88) = *(float *)(this + 0x68) + *(float *)(iVar1 + 0x88);
    GVar3 = (Gfx)(**(code **)(*(int *)this + 0x18))(this);
    this[0x78] = GVar3;
    GVar3 = (Gfx)(**(code **)(*(int *)this + 0x1c))(this);
    this[0x79] = GVar3;
    GVar3 = (Gfx)(**(code **)(*(int *)this + 0x20))(this);
    this[0x7a] = GVar3;
    GVar3 = (Gfx)(**(code **)(*(int *)this + 0x24))(this);
    this[0x7b] = GVar3;
  }
  pGVar2 = *(Gfx **)(this + 0x50);
  this[0x7c] = this[0x5c];
  *(undefined4 *)(this + 0x8c) = *(undefined4 *)(this + 0x6c);
  *(undefined4 *)(this + 0x90) = *(undefined4 *)(this + 0x70);
  *(undefined4 *)(this + 0x94) = *(undefined4 *)(this + 0x74);
  for (; pGVar2 != this + 0x50; pGVar2 = *(Gfx **)pGVar2) {
    (**(code **)(**(int **)(pGVar2 + 8) + 0x30))(*(int **)(pGVar2 + 8));
  }
  return;
}



/* 0x000ef770 sys::gfx::Gfx::setParent */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::gfx::Gfx::setParent(sys::gfx::Gfx*) */

void __thiscall sys::gfx::Gfx::setParent(Gfx *this,Gfx *param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  void *pvVar5;
  int *piVar6;
  int *local_34;
  Gfx *local_20 [3];
  undefined4 uStack_14;
  
  uStack_14 = 0xff779;
  iVar1 = *(int *)(this + 8);
  if (iVar1 == 0) {
    GfxManager::Remove(Singleton<sys::gfx::GfxManager>::_GetHiddenPtr()::_instance,this);
  }
  else {
    piVar4 = (int *)(iVar1 + 0x50);
    local_20[0] = this;
    if (*(int **)(iVar1 + 0x50) != piVar4) {
      piVar6 = *(int **)(iVar1 + 0x50);
      local_34 = piVar4;
      while( true ) {
        piVar2 = (int *)*piVar6;
        piVar3 = local_34;
        if ((this == (Gfx *)piVar6[2]) && (piVar3 = piVar6, local_20 != (Gfx **)(piVar6 + 2))) {
          FUN_0026a6e0(piVar6);
          operator_delete(piVar6);
          piVar3 = local_34;
        }
        local_34 = piVar3;
        if (piVar4 == piVar2) break;
        piVar6 = piVar2;
      }
      if (piVar4 != local_34) {
        FUN_0026a6e0(local_34);
        operator_delete(local_34);
      }
    }
  }
  *(Gfx **)(this + 8) = param_1;
  if (param_1 == (Gfx *)0x0) {
    GfxManager::Add(Singleton<sys::gfx::GfxManager>::_GetHiddenPtr()::_instance,this);
    return;
  }
  pvVar5 = operator_new(0xc);
  if (pvVar5 != (void *)0xfffffff8) {
    *(Gfx **)((int)pvVar5 + 8) = this;
  }
  FUN_0026a6c0(pvVar5,param_1 + 0x50);
  return;
}



/* 0x000ef8a0 sys::gfx::Gfx::Gfx */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::gfx::Gfx::Gfx() */

void __thiscall sys::gfx::Gfx::Gfx(Gfx *this)

{
  uint uVar1;
  uint uVar2;
  Gfx *pGVar3;
  bool bVar4;
  
  uVar2 = 0x40;
  *(undefined4 *)(this + 4) = 0;
  pGVar3 = this + 0xc;
  bVar4 = ((uint)pGVar3 & 1) != 0;
  *(undefined ***)this = &PTR__Gfx_0033d908;
  if (bVar4) {
    pGVar3 = this + 0xd;
    uVar2 = 0x3f;
    this[0xc] = (Gfx)0x0;
  }
  if (((uint)pGVar3 & 2) != 0) {
    *(undefined2 *)pGVar3 = 0;
    uVar2 = uVar2 - 2;
    pGVar3 = pGVar3 + 2;
  }
  for (uVar1 = uVar2 >> 2; uVar1 != 0; uVar1 = uVar1 - 1) {
    *(undefined4 *)pGVar3 = 0;
    pGVar3 = pGVar3 + 4;
  }
  if ((uVar2 & 2) != 0) {
    *(undefined2 *)pGVar3 = 0;
    pGVar3 = pGVar3 + 2;
  }
  if (bVar4) {
    *pGVar3 = (Gfx)0x0;
  }
  *(undefined4 *)(this + 0x48) = 0x3f800000;
  *(undefined4 *)(this + 0x34) = 0x3f800000;
  *(undefined4 *)(this + 0x20) = 0x3f800000;
  this[0x4c] = (Gfx)0x0;
  this[0x4d] = (Gfx)0x1;
  *(undefined4 *)(this + 0xc) = 0x3f800000;
  *(Gfx **)(this + 0x50) = this + 0x50;
  this[0x58] = (Gfx)0xff;
  this[0x59] = (Gfx)0xff;
  this[0x5a] = (Gfx)0xff;
  this[0x5b] = (Gfx)0xff;
  this[0x5c] = (Gfx)0x1;
  *(Gfx **)(this + 0x54) = this + 0x50;
  *(undefined4 *)(this + 0x60) = 0;
  *(undefined4 *)(this + 100) = 0;
  *(undefined4 *)(this + 0x68) = 0;
  *(undefined4 *)(this + 0x70) = 0x3f800000;
  *(undefined4 *)(this + 0x74) = 0x3f800000;
  this[0x78] = (Gfx)0xff;
  this[0x79] = (Gfx)0xff;
  this[0x7a] = (Gfx)0xff;
  this[0x7b] = (Gfx)0xff;
  this[0x7c] = (Gfx)0x1;
  *(undefined4 *)(this + 0x6c) = 0;
  *(undefined4 *)(this + 0x80) = 0;
  *(undefined4 *)(this + 0x84) = 0;
  *(undefined4 *)(this + 0x88) = 0;
  *(undefined4 *)(this + 0x90) = 0x3f800000;
  *(undefined4 *)(this + 0x94) = 0x3f800000;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0x8c) = 0;
                    /* try { // try from 000ff9be to 000ff9c2 has its CatchHandler @ 000ffa40 */
  setParent(this,(Gfx *)0x0);
  this[0x5b] = (Gfx)0xff;
  this[0x5a] = (Gfx)0xff;
  this[0x59] = (Gfx)0xff;
  this[0x58] = (Gfx)0xff;
  this[0x5c] = (Gfx)0x1;
  *(undefined4 *)(this + 0x6c) = 0;
  *(undefined4 *)(this + 100) = 0;
  *(undefined4 *)(this + 0x60) = 0;
  *(undefined4 *)(this + 0x68) = 0;
  *(undefined4 *)(this + 0x70) = 0x3f800000;
  *(undefined4 *)(this + 0x74) = 0x3f800000;
  return;
}



/* 0x000efa70 sys::gfx::Gfx::~Gfx */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::gfx::Gfx::~Gfx() */

void __thiscall sys::gfx::Gfx::~Gfx(Gfx *this)

{
  Gfx *pGVar1;
  int iVar2;
  int *piVar3;
  Gfx *pGVar4;
  int *piVar5;
  Gfx *pGVar6;
  int *piVar7;
  int *piVar8;
  int *local_3c;
  Gfx *local_20 [3];
  undefined4 uStack_14;
  
  uStack_14 = 0xffa79;
  *(undefined ***)this = &PTR__Gfx_0033d908;
  pGVar1 = this + 0x50;
  while (pGVar6 = *(Gfx **)(this + 0x50), pGVar6 != pGVar1) {
                    /* try { // try from 000ffaa3 to 000ffb94 has its CatchHandler @ 000ffb9a */
    setParent(this,(Gfx *)0x0);
  }
  iVar2 = *(int *)(this + 8);
  if (iVar2 == 0) {
    GfxManager::Remove(Singleton<sys::gfx::GfxManager>::_GetHiddenPtr()::_instance,this);
  }
  else {
    piVar7 = (int *)(iVar2 + 0x50);
    local_20[0] = this;
    if (*(int **)(iVar2 + 0x50) == piVar7) goto LAB_000ffb45;
    piVar8 = *(int **)(iVar2 + 0x50);
    local_3c = piVar7;
    while( true ) {
      piVar3 = (int *)*piVar8;
      piVar5 = local_3c;
      if ((this == (Gfx *)piVar8[2]) && (piVar5 = piVar8, local_20 != (Gfx **)(piVar8 + 2))) {
        FUN_0026a6e0(piVar8);
        operator_delete(piVar8);
        piVar5 = local_3c;
      }
      local_3c = piVar5;
      if (piVar7 == piVar3) break;
      piVar8 = piVar3;
    }
    if (piVar7 != local_3c) {
      FUN_0026a6e0(local_3c);
      operator_delete(local_3c);
      pGVar6 = *(Gfx **)(this + 0x50);
      goto LAB_000ffb45;
    }
  }
  pGVar6 = *(Gfx **)(this + 0x50);
LAB_000ffb45:
  if (pGVar6 != pGVar1) {
    while( true ) {
      pGVar4 = *(Gfx **)pGVar6;
      operator_delete(pGVar6);
      if (pGVar4 == pGVar1) break;
      pGVar6 = pGVar4;
    }
  }
  *(undefined ***)this = &PTR__RefObj_0033d168;
  return;
}



/* 0x000efbd0 sys::gfx::Gfx::~Gfx */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::gfx::Gfx::~Gfx() */

void __thiscall sys::gfx::Gfx::~Gfx(Gfx *this)

{
  ~Gfx(this);
  operator_delete(this);
  return;
}



/* 0x000efc00 sys::gfx::Gfx::parent */

/* sys::gfx::Gfx::parent() const */

undefined4 __thiscall sys::gfx::Gfx::parent(Gfx *this)

{
  return *(undefined4 *)(this + 8);
}



/* 0x000efc10 sys::gfx::Gfx::SetTransform */

/* sys::gfx::Gfx::SetTransform(math::TMatrix<float, 4, 4> const&) */

void __thiscall sys::gfx::Gfx::SetTransform(Gfx *this,TMatrix *param_1)

{
  *(undefined4 *)(this + 0xc) = *(undefined4 *)param_1;
  *(undefined4 *)(this + 0x10) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this + 0x14) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(this + 0x18) = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)(this + 0x1c) = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)(this + 0x20) = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)(this + 0x24) = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)(this + 0x28) = *(undefined4 *)(param_1 + 0x1c);
  *(undefined4 *)(this + 0x2c) = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)(this + 0x30) = *(undefined4 *)(param_1 + 0x24);
  *(undefined4 *)(this + 0x34) = *(undefined4 *)(param_1 + 0x28);
  *(undefined4 *)(this + 0x38) = *(undefined4 *)(param_1 + 0x2c);
  *(undefined4 *)(this + 0x3c) = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)(this + 0x40) = *(undefined4 *)(param_1 + 0x34);
  *(undefined4 *)(this + 0x44) = *(undefined4 *)(param_1 + 0x38);
  *(undefined4 *)(this + 0x48) = *(undefined4 *)(param_1 + 0x3c);
  this[0x4c] = (Gfx)0x1;
  this[0x4d] = (Gfx)0x1;
  return;
}



/* 0x000efc80 sys::gfx::Gfx::TranformPoint */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::gfx::Gfx::TranformPoint(float&, float&) */

void __thiscall sys::gfx::Gfx::TranformPoint(Gfx *this,float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  fVar1 = *(float *)(this + 0x88);
  fVar2 = *param_1;
  fVar4 = cosf(fVar1);
  fVar3 = *param_2;
  fVar5 = sinf(fVar1);
  fVar1 = *(float *)(this + 0x84);
  *param_1 = (fVar2 * fVar4 + *(float *)(this + 0x80)) - fVar3 * fVar5;
  *param_2 = fVar4 * fVar3 + fVar5 * fVar2 + fVar1;
  return;
}



/* 0x000efd50 sys::gfx::QuadPool::~QuadPool */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::gfx::QuadPool::~QuadPool() */

void __thiscall sys::gfx::QuadPool::~QuadPool(QuadPool *this)

{
  int iVar1;
  void *pvVar2;
  uint uVar3;
  
  pvVar2 = *(void **)this;
  if ((uint)(*(int *)(this + 4) - (int)pvVar2) >> 2 != 0) {
    uVar3 = 0;
    do {
      iVar1 = uVar3 * 4;
      uVar3 = uVar3 + 1;
      operator_delete(*(void **)((int)pvVar2 + iVar1));
      pvVar2 = *(void **)this;
    } while (uVar3 < (uint)(*(int *)(this + 4) - (int)pvVar2 >> 2));
  }
  if (pvVar2 != (void *)0x0) {
    operator_delete(pvVar2);
  }
  return;
}



/* 0x000efdb0 sys::gfx::GfxBatchRenderer::TransparentSorter::extensionSupported */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::gfx::GfxBatchRenderer::TransparentSorter::extensionSupported(char const*) const */

undefined4 __thiscall
sys::gfx::GfxBatchRenderer::TransparentSorter::extensionSupported
          (TransparentSorter *this,char *param_1)

{
  char *pcVar1;
  byte *__haystack;
  byte *pbVar2;
  size_t sVar3;
  
  if ((((param_1 != (char *)0x0) && (*param_1 != '\0')) &&
      (pcVar1 = strchr(param_1,0x20), pcVar1 == (char *)0x0)) &&
     (__haystack = (byte *)glGetString(0x1f03), __haystack != (byte *)0x0)) {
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



/* 0x000efe60 sys::gfx::GfxBatchRenderer::TransparentSorter::init */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::gfx::GfxBatchRenderer::TransparentSorter::init() */

void __thiscall sys::gfx::GfxBatchRenderer::TransparentSorter::init(TransparentSorter *this)

{
  TransparentSorter TVar1;
  char cVar2;
  
  TVar1 = (TransparentSorter)extensionSupported(this,"GL_ARB_vertex_buffer_object");
  this[0x4c] = TVar1;
  cVar2 = extensionSupported(this,"GL_EXT_framebuffer_object");
  TVar1 = (TransparentSorter)0x1;
  if (cVar2 == '\0') {
    TVar1 = (TransparentSorter)extensionSupported(this,"GL_OES_framebuffer_object");
  }
  this[0x4d] = TVar1;
  return;
}



/* 0x000efed0 sys::gfx::GfxBatchRenderer::TransparentSorter::GenerateSortValue */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::gfx::GfxBatchRenderer::TransparentSorter::GenerateSortValue(sys::gfx::GfxBatchRenderer::Material
   const&, float) */

uint __thiscall
sys::gfx::GfxBatchRenderer::TransparentSorter::GenerateSortValue
          (TransparentSorter *this,Material *param_1,float param_2)

{
  uint uVar1;
  uint uVar2;
  
  res::ResourceImage::UniqueID(*(ResourceImage **)param_1);
  res::ResourceImage::UniqueID(*(ResourceImage **)param_1);
  if (param_2 <= 0.0) {
    param_2 = 0.0;
  }
  uVar2 = (uint)(param_2 * 1000.0 - (float)(-(uint)(2.1474836e+09 <= param_2 * 1000.0) & 0x4f000000)
                );
  if (param_1[8] == (Material)0x0) {
    uVar1 = res::ResourceImage::UniqueID(*(ResourceImage **)param_1);
    return (uVar1 & 0x3ff) << 0x15 | uVar2 & 0x1fffff | 0x80000000;
  }
  uVar1 = res::ResourceImage::UniqueID(*(ResourceImage **)param_1);
  return uVar1 & 0x3ff | (~uVar2 & 0x1fffff) << 10;
}



/* 0x000effa0 sys::gfx::GfxBatchRenderer::TransparentSorter::SetQuadZ */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::gfx::GfxBatchRenderer::TransparentSorter::SetQuadZ(sys::gfx::GfxBatchRenderer::Quad*, float)
    */

void __thiscall
sys::gfx::GfxBatchRenderer::TransparentSorter::SetQuadZ
          (TransparentSorter *this,Quad *param_1,float param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  
  iVar1 = *(int *)this;
  iVar2 = *(int *)param_1;
  iVar5 = iVar2 * 0xb4;
  uVar3 = GenerateSortValue(this,(Material *)(*(int *)(this + 0xc) + iVar5 + 4),param_2);
  iVar4 = *(int *)(this + 0xc);
  *(undefined4 *)(iVar1 + iVar2 * 4) = uVar3;
  iVar4 = iVar4 + iVar5;
  *(float *)(iVar4 + 0x28) = param_2;
  *(float *)(iVar4 + 0x40) = param_2;
  *(float *)(iVar4 + 0x58) = param_2;
  *(float *)(iVar4 + 0x70) = param_2;
  *(float *)(iVar4 + 0x88) = param_2;
  *(float *)(iVar4 + 0xa0) = param_2;
  return;
}



/* 0x000f0030 sys::gfx::GfxBatchRenderer::TransparentSorter::SetQuadRotation */

/* sys::gfx::GfxBatchRenderer::TransparentSorter::SetQuadRotation(sys::gfx::GfxBatchRenderer::Quad*,
   float) */

void __thiscall
sys::gfx::GfxBatchRenderer::TransparentSorter::SetQuadRotation
          (TransparentSorter *this,Quad *param_1,float param_2)

{
  *(float *)(*(int *)param_1 * 0xb4 + *(int *)(this + 0xc) + 0xb0) = param_2;
  return;
}



/* 0x000f0050 sys::gfx::GfxBatchRenderer::TransparentSorter::SetQuadPos */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::gfx::GfxBatchRenderer::TransparentSorter::SetQuadPos(sys::gfx::GfxBatchRenderer::Quad*,
   float, float, float, float, float, float, float, float) */

void __thiscall
sys::gfx::GfxBatchRenderer::TransparentSorter::SetQuadPos
          (TransparentSorter *this,Quad *param_1,float param_2,float param_3,float param_4,
          float param_5,float param_6,float param_7,float param_8,float param_9)

{
  EngineBase *pEVar1;
  int iVar2;
  longdouble lVar3;
  
  iVar2 = *(int *)param_1 * 0xb4 + *(int *)(this + 0xc);
  lVar3 = (longdouble)
          EngineBase::AutoHighResScale
                    ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4));
  pEVar1 = (EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4);
  *(float *)(iVar2 + 0x20) = (float)lVar3 * param_2;
  lVar3 = (longdouble)EngineBase::AutoHighResScale(pEVar1);
  pEVar1 = (EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4);
  *(float *)(iVar2 + 0x24) = (float)lVar3 * param_3;
  lVar3 = (longdouble)EngineBase::AutoHighResScale(pEVar1);
  pEVar1 = (EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4);
  *(float *)(iVar2 + 0x38) = (float)lVar3 * param_4;
  lVar3 = (longdouble)EngineBase::AutoHighResScale(pEVar1);
  pEVar1 = (EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4);
  *(float *)(iVar2 + 0x3c) = (float)lVar3 * param_5;
  lVar3 = (longdouble)EngineBase::AutoHighResScale(pEVar1);
  pEVar1 = (EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4);
  *(float *)(iVar2 + 0x50) = (float)lVar3 * param_6;
  lVar3 = (longdouble)EngineBase::AutoHighResScale(pEVar1);
  pEVar1 = (EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4);
  *(float *)(iVar2 + 0x54) = (float)lVar3 * param_7;
  lVar3 = (longdouble)EngineBase::AutoHighResScale(pEVar1);
  pEVar1 = (EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4);
  *(float *)(iVar2 + 0x68) = (float)lVar3 * param_4;
  lVar3 = (longdouble)EngineBase::AutoHighResScale(pEVar1);
  pEVar1 = (EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4);
  *(float *)(iVar2 + 0x6c) = (float)lVar3 * param_5;
  lVar3 = (longdouble)EngineBase::AutoHighResScale(pEVar1);
  pEVar1 = (EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4);
  *(float *)(iVar2 + 0x80) = (float)lVar3 * param_8;
  lVar3 = (longdouble)EngineBase::AutoHighResScale(pEVar1);
  pEVar1 = (EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4);
  *(float *)(iVar2 + 0x84) = (float)lVar3 * param_9;
  lVar3 = (longdouble)EngineBase::AutoHighResScale(pEVar1);
  pEVar1 = (EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4);
  *(float *)(iVar2 + 0x98) = (float)lVar3 * param_6;
  lVar3 = (longdouble)EngineBase::AutoHighResScale(pEVar1);
  *(float *)(iVar2 + 0x9c) = (float)lVar3 * param_7;
  return;
}



/* 0x000f0230 sys::gfx::GfxBatchRenderer::TransparentSorter::SetQuadUV */

/* sys::gfx::GfxBatchRenderer::TransparentSorter::SetQuadUV(sys::gfx::GfxBatchRenderer::Quad*,
   float, float, float, float) */

void __thiscall
sys::gfx::GfxBatchRenderer::TransparentSorter::SetQuadUV
          (TransparentSorter *this,Quad *param_1,float param_2,float param_3,float param_4,
          float param_5)

{
  int iVar1;
  
  iVar1 = *(int *)param_1 * 0xb4 + *(int *)(this + 0xc);
  *(float *)(iVar1 + 0x14) = param_2;
  *(float *)(iVar1 + 0x18) = param_3;
  *(float *)(iVar1 + 0x2c) = param_4;
  *(float *)(iVar1 + 0x30) = param_3;
  *(float *)(iVar1 + 0x44) = param_2;
  *(float *)(iVar1 + 0x48) = param_5;
  *(float *)(iVar1 + 0x5c) = param_4;
  *(float *)(iVar1 + 0x60) = param_3;
  *(float *)(iVar1 + 0x74) = param_4;
  *(float *)(iVar1 + 0x78) = param_5;
  *(float *)(iVar1 + 0x8c) = param_2;
  *(float *)(iVar1 + 0x90) = param_5;
  return;
}



/* 0x000f02a0 sys::gfx::GfxBatchRenderer::TransparentSorter::SetQuadColor */

/* sys::gfx::GfxBatchRenderer::TransparentSorter::SetQuadColor(sys::gfx::GfxBatchRenderer::Quad*,
   unsigned int, unsigned char, unsigned char, unsigned char, unsigned char) */

void __thiscall
sys::gfx::GfxBatchRenderer::TransparentSorter::SetQuadColor
          (TransparentSorter *this,Quad *param_1,uint param_2,uchar param_3,uchar param_4,
          uchar param_5,uchar param_6)

{
  int iVar1;
  
  iVar1 = *(int *)param_1 * 0xb4 + *(int *)(this + 0xc);
  if (param_2 == 1) {
    *(uchar *)(iVar1 + 0x34) = param_3;
    *(uchar *)(iVar1 + 0x35) = param_4;
    *(uchar *)(iVar1 + 0x36) = param_5;
    *(uchar *)(iVar1 + 0x37) = param_6;
    *(uchar *)(iVar1 + 0x66) = param_5;
    *(uchar *)(iVar1 + 100) = param_3;
    *(uchar *)(iVar1 + 0x67) = param_6;
    *(uchar *)(iVar1 + 0x65) = param_4;
    return;
  }
  if (param_2 == 0) {
    *(uchar *)(iVar1 + 0x1e) = param_5;
    *(uchar *)(iVar1 + 0x1c) = param_3;
    *(uchar *)(iVar1 + 0x1d) = param_4;
    *(uchar *)(iVar1 + 0x1f) = param_6;
    return;
  }
  if (param_2 == 2) {
    *(uchar *)(iVar1 + 0x4c) = param_3;
    *(uchar *)(iVar1 + 0x4d) = param_4;
    *(uchar *)(iVar1 + 0x4e) = param_5;
    *(uchar *)(iVar1 + 0x4f) = param_6;
    *(uchar *)(iVar1 + 0x96) = param_5;
    *(uchar *)(iVar1 + 0x94) = param_3;
    *(uchar *)(iVar1 + 0x97) = param_6;
    *(uchar *)(iVar1 + 0x95) = param_4;
    return;
  }
  if (param_2 == 3) {
    *(uchar *)(iVar1 + 0x7e) = param_5;
    *(uchar *)(iVar1 + 0x7c) = param_3;
    *(uchar *)(iVar1 + 0x7d) = param_4;
    *(uchar *)(iVar1 + 0x7f) = param_6;
  }
  return;
}



/* 0x000f0390 sys::gfx::GfxBatchRenderer::TransparentSorter::SetQuadColor */

/* sys::gfx::GfxBatchRenderer::TransparentSorter::SetQuadColor(sys::gfx::GfxBatchRenderer::Quad*,
   unsigned char, unsigned char, unsigned char, unsigned char) */

void __thiscall
sys::gfx::GfxBatchRenderer::TransparentSorter::SetQuadColor
          (TransparentSorter *this,Quad *param_1,uchar param_2,uchar param_3,uchar param_4,
          uchar param_5)

{
  int iVar1;
  
  iVar1 = *(int *)param_1 * 0xb4 + *(int *)(this + 0xc);
  *(uchar *)(iVar1 + 0x1c) = param_2;
  *(uchar *)(iVar1 + 0x1d) = param_3;
  *(uchar *)(iVar1 + 0x1f) = param_5;
  *(uchar *)(iVar1 + 0x34) = param_2;
  *(uchar *)(iVar1 + 0x35) = param_3;
  *(uchar *)(iVar1 + 0x37) = param_5;
  *(uchar *)(iVar1 + 0x4c) = param_2;
  *(uchar *)(iVar1 + 0x4d) = param_3;
  *(uchar *)(iVar1 + 0x4f) = param_5;
  *(uchar *)(iVar1 + 100) = param_2;
  *(uchar *)(iVar1 + 0x65) = param_3;
  *(uchar *)(iVar1 + 0x67) = param_5;
  *(uchar *)(iVar1 + 0x7c) = param_2;
  *(uchar *)(iVar1 + 0x7d) = param_3;
  *(uchar *)(iVar1 + 0x7f) = param_5;
  *(uchar *)(iVar1 + 0x94) = param_2;
  *(uchar *)(iVar1 + 0x1e) = param_4;
  *(uchar *)(iVar1 + 0x36) = param_4;
  *(uchar *)(iVar1 + 0x4e) = param_4;
  *(uchar *)(iVar1 + 0x66) = param_4;
  *(uchar *)(iVar1 + 0x7e) = param_4;
  *(uchar *)(iVar1 + 0x95) = param_3;
  *(uchar *)(iVar1 + 0x96) = param_4;
  *(uchar *)(iVar1 + 0x97) = param_5;
  return;
}



/* 0x000f0430 sys::gfx::GfxBatchRenderer::TransparentSorter::SetQuad */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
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



/* 0x000f0590 sys::gfx::GfxBatchRenderer::TransparentSorter::getBatchLength */

/* sys::gfx::GfxBatchRenderer::TransparentSorter::getBatchLength(unsigned int const*, unsigned int,
   unsigned int) const */

int __thiscall
sys::gfx::GfxBatchRenderer::TransparentSorter::getBatchLength
          (TransparentSorter *this,uint *param_1,uint param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  iVar1 = param_1[param_2] * 0xb4 + *(int *)(this + 0xc);
  if (param_2 < param_3) {
    uVar2 = param_2;
    while (uVar2 = uVar2 + 1, uVar2 < param_3) {
      iVar3 = param_1[uVar2] * 0xb4 + *(int *)(this + 0xc);
      if (((*(int *)(iVar3 + 4) != *(int *)(iVar1 + 4)) ||
          (*(int *)(iVar3 + 8) != *(int *)(iVar1 + 8))) ||
         (*(char *)(iVar3 + 0xc) != *(char *)(iVar1 + 0xc))) {
        return uVar2 - param_2;
      }
      if (*(int *)(iVar1 + 0x10) != *(int *)(iVar3 + 0x10)) {
        return uVar2 - param_2;
      }
    }
  }
  return param_3 - param_2;
}



/* 0x000f0640 sys::gfx::GfxBatchRenderer::TransparentSorter::setupFBO */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::gfx::GfxBatchRenderer::TransparentSorter::setupFBO() */

void __thiscall sys::gfx::GfxBatchRenderer::TransparentSorter::setupFBO(TransparentSorter *this)

{
  int iVar1;
  undefined4 uVar2;
  
  if (this[0x4d] == (TransparentSorter)0x0) {
    return;
  }
  glEnable(0xde1);
  glGenTextures(1,this + 0x60);
  glBindTexture(0xde1,*(undefined4 *)(this + 0x60));
  glTexParameteri(0xde1,0x2802,0x2901);
  glTexParameteri(0xde1,0x2803,0x2901);
  glTexParameteri(0xde1,0x2800,0x2601);
  glTexParameteri(0xde1,0x2801,0x2601);
  iVar1 = EngineBase::GetPlatform
                    ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4));
  if (iVar1 != 1) {
    iVar1 = EngineBase::GetPlatform
                      ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4));
    if (iVar1 != 4) {
      uVar2 = 0x100;
      goto LAB_00100745;
    }
  }
  uVar2 = 0x400;
LAB_00100745:
  glTexImage2D(0xde1,0,0x1908,0x100,uVar2,0,0x1908,0x1401,0);
  glGetIntegerv(0x8ca6,this + 100);
  glGenFramebuffersOES(1,this + 0x5c);
  glBindFramebufferOES(0x8d40,*(undefined4 *)(this + 0x5c));
  glFramebufferTexture2DOES(0x8d40,0x8ce0,0xde1,*(undefined4 *)(this + 0x60),0);
  glCheckFramebufferStatusOES(0x8d40);
  glBindFramebufferOES(0x8d40,*(undefined4 *)(this + 100));
  return;
}



/* 0x000f0820 sys::gfx::GfxBatchRenderer::TransparentSorter::gatherLights */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::gfx::GfxBatchRenderer::TransparentSorter::gatherLights(sys::gfx::GfxBatchRenderer::TransparentSorter::Batch
   const&) */

void __thiscall
sys::gfx::GfxBatchRenderer::TransparentSorter::gatherLights(TransparentSorter *this,Batch *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  float *pfVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  float *pfVar14;
  int iVar15;
  float fVar16;
  float fVar17;
  int *local_28;
  
  pfVar14 = (float *)0x0;
  pfVar7 = (float *)0x0;
  uVar11 = *(int *)(this + 0x54) - *(int *)(this + 0x50) >> 2;
  if (uVar11 != 0) {
    if (0x3fffffff < uVar11) {
                    /* WARNING: Subroutine does not return */
      FUN_002a18f0();
    }
    pfVar7 = operator_new(uVar11 * 4);
    uVar10 = 1;
    pfVar14 = pfVar7 + uVar11;
    *pfVar7 = -1.0;
    uVar13 = uVar11 - 1 & 7;
    if (uVar11 != 1) {
      if (uVar13 != 0) {
        if (uVar13 != 1) {
          if (uVar13 != 2) {
            if (uVar13 != 3) {
              if (uVar13 != 4) {
                if (uVar13 != 5) {
                  if (uVar13 != 6) {
                    pfVar7[1] = -1.0;
                    uVar10 = 2;
                  }
                  pfVar7[uVar10] = -1.0;
                  uVar10 = uVar10 + 1;
                }
                pfVar7[uVar10] = -1.0;
                uVar10 = uVar10 + 1;
              }
              pfVar7[uVar10] = -1.0;
              uVar10 = uVar10 + 1;
            }
            pfVar7[uVar10] = -1.0;
            uVar10 = uVar10 + 1;
          }
          pfVar7[uVar10] = -1.0;
          uVar10 = uVar10 + 1;
        }
        pfVar7[uVar10] = -1.0;
        uVar10 = uVar10 + 1;
        if (uVar10 == uVar11) goto LAB_00100850;
      }
      do {
        pfVar7[uVar10] = -1.0;
        pfVar7[uVar10 + 1] = -1.0;
        pfVar7[uVar10 + 2] = -1.0;
        pfVar7[uVar10 + 3] = -1.0;
        pfVar7[uVar10 + 4] = -1.0;
        pfVar7[uVar10 + 5] = -1.0;
        pfVar7[uVar10 + 6] = -1.0;
        pfVar7[uVar10 + 7] = -1.0;
        uVar10 = uVar10 + 8;
      } while (uVar10 != uVar11);
    }
  }
LAB_00100850:
  iVar1 = *(int *)(param_1 + 8);
  if (iVar1 != 0) {
    iVar2 = *(int *)(param_1 + 4);
    iVar3 = *(int *)param_1;
    iVar4 = (int)pfVar14 - (int)pfVar7 >> 2;
    local_28 = (int *)(iVar3 + iVar2 * 4);
    do {
      piVar5 = *(int **)(this + 0x50);
      iVar15 = *local_28 * 0xb4 + *(int *)(this + 0xc);
      iVar8 = *(int *)(this + 0x54) - (int)piVar5 >> 2;
      if (iVar8 != 0) {
        iVar9 = *piVar5;
        uVar11 = iVar8 - 1U & 3;
        if (*(char *)(iVar9 + 0xb8) != '\0') {
          if (*(int *)(iVar9 + 0xb4) == 0) {
            fVar16 = *(float *)(iVar9 + 0x98) -
                     (*(float *)(iVar15 + 0x80) + *(float *)(iVar15 + 0x20)) * 0.5;
            fVar17 = *(float *)(iVar9 + 0x9c) -
                     (*(float *)(iVar15 + 0x84) + *(float *)(iVar15 + 0x24)) * 0.5;
            *pfVar7 = fVar17 * fVar17 + fVar16 * fVar16;
          }
          else if (*(int *)(iVar9 + 0xb4) == 1) {
            *pfVar7 = 0.0;
          }
        }
        iVar9 = 1;
        if (iVar8 != 1) {
          if (uVar11 != 0) {
            if (uVar11 != 1) {
              if (uVar11 != 2) {
                iVar9 = piVar5[1];
                if (*(char *)(iVar9 + 0xb8) != '\0') {
                  if (*(int *)(iVar9 + 0xb4) == 0) {
                    fVar17 = *(float *)(iVar9 + 0x98) -
                             (*(float *)(iVar15 + 0x80) + *(float *)(iVar15 + 0x20)) * 0.5;
                    fVar16 = *(float *)(iVar9 + 0x9c) -
                             (*(float *)(iVar15 + 0x84) + *(float *)(iVar15 + 0x24)) * 0.5;
                    pfVar7[1] = fVar16 * fVar16 + fVar17 * fVar17;
                  }
                  else if (*(int *)(iVar9 + 0xb4) == 1) {
                    pfVar7[1] = 0.0;
                  }
                }
                iVar9 = 2;
              }
              iVar12 = piVar5[iVar9];
              if (*(char *)(iVar12 + 0xb8) != '\0') {
                if (*(int *)(iVar12 + 0xb4) == 0) {
                  fVar17 = *(float *)(iVar12 + 0x98) -
                           (*(float *)(iVar15 + 0x80) + *(float *)(iVar15 + 0x20)) * 0.5;
                  fVar16 = *(float *)(iVar12 + 0x9c) -
                           (*(float *)(iVar15 + 0x84) + *(float *)(iVar15 + 0x24)) * 0.5;
                  pfVar7[iVar9] = fVar16 * fVar16 + fVar17 * fVar17;
                }
                else if (*(int *)(iVar12 + 0xb4) == 1) {
                  pfVar7[iVar9] = 0.0;
                }
              }
              iVar9 = iVar9 + 1;
            }
            iVar12 = piVar5[iVar9];
            if (*(char *)(iVar12 + 0xb8) != '\0') {
              if (*(int *)(iVar12 + 0xb4) == 0) {
                fVar17 = *(float *)(iVar12 + 0x98) -
                         (*(float *)(iVar15 + 0x80) + *(float *)(iVar15 + 0x20)) * 0.5;
                fVar16 = *(float *)(iVar12 + 0x9c) -
                         (*(float *)(iVar15 + 0x84) + *(float *)(iVar15 + 0x24)) * 0.5;
                pfVar7[iVar9] = fVar16 * fVar16 + fVar17 * fVar17;
              }
              else if (*(int *)(iVar12 + 0xb4) == 1) {
                pfVar7[iVar9] = 0.0;
              }
            }
            iVar9 = iVar9 + 1;
            if (iVar9 == iVar8) goto LAB_00100ae4;
          }
          do {
            iVar12 = piVar5[iVar9];
            if (*(char *)(iVar12 + 0xb8) != '\0') {
              if (*(int *)(iVar12 + 0xb4) == 0) {
                fVar17 = *(float *)(iVar12 + 0x98) -
                         (*(float *)(iVar15 + 0x80) + *(float *)(iVar15 + 0x20)) * 0.5;
                fVar16 = *(float *)(iVar12 + 0x9c) -
                         (*(float *)(iVar15 + 0x84) + *(float *)(iVar15 + 0x24)) * 0.5;
                pfVar7[iVar9] = fVar16 * fVar16 + fVar17 * fVar17;
              }
              else if (*(int *)(iVar12 + 0xb4) == 1) {
                pfVar7[iVar9] = 0.0;
              }
            }
            iVar12 = iVar9 + 1;
            iVar6 = piVar5[iVar12];
            if (*(char *)(iVar6 + 0xb8) != '\0') {
              if (*(int *)(iVar6 + 0xb4) == 0) {
                fVar16 = *(float *)(iVar6 + 0x98) -
                         (*(float *)(iVar15 + 0x80) + *(float *)(iVar15 + 0x20)) * 0.5;
                fVar17 = *(float *)(iVar6 + 0x9c) -
                         (*(float *)(iVar15 + 0x84) + *(float *)(iVar15 + 0x24)) * 0.5;
                pfVar7[iVar12] = fVar17 * fVar17 + fVar16 * fVar16;
              }
              else if (*(int *)(iVar6 + 0xb4) == 1) {
                pfVar7[iVar12] = 0.0;
              }
            }
            iVar12 = iVar9 + 2;
            iVar6 = piVar5[iVar12];
            if (*(char *)(iVar6 + 0xb8) != '\0') {
              if (*(int *)(iVar6 + 0xb4) == 0) {
                fVar16 = *(float *)(iVar6 + 0x98) -
                         (*(float *)(iVar15 + 0x80) + *(float *)(iVar15 + 0x20)) * 0.5;
                fVar17 = *(float *)(iVar6 + 0x9c) -
                         (*(float *)(iVar15 + 0x84) + *(float *)(iVar15 + 0x24)) * 0.5;
                pfVar7[iVar12] = fVar17 * fVar17 + fVar16 * fVar16;
              }
              else if (*(int *)(iVar6 + 0xb4) == 1) {
                pfVar7[iVar12] = 0.0;
              }
            }
            iVar12 = iVar9 + 3;
            iVar6 = piVar5[iVar12];
            if (*(char *)(iVar6 + 0xb8) != '\0') {
              if (*(int *)(iVar6 + 0xb4) == 0) {
                fVar17 = *(float *)(iVar6 + 0x98) -
                         (*(float *)(iVar15 + 0x80) + *(float *)(iVar15 + 0x20)) * 0.5;
                fVar16 = *(float *)(iVar6 + 0x9c) -
                         (*(float *)(iVar15 + 0x84) + *(float *)(iVar15 + 0x24)) * 0.5;
                pfVar7[iVar12] = fVar16 * fVar16 + fVar17 * fVar17;
              }
              else if (*(int *)(iVar6 + 0xb4) == 1) {
                pfVar7[iVar12] = 0.0;
              }
            }
            iVar9 = iVar9 + 4;
          } while (iVar9 != iVar8);
        }
      }
LAB_00100ae4:
      *(undefined4 *)(iVar15 + 0xa4) = 0;
      if (iVar4 != 0) {
        iVar8 = 0;
        do {
          iVar9 = -1;
          uVar11 = iVar4 - 1U & 7;
          if (*pfVar7 != -1.0) {
            iVar9 = 0;
          }
          iVar12 = 1;
          if (iVar4 != 1) {
            if (uVar11 != 0) {
              if (uVar11 != 1) {
                if (uVar11 != 2) {
                  if (uVar11 != 3) {
                    if (uVar11 != 4) {
                      if (uVar11 != 5) {
                        if (uVar11 != 6) {
                          if ((pfVar7[1] != -1.0) && ((iVar9 == -1 || (pfVar7[1] < pfVar7[iVar9]))))
                          {
                            iVar9 = 1;
                          }
                          iVar12 = 2;
                        }
                        if ((pfVar7[iVar12] != -1.0) &&
                           ((iVar9 == -1 || (pfVar7[iVar12] < pfVar7[iVar9])))) {
                          iVar9 = iVar12;
                        }
                        iVar12 = iVar12 + 1;
                      }
                      if ((pfVar7[iVar12] != -1.0) &&
                         ((iVar9 == -1 || (pfVar7[iVar12] < pfVar7[iVar9])))) {
                        iVar9 = iVar12;
                      }
                      iVar12 = iVar12 + 1;
                    }
                    if ((pfVar7[iVar12] != -1.0) &&
                       ((iVar9 == -1 || (pfVar7[iVar12] < pfVar7[iVar9])))) {
                      iVar9 = iVar12;
                    }
                    iVar12 = iVar12 + 1;
                  }
                  if ((pfVar7[iVar12] != -1.0) &&
                     ((iVar9 == -1 || (pfVar7[iVar12] < pfVar7[iVar9])))) {
                    iVar9 = iVar12;
                  }
                  iVar12 = iVar12 + 1;
                }
                if ((pfVar7[iVar12] != -1.0) && ((iVar9 == -1 || (pfVar7[iVar12] < pfVar7[iVar9]))))
                {
                  iVar9 = iVar12;
                }
                iVar12 = iVar12 + 1;
              }
              if ((pfVar7[iVar12] != -1.0) && ((iVar9 == -1 || (pfVar7[iVar12] < pfVar7[iVar9])))) {
                iVar9 = iVar12;
              }
              iVar12 = iVar12 + 1;
              if (iVar12 == iVar4) goto LAB_00100d65;
            }
            do {
              if (pfVar7[iVar12] != -1.0) {
                if ((iVar9 == -1) || (pfVar7[iVar12] < pfVar7[iVar9])) {
                  iVar9 = iVar12;
                }
                else {
                }
              }
              if (pfVar7[iVar12 + 1] != -1.0) {
                if ((iVar9 == -1) || (pfVar7[iVar12 + 1] < pfVar7[iVar9])) {
                  iVar9 = iVar12 + 1;
                }
                else {
                }
              }
              if ((pfVar7[iVar12 + 2] != -1.0) &&
                 ((iVar9 == -1 || (pfVar7[iVar12 + 2] < pfVar7[iVar9])))) {
                iVar9 = iVar12 + 2;
              }
              if ((pfVar7[iVar12 + 3] != -1.0) &&
                 ((iVar9 == -1 || (pfVar7[iVar12 + 3] < pfVar7[iVar9])))) {
                iVar9 = iVar12 + 3;
              }
              if ((pfVar7[iVar12 + 4] != -1.0) &&
                 ((iVar9 == -1 || (pfVar7[iVar12 + 4] < pfVar7[iVar9])))) {
                iVar9 = iVar12 + 4;
              }
              if ((pfVar7[iVar12 + 5] != -1.0) &&
                 ((iVar9 == -1 || (pfVar7[iVar12 + 5] < pfVar7[iVar9])))) {
                iVar9 = iVar12 + 5;
              }
              if (pfVar7[iVar12 + 6] != -1.0) {
                if ((iVar9 == -1) || (pfVar7[iVar12 + 6] < pfVar7[iVar9])) {
                  iVar9 = iVar12 + 6;
                }
                else {
                }
              }
              if ((pfVar7[iVar12 + 7] != -1.0) &&
                 ((iVar9 == -1 || (pfVar7[iVar12 + 7] < pfVar7[iVar9])))) {
                iVar9 = iVar12 + 7;
              }
              iVar12 = iVar12 + 8;
            } while (iVar12 != iVar4);
          }
LAB_00100d65:
          if (iVar9 == -1) break;
          *(undefined4 *)(iVar15 + 0xa4 + iVar8 * 4) =
               *(undefined4 *)(*(int *)(this + 0x50) + iVar9 * 4);
          iVar8 = iVar8 + 1;
          pfVar7[iVar9] = -1.0;
          if (iVar8 == 3) break;
          *(undefined4 *)(iVar15 + 0xa4 + iVar8 * 4) = 0;
        } while( true );
      }
      local_28 = local_28 + 1;
    } while (local_28 != (int *)(iVar3 + (iVar1 + iVar2) * 4));
  }
  if (pfVar7 != (float *)0x0) {
    operator_delete(pfVar7);
  }
  return;
}



/* 0x000f1170 sys::gfx::GfxBatchRenderer::TransparentSorter::calcLightVector */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::gfx::GfxBatchRenderer::TransparentSorter::calcLightVector(sys::gfx::GfxBatchRenderer::TransparentSorter::Item&,
   sys::gfx::GfxLight const&) */

void __thiscall
sys::gfx::GfxBatchRenderer::TransparentSorter::calcLightVector
          (TransparentSorter *this,Item *param_1,GfxLight *param_2)

{
  Item *pIVar1;
  int iVar2;
  float in_XMM0_Da;
  float in_XMM3_Da;
  float fVar3;
  float fVar4;
  float fVar5;
  float in_XMM5_Da;
  float fVar6;
  float fVar7;
  
  if (*(int *)(param_2 + 0xb4) == 1) {
    fVar3 = *(float *)(param_2 + 0xa8);
    fVar6 = *(float *)(param_2 + 0xac);
    fVar7 = *(float *)(param_2 + 0xa4);
    fVar5 = fVar3 * fVar3 + fVar6 * fVar6 + fVar7 * fVar7;
    fVar4 = (float)(0x5f3759df - ((int)fVar5 >> 1));
    fVar4 = (1.5 - fVar5 * 0.4999 * fVar4 * fVar4) * fVar4;
    in_XMM3_Da = fVar7 * fVar4;
    in_XMM0_Da = fVar3 * fVar4;
    in_XMM5_Da = fVar6 * fVar4;
  }
  iVar2 = 0;
  pIVar1 = param_1;
  do {
    if ((iVar2 != 5) && (iVar2 != 3)) {
      if (*(int *)(param_2 + 0xb4) == 0) {
        fVar7 = *(float *)(param_2 + 0x9c) - *(float *)(pIVar1 + 0x24);
        fVar4 = *(float *)(param_2 + 0x98) - *(float *)(pIVar1 + 0x20);
        fVar3 = *(float *)(param_2 + 0xa0);
        fVar5 = fVar4 * fVar4 + fVar7 * fVar7 + fVar3 * fVar3;
        fVar6 = (float)(0x5f3759df - ((int)fVar5 >> 1));
        fVar6 = (1.5 - fVar5 * 0.4999 * fVar6 * fVar6) * fVar6;
        in_XMM3_Da = fVar4 * fVar6;
        in_XMM0_Da = fVar7 * fVar6;
        in_XMM5_Da = fVar3 * fVar6;
      }
      fVar3 = *(float *)(param_1 + 0xb0);
      if (fVar3 != 0.0) {
        fVar6 = cosf(fVar3);
        fVar7 = sinf(fVar3);
        fVar3 = in_XMM3_Da * fVar7;
        in_XMM3_Da = fVar6 * in_XMM3_Da - fVar7 * in_XMM0_Da;
        in_XMM0_Da = in_XMM0_Da * fVar6 + fVar3;
      }
      pIVar1[0x1f] = (Item)0xff;
      pIVar1[0x1c] = SUB41((int)((in_XMM3_Da + 1.0) * 127.5),0);
      pIVar1[0x1d] = SUB41((int)((in_XMM0_Da + 1.0) * 127.5),0);
      pIVar1[0x1e] = SUB41((int)((in_XMM5_Da + 1.0) * 127.5),0);
    }
    if ((iVar2 != 4) && (iVar2 != 2)) {
      if (*(int *)(param_2 + 0xb4) == 0) {
        fVar7 = *(float *)(param_2 + 0x9c) - *(float *)(pIVar1 + 0x3c);
        fVar4 = *(float *)(param_2 + 0x98) - *(float *)(pIVar1 + 0x38);
        fVar3 = *(float *)(param_2 + 0xa0);
        fVar5 = fVar4 * fVar4 + fVar7 * fVar7 + fVar3 * fVar3;
        fVar6 = (float)(0x5f3759df - ((int)fVar5 >> 1));
        fVar6 = (1.5 - fVar5 * 0.4999 * fVar6 * fVar6) * fVar6;
        in_XMM3_Da = fVar4 * fVar6;
        in_XMM0_Da = fVar7 * fVar6;
        in_XMM5_Da = fVar3 * fVar6;
      }
      fVar3 = *(float *)(param_1 + 0xb0);
      if (fVar3 != 0.0) {
        fVar6 = cosf(fVar3);
        fVar7 = sinf(fVar3);
        fVar3 = in_XMM3_Da * fVar7;
        in_XMM3_Da = fVar6 * in_XMM3_Da - fVar7 * in_XMM0_Da;
        in_XMM0_Da = in_XMM0_Da * fVar6 + fVar3;
      }
      pIVar1[0x37] = (Item)0xff;
      pIVar1[0x34] = SUB41((int)((in_XMM3_Da + 1.0) * 127.5),0);
      pIVar1[0x35] = SUB41((int)((in_XMM0_Da + 1.0) * 127.5),0);
      pIVar1[0x36] = SUB41((int)((in_XMM5_Da + 1.0) * 127.5),0);
    }
    iVar2 = iVar2 + 2;
    pIVar1 = pIVar1 + 0x30;
  } while (iVar2 != 6);
  param_1[0x65] = param_1[0x35];
  param_1[100] = param_1[0x34];
  param_1[0x66] = param_1[0x36];
  param_1[0x94] = param_1[0x4c];
  param_1[0x67] = param_1[0x37];
  param_1[0x95] = param_1[0x4d];
  param_1[0x97] = param_1[0x4f];
  param_1[0x96] = param_1[0x4e];
  return;
}



/* 0x000f15d0 sys::gfx::GfxBatchRenderer::TransparentSorter::renderBumpMap */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::gfx::GfxBatchRenderer::TransparentSorter::renderBumpMap(sys::gfx::GfxBatchRenderer::TransparentSorter::Batch
   const&) */

void __thiscall
sys::gfx::GfxBatchRenderer::TransparentSorter::renderBumpMap(TransparentSorter *this,Batch *param_1)

{
  GfxLight *pGVar1;
  Item *pIVar2;
  Item *pIVar3;
  uint local_30;
  float local_2c;
  float local_28;
  float local_24;
  undefined4 local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0x1015d9;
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
  local_30 = 0;
  if (*(int *)(param_1 + 8) != 0) {
    do {
      pIVar3 = (Item *)(*(int *)(*(int *)param_1 + (local_30 + *(int *)(param_1 + 4)) * 4) * 0xb4 +
                       *(int *)(this + 0xc));
      pIVar2 = pIVar3;
      do {
        pGVar1 = *(GfxLight **)(pIVar2 + 0xa4);
        if (pGVar1 == (GfxLight *)0x0) break;
        pIVar2 = pIVar2 + 4;
        calcLightVector(this,pIVar3,pGVar1);
        glActiveTexture(0x84c1);
        glClientActiveTexture(0x84c1);
        local_28 = (float)(byte)pGVar1[0x79] * 0.003921569;
        local_2c = (float)(byte)pGVar1[0x78] * 0.003921569;
        local_24 = (float)(byte)pGVar1[0x7a] * 0.003921569;
        local_20 = 0x3f800000;
        glTexEnvfv(0x2300,0x2201,&local_2c);
        glVertexPointer(3,0x1406,0x18,pIVar3 + 0x20);
        glColorPointer(4,0x1401,0x18,pIVar3 + 0x1c);
        glTexCoordPointer(2,0x1406,0x18,pIVar3 + 0x14);
        glActiveTexture(0x84c0);
        glClientActiveTexture(0x84c0);
        glTexCoordPointer(2,0x1406,0x18,pIVar3 + 0x14);
        glDrawArrays(4,0,6);
      } while (pIVar2 != pIVar3 + 0xc);
      local_30 = local_30 + 1;
    } while (local_30 < *(uint *)(param_1 + 8));
  }
  return;
}



/* 0x000f1960 sys::gfx::GfxBatchRenderer::TransparentSorter::AddLight */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::gfx::GfxBatchRenderer::TransparentSorter::AddLight(sys::gfx::GfxLight*) */

void __thiscall
sys::gfx::GfxBatchRenderer::TransparentSorter::AddLight(TransparentSorter *this,GfxLight *param_1)

{
  undefined4 *puVar1;
  void *__dest;
  undefined4 *__src;
  void *__dest_00;
  uint uVar2;
  size_t sVar3;
  int iVar4;
  uint uVar5;
  
  __src = *(undefined4 **)(this + 0x54);
  uVar2 = (int)__src - *(int *)(this + 0x50) >> 2;
  if (__src == *(undefined4 **)(this + 0x58)) {
    uVar5 = 4;
    if (uVar2 != 0) {
      if ((uVar2 * 2 < uVar2) || (0x3fffffff < uVar2 * 2)) {
        uVar5 = 0xfffffffc;
      }
      else {
        uVar5 = uVar2 * 8;
      }
    }
    __dest_00 = operator_new(uVar5);
    puVar1 = (undefined4 *)((int)__dest_00 + uVar2 * 4);
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = param_1;
    }
    sVar3 = 0;
    iVar4 = (int)__src - (int)*(void **)(this + 0x50) >> 2;
    if (iVar4 != 0) {
      sVar3 = iVar4 * 4;
      memmove(__dest_00,*(void **)(this + 0x50),sVar3);
    }
    __dest = (void *)((int)__dest_00 + sVar3 + 4);
    sVar3 = 0;
    iVar4 = *(int *)(this + 0x54) - (int)__src >> 2;
    if (iVar4 != 0) {
      sVar3 = iVar4 * 4;
      memmove(__dest,__src,sVar3);
    }
    if (*(void **)(this + 0x50) != (void *)0x0) {
      operator_delete(*(void **)(this + 0x50));
    }
    *(size_t *)(this + 0x54) = (int)__dest + sVar3;
    *(void **)(this + 0x50) = __dest_00;
    *(uint *)(this + 0x58) = uVar5 + (int)__dest_00;
  }
  else {
    if (__src == (undefined4 *)0x0) {
      iVar4 = 0;
    }
    else {
      *__src = param_1;
      iVar4 = *(int *)(this + 0x54);
    }
    *(int *)(this + 0x54) = iVar4 + 4;
  }
  return;
}



/* 0x000f1aa0 sys::gfx::GfxBatchRenderer::TransparentSorter::RemoveLight */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::gfx::GfxBatchRenderer::TransparentSorter::RemoveLight(sys::gfx::GfxLight*) */

void __thiscall
sys::gfx::GfxBatchRenderer::TransparentSorter::RemoveLight
          (TransparentSorter *this,GfxLight *param_1)

{
  uint uVar1;
  int *piVar2;
  int *__dest;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  
  piVar6 = *(int **)(this + 0x54);
  piVar2 = *(int **)(this + 0x50);
  iVar7 = (int)piVar6 - (int)piVar2;
  uVar8 = iVar7 >> 4;
  if (0 < (int)uVar8) {
    if ((GfxLight *)*piVar2 == param_1) {
      __dest = piVar2;
      goto LAB_00101c90;
    }
    if ((GfxLight *)piVar2[1] == param_1) {
      __dest = piVar2 + 1;
      goto LAB_00101c90;
    }
    if ((GfxLight *)piVar2[2] == param_1) {
      __dest = piVar2 + 2;
      goto LAB_00101c90;
    }
    if ((GfxLight *)piVar2[3] == param_1) {
      __dest = piVar2 + 3;
      goto LAB_00101c90;
    }
    uVar9 = uVar8 - 1;
    uVar1 = uVar9 & 3;
    piVar4 = piVar2;
    uVar10 = uVar8;
    if (uVar1 != 0) {
      piVar4 = piVar2 + 4;
      __dest = piVar4;
      if ((GfxLight *)piVar2[4] == param_1) goto LAB_00101c90;
      piVar5 = piVar2;
      if ((GfxLight *)piVar2[5] == param_1) {
LAB_00101cd8:
        __dest = piVar5 + 5;
        goto LAB_00101c90;
      }
      if ((GfxLight *)piVar2[6] == param_1) {
LAB_00101ce0:
        __dest = piVar5 + 6;
        goto LAB_00101c90;
      }
      if ((GfxLight *)piVar2[7] == param_1) {
LAB_00101ce8:
        __dest = piVar5 + 7;
        goto LAB_00101c90;
      }
      uVar10 = uVar9;
      if (uVar1 != 1) {
        piVar3 = piVar4;
        if (uVar1 != 2) {
          piVar3 = piVar2 + 8;
          uVar9 = uVar8 - 2;
          __dest = piVar3;
          if ((GfxLight *)piVar2[8] == param_1) goto LAB_00101c90;
          piVar5 = piVar4;
          if ((GfxLight *)piVar2[9] == param_1) goto LAB_00101cd8;
          if ((GfxLight *)piVar2[10] == param_1) goto LAB_00101ce0;
          if ((GfxLight *)piVar2[0xb] == param_1) goto LAB_00101ce8;
        }
        uVar10 = uVar9 - 1;
        piVar4 = piVar3 + 4;
        __dest = piVar4;
        if ((GfxLight *)piVar3[4] == param_1) goto LAB_00101c90;
        piVar5 = piVar3;
        if ((GfxLight *)piVar3[5] == param_1) goto LAB_00101cd8;
        if ((GfxLight *)piVar3[6] == param_1) goto LAB_00101ce0;
        if ((GfxLight *)piVar3[7] == param_1) goto LAB_00101ce8;
      }
    }
    piVar2 = piVar4 + 4;
    for (iVar7 = uVar10 - 1; iVar7 != 0; iVar7 = iVar7 + -4) {
      __dest = piVar2;
      if ((GfxLight *)piVar4[4] == param_1) goto LAB_00101c90;
      piVar5 = piVar4;
      if ((GfxLight *)piVar2[1] == param_1) goto LAB_00101cd8;
      if ((GfxLight *)piVar2[2] == param_1) goto LAB_00101ce0;
      if ((GfxLight *)piVar2[3] == param_1) goto LAB_00101ce8;
      piVar4 = piVar2 + 4;
      __dest = piVar4;
      if ((GfxLight *)piVar2[4] == param_1) goto LAB_00101c90;
      piVar5 = piVar2;
      if ((GfxLight *)piVar2[5] == param_1) goto LAB_00101cd8;
      if ((GfxLight *)piVar2[6] == param_1) goto LAB_00101ce0;
      if ((GfxLight *)piVar2[7] == param_1) goto LAB_00101ce8;
      __dest = piVar2 + 8;
      if ((GfxLight *)piVar2[8] == param_1) goto LAB_00101c90;
      piVar5 = piVar4;
      if ((GfxLight *)piVar2[9] == param_1) goto LAB_00101cd8;
      if ((GfxLight *)piVar2[10] == param_1) goto LAB_00101ce0;
      if ((GfxLight *)piVar2[0xb] == param_1) goto LAB_00101ce8;
      piVar4 = piVar2 + 0xc;
      piVar5 = piVar2 + 8;
      __dest = piVar4;
      if ((GfxLight *)piVar2[0xc] == param_1) goto LAB_00101c90;
      if ((GfxLight *)piVar2[0xd] == param_1) goto LAB_00101cd8;
      if ((GfxLight *)piVar2[0xe] == param_1) goto LAB_00101ce0;
      if ((GfxLight *)piVar2[0xf] == param_1) goto LAB_00101ce8;
      piVar2 = piVar2 + 0x10;
    }
    iVar7 = (int)piVar6 - (int)piVar2;
  }
  iVar7 = iVar7 >> 2;
  if (iVar7 == 2) {
LAB_00101cf7:
    __dest = piVar2;
    if ((GfxLight *)*piVar2 == param_1) goto LAB_00101c90;
    piVar2 = piVar2 + 1;
  }
  else {
    if (iVar7 == 3) {
      __dest = piVar2;
      if ((GfxLight *)*piVar2 == param_1) goto LAB_00101c90;
      piVar2 = piVar2 + 1;
      goto LAB_00101cf7;
    }
    if (iVar7 != 1) {
      __dest = piVar6;
      goto LAB_00101c90;
    }
  }
  __dest = piVar2;
  if ((GfxLight *)*piVar2 != param_1) {
    __dest = piVar6;
  }
LAB_00101c90:
  piVar2 = __dest + 1;
  if ((piVar6 != piVar2) && (iVar7 = (int)piVar6 - (int)piVar2 >> 2, iVar7 != 0)) {
    memmove(__dest,piVar2,iVar7 << 2);
    piVar6 = *(int **)(this + 0x54);
  }
  *(int **)(this + 0x54) = piVar6 + -1;
  return;
}



/* 0x000f1d30 sys::gfx::GfxBatchRenderer::TransparentSorter::ReAquireLight */

/* sys::gfx::GfxBatchRenderer::TransparentSorter::ReAquireLight() */

void __thiscall
sys::gfx::GfxBatchRenderer::TransparentSorter::ReAquireLight(TransparentSorter *this)

{
  *(undefined4 *)(this + 0x60) = 0;
  *(undefined4 *)(this + 0x5c) = 0;
  return;
}



/* 0x000f1d50 sys::gfx::GfxBatchRenderer::SetQuad */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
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



/* 0x000f1e60 sys::gfx::GfxBatchRenderer::SetQuad */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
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



/* 0x000f1f50 sys::gfx::GfxBatchRenderer::SetQuadPos */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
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



/* 0x000f1fe0 sys::gfx::GfxBatchRenderer::SetQuadPos */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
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



/* 0x000f2060 sys::gfx::GfxBatchRenderer::SetQuadUV */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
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



/* 0x000f20c0 sys::gfx::GfxBatchRenderer::SetQuadColor */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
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



/* 0x000f2120 sys::gfx::GfxBatchRenderer::SetQuadColor */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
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



/* 0x000f2180 sys::gfx::GfxBatchRenderer::SetQuadZ */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::gfx::GfxBatchRenderer::SetQuadZ(sys::gfx::GfxBatchRenderer::Quad*, float) */

void __thiscall
sys::gfx::GfxBatchRenderer::SetQuadZ(GfxBatchRenderer *this,Quad *param_1,float param_2)

{
  TransparentSorter::SetQuadZ((TransparentSorter *)(this + 8),param_1,param_2);
  return;
}



/* 0x000f21c0 sys::gfx::GfxBatchRenderer::SetQuadRotation */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::gfx::GfxBatchRenderer::SetQuadRotation(sys::gfx::GfxBatchRenderer::Quad*, float) */

void __thiscall
sys::gfx::GfxBatchRenderer::SetQuadRotation(GfxBatchRenderer *this,Quad *param_1,float param_2)

{
  TransparentSorter::SetQuadRotation((TransparentSorter *)(this + 8),param_1,param_2);
  return;
}



/* 0x000f2240 sys::gfx::GfxBatchRenderer::Material::~Material */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::gfx::GfxBatchRenderer::Material::~Material() */

void __thiscall sys::gfx::GfxBatchRenderer::Material::~Material(Material *this)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(this + 4);
  if (piVar1 != (int *)0x0) {
    iVar2 = piVar1[1];
    piVar1[1] = iVar2 + -1;
    if (iVar2 + -1 == 0) {
                    /* try { // try from 001022ad to 001022af has its CatchHandler @ 001022b2 */
      (**(code **)(*piVar1 + 4))(piVar1);
    }
    *(undefined4 *)(this + 4) = 0;
  }
  piVar1 = *(int **)this;
  if (piVar1 != (int *)0x0) {
    iVar2 = piVar1[1];
    piVar1[1] = iVar2 + -1;
    if (iVar2 + -1 == 0) {
      (**(code **)(*piVar1 + 4))(piVar1);
    }
    *(undefined4 *)this = 0;
  }
  return;
}



/* 0x000f2530 sys::gfx::GfxBatchRenderer::TransparentSorter::TransparentSorter */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::gfx::GfxBatchRenderer::TransparentSorter::TransparentSorter() */

void __thiscall
sys::gfx::GfxBatchRenderer::TransparentSorter::TransparentSorter(TransparentSorter *this)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
                    /* try { // try from 00102576 to 0010257a has its CatchHandler @ 00102718 */
  IceCore::RadixSort::RadixSort((RadixSort *)(this + 0x18));
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x34) = 0;
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined4 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x44) = 0;
  *(undefined4 *)(this + 0x48) = 0;
                    /* try { // try from 001025ac to 001025b0 has its CatchHandler @ 0010273b */
  puVar1 = operator_new(0xe100);
  *(undefined4 **)(this + 0x40) = puVar1;
  *(undefined4 **)(this + 0x44) = puVar1;
  *(undefined4 **)(this + 0x48) = puVar1 + 0x3840;
  puVar2 = puVar1;
  do {
    *puVar2 = 0;
    puVar3 = puVar2 + 0x24;
    puVar2[1] = 0;
    *(undefined1 *)(puVar2 + 2) = 0;
    *(undefined1 *)((int)puVar2 + 9) = 0;
    *(undefined1 *)((int)puVar2 + 10) = 0;
    *(undefined1 *)((int)puVar2 + 0xb) = 0;
    puVar2[3] = 0;
    puVar2[4] = 0;
    puVar2[5] = 0;
    puVar2[6] = 0;
    puVar2[7] = 0;
    *(undefined1 *)(puVar2 + 8) = 0;
    *(undefined1 *)((int)puVar2 + 0x21) = 0;
    *(undefined1 *)((int)puVar2 + 0x22) = 0;
    *(undefined1 *)((int)puVar2 + 0x23) = 0;
    puVar2[9] = 0;
    puVar2[10] = 0;
    puVar2[0xb] = 0;
    puVar2[0xc] = 0;
    puVar2[0xd] = 0;
    *(undefined1 *)(puVar2 + 0xe) = 0;
    *(undefined1 *)((int)puVar2 + 0x39) = 0;
    *(undefined1 *)((int)puVar2 + 0x3a) = 0;
    *(undefined1 *)((int)puVar2 + 0x3b) = 0;
    puVar2[0xf] = 0;
    puVar2[0x10] = 0;
    puVar2[0x11] = 0;
    puVar2[0x12] = 0;
    puVar2[0x13] = 0;
    *(undefined1 *)(puVar2 + 0x14) = 0;
    *(undefined1 *)((int)puVar2 + 0x51) = 0;
    *(undefined1 *)((int)puVar2 + 0x52) = 0;
    *(undefined1 *)((int)puVar2 + 0x53) = 0;
    puVar2[0x15] = 0;
    puVar2[0x16] = 0;
    puVar2[0x17] = 0;
    puVar2[0x18] = 0;
    puVar2[0x19] = 0;
    *(undefined1 *)(puVar2 + 0x1a) = 0;
    *(undefined1 *)((int)puVar2 + 0x69) = 0;
    *(undefined1 *)((int)puVar2 + 0x6a) = 0;
    *(undefined1 *)((int)puVar2 + 0x6b) = 0;
    puVar2[0x1b] = 0;
    puVar2[0x1c] = 0;
    puVar2[0x1d] = 0;
    puVar2[0x1e] = 0;
    puVar2[0x1f] = 0;
    *(undefined1 *)(puVar2 + 0x20) = 0;
    *(undefined1 *)((int)puVar2 + 0x81) = 0;
    *(undefined1 *)((int)puVar2 + 0x82) = 0;
    *(undefined1 *)((int)puVar2 + 0x83) = 0;
    puVar2[0x21] = 0;
    puVar2[0x22] = 0;
    puVar2[0x23] = 0;
    puVar2 = puVar3;
  } while (puVar1 + 0x3840 != puVar3);
  this[0x4c] = (TransparentSorter)0x0;
  this[0x4d] = (TransparentSorter)0x0;
  *(undefined4 *)(this + 0x50) = 0;
  *(undefined4 *)(this + 0x54) = 0;
  *(undefined4 *)(this + 0x58) = 0;
  *(undefined4 *)(this + 0x5c) = 0;
  *(undefined4 *)(this + 0x60) = 0;
  *(undefined4 *)(this + 100) = 0;
  *(undefined4 *)(this + 0x44) = *(undefined4 *)(this + 0x48);
  return;
}



/* 0x000f2760 sys::gfx::GfxBatchRenderer::TransparentSorter::RemoveQuad */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::gfx::GfxBatchRenderer::TransparentSorter::RemoveQuad(sys::gfx::GfxBatchRenderer::Quad*) */

void __thiscall
sys::gfx::GfxBatchRenderer::TransparentSorter::RemoveQuad(TransparentSorter *this,Quad *param_1)

{
  void *__dest;
  undefined4 uVar1;
  int *piVar2;
  undefined4 uVar3;
  void *__dest_00;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  size_t sVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  uint uVar11;
  byte bVar12;
  
  bVar12 = 0;
  iVar4 = *(int *)(this + 0x10);
  puVar6 = (undefined4 *)(*(int *)param_1 * 0xb4 + *(int *)(this + 0xc));
  piVar2 = (int *)puVar6[1];
  *puVar6 = *(undefined4 *)(iVar4 + -0xb4);
  if (piVar2 != (int *)0x0) {
    iVar5 = piVar2[1];
    piVar2[1] = iVar5 + -1;
    if (iVar5 + -1 == 0) {
      (**(code **)(*piVar2 + 4))(piVar2);
    }
    puVar6[1] = 0;
  }
  iVar5 = *(int *)(iVar4 + -0xb0);
  puVar6[1] = iVar5;
  if (iVar5 != 0) {
    *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
  }
  piVar2 = (int *)puVar6[2];
  if (piVar2 != (int *)0x0) {
    iVar5 = piVar2[1];
    piVar2[1] = iVar5 + -1;
    if (iVar5 + -1 == 0) {
      (**(code **)(*piVar2 + 4))(piVar2);
    }
    puVar6[2] = 0;
  }
  iVar5 = *(int *)(iVar4 + -0xac);
  puVar6[2] = iVar5;
  if (iVar5 != 0) {
    *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
  }
  uVar3 = *(undefined4 *)(iVar4 + -0xa4);
  uVar1 = *(undefined4 *)(iVar4 + -4);
  *(undefined1 *)(puVar6 + 3) = *(undefined1 *)(iVar4 + -0xa8);
  puVar6[4] = uVar3;
  uVar3 = *(undefined4 *)(iVar4 + -0x10);
  puVar9 = (undefined4 *)(iVar4 + -0xa0);
  puVar10 = puVar6 + 5;
  for (iVar5 = 0x24; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar10 = *puVar9;
    puVar9 = puVar9 + (uint)bVar12 * -2 + 1;
    puVar10 = puVar10 + (uint)bVar12 * -2 + 1;
  }
  puVar6[0x29] = uVar3;
  puVar6[0x2a] = *(undefined4 *)(iVar4 + -0xc);
  uVar3 = *(undefined4 *)(iVar4 + -8);
  puVar6[0x2c] = uVar1;
  puVar6[0x2b] = uVar3;
  iVar4 = *(int *)(this + 4);
  **(int **)(*(int *)param_1 * 0xb4 + *(int *)(this + 0xc)) = *(int *)param_1;
  *(undefined4 *)(*(int *)this + *(int *)param_1 * 4) = *(undefined4 *)(iVar4 + -4);
  iVar4 = *(int *)(this + 0x10);
  *(int *)(this + 0x10) = iVar4 + -0xb4;
  piVar2 = *(int **)(iVar4 + -0xac);
  if (piVar2 != (int *)0x0) {
    iVar5 = piVar2[1];
    piVar2[1] = iVar5 + -1;
    if (iVar5 + -1 == 0) {
                    /* try { // try from 00102905 to 00102907 has its CatchHandler @ 00102a2a */
      (**(code **)(*piVar2 + 4))(piVar2);
    }
    *(undefined4 *)(iVar4 + -0xac) = 0;
  }
  piVar2 = *(int **)(iVar4 + -0xb0);
  if (piVar2 != (int *)0x0) {
    iVar5 = piVar2[1];
    piVar2[1] = iVar5 + -1;
    if (iVar5 + -1 == 0) {
      (**(code **)(*piVar2 + 4))(piVar2);
    }
    *(undefined4 *)(iVar4 + -0xb0) = 0;
  }
  *(int *)(this + 4) = *(int *)(this + 4) + -4;
  puVar6 = DAT_003448f0;
  if (DAT_003448f0 == DAT_003448f4) {
    uVar7 = (int)DAT_003448f0 - (int)quadpool >> 2;
    uVar11 = 4;
    if (uVar7 != 0) {
      uVar11 = 0xfffffffc;
      if ((uVar7 <= uVar7 * 2) && (uVar7 * 2 < 0x40000000)) {
        uVar11 = uVar7 * 8;
      }
    }
    __dest_00 = operator_new(uVar11);
    puVar9 = (undefined4 *)((int)__dest_00 + uVar7 * 4);
    if (puVar9 != (undefined4 *)0x0) {
      *puVar9 = param_1;
    }
    sVar8 = 0;
    iVar4 = (int)puVar6 - (int)quadpool >> 2;
    if (iVar4 != 0) {
      sVar8 = iVar4 * 4;
      memmove(__dest_00,quadpool,sVar8);
    }
    __dest = (void *)((int)__dest_00 + sVar8 + 4);
    sVar8 = 0;
    iVar4 = (int)DAT_003448f0 - (int)puVar6 >> 2;
    if (iVar4 != 0) {
      sVar8 = iVar4 * 4;
      memmove(__dest,puVar6,sVar8);
    }
    if (quadpool != (void *)0x0) {
      operator_delete(quadpool);
    }
    DAT_003448f4 = (undefined4 *)((int)__dest_00 + uVar11);
    quadpool = __dest_00;
    DAT_003448f0 = (undefined4 *)(sVar8 + (int)__dest);
  }
  else {
    if (DAT_003448f0 == (undefined4 *)0x0) {
      DAT_003448f0 = (undefined4 *)0x0;
    }
    else {
      *DAT_003448f0 = param_1;
    }
    DAT_003448f0 = DAT_003448f0 + 1;
  }
  return;
}



/* 0x000f2a60 sys::gfx::GfxBatchRenderer::RemoveQuad */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::gfx::GfxBatchRenderer::RemoveQuad(sys::gfx::GfxBatchRenderer::Quad*) */

void __thiscall sys::gfx::GfxBatchRenderer::RemoveQuad(GfxBatchRenderer *this,Quad *param_1)

{
  TransparentSorter::RemoveQuad((TransparentSorter *)(this + 8),param_1);
  return;
}



/* 0x000f2a90 sys::gfx::GfxBatchRenderer::TransparentSorter::~TransparentSorter */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::gfx::GfxBatchRenderer::TransparentSorter::~TransparentSorter() */

void __thiscall
sys::gfx::GfxBatchRenderer::TransparentSorter::~TransparentSorter(TransparentSorter *this)

{
  void *pvVar1;
  int *piVar2;
  int iVar3;
  void *pvVar4;
  void *pvVar5;
  void *pvVar6;
  uint uVar7;
  
  iVar3 = *(int *)(this + 0x30);
  if ((uint)(*(int *)(this + 0x34) - iVar3) >> 2 != 0) {
    uVar7 = 0;
    do {
                    /* try { // try from 00102aca to 00102ace has its CatchHandler @ 00102d8f */
      VBO_Pool::Release((VBO_Pool *)vbopool,*(VBO_Instance **)(iVar3 + uVar7 * 4));
      uVar7 = uVar7 + 1;
      iVar3 = *(int *)(this + 0x30);
    } while (uVar7 < (uint)(*(int *)(this + 0x34) - iVar3 >> 2));
  }
  if (*(void **)(this + 0x50) != (void *)0x0) {
    operator_delete(*(void **)(this + 0x50));
  }
  if (*(void **)(this + 0x40) != (void *)0x0) {
    operator_delete(*(void **)(this + 0x40));
  }
  if (*(void **)(this + 0x30) != (void *)0x0) {
    operator_delete(*(void **)(this + 0x30));
  }
                    /* try { // try from 00102b28 to 00102b2c has its CatchHandler @ 00102d63 */
  IceCore::RadixSort::~RadixSort((RadixSort *)(this + 0x18));
  pvVar4 = *(void **)(this + 0x10);
  pvVar1 = *(void **)(this + 0xc);
  if (pvVar4 == pvVar1) goto LAB_00102d02;
  piVar2 = *(int **)((int)pvVar1 + 8);
  if (piVar2 != (int *)0x0) {
    iVar3 = piVar2[1];
    piVar2[1] = iVar3 + -1;
    if (iVar3 + -1 == 0) {
                    /* try { // try from 00102d45 to 00102d57 has its CatchHandler @ 00102df2 */
      (**(code **)(*piVar2 + 4))(piVar2);
    }
    *(int *)((int)pvVar1 + 8) = 0;
  }
  piVar2 = *(int **)((int)pvVar1 + 4);
  if (piVar2 != (int *)0x0) {
    iVar3 = piVar2[1];
    piVar2[1] = iVar3 + -1;
    if (iVar3 + -1 == 0) {
      (**(code **)(*piVar2 + 4))(piVar2);
    }
    *(int *)((int)pvVar1 + 4) = 0;
  }
  pvVar5 = (void *)((int)pvVar1 + 0xb4);
  if (pvVar4 != pvVar5) {
    pvVar6 = pvVar5;
    if (((uint)((int)pvVar4 + (-0xb4 - (int)pvVar1)) >> 2 & 1) != 0) {
      piVar2 = *(int **)((int)pvVar1 + 0xbc);
      if (piVar2 != (int *)0x0) {
        iVar3 = piVar2[1];
        piVar2[1] = iVar3 + -1;
        if (iVar3 + -1 == 0) {
          (**(code **)(*piVar2 + 4))(piVar2);
        }
        *(undefined4 *)((int)pvVar1 + 0xbc) = 0;
      }
      piVar2 = *(int **)((int)pvVar1 + 0xb8);
      if (piVar2 == (int *)0x0) goto LAB_00102ceb;
      iVar3 = piVar2[1];
      piVar2[1] = iVar3 + -1;
      if (iVar3 + -1 == 0) {
                    /* try { // try from 00102c15 to 00102c17 has its CatchHandler @ 00102ddb */
        (**(code **)(*piVar2 + 4))(piVar2);
      }
      pvVar6 = (void *)((int)pvVar1 + 0x168);
      *(undefined4 *)((int)pvVar1 + 0xb8) = 0;
      if (pvVar4 == pvVar6) goto LAB_00102cfb;
    }
    do {
      piVar2 = *(int **)((int)pvVar6 + 8);
      if (piVar2 != (int *)0x0) {
        iVar3 = piVar2[1];
        piVar2[1] = iVar3 + -1;
        if (iVar3 + -1 == 0) {
                    /* try { // try from 00102c5d to 00102c5f has its CatchHandler @ 00102df2 */
          (**(code **)(*piVar2 + 4))(piVar2);
        }
        *(undefined4 *)((int)pvVar6 + 8) = 0;
      }
      piVar2 = *(int **)((int)pvVar6 + 4);
      if (piVar2 != (int *)0x0) {
        iVar3 = piVar2[1];
        piVar2[1] = iVar3 + -1;
        if (iVar3 + -1 == 0) {
                    /* try { // try from 00102c82 to 00102c84 has its CatchHandler @ 00102ddb */
          (**(code **)(*piVar2 + 4))(piVar2);
        }
        *(undefined4 *)((int)pvVar6 + 4) = 0;
      }
      pvVar5 = (void *)((int)pvVar6 + 0xb4);
      piVar2 = *(int **)((int)pvVar6 + 0xbc);
      if (piVar2 != (int *)0x0) {
        iVar3 = piVar2[1];
        piVar2[1] = iVar3 + -1;
        if (iVar3 + -1 == 0) {
                    /* try { // try from 00102cb6 to 00102cb8 has its CatchHandler @ 00102df2 */
          (**(code **)(*piVar2 + 4))(piVar2);
        }
        *(undefined4 *)((int)pvVar6 + 0xbc) = 0;
      }
      piVar2 = *(int **)((int)pvVar6 + 0xb8);
      if (piVar2 != (int *)0x0) {
        iVar3 = piVar2[1];
        piVar2[1] = iVar3 + -1;
        if (iVar3 + -1 == 0) {
                    /* try { // try from 00102cdc to 00102d37 has its CatchHandler @ 00102ddb */
          (**(code **)(*piVar2 + 4))(piVar2);
        }
        *(undefined4 *)((int)pvVar6 + 0xb8) = 0;
      }
LAB_00102ceb:
      pvVar6 = (void *)((int)pvVar5 + 0xb4);
    } while (pvVar4 != pvVar6);
  }
LAB_00102cfb:
  pvVar4 = *(void **)(this + 0xc);
LAB_00102d02:
  if (pvVar4 != (void *)0x0) {
    operator_delete(pvVar4);
  }
  if (*(void **)this != (void *)0x0) {
    operator_delete(*(void **)this);
  }
  return;
}



/* 0x000f2e10 sys::gfx::GfxBatchRenderer::~GfxBatchRenderer */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::gfx::GfxBatchRenderer::~GfxBatchRenderer() */

void __thiscall sys::gfx::GfxBatchRenderer::~GfxBatchRenderer(GfxBatchRenderer *this)

{
  *(undefined ***)this = &PTR__GfxBatchRenderer_0033d950;
                    /* try { // try from 00102e36 to 00102e3a has its CatchHandler @ 00102e4d */
  TransparentSorter::~TransparentSorter((TransparentSorter *)(this + 8));
  *(undefined ***)this = &PTR__RefObj_0033d168;
  return;
}



/* 0x000f2e60 sys::gfx::GfxBatchRenderer::~GfxBatchRenderer */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::gfx::GfxBatchRenderer::~GfxBatchRenderer() */

void __thiscall sys::gfx::GfxBatchRenderer::~GfxBatchRenderer(GfxBatchRenderer *this)

{
  *(undefined ***)this = &PTR__GfxBatchRenderer_0033d950;
                    /* try { // try from 00102e86 to 00102e8a has its CatchHandler @ 00102ea5 */
  TransparentSorter::~TransparentSorter((TransparentSorter *)(this + 8));
  *(undefined ***)this = &PTR__RefObj_0033d168;
  operator_delete(this);
  return;
}



/* 0x000f3e20 sys::gfx::GfxBatchRenderer::TransparentSorter::AddQuad */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Removing unreachable block (ram,0x00103eee) */
/* WARNING: Removing unreachable block (ram,0x00103efd) */
/* sys::gfx::GfxBatchRenderer::TransparentSorter::AddQuad(sys::gfx::GfxBatchRenderer::Material
   const&, float) */

int * __thiscall
sys::gfx::GfxBatchRenderer::TransparentSorter::AddQuad
          (TransparentSorter *this,Material *param_1,float param_2)

{
  Material MVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  void *__dest;
  int iVar6;
  uint uVar7;
  uint uVar8;
  void *__dest_00;
  undefined4 *puVar9;
  undefined4 *puVar10;
  size_t __n;
  size_t __n_00;
  byte bVar11;
  int *local_ec;
  undefined4 local_d0;
  int *local_cc;
  int *local_c8;
  undefined1 local_c4;
  undefined4 local_c0;
  undefined4 local_bc [36];
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 uStack_14;
  
  bVar11 = 0;
  uStack_14 = 0x103e29;
  if ((uint)(DAT_003448f0 - quadpool) >> 2 == 0) {
    local_ec = operator_new(4);
    *local_ec = 0;
  }
  else {
    local_ec = *(int **)(DAT_003448f0 + -4);
    DAT_003448f0 = DAT_003448f0 + -4;
  }
  puVar2 = *(undefined4 **)(this + 0x10);
  puVar9 = *(undefined4 **)(this + 0x14);
  *local_ec = ((int)puVar2 - *(int *)(this + 0xc) >> 2) * -0x5b05b05b;
  local_d0 = 0;
  local_cc = (int *)0x0;
  local_c8 = (int *)0x0;
  local_c4 = 1;
  local_c0 = 0;
  local_20 = 0;
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  if (puVar2 == puVar9) {
                    /* try { // try from 001041ee to 001041f2 has its CatchHandler @ 00104229 */
    std::
    vector<sys::gfx::GfxBatchRenderer::TransparentSorter::Item,std::allocator<sys::gfx::GfxBatchRenderer::TransparentSorter::Item>>
    ::_M_insert_aux((vector<sys::gfx::GfxBatchRenderer::TransparentSorter::Item,std::allocator<sys::gfx::GfxBatchRenderer::TransparentSorter::Item>>
                     *)(this + 0xc),puVar2,&local_d0);
  }
  else {
    if (puVar2 == (undefined4 *)0x0) {
      iVar6 = 0;
    }
    else {
      *puVar2 = 0;
      puVar2[1] = 0;
      puVar2[2] = 0;
      *(undefined1 *)(puVar2 + 3) = 1;
      puVar2[4] = 0;
      puVar9 = local_bc;
      puVar10 = puVar2 + 5;
      for (iVar6 = 0x24; iVar6 != 0; iVar6 = iVar6 + -1) {
        *puVar10 = *puVar9;
        puVar9 = puVar9 + (uint)bVar11 * -2 + 1;
        puVar10 = puVar10 + (uint)bVar11 * -2 + 1;
      }
      puVar2[0x29] = 0;
      puVar2[0x2a] = 0;
      puVar2[0x2c] = 0;
      puVar2[0x2b] = 0;
      iVar6 = *(int *)(this + 0x10);
    }
    *(int *)(this + 0x10) = iVar6 + 0xb4;
  }
  if (local_c8 != (int *)0x0) {
    iVar6 = local_c8[1];
    local_c8[1] = iVar6 + -1;
    if (iVar6 + -1 == 0) {
                    /* try { // try from 001040bd to 001040bf has its CatchHandler @ 00104213 */
      (**(code **)(*local_c8 + 4))(local_c8);
    }
    local_c8 = (int *)0x0;
  }
  if ((local_cc != (int *)0x0) && (iVar6 = local_cc[1], local_cc[1] = iVar6 + -1, iVar6 + -1 == 0))
  {
    (**(code **)(*local_cc + 4))(local_cc);
  }
  iVar6 = *(int *)(this + 0x10);
  piVar3 = *(int **)(iVar6 + -0xb0);
  *(int **)(iVar6 + -0xb4) = local_ec;
  if (piVar3 != (int *)0x0) {
    iVar4 = piVar3[1];
    piVar3[1] = iVar4 + -1;
    if (iVar4 + -1 == 0) {
      (**(code **)(*piVar3 + 4))(piVar3);
    }
    *(undefined4 *)(iVar6 + -0xb0) = 0;
  }
  iVar4 = *(int *)param_1;
  *(int *)(iVar6 + -0xb0) = iVar4;
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  piVar3 = *(int **)(iVar6 + -0xac);
  if (piVar3 != (int *)0x0) {
    iVar4 = piVar3[1];
    piVar3[1] = iVar4 + -1;
    if (iVar4 + -1 == 0) {
      (**(code **)(*piVar3 + 4))(piVar3);
    }
    *(undefined4 *)(iVar6 + -0xac) = 0;
  }
  iVar4 = *(int *)(param_1 + 4);
  *(int *)(iVar6 + -0xac) = iVar4;
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  MVar1 = param_1[8];
  *(undefined4 *)(iVar6 + -0xa4) = *(undefined4 *)(param_1 + 0xc);
  *(Material *)(iVar6 + -0xa8) = MVar1;
  uVar5 = GenerateSortValue(this,param_1,param_2);
  puVar9 = *(undefined4 **)(this + 4);
  if (puVar9 == *(undefined4 **)(this + 8)) {
    uVar8 = (int)puVar9 - *(int *)this >> 2;
    uVar7 = 4;
    if (uVar8 != 0) {
      uVar7 = 0xfffffffc;
      if ((uVar8 <= uVar8 * 2) && (uVar8 * 2 < 0x40000000)) {
        uVar7 = uVar8 * 8;
      }
    }
    __dest = operator_new(uVar7);
    puVar2 = (undefined4 *)((int)__dest + uVar8 * 4);
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = uVar5;
    }
    __n = 0;
    iVar6 = (int)puVar9 - (int)*(void **)this >> 2;
    if (iVar6 != 0) {
      __n = iVar6 * 4;
      memmove(__dest,*(void **)this,__n);
    }
    __n_00 = 0;
    __dest_00 = (void *)((int)__dest + __n + 4);
    iVar6 = *(int *)(this + 4) - (int)puVar9 >> 2;
    if (iVar6 != 0) {
      __n_00 = iVar6 * 4;
      memmove(__dest_00,puVar9,__n_00);
    }
    if (*(void **)this != (void *)0x0) {
      operator_delete(*(void **)this);
    }
    *(size_t *)(this + 4) = __n_00 + (int)__dest_00;
    *(void **)this = __dest;
    *(uint *)(this + 8) = uVar7 + (int)__dest;
  }
  else {
    if (puVar9 != (undefined4 *)0x0) {
      *puVar9 = uVar5;
    }
    *(undefined4 **)(this + 4) = puVar9 + 1;
  }
  return local_ec;
}



/* 0x000f4240 sys::gfx::GfxBatchRenderer::AddQuad */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::gfx::GfxBatchRenderer::AddQuad(sys::gfx::GfxBatchRenderer::Material const&, float) */

void __thiscall
sys::gfx::GfxBatchRenderer::AddQuad(GfxBatchRenderer *this,Material *param_1,float param_2)

{
  TransparentSorter::AddQuad((TransparentSorter *)(this + 8),param_1,param_2);
  return;
}



/* 0x000f4dc0 sys::gfx::GfxBatchRenderer::TransparentSorter::renderBatch */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::gfx::GfxBatchRenderer::TransparentSorter::renderBatch(sys::gfx::GfxBatchRenderer::TransparentSorter::Batch
   const&) */

void __thiscall
sys::gfx::GfxBatchRenderer::TransparentSorter::renderBatch(TransparentSorter *this,Batch *param_1)

{
  undefined2 uVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  byte bVar9;
  uint local_48;
  undefined4 *local_44;
  undefined4 *local_40;
  undefined4 local_34;
  undefined4 local_30;
  undefined1 local_2c;
  undefined1 local_2b;
  undefined1 local_2a;
  undefined1 local_29;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 uStack_14;
  
  bVar9 = 0;
  uStack_14 = 0x104dc9;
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
  iVar6 = *(int *)(param_1 + 8);
  local_40 = *(undefined4 **)(this + 0x40);
  iVar4 = *(int *)(this + 0x44) - (int)local_40 >> 3;
  if ((uint)(iVar4 * -0x55555555) < (uint)(iVar6 * 6)) {
    local_34 = 0;
    local_2c = 0;
    local_2b = 0;
    local_2a = 0;
    local_29 = 0;
    local_30 = 0;
    local_28 = 0;
    local_24 = 0;
    local_20 = 0;
    std::
    vector<sys::gfx::GfxBatchRenderer::Vertex,std::allocator<sys::gfx::GfxBatchRenderer::Vertex>>::
    _M_fill_insert((vector<sys::gfx::GfxBatchRenderer::Vertex,std::allocator<sys::gfx::GfxBatchRenderer::Vertex>>
                    *)(this + 0x40),*(int *)(this + 0x44),iVar6 * 6 + iVar4 * 0x55555555,&local_34);
    iVar6 = *(int *)(param_1 + 8);
    local_40 = *(undefined4 **)(this + 0x40);
  }
  local_48 = 0;
  local_44 = local_40;
  if (iVar6 != 0) {
    do {
      uVar3 = 0x90;
      bVar2 = false;
      iVar6 = *(int *)(*(int *)param_1 + (local_48 + *(int *)(param_1 + 4)) * 4) * 0xb4 +
              *(int *)(this + 0xc);
      puVar8 = (undefined4 *)(iVar6 + 0x14);
      if (((uint)local_44 & 1) == 0) {
        puVar7 = local_44;
        if (((uint)local_44 & 2) != 0) goto LAB_00104f10;
      }
      else {
        puVar7 = (undefined4 *)((int)local_44 + 1);
        puVar8 = (undefined4 *)(iVar6 + 0x15);
        *(undefined1 *)local_44 = *(undefined1 *)(iVar6 + 0x14);
        uVar3 = 0x8f;
        bVar2 = true;
        if (((uint)puVar7 & 2) != 0) {
LAB_00104f10:
          uVar1 = *(undefined2 *)puVar8;
          uVar3 = uVar3 - 2;
          puVar8 = (undefined4 *)((int)puVar8 + 2);
          *(undefined2 *)puVar7 = uVar1;
          puVar7 = (undefined4 *)((int)puVar7 + 2);
        }
      }
      for (uVar5 = uVar3 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
        *puVar7 = *puVar8;
        puVar8 = puVar8 + (uint)bVar9 * -2 + 1;
        puVar7 = puVar7 + (uint)bVar9 * -2 + 1;
      }
      iVar6 = 0;
      if ((uVar3 & 2) != 0) {
        iVar6 = 2;
        *(undefined2 *)puVar7 = *(undefined2 *)puVar8;
      }
      if (bVar2) {
        *(undefined1 *)((int)puVar7 + iVar6) = *(undefined1 *)((int)puVar8 + iVar6);
      }
      local_48 = local_48 + 1;
      local_44 = local_44 + 0x24;
    } while (local_48 < *(uint *)(param_1 + 8));
  }
  glVertexPointer(3,0x1406,0x18,local_40 + 3);
  glTexCoordPointer(2,0x1406,0x18,local_40);
  glColorPointer(4,0x1401,0x18,local_40 + 2);
  glDrawArrays(4,0,*(int *)(param_1 + 8) * 6);
  return;
}



/* 0x000f5070 sys::gfx::GfxBatchRenderer::TransparentSorter::renderBumpMapBatch */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::gfx::GfxBatchRenderer::TransparentSorter::renderBumpMapBatch(sys::gfx::GfxBatchRenderer::TransparentSorter::Batch
   const&) */

void __thiscall
sys::gfx::GfxBatchRenderer::TransparentSorter::renderBumpMapBatch
          (TransparentSorter *this,Batch *param_1)

{
  int iVar1;
  uint uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int local_38;
  undefined4 local_34;
  undefined4 local_30;
  int *local_2c;
  int *local_28;
  Batch local_24;
  undefined4 local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0x105079;
  local_2c = *(int **)(param_1 + 0xc);
  iVar1 = *(int *)param_1;
  local_34 = *(undefined4 *)(param_1 + 4);
  local_30 = *(undefined4 *)(param_1 + 8);
  if (local_2c != (int *)0x0) {
    local_2c[1] = local_2c[1] + 1;
  }
  local_28 = *(int **)(param_1 + 0x10);
  if (local_28 != (int *)0x0) {
    local_28[1] = local_28[1] + 1;
  }
  fVar4 = GfxLight::_ambient * 255.0;
  fVar5 = DAT_0034490c * 255.0;
  fVar3 = DAT_00344910 * 255.0;
  local_24 = param_1[0x14];
  local_20 = 0;
  local_38 = iVar1;
  if (*(int *)(param_1 + 8) != 0) {
    uVar2 = 0;
    while( true ) {
                    /* try { // try from 0010517a to 00105196 has its CatchHandler @ 00105283 */
      SetQuadColor(this,*(Quad **)(*(int *)(iVar1 + (*(int *)(param_1 + 4) + uVar2) * 4) * 0xb4 +
                                  *(int *)(this + 0xc)),(uchar)(int)(fVar4 + 0.5),
                   (uchar)(int)(fVar5 + 0.5),(uchar)(int)(fVar3 + 0.5),0xff);
      uVar2 = uVar2 + 1;
      if (*(uint *)(param_1 + 8) <= uVar2) break;
      iVar1 = *(int *)param_1;
    }
  }
  renderBatch(this,(Batch *)&local_38);
  if (local_28 != (int *)0x0) {
    iVar1 = local_28[1];
    local_28[1] = iVar1 + -1;
    if (iVar1 + -1 == 0) {
                    /* try { // try from 00105265 to 00105267 has its CatchHandler @ 0010526d */
      (**(code **)(*local_28 + 4))(local_28);
    }
    local_28 = (int *)0x0;
  }
  if ((local_2c != (int *)0x0) && (iVar1 = local_2c[1], local_2c[1] = iVar1 + -1, iVar1 + -1 == 0))
  {
    (**(code **)(*local_2c + 4))(local_2c);
  }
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



/* 0x000f52a0 sys::gfx::GfxBatchRenderer::TransparentSorter::renderLightBatch */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Removing unreachable block (ram,0x001057b3) */
/* WARNING: Removing unreachable block (ram,0x001057c0) */
/* WARNING: Removing unreachable block (ram,0x001057c8) */
/* WARNING: Removing unreachable block (ram,0x001057d8) */
/* WARNING: Removing unreachable block (ram,0x001057e5) */
/* sys::gfx::GfxBatchRenderer::TransparentSorter::renderLightBatch(sys::gfx::GfxBatchRenderer::TransparentSorter::Batch
   const&) */

void __thiscall
sys::gfx::GfxBatchRenderer::TransparentSorter::renderLightBatch
          (TransparentSorter *this,Batch *param_1)

{
  undefined4 uVar1;
  int iVar2;
  longdouble lVar3;
  float fVar4;
  float fVar5;
  undefined4 local_ac;
  float local_a8;
  undefined1 local_a4;
  undefined1 local_a3;
  undefined1 local_a2;
  undefined1 local_a1;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  float local_94;
  float local_90;
  undefined4 local_8c;
  float local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  float local_6c;
  undefined4 local_68;
  float local_64;
  float local_60;
  undefined4 local_5c;
  float local_58;
  undefined4 local_54;
  undefined4 local_50;
  float local_4c;
  undefined4 local_48;
  undefined1 local_44;
  undefined1 local_43;
  undefined1 local_42;
  undefined1 local_41;
  float local_40;
  float local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  float local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  
  local_10 = 0x1052a8;
  if ((this[0x4d] != (TransparentSorter)0x0) &&
     (((GfxLight::_ambient != 1.0 || (DAT_0034490c != 1.0)) || (DAT_00344910 != 1.0)))) {
    glViewport(0,0,*(undefined4 *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x98),
               *(undefined4 *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x9c));
    glBindFramebufferOES(0x8d40,*(undefined4 *)(this + 0x5c));
    glClearColor(GfxLight::_ambient,DAT_0034490c,DAT_00344910,0x3f800000);
    glClear(0x4000);
    glMatrixMode(0x1700);
    glPushMatrix();
    glLoadIdentity();
    iVar2 = EngineBase::GetPlatform
                      ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4));
    if ((iVar2 == 1) ||
       (iVar2 = EngineBase::GetPlatform
                          ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4)),
       iVar2 == 4)) {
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
    uVar1 = *(undefined4 *)
             (*(int *)(*(int *)param_1 + -4 + (*(int *)(param_1 + 4) + *(int *)(param_1 + 8)) * 4) *
              0xb4 + *(int *)(this + 0xc) + 0x28);
    iVar2 = *(int *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x90);
    lVar3 = (longdouble)
            EngineBase::AutoHighResScale
                      ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4));
    fVar5 = (float)lVar3 * (float)iVar2;
    iVar2 = *(int *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x94);
    lVar3 = (longdouble)
            EngineBase::AutoHighResScale
                      ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4));
    fVar4 = (float)lVar3 * (float)iVar2;
    iVar2 = EngineBase::GetPlatform
                      ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4));
    if ((iVar2 == 1) ||
       (iVar2 = EngineBase::GetPlatform
                          ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4)),
       iVar2 == 4)) {
      local_a8 = (float)*(int *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x94) *
                 0.0009765625;
      local_94 = (float)*(int *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x90) *
                 0.0009765625;
    }
    else {
      local_94 = 0.625;
      local_a8 = 0.9375;
    }
    local_1c = 0;
    local_18 = 0;
    local_14 = 0;
    local_10 = 0;
    local_ac = 0;
    local_a0 = 0;
    local_a4 = 0xff;
    local_a3 = 0xff;
    local_a2 = 0xff;
    local_a1 = 0xff;
    local_9c = 0;
    local_8c = 0xffffffff;
    local_84 = 0;
    local_7c = 0;
    local_78 = 0;
    local_70 = 0;
    local_74 = 0xffffffff;
    local_5c = 0xffffffff;
    local_48 = 0;
    local_44 = 0xff;
    local_43 = 0xff;
    local_42 = 0xff;
    local_41 = 0xff;
    local_54 = 0;
    local_34 = 0;
    local_30 = 0;
    local_28 = 0;
    local_2c = 0xffffffff;
    local_98 = uVar1;
    local_90 = local_a8;
    local_88 = fVar5;
    local_80 = uVar1;
    local_6c = fVar4;
    local_68 = uVar1;
    local_64 = local_94;
    local_60 = local_a8;
    local_58 = fVar5;
    local_50 = uVar1;
    local_4c = local_94;
    local_40 = fVar5;
    local_3c = fVar4;
    local_38 = uVar1;
    local_24 = fVar4;
    local_20 = uVar1;
                    /* try { // try from 00105742 to 001057aa has its CatchHandler @ 00105845 */
    glVertexPointer(3,0x1406,0x18,&local_a0);
    glTexCoordPointer(2,0x1406,0x18,&local_ac);
    glColorPointer(4,0x1401,0x18,&local_a4);
    glDrawArrays(4,0,6);
  }
  return;
}



/* 0x000f5880 sys::gfx::GfxBatchRenderer::TransparentSorter::Render */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::gfx::GfxBatchRenderer::TransparentSorter::Render() */

void __thiscall sys::gfx::GfxBatchRenderer::TransparentSorter::Render(TransparentSorter *this)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint *local_38;
  uint local_34;
  int local_30;
  int *local_2c;
  int *local_28;
  undefined1 local_24;
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0x105889;
  if ((this[0x4d] != (TransparentSorter)0x0) && (*(int *)(this + 0x60) == 0)) {
    setupFBO(this);
  }
  uVar3 = *(int *)(this + 4) - *(int *)this >> 2;
  if (uVar3 != 0) {
    uVar5 = 0;
    IceCore::RadixSort::Sort((RadixSort *)(this + 0x18),*(int *)this,uVar3,1);
    puVar1 = *(uint **)(this + 0x1c);
    do {
      iVar2 = getBatchLength(this,puVar1,uVar5,uVar3);
      iVar4 = puVar1[uVar5] * 0xb4 + *(int *)(this + 0xc);
      local_2c = *(int **)(iVar4 + 4);
      if (local_2c != (int *)0x0) {
        local_2c[1] = local_2c[1] + 1;
      }
      local_28 = *(int **)(iVar4 + 8);
      if (local_28 != (int *)0x0) {
        local_28[1] = local_28[1] + 1;
      }
      local_20 = *(int *)(iVar4 + 0x10);
      local_24 = *(undefined1 *)(iVar4 + 0xc);
      local_38 = puVar1;
      local_34 = uVar5;
      local_30 = iVar2;
      if (local_20 == 2) {
        renderBumpMapBatch(this,(Batch *)&local_38);
      }
      else if (local_20 == 3) {
                    /* try { // try from 00105903 to 00105907 has its CatchHandler @ 00105a3b */
        renderLightBatch(this,(Batch *)&local_38);
      }
      else {
                    /* try { // try from 001059f2 to 00105a0f has its CatchHandler @ 00105a3b */
        renderBatch(this,(Batch *)&local_38);
      }
      uVar5 = uVar5 + iVar2;
      if (local_28 != (int *)0x0) {
        iVar2 = local_28[1];
        local_28[1] = iVar2 + -1;
        if (iVar2 + -1 == 0) {
                    /* try { // try from 00105926 to 00105928 has its CatchHandler @ 00105a25 */
          (**(code **)(*local_28 + 4))(local_28);
        }
        local_28 = (int *)0x0;
      }
      if ((local_2c != (int *)0x0) &&
         (iVar2 = local_2c[1], local_2c[1] = iVar2 + -1, iVar2 + -1 == 0)) {
        (**(code **)(*local_2c + 4))(local_2c);
      }
    } while (uVar5 < uVar3);
  }
  return;
}



/* 0x000f5a60 sys::gfx::GfxBatchRenderer::Render */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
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



/* 0x000f5b20 sys::gfx::GfxFontNumber::~GfxFontNumber */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::gfx::GfxFontNumber::~GfxFontNumber() */

void __thiscall sys::gfx::GfxFontNumber::~GfxFontNumber(GfxFontNumber *this)

{
  undefined4 *puVar1;
  GfxFontNumber *pGVar2;
  int iVar3;
  int *piVar4;
  GfxFontNumber *pGVar5;
  GfxFontNumber *pGVar6;
  void *pvVar7;
  undefined1 local_1d [9];
  undefined4 uStack_14;
  
  uStack_14 = 0x105b29;
  pGVar2 = this + 0x98;
  pGVar6 = *(GfxFontNumber **)(this + 0x98);
  *(undefined ***)this = &PTR__GfxFontNumber_0033d988;
  while (pGVar6 != pGVar2) {
    pvVar7 = *(void **)(this + 0x9c);
    piVar4 = *(int **)((int)pvVar7 + 8);
    if (piVar4 != (int *)0x0) {
                    /* try { // try from 00105b62 to 00105b64 has its CatchHandler @ 00105bc1 */
      (**(code **)(*piVar4 + 4))(piVar4);
      pvVar7 = *(void **)(this + 0x9c);
    }
    FUN_0026a6e0(pvVar7);
    operator_delete(pvVar7);
    pGVar6 = *(GfxFontNumber **)(this + 0x98);
  }
  puVar1 = (undefined4 *)(*(int *)(this + 0xa0) + -0xc);
  if (puVar1 != &DAT_0034a938) {
    LOCK();
    piVar4 = (int *)(*(int *)(this + 0xa0) + -4);
    iVar3 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      FUN_002a3b30(puVar1,local_1d);
    }
  }
  pGVar6 = *(GfxFontNumber **)(this + 0x98);
  if (*(GfxFontNumber **)(this + 0x98) != pGVar2) {
    while( true ) {
      pGVar5 = *(GfxFontNumber **)pGVar6;
      operator_delete(pGVar6);
      if (pGVar5 == pGVar2) break;
      pGVar6 = pGVar5;
    }
  }
  Gfx::~Gfx((Gfx *)this);
  return;
}



/* 0x000f5c40 sys::gfx::GfxFontNumber::~GfxFontNumber */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::gfx::GfxFontNumber::~GfxFontNumber() */

void __thiscall sys::gfx::GfxFontNumber::~GfxFontNumber(GfxFontNumber *this)

{
  ~GfxFontNumber(this);
  operator_delete(this);
  return;
}



/* 0x000f5c70 sys::gfx::GfxFontNumber::SetNumber */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::gfx::GfxFontNumber::SetNumber(int) */

void __thiscall sys::gfx::GfxFontNumber::SetNumber(GfxFontNumber *this,int param_1)

{
  GfxFontNumber *pGVar1;
  int *piVar2;
  int iVar3;
  GfxSprite *this_00;
  void *pvVar4;
  float fVar5;
  int local_38;
  undefined1 local_22;
  undefined1 local_21;
  int local_20 [3];
  undefined4 uStack_14;
  
  uStack_14 = 0x105c79;
  *(int *)(this + 0xa4) = param_1;
  pGVar1 = *(GfxFontNumber **)(this + 0x98);
  while (pGVar1 != this + 0x98) {
    pvVar4 = *(void **)(this + 0x9c);
    piVar2 = *(int **)((int)pvVar4 + 8);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))(piVar2);
      pvVar4 = *(void **)(this + 0x9c);
    }
    FUN_0026a6e0(pvVar4);
    operator_delete(pvVar4);
    pGVar1 = *(GfxFontNumber **)(this + 0x98);
  }
  local_38 = 0;
  do {
    FUN_002a5b70(local_20,&DAT_002ba850,&local_22);
                    /* try { // try from 00105d35 to 00105d39 has its CatchHandler @ 00105ec0 */
    this_00 = operator_new(0xe0);
                    /* try { // try from 00105d51 to 00105d55 has its CatchHandler @ 00105e95 */
    GfxSprite::GfxSprite(this_00,(string *)(this + 0xa0),(string *)local_20);
    if ((undefined4 *)(local_20[0] + -0xc) != &DAT_0034a938) {
      LOCK();
      piVar2 = (int *)(local_20[0] + -4);
      iVar3 = *piVar2;
      *piVar2 = *piVar2 + -1;
      UNLOCK();
      if (iVar3 < 1) {
        FUN_002a3b30((undefined4 *)(local_20[0] + -0xc),&local_21);
      }
    }
    (**(code **)(*(int *)this_00 + 8))
              (this_00,(*(float *)(this + 0x60) - (float)(*(int *)(this + 0xa8) * local_38)) -
                       (float)local_38,*(undefined4 *)(this + 100));
    iVar3 = *(int *)(this + 0xa8);
    this_00[0x4d] = (GfxSprite)0x1;
    *(float *)(this_00 + 0xa8) = (float)iVar3;
    fVar5 = (float)iVar3 /
            (float)(int)((float)*(int *)(this_00 + 0xa0) * *(float *)(this_00 + 0x90));
    GfxSprite::SetTextureCoords
              (this_00,(float)(param_1 % 10) * fVar5,0.0,(float)(param_1 % 10 + 1) * fVar5,1.0);
    local_38 = local_38 + 1;
    param_1 = param_1 / 10;
    pvVar4 = operator_new(0xc);
    if (pvVar4 != (void *)0xfffffff8) {
      *(GfxSprite **)((int)pvVar4 + 8) = this_00;
    }
    FUN_0026a6c0(pvVar4,this + 0x98);
  } while (0 < param_1);
  return;
}



/* 0x000f5ed0 sys::gfx::GfxFontNumber::GfxFontNumber */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::gfx::GfxFontNumber::GfxFontNumber(std::string const&, int, int) */

void __thiscall
sys::gfx::GfxFontNumber::GfxFontNumber(GfxFontNumber *this,string *param_1,int param_2,int param_3)

{
  Gfx::Gfx((Gfx *)this);
  *(GfxFontNumber **)(this + 0x98) = this + 0x98;
  *(GfxFontNumber **)(this + 0x9c) = this + 0x98;
  *(undefined ***)this = &PTR__GfxFontNumber_0033d988;
                    /* try { // try from 00105f1d to 00105f21 has its CatchHandler @ 00105f4f */
  FUN_002a50f0(this + 0xa0,param_1);
  *(int *)(this + 0xa8) = param_2;
  *(int *)(this + 0xac) = param_3;
                    /* try { // try from 00105f41 to 00105f45 has its CatchHandler @ 00105f6f */
  SetNumber(this,0);
  return;
}



/* 0x000f5fb0 sys::gfx::GfxLight::~GfxLight */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::gfx::GfxLight::~GfxLight() */

void __thiscall sys::gfx::GfxLight::~GfxLight(GfxLight *this)

{
  *(undefined ***)this = &PTR__GfxLight_0033d9e8;
                    /* try { // try from 00105fe3 to 00105fe7 has its CatchHandler @ 00105ff8 */
  GfxBatchRenderer::TransparentSorter::RemoveLight
            ((TransparentSorter *)
             (Singleton<sys::gfx::GfxManager>::_GetHiddenPtr()::_instance + 0xc),this);
  Gfx::~Gfx((Gfx *)this);
  return;
}



/* 0x000f6010 sys::gfx::GfxLight::~GfxLight */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::gfx::GfxLight::~GfxLight() */

void __thiscall sys::gfx::GfxLight::~GfxLight(GfxLight *this)

{
  ~GfxLight(this);
  operator_delete(this);
  return;
}



/* 0x000f6040 sys::gfx::GfxLight::GfxLight */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::gfx::GfxLight::GfxLight(sys::gfx::GfxLight::LightType) */

void __thiscall sys::gfx::GfxLight::GfxLight(GfxLight *this,undefined4 param_2)

{
  Gfx::Gfx((Gfx *)this);
  *(undefined ***)this = &PTR__GfxLight_0033d9e8;
  *(undefined4 *)(this + 0x98) = 0;
  *(undefined4 *)(this + 0x9c) = 0;
  *(undefined4 *)(this + 0xa0) = 0;
  *(undefined4 *)(this + 0xa4) = 0;
  *(undefined4 *)(this + 0xac) = 0xbf800000;
  *(undefined4 *)(this + 0xb0) = 0x43480000;
  *(undefined4 *)(this + 0xb4) = param_2;
  this[0xb8] = (GfxLight)0x1;
  *(undefined4 *)(this + 0xa8) = 0;
                    /* try { // try from 001060cb to 001060cf has its CatchHandler @ 001060d8 */
  GfxBatchRenderer::TransparentSorter::AddLight
            ((TransparentSorter *)
             (Singleton<sys::gfx::GfxManager>::_GetHiddenPtr()::_instance + 0xc),this);
  return;
}



/* 0x000f60f0 sys::gfx::GfxManager::Render */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::gfx::GfxManager::Render() */

void __thiscall sys::gfx::GfxManager::Render(GfxManager *this)

{
  GfxManager *pGVar1;
  
  for (pGVar1 = *(GfxManager **)(this + 0x74); pGVar1 != this + 0x74;
      pGVar1 = *(GfxManager **)pGVar1) {
    (**(code **)(**(int **)(pGVar1 + 8) + 0x30))(*(int **)(pGVar1 + 8));
  }
  GfxBatchRenderer::Render((GfxBatchRenderer *)(this + 4));
  return;
}



/* 0x000f6150 sys::gfx::GfxManager::Add */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::gfx::GfxManager::Add(sys::gfx::Gfx*) */

void __thiscall sys::gfx::GfxManager::Add(GfxManager *this,Gfx *param_1)

{
  void *pvVar1;
  
  pvVar1 = operator_new(0xc);
  if (pvVar1 != (void *)0xfffffff8) {
    *(Gfx **)((int)pvVar1 + 8) = param_1;
  }
  FUN_0026a6c0(pvVar1,this + 0x74);
  return;
}



/* 0x000f61a0 sys::gfx::GfxManager::Remove */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::gfx::GfxManager::Remove(sys::gfx::Gfx*) */

void __thiscall sys::gfx::GfxManager::Remove(GfxManager *this,Gfx *param_1)

{
  GfxManager *pGVar1;
  Gfx *pGVar2;
  GfxManager *pGVar3;
  GfxManager *pGVar4;
  GfxManager *pGVar5;
  GfxManager *local_24;
  
  pGVar2 = param_1;
  pGVar4 = this + 0x74;
  if (*(GfxManager **)(this + 0x74) != pGVar4) {
    pGVar5 = *(GfxManager **)(this + 0x74);
    local_24 = pGVar4;
    while( true ) {
      pGVar1 = *(GfxManager **)pGVar5;
      pGVar3 = local_24;
      if ((*(Gfx **)(pGVar5 + 8) == pGVar2) &&
         (pGVar3 = pGVar5, (GfxManager *)&param_1 != pGVar5 + 8)) {
        FUN_0026a6e0(pGVar5);
        operator_delete(pGVar5);
        pGVar3 = local_24;
      }
      local_24 = pGVar3;
      if (pGVar4 == pGVar1) break;
      pGVar5 = pGVar1;
    }
    if (pGVar4 != local_24) {
      FUN_0026a6e0(local_24);
      operator_delete(local_24);
    }
  }
  return;
}



/* 0x000f6240 sys::gfx::GfxSprite::Render */

/* sys::gfx::GfxSprite::Render() */

void sys::gfx::GfxSprite::Render(void)

{
  return;
}



/* 0x000f6250 sys::gfx::GfxSprite::SetTextureCoords */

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



/* 0x000f62d0 sys::gfx::GfxSprite::SetMask */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::gfx::GfxSprite::SetMask(int, int, int, int) */

void __thiscall
sys::gfx::GfxSprite::SetMask(GfxSprite *this,int param_1,int param_2,int param_3,int param_4)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  iVar2 = *(int *)(this + 0x98);
  *(float *)(this + 0xac) = (float)param_4;
  cVar1 = *(char *)(iVar2 + 0x10);
  uVar3 = *(uint *)(iVar2 + 0x1c);
  *(float *)(this + 0xa8) = (float)param_3;
  if (cVar1 == '\0') {
    fVar4 = (float)(uVar3 >> 0x10) * 65536.0 + (float)(uVar3 & 0xffff);
    fVar6 = (float)(*(uint *)(iVar2 + 0x20) >> 0x10) * 65536.0 +
            (float)(*(uint *)(iVar2 + 0x20) & 0xffff);
    fVar5 = (float)(param_3 + param_1) / fVar4;
  }
  else {
    fVar4 = (float)(uVar3 >> 1);
    fVar5 = (float)(param_3 + param_1) / fVar4;
    fVar6 = (float)(*(uint *)(iVar2 + 0x20) >> 1);
  }
  SetTextureCoords(this,(float)param_1 / fVar4,(float)param_2 / fVar6,fVar5,
                   (float)(param_2 + param_4) / fVar6);
  this[0x4d] = (GfxSprite)0x1;
  return;
}



/* 0x000f63d0 sys::gfx::GfxSprite::setBlendMode */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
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



/* 0x000f6430 sys::gfx::GfxSprite::playAnim */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::gfx::GfxSprite::playAnim(unsigned int) */

void __thiscall sys::gfx::GfxSprite::playAnim(GfxSprite *this,uint param_1)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  if (*(int **)(this + 0xcc) != (int *)0x0) {
    *(uint *)(this + 0xd4) = param_1;
    *(undefined4 *)(this + 0xd8) = 0;
    iVar3 = **(int **)(this + 0xcc);
    iVar4 = *(int *)(this + 0x98);
    *(undefined4 *)(this + 0xd0) = 0;
    iVar3 = *(int *)(param_1 * 0x10 + iVar3 + 4);
    uVar5 = *(uint *)(iVar4 + 0x1c);
    if (*(char *)(iVar4 + 0x10) == '\0') {
      fVar1 = *(float *)(iVar3 + 8);
      fVar7 = (float)(uVar5 >> 0x10) * 65536.0 + (float)(uVar5 & 0xffff);
      fVar2 = *(float *)(iVar3 + 0xc);
      fVar8 = (float)(*(uint *)(iVar4 + 0x20) >> 0x10) * 65536.0 +
              (float)(*(uint *)(iVar4 + 0x20) & 0xffff);
      *(float *)(this + 0xb4) = *(float *)(iVar3 + 4) / fVar7;
      fVar6 = *(float *)(iVar3 + 0x10);
      *(float *)(this + 0xbc) = fVar2 / fVar7;
      *(float *)(this + 0xb8) = fVar1 / fVar8;
    }
    else {
      fVar8 = (float)(*(uint *)(iVar4 + 0x20) >> 1);
      fVar1 = *(float *)(iVar3 + 8);
      fVar2 = *(float *)(iVar3 + 0xc);
      *(float *)(this + 0xb4) = *(float *)(iVar3 + 4) / (float)(uVar5 >> 1);
      fVar6 = *(float *)(iVar3 + 0x10);
      *(float *)(this + 0xb8) = fVar1 / fVar8;
      *(float *)(this + 0xbc) = fVar2 / (float)(uVar5 >> 1);
    }
    this[0x4d] = (GfxSprite)0x1;
    this[0xdc] = (GfxSprite)0x1;
    *(float *)(this + 0xc0) = fVar6 / fVar8;
  }
  return;
}



/* 0x000f6560 sys::gfx::GfxSprite::animTick */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::gfx::GfxSprite::animTick(float) */

void __thiscall sys::gfx::GfxSprite::animTick(GfxSprite *this,float param_1)

{
  float fVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  int local_18;
  
  piVar2 = *(int **)(this + 0xcc);
  if (piVar2 != (int *)0x0) {
    iVar6 = *(int *)(this + 0xd8);
    piVar4 = (int *)(*(int *)(this + 0xd4) * 0x10 + *piVar2);
    iVar7 = piVar4[2];
    iVar5 = piVar4[1];
    if (iVar6 != (iVar7 - iVar5 >> 2) * -0x33333333) {
      fVar11 = param_1 + *(float *)(this + 0xd0);
      fVar8 = *(float *)(iVar5 + iVar6 * 0x14);
      *(float *)(this + 0xd0) = fVar11;
      if (fVar8 < fVar11) {
        while( true ) {
          iVar6 = iVar6 + 1;
          *(int *)(this + 0xd8) = iVar6;
          local_18 = iVar6 * 0x14;
          fVar11 = fVar11 - fVar8;
          if (iVar6 == (iVar7 - iVar5 >> 2) * -0x33333333) {
            if (*piVar4 == 0) {
              *(float *)(this + 0xd0) = fVar11;
              this[0xdc] = (GfxSprite)0x0;
              return;
            }
            *(undefined4 *)(this + 0xd8) = 0;
            iVar6 = 0;
            local_18 = 0;
          }
          iVar7 = *(int *)(this + 0x98);
          iVar5 = iVar5 + local_18;
          uVar3 = *(uint *)(iVar7 + 0x1c);
          if (*(char *)(iVar7 + 0x10) == '\0') {
            fVar8 = *(float *)(iVar5 + 8);
            fVar10 = (float)(uVar3 >> 0x10) * 65536.0 + (float)(uVar3 & 0xffff);
            fVar9 = (float)(*(uint *)(iVar7 + 0x20) >> 0x10) * 65536.0 +
                    (float)(*(uint *)(iVar7 + 0x20) & 0xffff);
            *(float *)(this + 0xb4) = *(float *)(iVar5 + 4) / fVar10;
            fVar1 = *(float *)(iVar5 + 0xc);
            *(float *)(this + 0xb8) = fVar8 / fVar9;
            fVar12 = *(float *)(iVar5 + 0x10);
            *(float *)(this + 0xbc) = fVar1 / fVar10;
          }
          else {
            fVar9 = (float)(*(uint *)(iVar7 + 0x20) >> 1);
            fVar8 = *(float *)(iVar5 + 8);
            fVar1 = *(float *)(iVar5 + 0xc);
            fVar12 = *(float *)(iVar5 + 0x10);
            *(float *)(this + 0xb4) = *(float *)(iVar5 + 4) / (float)(uVar3 >> 1);
            *(float *)(this + 0xb8) = fVar8 / fVar9;
            *(float *)(this + 0xbc) = fVar1 / (float)(uVar3 >> 1);
          }
          this[0x4d] = (GfxSprite)0x1;
          piVar4 = (int *)(*(int *)(this + 0xd4) * 0x10 + *piVar2);
          iVar5 = piVar4[1];
          fVar8 = *(float *)(iVar5 + local_18);
          *(float *)(this + 0xc0) = fVar12 / fVar9;
          if (fVar11 <= fVar8) break;
          iVar7 = piVar4[2];
        }
        *(float *)(this + 0xd0) = fVar11;
        return;
      }
    }
  }
  return;
}



/* 0x000f6760 sys::gfx::GfxSprite::GfxSprite */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::gfx::GfxSprite::GfxSprite(std::string const&, std::string const&) */

void __thiscall sys::gfx::GfxSprite::GfxSprite(GfxSprite *this,string *param_1,string *param_2)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int *local_24;
  int *local_20 [3];
  undefined4 uStack_14;
  
  uStack_14 = 0x10676b;
  Gfx::Gfx((Gfx *)this);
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
  *(undefined ***)this = &PTR__GfxSprite_0033da48;
                    /* try { // try from 00106808 to 0010688c has its CatchHandler @ 001069a3 */
  res::ResourceImage::Create((ResourceImage *)&local_24,param_1,false);
  piVar2 = *(int **)(this + 0x98);
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 + -1 == 0)) {
                    /* try { // try from 001068e5 to 001068e7 has its CatchHandler @ 001069a7 */
    (**(code **)(*piVar2 + 4))(piVar2);
  }
  *(int **)(this + 0x98) = local_24;
  if ((local_24 == (int *)0x0) || (local_24[1] != 0)) {
    iVar3 = *(int *)(*(int *)param_2 + -0xc);
  }
  else {
                    /* try { // try from 001068f5 to 00106959 has its CatchHandler @ 001069a3 */
    (**(code **)(*local_24 + 4))(local_24);
    iVar3 = *(int *)(*(int *)param_2 + -0xc);
  }
  if (iVar3 != 0) {
    res::ResourceImage::Create((ResourceImage *)local_20,param_2,false);
    piVar2 = *(int **)(this + 0x9c);
    if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 + -1 == 0)) {
                    /* try { // try from 00106965 to 00106967 has its CatchHandler @ 0010696a */
      (**(code **)(*piVar2 + 4))(piVar2);
    }
    *(int **)(this + 0x9c) = local_20[0];
    if ((local_20[0] != (int *)0x0) && (local_20[0][1] == 0)) {
      (**(code **)(*local_20[0] + 4))(local_20[0]);
    }
  }
  iVar3 = *(int *)(this + 0x98);
  uVar6 = *(uint *)(iVar3 + 0x18);
  if (*(char *)(iVar3 + 0x10) == '\0') {
    uVar4 = *(uint *)(iVar3 + 0x14);
    uVar5 = 1;
  }
  else {
    uVar4 = *(uint *)(iVar3 + 0x14);
    uVar5 = 2;
    uVar6 = uVar6 >> 1;
  }
  SetMask(this,0,0,uVar4 / uVar5,uVar6);
  iVar3 = *(int *)(this + 0x98);
  *(uint *)(this + 0xa0) = *(uint *)(iVar3 + 0x14) / (2 - (*(char *)(iVar3 + 0x10) == '\0'));
  uVar6 = *(uint *)(iVar3 + 0x18);
  cVar1 = *(char *)(iVar3 + 0x10);
  this[0x4d] = (GfxSprite)0x1;
  *(uint *)(this + 0xa4) = uVar6 / (2 - (cVar1 == '\0'));
  return;
}



/* 0x000f69c0 sys::gfx::GfxSprite::~GfxSprite */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::gfx::GfxSprite::~GfxSprite() */

void __thiscall sys::gfx::GfxSprite::~GfxSprite(GfxSprite *this)

{
  int *piVar1;
  void *pvVar2;
  int iVar3;
  void *pvVar4;
  uint uVar5;
  void *pvVar6;
  
  *(undefined ***)this = &PTR__GfxSprite_0033da48;
  if (*(Quad **)(this + 200) != (Quad *)0x0) {
                    /* try { // try from 001069fe to 00106a02 has its CatchHandler @ 00106c43 */
    GfxBatchRenderer::RemoveQuad
              ((GfxBatchRenderer *)(Singleton<sys::gfx::GfxManager>::_GetHiddenPtr()::_instance + 4)
               ,*(Quad **)(this + 200));
    *(undefined4 *)(this + 200) = 0;
  }
  piVar1 = *(int **)(this + 0xcc);
  if (piVar1 == (int *)0x0) goto LAB_00106bae;
  pvVar4 = (void *)piVar1[1];
  pvVar2 = (void *)*piVar1;
  if (pvVar4 != pvVar2) {
    uVar5 = (uint)((int)pvVar4 + (-0x10 - (int)pvVar2)) >> 4 & 7;
    if (*(void **)((int)pvVar2 + 4) != (void *)0x0) {
      operator_delete(*(void **)((int)pvVar2 + 4));
    }
    pvVar6 = (void *)((int)pvVar2 + 0x10);
    if (pvVar4 != pvVar6) {
      if (uVar5 != 0) {
        if (uVar5 != 1) {
          if (uVar5 != 2) {
            if (uVar5 != 3) {
              if (uVar5 != 4) {
                if (uVar5 != 5) {
                  if (uVar5 != 6) {
                    if (*(void **)((int)pvVar2 + 0x14) != (void *)0x0) {
                      operator_delete(*(void **)((int)pvVar2 + 0x14));
                    }
                    pvVar6 = (void *)((int)pvVar2 + 0x20);
                  }
                  if (*(void **)((int)pvVar6 + 4) != (void *)0x0) {
                    operator_delete(*(void **)((int)pvVar6 + 4));
                  }
                  pvVar6 = (void *)((int)pvVar6 + 0x10);
                }
                if (*(void **)((int)pvVar6 + 4) != (void *)0x0) {
                  operator_delete(*(void **)((int)pvVar6 + 4));
                }
                pvVar6 = (void *)((int)pvVar6 + 0x10);
              }
              if (*(void **)((int)pvVar6 + 4) != (void *)0x0) {
                operator_delete(*(void **)((int)pvVar6 + 4));
              }
              pvVar6 = (void *)((int)pvVar6 + 0x10);
            }
            if (*(void **)((int)pvVar6 + 4) != (void *)0x0) {
              operator_delete(*(void **)((int)pvVar6 + 4));
            }
            pvVar6 = (void *)((int)pvVar6 + 0x10);
          }
          if (*(void **)((int)pvVar6 + 4) != (void *)0x0) {
            operator_delete(*(void **)((int)pvVar6 + 4));
          }
          pvVar6 = (void *)((int)pvVar6 + 0x10);
        }
        if (*(void **)((int)pvVar6 + 4) != (void *)0x0) {
          operator_delete(*(void **)((int)pvVar6 + 4));
        }
        pvVar6 = (void *)((int)pvVar6 + 0x10);
        if (pvVar4 == pvVar6) goto LAB_00106b97;
      }
      do {
        if (*(void **)((int)pvVar6 + 4) != (void *)0x0) {
          operator_delete(*(void **)((int)pvVar6 + 4));
        }
        if (*(void **)((int)pvVar6 + 0x14) != (void *)0x0) {
          operator_delete(*(void **)((int)pvVar6 + 0x14));
        }
        if (*(void **)((int)pvVar6 + 0x24) != (void *)0x0) {
          operator_delete(*(void **)((int)pvVar6 + 0x24));
        }
        if (*(void **)((int)pvVar6 + 0x34) != (void *)0x0) {
          operator_delete(*(void **)((int)pvVar6 + 0x34));
        }
        if (*(void **)((int)pvVar6 + 0x44) != (void *)0x0) {
          operator_delete(*(void **)((int)pvVar6 + 0x44));
        }
        if (*(void **)((int)pvVar6 + 0x54) != (void *)0x0) {
          operator_delete(*(void **)((int)pvVar6 + 0x54));
        }
        if (*(void **)((int)pvVar6 + 100) != (void *)0x0) {
          operator_delete(*(void **)((int)pvVar6 + 100));
        }
        if (*(void **)((int)pvVar6 + 0x74) != (void *)0x0) {
          operator_delete(*(void **)((int)pvVar6 + 0x74));
        }
        pvVar6 = (void *)((int)pvVar6 + 0x80);
      } while (pvVar4 != pvVar6);
    }
LAB_00106b97:
    pvVar4 = (void *)*piVar1;
  }
  if (pvVar4 != (void *)0x0) {
    operator_delete(pvVar4);
  }
  operator_delete(piVar1);
LAB_00106bae:
  piVar1 = *(int **)(this + 0x9c);
  if (piVar1 != (int *)0x0) {
    iVar3 = piVar1[1];
    piVar1[1] = iVar3 + -1;
    if (iVar3 + -1 == 0) {
                    /* try { // try from 00106c0e to 00106c10 has its CatchHandler @ 00106c63 */
      (**(code **)(*piVar1 + 4))(piVar1);
    }
    *(undefined4 *)(this + 0x9c) = 0;
  }
  piVar1 = *(int **)(this + 0x98);
  if (piVar1 != (int *)0x0) {
    iVar3 = piVar1[1];
    piVar1[1] = iVar3 + -1;
    if (iVar3 + -1 == 0) {
                    /* try { // try from 00106c1e to 00106c20 has its CatchHandler @ 00106c31 */
      (**(code **)(*piVar1 + 4))(piVar1);
    }
    *(undefined4 *)(this + 0x98) = 0;
  }
  Gfx::~Gfx((Gfx *)this);
  return;
}



/* 0x000f6c70 sys::gfx::GfxSprite::~GfxSprite */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::gfx::GfxSprite::~GfxSprite() */

void __thiscall sys::gfx::GfxSprite::~GfxSprite(GfxSprite *this)

{
  ~GfxSprite(this);
  operator_delete(this);
  return;
}



/* 0x000f97a0 sys::gfx::GfxSprite::loadAnim */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::gfx::GfxSprite::loadAnim(std::string const&) */

void __thiscall sys::gfx::GfxSprite::loadAnim(GfxSprite *this,string *param_1)

{
  int iVar1;
  int *piVar2;
  void *pvVar3;
  vector<SpriteAnim,std::allocator<SpriteAnim>> *pvVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  void *pvVar8;
  uchar *puVar9;
  int iVar10;
  void *pvVar11;
  uint local_54;
  uint local_4c;
  uint local_48;
  undefined **local_44 [5];
  undefined4 local_30;
  void *local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0x1097a9;
  piVar2 = *(int **)(this + 0xcc);
  if (piVar2 != (int *)0x0) {
    pvVar11 = (void *)piVar2[1];
    pvVar3 = (void *)*piVar2;
    if (pvVar11 != pvVar3) {
      uVar7 = (uint)((int)pvVar11 + (-0x10 - (int)pvVar3)) >> 4 & 7;
      if (*(void **)((int)pvVar3 + 4) != (void *)0x0) {
        operator_delete(*(void **)((int)pvVar3 + 4));
      }
      pvVar8 = (void *)((int)pvVar3 + 0x10);
      if (pvVar11 != pvVar8) {
        if (uVar7 != 0) {
          if (uVar7 != 1) {
            if (uVar7 != 2) {
              if (uVar7 != 3) {
                if (uVar7 != 4) {
                  if (uVar7 != 5) {
                    if (uVar7 != 6) {
                      if (*(void **)((int)pvVar3 + 0x14) != (void *)0x0) {
                        operator_delete(*(void **)((int)pvVar3 + 0x14));
                      }
                      pvVar8 = (void *)((int)pvVar3 + 0x20);
                    }
                    if (*(void **)((int)pvVar8 + 4) != (void *)0x0) {
                      operator_delete(*(void **)((int)pvVar8 + 4));
                    }
                    pvVar8 = (void *)((int)pvVar8 + 0x10);
                  }
                  if (*(void **)((int)pvVar8 + 4) != (void *)0x0) {
                    operator_delete(*(void **)((int)pvVar8 + 4));
                  }
                  pvVar8 = (void *)((int)pvVar8 + 0x10);
                }
                if (*(void **)((int)pvVar8 + 4) != (void *)0x0) {
                  operator_delete(*(void **)((int)pvVar8 + 4));
                }
                pvVar8 = (void *)((int)pvVar8 + 0x10);
              }
              if (*(void **)((int)pvVar8 + 4) != (void *)0x0) {
                operator_delete(*(void **)((int)pvVar8 + 4));
              }
              pvVar8 = (void *)((int)pvVar8 + 0x10);
            }
            if (*(void **)((int)pvVar8 + 4) != (void *)0x0) {
              operator_delete(*(void **)((int)pvVar8 + 4));
            }
            pvVar8 = (void *)((int)pvVar8 + 0x10);
          }
          if (*(void **)((int)pvVar8 + 4) != (void *)0x0) {
            operator_delete(*(void **)((int)pvVar8 + 4));
          }
          pvVar8 = (void *)((int)pvVar8 + 0x10);
          if (pvVar11 == pvVar8) goto LAB_00109938;
        }
        do {
          if (*(void **)((int)pvVar8 + 4) != (void *)0x0) {
            operator_delete(*(void **)((int)pvVar8 + 4));
          }
          if (*(void **)((int)pvVar8 + 0x14) != (void *)0x0) {
            operator_delete(*(void **)((int)pvVar8 + 0x14));
          }
          if (*(void **)((int)pvVar8 + 0x24) != (void *)0x0) {
            operator_delete(*(void **)((int)pvVar8 + 0x24));
          }
          if (*(void **)((int)pvVar8 + 0x34) != (void *)0x0) {
            operator_delete(*(void **)((int)pvVar8 + 0x34));
          }
          if (*(void **)((int)pvVar8 + 0x44) != (void *)0x0) {
            operator_delete(*(void **)((int)pvVar8 + 0x44));
          }
          if (*(void **)((int)pvVar8 + 0x54) != (void *)0x0) {
            operator_delete(*(void **)((int)pvVar8 + 0x54));
          }
          if (*(void **)((int)pvVar8 + 100) != (void *)0x0) {
            operator_delete(*(void **)((int)pvVar8 + 100));
          }
          if (*(void **)((int)pvVar8 + 0x74) != (void *)0x0) {
            operator_delete(*(void **)((int)pvVar8 + 0x74));
          }
          pvVar8 = (void *)((int)pvVar8 + 0x80);
        } while (pvVar11 != pvVar8);
      }
LAB_00109938:
      pvVar11 = (void *)*piVar2;
    }
    if (pvVar11 != (void *)0x0) {
      operator_delete(pvVar11);
    }
    operator_delete(piVar2);
  }
  *(undefined4 *)(this + 0xd0) = 0;
  *(undefined4 *)(this + 0xd4) = 0;
  puVar5 = operator_new(0xc);
  *puVar5 = 0;
  puVar5[1] = 0;
  puVar5[2] = 0;
  *(undefined4 **)(this + 0xcc) = puVar5;
  FS::ReaderFile::ReaderFile((ReaderFile *)local_44,*(char **)param_1);
  pvVar4 = *(vector<SpriteAnim,std::allocator<SpriteAnim>> **)(this + 0xcc);
                    /* try { // try from 001099c7 to 00109b0a has its CatchHandler @ 00109d23 */
  FS::ReaderBuffer::read((ReaderBuffer *)local_44,(uchar *)&local_4c,4);
  local_2c = (void *)0x0;
  local_28 = 0;
  local_24 = 0;
  iVar6 = *(int *)(pvVar4 + 4);
  local_30 = 0;
  uVar7 = iVar6 - *(int *)pvVar4 >> 4;
  if (uVar7 < local_4c) {
                    /* try { // try from 00109d1c to 00109d20 has its CatchHandler @ 00109d46 */
    std::vector<SpriteAnim,std::allocator<SpriteAnim>>::_M_fill_insert
              (pvVar4,iVar6,local_4c - uVar7,&local_30);
  }
  else {
    if (uVar7 <= local_4c) goto LAB_00109a0b;
    iVar1 = *(int *)pvVar4 + local_4c * 0x10;
    if (iVar1 != iVar6) {
      uVar7 = (iVar6 - iVar1) - 0x10U >> 4 & 7;
      if (*(void **)(iVar1 + 4) != (void *)0x0) {
        operator_delete(*(void **)(iVar1 + 4));
      }
      iVar10 = iVar1 + 0x10;
      if (iVar6 != iVar10) {
        if (uVar7 != 0) {
          if (uVar7 != 1) {
            if (uVar7 != 2) {
              if (uVar7 != 3) {
                if (uVar7 != 4) {
                  if (uVar7 != 5) {
                    if (uVar7 != 6) {
                      if (*(void **)(iVar1 + 0x14) != (void *)0x0) {
                        operator_delete(*(void **)(iVar1 + 0x14));
                      }
                      iVar10 = iVar1 + 0x20;
                    }
                    if (*(void **)(iVar10 + 4) != (void *)0x0) {
                      operator_delete(*(void **)(iVar10 + 4));
                    }
                    iVar10 = iVar10 + 0x10;
                  }
                  if (*(void **)(iVar10 + 4) != (void *)0x0) {
                    operator_delete(*(void **)(iVar10 + 4));
                  }
                  iVar10 = iVar10 + 0x10;
                }
                if (*(void **)(iVar10 + 4) != (void *)0x0) {
                  operator_delete(*(void **)(iVar10 + 4));
                }
                iVar10 = iVar10 + 0x10;
              }
              if (*(void **)(iVar10 + 4) != (void *)0x0) {
                operator_delete(*(void **)(iVar10 + 4));
              }
              iVar10 = iVar10 + 0x10;
            }
            if (*(void **)(iVar10 + 4) != (void *)0x0) {
              operator_delete(*(void **)(iVar10 + 4));
            }
            iVar10 = iVar10 + 0x10;
          }
          if (*(void **)(iVar10 + 4) != (void *)0x0) {
            operator_delete(*(void **)(iVar10 + 4));
          }
          iVar10 = iVar10 + 0x10;
          if (iVar6 == iVar10) goto LAB_00109ce3;
        }
        do {
          if (*(void **)(iVar10 + 4) != (void *)0x0) {
            operator_delete(*(void **)(iVar10 + 4));
          }
          if (*(void **)(iVar10 + 0x14) != (void *)0x0) {
            operator_delete(*(void **)(iVar10 + 0x14));
          }
          if (*(void **)(iVar10 + 0x24) != (void *)0x0) {
            operator_delete(*(void **)(iVar10 + 0x24));
          }
          if (*(void **)(iVar10 + 0x34) != (void *)0x0) {
            operator_delete(*(void **)(iVar10 + 0x34));
          }
          if (*(void **)(iVar10 + 0x44) != (void *)0x0) {
            operator_delete(*(void **)(iVar10 + 0x44));
          }
          if (*(void **)(iVar10 + 0x54) != (void *)0x0) {
            operator_delete(*(void **)(iVar10 + 0x54));
          }
          if (*(void **)(iVar10 + 100) != (void *)0x0) {
            operator_delete(*(void **)(iVar10 + 100));
          }
          if (*(void **)(iVar10 + 0x74) != (void *)0x0) {
            operator_delete(*(void **)(iVar10 + 0x74));
          }
          iVar10 = iVar10 + 0x80;
        } while (iVar6 != iVar10);
      }
    }
LAB_00109ce3:
    *(int *)(pvVar4 + 4) = iVar1;
  }
  if (local_2c != (void *)0x0) {
    operator_delete(local_2c);
  }
LAB_00109a0b:
  local_54 = 0;
  if (local_4c != 0) {
    do {
      puVar9 = (uchar *)(local_54 * 0x10 + *(int *)pvVar4);
      FS::ReaderBuffer::read((ReaderBuffer *)local_44,puVar9,4);
      FS::ReaderBuffer::read((ReaderBuffer *)local_44,(uchar *)&local_48,4);
      local_30 = 0;
      iVar6 = *(int *)(puVar9 + 8) - *(int *)(puVar9 + 4) >> 2;
      uVar7 = iVar6 * -0x33333333;
      local_2c = (void *)0x0;
      local_28 = 0;
      local_24 = 0;
      local_20 = 0;
      if (uVar7 < local_48) {
                    /* try { // try from 00109b60 to 00109b64 has its CatchHandler @ 00109d23 */
        std::vector<SpriteFrame,std::allocator<SpriteFrame>>::_M_fill_insert
                  ((vector<SpriteFrame,std::allocator<SpriteFrame>> *)(puVar9 + 4),
                   *(int *)(puVar9 + 8),local_48 + iVar6 * 0x33333333,&local_30);
      }
      else if (local_48 < uVar7) {
        *(uint *)(puVar9 + 8) = *(int *)(puVar9 + 4) + local_48 * 0x14;
      }
      iVar6 = 0;
      uVar7 = 0;
      if (local_48 != 0) {
        do {
          FS::ReaderBuffer::read
                    ((ReaderBuffer *)local_44,(uchar *)(*(int *)(puVar9 + 4) + iVar6),0x14);
          uVar7 = uVar7 + 1;
          iVar6 = iVar6 + 0x14;
        } while (uVar7 < local_48);
      }
      iVar6 = FS::ReaderBuffer::tell((ReaderBuffer *)local_44);
      FS::ReaderBuffer::seek((ReaderBuffer *)local_44,iVar6 + 3U & 0xfffffffc);
      local_54 = local_54 + 1;
    } while (local_54 < local_4c);
  }
  this[0x4d] = (GfxSprite)0x1;
  local_44[0] = &PTR__ReaderFile_0033cf68;
  FS::ReaderBuffer::~ReaderBuffer((ReaderBuffer *)local_44);
  return;
}



/* 0x000f9d70 sys::gfx::GfxSprite::ComputeWorldState */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::gfx::GfxSprite::ComputeWorldState() */

void __thiscall sys::gfx::GfxSprite::ComputeWorldState(GfxSprite *this)

{
  int iVar1;
  undefined4 uVar2;
  int **ppiVar3;
  int **ppiVar4;
  int *piVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  GfxSprite GVar13;
  GfxSprite GVar14;
  GfxSprite GVar15;
  GfxSprite GVar16;
  int *local_3c [2];
  int *local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  int *local_1c [2];
  undefined4 uStack_14;
  
  uStack_14 = 0x109d79;
  Gfx::ComputeWorldState((Gfx *)this);
  if ((this[0x7c] == (GfxSprite)0x0) || (this[0x7b] == (GfxSprite)0x0)) {
    if (*(Quad **)(this + 200) != (Quad *)0x0) {
      GfxBatchRenderer::RemoveQuad
                ((GfxBatchRenderer *)
                 (Singleton<sys::gfx::GfxManager>::_GetHiddenPtr()::_instance + 4),
                 *(Quad **)(this + 200));
      *(undefined4 *)(this + 200) = 0;
    }
    this[0x4d] = (GfxSprite)0x0;
    return;
  }
  if (*(int *)(this + 200) == 0) {
    local_3c[0] = *(int **)(this + 0x98);
    fVar8 = *(float *)(this + 0x8c);
    local_30 = *(float *)(this + 0xc4);
    if (local_3c[0] != (int *)0x0) {
      local_3c[0][1] = local_3c[0][1] + 1;
    }
    local_3c[1] = *(int **)(this + 0x9c);
    if (local_3c[1] != (int *)0x0) {
      local_3c[1][1] = local_3c[1][1] + 1;
    }
    local_34 = (int *)CONCAT31(local_34._1_3_,1);
                    /* try { // try from 0010a467 to 0010a46b has its CatchHandler @ 0010a4cb */
    uVar2 = GfxBatchRenderer::AddQuad
                      ((GfxBatchRenderer *)
                       (Singleton<sys::gfx::GfxManager>::_GetHiddenPtr()::_instance + 4),
                       (Material *)local_3c,fVar8);
    *(undefined4 *)(this + 200) = uVar2;
    if (local_3c[1] != (int *)0x0) {
      iVar1 = local_3c[1][1];
      local_3c[1][1] = iVar1 + -1;
      if (iVar1 + -1 == 0) {
                    /* try { // try from 0010a4c6 to 0010a4c8 has its CatchHandler @ 0010a4e1 */
        (**(code **)(*local_3c[1] + 4))(local_3c[1]);
      }
      local_3c[1] = (int *)0x0;
    }
    if ((local_3c[0] != (int *)0x0) &&
       (iVar1 = local_3c[0][1], local_3c[0][1] = iVar1 + -1, iVar1 + -1 == 0)) {
      (**(code **)(*local_3c[0] + 4))(local_3c[0]);
    }
  }
  iVar1 = Gfx::parent((Gfx *)this);
  if (iVar1 == 0) {
    fVar8 = *(float *)(this + 0x88);
    fVar7 = *(float *)(this + 0xa8) * 0.5 * *(float *)(this + 0x90);
    fVar6 = *(float *)(this + 0xac) * 0.5 * *(float *)(this + 0x94);
    fVar10 = cosf(fVar8);
    local_28 = sinf(fVar8);
    fVar8 = -local_28 * fVar6;
    fVar9 = fVar10 * fVar7;
    fVar10 = fVar10 * fVar6;
    fVar6 = fVar6 + *(float *)(this + 100);
    local_28 = local_28 * fVar7;
    fVar7 = fVar7 + *(float *)(this + 0x60);
    piVar5 = (int *)(fVar7 - (fVar8 + fVar9));
    local_3c[1] = (int *)(fVar6 - (fVar10 + local_28));
    local_34 = (int *)((fVar9 + fVar7) - fVar8);
    local_30 = (local_28 + fVar6) - fVar10;
    local_2c = (fVar8 - fVar9) + fVar7;
    local_20 = fVar6 + fVar10 + local_28;
    local_28 = (fVar10 + fVar6) - local_28;
    local_24 = fVar7 + fVar8 + fVar9;
    if (this[0x4c] != (GfxSprite)0x0) {
      fVar6 = *(float *)(this + 0x10) + *(float *)(this + 0xc);
      fVar8 = *(float *)(this + 0x20) + *(float *)(this + 0x1c);
      local_34 = (int *)(fVar6 * (float)local_34 + *(float *)(this + 0x18));
      piVar5 = (int *)((float)piVar5 * fVar6 + *(float *)(this + 0x18));
      local_3c[1] = (int *)((float)local_3c[1] * fVar8 + *(float *)(this + 0x28));
      local_2c = local_2c * fVar6 + *(float *)(this + 0x18);
      local_28 = local_28 * fVar8 + *(float *)(this + 0x28);
      local_30 = local_30 * fVar8 + *(float *)(this + 0x28);
      local_24 = fVar6 * local_24 + *(float *)(this + 0x18);
      local_20 = fVar8 * local_20 + *(float *)(this + 0x28);
      local_3c[0] = piVar5;
    }
    fVar8 = *(float *)(this + 0x8c);
    GVar16 = this[0x7b];
    GVar15 = this[0x7a];
    GVar14 = this[0x79];
    GVar13 = this[0x78];
    fVar6 = *(float *)(this + 0xc0);
    fVar7 = *(float *)(this + 0xbc);
    fVar10 = *(float *)(this + 0xb8);
    fVar9 = *(float *)(this + 0xb4);
  }
  else {
    fVar8 = *(float *)(this + 0x68);
    fVar6 = *(float *)(this + 0xa8) * 0.5 * *(float *)(this + 0x90);
    fVar7 = *(float *)(this + 0xac) * 0.5 * *(float *)(this + 0x94);
    fVar10 = cosf(fVar8);
    local_28 = sinf(fVar8);
    local_2c = -local_28 * fVar7;
    fVar8 = fVar6 * fVar10;
    fVar10 = fVar10 * fVar7;
    local_28 = local_28 * fVar6;
    local_24 = local_2c + fVar8;
    local_20 = fVar10 + local_28;
    piVar5 = (int *)-local_24;
    local_3c[1] = (int *)-local_20;
    local_30 = local_28 - fVar10;
    local_34 = (int *)(fVar8 - local_2c);
    local_28 = fVar10 - local_28;
    local_2c = local_2c - fVar8;
    local_3c[0] = piVar5;
    iVar1 = Gfx::parent((Gfx *)this);
    fVar8 = *(float *)(iVar1 + 0x88);
    ppiVar3 = local_3c;
    while( true ) {
      ppiVar4 = ppiVar3 + 2;
      fVar9 = (float)piVar5 + fVar6 + *(float *)(this + 0x60);
      fVar10 = fVar7 + (float)ppiVar3[1] + *(float *)(this + 100);
      fVar11 = cosf(fVar8);
      fVar12 = sinf(fVar8);
      *ppiVar3 = (int *)(fVar9 * fVar11 - fVar10 * fVar12);
      ppiVar3[1] = (int *)(fVar10 * fVar11 + fVar9 * fVar12);
      iVar1 = Gfx::parent((Gfx *)this);
      *ppiVar3 = (int *)((float)*ppiVar3 + *(float *)(iVar1 + 0x80));
      iVar1 = Gfx::parent((Gfx *)this);
      ppiVar3[1] = (int *)((float)ppiVar3[1] + *(float *)(iVar1 + 0x84));
      if (ppiVar4 == local_1c) break;
      piVar5 = *ppiVar4;
      ppiVar3 = ppiVar4;
    }
    fVar8 = *(float *)(this + 0x8c);
    GVar16 = this[0x7b];
    GVar15 = this[0x7a];
    GVar14 = this[0x79];
    GVar13 = this[0x78];
    fVar6 = *(float *)(this + 0xc0);
    fVar7 = *(float *)(this + 0xbc);
    fVar10 = *(float *)(this + 0xb8);
    fVar9 = *(float *)(this + 0xb4);
    piVar5 = local_3c[0];
  }
  GfxBatchRenderer::SetQuad
            ((GfxBatchRenderer *)(Singleton<sys::gfx::GfxManager>::_GetHiddenPtr()::_instance + 4),
             *(Quad **)(this + 200),(float)piVar5,(float)local_3c[1],(float)local_34,local_30,
             local_2c,local_28,local_24,local_20,fVar9,fVar10,fVar7,fVar6,(uchar)GVar13,
             (uchar)GVar14,(uchar)GVar15,(uchar)GVar16,fVar8);
  this[0x4d] = (GfxSprite)0x0;
  return;
}



/* 0x000fa500 sys::gfx::Text::Render */

/* sys::gfx::Text::Render() */

void sys::gfx::Text::Render(void)

{
  return;
}



/* 0x000fa510 sys::gfx::Text::Width */

/* sys::gfx::Text::Width() */

int __thiscall sys::gfx::Text::Width(Text *this)

{
  return (int)((float)*(int *)(this + 0x128) * *(float *)(this + 0x70));
}



/* 0x000fa530 sys::gfx::Text::Height */

/* sys::gfx::Text::Height() */

int __thiscall sys::gfx::Text::Height(Text *this)

{
  return (int)((float)*(int *)(this + 300) * *(float *)(this + 0x74));
}



/* 0x000fa550 sys::gfx::Text::Chunk::Chunk */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::gfx::Text::Chunk::Chunk(sys::gfx::Text::Format) */

void __thiscall sys::gfx::Text::Chunk::Chunk(Chunk *this,undefined4 param_2)

{
  undefined1 local_d;
  undefined4 uStack_c;
  
  uStack_c = 0x10a557;
  FUN_002a17c0(this,&DAT_002c5308,&local_d);
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 8) = param_2;
  return;
}



/* 0x000fa5b0 sys::gfx::Text::Chunk::writeChar */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::gfx::Text::Chunk::writeChar(sys::Ref<sys::gfx::ResourceFont>, unsigned int) */

void __thiscall sys::gfx::Text::Chunk::writeChar(Chunk *this,int *param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  undefined *puVar3;
  int iVar4;
  int iVar5;
  undefined4 local_30;
  int local_2c;
  int local_28;
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0x10a5b9;
  iVar2 = FT_Get_Char_Index(*(undefined4 *)(*param_2 + 0x10),param_3);
  iVar4 = *param_2;
  if (((*(char *)(iVar4 + 0x18) != '\0') && (*(int *)(this + 0x14) != 0)) && (iVar2 != 0)) {
    FT_Get_Kerning(*(undefined4 *)(iVar4 + 0x10),*(int *)(this + 0x14),iVar2,0,&local_2c);
    iVar4 = *param_2;
    *(int *)(this + 0xc) = *(int *)(this + 0xc) + local_2c;
  }
  *(int *)(this + 0x14) = iVar2;
  iVar5 = 0;
  iVar2 = FT_Load_Glyph(*(undefined4 *)(iVar4 + 0x10),iVar2,0);
  iVar4 = 0;
  if (iVar2 == 0) {
    iVar2 = FT_Get_Glyph(*(undefined4 *)(*(int *)(*param_2 + 0x10) + 0x54),&local_30);
    iVar4 = 0;
    if (iVar2 == 0) {
      FT_Glyph_Stroke(&local_30,*(undefined4 *)(*param_2 + 0x1c),1);
      FT_Glyph_Get_CBox(local_30,0,&local_2c);
      iVar5 = local_20 - local_28;
      iVar4 = *(int *)(*(int *)(*param_2 + 0x14) + 0x40);
    }
    FT_Done_Glyph(local_30);
  }
  puVar3 = *(undefined **)this;
  iVar2 = *(int *)(puVar3 + -0xc);
  uVar1 = iVar2 + 1;
  if ((*(uint *)(puVar3 + -8) < uVar1) || (0 < *(int *)(puVar3 + -4))) {
    FUN_002a0510(this,uVar1);
    puVar3 = *(undefined **)this;
    iVar2 = *(int *)(puVar3 + -0xc);
  }
  *(undefined4 *)(puVar3 + iVar2 * 4) = param_3;
  if (puVar3 != &DAT_0034a924) {
    *(undefined4 *)(puVar3 + -4) = 0;
    *(uint *)(puVar3 + -0xc) = uVar1;
    *(undefined4 *)(puVar3 + uVar1 * 4) = 0;
  }
  *(int *)(this + 0xc) = *(int *)(this + 0xc) + iVar4;
  if (*(int *)(this + 0x10) < iVar5) {
    *(int *)(this + 0x10) = iVar5;
  }
  return;
}



/* 0x000fa770 sys::gfx::Text::Chunk::writeChar */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::gfx::Text::Chunk::writeChar(sys::Ref<sys::gfx::ResourceSpriteFont>, unsigned int) */

void __thiscall sys::gfx::Text::Chunk::writeChar(Chunk *this,int *param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  undefined *puVar3;
  int iVar4;
  
  iVar2 = ResourceSpriteFont::indexOf((ResourceSpriteFont *)*param_2,(uchar)param_3);
  iVar4 = *param_2;
  iVar2 = (uint)*(byte *)(*(int *)(iVar4 + 0x30) + iVar2) * 0x40 + *(int *)(this + 0xc);
  *(int *)(this + 0xc) = iVar2;
  puVar3 = *(undefined **)this;
  *(int *)(this + 0xc) = iVar2 + *(char *)(iVar4 + 0x2c) * 0x40;
  iVar2 = *(int *)(puVar3 + -0xc);
  uVar1 = iVar2 + 1;
  if ((*(uint *)(puVar3 + -8) < uVar1) || (0 < *(int *)(puVar3 + -4))) {
    FUN_002a0510(this,uVar1);
    puVar3 = *(undefined **)this;
    iVar4 = *param_2;
    iVar2 = *(int *)(puVar3 + -0xc);
  }
  *(undefined4 *)(puVar3 + iVar2 * 4) = param_3;
  if (puVar3 != &DAT_0034a924) {
    *(undefined4 *)(puVar3 + -4) = 0;
    *(uint *)(puVar3 + -0xc) = uVar1;
    *(undefined4 *)(puVar3 + uVar1 * 4) = 0;
  }
  *(int *)(this + 0x10) = *(int *)(iVar4 + 0x14) << 6;
  return;
}



/* 0x000fa820 sys::gfx::Text::WriteState::~WriteState */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::gfx::Text::WriteState::~WriteState() */

void __thiscall sys::gfx::Text::WriteState::~WriteState(WriteState *this)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  WriteState *pWVar4;
  WriteState *pWVar5;
  undefined1 local_1d [9];
  undefined4 uStack_14;
  
  uStack_14 = 0x10a829;
  pWVar5 = *(WriteState **)(this + 0x3c);
  if (*(WriteState **)(this + 0x3c) != this + 0x3c) {
    while( true ) {
      pWVar4 = *(WriteState **)pWVar5;
      operator_delete(pWVar5);
      if (pWVar4 == this + 0x3c) break;
      pWVar5 = pWVar4;
    }
  }
  puVar1 = (undefined4 *)(*(int *)(this + 0x20) + -0xc);
  if (puVar1 != &DAT_0034a918) {
    LOCK();
    piVar2 = (int *)(*(int *)(this + 0x20) + -4);
    iVar3 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      FUN_0029f610(puVar1,local_1d);
    }
  }
  puVar1 = (undefined4 *)(*(int *)(this + 8) + -0xc);
  if (puVar1 != &DAT_0034a918) {
    LOCK();
    piVar2 = (int *)(*(int *)(this + 8) + -4);
    iVar3 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      FUN_0029f610(puVar1,local_1d);
    }
  }
  return;
}



/* 0x000fa8c0 sys::gfx::Text::renderToTexture */

/* sys::gfx::Text::renderToTexture(FT_Bitmap_*, unsigned char*, int, int) */

void __thiscall
sys::gfx::Text::renderToTexture
          (Text *this,FT_Bitmap_ *param_1,uchar *param_2,int param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int local_24;
  int local_20;
  
  uVar1 = -param_3;
  if ((int)uVar1 < 0) {
    uVar1 = 0;
  }
  local_20 = 0;
  if (-1 < -param_4) {
    local_20 = -param_4;
  }
  iVar2 = *(int *)(param_1 + 4);
  if (*(int *)(this + 0x128) - param_3 <= *(int *)(param_1 + 4)) {
    iVar2 = *(int *)(this + 0x128) - param_3;
  }
  iVar6 = *(int *)param_1;
  if (*(int *)(this + 300) - param_4 <= *(int *)param_1) {
    iVar6 = *(int *)(this + 300) - param_4;
  }
  if (local_20 < iVar6) {
    do {
      if ((int)uVar1 < iVar2) {
        iVar3 = param_4 + local_20;
        uVar7 = ~uVar1 + iVar2 & 3;
        uVar4 = (uint)param_2[param_3 + uVar1 + iVar3 * *(int *)(this + 0x11c)] +
                (uint)*(byte *)(uVar1 + *(int *)(param_1 + 0xc) + local_20 * *(int *)(param_1 + 4));
        if (0xfe < uVar4) {
          uVar4 = 0xffffffff;
        }
        param_2[param_3 + uVar1 + iVar3 * *(int *)(this + 0x11c)] = (byte)uVar4;
        local_24 = uVar1 + 1;
        if (local_24 != iVar2) {
          if (uVar7 != 0) {
            if (uVar7 != 1) {
              if (uVar7 != 2) {
                iVar5 = param_3 + local_24;
                uVar7 = (uint)param_2[iVar5 + iVar3 * *(int *)(this + 0x11c)] +
                        (uint)*(byte *)(local_24 + *(int *)(param_1 + 0xc) +
                                       local_20 * *(int *)(param_1 + 4));
                uVar4 = 0xffffffff;
                if (uVar7 < 0xff) {
                  uVar4 = uVar7;
                }
                local_24 = uVar1 + 2;
                param_2[iVar5 + iVar3 * *(int *)(this + 0x11c)] = (byte)uVar4;
              }
              iVar5 = param_3 + local_24;
              uVar4 = (uint)param_2[iVar5 + iVar3 * *(int *)(this + 0x11c)] +
                      (uint)*(byte *)(*(int *)(param_1 + 0xc) + local_24 +
                                     local_20 * *(int *)(param_1 + 4));
              if (0xfe < uVar4) {
                uVar4 = 0xffffffff;
              }
              local_24 = local_24 + 1;
              param_2[iVar5 + iVar3 * *(int *)(this + 0x11c)] = (byte)uVar4;
            }
            iVar5 = param_3 + local_24;
            uVar4 = (uint)param_2[iVar5 + iVar3 * *(int *)(this + 0x11c)] +
                    (uint)*(byte *)(*(int *)(param_1 + 0xc) + local_24 +
                                   local_20 * *(int *)(param_1 + 4));
            if (0xfe < uVar4) {
              uVar4 = 0xffffffff;
            }
            local_24 = local_24 + 1;
            param_2[iVar5 + iVar3 * *(int *)(this + 0x11c)] = (byte)uVar4;
            if (local_24 == iVar2) goto LAB_0010abe1;
          }
          do {
            uVar4 = (uint)param_2[param_3 + local_24 + iVar3 * *(int *)(this + 0x11c)] +
                    (uint)*(byte *)(local_24 + *(int *)(param_1 + 0xc) +
                                   local_20 * *(int *)(param_1 + 4));
            if (0xfe < uVar4) {
              uVar4 = 0xffffffff;
            }
            param_2[param_3 + local_24 + iVar3 * *(int *)(this + 0x11c)] = (byte)uVar4;
            uVar4 = (uint)param_2[param_3 + local_24 + 1 + iVar3 * *(int *)(this + 0x11c)] +
                    (uint)*(byte *)(local_24 + 1 + *(int *)(param_1 + 0xc) +
                                   local_20 * *(int *)(param_1 + 4));
            if (0xfe < uVar4) {
              uVar4 = 0xffffffff;
            }
            param_2[param_3 + local_24 + 1 + iVar3 * *(int *)(this + 0x11c)] = (byte)uVar4;
            uVar4 = (uint)param_2[param_3 + local_24 + 2 + iVar3 * *(int *)(this + 0x11c)] +
                    (uint)*(byte *)(local_24 + 2 + *(int *)(param_1 + 0xc) +
                                   local_20 * *(int *)(param_1 + 4));
            if (0xfe < uVar4) {
              uVar4 = 0xffffffff;
            }
            param_2[param_3 + local_24 + 2 + iVar3 * *(int *)(this + 0x11c)] = (byte)uVar4;
            iVar5 = local_24 + 3;
            uVar4 = (uint)param_2[param_3 + iVar5 + iVar3 * *(int *)(this + 0x11c)] +
                    (uint)*(byte *)(iVar5 + *(int *)(param_1 + 0xc) +
                                   local_20 * *(int *)(param_1 + 4));
            if (0xfe < uVar4) {
              uVar4 = 0xffffffff;
            }
            local_24 = local_24 + 4;
            param_2[param_3 + iVar5 + iVar3 * *(int *)(this + 0x11c)] = (byte)uVar4;
          } while (local_24 != iVar2);
        }
      }
LAB_0010abe1:
      local_20 = local_20 + 1;
    } while (local_20 != iVar6);
  }
  return;
}



/* 0x000fac00 sys::gfx::Text::renderChunk */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::gfx::Text::renderChunk(sys::gfx::Text::Chunk const&, FT_Vector_&, FT_FaceRec_*&,
   FT_GlyphSlotRec_*&) */

bool __thiscall
sys::gfx::Text::renderChunk
          (Text *this,Chunk *param_1,FT_Vector_ *param_2,FT_FaceRec_ **param_3,
          FT_GlyphSlotRec_ **param_4)

{
  uint uVar1;
  Text TVar2;
  int iVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int local_44;
  int local_3c;
  int local_24 [4];
  undefined4 uStack_14;
  
  uStack_14 = 0x10ac09;
  iVar6 = *(int *)(param_1 + 8);
  if (iVar6 == 0x20) {
    iVar6 = *(int *)(this + 0x128) * 0x40 - *(int *)(param_1 + 0xc);
    TVar2 = this[0x130];
    *(int *)param_2 = iVar6;
    if (TVar2 != (Text)0x0) {
      *(int *)param_2 = iVar6 + *(int *)(*(int *)(this + 0x100) + 0x20) * -0x80;
    }
  }
  else {
    if (iVar6 == 0x40) {
      local_3c = 0;
      iVar6 = *(int *)(param_1 + 4);
      if (iVar6 == 0) {
        *(undefined4 *)param_2 = 0;
      }
      else {
        iVar5 = *(int *)(this + 0x128);
        iVar8 = *(int *)(param_1 + 0xc);
        *(undefined4 *)param_2 = 0;
        local_3c = (iVar5 * 0x40 - iVar8) / iVar6;
      }
      goto LAB_0010ac4b;
    }
    if (iVar6 != 0x10) {
      *(undefined4 *)param_2 = 0;
      local_3c = 0;
      goto LAB_0010ac4b;
    }
    iVar6 = ((*(int *)(this + 0x128) + 1) / 2) * 0x40 - *(int *)(param_1 + 0xc) / 2;
    TVar2 = this[0x130];
    *(int *)param_2 = iVar6;
    if (TVar2 != (Text)0x0) {
      local_3c = 0;
      *(int *)param_2 = iVar6 + *(int *)(*(int *)(this + 0x100) + 0x20) * -0x40;
      goto LAB_0010ac4b;
    }
  }
  local_3c = 0;
LAB_0010ac4b:
  uVar10 = 0;
  local_44 = 0;
  iVar6 = *(int *)param_1;
  if (*(int *)(iVar6 + -0xc) != 0) {
    do {
      while( true ) {
        iVar5 = FT_Get_Char_Index(*param_3,*(undefined4 *)(iVar6 + uVar10 * 4));
        if (((*(char *)(*(int *)(this + 0x100) + 0x18) != '\0') && (local_44 != 0)) && (iVar5 != 0))
        {
          FT_Get_Kerning(*param_3,local_44,iVar5,0,local_24);
          *(int *)param_2 = *(int *)param_2 + local_24[0];
        }
        iVar6 = FT_Load_Glyph(*param_3,iVar5,8);
        if (iVar6 == 0) break;
        iVar6 = *(int *)param_1;
LAB_0010ac86:
        uVar10 = uVar10 + 1;
        if (*(uint *)(iVar6 + -0xc) <= uVar10) goto LAB_0010ad82;
      }
      if (*(int *)(*(int *)(*param_3 + 0x54) + 0x48) == 0x6f75746c) {
        iVar6 = FT_Get_Glyph(*(int *)(*param_3 + 0x54),local_24);
        if (iVar6 == 0) {
          FT_Glyph_To_Bitmap(local_24,0,0,1);
        }
        iVar6 = *(int *)(*param_3 + 0x54);
        iVar8 = *(int *)(*(int *)(*param_3 + 0x58) + 0x18) + 0x3f >> 6;
        iVar3 = *(int *)(iVar6 + 0x20) + 0x3f >> 6;
        iVar9 = iVar3 + (*(int *)param_2 >> 6);
        iVar6 = *(int *)(iVar6 + 0x24) + 0x3f >> 6;
        iVar7 = ((*(int *)(param_2 + 4) >> 6) + iVar8) - iVar6;
        if (this[0x130] != (Text)0x0) {
          iVar9 = iVar9 + *(int *)(*(int *)(this + 0x100) + 0x20);
          iVar7 = iVar7 + *(int *)(*(int *)(this + 0x100) + 0x20);
        }
        renderToTexture(this,(FT_Bitmap_ *)(local_24[0] + 0x1c),*(uchar **)(this + 0x138),iVar9,
                        iVar7);
        FT_Done_Glyph(local_24[0]);
        if (this[0x130] != (Text)0x0) {
          iVar7 = FT_Get_Glyph(*(undefined4 *)(*param_3 + 0x54),local_24);
          if (iVar7 == 0) {
            FT_Glyph_Stroke(local_24,*(undefined4 *)(*(int *)(this + 0x100) + 0x1c),1);
            FT_Glyph_To_Bitmap(local_24,0,0,1);
          }
          renderToTexture(this,(FT_Bitmap_ *)(local_24[0] + 0x1c),*(uchar **)(this + 0x14c),
                          (*(int *)param_2 >> 6) + iVar3,
                          ((*(int *)(param_2 + 4) >> 6) + iVar8) - iVar6);
          FT_Done_Glyph(local_24[0]);
        }
      }
      iVar8 = *(int *)param_2 + *(int *)(*param_4 + 0x40);
      *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + *(int *)(*param_4 + 0x44);
      iVar6 = *(int *)param_1;
      *(int *)param_2 = iVar8;
      local_44 = iVar5;
      if (*(int *)(iVar6 + uVar10 * 4) != 0x20) goto LAB_0010ac86;
      uVar10 = uVar10 + 1;
      uVar1 = *(uint *)(iVar6 + -0xc);
      *(int *)param_2 = iVar8 + local_3c;
    } while (uVar10 < uVar1);
  }
LAB_0010ad82:
  bVar4 = *(int *)(param_2 + 4) >> 6 < *(int *)(this + 300);
  if (bVar4) {
    *(int *)(param_2 + 4) =
         (int)(((float)(*(uint *)(*(int *)(this + 0x100) + 0x2c) >> 0x10) * 65536.0 +
               (float)(*(uint *)(*(int *)(this + 0x100) + 0x2c) & 0xffff)) *
               *(float *)(this + 0x134) + (float)*(int *)(param_2 + 4));
  }
  return bVar4;
}



/* 0x000fb0a0 sys::gfx::Text::prepareRenderToTexture */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::gfx::Text::prepareRenderToTexture() */

void __thiscall sys::gfx::Text::prepareRenderToTexture(Text *this)

{
  void *pvVar1;
  uint uVar2;
  size_t __n;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  
  uVar6 = 0x10b0a8;
  iVar3 = *(int *)(*(int *)(this + 0x100) + 0x20) * 4;
  uVar4 = iVar3 + *(int *)(this + 300);
  uVar2 = (*(int *)(this + 0x128) + iVar3) - 1;
  uVar2 = uVar2 >> 1 | uVar2;
  uVar2 = uVar2 >> 2 | uVar2;
  uVar2 = uVar2 >> 4 | uVar2;
  uVar2 = uVar2 >> 8 | uVar2;
  iVar3 = (uVar2 >> 0x10 | uVar2) + 1;
  *(int *)(this + 0x11c) = iVar3;
  uVar4 = uVar4 >> 1 | uVar4;
  uVar4 = uVar4 >> 2 | uVar4;
  uVar4 = uVar4 >> 4 | uVar4;
  uVar4 = uVar4 >> 8 | uVar4;
  iVar5 = (uVar4 >> 0x10 | uVar4) + 1;
  *(int *)(this + 0x120) = iVar5;
  pvVar1 = operator_new__(iVar5 * iVar3);
  *(void **)(this + 0x138) = pvVar1;
  __n = *(int *)(this + 0x120) * *(int *)(this + 0x11c);
  memset(pvVar1,0,__n);
  glGenTextures(1,this + 0x13c,__n,uVar6);
  if (this[0x130] != (Text)0x0) {
    pvVar1 = operator_new__(*(int *)(this + 0x120) * *(int *)(this + 0x11c));
    *(void **)(this + 0x14c) = pvVar1;
    memset(pvVar1,0,*(int *)(this + 0x120) * *(int *)(this + 0x11c));
    glGenTextures(1,this + 0x150);
  }
  return;
}



/* 0x000fb1d0 sys::gfx::Text::setFormat */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::gfx::Text::setFormat(sys::gfx::Text::Format) */

void __thiscall sys::gfx::Text::setFormat(Text *this,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  undefined1 local_35;
  int local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0x10b1d9;
  *(undefined4 *)(this + 0xec) = param_2;
  Chunk::Chunk((Chunk *)&local_34,param_2);
                    /* try { // try from 0010b20e to 0010b212 has its CatchHandler @ 0010b31b */
  FUN_002a0c00(this + 0xbc,(Chunk *)&local_34);
  *(undefined4 *)(this + 0xc0) = local_30;
  *(undefined4 *)(this + 200) = local_28;
  *(undefined4 *)(this + 0xd0) = local_20;
  *(undefined4 *)(this + 0xc4) = local_2c;
  *(undefined4 *)(this + 0xcc) = local_24;
  if ((undefined4 *)(local_34 + -0xc) != &DAT_0034a918) {
    LOCK();
    piVar1 = (int *)(local_34 + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      FUN_0029f610((undefined4 *)(local_34 + -0xc),&local_35);
    }
  }
  Chunk::Chunk((Chunk *)&local_34,param_2);
                    /* try { // try from 0010b275 to 0010b279 has its CatchHandler @ 0010b33c */
  FUN_002a0c00(this + 0xd4,(Chunk *)&local_34);
  *(undefined4 *)(this + 0xd8) = local_30;
  *(undefined4 *)(this + 0xdc) = local_2c;
  *(undefined4 *)(this + 0xe0) = local_28;
  *(undefined4 *)(this + 0xe4) = local_24;
  *(undefined4 *)(this + 0xe8) = local_20;
  if ((undefined4 *)(local_34 + -0xc) != &DAT_0034a918) {
    LOCK();
    piVar1 = (int *)(local_34 + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      FUN_0029f610((undefined4 *)(local_34 + -0xc),&local_35);
    }
  }
  *(undefined4 *)(this + 0xb4) = 0;
  *(undefined4 *)(this + 0xb8) = 0;
  return;
}



/* 0x000fb340 sys::gfx::Text::cleanup */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::gfx::Text::cleanup() */

void __thiscall sys::gfx::Text::cleanup(Text *this)

{
  Quad *pQVar1;
  int *piVar2;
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
  if ((uint)(*(int *)(this + 0x10c) - iVar3) >> 2 != 0) {
    uVar4 = 0;
    do {
      pQVar1 = *(Quad **)(iVar3 + uVar4 * 4);
      if (pQVar1 != (Quad *)0x0) {
        GfxBatchRenderer::RemoveQuad
                  ((GfxBatchRenderer *)
                   (Singleton<sys::gfx::GfxManager>::_GetHiddenPtr()::_instance + 4),pQVar1);
      }
      iVar3 = *(int *)(this + 0x108);
      uVar4 = uVar4 + 1;
    } while (uVar4 < (uint)(*(int *)(this + 0x10c) - iVar3 >> 2));
  }
  piVar2 = *(int **)(this + 0x144);
  *(int *)(this + 0x10c) = iVar3;
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 + -1 == 0)) {
    (**(code **)(*piVar2 + 4))(piVar2);
  }
  *(undefined4 *)(this + 0x144) = 0;
  if (this[0x130] == (Text)0x0) {
    return;
  }
  piVar2 = *(int **)(this + 0x158);
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 + -1 == 0)) {
    (**(code **)(*piVar2 + 4))(piVar2);
  }
  *(undefined4 *)(this + 0x158) = 0;
  return;
}



/* 0x000fb940 sys::gfx::Text::finishRenderToTexture */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::gfx::Text::finishRenderToTexture() */

void __thiscall sys::gfx::Text::finishRenderToTexture(Text *this)

{
  int *piVar1;
  int iVar2;
  int *local_10;
  
  local_10 = (int *)0x10b94a;
  glBindTexture(0xde1,*(undefined4 *)(this + 0x13c));
  glTexParameteri(0xde1,0x2800,0x2601);
  glTexParameteri(0xde1,0x2801,0x2601);
  glTexImage2D(0xde1,0,0x1906,*(undefined4 *)(this + 0x11c),*(undefined4 *)(this + 0x120),0,0x1906,
               0x1401,*(undefined4 *)(this + 0x138));
  res::ResourceImage::CreateFromBuffer
            ((ResourceImage *)&local_10,*(uint *)(this + 0x11c),*(uint *)(this + 0x120),
             *(uint *)(this + 0x13c));
  piVar1 = *(int **)(this + 0x144);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 + -1 == 0)) {
                    /* try { // try from 0010ba85 to 0010ba87 has its CatchHandler @ 0010bbef */
    (**(code **)(*piVar1 + 4))(piVar1);
  }
  *(int **)(this + 0x144) = local_10;
  if ((local_10 != (int *)0x0) && (local_10[1] == 0)) {
    (**(code **)(*local_10 + 4))(local_10);
  }
  if (*(void **)(this + 0x138) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0x138));
  }
  *(undefined4 *)(this + 0x138) = 0;
  if (this[0x130] == (Text)0x0) {
    return;
  }
  glBindTexture(0xde1,*(undefined4 *)(this + 0x150));
  glTexParameteri(0xde1,0x2800,0x2601);
  glTexParameteri(0xde1,0x2801,0x2601);
  glTexImage2D(0xde1,0,0x1906,*(undefined4 *)(this + 0x11c),*(undefined4 *)(this + 0x120),0,0x1906,
               0x1401,*(undefined4 *)(this + 0x14c));
  res::ResourceImage::CreateFromBuffer
            ((ResourceImage *)&local_10,*(uint *)(this + 0x11c),*(uint *)(this + 0x120),
             *(uint *)(this + 0x150));
  piVar1 = *(int **)(this + 0x158);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 + -1 == 0)) {
                    /* try { // try from 0010bbc5 to 0010bbc7 has its CatchHandler @ 0010bbda */
    (**(code **)(*piVar1 + 4))(piVar1);
  }
  *(int **)(this + 0x158) = local_10;
  if ((local_10 != (int *)0x0) && (local_10[1] == 0)) {
    (**(code **)(*local_10 + 4))(local_10);
  }
  if (*(void **)(this + 0x14c) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0x14c));
  }
  *(undefined4 *)(this + 0x14c) = 0;
  return;
}



/* 0x000fbc10 sys::gfx::Text::renderToTexture */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::gfx::Text::renderToTexture() */

void __thiscall sys::gfx::Text::renderToTexture(Text *this)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0x10bc19;
  cleanup(this);
  if (this[0x124] != (Text)0x0) {
    iVar2 = *(int *)(this + 0xf8) + 0x3f >> 6;
    *(int *)(this + 0x128) = iVar2;
    if (this[0x130] != (Text)0x0) {
      *(int *)(this + 0x128) = iVar2 + *(int *)(*(int *)(this + 0x100) + 0x20) * 2;
    }
  }
  if (this[0x125] != (Text)0x0) {
    uVar4 = *(uint *)(*(int *)(this + 0x100) + 0x2c);
    uVar3 = (*(int *)(this + 0xac) - *(int *)(this + 0xa8) >> 3) * -0x55555555 - 1;
    iVar2 = (int)((int)(((float)(uVar4 >> 0x10) * 65536.0 + (float)(uVar4 & 0xffff)) *
                        *(float *)(this + 0x134) *
                       ((float)(uVar3 >> 0x10) * 65536.0 + (float)(uVar3 & 0xffff))) + uVar4 + 0x40)
            >> 6;
    *(int *)(this + 300) = iVar2;
    if (this[0x130] != (Text)0x0) {
      *(int *)(this + 300) = iVar2 + *(int *)(*(int *)(this + 0x100) + 0x20) * 2;
    }
  }
  uVar4 = 0;
  prepareRenderToTexture(this);
  iVar2 = *(int *)(this + 0xa8);
  local_24 = 0;
  local_20 = 0;
  if ((*(int *)(this + 0xac) - iVar2 >> 3) * -0x55555555 != 0) {
    do {
      cVar1 = renderChunk(this,(Chunk *)(iVar2 + uVar4 * 0x18),(FT_Vector_ *)&local_24,
                          (FT_FaceRec_ **)(*(int *)(this + 0x100) + 0x10),
                          (FT_GlyphSlotRec_ **)(*(int *)(this + 0x100) + 0x14));
      if (cVar1 == '\0') break;
      iVar2 = *(int *)(this + 0xa8);
      uVar4 = uVar4 + 1;
    } while (uVar4 < (uint)((*(int *)(this + 0xac) - iVar2 >> 3) * -0x55555555));
  }
  finishRenderToTexture(this);
  return;
}



/* 0x000fbdc0 sys::gfx::Text::gotMsgInitGfx */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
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



/* 0x000fbe10 sys::gfx::GfxBatchRenderer::Material::Material */

/* sys::gfx::GfxBatchRenderer::Material::Material(sys::Ref<sys::res::ResourceImage> const&,
   sys::Ref<sys::res::ResourceImage> const&, bool,
   sys::gfx::GfxBatchRenderer::Material::BlendTypeEnum) */

void __thiscall
sys::gfx::GfxBatchRenderer::Material::Material
          (Material *this,int *param_1,int *param_2,Material param_3,undefined4 param_5)

{
  int iVar1;
  
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  iVar1 = *param_1;
  *(int *)this = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  iVar1 = *param_2;
  *(int *)(this + 4) = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  this[8] = param_3;
  *(undefined4 *)(this + 0xc) = param_5;
  return;
}



/* 0x000fbea0 sys::gfx::Text::~Text */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::gfx::Text::~Text() */

void __thiscall sys::gfx::Text::~Text(Text *this)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  Text *pTVar4;
  int iVar5;
  Text *pTVar6;
  void *pvVar7;
  int *piVar8;
  Text *pTVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int *piVar13;
  int *piVar14;
  undefined1 local_1d [9];
  undefined4 uStack_14;
  
  uStack_14 = 0x10bea9;
  *(undefined ***)this = &PTR__Text_0033daa8;
                    /* try { // try from 0010bec5 to 0010bec9 has its CatchHandler @ 0010c476 */
  cleanup(this);
  piVar8 = *(int **)(this + 0x158);
  if (piVar8 != (int *)0x0) {
    iVar3 = piVar8[1];
    piVar8[1] = iVar3 + -1;
    if (iVar3 + -1 == 0) {
                    /* try { // try from 0010c31d to 0010c31f has its CatchHandler @ 0010c32c */
      (**(code **)(*piVar8 + 4))(piVar8);
    }
    *(undefined4 *)(this + 0x158) = 0;
  }
  piVar8 = *(int **)(this + 0x144);
  if (piVar8 != (int *)0x0) {
    piVar14 = piVar8 + 1;
    *piVar14 = *piVar14 + -1;
    if (*piVar14 == 0) {
                    /* try { // try from 0010c30d to 0010c30f has its CatchHandler @ 0010c755 */
      (**(code **)(*piVar8 + 4))(piVar8);
    }
    *(undefined4 *)(this + 0x144) = 0;
  }
  if (*(void **)(this + 0x108) != (void *)0x0) {
    operator_delete(*(void **)(this + 0x108));
  }
  piVar8 = *(int **)(this + 0x104);
  if (piVar8 != (int *)0x0) {
    iVar3 = piVar8[1];
    piVar8[1] = iVar3 + -1;
    if (iVar3 + -1 == 0) {
                    /* try { // try from 0010c2fd to 0010c2ff has its CatchHandler @ 0010c74b */
      (**(code **)(*piVar8 + 4))(piVar8);
    }
    *(undefined4 *)(this + 0x104) = 0;
  }
  piVar8 = *(int **)(this + 0x100);
  if (piVar8 != (int *)0x0) {
    piVar14 = piVar8 + 1;
    *piVar14 = *piVar14 + -1;
    if (*piVar14 == 0) {
                    /* try { // try from 0010c2ed to 0010c2ef has its CatchHandler @ 0010c744 */
      (**(code **)(*piVar8 + 4))(piVar8);
    }
    *(undefined4 *)(this + 0x100) = 0;
  }
  pTVar6 = *(Text **)(this + 0xf0);
  if (*(Text **)(this + 0xf0) != this + 0xf0) {
    while( true ) {
      pTVar9 = *(Text **)pTVar6;
      operator_delete(pTVar6);
      if (pTVar9 == this + 0xf0) break;
      pTVar6 = pTVar9;
    }
  }
  puVar1 = (undefined4 *)(*(int *)(this + 0xd4) + -0xc);
  if (puVar1 != &DAT_0034a918) {
    LOCK();
    piVar8 = (int *)(*(int *)(this + 0xd4) + -4);
    iVar3 = *piVar8;
    *piVar8 = *piVar8 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      FUN_0029f610(puVar1,local_1d);
    }
  }
  puVar1 = (undefined4 *)(*(int *)(this + 0xbc) + -0xc);
  if (puVar1 != &DAT_0034a918) {
    LOCK();
    piVar8 = (int *)(*(int *)(this + 0xbc) + -4);
    iVar3 = *piVar8;
    *piVar8 = *piVar8 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      FUN_0029f610(puVar1,local_1d);
    }
  }
  piVar14 = *(int **)(this + 0xac);
  piVar8 = *(int **)(this + 0xa8);
  if (piVar14 == piVar8) goto LAB_0010c154;
  puVar1 = (undefined4 *)(*piVar8 + -0xc);
  uVar10 = ((uint)((int)piVar14 + (-0x18 - (int)piVar8)) >> 3) * 0xaaaaaab & 7;
  if (puVar1 != &DAT_0034a918) {
    LOCK();
    piVar13 = (int *)(*piVar8 + -4);
    iVar3 = *piVar13;
    *piVar13 = *piVar13 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      FUN_0029f610(puVar1,local_1d);
    }
  }
  piVar13 = piVar8 + 6;
  if (piVar14 != piVar13) {
    if (uVar10 != 0) {
      if (uVar10 != 1) {
        if (uVar10 != 2) {
          if (uVar10 != 3) {
            if (uVar10 != 4) {
              if (uVar10 != 5) {
                if (uVar10 != 6) {
                  puVar1 = (undefined4 *)(*piVar13 + -0xc);
                  if (puVar1 != &DAT_0034a918) {
                    LOCK();
                    piVar13 = (int *)(*piVar13 + -4);
                    iVar3 = *piVar13;
                    *piVar13 = *piVar13 + -1;
                    UNLOCK();
                    if (iVar3 < 1) {
                      FUN_0029f610(puVar1,local_1d);
                    }
                  }
                  piVar13 = piVar8 + 0xc;
                }
                puVar1 = (undefined4 *)(*piVar13 + -0xc);
                if (puVar1 != &DAT_0034a918) {
                  LOCK();
                  piVar8 = (int *)(*piVar13 + -4);
                  iVar3 = *piVar8;
                  *piVar8 = *piVar8 + -1;
                  UNLOCK();
                  if (iVar3 < 1) {
                    FUN_0029f610(puVar1,local_1d);
                  }
                }
                piVar13 = piVar13 + 6;
              }
              puVar1 = (undefined4 *)(*piVar13 + -0xc);
              if (puVar1 != &DAT_0034a918) {
                LOCK();
                piVar8 = (int *)(*piVar13 + -4);
                iVar3 = *piVar8;
                *piVar8 = *piVar8 + -1;
                UNLOCK();
                if (iVar3 < 1) {
                  FUN_0029f610(puVar1,local_1d);
                }
              }
              piVar13 = piVar13 + 6;
            }
            puVar1 = (undefined4 *)(*piVar13 + -0xc);
            if (puVar1 != &DAT_0034a918) {
              LOCK();
              piVar8 = (int *)(*piVar13 + -4);
              iVar3 = *piVar8;
              *piVar8 = *piVar8 + -1;
              UNLOCK();
              if (iVar3 < 1) {
                FUN_0029f610(puVar1,local_1d);
              }
            }
            piVar13 = piVar13 + 6;
          }
          puVar1 = (undefined4 *)(*piVar13 + -0xc);
          if (puVar1 != &DAT_0034a918) {
            LOCK();
            piVar8 = (int *)(*piVar13 + -4);
            iVar3 = *piVar8;
            *piVar8 = *piVar8 + -1;
            UNLOCK();
            if (iVar3 < 1) {
              FUN_0029f610(puVar1,local_1d);
            }
          }
          piVar13 = piVar13 + 6;
        }
        puVar1 = (undefined4 *)(*piVar13 + -0xc);
        if (puVar1 != &DAT_0034a918) {
          LOCK();
          piVar8 = (int *)(*piVar13 + -4);
          iVar3 = *piVar8;
          *piVar8 = *piVar8 + -1;
          UNLOCK();
          if (iVar3 < 1) {
            FUN_0029f610(puVar1,local_1d);
          }
        }
        piVar13 = piVar13 + 6;
      }
      puVar1 = (undefined4 *)(*piVar13 + -0xc);
      if (puVar1 != &DAT_0034a918) {
        LOCK();
        piVar8 = (int *)(*piVar13 + -4);
        iVar3 = *piVar8;
        *piVar8 = *piVar8 + -1;
        UNLOCK();
        if (iVar3 < 1) {
          FUN_0029f610(puVar1,local_1d);
        }
      }
      piVar13 = piVar13 + 6;
      if (piVar14 == piVar13) goto LAB_0010c14a;
    }
    do {
      puVar1 = (undefined4 *)(*piVar13 + -0xc);
      if (puVar1 != &DAT_0034a918) {
        LOCK();
        piVar8 = (int *)(*piVar13 + -4);
        iVar3 = *piVar8;
        *piVar8 = *piVar8 + -1;
        UNLOCK();
        if (iVar3 < 1) {
          FUN_0029f610(puVar1,local_1d);
        }
      }
      puVar1 = (undefined4 *)(piVar13[6] + -0xc);
      if (puVar1 != &DAT_0034a918) {
        LOCK();
        piVar8 = (int *)(piVar13[6] + -4);
        iVar3 = *piVar8;
        *piVar8 = *piVar8 + -1;
        UNLOCK();
        if (iVar3 < 1) {
          FUN_0029f610(puVar1,local_1d);
        }
      }
      puVar1 = (undefined4 *)(piVar13[0xc] + -0xc);
      if (puVar1 != &DAT_0034a918) {
        LOCK();
        piVar8 = (int *)(piVar13[0xc] + -4);
        iVar3 = *piVar8;
        *piVar8 = *piVar8 + -1;
        UNLOCK();
        if (iVar3 < 1) {
          FUN_0029f610(puVar1,local_1d);
        }
      }
      puVar1 = (undefined4 *)(piVar13[0x12] + -0xc);
      if (puVar1 != &DAT_0034a918) {
        LOCK();
        piVar8 = (int *)(piVar13[0x12] + -4);
        iVar3 = *piVar8;
        *piVar8 = *piVar8 + -1;
        UNLOCK();
        if (iVar3 < 1) {
          FUN_0029f610(puVar1,local_1d);
        }
      }
      puVar1 = (undefined4 *)(piVar13[0x18] + -0xc);
      if (puVar1 != &DAT_0034a918) {
        LOCK();
        piVar8 = (int *)(piVar13[0x18] + -4);
        iVar3 = *piVar8;
        *piVar8 = *piVar8 + -1;
        UNLOCK();
        if (iVar3 < 1) {
          FUN_0029f610(puVar1,local_1d);
        }
      }
      puVar1 = (undefined4 *)(piVar13[0x1e] + -0xc);
      if (puVar1 != &DAT_0034a918) {
        LOCK();
        piVar8 = (int *)(piVar13[0x1e] + -4);
        iVar3 = *piVar8;
        *piVar8 = *piVar8 + -1;
        UNLOCK();
        if (iVar3 < 1) {
          FUN_0029f610(puVar1,local_1d);
        }
      }
      puVar1 = (undefined4 *)(piVar13[0x24] + -0xc);
      if (puVar1 != &DAT_0034a918) {
        LOCK();
        piVar8 = (int *)(piVar13[0x24] + -4);
        iVar3 = *piVar8;
        *piVar8 = *piVar8 + -1;
        UNLOCK();
        if (iVar3 < 1) {
          FUN_0029f610(puVar1,local_1d);
        }
      }
      puVar1 = (undefined4 *)(piVar13[0x2a] + -0xc);
      if (puVar1 != &DAT_0034a918) {
        LOCK();
        piVar8 = (int *)(piVar13[0x2a] + -4);
        iVar3 = *piVar8;
        *piVar8 = *piVar8 + -1;
        UNLOCK();
        if (iVar3 < 1) {
          FUN_0029f610(puVar1,local_1d);
        }
      }
      piVar13 = piVar13 + 0x30;
    } while (piVar14 != piVar13);
  }
LAB_0010c14a:
  piVar14 = *(int **)(this + 0xa8);
LAB_0010c154:
  if (piVar14 != (int *)0x0) {
    operator_delete(piVar14);
  }
  pTVar6 = *(Text **)(this + 0x9c);
  pTVar9 = this + 0x9c;
  *(undefined ***)(this + 0x98) = &PTR__MsgListener_0033cd28;
  if (pTVar9 != pTVar6) {
LAB_0010c1cf:
    do {
      iVar3 = *(int *)(pTVar6 + 0x10);
      if (*(int *)(iVar3 + 0x2c) == 0) {
        iVar2 = iVar3 + 0x10;
        if (*(int *)(iVar3 + 0x14) != 0) {
          iVar5 = *(int *)(iVar3 + 0x14);
          iVar11 = iVar2;
          do {
            while (iVar12 = iVar5, *(int *)(iVar12 + 0x10) < *(int *)(pTVar6 + 0xc)) {
              piVar8 = (int *)(iVar12 + 0xc);
              iVar5 = *piVar8;
              iVar12 = iVar11;
              if (*piVar8 == 0) goto LAB_0010c205;
            }
            iVar5 = *(int *)(iVar12 + 8);
            iVar11 = iVar12;
          } while (*(int *)(iVar12 + 8) != 0);
LAB_0010c205:
          if ((iVar2 != iVar12) && (*(int *)(iVar12 + 0x10) <= *(int *)(pTVar6 + 0xc))) {
            pvVar7 = *(void **)(pTVar6 + 8);
            FUN_0026a6e0(pvVar7);
            operator_delete(pvVar7);
            if (*(int *)(iVar12 + 0x14) == iVar12 + 0x14) {
              pvVar7 = (void *)FUN_0026a230(iVar12,iVar2);
              if (*(int **)((int)pvVar7 + 0x14) != (int *)((int)pvVar7 + 0x14)) {
                piVar8 = *(int **)((int)pvVar7 + 0x14);
                while( true ) {
                  piVar14 = (int *)*piVar8;
                  operator_delete(piVar8);
                  if (piVar14 == (int *)((int)pvVar7 + 0x14)) break;
                  piVar8 = piVar14;
                }
              }
              operator_delete(pvVar7);
              pTVar6 = *(Text **)pTVar6;
              *(int *)(iVar3 + 0x20) = *(int *)(iVar3 + 0x20) + -1;
              if (pTVar9 == pTVar6) break;
              goto LAB_0010c1cf;
            }
          }
        }
      }
      else {
        *(undefined1 *)(*(int *)(pTVar6 + 8) + 0x1c) = 1;
                    /* try { // try from 0010c1a1 to 0010c1a5 has its CatchHandler @ 0010c3c3 */
        pvVar7 = operator_new(0x10);
        if (pvVar7 != (void *)0xfffffff8) {
          iVar2 = *(int *)(pTVar6 + 0xc);
          *(int *)((int)pvVar7 + 8) = *(int *)(pTVar6 + 8);
          *(int *)((int)pvVar7 + 0xc) = iVar2;
        }
        FUN_0026a6c0(pvVar7,iVar3 + 0x24);
      }
      pTVar6 = *(Text **)pTVar6;
    } while (pTVar9 != pTVar6);
    pTVar6 = *(Text **)(this + 0x9c);
    if (pTVar9 != pTVar6) {
      while( true ) {
        pTVar4 = *(Text **)pTVar6;
        operator_delete(pTVar6);
        if (pTVar9 == pTVar4) break;
        pTVar6 = pTVar4;
      }
    }
  }
  *(Text **)(this + 0x9c) = pTVar9;
  *(Text **)(this + 0xa0) = pTVar9;
  MsgListener::_ListenerTotalCount = MsgListener::_ListenerTotalCount + -1;
  Gfx::~Gfx((Gfx *)this);
  return;
}



/* 0x000fc760 sys::gfx::Text::~Text */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::gfx::Text::~Text() */

void __thiscall sys::gfx::Text::~Text(Text *this)

{
  ~Text(this);
  operator_delete(this);
  return;
}



/* 0x000fd500 sys::gfx::Text::processChunk */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::gfx::Text::processChunk(bool) */

void __thiscall sys::gfx::Text::processChunk(Text *this,bool param_1)

{
  int *piVar1;
  Chunk *pCVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  void *pvVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  Text *pTVar17;
  Text *local_4c;
  uint local_48;
  uint local_44;
  undefined1 local_35;
  int *local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0x10d509;
  iVar12 = *(int *)(this + 0xd4);
  iVar14 = *(int *)(iVar12 + -0xc);
  uVar16 = iVar14 - 1;
  if (this[0x126] != (Text)0x0) {
    *(int *)(this + 0xe0) = *(int *)(this + 0xe0) + *(char *)(*(int *)(this + 0x104) + 0x2c) * -0x40
    ;
  }
  uVar10 = uVar16;
  if (param_1) {
    pTVar17 = this + 0xd4;
    if (-1 < *(int *)(iVar12 + -4)) {
      FUN_0029f860(pTVar17);
      iVar12 = *(int *)(this + 0xd4);
    }
    iVar13 = *(int *)(iVar12 + uVar16 * 4);
    iVar15 = uVar16 * 4;
    if (iVar13 == 0x20) goto LAB_0010d988;
    if (-1 < *(int *)(iVar12 + -4)) {
      FUN_0029f860(pTVar17);
      iVar12 = *(int *)(this + 0xd4);
      iVar13 = *(int *)(iVar12 + uVar16 * 4);
    }
    if (iVar13 == 9) goto LAB_0010d988;
    if (-1 < (int)uVar16) {
      uVar9 = uVar16 & 3;
      if (-1 < *(int *)(iVar12 + -4)) {
        FUN_0029f860(pTVar17);
        iVar12 = *(int *)(this + 0xd4);
      }
      iVar13 = *(int *)(iVar12 + iVar15);
      if (iVar13 == 10) goto LAB_0010d988;
      if (-1 < *(int *)(iVar12 + -4)) {
        FUN_0029f860(pTVar17);
        iVar12 = *(int *)(this + 0xd4);
        iVar13 = *(int *)(iVar12 + iVar15);
      }
      if (iVar13 == 0x20) goto LAB_0010d988;
      if (-1 < *(int *)(iVar12 + -4)) {
        FUN_0029f860(pTVar17);
        iVar12 = *(int *)(this + 0xd4);
        iVar13 = *(int *)(iVar12 + iVar15);
      }
      if (iVar13 == 9) goto LAB_0010d988;
      local_44 = iVar14 - 2;
      iVar13 = iVar15 + -4;
      if (local_44 != 0xffffffff) {
        if (uVar9 != 0) {
          if (uVar9 == 1) {
LAB_0010d736:
            if (-1 < *(int *)(iVar12 + -4)) {
              FUN_0029f860(pTVar17);
              iVar12 = *(int *)(this + 0xd4);
            }
            iVar14 = *(int *)(iVar12 + iVar13);
            uVar10 = local_44;
            if (iVar14 != 10) {
              if (-1 < *(int *)(iVar12 + -4)) {
                FUN_0029f860(pTVar17);
                iVar12 = *(int *)(this + 0xd4);
                iVar14 = *(int *)(iVar12 + iVar13);
              }
              if (iVar14 != 0x20) {
                if (-1 < *(int *)(iVar12 + -4)) {
                  FUN_0029f860(pTVar17);
                  iVar12 = *(int *)(this + 0xd4);
                  iVar14 = *(int *)(iVar12 + iVar13);
                }
                if (iVar14 != 9) {
                  local_44 = local_44 - 1;
                  iVar13 = iVar13 + -4;
                  if (local_44 == 0xffffffff) goto LAB_0010d971;
                  goto LAB_0010d7ac;
                }
              }
            }
          }
          else if (uVar9 == 2) {
LAB_0010d6cb:
            if (-1 < *(int *)(iVar12 + -4)) {
              FUN_0029f860(pTVar17);
              iVar12 = *(int *)(this + 0xd4);
            }
            iVar14 = *(int *)(iVar12 + iVar13);
            uVar10 = local_44;
            if (iVar14 != 10) {
              if (-1 < *(int *)(iVar12 + -4)) {
                FUN_0029f860(pTVar17);
                iVar12 = *(int *)(this + 0xd4);
                iVar14 = *(int *)(iVar12 + iVar13);
              }
              if (iVar14 != 0x20) {
                if (-1 < *(int *)(iVar12 + -4)) {
                  FUN_0029f860(pTVar17);
                  iVar12 = *(int *)(this + 0xd4);
                  iVar14 = *(int *)(iVar12 + iVar13);
                }
                if (iVar14 != 9) {
                  local_44 = local_44 - 1;
                  iVar13 = iVar13 + -4;
                  goto LAB_0010d736;
                }
              }
            }
          }
          else {
            if (-1 < *(int *)(iVar12 + -4)) {
              FUN_0029f860(pTVar17);
              iVar12 = *(int *)(this + 0xd4);
            }
            iVar11 = *(int *)(iVar12 + iVar13);
            uVar10 = local_44;
            if (iVar11 != 10) {
              if (-1 < *(int *)(iVar12 + -4)) {
                FUN_0029f860(pTVar17);
                iVar12 = *(int *)(this + 0xd4);
                iVar11 = *(int *)(iVar12 + iVar13);
              }
              if (iVar11 != 0x20) {
                if (-1 < *(int *)(iVar12 + -4)) {
                  FUN_0029f860(pTVar17);
                  iVar12 = *(int *)(this + 0xd4);
                  iVar11 = *(int *)(iVar12 + iVar13);
                }
                if (iVar11 != 9) {
                  local_44 = iVar14 - 3;
                  iVar13 = iVar15 + -8;
                  goto LAB_0010d6cb;
                }
              }
            }
          }
          goto LAB_0010d988;
        }
LAB_0010d7ac:
        do {
          if (-1 < *(int *)(iVar12 + -4)) {
            FUN_0029f860(pTVar17);
            iVar12 = *(int *)(this + 0xd4);
          }
          iVar14 = *(int *)(iVar12 + iVar13);
          uVar10 = local_44;
          if (iVar14 == 10) goto LAB_0010d988;
          if (-1 < *(int *)(iVar12 + -4)) {
            FUN_0029f860(pTVar17);
            iVar12 = *(int *)(this + 0xd4);
            iVar14 = *(int *)(iVar12 + iVar13);
          }
          if (iVar14 == 0x20) goto LAB_0010d988;
          if (-1 < *(int *)(iVar12 + -4)) {
            FUN_0029f860(pTVar17);
            iVar12 = *(int *)(this + 0xd4);
            iVar14 = *(int *)(iVar12 + iVar13);
          }
          if (iVar14 == 9) goto LAB_0010d988;
          iVar14 = iVar13 + -4;
          uVar10 = local_44 - 1;
          if (-1 < *(int *)(iVar12 + -4)) {
            FUN_0029f860(pTVar17);
            iVar12 = *(int *)(this + 0xd4);
          }
          iVar15 = *(int *)(iVar12 + iVar14);
          if (iVar15 == 10) goto LAB_0010d988;
          if (-1 < *(int *)(iVar12 + -4)) {
            FUN_0029f860(pTVar17);
            iVar12 = *(int *)(this + 0xd4);
            iVar15 = *(int *)(iVar12 + iVar14);
          }
          if (iVar15 == 0x20) goto LAB_0010d988;
          if (-1 < *(int *)(iVar12 + -4)) {
            FUN_0029f860(pTVar17);
            iVar12 = *(int *)(this + 0xd4);
            iVar15 = *(int *)(iVar12 + iVar14);
          }
          if (iVar15 == 9) goto LAB_0010d988;
          uVar10 = local_44 - 2;
          if (-1 < *(int *)(iVar12 + -4)) {
            FUN_0029f860(pTVar17);
            iVar12 = *(int *)(this + 0xd4);
          }
          iVar15 = *(int *)(iVar12 + -4 + iVar14);
          if (iVar15 == 10) goto LAB_0010d988;
          if (-1 < *(int *)(iVar12 + -4)) {
            FUN_0029f860(pTVar17);
            iVar12 = *(int *)(this + 0xd4);
            iVar15 = *(int *)(iVar12 + -4 + iVar14);
          }
          if (iVar15 == 0x20) goto LAB_0010d988;
          if (-1 < *(int *)(iVar12 + -4)) {
            FUN_0029f860(pTVar17);
            iVar12 = *(int *)(this + 0xd4);
            iVar15 = *(int *)(iVar12 + -4 + iVar14);
          }
          if (iVar15 == 9) goto LAB_0010d988;
          uVar10 = local_44 - 3;
          if (-1 < *(int *)(iVar12 + -4)) {
            FUN_0029f860(pTVar17);
            iVar12 = *(int *)(this + 0xd4);
          }
          iVar15 = *(int *)(iVar12 + -8 + iVar14);
          if (iVar15 == 10) goto LAB_0010d988;
          if (-1 < *(int *)(iVar12 + -4)) {
            FUN_0029f860(pTVar17);
            iVar12 = *(int *)(this + 0xd4);
            iVar15 = *(int *)(iVar12 + -8 + iVar14);
          }
          if (iVar15 == 0x20) goto LAB_0010d988;
          if (-1 < *(int *)(iVar12 + -4)) {
            FUN_0029f860(pTVar17);
            iVar12 = *(int *)(this + 0xd4);
            iVar15 = *(int *)(iVar12 + -8 + iVar14);
          }
          if (iVar15 == 9) goto LAB_0010d988;
          iVar13 = iVar13 + -0x10;
          local_44 = local_44 - 4;
        } while (local_44 != 0xffffffff);
      }
LAB_0010d971:
      local_44 = uVar16;
      goto LAB_0010d99a;
    }
    uVar9 = *(uint *)(iVar12 + -0xc);
    uVar10 = uVar9 - 1;
    if (uVar16 == uVar10) goto LAB_0010e297;
  }
  else {
LAB_0010d988:
    local_44 = uVar10;
    if ((int)local_44 < 0) {
LAB_0010dd1b:
      local_48 = local_44;
      uVar10 = local_48;
    }
    else {
LAB_0010d99a:
      pTVar17 = this + 0xd4;
      local_48 = local_44;
      iVar14 = local_44 * 4;
      uVar16 = local_44 & 3;
      if (-1 < *(int *)(iVar12 + -4)) {
        FUN_0029f860(pTVar17);
        iVar12 = *(int *)(this + 0xd4);
      }
      iVar15 = *(int *)(iVar12 + iVar14);
      if (iVar15 == 10) {
LAB_0010da1d:
        iVar15 = iVar14 + -4;
        local_48 = local_44 - 1;
        if (-1 < (int)local_48) {
          if (uVar16 != 0) {
            if (uVar16 != 1) {
              if (uVar16 != 2) {
                if (-1 < *(int *)(iVar12 + -4)) {
                  FUN_0029f860(pTVar17);
                  iVar12 = *(int *)(this + 0xd4);
                }
                iVar13 = *(int *)(iVar12 + iVar15);
                if (iVar13 != 10) {
                  if (-1 < *(int *)(iVar12 + -4)) {
                    FUN_0029f860(pTVar17);
                    iVar12 = *(int *)(this + 0xd4);
                    iVar13 = *(int *)(iVar12 + iVar15);
                  }
                  if (iVar13 != 0x20) {
                    if (-1 < *(int *)(iVar12 + -4)) {
                      FUN_0029f860(pTVar17);
                      iVar12 = *(int *)(this + 0xd4);
                      iVar13 = *(int *)(iVar12 + iVar15);
                    }
                    uVar10 = local_48;
                    if (iVar13 != 9) goto LAB_0010dd23;
                  }
                }
                local_48 = local_44 - 2;
                iVar15 = iVar14 + -8;
              }
              if (-1 < *(int *)(iVar12 + -4)) {
                FUN_0029f860(pTVar17);
                iVar12 = *(int *)(this + 0xd4);
              }
              iVar14 = *(int *)(iVar12 + iVar15);
              if (iVar14 != 10) {
                if (-1 < *(int *)(iVar12 + -4)) {
                  FUN_0029f860(pTVar17);
                  iVar12 = *(int *)(this + 0xd4);
                  iVar14 = *(int *)(iVar12 + iVar15);
                }
                if (iVar14 != 0x20) {
                  if (-1 < *(int *)(iVar12 + -4)) {
                    FUN_0029f860(pTVar17);
                    iVar12 = *(int *)(this + 0xd4);
                    iVar14 = *(int *)(iVar12 + iVar15);
                  }
                  uVar10 = local_48;
                  if (iVar14 != 9) goto LAB_0010dd23;
                }
              }
              local_48 = local_48 - 1;
              iVar15 = iVar15 + -4;
            }
            if (-1 < *(int *)(iVar12 + -4)) {
              FUN_0029f860(pTVar17);
              iVar12 = *(int *)(this + 0xd4);
            }
            iVar14 = *(int *)(iVar12 + iVar15);
            if (iVar14 != 10) {
              if (-1 < *(int *)(iVar12 + -4)) {
                FUN_0029f860(pTVar17);
                iVar12 = *(int *)(this + 0xd4);
                iVar14 = *(int *)(iVar12 + iVar15);
              }
              if (iVar14 != 0x20) {
                if (-1 < *(int *)(iVar12 + -4)) {
                  FUN_0029f860(pTVar17);
                  iVar12 = *(int *)(this + 0xd4);
                  iVar14 = *(int *)(iVar12 + iVar15);
                }
                uVar10 = local_48;
                if (iVar14 != 9) goto LAB_0010dd23;
              }
            }
            iVar15 = iVar15 + -4;
            local_48 = local_48 - 1;
            if ((int)local_48 < 0) goto LAB_0010dd1b;
          }
          do {
            if (-1 < *(int *)(iVar12 + -4)) {
              FUN_0029f860(pTVar17);
              iVar12 = *(int *)(this + 0xd4);
            }
            iVar14 = *(int *)(iVar12 + iVar15);
            if (iVar14 != 10) {
              if (-1 < *(int *)(iVar12 + -4)) {
                FUN_0029f860(pTVar17);
                iVar12 = *(int *)(this + 0xd4);
                iVar14 = *(int *)(iVar12 + iVar15);
              }
              if (iVar14 != 0x20) {
                if (-1 < *(int *)(iVar12 + -4)) {
                  FUN_0029f860(pTVar17);
                  iVar12 = *(int *)(this + 0xd4);
                  iVar14 = *(int *)(iVar12 + iVar15);
                }
                uVar10 = local_48;
                if (iVar14 != 9) goto LAB_0010dd23;
              }
            }
            iVar14 = iVar15 + -4;
            if (-1 < *(int *)(iVar12 + -4)) {
              FUN_0029f860(pTVar17);
              iVar12 = *(int *)(this + 0xd4);
            }
            iVar13 = *(int *)(iVar12 + iVar14);
            if (iVar13 != 10) {
              if (-1 < *(int *)(iVar12 + -4)) {
                FUN_0029f860(pTVar17);
                iVar12 = *(int *)(this + 0xd4);
                iVar13 = *(int *)(iVar12 + iVar14);
              }
              if (iVar13 != 0x20) {
                if (-1 < *(int *)(iVar12 + -4)) {
                  FUN_0029f860(pTVar17);
                  iVar12 = *(int *)(this + 0xd4);
                  iVar13 = *(int *)(iVar12 + iVar14);
                }
                uVar10 = local_48 - 1;
                if (iVar13 != 9) goto LAB_0010dd23;
              }
            }
            if (-1 < *(int *)(iVar12 + -4)) {
              FUN_0029f860(pTVar17);
              iVar12 = *(int *)(this + 0xd4);
            }
            iVar13 = *(int *)(iVar12 + -4 + iVar14);
            if (iVar13 != 10) {
              if (-1 < *(int *)(iVar12 + -4)) {
                FUN_0029f860(pTVar17);
                iVar12 = *(int *)(this + 0xd4);
                iVar13 = *(int *)(iVar12 + -4 + iVar14);
              }
              if (iVar13 != 0x20) {
                if (-1 < *(int *)(iVar12 + -4)) {
                  FUN_0029f860(pTVar17);
                  iVar12 = *(int *)(this + 0xd4);
                  iVar13 = *(int *)(iVar12 + -4 + iVar14);
                }
                uVar10 = local_48 - 2;
                if (iVar13 != 9) goto LAB_0010dd23;
              }
            }
            if (-1 < *(int *)(iVar12 + -4)) {
              FUN_0029f860(pTVar17);
              iVar12 = *(int *)(this + 0xd4);
            }
            iVar13 = *(int *)(iVar12 + -8 + iVar14);
            if (iVar13 != 10) {
              if (-1 < *(int *)(iVar12 + -4)) {
                FUN_0029f860(pTVar17);
                iVar12 = *(int *)(this + 0xd4);
                iVar13 = *(int *)(iVar12 + -8 + iVar14);
              }
              if (iVar13 != 0x20) {
                if (-1 < *(int *)(iVar12 + -4)) {
                  FUN_0029f860(pTVar17);
                  iVar12 = *(int *)(this + 0xd4);
                  iVar13 = *(int *)(iVar12 + -8 + iVar14);
                }
                uVar10 = local_48 - 3;
                if (iVar13 != 9) goto LAB_0010dd23;
              }
            }
            iVar15 = iVar15 + -0x10;
            local_48 = local_48 - 4;
          } while (-1 < (int)local_48);
        }
        goto LAB_0010dd1b;
      }
      if (-1 < *(int *)(iVar12 + -4)) {
        FUN_0029f860(pTVar17);
        iVar12 = *(int *)(this + 0xd4);
        iVar15 = *(int *)(iVar12 + iVar14);
      }
      if (iVar15 == 0x20) goto LAB_0010da1d;
      if (-1 < *(int *)(iVar12 + -4)) {
        FUN_0029f860(pTVar17);
        iVar12 = *(int *)(this + 0xd4);
        iVar15 = *(int *)(iVar12 + iVar14);
      }
      uVar10 = local_48;
      if (iVar15 == 9) goto LAB_0010da1d;
    }
LAB_0010dd23:
    local_48 = uVar10;
    uVar9 = *(uint *)(iVar12 + -0xc);
    uVar10 = uVar9 - 1;
    uVar16 = local_48;
    if (uVar10 == local_48) {
      local_48 = uVar10;
      if (param_1) {
LAB_0010e297:
        local_48 = uVar10;
        uVar16 = uVar9 - 2;
        if (1 < uVar9) goto LAB_0010dd35;
      }
      FUN_002a0c00(this + 0xbc,this + 0xd4);
      *(undefined4 *)(this + 0xc0) = *(undefined4 *)(this + 0xd8);
      *(undefined4 *)(this + 0xc4) = *(undefined4 *)(this + 0xdc);
      *(undefined4 *)(this + 200) = *(undefined4 *)(this + 0xe0);
      *(undefined4 *)(this + 0xcc) = *(undefined4 *)(this + 0xe4);
      *(undefined4 *)(this + 0xd0) = *(undefined4 *)(this + 0xe8);
      goto LAB_0010e04c;
    }
  }
LAB_0010dd35:
  local_48 = uVar16;
  Chunk::Chunk((Chunk *)&local_34,*(undefined4 *)(this + 0xec));
  pCVar2 = (Chunk *)(this + 0xbc);
                    /* try { // try from 0010dd5c to 0010dd60 has its CatchHandler @ 0010e36f */
  FUN_002a0c00(pCVar2,(Chunk *)&local_34);
  *(undefined4 *)(this + 200) = local_28;
  *(undefined4 *)(this + 0xc0) = local_30;
  *(undefined4 *)(this + 0xc4) = local_2c;
  *(undefined4 *)(this + 0xcc) = local_24;
  *(undefined4 *)(this + 0xd0) = local_20;
  if (local_34 + -3 != &DAT_0034a918) {
    LOCK();
    piVar1 = local_34 + -1;
    iVar14 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar14 < 1) {
      FUN_0029f610(local_34 + -3,&local_35);
    }
  }
  pTVar17 = this + 0xd4;
  if (this[0x126] == (Text)0x0) {
    puVar7 = *(undefined4 **)(this + 0xd4);
    if (-1 < (int)puVar7[-1]) {
      FUN_0029f860(pTVar17);
      puVar7 = *(undefined4 **)(this + 0xd4);
    }
    local_34 = *(int **)(this + 0x100);
    uVar3 = *puVar7;
    if (local_34 != (int *)0x0) {
      local_34[1] = local_34[1] + 1;
    }
                    /* try { // try from 0010de15 to 0010de19 has its CatchHandler @ 0010e387 */
    Chunk::writeChar(pCVar2,&local_34,uVar3);
  }
  else {
    puVar7 = *(undefined4 **)(this + 0xd4);
    if (-1 < (int)puVar7[-1]) {
      FUN_0029f860(pTVar17);
      puVar7 = *(undefined4 **)(this + 0xd4);
    }
    local_34 = *(int **)(this + 0x104);
    uVar3 = *puVar7;
    if (local_34 != (int *)0x0) {
      local_34[1] = local_34[1] + 1;
    }
                    /* try { // try from 0010dfeb to 0010dfef has its CatchHandler @ 0010e371 */
    Chunk::writeChar(pCVar2,&local_34,uVar3);
  }
  if ((local_34 != (int *)0x0) &&
     (iVar14 = local_34[1], local_34[1] = iVar14 + -1, iVar14 + -1 == 0)) {
    (**(code **)(*local_34 + 4))(local_34);
  }
  uVar16 = 1;
  if (local_48 != 0) {
    if ((local_48 & 1) == 0) goto LAB_0010df49;
    iVar14 = *(int *)(this + 0xd4);
    if (this[0x126] == (Text)0x0) goto LAB_0010dedd;
    do {
      if (-1 < *(int *)(iVar14 + -4)) {
        FUN_0029f860(pTVar17);
        iVar14 = *(int *)(this + 0xd4);
      }
      local_34 = *(int **)(this + 0x104);
      uVar3 = *(undefined4 *)(iVar14 + uVar16 * 4);
      if (local_34 != (int *)0x0) {
        local_34[1] = local_34[1] + 1;
      }
                    /* try { // try from 0010e03b to 0010e03f has its CatchHandler @ 0010e371 */
      Chunk::writeChar(pCVar2,&local_34,uVar3);
      while( true ) {
        if ((local_34 != (int *)0x0) &&
           (iVar14 = local_34[1], local_34[1] = iVar14 + -1, iVar14 + -1 == 0)) {
          (**(code **)(*local_34 + 4))(local_34);
        }
        uVar16 = uVar16 + 1;
        if (local_48 < uVar16) goto LAB_0010e04c;
LAB_0010df49:
        iVar14 = *(int *)(this + 0xd4);
        if (this[0x126] == (Text)0x0) {
          if (-1 < *(int *)(iVar14 + -4)) {
            FUN_0029f860(pTVar17);
            iVar14 = *(int *)(this + 0xd4);
          }
          local_34 = *(int **)(this + 0x100);
          uVar3 = *(undefined4 *)(iVar14 + uVar16 * 4);
          if (local_34 != (int *)0x0) {
            local_34[1] = local_34[1] + 1;
          }
                    /* try { // try from 0010dea5 to 0010dea9 has its CatchHandler @ 0010e387 */
          Chunk::writeChar(pCVar2,&local_34,uVar3);
        }
        else {
          if (-1 < *(int *)(iVar14 + -4)) {
            FUN_0029f860(pTVar17);
            iVar14 = *(int *)(this + 0xd4);
          }
          local_34 = *(int **)(this + 0x104);
          uVar3 = *(undefined4 *)(iVar14 + uVar16 * 4);
          if (local_34 != (int *)0x0) {
            local_34[1] = local_34[1] + 1;
          }
                    /* try { // try from 0010df99 to 0010df9d has its CatchHandler @ 0010e371 */
          Chunk::writeChar(pCVar2,&local_34,uVar3);
        }
        if ((local_34 != (int *)0x0) &&
           (iVar14 = local_34[1], local_34[1] = iVar14 + -1, iVar14 + -1 == 0)) {
          (**(code **)(*local_34 + 4))(local_34);
        }
        uVar16 = uVar16 + 1;
        if (this[0x126] != (Text)0x0) break;
        iVar14 = *(int *)(this + 0xd4);
LAB_0010dedd:
        if (-1 < *(int *)(iVar14 + -4)) {
          FUN_0029f860(pTVar17);
          iVar14 = *(int *)(this + 0xd4);
        }
        local_34 = *(int **)(this + 0x100);
        uVar3 = *(undefined4 *)(iVar14 + uVar16 * 4);
        if (local_34 != (int *)0x0) {
          local_34[1] = local_34[1] + 1;
        }
                    /* try { // try from 0010df1a to 0010df1e has its CatchHandler @ 0010e387 */
        Chunk::writeChar(pCVar2,&local_34,uVar3);
      }
      iVar14 = *(int *)(this + 0xd4);
    } while( true );
  }
LAB_0010e04c:
  local_4c = this + 0xbc;
  pTVar17 = this + 0xd4;
  iVar12 = *(int *)pTVar17;
  local_48 = local_48 + 1;
  iVar14 = local_48 * 4;
  if (local_48 < *(uint *)(iVar12 + -0xc)) {
    do {
      if (-1 < *(int *)(iVar12 + -4)) {
        FUN_0029f860(pTVar17);
      }
      uVar3 = *(undefined4 *)(*(int *)(this + 0xd4) + iVar14);
      pvVar8 = operator_new(0xc);
      if (pvVar8 != (void *)0xfffffff8) {
        *(undefined4 *)((int)pvVar8 + 8) = uVar3;
      }
      local_48 = local_48 + 1;
      iVar14 = iVar14 + 4;
      FUN_0026a6c0(pvVar8,this + 0xf0);
      iVar12 = *(int *)(this + 0xd4);
    } while (local_48 < *(uint *)(iVar12 + -0xc));
  }
  if (*(int *)(this + 0xf8) < *(int *)(this + 200)) {
    *(int *)(this + 0xf8) = *(int *)(this + 200);
  }
  if (*(int *)(this + 0xfc) < *(int *)(this + 0xb8) + *(int *)(this + 0xcc)) {
    *(int *)(this + 0xfc) = *(int *)(this + 0xb8) + *(int *)(this + 0xcc);
  }
  iVar14 = *(int *)(this + 0xbc);
  uVar16 = 0;
  if (*(int *)(iVar14 + -0xc) != 0) {
    do {
      while( true ) {
        if (-1 < *(int *)(iVar14 + -4)) {
          FUN_0029f860(local_4c);
        }
        iVar14 = *(int *)(this + 0xbc);
        if (*(int *)(iVar14 + uVar16 * 4) != 0x20) break;
        uVar16 = uVar16 + 1;
        *(int *)(this + 0xc0) = *(int *)(this + 0xc0) + 1;
        if (*(uint *)(iVar14 + -0xc) <= uVar16) goto LAB_0010e142;
      }
      uVar16 = uVar16 + 1;
    } while (uVar16 < *(uint *)(iVar14 + -0xc));
  }
LAB_0010e142:
  iVar14 = *(int *)(this + 0xac);
  if (iVar14 == *(int *)(this + 0xb0)) {
    std::vector<sys::gfx::Text::Chunk,std::allocator<sys::gfx::Text::Chunk>>::_M_insert_aux
              ((vector<sys::gfx::Text::Chunk,std::allocator<sys::gfx::Text::Chunk>> *)(this + 0xa8),
               iVar14,local_4c);
  }
  else {
    iVar12 = 0;
    if (iVar14 != 0) {
      FUN_002a0b90(iVar14,local_4c);
      uVar3 = *(undefined4 *)(this + 0xc4);
      uVar4 = *(undefined4 *)(this + 200);
      uVar5 = *(undefined4 *)(this + 0xcc);
      *(undefined4 *)(iVar14 + 4) = *(undefined4 *)(this + 0xc0);
      uVar6 = *(undefined4 *)(this + 0xd0);
      *(undefined4 *)(iVar14 + 8) = uVar3;
      *(undefined4 *)(iVar14 + 0xc) = uVar4;
      *(undefined4 *)(iVar14 + 0x10) = uVar5;
      *(undefined4 *)(iVar14 + 0x14) = uVar6;
      iVar12 = *(int *)(this + 0xac);
    }
    *(int *)(this + 0xac) = iVar12 + 0x18;
  }
  Chunk::Chunk((Chunk *)&local_34,*(undefined4 *)(this + 0xec));
                    /* try { // try from 0010e1c7 to 0010e1cb has its CatchHandler @ 0010e327 */
  FUN_002a0c00(pTVar17,(Chunk *)&local_34);
  *(undefined4 *)(this + 0xd8) = local_30;
  *(undefined4 *)(this + 0xdc) = local_2c;
  *(undefined4 *)(this + 0xe0) = local_28;
  *(undefined4 *)(this + 0xe4) = local_24;
  *(undefined4 *)(this + 0xe8) = local_20;
  if (local_34 + -3 != &DAT_0034a918) {
    LOCK();
    piVar1 = local_34 + -1;
    iVar14 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar14 < 1) {
      FUN_0029f610(local_34 + -3,&local_35);
    }
  }
  *(undefined4 *)(this + 0xb4) = 0;
  if (this[0x126] == (Text)0x0) {
    *(int *)(this + 0xb8) =
         (int)(((float)(*(uint *)(*(int *)(this + 0x100) + 0x2c) >> 0x10) * 65536.0 +
               (float)(*(uint *)(*(int *)(this + 0x100) + 0x2c) & 0xffff)) *
               *(float *)(this + 0x134) + (float)*(int *)(this + 0xb8));
    return;
  }
  *(int *)(this + 0xb8) = *(int *)(this + 0xb8) + *(int *)(*(int *)(this + 0x104) + 0x14);
  return;
}



/* 0x000fe3e0 sys::gfx::Text::processLetter */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::gfx::Text::processLetter(unsigned int) */

void __thiscall sys::gfx::Text::processLetter(Text *this,uint param_1)

{
  int iVar1;
  bool bVar2;
  int *local_10;
  
  local_10 = (int *)0x10e3e8;
  if (((param_1 == 9) || (param_1 == 0x20)) && (*(int *)(*(int *)(this + 0xd4) + -0xc) == 0)) {
    return;
  }
  if (param_1 != 10) {
    if (this[0x126] == (Text)0x0) {
      local_10 = *(int **)(this + 0x100);
      if (local_10 != (int *)0x0) {
        local_10[1] = local_10[1] + 1;
      }
                    /* try { // try from 0010e43d to 0010e441 has its CatchHandler @ 0010e505 */
      Chunk::writeChar((Chunk *)(this + 0xd4),&local_10,param_1);
    }
    else {
      local_10 = *(int **)(this + 0x104);
      if (local_10 != (int *)0x0) {
        local_10[1] = local_10[1] + 1;
      }
                    /* try { // try from 0010e487 to 0010e48b has its CatchHandler @ 0010e4ef */
      Chunk::writeChar((Chunk *)(this + 0xd4),&local_10,param_1);
    }
    if ((local_10 != (int *)0x0) && (iVar1 = local_10[1], local_10[1] = iVar1 + -1, iVar1 + -1 == 0)
       ) {
      (**(code **)(*local_10 + 4))(local_10);
    }
  }
  if ((this[0x124] == (Text)0x0) && (*(int *)(this + 0x128) < *(int *)(this + 0xe0) + 0x3f >> 6)) {
    bVar2 = true;
  }
  else {
    bVar2 = false;
    if (param_1 != 10) {
      return;
    }
  }
  processChunk(this,bVar2);
  return;
}



/* 0x000fe520 sys::gfx::Text::writeString */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::gfx::Text::writeString(std::wstring const&) */

void __thiscall sys::gfx::Text::writeString(Text *this,wstring *param_1)

{
  Text *pTVar1;
  uint uVar2;
  int iVar3;
  
  iVar3 = 0;
  do {
    pTVar1 = *(Text **)(this + 0xf0);
    if (this + 0xf0 == pTVar1) {
      if ((iVar3 == *(int *)(*(int *)param_1 + -0xc)) ||
         (uVar2 = *(uint *)(*(int *)param_1 + iVar3 * 4), uVar2 == 0)) {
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
        return;
      }
      iVar3 = iVar3 + 1;
    }
    else {
      uVar2 = *(uint *)(pTVar1 + 8);
      FUN_0026a6e0(pTVar1);
      operator_delete(pTVar1);
    }
    processLetter(this,uVar2);
  } while( true );
}



/* 0x000fe610 sys::gfx::Text::writeFinalize */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::gfx::Text::writeFinalize() */

void __thiscall sys::gfx::Text::writeFinalize(Text *this)

{
  undefined4 *puVar1;
  undefined4 *__src;
  int iVar2;
  void *__dest;
  void *__dest_00;
  uint uVar3;
  size_t __n;
  int *piVar4;
  int iVar5;
  uint uVar6;
  uint local_34;
  uint local_30;
  size_t local_28;
  
  processChunk(this,false);
  if (this[0x126] == (Text)0x0) {
    renderToTexture(this);
    return;
  }
  iVar5 = *(int *)(this + 0xa8);
  if ((*(int *)(this + 0xac) - iVar5 >> 3) * -0x55555555 != 0) {
    local_30 = 0;
    do {
      piVar4 = (int *)(iVar5 + local_30 * 0x18);
      iVar2 = *piVar4;
      if (*(int *)(iVar2 + -0xc) != 0) {
        uVar6 = 0;
        do {
          if (-1 < *(int *)(iVar2 + -4)) {
            FUN_0029f860(piVar4);
          }
          if (*(int *)(*piVar4 + uVar6 * 4) != 0x20) {
            __src = *(undefined4 **)(this + 0x10c);
            if (__src == *(undefined4 **)(this + 0x110)) {
              local_34 = 4;
              uVar3 = (int)__src - *(int *)(this + 0x108) >> 2;
              if (uVar3 != 0) {
                if ((uVar3 * 2 < uVar3) || (0x3fffffff < uVar3 * 2)) {
                  local_34 = 0xfffffffc;
                }
                else {
                  local_34 = uVar3 * 8;
                }
              }
              __dest = operator_new(local_34);
              puVar1 = (undefined4 *)((int)__dest + uVar3 * 4);
              if (puVar1 != (undefined4 *)0x0) {
                *puVar1 = 0;
              }
              local_28 = 0;
              iVar5 = (int)__src - (int)*(void **)(this + 0x108) >> 2;
              if (iVar5 != 0) {
                local_28 = iVar5 << 2;
                memmove(__dest,*(void **)(this + 0x108),local_28);
              }
              __n = 0;
              __dest_00 = (void *)((int)__dest + local_28 + 4);
              iVar5 = *(int *)(this + 0x10c) - (int)__src >> 2;
              if (iVar5 != 0) {
                __n = iVar5 * 4;
                memmove(__dest_00,__src,__n);
              }
              if (*(void **)(this + 0x108) != (void *)0x0) {
                operator_delete(*(void **)(this + 0x108));
              }
              *(size_t *)(this + 0x10c) = (int)__dest_00 + __n;
              *(void **)(this + 0x108) = __dest;
              *(uint *)(this + 0x110) = (int)__dest + local_34;
            }
            else {
              if (__src == (undefined4 *)0x0) {
                iVar5 = 0;
              }
              else {
                *__src = 0;
                iVar5 = *(int *)(this + 0x10c);
              }
              *(int *)(this + 0x10c) = iVar5 + 4;
            }
          }
          iVar5 = *(int *)(this + 0xa8);
          uVar6 = uVar6 + 1;
          piVar4 = (int *)(iVar5 + local_30 * 0x18);
          iVar2 = *piVar4;
        } while (uVar6 < *(uint *)(iVar2 + -0xc));
      }
      local_30 = local_30 + 1;
    } while (local_30 < (uint)((*(int *)(this + 0xac) - iVar5 >> 3) * -0x55555555));
  }
  if (this[0x124] != (Text)0x0) {
    *(int *)(this + 0x128) = *(int *)(this + 0xf8) + 0x3f >> 6;
  }
  if (this[0x125] != (Text)0x0) {
    *(int *)(this + 300) = *(int *)(this + 0xfc) + 0x3f >> 6;
  }
  return;
}



/* 0x000fe8b0 sys::gfx::Text::Text */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::gfx::Text::Text(sys::Ref<sys::gfx::ResourceFont>, std::wstring const&,
   sys::gfx::Text::Format, unsigned int, unsigned int, float) */

void __thiscall
sys::gfx::Text::Text
          (Text *this,int *param_2,wstring *param_3,undefined4 param_4,int param_5,int param_6,
          undefined4 param_7)

{
  Text *pTVar1;
  void *pvVar2;
  int iVar3;
  undefined4 local_44;
  undefined4 local_40;
  Text *local_34;
  code *local_30;
  undefined4 local_2c;
  code *local_24;
  undefined4 local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0x10e8bb;
  Gfx::Gfx((Gfx *)this);
  pTVar1 = this + 0x9c;
  *(Text **)(this + 0x9c) = pTVar1;
  *(undefined ***)this = &PTR__Text_0033daa8;
  *(undefined ***)(this + 0x98) = &PTR__MsgListener_0033cd28;
  *(Text **)(this + 0xa0) = pTVar1;
  MsgListener::_ListenerTotalCount = MsgListener::_ListenerTotalCount + 1;
  this[0xa4] = (Text)0x1;
  *(undefined **)(this + 0xbc) = &DAT_0034a924;
  *(undefined **)(this + 0xd4) = &DAT_0034a924;
  iVar3 = *param_2;
  *(undefined4 *)(this + 0xa8) = 0;
  *(undefined4 *)(this + 0xac) = 0;
  *(undefined4 *)(this + 0xb0) = 0;
  *(Text **)(this + 0xf0) = this + 0xf0;
  *(undefined4 *)(this + 0xf8) = 0;
  *(undefined4 *)(this + 0xfc) = 0;
  *(Text **)(this + 0xf4) = this + 0xf0;
  *(int *)(this + 0x100) = iVar3;
  if (iVar3 != 0) {
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
  }
  *(int *)(this + 0x128) = param_5;
  this[0x124] = (Text)(param_5 == 0);
  this[0x125] = (Text)(param_6 == 0);
  *(undefined4 *)(this + 0x104) = 0;
  *(undefined4 *)(this + 0x108) = 0;
  *(undefined4 *)(this + 0x10c) = 0;
  *(undefined4 *)(this + 0x110) = 0;
  this[0x126] = (Text)0x0;
  this[0x130] = (Text)0x1;
  *(int *)(this + 300) = param_6;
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
  *(undefined4 *)(this + 0x134) = param_7;
                    /* try { // try from 0010ea77 to 0010eb39 has its CatchHandler @ 0010eb57 */
  setFormat(this,param_4);
  writeString(this,param_3);
  writeFinalize(this);
  this[0x4d] = (Text)0x1;
  iVar3 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x34;
  pvVar2 = operator_new(0x14);
  if (pvVar2 != (void *)0xfffffff8) {
    *(undefined4 *)((int)pvVar2 + 8) = 0;
    *(undefined4 *)((int)pvVar2 + 0xc) = 0;
    *(undefined4 *)((int)pvVar2 + 0x10) = 0;
  }
  FUN_0026a6c0(pvVar2,pTVar1);
  local_30 = gotMsgInitGfx;
  local_20 = 0;
  local_2c = 0;
  local_34 = this;
  local_24 = local_30;
  MsgReceiver::AddGeneralListener
            (&local_44,iVar3,this + 0x98,Msg<sys::msg::MsgInitGfx>::myid,&local_34,pvVar2,0);
  *(undefined4 *)((int)pvVar2 + 0xc) = local_40;
  *(undefined4 *)((int)pvVar2 + 8) = local_44;
  *(int *)((int)pvVar2 + 0x10) = iVar3;
  return;
}



/* 0x000febe0 sys::gfx::Text::Text */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::gfx::Text::Text(sys::Ref<sys::gfx::ResourceSpriteFont>, std::wstring const&,
   sys::gfx::Text::Format, unsigned int, unsigned int, float) */

void __thiscall
sys::gfx::Text::Text
          (Text *this,int *param_2,wstring *param_3,undefined4 param_4,int param_5,int param_6,
          undefined4 param_7)

{
  int iVar1;
  
  Gfx::Gfx((Gfx *)this);
  *(Text **)(this + 0x9c) = this + 0x9c;
  *(Text **)(this + 0xa0) = this + 0x9c;
  *(undefined ***)this = &PTR__Text_0033daa8;
  *(undefined ***)(this + 0x98) = &PTR__MsgListener_0033cd28;
  this[0xa4] = (Text)0x1;
  MsgListener::_ListenerTotalCount = MsgListener::_ListenerTotalCount + 1;
  *(undefined4 *)(this + 0xa8) = 0;
  *(undefined **)(this + 0xbc) = &DAT_0034a924;
  *(undefined **)(this + 0xd4) = &DAT_0034a924;
  iVar1 = *param_2;
  *(undefined4 *)(this + 0xac) = 0;
  *(undefined4 *)(this + 0xb0) = 0;
  *(Text **)(this + 0xf0) = this + 0xf0;
  *(undefined4 *)(this + 0xf8) = 0;
  *(undefined4 *)(this + 0xfc) = 0;
  *(undefined4 *)(this + 0x100) = 0;
  *(Text **)(this + 0xf4) = this + 0xf0;
  *(int *)(this + 0x104) = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  *(int *)(this + 0x128) = param_5;
  this[0x124] = (Text)(param_5 == 0);
  this[0x125] = (Text)(param_6 == 0);
  *(undefined4 *)(this + 0x108) = 0;
  *(undefined4 *)(this + 0x10c) = 0;
  *(undefined4 *)(this + 0x110) = 0;
  this[0x126] = (Text)0x1;
  *(int *)(this + 300) = param_6;
  this[0x130] = (Text)0x1;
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
  *(undefined4 *)(this + 0x134) = param_7;
                    /* try { // try from 0010eda5 to 0010edc1 has its CatchHandler @ 0010edcf */
  setFormat(this,param_4);
  writeString(this,param_3);
  writeFinalize(this);
  this[0x4d] = (Text)0x1;
  return;
}



/* 0x000fee60 sys::gfx::Text::changeText */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::gfx::Text::changeText(std::wstring const&) */

void __thiscall sys::gfx::Text::changeText(Text *this,wstring *param_1)

{
  Text *pTVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  Quad *pQVar5;
  undefined4 uVar6;
  int *****pppppiVar7;
  void *pvVar8;
  int iVar9;
  int *****pppppiVar10;
  Text *pTVar11;
  uint uVar12;
  Text *pTVar13;
  int *piVar14;
  undefined4 *puVar15;
  Text *pTVar16;
  byte bVar17;
  int *****local_68;
  int *****local_64;
  undefined4 local_60 [2];
  undefined *local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined *local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  Text *local_24;
  Text *local_20;
  undefined4 uStack_14;
  
  bVar17 = 0;
  uStack_14 = 0x10ee69;
  piVar3 = *(int **)(this + 0xa8);
  piVar4 = *(int **)(this + 0xac);
  if (piVar3 != piVar4) {
    puVar15 = (undefined4 *)(*piVar3 + -0xc);
    uVar12 = ((uint)((int)piVar4 + (-0x18 - (int)piVar3)) >> 3) * 0xaaaaaab & 7;
    if (puVar15 != &DAT_0034a918) {
      LOCK();
      piVar14 = (int *)(*piVar3 + -4);
      iVar9 = *piVar14;
      *piVar14 = *piVar14 + -1;
      UNLOCK();
      if (iVar9 < 1) {
        FUN_0029f610(puVar15,local_60);
      }
    }
    piVar14 = piVar3 + 6;
    if (piVar4 != piVar14) {
      if (uVar12 != 0) {
        if (uVar12 != 1) {
          if (uVar12 != 2) {
            if (uVar12 != 3) {
              if (uVar12 != 4) {
                if (uVar12 != 5) {
                  if (uVar12 != 6) {
                    puVar15 = (undefined4 *)(*piVar14 + -0xc);
                    if (puVar15 != &DAT_0034a918) {
                      LOCK();
                      piVar14 = (int *)(*piVar14 + -4);
                      iVar9 = *piVar14;
                      *piVar14 = *piVar14 + -1;
                      UNLOCK();
                      if (iVar9 < 1) {
                        FUN_0029f610(puVar15,local_60);
                      }
                    }
                    piVar14 = piVar3 + 0xc;
                  }
                  puVar15 = (undefined4 *)(*piVar14 + -0xc);
                  if (puVar15 != &DAT_0034a918) {
                    LOCK();
                    piVar2 = (int *)(*piVar14 + -4);
                    iVar9 = *piVar2;
                    *piVar2 = *piVar2 + -1;
                    UNLOCK();
                    if (iVar9 < 1) {
                      FUN_0029f610(puVar15,local_60);
                    }
                  }
                  piVar14 = piVar14 + 6;
                }
                puVar15 = (undefined4 *)(*piVar14 + -0xc);
                if (puVar15 != &DAT_0034a918) {
                  LOCK();
                  piVar2 = (int *)(*piVar14 + -4);
                  iVar9 = *piVar2;
                  *piVar2 = *piVar2 + -1;
                  UNLOCK();
                  if (iVar9 < 1) {
                    FUN_0029f610(puVar15,local_60);
                  }
                }
                piVar14 = piVar14 + 6;
              }
              puVar15 = (undefined4 *)(*piVar14 + -0xc);
              if (puVar15 != &DAT_0034a918) {
                LOCK();
                piVar2 = (int *)(*piVar14 + -4);
                iVar9 = *piVar2;
                *piVar2 = *piVar2 + -1;
                UNLOCK();
                if (iVar9 < 1) {
                  FUN_0029f610(puVar15,local_60);
                }
              }
              piVar14 = piVar14 + 6;
            }
            puVar15 = (undefined4 *)(*piVar14 + -0xc);
            if (puVar15 != &DAT_0034a918) {
              LOCK();
              piVar2 = (int *)(*piVar14 + -4);
              iVar9 = *piVar2;
              *piVar2 = *piVar2 + -1;
              UNLOCK();
              if (iVar9 < 1) {
                FUN_0029f610(puVar15,local_60);
              }
            }
            piVar14 = piVar14 + 6;
          }
          puVar15 = (undefined4 *)(*piVar14 + -0xc);
          if (puVar15 != &DAT_0034a918) {
            LOCK();
            piVar2 = (int *)(*piVar14 + -4);
            iVar9 = *piVar2;
            *piVar2 = *piVar2 + -1;
            UNLOCK();
            if (iVar9 < 1) {
              FUN_0029f610(puVar15,local_60);
            }
          }
          piVar14 = piVar14 + 6;
        }
        puVar15 = (undefined4 *)(*piVar14 + -0xc);
        if (puVar15 != &DAT_0034a918) {
          LOCK();
          piVar2 = (int *)(*piVar14 + -4);
          iVar9 = *piVar2;
          *piVar2 = *piVar2 + -1;
          UNLOCK();
          if (iVar9 < 1) {
            FUN_0029f610(puVar15,local_60);
          }
        }
        piVar14 = piVar14 + 6;
        if (piVar4 == piVar14) goto LAB_0010effb;
      }
      do {
        puVar15 = (undefined4 *)(*piVar14 + -0xc);
        if (puVar15 != &DAT_0034a918) {
          LOCK();
          piVar2 = (int *)(*piVar14 + -4);
          iVar9 = *piVar2;
          *piVar2 = *piVar2 + -1;
          UNLOCK();
          if (iVar9 < 1) {
            FUN_0029f610(puVar15,local_60);
          }
        }
        puVar15 = (undefined4 *)(piVar14[6] + -0xc);
        if (puVar15 != &DAT_0034a918) {
          LOCK();
          piVar2 = (int *)(piVar14[6] + -4);
          iVar9 = *piVar2;
          *piVar2 = *piVar2 + -1;
          UNLOCK();
          if (iVar9 < 1) {
            FUN_0029f610(puVar15,local_60);
          }
        }
        puVar15 = (undefined4 *)(piVar14[0xc] + -0xc);
        if (puVar15 != &DAT_0034a918) {
          LOCK();
          piVar2 = (int *)(piVar14[0xc] + -4);
          iVar9 = *piVar2;
          *piVar2 = *piVar2 + -1;
          UNLOCK();
          if (iVar9 < 1) {
            FUN_0029f610(puVar15,local_60);
          }
        }
        puVar15 = (undefined4 *)(piVar14[0x12] + -0xc);
        if (puVar15 != &DAT_0034a918) {
          LOCK();
          piVar2 = (int *)(piVar14[0x12] + -4);
          iVar9 = *piVar2;
          *piVar2 = *piVar2 + -1;
          UNLOCK();
          if (iVar9 < 1) {
            FUN_0029f610(puVar15,local_60);
          }
        }
        puVar15 = (undefined4 *)(piVar14[0x18] + -0xc);
        if (puVar15 != &DAT_0034a918) {
          LOCK();
          piVar2 = (int *)(piVar14[0x18] + -4);
          iVar9 = *piVar2;
          *piVar2 = *piVar2 + -1;
          UNLOCK();
          if (iVar9 < 1) {
            FUN_0029f610(puVar15,local_60);
          }
        }
        puVar15 = (undefined4 *)(piVar14[0x1e] + -0xc);
        if (puVar15 != &DAT_0034a918) {
          LOCK();
          piVar2 = (int *)(piVar14[0x1e] + -4);
          iVar9 = *piVar2;
          *piVar2 = *piVar2 + -1;
          UNLOCK();
          if (iVar9 < 1) {
            FUN_0029f610(puVar15,local_60);
          }
        }
        puVar15 = (undefined4 *)(piVar14[0x24] + -0xc);
        if (puVar15 != &DAT_0034a918) {
          LOCK();
          piVar2 = (int *)(piVar14[0x24] + -4);
          iVar9 = *piVar2;
          *piVar2 = *piVar2 + -1;
          UNLOCK();
          if (iVar9 < 1) {
            FUN_0029f610(puVar15,local_60);
          }
        }
        puVar15 = (undefined4 *)(piVar14[0x2a] + -0xc);
        if (puVar15 != &DAT_0034a918) {
          LOCK();
          piVar2 = (int *)(piVar14[0x2a] + -4);
          iVar9 = *piVar2;
          *piVar2 = *piVar2 + -1;
          UNLOCK();
          if (iVar9 < 1) {
            FUN_0029f610(puVar15,local_60);
          }
        }
        piVar14 = piVar14 + 0x30;
      } while (piVar4 != piVar14);
    }
  }
LAB_0010effb:
  iVar9 = *(int *)(this + 0x108);
  uVar12 = 0;
  *(int **)(this + 0xac) = piVar3;
  if ((uint)(*(int *)(this + 0x10c) - iVar9) >> 2 != 0) {
    do {
      pQVar5 = *(Quad **)(iVar9 + uVar12 * 4);
      if (pQVar5 != (Quad *)0x0) {
        GfxBatchRenderer::RemoveQuad
                  ((GfxBatchRenderer *)
                   (Singleton<sys::gfx::GfxManager>::_GetHiddenPtr()::_instance + 4),pQVar5);
      }
      iVar9 = *(int *)(this + 0x108);
      uVar12 = uVar12 + 1;
    } while (uVar12 < (uint)(*(int *)(this + 0x10c) - iVar9 >> 2));
  }
  uVar6 = *(undefined4 *)(this + 0xec);
  *(int *)(this + 0x10c) = iVar9;
  puVar15 = local_60;
  for (iVar9 = 0x11; iVar9 != 0; iVar9 = iVar9 + -1) {
    *puVar15 = 0;
    puVar15 = puVar15 + (uint)bVar17 * -2 + 1;
  }
  *(undefined4 *)(this + 0x114) = 0;
  local_58 = &DAT_0034a924;
  *(undefined4 *)(this + 0x118) = 0;
  local_24 = (Text *)&local_24;
  *(undefined4 *)(this + 0xf8) = 0;
  *(undefined4 *)(this + 0xfc) = 0;
  *(undefined4 *)(this + 0xb4) = 0;
  *(undefined4 *)(this + 0xb8) = 0;
  local_40 = local_58;
  local_20 = local_24;
                    /* try { // try from 0010f0d9 to 0010f125 has its CatchHandler @ 0010f315 */
  FUN_002a0c00(this + 0xbc,&local_58);
  *(undefined4 *)(this + 0xc0) = local_54;
  *(undefined4 *)(this + 0xc4) = local_50;
  *(undefined4 *)(this + 200) = local_4c;
  *(undefined4 *)(this + 0xcc) = local_48;
  *(undefined4 *)(this + 0xd0) = local_44;
  FUN_002a0c00(this + 0xd4,&local_40);
  *(undefined4 *)(this + 0xd8) = local_3c;
  *(undefined4 *)(this + 0xdc) = local_38;
  pTVar11 = this + 0xf0;
  *(undefined4 *)(this + 0xe4) = local_30;
  *(undefined4 *)(this + 0xe0) = local_34;
  *(undefined4 *)(this + 0xe8) = local_2c;
  *(undefined4 *)(this + 0xec) = local_28;
  if (pTVar11 != (Text *)&local_24) {
    pTVar13 = local_24;
    for (pTVar16 = *(Text **)(this + 0xf0); pTVar11 != pTVar16; pTVar16 = *(Text **)pTVar16) {
      if (pTVar13 == (Text *)&local_24) goto LAB_0010f1a6;
      pTVar1 = pTVar13 + 8;
      pTVar13 = *(Text **)pTVar13;
      *(undefined4 *)(pTVar16 + 8) = *(undefined4 *)pTVar1;
    }
    if (pTVar13 == (Text *)&local_24) {
LAB_0010f1a6:
      if (pTVar11 != pTVar16) {
        while( true ) {
          pTVar13 = *(Text **)pTVar16;
          FUN_0026a6e0(pTVar16);
          operator_delete(pTVar16);
          if (pTVar11 == pTVar13) break;
          pTVar16 = pTVar13;
        }
      }
    }
    else {
      local_68 = (int *****)&local_68;
      local_64 = (int *****)&local_68;
      do {
                    /* try { // try from 0010f287 to 0010f28b has its CatchHandler @ 0010f2f5 */
        pvVar8 = operator_new(0xc);
        if (pvVar8 != (void *)0xfffffff8) {
          *(undefined4 *)((int)pvVar8 + 8) = *(undefined4 *)(pTVar13 + 8);
        }
        FUN_0026a6c0(pvVar8,&local_68);
        pTVar13 = *(Text **)pTVar13;
      } while (pTVar13 != (Text *)&local_24);
      if (((int ******)local_68 != &local_68) &&
         (FUN_0026a660(pTVar11,local_68,&local_68), pppppiVar10 = local_68,
         (int ******)local_68 != &local_68)) {
        while( true ) {
          pppppiVar7 = (int *****)*pppppiVar10;
          operator_delete(pppppiVar10);
          if ((int ******)pppppiVar7 == &local_68) break;
          pppppiVar10 = pppppiVar7;
        }
      }
    }
  }
  pTVar11 = local_24;
  if (local_24 != (Text *)&local_24) {
    while( true ) {
      pTVar16 = *(Text **)pTVar11;
      operator_delete(pTVar11);
      if (pTVar16 == (Text *)&local_24) break;
      pTVar11 = pTVar16;
    }
  }
  if ((undefined4 *)(local_40 + -0xc) != &DAT_0034a918) {
    LOCK();
    piVar3 = (int *)(local_40 + -4);
    iVar9 = *piVar3;
    *piVar3 = *piVar3 + -1;
    UNLOCK();
    if (iVar9 < 1) {
      FUN_0029f610(local_40 + -0xc,&local_68);
    }
  }
  if ((undefined4 *)(local_58 + -0xc) != &DAT_0034a918) {
    LOCK();
    piVar3 = (int *)(local_58 + -4);
    iVar9 = *piVar3;
    *piVar3 = *piVar3 + -1;
    UNLOCK();
    if (iVar9 < 1) {
      FUN_0029f610(local_58 + -0xc,&local_68);
    }
  }
  setFormat(this,uVar6);
  writeString(this,param_1);
  writeFinalize(this);
  this[0x4d] = (Text)0x1;
  return;
}



/* 0x000ff680 sys::gfx::Text::ComputeWorldState */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::gfx::Text::ComputeWorldState() */

void __thiscall sys::gfx::Text::ComputeWorldState(Text *this)

{
  Text TVar1;
  Text TVar2;
  Text TVar3;
  Text TVar4;
  byte bVar5;
  short sVar6;
  int iVar7;
  ResourceImage *this_00;
  ResourceImage *this_01;
  ResourceImage *this_02;
  Quad *pQVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  undefined4 uVar12;
  int iVar13;
  int iVar14;
  int *piVar15;
  uint uVar16;
  longdouble lVar17;
  longdouble lVar18;
  longdouble lVar19;
  longdouble lVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float local_a4;
  int local_9c;
  int local_8c;
  int local_58;
  uint local_54;
  int local_50;
  ResourceImage *local_40;
  int *local_3c;
  int *local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0x10f689;
  if (this[0x4d] != (Text)0x0) {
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
        if (*(int *)(this + 0x140) == 0) {
          fVar30 = *(float *)(this + 0x8c);
          local_40 = (ResourceImage *)0x0;
          GfxBatchRenderer::Material::Material((Material *)&local_3c,this + 0x144,&local_40,1,0);
                    /* try { // try from 00110693 to 00110697 has its CatchHandler @ 00110720 */
          uVar12 = GfxBatchRenderer::AddQuad
                             ((GfxBatchRenderer *)
                              (Singleton<sys::gfx::GfxManager>::_GetHiddenPtr()::_instance + 4),
                              (Material *)&local_3c,fVar30);
          *(undefined4 *)(this + 0x140) = uVar12;
                    /* try { // try from 001106a8 to 001106ac has its CatchHandler @ 00110707 */
          GfxBatchRenderer::Material::~Material((Material *)&local_3c);
          Ref<sys::res::ResourceImage>::DefRef((Ref<sys::res::ResourceImage> *)&local_40);
        }
        if ((this[0x130] != (Text)0x0) && (*(int *)(this + 0x154) == 0)) {
          fVar30 = *(float *)(this + 0x8c);
          local_40 = (ResourceImage *)0x0;
          GfxBatchRenderer::Material::Material((Material *)&local_3c,this + 0x158,&local_40,1,0);
                    /* try { // try from 001107a6 to 001107aa has its CatchHandler @ 00110824 */
          uVar12 = GfxBatchRenderer::AddQuad
                             ((GfxBatchRenderer *)
                              (Singleton<sys::gfx::GfxManager>::_GetHiddenPtr()::_instance + 4),
                              (Material *)&local_3c,fVar30 + 0.1);
          *(undefined4 *)(this + 0x154) = uVar12;
                    /* try { // try from 001107bb to 001107bf has its CatchHandler @ 0011080b */
          GfxBatchRenderer::Material::~Material((Material *)&local_3c);
          Ref<sys::res::ResourceImage>::DefRef((Ref<sys::res::ResourceImage> *)&local_40);
        }
        iVar14 = *(int *)(this + 300);
        iVar11 = *(int *)(this + 0x128);
        fVar30 = *(float *)(this + 0x88);
        fVar28 = *(float *)(this + 0x90) * (float)iVar11 * 0.5;
        fVar23 = (float)iVar14 * 0.5 * *(float *)(this + 0x94);
        fVar29 = cosf(fVar30);
        fVar30 = sinf(fVar30);
        fVar26 = fVar29 * fVar23;
        local_28 = fVar30 * fVar28;
        fVar30 = -fVar30 * fVar23;
        fVar23 = fVar23 + *(float *)(this + 100);
        fVar29 = fVar29 * fVar28;
        fVar28 = fVar28 + *(float *)(this + 0x60);
        local_a4 = fVar28 - (fVar30 + fVar29);
        local_38 = (int *)(fVar23 - (fVar26 + local_28));
        local_34 = (fVar29 + fVar28) - fVar30;
        local_30 = (local_28 + fVar23) - fVar26;
        local_2c = (fVar30 - fVar29) + fVar28;
        local_20 = fVar23 + fVar26 + local_28;
        local_28 = (fVar26 + fVar23) - local_28;
        local_24 = fVar30 + fVar29 + fVar28;
        if (this[0x4c] != (Text)0x0) {
          fVar26 = *(float *)(this + 0x20) + *(float *)(this + 0x1c);
          fVar30 = *(float *)(this + 0x28);
          fVar23 = *(float *)(this + 0x10) + *(float *)(this + 0xc);
          local_38 = (int *)((float)local_38 * fVar26 + fVar30);
          local_a4 = local_a4 * fVar23 + *(float *)(this + 0x18);
          local_34 = local_34 * fVar23 + *(float *)(this + 0x18);
          local_30 = local_30 * fVar26 + fVar30;
          local_28 = local_28 * fVar26 + fVar30;
          local_2c = local_2c * fVar23 + *(float *)(this + 0x18);
          local_20 = fVar26 * local_20 + fVar30;
          local_24 = fVar23 * local_24 + *(float *)(this + 0x18);
          local_3c = (int *)local_a4;
        }
        fVar21 = local_20;
        fVar29 = local_24;
        fVar28 = local_28;
        fVar26 = local_2c;
        fVar23 = local_30;
        fVar30 = local_34;
        piVar15 = local_38;
        fVar22 = (float)(*(uint *)(this + 0x120) >> 0x10) * 65536.0 +
                 (float)(*(uint *)(this + 0x120) & 0xffff);
        GfxBatchRenderer::SetQuad
                  ((GfxBatchRenderer *)
                   (Singleton<sys::gfx::GfxManager>::_GetHiddenPtr()::_instance + 4),
                   *(Quad **)(this + 0x140),local_a4,(float)local_38,local_34,local_30,local_2c,
                   local_28,local_24,local_20,0.0,1.0 / fVar22,
                   (float)iVar11 /
                   ((float)(*(uint *)(this + 0x11c) >> 0x10) * 65536.0 +
                   (float)(*(uint *)(this + 0x11c) & 0xffff)),(float)(iVar14 + 1) / fVar22,
                   (uchar)this[0x78],(uchar)this[0x79],(uchar)this[0x7a],(uchar)this[0x7b],
                   *(float *)(this + 0x8c));
        if (this[0x130] != (Text)0x0) {
          fVar22 = (float)(*(uint *)(this + 0x120) >> 0x10) * 65536.0 +
                   (float)(*(uint *)(this + 0x120) & 0xffff);
          GfxBatchRenderer::SetQuad
                    ((GfxBatchRenderer *)
                     (Singleton<sys::gfx::GfxManager>::_GetHiddenPtr()::_instance + 4),
                     *(Quad **)(this + 0x154),local_a4,(float)piVar15,fVar30,fVar23,fVar26,fVar28,
                     fVar29,fVar21,0.0,1.0 / fVar22,
                     (float)*(int *)(this + 0x128) /
                     ((float)(*(uint *)(this + 0x11c) >> 0x10) * 65536.0 +
                     (float)(*(uint *)(this + 0x11c) & 0xffff)),
                     (float)(*(int *)(this + 300) + 1) / fVar22,(uchar)this[0x15c],
                     (uchar)this[0x15d],(uchar)this[0x15e],(uchar)this[0x15f],
                     *(float *)(this + 0x8c) + 0.1);
        }
      }
    }
    else {
      Gfx::ComputeWorldState((Gfx *)this);
      if ((this[0x7c] == (Text)0x0) || (this[0x7b] == (Text)0x0)) {
        iVar14 = *(int *)(this + 0x108);
        uVar16 = 0;
        if ((uint)(*(int *)(this + 0x10c) - iVar14) >> 2 != 0) {
          do {
            pQVar8 = *(Quad **)(iVar14 + uVar16 * 4);
            if (pQVar8 != (Quad *)0x0) {
              GfxBatchRenderer::RemoveQuad
                        ((GfxBatchRenderer *)
                         (Singleton<sys::gfx::GfxManager>::_GetHiddenPtr()::_instance + 4),pQVar8);
              *(undefined4 *)(*(int *)(this + 0x108) + uVar16 * 4) = 0;
            }
            iVar14 = *(int *)(this + 0x108);
            uVar16 = uVar16 + 1;
          } while (uVar16 < (uint)(*(int *)(this + 0x10c) - iVar14 >> 2));
          this[0x4d] = (Text)0x0;
          return;
        }
      }
      else {
        local_a4 = *(float *)(this + 0xa8);
        if ((*(int *)(this + 0xac) - (int)local_a4 >> 3) * -0x55555555 != 0) {
          local_50 = 0;
          local_54 = 0;
          local_8c = 0;
          iVar14 = *(int *)(*(int *)(this + 0x104) + 0x14);
          do {
            iVar13 = local_54 * 0x18;
            piVar15 = (int *)((int)local_a4 + iVar13);
            iVar11 = piVar15[2];
            if (iVar11 == 0x20) {
              iVar10 = *(int *)(this + 0x128);
              local_58 = 0;
              local_9c = iVar10 * 0x40 - piVar15[3];
            }
            else if (iVar11 == 0x40) {
              iVar10 = *(int *)(this + 0x128);
              if (piVar15[1] == 0) goto LAB_0010f75c;
              local_9c = 0;
              local_58 = (iVar10 * 0x40 - piVar15[3]) / piVar15[1];
            }
            else {
              iVar10 = *(int *)(this + 0x128);
              if (iVar11 == 0x10) {
                local_58 = 0;
                local_9c = ((iVar10 + 1) / 2) * 0x40 - piVar15[3] / 2;
              }
              else {
LAB_0010f75c:
                local_9c = 0;
                local_58 = 0;
              }
            }
            fVar30 = *(float *)(this + 0x88);
            fVar28 = cosf(fVar30);
            fVar29 = sinf(fVar30);
            iVar11 = *piVar15;
            fVar30 = *(float *)(this + 0x94);
            fVar23 = (float)iVar10 * *(float *)(this + 0x90) * 0.5;
            fVar26 = (float)*(int *)(this + 300) * 0.5 * fVar30;
            if (*(int *)(iVar11 + -0xc) != 0) {
              local_a4 = 0.0;
              do {
                if (-1 < *(int *)(iVar11 + -4)) {
                  FUN_0029f860(piVar15);
                }
                iVar10 = ResourceSpriteFont::indexOf
                                   (*(ResourceSpriteFont **)(this + 0x104),
                                    *(uchar *)(*piVar15 + (int)local_a4 * 4));
                piVar15 = (int *)(iVar13 + *(int *)(this + 0xa8));
                iVar11 = *piVar15;
                if (-1 < *(int *)(iVar11 + -4)) {
                  FUN_0029f860(piVar15);
                  iVar11 = *piVar15;
                }
                if (*(int *)(iVar11 + (int)local_a4 * 4) == 0x20) {
                  iVar11 = *(int *)(this + 0x104);
                  iVar10 = (uint)*(byte *)(*(int *)(iVar11 + 0x30) + iVar10) * 0x40 + local_9c;
                  local_9c = local_58;
                }
                else {
                  piVar15 = (int *)(*(int *)(this + 0x108) + local_8c * 4);
                  if (*piVar15 == 0) {
                    local_40 = (ResourceImage *)0x0;
                    fVar21 = *(float *)(this + 0x8c);
                    piVar9 = *(int **)(*(int *)(this + 0x104) + 0x44);
                    if (piVar9 == (int *)0x0) {
                      local_3c = (int *)0x0;
                    }
                    else {
                      piVar9[1] = piVar9[1] + 1;
                      piVar9[1] = piVar9[1] + 1;
                      local_3c = piVar9;
                    }
                    local_38 = (int *)0x0;
                    local_34 = (float)CONCAT31(local_34._1_3_,1);
                    local_30 = 0.0;
                    /* try { // try from 0011048f to 00110493 has its CatchHandler @ 001107d4 */
                    iVar11 = GfxBatchRenderer::AddQuad
                                       ((GfxBatchRenderer *)
                                        (Singleton<sys::gfx::GfxManager>::_GetHiddenPtr()::_instance
                                        + 4),(Material *)&local_3c,fVar21);
                    *piVar15 = iVar11;
                    if (local_38 != (int *)0x0) {
                      iVar11 = local_38[1];
                      local_38[1] = iVar11 + -1;
                      if (iVar11 + -1 == 0) {
                    /* try { // try from 001104b3 to 001104b5 has its CatchHandler @ 0011085c */
                        (**(code **)(*local_38 + 4))(local_38);
                      }
                      local_38 = (int *)0x0;
                    }
                    if ((local_3c != (int *)0x0) &&
                       (iVar11 = local_3c[1], local_3c[1] = iVar11 + -1, iVar11 + -1 == 0)) {
                    /* try { // try from 001104de to 001104e0 has its CatchHandler @ 00110837 */
                      (**(code **)(*local_3c + 4))(local_3c);
                    }
                    if ((piVar9 != (int *)0x0) &&
                       (iVar11 = piVar9[1], piVar9[1] = iVar11 + -1, iVar11 + -1 == 0)) {
                    /* try { // try from 001104fe to 00110500 has its CatchHandler @ 0011083b */
                      (**(code **)(*piVar9 + 4))(piVar9);
                    }
                    if ((local_40 != (ResourceImage *)0x0) &&
                       (iVar11 = *(int *)(local_40 + 4), *(int *)(local_40 + 4) = iVar11 + -1,
                       iVar11 + -1 == 0)) {
                      (**(code **)(*(int *)local_40 + 4))(local_40);
                    }
                  }
                  iVar11 = *(int *)(this + 0x104);
                  fVar24 = (float)(local_50 >> 6) * *(float *)(this + 0x94) - fVar26;
                  fVar22 = (float)(local_9c >> 6) * *(float *)(this + 0x90) - fVar23;
                  local_20 = *(float *)(this + 100) + fVar26;
                  local_24 = *(float *)(this + 0x60) + fVar23;
                  fVar25 = fVar30 * (float)iVar14 + fVar24;
                  fVar21 = ((float)*(byte *)(*(int *)(iVar11 + 0x30) + iVar10) + 0.0) *
                           *(float *)(this + 0x90) + fVar22;
                  local_3c = (int *)((local_24 - fVar29 * fVar24) + fVar28 * fVar22);
                  local_38 = (int *)(fVar24 * fVar28 + local_20 + fVar22 * fVar29);
                  fVar27 = fVar28 * fVar21;
                  local_34 = (fVar27 - fVar29 * fVar24) + local_24;
                  fVar21 = fVar21 * fVar29;
                  local_30 = fVar24 * fVar28 + fVar21 + local_20;
                  fVar24 = fVar29 * fVar25;
                  fVar25 = fVar25 * fVar28;
                  local_2c = (fVar28 * fVar22 - fVar24) + local_24;
                  local_28 = fVar22 * fVar29 + fVar25 + local_20;
                  local_20 = fVar21 + fVar25 + local_20;
                  local_24 = (fVar27 - fVar24) + local_24;
                  if (this[0x4c] != (Text)0x0) {
                    fVar25 = *(float *)(this + 0x10) + *(float *)(this + 0xc);
                    fVar24 = *(float *)(this + 0x20) + *(float *)(this + 0x1c);
                    fVar21 = *(float *)(this + 0x18);
                    fVar22 = *(float *)(this + 0x28);
                    local_3c = (int *)((float)local_3c * fVar25 + fVar21);
                    local_38 = (int *)((float)local_38 * fVar24 + fVar22);
                    local_34 = local_34 * fVar25 + fVar21;
                    local_30 = local_30 * fVar24 + fVar22;
                    local_2c = local_2c * fVar25 + fVar21;
                    local_28 = local_28 * fVar24 + fVar22;
                    local_24 = fVar25 * local_24 + fVar21;
                    local_20 = fVar24 * local_20 + fVar22;
                  }
                  TVar1 = this[0x7b];
                  TVar2 = this[0x79];
                  fVar21 = *(float *)(this + 0x8c);
                  TVar3 = this[0x78];
                  TVar4 = this[0x7a];
                  sVar6 = *(short *)(*(int *)(iVar11 + 0x28) + iVar10 * 2);
                  iVar7 = *(int *)(iVar11 + 0x14);
                  local_40 = *(ResourceImage **)(iVar11 + 0x44);
                  if (local_40 != (ResourceImage *)0x0) {
                    *(int *)(local_40 + 4) = *(int *)(local_40 + 4) + 1;
                  }
                    /* try { // try from 0010fb03 to 0010fb07 has its CatchHandler @ 00110855 */
                  lVar17 = (longdouble)res::ResourceImage::Pixel_2_V(local_40,sVar6 + iVar7);
                  iVar11 = *(int *)(this + 0x104);
                  this_00 = *(ResourceImage **)(iVar11 + 0x44);
                  sVar6 = *(short *)(*(int *)(iVar11 + 0x24) + iVar10 * 2);
                  bVar5 = *(byte *)(*(int *)(iVar11 + 0x30) + iVar10);
                  if (this_00 != (ResourceImage *)0x0) {
                    *(int *)(this_00 + 4) = *(int *)(this_00 + 4) + 1;
                  }
                    /* try { // try from 0010fb3e to 0010fb42 has its CatchHandler @ 00110849 */
                  lVar18 = (longdouble)
                           res::ResourceImage::Pixel_2_U(this_00,(uint)bVar5 + (int)sVar6);
                  this_01 = *(ResourceImage **)(*(int *)(this + 0x104) + 0x44);
                  sVar6 = *(short *)(*(int *)(*(int *)(this + 0x104) + 0x28) + iVar10 * 2);
                  if (this_01 != (ResourceImage *)0x0) {
                    *(int *)(this_01 + 4) = *(int *)(this_01 + 4) + 1;
                  }
                    /* try { // try from 0010fb70 to 0010fb74 has its CatchHandler @ 00110842 */
                  lVar19 = (longdouble)res::ResourceImage::Pixel_2_V(this_01,(int)sVar6);
                  this_02 = *(ResourceImage **)(*(int *)(this + 0x104) + 0x44);
                  sVar6 = *(short *)(*(int *)(*(int *)(this + 0x104) + 0x24) + iVar10 * 2);
                  if (this_02 != (ResourceImage *)0x0) {
                    *(int *)(this_02 + 4) = *(int *)(this_02 + 4) + 1;
                  }
                    /* try { // try from 0010fba2 to 0010fcb0 has its CatchHandler @ 001106c1 */
                  lVar20 = (longdouble)res::ResourceImage::Pixel_2_U(this_02,(int)sVar6);
                  GfxBatchRenderer::SetQuad
                            ((GfxBatchRenderer *)
                             (Singleton<sys::gfx::GfxManager>::_GetHiddenPtr()::_instance + 4),
                             *(Quad **)(*(int *)(this + 0x108) + local_8c * 4),(float)local_3c,
                             (float)local_38,local_34,local_30,local_2c,local_28,local_24,local_20,
                             (float)lVar20,(float)lVar19,(float)lVar18,(float)lVar17,(uchar)TVar3,
                             (uchar)TVar2,(uchar)TVar4,(uchar)TVar1,fVar21);
                  if ((this_02 != (ResourceImage *)0x0) &&
                     (iVar11 = *(int *)(this_02 + 4), *(int *)(this_02 + 4) = iVar11 + -1,
                     iVar11 + -1 == 0)) {
                    /* try { // try from 0010fcce to 0010fcd0 has its CatchHandler @ 00110842 */
                    (**(code **)(*(int *)this_02 + 4))(this_02);
                  }
                  if ((this_01 != (ResourceImage *)0x0) &&
                     (iVar11 = *(int *)(this_01 + 4), *(int *)(this_01 + 4) = iVar11 + -1,
                     iVar11 + -1 == 0)) {
                    /* try { // try from 0010fcee to 0010fcf0 has its CatchHandler @ 00110849 */
                    (**(code **)(*(int *)this_01 + 4))(this_01);
                  }
                  if ((this_00 != (ResourceImage *)0x0) &&
                     (iVar11 = *(int *)(this_00 + 4), *(int *)(this_00 + 4) = iVar11 + -1,
                     iVar11 + -1 == 0)) {
                    /* try { // try from 0010fd0e to 0010fd10 has its CatchHandler @ 00110855 */
                    (**(code **)(*(int *)this_00 + 4))(this_00);
                  }
                  if ((local_40 != (ResourceImage *)0x0) &&
                     (iVar11 = *(int *)(local_40 + 4), *(int *)(local_40 + 4) = iVar11 + -1,
                     iVar11 + -1 == 0)) {
                    (**(code **)(*(int *)local_40 + 4))(local_40);
                  }
                  iVar11 = *(int *)(this + 0x104);
                  local_8c = local_8c + 1;
                  iVar10 = (uint)*(byte *)(*(int *)(iVar11 + 0x30) + iVar10) << 6;
                }
                local_a4 = (float)((int)local_a4 + 1);
                local_9c = *(char *)(iVar11 + 0x2c) * 0x40 + local_9c + iVar10;
                piVar15 = (int *)(*(int *)(this + 0xa8) + iVar13);
                iVar11 = *piVar15;
              } while ((uint)local_a4 < *(uint *)(iVar11 + -0xc));
              iVar14 = *(int *)(*(int *)(this + 0x104) + 0x14);
              local_a4 = (float)*(int *)(this + 0xa8);
            }
            local_54 = local_54 + 1;
            local_50 = local_50 + ((iVar14 / 2 + iVar14) / 2) * 0x40;
          } while (local_54 < (uint)((*(int *)(this + 0xac) - (int)local_a4 >> 3) * -0x55555555));
        }
      }
    }
    this[0x4d] = (Text)0x0;
  }
  return;
}



/* 0x00100880 sys::gfx::VBO_Pool::VBO_Instance::VBO_Instance */

/* sys::gfx::VBO_Pool::VBO_Instance::VBO_Instance() */

void __thiscall sys::gfx::VBO_Pool::VBO_Instance::VBO_Instance(VBO_Instance *this)

{
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)this = 0;
  return;
}



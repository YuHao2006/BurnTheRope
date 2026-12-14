/* Ghidra decompiler output. Inferred types and names require review. */

/* 0x000a1070 TiXmlHandle::Child */

/* TiXmlHandle::Child(int) const */

void TiXmlHandle::Child(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int *in_stack_00000008;
  int in_stack_0000000c;
  
  if (*in_stack_00000008 == 0) goto LAB_000b1178;
  iVar3 = *(int *)(*in_stack_00000008 + 0x18);
  if ((0 < in_stack_0000000c) && (iVar3 != 0)) {
    iVar2 = 0;
    uVar5 = in_stack_0000000c - 1U & 7;
    iVar4 = iVar3;
    if (uVar5 != 0) {
      iVar2 = 1;
      iVar3 = *(int *)(iVar3 + 0x28);
      if ((in_stack_0000000c < 2) || (iVar3 == 0)) goto LAB_000b1120;
      iVar4 = iVar3;
      if (uVar5 != 1) {
        if (uVar5 != 2) {
          if (uVar5 != 3) {
            if (uVar5 != 4) {
              if (uVar5 != 5) {
                if (uVar5 != 6) {
                  iVar4 = *(int *)(iVar3 + 0x28);
                  iVar2 = 2;
                  iVar3 = 0;
                  if (iVar4 == 0) goto LAB_000b1120;
                }
                iVar4 = *(int *)(iVar4 + 0x28);
                iVar2 = iVar2 + 1;
                iVar3 = 0;
                if (iVar4 == 0) goto LAB_000b1120;
              }
              iVar4 = *(int *)(iVar4 + 0x28);
              iVar2 = iVar2 + 1;
              iVar3 = 0;
              if (iVar4 == 0) goto LAB_000b1120;
            }
            iVar4 = *(int *)(iVar4 + 0x28);
            iVar2 = iVar2 + 1;
            iVar3 = 0;
            if (iVar4 == 0) goto LAB_000b1120;
          }
          iVar4 = *(int *)(iVar4 + 0x28);
          iVar2 = iVar2 + 1;
          iVar3 = 0;
          if (iVar4 == 0) goto LAB_000b1120;
        }
        iVar4 = *(int *)(iVar4 + 0x28);
        iVar2 = iVar2 + 1;
        if (iVar4 == 0) {
          iVar3 = 0;
          goto LAB_000b1120;
        }
      }
    }
    do {
      iVar3 = *(int *)(iVar4 + 0x28);
      if ((in_stack_0000000c <= iVar2 + 1) || (iVar3 == 0)) break;
      piVar1 = (int *)(iVar3 + 0x28);
      iVar3 = 0;
      if (*piVar1 == 0) break;
      iVar4 = *(int *)(*piVar1 + 0x28);
      iVar3 = 0;
      if (iVar4 == 0) break;
      iVar4 = *(int *)(iVar4 + 0x28);
      iVar3 = 0;
      if (iVar4 == 0) break;
      iVar4 = *(int *)(iVar4 + 0x28);
      iVar3 = 0;
      if (iVar4 == 0) break;
      iVar4 = *(int *)(iVar4 + 0x28);
      iVar3 = 0;
      if (iVar4 == 0) break;
      iVar4 = *(int *)(iVar4 + 0x28);
      iVar3 = 0;
      if (iVar4 == 0) break;
      iVar4 = *(int *)(iVar4 + 0x28);
      iVar2 = iVar2 + 8;
      iVar3 = 0;
    } while (iVar4 != 0);
  }
LAB_000b1120:
  if (iVar3 != 0) {
    *(int *)param_1 = iVar3;
    return;
  }
LAB_000b1178:
  *(undefined4 *)param_1 = 0;
  return;
}



/* 0x000a1190 TiXmlHandle::Child */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* TiXmlHandle::Child(char const*, int) const */

char * TiXmlHandle::Child(char *param_1,int param_2)

{
  TiXmlNode *this;
  TiXmlNode *pTVar1;
  uint uVar2;
  int iVar3;
  char *in_stack_0000000c;
  int in_stack_00000010;
  
  if (*(TiXmlNode **)param_2 == (TiXmlNode *)0x0) goto LAB_000b12b0;
  this = (TiXmlNode *)TiXmlNode::FirstChild(*(TiXmlNode **)param_2,in_stack_0000000c);
  if ((this != (TiXmlNode *)0x0) && (0 < in_stack_00000010)) {
    iVar3 = 1;
    uVar2 = in_stack_00000010 - 1U & 3;
    this = (TiXmlNode *)TiXmlNode::NextSibling(this,in_stack_0000000c);
    if ((this != (TiXmlNode *)0x0) && (1 < in_stack_00000010)) {
      if (uVar2 == 0) goto LAB_000b1260;
      pTVar1 = this;
      if (uVar2 != 1) {
        if (uVar2 != 2) {
          iVar3 = 2;
          pTVar1 = (TiXmlNode *)TiXmlNode::NextSibling(this,in_stack_0000000c);
          this = (TiXmlNode *)0x0;
          if (pTVar1 == (TiXmlNode *)0x0) goto LAB_000b1240;
        }
        iVar3 = iVar3 + 1;
        pTVar1 = (TiXmlNode *)TiXmlNode::NextSibling(pTVar1,in_stack_0000000c);
        this = (TiXmlNode *)0x0;
        if (pTVar1 == (TiXmlNode *)0x0) goto LAB_000b1240;
      }
      iVar3 = iVar3 + 1;
      this = (TiXmlNode *)TiXmlNode::NextSibling(pTVar1,in_stack_0000000c);
      while (this != (TiXmlNode *)0x0) {
        if (in_stack_00000010 <= iVar3) {
          if (this == (TiXmlNode *)0x0) goto LAB_000b12b0;
          goto LAB_000b1244;
        }
LAB_000b1260:
        pTVar1 = (TiXmlNode *)TiXmlNode::NextSibling(this,in_stack_0000000c);
        this = (TiXmlNode *)0x0;
        if (pTVar1 == (TiXmlNode *)0x0) break;
        pTVar1 = (TiXmlNode *)TiXmlNode::NextSibling(pTVar1,in_stack_0000000c);
        this = (TiXmlNode *)0x0;
        if (pTVar1 == (TiXmlNode *)0x0) break;
        pTVar1 = (TiXmlNode *)TiXmlNode::NextSibling(pTVar1,in_stack_0000000c);
        this = (TiXmlNode *)0x0;
        if (pTVar1 == (TiXmlNode *)0x0) break;
        iVar3 = iVar3 + 4;
        this = (TiXmlNode *)TiXmlNode::NextSibling(pTVar1,in_stack_0000000c);
      }
    }
  }
LAB_000b1240:
  if (this != (TiXmlNode *)0x0) {
LAB_000b1244:
    *(TiXmlNode **)param_1 = this;
    return param_1;
  }
LAB_000b12b0:
  param_1[0] = '\0';
  param_1[1] = '\0';
  param_1[2] = '\0';
  param_1[3] = '\0';
  return param_1;
}



/* 0x000a12d0 TiXmlHandle::ChildElement */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* TiXmlHandle::ChildElement(int) const */

int TiXmlHandle::ChildElement(int param_1)

{
  TiXmlNode *this;
  TiXmlNode *pTVar1;
  uint uVar2;
  int iVar3;
  undefined4 *in_stack_00000008;
  int in_stack_0000000c;
  
  if ((TiXmlNode *)*in_stack_00000008 == (TiXmlNode *)0x0) goto LAB_000b13d0;
  this = (TiXmlNode *)TiXmlNode::FirstChildElement((TiXmlNode *)*in_stack_00000008);
  if ((this != (TiXmlNode *)0x0) && (0 < in_stack_0000000c)) {
    iVar3 = 1;
    uVar2 = in_stack_0000000c - 1U & 3;
    pTVar1 = (TiXmlNode *)TiXmlNode::NextSiblingElement(this);
    this = pTVar1;
    if ((pTVar1 != (TiXmlNode *)0x0) && (1 < in_stack_0000000c)) {
      if (uVar2 == 0) goto LAB_000b1388;
      if (uVar2 != 1) {
        if (uVar2 != 2) {
          iVar3 = 2;
          pTVar1 = (TiXmlNode *)TiXmlNode::NextSiblingElement(pTVar1);
          this = (TiXmlNode *)0x0;
          if (pTVar1 == (TiXmlNode *)0x0) goto joined_r0x000b13c1;
        }
        iVar3 = iVar3 + 1;
        pTVar1 = (TiXmlNode *)TiXmlNode::NextSiblingElement(pTVar1);
        this = (TiXmlNode *)0x0;
        if (pTVar1 == (TiXmlNode *)0x0) goto joined_r0x000b13c1;
      }
      pTVar1 = (TiXmlNode *)TiXmlNode::NextSiblingElement(pTVar1);
      for (iVar3 = iVar3 + 1;
          (this = pTVar1, pTVar1 != (TiXmlNode *)0x0 && (iVar3 < in_stack_0000000c));
          iVar3 = iVar3 + 4) {
LAB_000b1388:
        pTVar1 = (TiXmlNode *)TiXmlNode::NextSiblingElement(pTVar1);
        this = (TiXmlNode *)0x0;
        if (pTVar1 == (TiXmlNode *)0x0) break;
        pTVar1 = (TiXmlNode *)TiXmlNode::NextSiblingElement(pTVar1);
        this = (TiXmlNode *)0x0;
        if (pTVar1 == (TiXmlNode *)0x0) break;
        pTVar1 = (TiXmlNode *)TiXmlNode::NextSiblingElement(pTVar1);
        this = (TiXmlNode *)0x0;
        if (pTVar1 == (TiXmlNode *)0x0) break;
        pTVar1 = (TiXmlNode *)TiXmlNode::NextSiblingElement(pTVar1);
      }
    }
  }
joined_r0x000b13c1:
  if (this != (TiXmlNode *)0x0) {
    *(TiXmlNode **)param_1 = this;
    return param_1;
  }
LAB_000b13d0:
  *(undefined4 *)param_1 = 0;
  return param_1;
}



/* 0x000a13f0 TiXmlHandle::ChildElement */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* TiXmlHandle::ChildElement(char const*, int) const */

char * TiXmlHandle::ChildElement(char *param_1,int param_2)

{
  TiXmlNode *this;
  TiXmlNode *pTVar1;
  uint uVar2;
  int iVar3;
  char *in_stack_0000000c;
  int in_stack_00000010;
  
  if (*(TiXmlNode **)param_2 == (TiXmlNode *)0x0) goto LAB_000b1510;
  this = (TiXmlNode *)TiXmlNode::FirstChildElement(*(TiXmlNode **)param_2,in_stack_0000000c);
  if ((this != (TiXmlNode *)0x0) && (0 < in_stack_00000010)) {
    iVar3 = 1;
    uVar2 = in_stack_00000010 - 1U & 3;
    this = (TiXmlNode *)TiXmlNode::NextSiblingElement(this,in_stack_0000000c);
    if ((this != (TiXmlNode *)0x0) && (1 < in_stack_00000010)) {
      if (uVar2 == 0) goto LAB_000b14c0;
      pTVar1 = this;
      if (uVar2 != 1) {
        if (uVar2 != 2) {
          iVar3 = 2;
          pTVar1 = (TiXmlNode *)TiXmlNode::NextSiblingElement(this,in_stack_0000000c);
          this = (TiXmlNode *)0x0;
          if (pTVar1 == (TiXmlNode *)0x0) goto LAB_000b14a0;
        }
        iVar3 = iVar3 + 1;
        pTVar1 = (TiXmlNode *)TiXmlNode::NextSiblingElement(pTVar1,in_stack_0000000c);
        this = (TiXmlNode *)0x0;
        if (pTVar1 == (TiXmlNode *)0x0) goto LAB_000b14a0;
      }
      iVar3 = iVar3 + 1;
      this = (TiXmlNode *)TiXmlNode::NextSiblingElement(pTVar1,in_stack_0000000c);
      while (this != (TiXmlNode *)0x0) {
        if (in_stack_00000010 <= iVar3) {
          if (this == (TiXmlNode *)0x0) goto LAB_000b1510;
          goto LAB_000b14a4;
        }
LAB_000b14c0:
        pTVar1 = (TiXmlNode *)TiXmlNode::NextSiblingElement(this,in_stack_0000000c);
        this = (TiXmlNode *)0x0;
        if (pTVar1 == (TiXmlNode *)0x0) break;
        pTVar1 = (TiXmlNode *)TiXmlNode::NextSiblingElement(pTVar1,in_stack_0000000c);
        this = (TiXmlNode *)0x0;
        if (pTVar1 == (TiXmlNode *)0x0) break;
        pTVar1 = (TiXmlNode *)TiXmlNode::NextSiblingElement(pTVar1,in_stack_0000000c);
        this = (TiXmlNode *)0x0;
        if (pTVar1 == (TiXmlNode *)0x0) break;
        iVar3 = iVar3 + 4;
        this = (TiXmlNode *)TiXmlNode::NextSiblingElement(pTVar1,in_stack_0000000c);
      }
    }
  }
LAB_000b14a0:
  if (this != (TiXmlNode *)0x0) {
LAB_000b14a4:
    *(TiXmlNode **)param_1 = this;
    return param_1;
  }
LAB_000b1510:
  param_1[0] = '\0';
  param_1[1] = '\0';
  param_1[2] = '\0';
  param_1[3] = '\0';
  return param_1;
}



/* 0x000a1530 TiXmlDocument::ToDocument */

/* TiXmlDocument::ToDocument() const */

TiXmlDocument * __thiscall TiXmlDocument::ToDocument(TiXmlDocument *this)

{
  return this;
}



/* 0x000a1540 TiXmlDocument::ToDocument */

/* TiXmlDocument::ToDocument() */

TiXmlDocument * __thiscall TiXmlDocument::ToDocument(TiXmlDocument *this)

{
  return this;
}



/* 0x000a1550 TiXmlAttribute::Print */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* TiXmlAttribute::Print(__sFILE*, int) const */

void __thiscall TiXmlAttribute::Print(TiXmlAttribute *this,__sFILE *param_1,int param_2)

{
  Print(this,param_1,param_2,(TiXmlString *)0x0);
  return;
}



/* 0x000a1590 TiXmlDocument::~TiXmlDocument */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* TiXmlDocument::~TiXmlDocument() */

void __thiscall TiXmlDocument::~TiXmlDocument(TiXmlDocument *this)

{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)(this + 0x34);
  *(undefined ***)this = &PTR__TiXmlDocument_0033cba8;
  if ((puVar1 != &TiXmlString::nullrep_) && (puVar1 != (undefined4 *)0x0)) {
    operator_delete__(puVar1);
  }
  TiXmlNode::~TiXmlNode((TiXmlNode *)this);
  return;
}



/* 0x000a15e0 TiXmlAttribute::~TiXmlAttribute */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* TiXmlAttribute::~TiXmlAttribute() */

void __thiscall TiXmlAttribute::~TiXmlAttribute(TiXmlAttribute *this)

{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)(this + 0x18);
  *(undefined ***)this = &PTR__TiXmlAttribute_0033cbf8;
  if ((puVar1 != &TiXmlString::nullrep_) && (puVar1 != (undefined4 *)0x0)) {
    operator_delete__(puVar1);
  }
  puVar1 = *(undefined4 **)(this + 0x14);
  if ((puVar1 != &TiXmlString::nullrep_) && (puVar1 != (undefined4 *)0x0)) {
    operator_delete__(puVar1);
  }
  *(undefined ***)this = &PTR__TiXmlBase_0033c8d8;
  return;
}



/* 0x000a1640 TiXmlDocument::~TiXmlDocument */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* TiXmlDocument::~TiXmlDocument() */

void __thiscall TiXmlDocument::~TiXmlDocument(TiXmlDocument *this)

{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)(this + 0x34);
  *(undefined ***)this = &PTR__TiXmlDocument_0033cba8;
  if ((puVar1 != &TiXmlString::nullrep_) && (puVar1 != (undefined4 *)0x0)) {
    operator_delete__(puVar1);
  }
  TiXmlNode::~TiXmlNode((TiXmlNode *)this);
  operator_delete(this);
  return;
}



/* 0x000a1690 TiXmlAttribute::~TiXmlAttribute */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* TiXmlAttribute::~TiXmlAttribute() */

void __thiscall TiXmlAttribute::~TiXmlAttribute(TiXmlAttribute *this)

{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)(this + 0x18);
  *(undefined ***)this = &PTR__TiXmlAttribute_0033cbf8;
  if ((puVar1 != &TiXmlString::nullrep_) && (puVar1 != (undefined4 *)0x0)) {
    operator_delete__(puVar1);
  }
  puVar1 = *(undefined4 **)(this + 0x14);
  if ((puVar1 != &TiXmlString::nullrep_) && (puVar1 != (undefined4 *)0x0)) {
    operator_delete__(puVar1);
  }
  *(undefined ***)this = &PTR__TiXmlBase_0033c8d8;
  operator_delete(this);
  return;
}



/* 0x000a1700 TiXmlBase::ConvertUTF32ToUTF8 */

/* TiXmlBase::ConvertUTF32ToUTF8(unsigned long, char*, int*) */

void TiXmlBase::ConvertUTF32ToUTF8(ulong param_1,char *param_2,int *param_3)

{
  ulong uVar1;
  byte bVar2;
  byte local_24 [28];
  
  local_24[0] = 0;
  local_24[1] = 0;
  local_24[2] = 0;
  local_24[3] = 0;
  local_24[4] = 0;
  local_24[5] = 0;
  local_24[6] = 0;
  local_24[7] = 0;
  local_24[8] = 0xc0;
  local_24[9] = 0;
  local_24[10] = 0;
  local_24[0xb] = 0;
  local_24[0xc] = 0xe0;
  local_24[0xd] = 0;
  local_24[0xe] = 0;
  local_24[0xf] = 0;
  local_24[0x10] = 0xf0;
  local_24[0x11] = 0;
  local_24[0x12] = 0;
  local_24[0x13] = 0;
  local_24[0x14] = 0xf8;
  local_24[0x15] = 0;
  local_24[0x16] = 0;
  local_24[0x17] = 0;
  local_24[0x18] = 0xfc;
  local_24[0x19] = 0;
  local_24[0x1a] = 0;
  local_24[0x1b] = 0;
  if (param_1 < 0x80) {
    bVar2 = 0;
    *param_3 = 1;
  }
  else {
    if (param_1 < 0x800) {
      *param_3 = 2;
      uVar1 = param_1;
    }
    else {
      if (param_1 < 0x10000) {
        *param_3 = 3;
      }
      else {
        if (0x1fffff < param_1) {
          *param_3 = 0;
          return;
        }
        bVar2 = (byte)param_1;
        *param_3 = 4;
        param_1 = param_1 >> 6;
        param_2[3] = bVar2 & 0x3f | 0x80;
      }
      uVar1 = param_1 >> 6;
      param_2[2] = (byte)param_1 & 0x3f | 0x80;
    }
    param_1 = uVar1 >> 6;
    param_2[1] = (byte)uVar1 & 0x3f | 0x80;
    bVar2 = local_24[*param_3 * 4];
  }
  *param_2 = (byte)param_1 | bVar2;
  return;
}



/* 0x000a1800 TiXmlBase::IsAlpha */

/* WARNING: Function: __i686.get_pc_thunk.cx replaced with injection: get_pc_thunk_cx */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* TiXmlBase::IsAlpha(unsigned char, TiXmlEncoding) */

byte TiXmlBase::IsAlpha(byte param_1)

{
  byte bVar1;
  
  bVar1 = 1;
  if (param_1 < 0x7f) {
    bVar1 = *(byte *)(__ctype_ + 1 + (uint)param_1) & 3;
  }
  return bVar1;
}



/* 0x000a1830 TiXmlBase::IsAlphaNum */

/* WARNING: Function: __i686.get_pc_thunk.cx replaced with injection: get_pc_thunk_cx */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* TiXmlBase::IsAlphaNum(unsigned char, TiXmlEncoding) */

byte TiXmlBase::IsAlphaNum(byte param_1)

{
  byte bVar1;
  
  bVar1 = 1;
  if (param_1 < 0x7f) {
    bVar1 = *(byte *)(__ctype_ + 1 + (uint)param_1) & 7;
  }
  return bVar1;
}



/* 0x000a1860 TiXmlParsingData::Stamp */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* TiXmlParsingData::Stamp(char const*, TiXmlEncoding) */

void __thiscall TiXmlParsingData::Stamp(TiXmlParsingData *this,byte *param_1,int param_3)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  int iVar6;
  int iVar7;
  
  iVar3 = *(int *)(this + 0xc);
  if (0 < iVar3) {
    pbVar5 = *(byte **)(this + 8);
    iVar7 = *(int *)this;
    iVar4 = *(int *)(this + 4);
    if (pbVar5 < param_1) {
      do {
        bVar1 = *pbVar5;
        if (bVar1 == 10) {
          if (pbVar5[1] == 0xd) {
LAB_000b1939:
            iVar7 = iVar7 + 1;
            pbVar5 = pbVar5 + 2;
            iVar4 = 0;
          }
          else {
LAB_000b1929:
            iVar7 = iVar7 + 1;
            pbVar5 = pbVar5 + 1;
            iVar4 = 0;
          }
        }
        else if (bVar1 < 0xb) {
          if (bVar1 == 0) {
            return;
          }
          if (bVar1 == 9) {
            pbVar5 = pbVar5 + 1;
            iVar4 = (iVar4 / iVar3 + 1) * iVar3;
          }
          else {
LAB_000b1900:
            if (param_3 == 1) {
              iVar6 = *(int *)(TiXmlBase::utf8ByteTable + (uint)bVar1 * 4);
              if (iVar6 == 0) {
                iVar6 = 1;
              }
              iVar4 = iVar4 + 1;
              pbVar5 = pbVar5 + iVar6;
            }
            else {
LAB_000b18f1:
              pbVar5 = pbVar5 + 1;
              iVar4 = iVar4 + 1;
            }
          }
        }
        else {
          if (bVar1 == 0xd) {
            if (pbVar5[1] == 10) goto LAB_000b1939;
            goto LAB_000b1929;
          }
          if (bVar1 != 0xef) goto LAB_000b1900;
          if (param_3 != 1) goto LAB_000b18f1;
          bVar1 = pbVar5[1];
          if ((bVar1 == 0) || (bVar2 = pbVar5[2], bVar2 == 0)) goto LAB_000b18bd;
          if (bVar1 == 0xbb) {
LAB_000b1986:
            if (bVar2 == 0xbf) {
LAB_000b198d:
              pbVar5 = pbVar5 + 3;
              goto LAB_000b18bd;
            }
          }
          else if (bVar1 == 0xbf) {
            if (bVar2 != 0xbe) goto LAB_000b1986;
            goto LAB_000b198d;
          }
          pbVar5 = pbVar5 + 3;
          iVar4 = iVar4 + 1;
        }
LAB_000b18bd:
      } while (pbVar5 < param_1);
    }
    *(int *)this = iVar7;
    *(int *)(this + 4) = iVar4;
    *(byte **)(this + 8) = pbVar5;
  }
  return;
}



/* 0x000a19a0 TiXmlBase::SkipWhiteSpace */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* TiXmlBase::SkipWhiteSpace(char const*, TiXmlEncoding) */

byte * TiXmlBase::SkipWhiteSpace(byte *param_1,int param_2)

{
  byte bVar1;
  
  if ((param_1 == (byte *)0x0) || (bVar1 = *param_1, bVar1 == 0)) {
    return (byte *)0x0;
  }
  if (param_2 == 1) {
    do {
      if (bVar1 == 0xef) {
        if (param_1[1] == 0xbb) {
          if (param_1[2] == 0xbf) goto LAB_000b1a64;
          goto LAB_000b1a21;
        }
        if ((param_1[1] != 0xbf) || ((param_1[2] != 0xbe && (param_1[2] != 0xbf))))
        goto LAB_000b1a21;
LAB_000b1a64:
        param_1 = param_1 + 3;
      }
      else {
LAB_000b1a21:
        if ((((*(byte *)(__ctype_ + 1 + (uint)bVar1) & 8) == 0) && (bVar1 != 10)) && (bVar1 != 0xd))
        {
          return param_1;
        }
        param_1 = param_1 + 1;
      }
      bVar1 = *param_1;
    } while (bVar1 != 0);
  }
  else {
    do {
      if ((((*(byte *)(__ctype_ + 1 + (uint)bVar1) & 8) == 0) && (bVar1 != 10)) && (bVar1 != 0xd)) {
        return param_1;
      }
      bVar1 = param_1[1];
      param_1 = param_1 + 1;
    } while (bVar1 != 0);
  }
  return param_1;
}



/* 0x000a1a80 TiXmlBase::ReadName */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* TiXmlBase::ReadName(char const*, TiXmlString*, TiXmlEncoding) */

char * TiXmlBase::ReadName(char *param_1,TiXmlString *param_2,undefined4 param_3)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  char *pcVar4;
  char *pcVar5;
  
  TiXmlString::assign(param_2,"",0);
  if ((param_1 == (char *)0x0) || (*param_1 == '\0')) {
    return (char *)0x0;
  }
  iVar1 = IsAlpha(*param_1,param_3);
  if (iVar1 == 0) {
    if (*param_1 != '_') {
      return (char *)0x0;
    }
    cVar2 = '_';
  }
  else {
    cVar2 = *param_1;
    if (cVar2 == '\0') {
      return param_1;
    }
  }
  uVar3 = ~(uint)param_1 & 3;
  pcVar5 = param_1;
  if (uVar3 != 0) {
    iVar1 = IsAlphaNum(cVar2,param_3);
    if ((((iVar1 == 0) && (cVar2 = *param_1, cVar2 != '_')) && (1 < (byte)(cVar2 - 0x2dU))) &&
       (cVar2 != ':')) {
      pcVar4 = param_1;
      goto LAB_000b1b50;
    }
    cVar2 = param_1[1];
    pcVar5 = param_1 + 1;
    pcVar4 = pcVar5;
    if (cVar2 == '\0') goto LAB_000b1b50;
    if (uVar3 != 1) {
      if (uVar3 != 2) {
        iVar1 = IsAlphaNum(cVar2,param_3);
        if (((iVar1 == 0) && (cVar2 = *pcVar5, cVar2 != '_')) &&
           ((1 < (byte)(cVar2 - 0x2dU) && (cVar2 != ':')))) goto LAB_000b1b50;
        cVar2 = param_1[2];
        pcVar5 = param_1 + 2;
        pcVar4 = pcVar5;
        if (cVar2 == '\0') goto LAB_000b1b50;
      }
      iVar1 = IsAlphaNum(cVar2,param_3);
      if (((iVar1 != 0) || (cVar2 = *pcVar5, cVar2 == '_')) ||
         (((byte)(cVar2 - 0x2dU) < 2 || (pcVar4 = pcVar5, cVar2 == ':')))) {
        cVar2 = pcVar5[1];
        pcVar5 = pcVar5 + 1;
        goto joined_r0x000b1d49;
      }
      goto LAB_000b1b50;
    }
  }
  while ((((iVar1 = IsAlphaNum(cVar2,param_3), iVar1 != 0 || (cVar2 = *pcVar5, cVar2 == '_')) ||
          ((byte)(cVar2 - 0x2dU) < 2)) || (pcVar4 = pcVar5, cVar2 == ':'))) {
    pcVar4 = pcVar5 + 1;
    if (pcVar4 == (char *)0x0) {
      uVar3 = -(int)param_1;
      goto LAB_000b1b56;
    }
    if ((*pcVar4 == '\0') ||
       (((iVar1 = IsAlphaNum(*pcVar4,param_3), iVar1 == 0 && (cVar2 = *pcVar4, cVar2 != '_')) &&
        ((1 < (byte)(cVar2 - 0x2dU) && (cVar2 != ':')))))) break;
    pcVar4 = pcVar5 + 2;
    if ((pcVar5[2] == '\0') ||
       (((iVar1 = IsAlphaNum(pcVar5[2],param_3), iVar1 == 0 && (cVar2 = pcVar5[2], cVar2 != '_')) &&
        ((1 < (byte)(cVar2 - 0x2dU) && (cVar2 != ':')))))) break;
    pcVar4 = pcVar5 + 3;
    if ((pcVar5[3] == '\0') ||
       ((((iVar1 = IsAlphaNum(pcVar5[3],param_3), iVar1 == 0 && (cVar2 = pcVar5[3], cVar2 != '_'))
         && (1 < (byte)(cVar2 - 0x2dU))) && (cVar2 != ':')))) break;
    cVar2 = pcVar5[4];
    pcVar5 = pcVar5 + 4;
joined_r0x000b1d49:
    pcVar4 = pcVar5;
    if (cVar2 == '\0') break;
  }
LAB_000b1b50:
  uVar3 = (int)pcVar4 - (int)param_1;
LAB_000b1b56:
  if ((int)uVar3 < 1) {
    return pcVar4;
  }
  TiXmlString::assign(param_2,param_1,uVar3);
  return pcVar4;
}



/* 0x000a1d80 TiXmlBase::GetEntity */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* TiXmlBase::GetEntity(char const*, char*, int*, TiXmlEncoding) */

char * TiXmlBase::GetEntity(char *param_1,char *param_2,int *param_3,int param_4)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  char *pcVar5;
  ulong local_24;
  int local_20;
  
  *param_3 = 0;
  if ((param_1[1] != '#') || (param_1[2] == '\0')) {
    iVar2 = strncmp(entity,param_1,DAT_00344064);
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = strncmp(PTR_DAT_0034406c,param_1,DAT_00344070);
      if (iVar2 == 0) {
        iVar2 = 1;
      }
      else {
        iVar2 = strncmp(PTR_DAT_00344078,param_1,DAT_0034407c);
        if (iVar2 == 0) {
          iVar2 = 2;
        }
        else {
          iVar2 = strncmp(PTR_s__quot__00344084,param_1,DAT_00344088);
          if (iVar2 == 0) {
            iVar2 = 3;
          }
          else {
            iVar2 = strncmp(PTR_s__apos__00344090,param_1,DAT_00344094);
            if (iVar2 != 0) {
              *param_2 = *param_1;
              return param_1 + 1;
            }
            iVar2 = 4;
          }
        }
      }
    }
    *param_2 = (&DAT_00344068)[iVar2 * 0xc];
    *param_3 = 1;
    return param_1 + (&DAT_00344064)[iVar2 * 3];
  }
  if (param_1[2] == 'x') {
    if (param_1[3] == '\0') {
      return (char *)0x0;
    }
    pcVar3 = strchr(param_1 + 3,0x3b);
    if (pcVar3 == (char *)0x0) {
      return (char *)0x0;
    }
    if (*pcVar3 == '\0') {
      return (char *)0x0;
    }
    local_20 = (int)pcVar3 - (int)param_1;
    cVar1 = pcVar3[-1];
    if (cVar1 != 'x') {
      iVar2 = 1;
      local_24 = 0;
      do {
        iVar4 = (int)cVar1;
        if ((byte)(cVar1 - 0x30U) < 10) {
          local_24 = local_24 + (iVar4 + -0x30) * iVar2;
        }
        else if ((byte)(cVar1 + 0x9fU) < 6) {
          local_24 = local_24 + (iVar4 + -0x57) * iVar2;
        }
        else {
          if (5 < (byte)(cVar1 + 0xbfU)) {
            return (char *)0x0;
          }
          local_24 = local_24 + (iVar4 + -0x37) * iVar2;
        }
        cVar1 = pcVar3[-2];
        iVar2 = iVar2 << 4;
        pcVar3 = pcVar3 + -1;
      } while (cVar1 != 'x');
      goto LAB_000b1eed;
    }
  }
  else {
    pcVar3 = strchr(param_1 + 2,0x3b);
    if ((pcVar3 == (char *)0x0) || (*pcVar3 == '\0')) {
      return (char *)0x0;
    }
    pcVar5 = pcVar3 + -1;
    cVar1 = pcVar3[-1];
    local_20 = (int)pcVar3 - (int)param_1;
    if (cVar1 != '#') {
      if (9 < (byte)(cVar1 - 0x30U)) {
        return (char *)0x0;
      }
      iVar2 = 1;
      local_24 = 0;
      while( true ) {
        pcVar5 = pcVar5 + -1;
        iVar4 = (cVar1 + -0x30) * iVar2;
        iVar2 = iVar2 * 10;
        local_24 = local_24 + iVar4;
        cVar1 = *pcVar5;
        if (cVar1 == '#') break;
        if (9 < (byte)(cVar1 - 0x30U)) {
          return (char *)0x0;
        }
      }
      goto LAB_000b1eed;
    }
  }
  local_24 = 0;
LAB_000b1eed:
  if (param_4 == 1) {
    ConvertUTF32ToUTF8(local_24,param_2,param_3);
  }
  else {
    *param_2 = (char)local_24;
    *param_3 = 1;
  }
  return param_1 + local_20 + 1;
}



/* 0x000a2050 TiXmlBase::StringEqual */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* TiXmlBase::StringEqual(char const*, char const*, bool, TiXmlEncoding) */

bool TiXmlBase::StringEqual(char *param_1,char *param_2,char param_3,int param_4)

{
  char cVar1;
  uint uVar2;
  char cVar3;
  uint uVar4;
  
  if (param_1 == (char *)0x0) {
    return false;
  }
  cVar3 = *param_1;
  if (cVar3 == '\0') {
    return false;
  }
  cVar1 = *param_2;
  if (param_3 == '\0') {
    if (cVar1 != '\0') {
      if (cVar3 != cVar1) {
        return false;
      }
      while( true ) {
        param_1 = param_1 + 1;
        param_2 = param_2 + 1;
        if (*param_1 == '\0') break;
        if (*param_2 == '\0') {
          return true;
        }
        if (*param_1 != *param_2) {
          return false;
        }
      }
LAB_000b2113:
      return *param_2 == '\0';
    }
  }
  else {
    if (cVar1 == '\0') {
      return true;
    }
    if (param_4 == 1) {
      do {
        uVar4 = (uint)cVar3;
        if (uVar4 < 0x100) {
          uVar4 = (uint)*(short *)(__tolower_tab_ + 2 + uVar4 * 2);
        }
        uVar2 = (uint)cVar1;
        if (uVar2 < 0x100) {
          uVar2 = (uint)*(short *)(__tolower_tab_ + 2 + uVar2 * 2);
        }
        if (uVar4 != uVar2) goto LAB_000b2113;
        param_1 = param_1 + 1;
        param_2 = param_2 + 1;
        cVar3 = *param_1;
        if (cVar3 == '\0') goto LAB_000b2113;
        cVar1 = *param_2;
      } while (cVar1 != '\0');
    }
    else {
      do {
        uVar4 = (uint)cVar3;
        if (uVar4 < 0x100) {
          uVar4 = (uint)*(short *)(__tolower_tab_ + 2 + uVar4 * 2);
          if (0xff < (uint)(int)cVar1) goto LAB_000b210f;
LAB_000b213a:
          if (uVar4 != (int)*(short *)(__tolower_tab_ + 2 + cVar1 * 2)) goto LAB_000b2113;
        }
        else {
          if ((uint)(int)cVar1 < 0x100) goto LAB_000b213a;
LAB_000b210f:
          if (uVar4 != (int)cVar1) goto LAB_000b2113;
        }
        param_1 = param_1 + 1;
        param_2 = param_2 + 1;
        cVar3 = *param_1;
        if (cVar3 == '\0') goto LAB_000b2113;
        cVar1 = *param_2;
      } while (cVar1 != '\0');
    }
  }
  return true;
}



/* 0x000a21d0 TiXmlBase::ReadText */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* TiXmlBase::ReadText(char const*, TiXmlString*, bool, char const*, bool, TiXmlEncoding) */

byte * TiXmlBase::ReadText(byte *param_1,TiXmlString *param_2,char param_3,char *param_4,
                          undefined1 param_5,int param_6)

{
  bool bVar1;
  char cVar2;
  byte bVar3;
  byte bVar4;
  size_t sVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  char local_26;
  byte local_25;
  uint local_24;
  byte local_20 [12];
  undefined4 uStack_14;
  
  uStack_14 = 0xb21d9;
  TiXmlString::assign(param_2,"",0);
  if ((param_3 == '\0') || (condenseWhiteSpace == '\0')) {
    if (param_1 == (byte *)0x0) {
      return (byte *)0x0;
    }
    if (*param_1 != 0) {
      do {
        cVar2 = StringEqual(param_1,param_4,param_5,param_6);
        if (cVar2 != '\0') break;
        local_20[0] = 0;
        local_20[1] = 0;
        local_20[2] = 0;
        local_20[3] = 0;
        if (param_6 == 1) {
          local_24 = *(uint *)(utf8ByteTable + (uint)*param_1 * 4);
          if (local_24 == 1) goto LAB_000b2270;
          if (local_24 == 0) {
            param_1 = (byte *)0x0;
            TiXmlString::append(param_2,(char *)local_20,0);
            break;
          }
          bVar3 = *param_1;
          if (bVar3 != 0) {
            if (0 < (int)local_24) {
              uVar8 = local_24 - 1 & 7;
              uVar7 = 1;
              iVar6 = 1;
              bVar4 = param_1[1];
              local_20[0] = bVar3;
              if ((bVar4 != 0) && (local_24 != 1)) {
                if (uVar8 == 0) goto LAB_000b2416;
                if (uVar8 != 1) {
                  if (uVar8 != 2) {
                    if (uVar8 != 3) {
                      if (uVar8 != 4) {
                        if (uVar8 != 5) {
                          bVar3 = bVar4;
                          if (uVar8 != 6) {
                            uVar7 = 2;
                            bVar3 = param_1[2];
                            iVar6 = 2;
                            local_20[1] = bVar4;
                            if (bVar3 == 0) goto LAB_000b2490;
                          }
                          local_20[iVar6] = bVar3;
                          uVar7 = uVar7 + 1;
                          bVar4 = param_1[uVar7];
                          if (bVar4 == 0) goto LAB_000b2490;
                        }
                        local_20[uVar7] = bVar4;
                        uVar7 = uVar7 + 1;
                        bVar4 = param_1[uVar7];
                        if (bVar4 == 0) goto LAB_000b2490;
                      }
                      local_20[uVar7] = bVar4;
                      uVar7 = uVar7 + 1;
                      bVar4 = param_1[uVar7];
                      if (bVar4 == 0) goto LAB_000b2490;
                    }
                    local_20[uVar7] = bVar4;
                    uVar7 = uVar7 + 1;
                    bVar4 = param_1[uVar7];
                    if (bVar4 == 0) goto LAB_000b2490;
                  }
                  local_20[uVar7] = bVar4;
                  uVar7 = uVar7 + 1;
                  bVar4 = param_1[uVar7];
                  if (bVar4 == 0) goto LAB_000b2490;
                }
                local_20[uVar7] = bVar4;
                uVar7 = uVar7 + 1;
                bVar4 = param_1[uVar7];
                if (bVar4 != 0) {
                  do {
                    if (uVar7 == local_24) break;
LAB_000b2416:
                    local_20[uVar7] = bVar4;
                    if (param_1[uVar7 + 1] == 0) break;
                    local_20[uVar7 + 1] = param_1[uVar7 + 1];
                    if (param_1[uVar7 + 2] == 0) break;
                    local_20[uVar7 + 2] = param_1[uVar7 + 2];
                    if (param_1[uVar7 + 3] == 0) break;
                    local_20[uVar7 + 3] = param_1[uVar7 + 3];
                    if (param_1[uVar7 + 4] == 0) break;
                    local_20[uVar7 + 4] = param_1[uVar7 + 4];
                    if (param_1[uVar7 + 5] == 0) break;
                    local_20[uVar7 + 5] = param_1[uVar7 + 5];
                    if (param_1[uVar7 + 6] == 0) break;
                    local_20[uVar7 + 6] = param_1[uVar7 + 6];
                    if (param_1[uVar7 + 7] == 0) break;
                    local_20[uVar7 + 7] = param_1[uVar7 + 7];
                    uVar7 = uVar7 + 8;
                    bVar4 = param_1[uVar7];
                  } while (bVar4 != 0);
                }
              }
            }
          }
LAB_000b2490:
          param_1 = param_1 + local_24;
        }
        else {
          local_24 = 1;
LAB_000b2270:
          bVar3 = *param_1;
          if (bVar3 == 0x26) {
            param_1 = (byte *)GetEntity(param_1,local_20,&local_24,param_6);
          }
          else {
            param_1 = param_1 + 1;
            local_20[0] = bVar3;
          }
        }
        TiXmlString::append(param_2,(char *)local_20,local_24);
        if (param_1 == (byte *)0x0) {
          return (byte *)0x0;
        }
      } while (*param_1 != 0);
    }
  }
  else {
    param_1 = (byte *)SkipWhiteSpace(param_1,param_6);
    if (param_1 == (byte *)0x0) {
      return (byte *)0x0;
    }
    if (*param_1 != 0) {
      bVar1 = false;
      do {
        cVar2 = StringEqual(param_1,param_4,param_5,param_6);
        if (cVar2 != '\0') break;
        bVar3 = *param_1;
        if (((bVar3 == 10) || (bVar3 == 0xd)) || ((*(byte *)(__ctype_ + 1 + (uint)bVar3) & 8) != 0))
        {
          param_1 = param_1 + 1;
          bVar1 = true;
        }
        else {
          if (bVar1) {
            local_26 = ' ';
            TiXmlString::append(param_2,&local_26,1);
          }
          local_20[0] = 0;
          local_20[1] = 0;
          local_20[2] = 0;
          local_20[3] = 0;
          if (param_6 == 1) {
            local_24 = *(uint *)(utf8ByteTable + (uint)*param_1 * 4);
            if (local_24 == 1) goto LAB_000b25a9;
            if (local_24 == 0) {
              param_1 = (byte *)0x0;
              uVar7 = 0;
            }
            else {
              bVar3 = *param_1;
              if (bVar3 != 0) {
                if (0 < (int)local_24) {
                  iVar6 = 1;
                  uVar8 = 1;
                  uVar7 = local_24 - 1 & 7;
                  bVar4 = param_1[1];
                  local_20[0] = bVar3;
                  if ((bVar4 != 0) && (local_24 != 1)) {
                    if (uVar7 == 0) goto LAB_000b277c;
                    if (uVar7 != 1) {
                      if (uVar7 != 2) {
                        if (uVar7 != 3) {
                          if (uVar7 != 4) {
                            if (uVar7 != 5) {
                              bVar3 = bVar4;
                              if (uVar7 != 6) {
                                iVar6 = 2;
                                bVar3 = param_1[2];
                                uVar8 = 2;
                                local_20[1] = bVar4;
                                if (bVar3 == 0) goto LAB_000b27f0;
                              }
                              local_20[uVar8] = bVar3;
                              uVar8 = iVar6 + 1;
                              bVar4 = param_1[uVar8];
                              if (bVar4 == 0) goto LAB_000b27f0;
                            }
                            local_20[uVar8] = bVar4;
                            uVar8 = uVar8 + 1;
                            bVar4 = param_1[uVar8];
                            if (bVar4 == 0) goto LAB_000b27f0;
                          }
                          local_20[uVar8] = bVar4;
                          uVar8 = uVar8 + 1;
                          bVar4 = param_1[uVar8];
                          if (bVar4 == 0) goto LAB_000b27f0;
                        }
                        local_20[uVar8] = bVar4;
                        uVar8 = uVar8 + 1;
                        bVar4 = param_1[uVar8];
                        if (bVar4 == 0) goto LAB_000b27f0;
                      }
                      local_20[uVar8] = bVar4;
                      uVar8 = uVar8 + 1;
                      bVar4 = param_1[uVar8];
                      if (bVar4 == 0) goto LAB_000b27f0;
                    }
                    local_20[uVar8] = bVar4;
                    uVar8 = uVar8 + 1;
                    bVar4 = param_1[uVar8];
                    if (bVar4 != 0) {
                      do {
                        if (uVar8 == local_24) break;
LAB_000b277c:
                        local_20[uVar8] = bVar4;
                        if (param_1[uVar8 + 1] == 0) break;
                        local_20[uVar8 + 1] = param_1[uVar8 + 1];
                        if (param_1[uVar8 + 2] == 0) break;
                        local_20[uVar8 + 2] = param_1[uVar8 + 2];
                        if (param_1[uVar8 + 3] == 0) break;
                        local_20[uVar8 + 3] = param_1[uVar8 + 3];
                        if (param_1[uVar8 + 4] == 0) break;
                        local_20[uVar8 + 4] = param_1[uVar8 + 4];
                        if (param_1[uVar8 + 5] == 0) break;
                        local_20[uVar8 + 5] = param_1[uVar8 + 5];
                        if (param_1[uVar8 + 6] == 0) break;
                        local_20[uVar8 + 6] = param_1[uVar8 + 6];
                        if (param_1[uVar8 + 7] == 0) break;
                        local_20[uVar8 + 7] = param_1[uVar8 + 7];
                        uVar8 = uVar8 + 8;
                        bVar4 = param_1[uVar8];
                      } while (bVar4 != 0);
                    }
                  }
                }
              }
LAB_000b27f0:
              param_1 = param_1 + local_24;
              uVar7 = local_24;
            }
          }
          else {
            local_24 = 1;
LAB_000b25a9:
            bVar3 = *param_1;
            if (bVar3 == 0x26) {
              param_1 = (byte *)GetEntity(param_1,local_20,&local_24,param_6);
            }
            else {
              param_1 = param_1 + 1;
              local_20[0] = bVar3;
            }
            uVar7 = local_24;
            if (local_24 == 1) {
              bVar1 = false;
              local_25 = local_20[0];
              TiXmlString::append(param_2,(char *)&local_25,1);
              goto LAB_000b2528;
            }
          }
          bVar1 = false;
          TiXmlString::append(param_2,(char *)local_20,uVar7);
        }
LAB_000b2528:
        if (param_1 == (byte *)0x0) {
          return (byte *)0x0;
        }
      } while (*param_1 != 0);
    }
  }
  if ((param_1 != (byte *)0x0) && (*param_1 != 0)) {
    sVar5 = strlen(param_4);
    param_1 = param_1 + sVar5;
  }
  return param_1;
}



/* 0x000a2820 TiXmlDocument::SetError */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* TiXmlDocument::SetError(int, char const*, TiXmlParsingData*, TiXmlEncoding) */

void __thiscall
TiXmlDocument::SetError
          (TiXmlDocument *this,int param_1,int param_2,TiXmlParsingData *param_3,undefined4 param_5)

{
  char *__s;
  undefined4 uVar1;
  size_t sVar2;
  
  if (this[0x2c] == (TiXmlDocument)0x0) {
    this[0x2c] = (TiXmlDocument)0x1;
    __s = (&TiXmlBase::errorString)[param_1];
    *(int *)(this + 0x30) = param_1;
    sVar2 = strlen(__s);
    TiXmlString::assign((TiXmlString *)(this + 0x34),__s,sVar2);
    *(undefined4 *)(this + 0x40) = 0xffffffff;
    *(undefined4 *)(this + 0x3c) = 0xffffffff;
    if ((param_2 != 0) && (param_3 != (TiXmlParsingData *)0x0)) {
      TiXmlParsingData::Stamp(param_3,param_2,param_5);
      uVar1 = *(undefined4 *)param_3;
      *(undefined4 *)(this + 0x40) = *(undefined4 *)(param_3 + 4);
      *(undefined4 *)(this + 0x3c) = uVar1;
      return;
    }
  }
  return;
}



/* 0x000a28d0 TiXmlUnknown::Parse */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* TiXmlUnknown::Parse(char const*, TiXmlParsingData*, TiXmlEncoding) */

char * __thiscall
TiXmlUnknown::Parse(TiXmlUnknown *this,undefined4 param_1,TiXmlParsingData *param_2,
                   undefined4 param_4)

{
  undefined4 uVar1;
  TiXmlDocument *pTVar2;
  char *pcVar3;
  TiXmlString *this_00;
  uint uVar4;
  char cVar5;
  char *pcVar6;
  char *pcVar7;
  char local_1d [9];
  undefined4 uStack_14;
  
  uStack_14 = 0xb28d9;
  pTVar2 = (TiXmlDocument *)TiXmlNode::GetDocument((TiXmlNode *)this);
  pcVar3 = (char *)TiXmlBase::SkipWhiteSpace(param_1,param_4);
  if (param_2 != (TiXmlParsingData *)0x0) {
    TiXmlParsingData::Stamp(param_2,pcVar3,param_4);
    uVar1 = *(undefined4 *)(param_2 + 4);
    *(undefined4 *)(this + 4) = *(undefined4 *)param_2;
    *(undefined4 *)(this + 8) = uVar1;
  }
  if ((pcVar3 == (char *)0x0) || (*pcVar3 != '<')) {
    if (pTVar2 == (TiXmlDocument *)0x0) {
      return (char *)0x0;
    }
    TiXmlDocument::SetError(pTVar2,9,pcVar3,param_2,param_4);
    return (char *)0x0;
  }
  pcVar6 = pcVar3 + 1;
  this_00 = (TiXmlString *)(this + 0x20);
  TiXmlString::assign(this_00,"",0);
  if (pcVar6 == (char *)0x0) {
LAB_000b2b84:
    if (pTVar2 == (TiXmlDocument *)0x0) {
      pcVar6 = (char *)0x0;
      cVar5 = DAT_00000000;
    }
    else {
      pcVar6 = (char *)0x0;
      TiXmlDocument::SetError(pTVar2,9,0,0,param_4);
      cVar5 = DAT_00000000;
    }
    goto LAB_000b2b65;
  }
  local_1d[0] = pcVar3[1];
  if (local_1d[0] == '\0') {
LAB_000b2bc0:
    cVar5 = '\0';
  }
  else {
    if (local_1d[0] != '>') {
      uVar4 = ~(uint)pcVar6 & 3;
      pcVar7 = pcVar6;
      if (uVar4 != 0) {
        pcVar6 = pcVar3 + 2;
        TiXmlString::append(this_00,local_1d,1);
        local_1d[0] = *pcVar6;
        if (local_1d[0] == '\0') goto LAB_000b2bc0;
        if (local_1d[0] == '>') goto LAB_000b2b60;
        pcVar7 = pcVar6;
        if (uVar4 != 1) {
          if (uVar4 != 2) {
            pcVar6 = pcVar3 + 3;
            TiXmlString::append(this_00,local_1d,1);
            local_1d[0] = *pcVar6;
            if (local_1d[0] == '\0') goto LAB_000b2bc0;
            if (local_1d[0] == '>') goto LAB_000b2b60;
          }
          pcVar6 = pcVar6 + 1;
          TiXmlString::append(this_00,local_1d,1);
          local_1d[0] = *pcVar6;
          if (local_1d[0] == '\0') goto LAB_000b2bc0;
          pcVar7 = pcVar6;
          if (local_1d[0] == '>') goto LAB_000b2b60;
        }
      }
      do {
        pcVar6 = pcVar7 + 1;
        TiXmlString::append(this_00,local_1d,1);
        if (pcVar6 == (char *)0x0) goto LAB_000b2b84;
        local_1d[0] = *pcVar6;
        if (local_1d[0] == '\0') goto LAB_000b2bc0;
        if (local_1d[0] == '>') break;
        pcVar6 = pcVar7 + 2;
        TiXmlString::append(this_00,local_1d,1);
        local_1d[0] = *pcVar6;
        if (local_1d[0] == '\0') goto LAB_000b2bc0;
        if (local_1d[0] == '>') break;
        pcVar6 = pcVar7 + 3;
        TiXmlString::append(this_00,local_1d,1);
        local_1d[0] = pcVar7[3];
        if (local_1d[0] == '\0') goto LAB_000b2bc0;
        if (local_1d[0] == '>') break;
        pcVar6 = pcVar7 + 4;
        TiXmlString::append(this_00,local_1d,1);
        local_1d[0] = pcVar7[4];
        if (local_1d[0] == '\0') goto LAB_000b2bc0;
        pcVar7 = pcVar6;
      } while (local_1d[0] != '>');
    }
LAB_000b2b60:
    cVar5 = '>';
  }
LAB_000b2b65:
  return pcVar6 + (cVar5 == '>');
}



/* 0x000a2bd0 TiXmlComment::Parse */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* TiXmlComment::Parse(char const*, TiXmlParsingData*, TiXmlEncoding) */

char * __thiscall
TiXmlComment::Parse(TiXmlComment *this,undefined4 param_1,TiXmlParsingData *param_2,
                   undefined4 param_4)

{
  undefined4 uVar1;
  char cVar2;
  TiXmlDocument *pTVar3;
  int iVar4;
  TiXmlString *this_00;
  uint uVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  
  pTVar3 = (TiXmlDocument *)TiXmlNode::GetDocument((TiXmlNode *)this);
  this_00 = (TiXmlString *)(this + 0x20);
  TiXmlString::assign(this_00,"",0);
  iVar4 = TiXmlBase::SkipWhiteSpace(param_1,param_4);
  if (param_2 != (TiXmlParsingData *)0x0) {
    TiXmlParsingData::Stamp(param_2,iVar4,param_4);
    uVar1 = *(undefined4 *)(param_2 + 4);
    *(undefined4 *)(this + 4) = *(undefined4 *)param_2;
    *(undefined4 *)(this + 8) = uVar1;
  }
  cVar2 = TiXmlBase::StringEqual(iVar4,&DAT_002ba97b,0,param_4);
  if (cVar2 == '\0') {
    TiXmlDocument::SetError(pTVar3,10,iVar4,param_2,param_4);
    return (char *)0x0;
  }
  pcVar6 = (char *)(iVar4 + 4);
  TiXmlString::assign(this_00,"",0);
  if (pcVar6 == (char *)0x0) {
    return (char *)0x0;
  }
  if (*(char *)(iVar4 + 4) == '\0') {
    return pcVar6;
  }
  uVar5 = ~(uint)pcVar6 & 3;
  pcVar7 = pcVar6;
  if (uVar5 != 0) {
    cVar2 = TiXmlBase::StringEqual(pcVar6,&DAT_002ba980,0,param_4);
    if (cVar2 != '\0') goto LAB_000b2d00;
    pcVar7 = (char *)(iVar4 + 5);
    TiXmlString::append(this_00,pcVar6,1);
    if (*pcVar7 == '\0') {
      return pcVar7;
    }
    if (uVar5 != 1) {
      pcVar6 = pcVar7;
      if (uVar5 != 2) {
        cVar2 = TiXmlBase::StringEqual(pcVar7,&DAT_002ba980,0,param_4);
        if (cVar2 != '\0') goto LAB_000b2d00;
        pcVar6 = (char *)(iVar4 + 6);
        TiXmlString::append(this_00,pcVar7,1);
        if (*pcVar6 == '\0') {
          return pcVar6;
        }
      }
      cVar2 = TiXmlBase::StringEqual(pcVar6,&DAT_002ba980,0,param_4);
      if (cVar2 != '\0') goto LAB_000b2d00;
      pcVar7 = pcVar6 + 1;
      TiXmlString::append(this_00,pcVar6,1);
      if (*pcVar7 == '\0') {
        return pcVar7;
      }
    }
  }
  while (cVar2 = TiXmlBase::StringEqual(pcVar7,&DAT_002ba980,0,param_4), pcVar6 = pcVar7,
        cVar2 == '\0') {
    pcVar6 = pcVar7 + 1;
    TiXmlString::append(this_00,pcVar7,1);
    if (pcVar6 == (char *)0x0) {
      return (char *)0x0;
    }
    if (*pcVar6 == '\0') {
      return pcVar6;
    }
    cVar2 = TiXmlBase::StringEqual(pcVar6,&DAT_002ba980,0,param_4);
    if (cVar2 != '\0') break;
    pcVar8 = pcVar7 + 2;
    TiXmlString::append(this_00,pcVar6,1);
    if (*pcVar8 == '\0') {
      return pcVar8;
    }
    cVar2 = TiXmlBase::StringEqual(pcVar8,&DAT_002ba980,0,param_4);
    pcVar6 = pcVar8;
    if (cVar2 != '\0') break;
    pcVar6 = pcVar7 + 3;
    TiXmlString::append(this_00,pcVar8,1);
    if (pcVar7[3] == '\0') {
      return pcVar6;
    }
    cVar2 = TiXmlBase::StringEqual(pcVar6,&DAT_002ba980,0,param_4);
    if (cVar2 != '\0') break;
    pcVar8 = pcVar7 + 4;
    TiXmlString::append(this_00,pcVar6,1);
    pcVar6 = pcVar7 + 4;
    pcVar7 = pcVar8;
    if (*pcVar6 == '\0') {
      return pcVar8;
    }
  }
LAB_000b2d00:
  if (*pcVar6 == '\0') {
    return pcVar6;
  }
  return pcVar6 + 3;
}



/* 0x000a2f60 TiXmlAttribute::Parse */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* TiXmlAttribute::Parse(char const*, TiXmlParsingData*, TiXmlEncoding) */

byte * __thiscall
TiXmlAttribute::Parse
          (TiXmlAttribute *this,undefined4 param_1,TiXmlParsingData *param_2,undefined4 param_4)

{
  byte bVar1;
  undefined4 uVar2;
  char *pcVar3;
  char *pcVar4;
  byte *pbVar5;
  byte *pbVar6;
  TiXmlString *this_00;
  undefined *puVar7;
  byte local_1d [9];
  undefined4 uStack_14;
  
  uStack_14 = 0xb2f69;
  pcVar3 = (char *)TiXmlBase::SkipWhiteSpace(param_1,param_4);
  if (pcVar3 == (char *)0x0) {
    return (byte *)0x0;
  }
  if (*pcVar3 == '\0') {
    return (byte *)0x0;
  }
  if (param_2 != (TiXmlParsingData *)0x0) {
    TiXmlParsingData::Stamp(param_2,pcVar3,param_4);
    uVar2 = *(undefined4 *)(param_2 + 4);
    *(undefined4 *)(this + 4) = *(undefined4 *)param_2;
    *(undefined4 *)(this + 8) = uVar2;
  }
  pcVar4 = (char *)TiXmlBase::ReadName(pcVar3,this + 0x14,param_4);
  if ((pcVar4 == (char *)0x0) || (*pcVar4 == '\0')) {
    if (*(TiXmlDocument **)(this + 0x10) == (TiXmlDocument *)0x0) {
      return (byte *)0x0;
    }
    TiXmlDocument::SetError(*(TiXmlDocument **)(this + 0x10),6,pcVar3,param_2,param_4);
    return (byte *)0x0;
  }
  pcVar3 = (char *)TiXmlBase::SkipWhiteSpace(pcVar4,param_4);
  if ((pcVar3 == (char *)0x0) || (*pcVar3 != '=')) {
    if (*(TiXmlDocument **)(this + 0x10) == (TiXmlDocument *)0x0) {
      return (byte *)0x0;
    }
    TiXmlDocument::SetError(*(TiXmlDocument **)(this + 0x10),6,pcVar3,param_2,param_4);
    return (byte *)0x0;
  }
  pbVar5 = (byte *)TiXmlBase::SkipWhiteSpace(pcVar3 + 1,param_4);
  pbVar6 = pbVar5;
  if ((pbVar5 == (byte *)0x0) || (bVar1 = *pbVar5, bVar1 == 0)) goto LAB_000b32ca;
  if (bVar1 == 0x27) {
    puVar7 = &DAT_002baa30;
  }
  else {
    if (bVar1 != 0x22) {
      this_00 = (TiXmlString *)(this + 0x18);
      TiXmlString::assign(this_00,"",0);
      bVar1 = *pbVar5;
      if (((((bVar1 == 0) || ((*(byte *)(__ctype_ + 1 + (uint)bVar1) & 8) != 0)) || (bVar1 == 0xd))
          || ((bVar1 == 10 || (bVar1 == 0x2f)))) || (bVar1 == 0x3e)) {
        return pbVar5;
      }
      if ((bVar1 != 0x22) && (bVar1 != 0x27)) {
        local_1d[0] = bVar1;
        TiXmlString::append(this_00,(char *)local_1d,1);
        pbVar6 = pbVar5 + 1;
        if (pbVar6 == (byte *)0x0) {
          return (byte *)0x0;
        }
        if ((~(uint)pbVar5 & 1) != 0) {
          bVar1 = *pbVar6;
          if (bVar1 == 0) {
            return pbVar6;
          }
          if ((*(byte *)(__ctype_ + 1 + (uint)bVar1) & 8) != 0) {
            return pbVar6;
          }
          if (bVar1 == 0xd) {
            return pbVar6;
          }
          if (bVar1 == 10) {
            return pbVar6;
          }
          if (bVar1 == 0x2f) {
            return pbVar6;
          }
          if (bVar1 == 0x3e) {
            return pbVar6;
          }
          if ((bVar1 == 0x22) || (bVar1 == 0x27)) goto LAB_000b32ca;
          local_1d[0] = bVar1;
          TiXmlString::append(this_00,(char *)local_1d,1);
          pbVar6 = pbVar5 + 2;
          if (pbVar6 == (byte *)0x0) {
            return (byte *)0x0;
          }
        }
        while( true ) {
          bVar1 = *pbVar6;
          if ((((bVar1 == 0) || ((*(byte *)(__ctype_ + 1 + (uint)bVar1) & 8) != 0)) ||
              (bVar1 == 0xd)) || (((bVar1 == 10 || (bVar1 == 0x2f)) || (bVar1 == 0x3e)))) {
            return pbVar6;
          }
          pbVar5 = pbVar6;
          if ((bVar1 == 0x22) || (bVar1 == 0x27)) break;
          pbVar5 = pbVar6 + 1;
          local_1d[0] = bVar1;
          TiXmlString::append(this_00,(char *)local_1d,1);
          bVar1 = *pbVar5;
          if (bVar1 == 0) {
            return pbVar5;
          }
          if ((*(byte *)(__ctype_ + 1 + (uint)bVar1) & 8) != 0) {
            return pbVar5;
          }
          if (bVar1 == 0xd) {
            return pbVar5;
          }
          if (bVar1 == 10) {
            return pbVar5;
          }
          if (bVar1 == 0x2f) {
            return pbVar5;
          }
          if (bVar1 == 0x3e) {
            return pbVar5;
          }
          if ((bVar1 == 0x22) || (bVar1 == 0x27)) break;
          local_1d[0] = bVar1;
          TiXmlString::append(this_00,(char *)local_1d,1);
          pbVar6 = pbVar6 + 2;
          if (pbVar6 == (byte *)0x0) {
            return (byte *)0x0;
          }
        }
        pbVar6 = pbVar5;
      }
LAB_000b32ca:
      if (*(TiXmlDocument **)(this + 0x10) == (TiXmlDocument *)0x0) {
        return (byte *)0x0;
      }
      TiXmlDocument::SetError(*(TiXmlDocument **)(this + 0x10),6,pbVar6,param_2,param_4);
      return (byte *)0x0;
    }
    puVar7 = &DAT_002baa23;
  }
  pbVar6 = (byte *)TiXmlBase::ReadText(pbVar5 + 1,this + 0x18,0,puVar7,0,param_4);
  return pbVar6;
}



/* 0x000a3350 TiXmlText::Parse */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* TiXmlText::Parse(char const*, TiXmlParsingData*, TiXmlEncoding) */

int __thiscall
TiXmlText::Parse(TiXmlText *this,int param_1,TiXmlParsingData *param_2,undefined4 param_4)

{
  TiXmlString *this_00;
  char *pcVar1;
  undefined4 uVar2;
  char cVar3;
  TiXmlDocument *pTVar4;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  uint uVar8;
  char local_21;
  undefined4 *local_20 [3];
  undefined4 uStack_14;
  
  uStack_14 = 0xb3359;
  this_00 = (TiXmlString *)(this + 0x20);
  TiXmlString::assign(this_00,"",0);
  pTVar4 = (TiXmlDocument *)TiXmlNode::GetDocument((TiXmlNode *)this);
  if (param_2 != (TiXmlParsingData *)0x0) {
    TiXmlParsingData::Stamp(param_2,param_1,param_4);
    uVar2 = *(undefined4 *)(param_2 + 4);
    *(undefined4 *)(this + 4) = *(undefined4 *)param_2;
    *(undefined4 *)(this + 8) = uVar2;
  }
  if ((this[0x2c] == (TiXmlText)0x0) &&
     (cVar3 = TiXmlBase::StringEqual(param_1,"<![CDATA[",0,param_4), cVar3 == '\0')) {
    iVar5 = TiXmlBase::ReadText(param_1,this_00,1,&DAT_002ba979,0,param_4);
    if (iVar5 == 0) {
      return 0;
    }
    return iVar5 + -1;
  }
  this[0x2c] = (TiXmlText)0x1;
  cVar3 = TiXmlBase::StringEqual(param_1,"<![CDATA[",0,param_4);
  if (cVar3 == '\0') {
    TiXmlDocument::SetError(pTVar4,0xe,param_1,param_2,param_4);
    return 0;
  }
  pcVar6 = (char *)(param_1 + 9);
  pcVar7 = pcVar6;
  if ((pcVar6 == (char *)0x0) || (*(char *)(param_1 + 9) == '\0')) goto LAB_000b3410;
  uVar8 = ~(uint)pcVar6 & 3;
  if (uVar8 != 0) {
    cVar3 = TiXmlBase::StringEqual(pcVar6,&DAT_002baa04,0,param_4);
    if (cVar3 != '\0') goto LAB_000b3410;
    local_21 = *pcVar6;
    TiXmlString::append(this_00,&local_21,1);
    pcVar6 = (char *)(param_1 + 10);
    pcVar7 = pcVar6;
    if (*pcVar6 == '\0') goto LAB_000b3410;
    if (uVar8 != 1) {
      if (uVar8 != 2) {
        cVar3 = TiXmlBase::StringEqual(pcVar6,&DAT_002baa04,0,param_4);
        if (cVar3 != '\0') goto LAB_000b3410;
        local_21 = *pcVar6;
        TiXmlString::append(this_00,&local_21,1);
        pcVar6 = (char *)(param_1 + 0xb);
        pcVar7 = pcVar6;
        if (*pcVar6 == '\0') goto LAB_000b3410;
      }
      cVar3 = TiXmlBase::StringEqual(pcVar6,&DAT_002baa04,0,param_4);
      pcVar7 = pcVar6;
      if (cVar3 == '\0') {
        local_21 = *pcVar6;
        TiXmlString::append(this_00,&local_21,1);
        cVar3 = pcVar6[1];
        pcVar6 = pcVar6 + 1;
        goto joined_r0x000b3612;
      }
      goto LAB_000b3410;
    }
  }
  while (cVar3 = TiXmlBase::StringEqual(pcVar6,&DAT_002baa04,0,param_4), pcVar7 = pcVar6,
        cVar3 == '\0') {
    local_21 = *pcVar6;
    pcVar1 = pcVar6 + 1;
    TiXmlString::append(this_00,&local_21,1);
    pcVar7 = pcVar1;
    if (((pcVar1 == (char *)0x0) || (*pcVar1 == '\0')) ||
       (cVar3 = TiXmlBase::StringEqual(pcVar1,&DAT_002baa04,0,param_4), cVar3 != '\0')) break;
    pcVar7 = pcVar6 + 2;
    local_21 = *pcVar1;
    TiXmlString::append(this_00,&local_21,1);
    if ((*pcVar7 == '\0') ||
       (cVar3 = TiXmlBase::StringEqual(pcVar7,&DAT_002baa04,0,param_4), cVar3 != '\0')) break;
    local_21 = *pcVar7;
    pcVar7 = pcVar6 + 3;
    TiXmlString::append(this_00,&local_21,1);
    if ((pcVar6[3] == '\0') ||
       (cVar3 = TiXmlBase::StringEqual(pcVar7,&DAT_002baa04,0,param_4), cVar3 != '\0')) break;
    local_21 = pcVar6[3];
    TiXmlString::append(this_00,&local_21,1);
    cVar3 = pcVar6[4];
    pcVar6 = pcVar6 + 4;
joined_r0x000b3612:
    pcVar7 = pcVar6;
    if (cVar3 == '\0') break;
  }
LAB_000b3410:
  local_20[0] = &TiXmlString::nullrep_;
                    /* try { // try from 000b3443 to 000b3447 has its CatchHandler @ 000b37b7 */
  iVar5 = TiXmlBase::ReadText(pcVar7,local_20,0,&DAT_002baa04,0,param_4);
  if ((local_20[0] != &TiXmlString::nullrep_) && (local_20[0] != (undefined4 *)0x0)) {
    operator_delete__(local_20[0]);
  }
  return iVar5;
}



/* 0x000a37e0 TiXmlDeclaration::Parse */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* TiXmlDeclaration::Parse(char const*, TiXmlParsingData*, TiXmlEncoding) */

byte * __thiscall
TiXmlDeclaration::Parse
          (TiXmlDeclaration *this,undefined4 param_1,TiXmlParsingData *param_2,undefined4 param_4)

{
  undefined4 uVar1;
  char cVar2;
  char *pcVar3;
  TiXmlDocument *pTVar4;
  byte *pbVar5;
  byte *pbVar6;
  size_t sVar7;
  uint uVar8;
  byte bVar9;
  byte *pbVar10;
  undefined **local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 *local_2c;
  undefined4 *local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0xb37e9;
  pcVar3 = (char *)TiXmlBase::SkipWhiteSpace(param_1,param_4);
  pTVar4 = (TiXmlDocument *)TiXmlNode::GetDocument((TiXmlNode *)this);
  if (((pcVar3 == (char *)0x0) || (*pcVar3 == '\0')) ||
     (cVar2 = TiXmlBase::StringEqual(pcVar3,"<?xml",1,param_4), cVar2 == '\0')) {
    if (pTVar4 != (TiXmlDocument *)0x0) {
      TiXmlDocument::SetError(pTVar4,0xb,0,0,param_4);
      return (byte *)0x0;
    }
  }
  else {
    if (param_2 != (TiXmlParsingData *)0x0) {
      TiXmlParsingData::Stamp(param_2,pcVar3,param_4);
      uVar1 = *(undefined4 *)param_2;
      *(undefined4 *)(this + 8) = *(undefined4 *)(param_2 + 4);
      *(undefined4 *)(this + 4) = uVar1;
    }
    TiXmlString::assign((TiXmlString *)(this + 0x2c),"",0);
    TiXmlString::assign((TiXmlString *)(this + 0x30),"",0);
    TiXmlString::assign((TiXmlString *)(this + 0x34),"",0);
    if ((byte *)(pcVar3 + 5) != (byte *)0x0) {
      bVar9 = pcVar3[5];
      pbVar6 = (byte *)(pcVar3 + 5);
joined_r0x000b3952:
      if (bVar9 != 0) {
        if (bVar9 == 0x3e) {
          return pbVar6 + 1;
        }
        pbVar5 = (byte *)TiXmlBase::SkipWhiteSpace(pbVar6,param_4);
        cVar2 = TiXmlBase::StringEqual(pbVar5,"version",1,param_4);
        if (cVar2 == '\0') {
          cVar2 = TiXmlBase::StringEqual(pbVar5,"encoding",1,param_4);
          if (cVar2 != '\0') {
            local_2c = &TiXmlString::nullrep_;
            local_40 = &PTR__TiXmlAttribute_0033cbf8;
            local_38 = 0xffffffff;
            local_3c = 0xffffffff;
            local_34 = 0;
            local_30 = 0;
            local_20 = 0;
            local_24 = 0;
            local_28 = local_2c;
                    /* try { // try from 000b3b1b to 000b3b44 has its CatchHandler @ 000b3df4 */
            pbVar6 = (byte *)TiXmlAttribute::Parse
                                       ((TiXmlAttribute *)&local_40,pbVar5,param_2,param_4);
            pcVar3 = (char *)(local_28 + 2);
            sVar7 = strlen(pcVar3);
            TiXmlString::assign((TiXmlString *)(this + 0x30),pcVar3,sVar7);
            goto LAB_000b3a33;
          }
          cVar2 = TiXmlBase::StringEqual(pbVar5,"standalone",1,param_4);
          if (cVar2 != '\0') {
            local_2c = &TiXmlString::nullrep_;
            local_40 = &PTR__TiXmlAttribute_0033cbf8;
            local_38 = 0xffffffff;
            local_3c = 0xffffffff;
            local_34 = 0;
            local_30 = 0;
            local_20 = 0;
            local_24 = 0;
            local_28 = local_2c;
                    /* try { // try from 000b3dc5 to 000b3dee has its CatchHandler @ 000b3e14 */
            pbVar6 = (byte *)TiXmlAttribute::Parse
                                       ((TiXmlAttribute *)&local_40,pbVar5,param_2,param_4);
            pcVar3 = (char *)(local_28 + 2);
            sVar7 = strlen(pcVar3);
            TiXmlString::assign((TiXmlString *)(this + 0x34),pcVar3,sVar7);
            goto LAB_000b3a33;
          }
          if (pbVar5 == (byte *)0x0) {
            return (byte *)0x0;
          }
          bVar9 = *pbVar5;
          pbVar6 = pbVar5;
          if (bVar9 != 0) {
            if (bVar9 != 0x3e) goto code_r0x000b3b91;
            goto LAB_000b3d48;
          }
          goto LAB_000b3d40;
        }
        local_2c = &TiXmlString::nullrep_;
        local_40 = &PTR__TiXmlAttribute_0033cbf8;
        local_38 = 0xffffffff;
        local_3c = 0xffffffff;
        local_34 = 0;
        local_30 = 0;
        local_20 = 0;
        local_24 = 0;
        local_28 = local_2c;
                    /* try { // try from 000b3a09 to 000b3a32 has its CatchHandler @ 000b3e12 */
        pbVar6 = (byte *)TiXmlAttribute::Parse((TiXmlAttribute *)&local_40,pbVar5,param_2,param_4);
        pcVar3 = (char *)(local_28 + 2);
        sVar7 = strlen(pcVar3);
        TiXmlString::assign((TiXmlString *)(this + 0x2c),pcVar3,sVar7);
LAB_000b3a33:
        local_40 = &PTR__TiXmlAttribute_0033cbf8;
        if ((local_28 != &TiXmlString::nullrep_) && (local_28 != (undefined4 *)0x0)) {
          operator_delete__(local_28);
        }
        if ((local_2c != &TiXmlString::nullrep_) && (local_2c != (undefined4 *)0x0)) {
          operator_delete__(local_2c);
        }
        if (pbVar6 == (byte *)0x0) {
          return (byte *)0x0;
        }
        bVar9 = *pbVar6;
        goto joined_r0x000b3952;
      }
    }
  }
  return (byte *)0x0;
code_r0x000b3b91:
  if ((((*(byte *)(__ctype_ + 1 + (uint)bVar9) & 8) != 0) || (bVar9 == 10)) || (bVar9 == 0xd))
  goto joined_r0x000b3952;
  uVar8 = ~(uint)pbVar5 & 3;
  pbVar10 = pbVar5;
  if (uVar8 == 0) goto LAB_000b3c90;
  bVar9 = pbVar5[1];
  pbVar6 = pbVar5 + 1;
  if (bVar9 != 0) {
    if (bVar9 == 0x3e) {
LAB_000b3d48:
      bVar9 = 0x3e;
      goto joined_r0x000b3952;
    }
    if ((((*(byte *)(__ctype_ + 1 + (uint)bVar9) & 8) != 0) || (bVar9 == 0xd)) || (bVar9 == 10))
    goto joined_r0x000b3952;
    pbVar10 = pbVar6;
    if (uVar8 == 1) goto LAB_000b3c90;
    if (uVar8 != 2) {
      bVar9 = pbVar5[2];
      pbVar6 = pbVar5 + 2;
      if (bVar9 == 0) goto LAB_000b3d40;
      if (bVar9 == 0x3e) goto LAB_000b3d48;
      if ((((*(byte *)(__ctype_ + 1 + (uint)bVar9) & 8) != 0) || (bVar9 == 0xd)) || (bVar9 == 10))
      goto joined_r0x000b3952;
    }
    pbVar5 = pbVar6 + 1;
    pbVar6 = pbVar6 + 1;
    bVar9 = *pbVar5;
    while (bVar9 != 0) {
      if (bVar9 == 0x3e) goto LAB_000b3d48;
      if ((((*(byte *)(__ctype_ + 1 + (uint)bVar9) & 8) != 0) || (bVar9 == 0xd)) || (bVar9 == 10))
      goto joined_r0x000b3952;
      pbVar10 = pbVar6;
LAB_000b3c90:
      pbVar6 = pbVar10 + 1;
      if (pbVar6 == (byte *)0x0) {
        return (byte *)0x0;
      }
      bVar9 = *pbVar6;
      if (bVar9 == 0) break;
      if (bVar9 == 0x3e) goto LAB_000b3d48;
      if ((((*(byte *)(__ctype_ + 1 + (uint)bVar9) & 8) != 0) || (bVar9 == 0xd)) || (bVar9 == 10))
      goto joined_r0x000b3952;
      bVar9 = pbVar10[2];
      pbVar6 = pbVar10 + 2;
      if (bVar9 == 0) break;
      if (bVar9 == 0x3e) goto LAB_000b3d48;
      if ((((*(byte *)(__ctype_ + 1 + (uint)bVar9) & 8) != 0) || (bVar9 == 0xd)) || (bVar9 == 10))
      goto joined_r0x000b3952;
      bVar9 = pbVar10[3];
      pbVar6 = pbVar10 + 3;
      if (bVar9 == 0) break;
      if (bVar9 == 0x3e) goto LAB_000b3d48;
      if ((((*(byte *)(__ctype_ + 1 + (uint)bVar9) & 8) != 0) || (bVar9 == 0xd)) || (bVar9 == 10))
      goto joined_r0x000b3952;
      pbVar6 = pbVar10 + 4;
      bVar9 = pbVar10[4];
    }
  }
LAB_000b3d40:
  bVar9 = 0;
  goto joined_r0x000b3952;
}



/* 0x000a3e20 TiXmlNode::Identify */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* TiXmlNode::Identify(char const*, TiXmlEncoding) */

TiXmlNode * __thiscall TiXmlNode::Identify(TiXmlNode *this,undefined4 param_1,undefined4 param_3)

{
  char cVar1;
  char *pcVar2;
  TiXmlNode *this_00;
  int iVar3;
  
  pcVar2 = (char *)TiXmlBase::SkipWhiteSpace(param_1,param_3);
  if ((((pcVar2 == (char *)0x0) || (*pcVar2 != '<')) ||
      (pcVar2 = (char *)TiXmlBase::SkipWhiteSpace(pcVar2,param_3), pcVar2 == (char *)0x0)) ||
     (*pcVar2 == '\0')) {
    return (TiXmlNode *)0x0;
  }
  cVar1 = TiXmlBase::StringEqual(pcVar2,"<?xml",1,param_3);
  if (cVar1 == '\0') {
    cVar1 = TiXmlBase::StringEqual(pcVar2,&DAT_002ba97b,0,param_3);
    if (cVar1 == '\0') {
      cVar1 = TiXmlBase::StringEqual(pcVar2,"<![CDATA[",0,param_3);
      if (cVar1 == '\0') {
        cVar1 = TiXmlBase::StringEqual(pcVar2,&DAT_002bab8a,0,param_3);
        if (cVar1 == '\0') {
          iVar3 = TiXmlBase::IsAlpha(pcVar2[1],param_3);
          if ((iVar3 != 0) || (pcVar2[1] == '_')) {
            this_00 = operator_new(0x50);
                    /* try { // try from 000b3f03 to 000b3f07 has its CatchHandler @ 000b409c */
            TiXmlElement::TiXmlElement((TiXmlElement *)this_00,"");
            if (this_00 == (TiXmlNode *)0x0) {
              return (TiXmlNode *)0x0;
            }
            goto LAB_000b3ed5;
          }
          this_00 = operator_new(0x2c);
                    /* try { // try from 000b404d to 000b4051 has its CatchHandler @ 000b4088 */
          TiXmlNode(this_00,3);
        }
        else {
          this_00 = operator_new(0x2c);
                    /* try { // try from 000b4081 to 000b4085 has its CatchHandler @ 000b409a */
          TiXmlNode(this_00,3);
        }
        *(undefined ***)this_00 = &PTR__TiXmlUnknown_0033cae8;
      }
      else {
        this_00 = operator_new(0x30);
                    /* try { // try from 000b3f83 to 000b3f87 has its CatchHandler @ 000b40b2 */
        TiXmlNode(this_00,4);
        *(undefined ***)this_00 = &PTR__TiXmlText_0033ca28;
                    /* try { // try from 000b3fab to 000b3faf has its CatchHandler @ 000b40a4 */
        TiXmlString::assign((TiXmlString *)(this_00 + 0x20),"",0);
        this_00[0x2c] = (TiXmlNode)0x1;
      }
    }
    else {
      this_00 = operator_new(0x2c);
                    /* try { // try from 000b3fd9 to 000b3fdd has its CatchHandler @ 000b40a2 */
      TiXmlNode(this_00,2);
      *(undefined ***)this_00 = &PTR__TiXmlComment_0033c9c8;
    }
  }
  else {
    this_00 = operator_new(0x38);
                    /* try { // try from 000b3eb6 to 000b3eba has its CatchHandler @ 000b40b4 */
    TiXmlNode(this_00,5);
    *(undefined4 **)(this_00 + 0x2c) = &TiXmlString::nullrep_;
    *(undefined4 **)(this_00 + 0x30) = &TiXmlString::nullrep_;
    *(undefined4 **)(this_00 + 0x34) = &TiXmlString::nullrep_;
    *(undefined ***)this_00 = &PTR__TiXmlDeclaration_0033ca88;
  }
LAB_000b3ed5:
  *(TiXmlNode **)(this_00 + 0x10) = this;
  return this_00;
}



/* 0x000a40c0 TiXmlDocument::Parse */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* TiXmlDocument::Parse(char const*, TiXmlParsingData*, TiXmlEncoding) */

char * __thiscall
TiXmlDocument::Parse(TiXmlDocument *this,char *param_1,undefined4 *param_2,int param_4)

{
  char cVar1;
  char *pcVar2;
  TiXmlNode *pTVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 local_2c;
  undefined4 local_28;
  char *local_24;
  undefined4 local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0xb40c9;
  this[0x2c] = (TiXmlDocument)0x0;
  *(undefined4 *)(this + 0x30) = 0;
  TiXmlString::assign((TiXmlString *)(this + 0x34),"",0);
  *(undefined4 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x3c) = 0;
  if ((param_1 != (char *)0x0) && (*param_1 != '\0')) {
    *(undefined4 *)(this + 8) = 0xffffffff;
    *(undefined4 *)(this + 4) = 0xffffffff;
    if (param_2 == (undefined4 *)0x0) {
      local_2c = 0;
      local_28 = 0;
      *(undefined4 *)(this + 4) = 0;
      *(undefined4 *)(this + 8) = 0;
    }
    else {
      local_2c = *param_2;
      local_28 = param_2[1];
      *(undefined4 *)(this + 4) = local_2c;
      *(undefined4 *)(this + 8) = local_28;
    }
    local_20 = *(undefined4 *)(this + 0x38);
    local_24 = param_1;
    *(undefined4 *)(this + 4) = local_2c;
    *(undefined4 *)(this + 8) = local_28;
    if ((((param_4 == 0) && (*param_1 == -0x11)) && (param_1[1] == -0x45)) && (param_1[2] == -0x41))
    {
      this[0x44] = (TiXmlDocument)0x1;
      param_4 = 1;
    }
    pcVar2 = (char *)TiXmlBase::SkipWhiteSpace(param_1,param_4);
    if (pcVar2 != (char *)0x0) {
      do {
        if ((*pcVar2 == '\0') ||
           (pTVar3 = (TiXmlNode *)TiXmlNode::Identify((TiXmlNode *)this,pcVar2,param_4),
           pTVar3 == (TiXmlNode *)0x0)) break;
        uVar4 = (**(code **)(*(int *)pTVar3 + 0xc))(pTVar3,pcVar2,&local_2c,param_4);
        TiXmlNode::LinkEndChild((TiXmlNode *)this,pTVar3);
        if ((param_4 == 0) && (iVar5 = (**(code **)(*(int *)pTVar3 + 0x3c))(pTVar3), iVar5 != 0)) {
          iVar5 = (**(code **)(*(int *)pTVar3 + 0x3c))(pTVar3);
          if (*(char *)(*(int *)(iVar5 + 0x30) + 8) != '\0') {
            iVar5 = *(int *)(iVar5 + 0x30) + 8;
            cVar1 = TiXmlBase::StringEqual(iVar5,"UTF-8",1,0);
            if ((cVar1 == '\0') &&
               (cVar1 = TiXmlBase::StringEqual(iVar5,&DAT_002bab93,1,0), cVar1 == '\0')) {
              param_4 = 2;
              goto LAB_000b41b0;
            }
          }
          param_4 = 1;
        }
LAB_000b41b0:
        pcVar2 = (char *)TiXmlBase::SkipWhiteSpace(uVar4,param_4);
      } while (pcVar2 != (char *)0x0);
      if (*(int *)(this + 0x18) == 0) {
        SetError(this,0xc,0,0,param_4);
        pcVar2 = (char *)0x0;
      }
      return pcVar2;
    }
  }
  SetError(this,0xc,0,0,0);
  return (char *)0x0;
}



/* 0x000a4370 TiXmlText::Blank */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* TiXmlText::Blank() const */

bool __thiscall TiXmlText::Blank(TiXmlText *this)

{
  byte bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  
  piVar2 = *(int **)(this + 0x20);
  if (*piVar2 != 0) {
    bVar1 = *(byte *)(piVar2 + 2);
    iVar4 = *piVar2 + (int)piVar2;
    uVar5 = ~(uint)piVar2 + iVar4 & 3;
    if (((*(byte *)(__ctype_ + 1 + (uint)bVar1) & 8) == 0) && (bVar1 != 0xd && bVar1 != 10)) {
      return bVar1 == 0xd || bVar1 == 10;
    }
    iVar3 = (int)piVar2 + 1;
    if (iVar3 != iVar4) {
      if (uVar5 != 0) {
        if (uVar5 != 1) {
          if (uVar5 != 2) {
            bVar1 = *(byte *)((int)piVar2 + 9);
            if (((*(byte *)(__ctype_ + 1 + (uint)bVar1) & 8) == 0) && (bVar1 != 0xd && bVar1 != 10))
            {
              return bVar1 == 0xd || bVar1 == 10;
            }
            iVar3 = (int)piVar2 + 2;
          }
          bVar1 = *(byte *)(iVar3 + 8);
          if (((*(byte *)(__ctype_ + 1 + (uint)bVar1) & 8) == 0) && (bVar1 != 0xd && bVar1 != 10)) {
            return bVar1 == 0xd || bVar1 == 10;
          }
          iVar3 = iVar3 + 1;
        }
        bVar1 = *(byte *)(iVar3 + 8);
        if ((*(byte *)(__ctype_ + 1 + (uint)bVar1) & 8) == 0) {
          if (bVar1 == 0xd || bVar1 == 10) {
            iVar3 = iVar3 + 1;
            goto joined_r0x000b455f;
          }
          return bVar1 == 0xd || bVar1 == 10;
        }
        iVar3 = iVar3 + 1;
        if (iVar3 == iVar4) {
          return true;
        }
      }
      do {
        bVar1 = *(byte *)(iVar3 + 8);
        if (((*(byte *)(__ctype_ + 1 + (uint)bVar1) & 8) == 0) && (bVar1 != 0xd && bVar1 != 10)) {
          return bVar1 == 0xd || bVar1 == 10;
        }
        bVar1 = *(byte *)(iVar3 + 9);
        if (((*(byte *)(__ctype_ + 1 + (uint)bVar1) & 8) == 0) && (bVar1 != 0xd && bVar1 != 10)) {
          return bVar1 == 0xd || bVar1 == 10;
        }
        bVar1 = *(byte *)(iVar3 + 10);
        if (((*(byte *)(__ctype_ + 1 + (uint)bVar1) & 8) == 0) && (bVar1 != 0xd && bVar1 != 10)) {
          return bVar1 == 0xd || bVar1 == 10;
        }
        bVar1 = *(byte *)(iVar3 + 0xb);
        if (((*(byte *)(__ctype_ + 1 + (uint)bVar1) & 8) == 0) && (bVar1 != 0xd && bVar1 != 10)) {
          return bVar1 == 0xd || bVar1 == 10;
        }
        iVar3 = iVar3 + 4;
joined_r0x000b455f:
      } while (iVar3 != iVar4);
    }
  }
  return true;
}



/* 0x000a4570 TiXmlElement::ReadValue */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* TiXmlElement::ReadValue(char const*, TiXmlParsingData*, TiXmlEncoding) */

char * __thiscall
TiXmlElement::ReadValue(TiXmlElement *this,undefined4 param_1,undefined4 param_2,undefined4 param_4)

{
  char cVar1;
  TiXmlDocument *pTVar2;
  char *pcVar3;
  TiXmlNode *this_00;
  
  pTVar2 = (TiXmlDocument *)TiXmlNode::GetDocument((TiXmlNode *)this);
  do {
    while( true ) {
      pcVar3 = (char *)TiXmlBase::SkipWhiteSpace(param_1,param_4);
      if (pcVar3 == (char *)0x0) {
        if (pTVar2 != (TiXmlDocument *)0x0) {
          TiXmlDocument::SetError(pTVar2,5,0,0,param_4);
        }
        return (char *)0x0;
      }
      if (*pcVar3 == '\0') {
        return pcVar3;
      }
      if (*pcVar3 != '<') break;
      cVar1 = TiXmlBase::StringEqual(pcVar3,&DAT_002ba974,0,param_4);
      if (cVar1 != '\0') {
        return pcVar3;
      }
      this_00 = (TiXmlNode *)TiXmlNode::Identify((TiXmlNode *)this,pcVar3,param_4);
      if (this_00 == (TiXmlNode *)0x0) {
        return (char *)0x0;
      }
      param_1 = (**(code **)(*(int *)this_00 + 0xc))(this_00,pcVar3,param_2,param_4);
LAB_000b46bc:
      TiXmlNode::LinkEndChild((TiXmlNode *)this,this_00);
    }
    this_00 = operator_new(0x30);
                    /* try { // try from 000b45ea to 000b45ee has its CatchHandler @ 000b4769 */
    TiXmlNode::TiXmlNode(this_00,4);
    *(undefined ***)this_00 = &PTR__TiXmlText_0033ca28;
                    /* try { // try from 000b4612 to 000b4616 has its CatchHandler @ 000b474b */
    TiXmlString::assign((TiXmlString *)(this_00 + 0x20),"",0);
    this_00[0x2c] = (TiXmlNode)0x0;
    if (TiXmlBase::condenseWhiteSpace == '\0') {
      param_1 = (**(code **)(*(int *)this_00 + 0xc))(this_00,param_1,param_2,param_4);
    }
    else {
      param_1 = (**(code **)(*(int *)this_00 + 0xc))(this_00,pcVar3,param_2,param_4);
    }
    cVar1 = TiXmlText::Blank((TiXmlText *)this_00);
    if (cVar1 == '\0') goto LAB_000b46bc;
    (**(code **)(*(int *)this_00 + 4))(this_00);
  } while( true );
}



/* 0x000a4770 TiXmlElement::Parse */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* TiXmlElement::Parse(char const*, TiXmlParsingData*, TiXmlEncoding) */

char * __thiscall
TiXmlElement::Parse(TiXmlElement *this,undefined4 param_1,TiXmlParsingData *param_2,
                   undefined4 param_4)

{
  uint *puVar1;
  uint uVar2;
  char cVar3;
  char *pcVar4;
  TiXmlDocument *pTVar5;
  undefined4 uVar6;
  TiXmlAttribute *pTVar7;
  int iVar8;
  char *local_38;
  int *local_20 [3];
  undefined4 uStack_14;
  
  uStack_14 = 0xb4779;
  pcVar4 = (char *)TiXmlBase::SkipWhiteSpace(param_1,param_4);
  pTVar5 = (TiXmlDocument *)TiXmlNode::GetDocument((TiXmlNode *)this);
  if ((pcVar4 == (char *)0x0) || (cVar3 = *pcVar4, cVar3 == '\0')) {
    if (pTVar5 == (TiXmlDocument *)0x0) {
      return (char *)0x0;
    }
    TiXmlDocument::SetError(pTVar5,3,0,0,param_4);
    return (char *)0x0;
  }
  if (param_2 != (TiXmlParsingData *)0x0) {
    TiXmlParsingData::Stamp(param_2,pcVar4,param_4);
    uVar6 = *(undefined4 *)(param_2 + 4);
    *(undefined4 *)(this + 4) = *(undefined4 *)param_2;
    *(undefined4 *)(this + 8) = uVar6;
    cVar3 = *pcVar4;
  }
  if (cVar3 != '<') {
    if (pTVar5 == (TiXmlDocument *)0x0) {
      return (char *)0x0;
    }
    TiXmlDocument::SetError(pTVar5,3,pcVar4,param_2,param_4);
    return (char *)0x0;
  }
  uVar6 = TiXmlBase::SkipWhiteSpace(pcVar4 + 1,param_4);
  local_38 = (char *)TiXmlBase::ReadName(uVar6,this + 0x20,param_4);
  if ((local_38 == (char *)0x0) || (*local_38 == '\0')) {
    if (pTVar5 == (TiXmlDocument *)0x0) {
      return (char *)0x0;
    }
    TiXmlDocument::SetError(pTVar5,4,uVar6,param_2,param_4);
    return (char *)0x0;
  }
  local_20[0] = (int *)0x0;
  local_20[0] = operator_new__(0x10);
  *(undefined2 *)(local_20[0] + 2) = 0x2f3c;
  *(undefined1 *)((int)local_20[0] + 10) = 0;
  puVar1 = *(uint **)(this + 0x20);
  *local_20[0] = 2;
  uVar2 = *puVar1;
  local_20[0][1] = 2;
                    /* try { // try from 000b491b to 000b4bb8 has its CatchHandler @ 000b4bc0 */
  TiXmlString::append((TiXmlString *)local_20,(char *)(puVar1 + 2),uVar2);
LAB_000b4a10:
  if (*local_38 == '\0') {
LAB_000b4a1d:
    if (local_20[0] == &TiXmlString::nullrep_) {
      return local_38;
    }
    if (local_20[0] == (int *)0x0) {
      return local_38;
    }
    operator_delete__(local_20[0]);
    return local_38;
  }
  pcVar4 = (char *)TiXmlBase::SkipWhiteSpace(local_38,param_4);
  if ((pcVar4 == (char *)0x0) || (cVar3 = *pcVar4, cVar3 == '\0')) {
    if (pTVar5 != (TiXmlDocument *)0x0) {
      TiXmlDocument::SetError(pTVar5,6,local_38,param_2,param_4);
      local_38 = (char *)0x0;
      goto LAB_000b4a1d;
    }
  }
  else {
    if (cVar3 == '/') {
      if (pcVar4[1] == '>') {
        local_38 = pcVar4 + 2;
      }
      else {
        if (pTVar5 == (TiXmlDocument *)0x0) goto LAB_000b4a7b;
        TiXmlDocument::SetError(pTVar5,7,pcVar4 + 1,param_2,param_4);
        local_38 = (char *)0x0;
      }
      goto LAB_000b4a1d;
    }
    if (cVar3 != '>') {
      pTVar7 = operator_new(0x24);
      *(undefined4 *)(pTVar7 + 8) = 0xffffffff;
      *(undefined4 *)(pTVar7 + 4) = 0xffffffff;
      *(undefined4 *)(pTVar7 + 0xc) = 0;
      *(undefined4 *)(pTVar7 + 0x20) = 0;
      *(undefined ***)pTVar7 = &PTR__TiXmlAttribute_0033cbf8;
      *(undefined4 **)(pTVar7 + 0x14) = &TiXmlString::nullrep_;
      *(undefined4 *)(pTVar7 + 0x1c) = 0;
      *(TiXmlDocument **)(pTVar7 + 0x10) = pTVar5;
      *(undefined4 **)(pTVar7 + 0x18) = &TiXmlString::nullrep_;
      local_38 = (char *)TiXmlAttribute::Parse(pTVar7,pcVar4,param_2,param_4);
      if ((local_38 == (char *)0x0) || (*local_38 == '\0')) {
LAB_000b4a4a:
        if (pTVar5 != (TiXmlDocument *)0x0) {
          TiXmlDocument::SetError(pTVar5,3,pcVar4,param_2,param_4);
        }
        (**(code **)(*(int *)pTVar7 + 4))(pTVar7);
        goto LAB_000b4a7b;
      }
      iVar8 = TiXmlAttributeSet::Find
                        ((TiXmlAttributeSet *)(this + 0x2c),(char *)(*(int *)(pTVar7 + 0x14) + 8));
      if (iVar8 != 0) goto LAB_000b4a4a;
      TiXmlAttributeSet::Add((TiXmlAttributeSet *)(this + 0x2c),pTVar7);
      goto LAB_000b4a10;
    }
    pcVar4 = (char *)ReadValue(this,pcVar4 + 1,param_2,param_4);
    if (((pcVar4 != (char *)0x0) && (*pcVar4 != '\0')) &&
       (cVar3 = TiXmlBase::StringEqual(pcVar4,local_20[0] + 2,0,param_4), cVar3 != '\0')) {
      local_38 = (char *)TiXmlBase::SkipWhiteSpace(pcVar4 + *local_20[0],param_4);
      if ((local_38 == (char *)0x0) || (*local_38 != '>')) {
        if (pTVar5 == (TiXmlDocument *)0x0) goto LAB_000b4a7b;
        TiXmlDocument::SetError(pTVar5,8,local_38,param_2,param_4);
        local_38 = (char *)0x0;
      }
      else {
        local_38 = local_38 + 1;
      }
      goto LAB_000b4a1d;
    }
    if (pTVar5 != (TiXmlDocument *)0x0) {
      TiXmlDocument::SetError(pTVar5,8,pcVar4,param_2,param_4);
      local_38 = (char *)0x0;
      goto LAB_000b4a1d;
    }
  }
LAB_000b4a7b:
  local_38 = (char *)0x0;
  goto LAB_000b4a1d;
}



/* 0x000a4bf0 MsgBase::~MsgBase */

/* WARNING: Function: __i686.get_pc_thunk.cx replaced with injection: get_pc_thunk_cx */
/* MsgBase::~MsgBase() */

void __thiscall MsgBase::~MsgBase(MsgBase *this)

{
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  return;
}



/* 0x000a4c10 MsgBase::MsgTypeId */

/* MsgBase::MsgTypeId() const */

undefined4 MsgBase::MsgTypeId(void)

{
  return 0xffffffff;
}



/* 0x000a4c20 MsgBase::clone */

/* MsgBase::clone() const */

undefined4 MsgBase::clone(void)

{
  return 0;
}



/* 0x000a4c30 MsgBase::deserialize */

/* MsgBase::deserialize(std::string const&) */

undefined4 MsgBase::deserialize(string *param_1)

{
  return 0;
}



/* 0x000a4c40 store::StoreBase::GetRealPriceValue */

/* store::StoreBase::GetRealPriceValue(std::string const&, int) */

longdouble store::StoreBase::GetRealPriceValue(string *param_1,int param_2)

{
  return (longdouble)0;
}



/* 0x000a4c50 Msg<store::msg::MsgUpdateCurrency>::~Msg */

/* WARNING: Function: __i686.get_pc_thunk.cx replaced with injection: get_pc_thunk_cx */
/* Msg<store::msg::MsgUpdateCurrency>::~Msg() */

void __thiscall Msg<store::msg::MsgUpdateCurrency>::~Msg(Msg<store::msg::MsgUpdateCurrency> *this)

{
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  return;
}



/* 0x000a4c70 Msg<store::msg::MsgBoughtCurrency>::~Msg */

/* WARNING: Function: __i686.get_pc_thunk.cx replaced with injection: get_pc_thunk_cx */
/* Msg<store::msg::MsgBoughtCurrency>::~Msg() */

void __thiscall Msg<store::msg::MsgBoughtCurrency>::~Msg(Msg<store::msg::MsgBoughtCurrency> *this)

{
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  return;
}



/* 0x000a4c90 Msg<store::msg::MsgBoughtItem>::~Msg */

/* WARNING: Function: __i686.get_pc_thunk.cx replaced with injection: get_pc_thunk_cx */
/* Msg<store::msg::MsgBoughtItem>::~Msg() */

void __thiscall Msg<store::msg::MsgBoughtItem>::~Msg(Msg<store::msg::MsgBoughtItem> *this)

{
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  return;
}



/* 0x000a4cb0 Msg<store::msg::MsgPurchaseDetails>::~Msg */

/* WARNING: Function: __i686.get_pc_thunk.cx replaced with injection: get_pc_thunk_cx */
/* Msg<store::msg::MsgPurchaseDetails>::~Msg() */

void __thiscall Msg<store::msg::MsgPurchaseDetails>::~Msg(Msg<store::msg::MsgPurchaseDetails> *this)

{
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  return;
}



/* 0x000a4cd0 Msg<store::msg::MsgAttemptingPurchase>::~Msg */

/* WARNING: Function: __i686.get_pc_thunk.cx replaced with injection: get_pc_thunk_cx */
/* Msg<store::msg::MsgAttemptingPurchase>::~Msg() */

void __thiscall
Msg<store::msg::MsgAttemptingPurchase>::~Msg(Msg<store::msg::MsgAttemptingPurchase> *this)

{
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  return;
}



/* 0x000a4cf0 Msg<store::msg::MsgPurchaseComplete>::~Msg */

/* WARNING: Function: __i686.get_pc_thunk.cx replaced with injection: get_pc_thunk_cx */
/* Msg<store::msg::MsgPurchaseComplete>::~Msg() */

void __thiscall
Msg<store::msg::MsgPurchaseComplete>::~Msg(Msg<store::msg::MsgPurchaseComplete> *this)

{
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  return;
}



/* 0x000a4d10 Msg<store::msg::MsgPurchaseCancelled>::~Msg */

/* WARNING: Function: __i686.get_pc_thunk.cx replaced with injection: get_pc_thunk_cx */
/* Msg<store::msg::MsgPurchaseCancelled>::~Msg() */

void __thiscall
Msg<store::msg::MsgPurchaseCancelled>::~Msg(Msg<store::msg::MsgPurchaseCancelled> *this)

{
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  return;
}



/* 0x000a4d30 store::msg::MsgAttemptingPurchase::~MsgAttemptingPurchase */

/* WARNING: Function: __i686.get_pc_thunk.cx replaced with injection: get_pc_thunk_cx */
/* store::msg::MsgAttemptingPurchase::~MsgAttemptingPurchase() */

void __thiscall
store::msg::MsgAttemptingPurchase::~MsgAttemptingPurchase(MsgAttemptingPurchase *this)

{
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  return;
}



/* 0x000a4d50 store::msg::MsgUpdateCurrency::~MsgUpdateCurrency */

/* WARNING: Function: __i686.get_pc_thunk.cx replaced with injection: get_pc_thunk_cx */
/* store::msg::MsgUpdateCurrency::~MsgUpdateCurrency() */

void __thiscall store::msg::MsgUpdateCurrency::~MsgUpdateCurrency(MsgUpdateCurrency *this)

{
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  return;
}



/* 0x000a4d70 Msg<store::msg::MsgPurchaseCancelled>::MsgTypeId */

/* WARNING: Function: __i686.get_pc_thunk.cx replaced with injection: get_pc_thunk_cx */
/* Msg<store::msg::MsgPurchaseCancelled>::MsgTypeId() const */

undefined4 Msg<store::msg::MsgPurchaseCancelled>::MsgTypeId(void)

{
  return myid;
}



/* 0x000a4d90 Msg<store::msg::MsgPurchaseComplete>::MsgTypeId */

/* WARNING: Function: __i686.get_pc_thunk.cx replaced with injection: get_pc_thunk_cx */
/* Msg<store::msg::MsgPurchaseComplete>::MsgTypeId() const */

undefined4 Msg<store::msg::MsgPurchaseComplete>::MsgTypeId(void)

{
  return myid;
}



/* 0x000a4db0 Msg<store::msg::MsgAttemptingPurchase>::MsgTypeId */

/* WARNING: Function: __i686.get_pc_thunk.cx replaced with injection: get_pc_thunk_cx */
/* Msg<store::msg::MsgAttemptingPurchase>::MsgTypeId() const */

undefined4 Msg<store::msg::MsgAttemptingPurchase>::MsgTypeId(void)

{
  return myid;
}



/* 0x000a4dd0 Msg<store::msg::MsgPurchaseDetails>::MsgTypeId */

/* WARNING: Function: __i686.get_pc_thunk.cx replaced with injection: get_pc_thunk_cx */
/* Msg<store::msg::MsgPurchaseDetails>::MsgTypeId() const */

undefined4 Msg<store::msg::MsgPurchaseDetails>::MsgTypeId(void)

{
  return myid;
}



/* 0x000a4df0 Msg<store::msg::MsgBoughtItem>::MsgTypeId */

/* WARNING: Function: __i686.get_pc_thunk.cx replaced with injection: get_pc_thunk_cx */
/* Msg<store::msg::MsgBoughtItem>::MsgTypeId() const */

undefined4 Msg<store::msg::MsgBoughtItem>::MsgTypeId(void)

{
  return myid;
}



/* 0x000a4e10 Msg<store::msg::MsgBoughtCurrency>::MsgTypeId */

/* WARNING: Function: __i686.get_pc_thunk.cx replaced with injection: get_pc_thunk_cx */
/* Msg<store::msg::MsgBoughtCurrency>::MsgTypeId() const */

undefined4 Msg<store::msg::MsgBoughtCurrency>::MsgTypeId(void)

{
  return myid;
}



/* 0x000a4e30 Msg<store::msg::MsgUpdateCurrency>::MsgTypeId */

/* WARNING: Function: __i686.get_pc_thunk.cx replaced with injection: get_pc_thunk_cx */
/* Msg<store::msg::MsgUpdateCurrency>::MsgTypeId() const */

undefined4 Msg<store::msg::MsgUpdateCurrency>::MsgTypeId(void)

{
  return myid;
}



/* 0x000a4e50 MsgBase::~MsgBase */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* MsgBase::~MsgBase() */

void __thiscall MsgBase::~MsgBase(MsgBase *this)

{
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  operator_delete(this);
  return;
}



/* 0x000a4e80 Msg<store::msg::MsgUpdateCurrency>::~Msg */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* Msg<store::msg::MsgUpdateCurrency>::~Msg() */

void __thiscall Msg<store::msg::MsgUpdateCurrency>::~Msg(Msg<store::msg::MsgUpdateCurrency> *this)

{
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  operator_delete(this);
  return;
}



/* 0x000a4eb0 Msg<store::msg::MsgBoughtCurrency>::~Msg */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* Msg<store::msg::MsgBoughtCurrency>::~Msg() */

void __thiscall Msg<store::msg::MsgBoughtCurrency>::~Msg(Msg<store::msg::MsgBoughtCurrency> *this)

{
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  operator_delete(this);
  return;
}



/* 0x000a4ee0 Msg<store::msg::MsgBoughtItem>::~Msg */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* Msg<store::msg::MsgBoughtItem>::~Msg() */

void __thiscall Msg<store::msg::MsgBoughtItem>::~Msg(Msg<store::msg::MsgBoughtItem> *this)

{
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  operator_delete(this);
  return;
}



/* 0x000a4f10 Msg<store::msg::MsgPurchaseDetails>::~Msg */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* Msg<store::msg::MsgPurchaseDetails>::~Msg() */

void __thiscall Msg<store::msg::MsgPurchaseDetails>::~Msg(Msg<store::msg::MsgPurchaseDetails> *this)

{
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  operator_delete(this);
  return;
}



/* 0x000a4f40 Msg<store::msg::MsgAttemptingPurchase>::~Msg */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* Msg<store::msg::MsgAttemptingPurchase>::~Msg() */

void __thiscall
Msg<store::msg::MsgAttemptingPurchase>::~Msg(Msg<store::msg::MsgAttemptingPurchase> *this)

{
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  operator_delete(this);
  return;
}



/* 0x000a4f70 Msg<store::msg::MsgPurchaseComplete>::~Msg */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* Msg<store::msg::MsgPurchaseComplete>::~Msg() */

void __thiscall
Msg<store::msg::MsgPurchaseComplete>::~Msg(Msg<store::msg::MsgPurchaseComplete> *this)

{
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  operator_delete(this);
  return;
}



/* 0x000a4fa0 Msg<store::msg::MsgPurchaseCancelled>::~Msg */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* Msg<store::msg::MsgPurchaseCancelled>::~Msg() */

void __thiscall
Msg<store::msg::MsgPurchaseCancelled>::~Msg(Msg<store::msg::MsgPurchaseCancelled> *this)

{
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  operator_delete(this);
  return;
}



/* 0x000a4fd0 store::msg::MsgAttemptingPurchase::~MsgAttemptingPurchase */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* store::msg::MsgAttemptingPurchase::~MsgAttemptingPurchase() */

void __thiscall
store::msg::MsgAttemptingPurchase::~MsgAttemptingPurchase(MsgAttemptingPurchase *this)

{
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  operator_delete(this);
  return;
}



/* 0x000a5000 store::msg::MsgUpdateCurrency::~MsgUpdateCurrency */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* store::msg::MsgUpdateCurrency::~MsgUpdateCurrency() */

void __thiscall store::msg::MsgUpdateCurrency::~MsgUpdateCurrency(MsgUpdateCurrency *this)

{
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  operator_delete(this);
  return;
}



/* 0x000a5030 MsgBase::serialize */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* MsgBase::serialize() */

MsgBase * __thiscall MsgBase::serialize(MsgBase *this)

{
  undefined1 local_d;
  undefined4 uStack_c;
  
  uStack_c = 0xb5037;
  FUN_002a5b70(this,&DAT_002ba850,&local_d);
  return this;
}



/* 0x000a5070 store::StoreBase::GetItemLocale */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* store::StoreBase::GetItemLocale(std::string const&, int) */

string * store::StoreBase::GetItemLocale(string *param_1,int param_2)

{
  undefined1 local_d;
  undefined4 uStack_c;
  
  uStack_c = 0xb5077;
  FUN_002a5b70(param_1,&DAT_002ba850,&local_d);
  return param_1;
}



/* 0x000a50b0 Msg<store::msg::MsgAttemptingPurchase>::clone */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* Msg<store::msg::MsgAttemptingPurchase>::clone() const */

void __thiscall
Msg<store::msg::MsgAttemptingPurchase>::clone(Msg<store::msg::MsgAttemptingPurchase> *this)

{
  undefined4 *puVar1;
  
  puVar1 = operator_new(8);
  puVar1[1] = *(undefined4 *)(this + 4);
  *puVar1 = &PTR__MsgAttemptingPurchase_0033ce58;
  return;
}



/* 0x000a50f0 Msg<store::msg::MsgUpdateCurrency>::clone */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* Msg<store::msg::MsgUpdateCurrency>::clone() const */

void __thiscall Msg<store::msg::MsgUpdateCurrency>::clone(Msg<store::msg::MsgUpdateCurrency> *this)

{
  undefined4 *puVar1;
  
  puVar1 = operator_new(8);
  puVar1[1] = *(undefined4 *)(this + 4);
  *puVar1 = &PTR__MsgUpdateCurrency_0033cd58;
  return;
}



/* 0x000a5130 store::Store::~Store */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* store::Store::~Store() */

void __thiscall store::Store::~Store(Store *this)

{
  *(undefined ***)this = &PTR__Store_0033cf08;
  StoreAndroid::~StoreAndroid((StoreAndroid *)this);
  return;
}



/* 0x000a5160 store::Store::~Store */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* store::Store::~Store() */

void __thiscall store::Store::~Store(Store *this)

{
  *(undefined ***)this = &PTR__Store_0033cf08;
  StoreAndroid::~StoreAndroid((StoreAndroid *)this);
  operator_delete(this);
  return;
}



/* 0x000a51d0 MsgListener::~MsgListener */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* MsgListener::~MsgListener() */

void __thiscall MsgListener::~MsgListener(MsgListener *this)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  MsgListener *pMVar4;
  int iVar5;
  void *pvVar6;
  MsgListener *pMVar7;
  MsgListener *pMVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  
  pMVar8 = *(MsgListener **)(this + 4);
  pMVar7 = this + 4;
  *(undefined ***)this = &PTR__MsgListener_0033cd28;
  if (pMVar8 != pMVar7) {
    do {
      while (iVar2 = *(int *)(pMVar8 + 0x10), *(int *)(iVar2 + 0x2c) != 0) {
        *(undefined1 *)(*(int *)(pMVar8 + 8) + 0x1c) = 1;
                    /* try { // try from 000b5219 to 000b521d has its CatchHandler @ 000b5358 */
        pvVar6 = operator_new(0x10);
        if (pvVar6 != (void *)0xfffffff8) {
          iVar1 = *(int *)(pMVar8 + 0xc);
          *(int *)((int)pvVar6 + 8) = *(int *)(pMVar8 + 8);
          *(int *)((int)pvVar6 + 0xc) = iVar1;
        }
        FUN_0026a6c0(pvVar6,iVar2 + 0x24);
LAB_000b523b:
        pMVar8 = *(MsgListener **)pMVar8;
        if (pMVar8 == pMVar7) goto LAB_000b5310;
      }
      iVar1 = iVar2 + 0x10;
      if (*(int *)(iVar2 + 0x14) == 0) goto LAB_000b523b;
      iVar5 = *(int *)(iVar2 + 0x14);
      iVar10 = iVar1;
      do {
        while (iVar11 = iVar5, *(int *)(pMVar8 + 0xc) <= *(int *)(iVar11 + 0x10)) {
          iVar5 = *(int *)(iVar11 + 8);
          iVar10 = iVar11;
          if (*(int *)(iVar11 + 8) == 0) goto LAB_000b527d;
        }
        piVar9 = (int *)(iVar11 + 0xc);
        iVar5 = *piVar9;
        iVar11 = iVar10;
      } while (*piVar9 != 0);
LAB_000b527d:
      if ((iVar1 == iVar11) || (*(int *)(pMVar8 + 0xc) < *(int *)(iVar11 + 0x10)))
      goto LAB_000b523b;
      pvVar6 = *(void **)(pMVar8 + 8);
      FUN_0026a6e0(pvVar6);
      operator_delete(pvVar6);
      if (*(int *)(iVar11 + 0x14) != iVar11 + 0x14) goto LAB_000b523b;
      pvVar6 = (void *)FUN_0026a230(iVar11,iVar1);
      if (*(int **)((int)pvVar6 + 0x14) != (int *)((int)pvVar6 + 0x14)) {
        piVar9 = *(int **)((int)pvVar6 + 0x14);
        while( true ) {
          piVar3 = (int *)*piVar9;
          operator_delete(piVar9);
          if (piVar3 == (int *)((int)pvVar6 + 0x14)) break;
          piVar9 = piVar3;
        }
      }
      operator_delete(pvVar6);
      pMVar8 = *(MsgListener **)pMVar8;
      *(int *)(iVar2 + 0x20) = *(int *)(iVar2 + 0x20) + -1;
    } while (pMVar8 != pMVar7);
LAB_000b5310:
    pMVar8 = *(MsgListener **)(this + 4);
    if (pMVar8 != pMVar7) {
      while( true ) {
        pMVar4 = *(MsgListener **)pMVar8;
        operator_delete(pMVar8);
        if (pMVar4 == pMVar7) break;
        pMVar8 = pMVar4;
      }
    }
  }
  _ListenerTotalCount = _ListenerTotalCount + -1;
  *(MsgListener **)(this + 4) = pMVar7;
  *(MsgListener **)(this + 8) = pMVar7;
  return;
}



/* 0x000a5390 Msg<store::msg::MsgPurchaseCancelled>::clone */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* Msg<store::msg::MsgPurchaseCancelled>::clone() const */

undefined4 * __thiscall
Msg<store::msg::MsgPurchaseCancelled>::clone(Msg<store::msg::MsgPurchaseCancelled> *this)

{
  undefined4 *puVar1;
  
  puVar1 = operator_new(0xc);
  puVar1[1] = *(undefined4 *)(this + 4);
  *puVar1 = &PTR__MsgPurchaseCancelled_0033ced8;
                    /* try { // try from 000b53d2 to 000b53d6 has its CatchHandler @ 000b53e1 */
  FUN_002a50f0(puVar1 + 2,this + 8);
  return puVar1;
}



/* 0x000a5400 Msg<store::msg::MsgPurchaseComplete>::clone */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* Msg<store::msg::MsgPurchaseComplete>::clone() const */

undefined4 * __thiscall
Msg<store::msg::MsgPurchaseComplete>::clone(Msg<store::msg::MsgPurchaseComplete> *this)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  puVar2 = operator_new(0x10);
  uVar1 = *(undefined4 *)(this + 4);
  *(Msg<store::msg::MsgPurchaseComplete> *)(puVar2 + 2) = this[8];
  puVar2[1] = uVar1;
  *puVar2 = &PTR__MsgPurchaseComplete_0033ce98;
                    /* try { // try from 000b5449 to 000b544d has its CatchHandler @ 000b5458 */
  FUN_002a50f0(puVar2 + 3,this + 0xc);
  return puVar2;
}



/* 0x000a5480 Msg<store::msg::MsgBoughtCurrency>::clone */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* Msg<store::msg::MsgBoughtCurrency>::clone() const */

undefined4 * __thiscall
Msg<store::msg::MsgBoughtCurrency>::clone(Msg<store::msg::MsgBoughtCurrency> *this)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  puVar2 = operator_new(0x10);
  uVar1 = *(undefined4 *)(this + 4);
  puVar2[2] = *(undefined4 *)(this + 8);
  puVar2[1] = uVar1;
  *puVar2 = &PTR__MsgBoughtCurrency_0033cd98;
                    /* try { // try from 000b54c8 to 000b54cc has its CatchHandler @ 000b54d7 */
  FUN_002a50f0(puVar2 + 3,this + 0xc);
  return puVar2;
}



/* 0x000a5500 Msg<store::msg::MsgBoughtItem>::clone */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* Msg<store::msg::MsgBoughtItem>::clone() const */

undefined4 * __thiscall Msg<store::msg::MsgBoughtItem>::clone(Msg<store::msg::MsgBoughtItem> *this)

{
  Msg<store::msg::MsgBoughtItem> MVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  puVar3 = operator_new(0x18);
  MVar1 = this[8];
  puVar3[1] = *(undefined4 *)(this + 4);
  uVar2 = *(undefined4 *)(this + 0xc);
  *(Msg<store::msg::MsgBoughtItem> *)(puVar3 + 2) = MVar1;
  *puVar3 = &PTR__MsgBoughtItem_0033cdd8;
  puVar3[3] = uVar2;
                    /* try { // try from 000b554f to 000b5553 has its CatchHandler @ 000b5568 */
  FUN_002a50f0(puVar3 + 4,this + 0x10);
  puVar3[5] = *(undefined4 *)(this + 0x14);
  return puVar3;
}



/* 0x000a5590 Msg<store::msg::MsgPurchaseDetails>::clone */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* Msg<store::msg::MsgPurchaseDetails>::clone() const */

undefined4 * __thiscall
Msg<store::msg::MsgPurchaseDetails>::clone(Msg<store::msg::MsgPurchaseDetails> *this)

{
  undefined4 *puVar1;
  
  puVar1 = operator_new(0x18);
  puVar1[1] = *(undefined4 *)(this + 4);
  *puVar1 = &PTR__MsgPurchaseDetails_0033ce18;
                    /* try { // try from 000b55d2 to 000b55d6 has its CatchHandler @ 000b560f */
  FUN_002a50f0(puVar1 + 2,this + 8);
                    /* try { // try from 000b55e4 to 000b55e8 has its CatchHandler @ 000b565c */
  FUN_002a50f0(puVar1 + 3,this + 0xc);
                    /* try { // try from 000b55f6 to 000b55fa has its CatchHandler @ 000b562c */
  FUN_002a50f0(puVar1 + 4,this + 0x10);
  puVar1[5] = *(undefined4 *)(this + 0x14);
  return puVar1;
}



/* 0x000a5660 MsgTypeRegistry::~MsgTypeRegistry */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* MsgTypeRegistry::~MsgTypeRegistry() */

void __thiscall MsgTypeRegistry::~MsgTypeRegistry(MsgTypeRegistry *this)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  undefined1 local_1d [9];
  undefined4 uStack_14;
  
  uStack_14 = 0xb5669;
  if (*(void **)(this + 0xc) != (void *)0x0) {
    operator_delete(*(void **)(this + 0xc));
  }
  piVar5 = *(int **)(this + 4);
  piVar3 = *(int **)this;
  if (piVar5 == piVar3) goto LAB_000b57dc;
  puVar1 = (undefined4 *)(*piVar3 + -0xc);
  uVar6 = (uint)((int)piVar5 + (-4 - (int)piVar3)) >> 2 & 7;
  if (puVar1 != &DAT_0034a938) {
    LOCK();
    piVar4 = (int *)(*piVar3 + -4);
    iVar2 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      FUN_002a3b30(puVar1,local_1d);
    }
  }
  piVar4 = piVar3 + 1;
  if (piVar5 != piVar4) {
    if (uVar6 != 0) {
      if (uVar6 != 1) {
        if (uVar6 != 2) {
          if (uVar6 != 3) {
            if (uVar6 != 4) {
              if (uVar6 != 5) {
                if (uVar6 != 6) {
                  puVar1 = (undefined4 *)(*piVar4 + -0xc);
                  if (puVar1 != &DAT_0034a938) {
                    LOCK();
                    piVar4 = (int *)(*piVar4 + -4);
                    iVar2 = *piVar4;
                    *piVar4 = *piVar4 + -1;
                    UNLOCK();
                    if (iVar2 < 1) {
                      FUN_002a3b30(puVar1,local_1d);
                    }
                  }
                  piVar4 = piVar3 + 2;
                }
                puVar1 = (undefined4 *)(*piVar4 + -0xc);
                if (puVar1 != &DAT_0034a938) {
                  LOCK();
                  piVar3 = (int *)(*piVar4 + -4);
                  iVar2 = *piVar3;
                  *piVar3 = *piVar3 + -1;
                  UNLOCK();
                  if (iVar2 < 1) {
                    FUN_002a3b30(puVar1,local_1d);
                  }
                }
                piVar4 = piVar4 + 1;
              }
              puVar1 = (undefined4 *)(*piVar4 + -0xc);
              if (puVar1 != &DAT_0034a938) {
                LOCK();
                piVar3 = (int *)(*piVar4 + -4);
                iVar2 = *piVar3;
                *piVar3 = *piVar3 + -1;
                UNLOCK();
                if (iVar2 < 1) {
                  FUN_002a3b30(puVar1,local_1d);
                }
              }
              piVar4 = piVar4 + 1;
            }
            puVar1 = (undefined4 *)(*piVar4 + -0xc);
            if (puVar1 != &DAT_0034a938) {
              LOCK();
              piVar3 = (int *)(*piVar4 + -4);
              iVar2 = *piVar3;
              *piVar3 = *piVar3 + -1;
              UNLOCK();
              if (iVar2 < 1) {
                FUN_002a3b30(puVar1,local_1d);
              }
            }
            piVar4 = piVar4 + 1;
          }
          puVar1 = (undefined4 *)(*piVar4 + -0xc);
          if (puVar1 != &DAT_0034a938) {
            LOCK();
            piVar3 = (int *)(*piVar4 + -4);
            iVar2 = *piVar3;
            *piVar3 = *piVar3 + -1;
            UNLOCK();
            if (iVar2 < 1) {
              FUN_002a3b30(puVar1,local_1d);
            }
          }
          piVar4 = piVar4 + 1;
        }
        puVar1 = (undefined4 *)(*piVar4 + -0xc);
        if (puVar1 != &DAT_0034a938) {
          LOCK();
          piVar3 = (int *)(*piVar4 + -4);
          iVar2 = *piVar3;
          *piVar3 = *piVar3 + -1;
          UNLOCK();
          if (iVar2 < 1) {
            FUN_002a3b30(puVar1,local_1d);
          }
        }
        piVar4 = piVar4 + 1;
      }
      puVar1 = (undefined4 *)(*piVar4 + -0xc);
      if (puVar1 != &DAT_0034a938) {
        LOCK();
        piVar3 = (int *)(*piVar4 + -4);
        iVar2 = *piVar3;
        *piVar3 = *piVar3 + -1;
        UNLOCK();
        if (iVar2 < 1) {
          FUN_002a3b30(puVar1,local_1d);
        }
      }
      piVar4 = piVar4 + 1;
      if (piVar5 == piVar4) goto LAB_000b57d5;
    }
    do {
      puVar1 = (undefined4 *)(*piVar4 + -0xc);
      if (puVar1 != &DAT_0034a938) {
        LOCK();
        piVar3 = (int *)(*piVar4 + -4);
        iVar2 = *piVar3;
        *piVar3 = *piVar3 + -1;
        UNLOCK();
        if (iVar2 < 1) {
          FUN_002a3b30(puVar1,local_1d);
        }
      }
      puVar1 = (undefined4 *)(piVar4[1] + -0xc);
      if (puVar1 != &DAT_0034a938) {
        LOCK();
        piVar3 = (int *)(piVar4[1] + -4);
        iVar2 = *piVar3;
        *piVar3 = *piVar3 + -1;
        UNLOCK();
        if (iVar2 < 1) {
          FUN_002a3b30(puVar1,local_1d);
        }
      }
      puVar1 = (undefined4 *)(piVar4[2] + -0xc);
      if (puVar1 != &DAT_0034a938) {
        LOCK();
        piVar3 = (int *)(piVar4[2] + -4);
        iVar2 = *piVar3;
        *piVar3 = *piVar3 + -1;
        UNLOCK();
        if (iVar2 < 1) {
          FUN_002a3b30(puVar1,local_1d);
        }
      }
      puVar1 = (undefined4 *)(piVar4[3] + -0xc);
      if (puVar1 != &DAT_0034a938) {
        LOCK();
        piVar3 = (int *)(piVar4[3] + -4);
        iVar2 = *piVar3;
        *piVar3 = *piVar3 + -1;
        UNLOCK();
        if (iVar2 < 1) {
          FUN_002a3b30(puVar1,local_1d);
        }
      }
      puVar1 = (undefined4 *)(piVar4[4] + -0xc);
      if (puVar1 != &DAT_0034a938) {
        LOCK();
        piVar3 = (int *)(piVar4[4] + -4);
        iVar2 = *piVar3;
        *piVar3 = *piVar3 + -1;
        UNLOCK();
        if (iVar2 < 1) {
          FUN_002a3b30(puVar1,local_1d);
        }
      }
      puVar1 = (undefined4 *)(piVar4[5] + -0xc);
      if (puVar1 != &DAT_0034a938) {
        LOCK();
        piVar3 = (int *)(piVar4[5] + -4);
        iVar2 = *piVar3;
        *piVar3 = *piVar3 + -1;
        UNLOCK();
        if (iVar2 < 1) {
          FUN_002a3b30(puVar1,local_1d);
        }
      }
      puVar1 = (undefined4 *)(piVar4[6] + -0xc);
      if (puVar1 != &DAT_0034a938) {
        LOCK();
        piVar3 = (int *)(piVar4[6] + -4);
        iVar2 = *piVar3;
        *piVar3 = *piVar3 + -1;
        UNLOCK();
        if (iVar2 < 1) {
          FUN_002a3b30(puVar1,local_1d);
        }
      }
      puVar1 = (undefined4 *)(piVar4[7] + -0xc);
      if (puVar1 != &DAT_0034a938) {
        LOCK();
        piVar3 = (int *)(piVar4[7] + -4);
        iVar2 = *piVar3;
        *piVar3 = *piVar3 + -1;
        UNLOCK();
        if (iVar2 < 1) {
          FUN_002a3b30(puVar1,local_1d);
        }
      }
      piVar4 = piVar4 + 8;
    } while (piVar5 != piVar4);
  }
LAB_000b57d5:
  piVar5 = *(int **)this;
LAB_000b57dc:
  if (piVar5 != (int *)0x0) {
    operator_delete(piVar5);
  }
  return;
}



/* 0x000a5ab0 store::msg::MsgPurchaseCancelled::~MsgPurchaseCancelled */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* store::msg::MsgPurchaseCancelled::~MsgPurchaseCancelled() */

void __thiscall store::msg::MsgPurchaseCancelled::~MsgPurchaseCancelled(MsgPurchaseCancelled *this)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  undefined1 local_d;
  undefined4 uStack_c;
  
  uStack_c = 0xb5ab7;
  *(undefined ***)this = &PTR__MsgPurchaseCancelled_0033ced8;
  puVar1 = (undefined4 *)(*(int *)(this + 8) + -0xc);
  if (puVar1 != &DAT_0034a938) {
    LOCK();
    piVar2 = (int *)(*(int *)(this + 8) + -4);
    iVar3 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      FUN_002a3b30(puVar1,&local_d);
    }
  }
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  return;
}



/* 0x000a5b10 store::msg::MsgPurchaseComplete::~MsgPurchaseComplete */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* store::msg::MsgPurchaseComplete::~MsgPurchaseComplete() */

void __thiscall store::msg::MsgPurchaseComplete::~MsgPurchaseComplete(MsgPurchaseComplete *this)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  undefined1 local_d;
  undefined4 uStack_c;
  
  uStack_c = 0xb5b17;
  *(undefined ***)this = &PTR__MsgPurchaseComplete_0033ce98;
  puVar1 = (undefined4 *)(*(int *)(this + 0xc) + -0xc);
  if (puVar1 != &DAT_0034a938) {
    LOCK();
    piVar2 = (int *)(*(int *)(this + 0xc) + -4);
    iVar3 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      FUN_002a3b30(puVar1,&local_d);
    }
  }
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  return;
}



/* 0x000a5b70 store::msg::MsgBoughtItem::~MsgBoughtItem */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* store::msg::MsgBoughtItem::~MsgBoughtItem() */

void __thiscall store::msg::MsgBoughtItem::~MsgBoughtItem(MsgBoughtItem *this)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  undefined1 local_d;
  undefined4 uStack_c;
  
  uStack_c = 0xb5b77;
  *(undefined ***)this = &PTR__MsgBoughtItem_0033cdd8;
  puVar1 = (undefined4 *)(*(int *)(this + 0x10) + -0xc);
  if (puVar1 != &DAT_0034a938) {
    LOCK();
    piVar2 = (int *)(*(int *)(this + 0x10) + -4);
    iVar3 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      FUN_002a3b30(puVar1,&local_d);
    }
  }
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  return;
}



/* 0x000a5bd0 store::msg::MsgBoughtCurrency::~MsgBoughtCurrency */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* store::msg::MsgBoughtCurrency::~MsgBoughtCurrency() */

void __thiscall store::msg::MsgBoughtCurrency::~MsgBoughtCurrency(MsgBoughtCurrency *this)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  undefined1 local_d;
  undefined4 uStack_c;
  
  uStack_c = 0xb5bd7;
  *(undefined ***)this = &PTR__MsgBoughtCurrency_0033cd98;
  puVar1 = (undefined4 *)(*(int *)(this + 0xc) + -0xc);
  if (puVar1 != &DAT_0034a938) {
    LOCK();
    piVar2 = (int *)(*(int *)(this + 0xc) + -4);
    iVar3 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      FUN_002a3b30(puVar1,&local_d);
    }
  }
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  return;
}



/* 0x000a5ca0 store::msg::MsgPurchaseCancelled::~MsgPurchaseCancelled */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* store::msg::MsgPurchaseCancelled::~MsgPurchaseCancelled() */

void __thiscall store::msg::MsgPurchaseCancelled::~MsgPurchaseCancelled(MsgPurchaseCancelled *this)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  undefined1 local_d;
  undefined4 uStack_c;
  
  uStack_c = 0xb5ca7;
  *(undefined ***)this = &PTR__MsgPurchaseCancelled_0033ced8;
  puVar1 = (undefined4 *)(*(int *)(this + 8) + -0xc);
  if (puVar1 != &DAT_0034a938) {
    LOCK();
    piVar2 = (int *)(*(int *)(this + 8) + -4);
    iVar3 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      FUN_002a3b30(puVar1,&local_d);
    }
  }
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  operator_delete(this);
  return;
}



/* 0x000a5d10 store::msg::MsgPurchaseComplete::~MsgPurchaseComplete */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* store::msg::MsgPurchaseComplete::~MsgPurchaseComplete() */

void __thiscall store::msg::MsgPurchaseComplete::~MsgPurchaseComplete(MsgPurchaseComplete *this)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  undefined1 local_d;
  undefined4 uStack_c;
  
  uStack_c = 0xb5d17;
  *(undefined ***)this = &PTR__MsgPurchaseComplete_0033ce98;
  puVar1 = (undefined4 *)(*(int *)(this + 0xc) + -0xc);
  if (puVar1 != &DAT_0034a938) {
    LOCK();
    piVar2 = (int *)(*(int *)(this + 0xc) + -4);
    iVar3 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      FUN_002a3b30(puVar1,&local_d);
    }
  }
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  operator_delete(this);
  return;
}



/* 0x000a5d80 store::msg::MsgBoughtItem::~MsgBoughtItem */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* store::msg::MsgBoughtItem::~MsgBoughtItem() */

void __thiscall store::msg::MsgBoughtItem::~MsgBoughtItem(MsgBoughtItem *this)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  undefined1 local_d;
  undefined4 uStack_c;
  
  uStack_c = 0xb5d87;
  *(undefined ***)this = &PTR__MsgBoughtItem_0033cdd8;
  puVar1 = (undefined4 *)(*(int *)(this + 0x10) + -0xc);
  if (puVar1 != &DAT_0034a938) {
    LOCK();
    piVar2 = (int *)(*(int *)(this + 0x10) + -4);
    iVar3 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      FUN_002a3b30(puVar1,&local_d);
    }
  }
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  operator_delete(this);
  return;
}



/* 0x000a5df0 store::msg::MsgBoughtCurrency::~MsgBoughtCurrency */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* store::msg::MsgBoughtCurrency::~MsgBoughtCurrency() */

void __thiscall store::msg::MsgBoughtCurrency::~MsgBoughtCurrency(MsgBoughtCurrency *this)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  undefined1 local_d;
  undefined4 uStack_c;
  
  uStack_c = 0xb5df7;
  *(undefined ***)this = &PTR__MsgBoughtCurrency_0033cd98;
  puVar1 = (undefined4 *)(*(int *)(this + 0xc) + -0xc);
  if (puVar1 != &DAT_0034a938) {
    LOCK();
    piVar2 = (int *)(*(int *)(this + 0xc) + -4);
    iVar3 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      FUN_002a3b30(puVar1,&local_d);
    }
  }
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  operator_delete(this);
  return;
}



/* 0x000a5ee0 store::msg::MsgPurchaseDetails::~MsgPurchaseDetails */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* store::msg::MsgPurchaseDetails::~MsgPurchaseDetails() */

void __thiscall store::msg::MsgPurchaseDetails::~MsgPurchaseDetails(MsgPurchaseDetails *this)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  undefined1 local_d;
  undefined4 uStack_c;
  
  uStack_c = 0xb5ee7;
  *(undefined ***)this = &PTR__MsgPurchaseDetails_0033ce18;
  puVar1 = (undefined4 *)(*(int *)(this + 0x10) + -0xc);
  if (puVar1 != &DAT_0034a938) {
    LOCK();
    piVar2 = (int *)(*(int *)(this + 0x10) + -4);
    iVar3 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      FUN_002a3b30(puVar1,&local_d);
    }
  }
  puVar1 = (undefined4 *)(*(int *)(this + 0xc) + -0xc);
  if (puVar1 != &DAT_0034a938) {
    LOCK();
    piVar2 = (int *)(*(int *)(this + 0xc) + -4);
    iVar3 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      FUN_002a3b30(puVar1,&local_d);
    }
  }
  puVar1 = (undefined4 *)(*(int *)(this + 8) + -0xc);
  if (puVar1 != &DAT_0034a938) {
    LOCK();
    piVar2 = (int *)(*(int *)(this + 8) + -4);
    iVar3 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      FUN_002a3b30(puVar1,&local_d);
    }
  }
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  return;
}



/* 0x000a5fa0 store::msg::MsgPurchaseDetails::~MsgPurchaseDetails */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* store::msg::MsgPurchaseDetails::~MsgPurchaseDetails() */

void __thiscall store::msg::MsgPurchaseDetails::~MsgPurchaseDetails(MsgPurchaseDetails *this)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  undefined1 local_d;
  undefined4 uStack_c;
  
  uStack_c = 0xb5fa7;
  *(undefined ***)this = &PTR__MsgPurchaseDetails_0033ce18;
  puVar1 = (undefined4 *)(*(int *)(this + 0x10) + -0xc);
  if (puVar1 != &DAT_0034a938) {
    LOCK();
    piVar2 = (int *)(*(int *)(this + 0x10) + -4);
    iVar3 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      FUN_002a3b30(puVar1,&local_d);
    }
  }
  puVar1 = (undefined4 *)(*(int *)(this + 0xc) + -0xc);
  if (puVar1 != &DAT_0034a938) {
    LOCK();
    piVar2 = (int *)(*(int *)(this + 0xc) + -4);
    iVar3 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      FUN_002a3b30(puVar1,&local_d);
    }
  }
  puVar1 = (undefined4 *)(*(int *)(this + 8) + -0xc);
  if (puVar1 != &DAT_0034a938) {
    LOCK();
    piVar2 = (int *)(*(int *)(this + 8) + -4);
    iVar3 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      FUN_002a3b30(puVar1,&local_d);
    }
  }
  *(undefined ***)this = &PTR__MsgBase_0033cd08;
  operator_delete(this);
  return;
}



/* 0x000a6070 MsgListener::~MsgListener */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* MsgListener::~MsgListener() */

void __thiscall MsgListener::~MsgListener(MsgListener *this)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  MsgListener *pMVar4;
  int iVar5;
  void *pvVar6;
  MsgListener *pMVar7;
  int *piVar8;
  MsgListener *pMVar9;
  int iVar10;
  int iVar11;
  
  pMVar9 = *(MsgListener **)(this + 4);
  pMVar7 = this + 4;
  *(undefined ***)this = &PTR__MsgListener_0033cd28;
  if (pMVar9 != pMVar7) {
    do {
      while (iVar2 = *(int *)(pMVar9 + 0x10), *(int *)(iVar2 + 0x2c) != 0) {
        *(undefined1 *)(*(int *)(pMVar9 + 8) + 0x1c) = 1;
                    /* try { // try from 000b60b9 to 000b60bd has its CatchHandler @ 000b6200 */
        pvVar6 = operator_new(0x10);
        if (pvVar6 != (void *)0xfffffff8) {
          iVar1 = *(int *)(pMVar9 + 0xc);
          *(int *)((int)pvVar6 + 8) = *(int *)(pMVar9 + 8);
          *(int *)((int)pvVar6 + 0xc) = iVar1;
        }
        FUN_0026a6c0(pvVar6,iVar2 + 0x24);
LAB_000b60db:
        pMVar9 = *(MsgListener **)pMVar9;
        if (pMVar9 == pMVar7) goto LAB_000b61b0;
      }
      iVar1 = iVar2 + 0x10;
      if (*(int *)(iVar2 + 0x14) == 0) goto LAB_000b60db;
      iVar5 = *(int *)(iVar2 + 0x14);
      iVar10 = iVar1;
      do {
        while (iVar11 = iVar5, *(int *)(pMVar9 + 0xc) <= *(int *)(iVar11 + 0x10)) {
          iVar5 = *(int *)(iVar11 + 8);
          iVar10 = iVar11;
          if (*(int *)(iVar11 + 8) == 0) goto LAB_000b611d;
        }
        piVar8 = (int *)(iVar11 + 0xc);
        iVar5 = *piVar8;
        iVar11 = iVar10;
      } while (*piVar8 != 0);
LAB_000b611d:
      if ((iVar1 == iVar11) || (*(int *)(pMVar9 + 0xc) < *(int *)(iVar11 + 0x10)))
      goto LAB_000b60db;
      pvVar6 = *(void **)(pMVar9 + 8);
      FUN_0026a6e0(pvVar6);
      operator_delete(pvVar6);
      if (*(int *)(iVar11 + 0x14) != iVar11 + 0x14) goto LAB_000b60db;
      pvVar6 = (void *)FUN_0026a230(iVar11,iVar1);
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
      pMVar9 = *(MsgListener **)pMVar9;
      *(int *)(iVar2 + 0x20) = *(int *)(iVar2 + 0x20) + -1;
    } while (pMVar9 != pMVar7);
LAB_000b61b0:
    pMVar9 = *(MsgListener **)(this + 4);
    if (pMVar9 != pMVar7) {
      while( true ) {
        pMVar4 = *(MsgListener **)pMVar9;
        operator_delete(pMVar9);
        if (pMVar4 == pMVar7) break;
        pMVar9 = pMVar4;
      }
    }
  }
  *(MsgListener **)(this + 4) = pMVar7;
  *(MsgListener **)(this + 8) = pMVar7;
  _ListenerTotalCount = _ListenerTotalCount + -1;
  operator_delete(this);
  return;
}



/* 0x000a6230 MsgReceiver::AddGeneralListener */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* MsgReceiver::AddGeneralListener(MsgListener*, int, fastdelegate::FastDelegate1<MsgBase const&,
   void> const&, MsgReceiverListenId, int) */

void MsgReceiver::AddGeneralListener
               (undefined4 *param_1,int param_2,undefined4 param_3,int param_4,undefined4 *param_5,
               undefined4 param_6,undefined4 param_7)

{
  int *piVar1;
  undefined1 uVar2;
  int ****ppppiVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int ***pppiVar8;
  int ***pppiVar9;
  int ****ppppiVar10;
  void *pvVar11;
  int iVar12;
  void *pvVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int local_50;
  bool local_3d;
  int ****local_3c;
  int ****local_38;
  int local_34;
  int ****local_30;
  int ****local_2c;
  int local_28;
  int ****local_24;
  int ****local_20;
  undefined4 local_14;
  
  local_14 = 0xb6239;
  iVar16 = *(int *)(param_2 + 0x14);
  local_50 = param_2 + 0x10;
  if (iVar16 == 0) {
    iVar16 = local_50;
LAB_000b64de:
    local_24 = (int ****)&local_24;
    local_30 = (int ****)&local_30;
    local_34 = param_4;
    local_3c = (int ****)&local_3c;
    local_38 = local_3c;
    local_2c = local_30;
    local_28 = local_34;
    local_20 = local_24;
    if (*(int *)(param_2 + 0x18) != iVar16) {
      iVar12 = FUN_0026a090(iVar16);
      iVar12 = *(int *)(iVar12 + 0x10);
      goto LAB_000b62e8;
    }
LAB_000b64fb:
    if (iVar16 != 0) {
      if (iVar16 == local_50) {
        local_3d = true;
      }
      else {
        local_3d = local_28 < *(int *)(iVar16 + 0x10);
      }
                    /* try { // try from 000b6520 to 000b6524 has its CatchHandler @ 000b662a */
      pvVar11 = operator_new(0x1c);
      if (pvVar11 != (void *)0xfffffff0) {
        iVar12 = (int)pvVar11 + 0x14;
        *(int *)((int)pvVar11 + 0x14) = iVar12;
        *(int *)((int)pvVar11 + 0x18) = iVar12;
        *(int *)((int)pvVar11 + 0x10) = local_28;
        if ((int *****)local_24 != &local_24) {
          ppppiVar10 = local_24;
          do {
                    /* try { // try from 000b6567 to 000b656b has its CatchHandler @ 000b6607 */
            pvVar13 = operator_new(0x28);
            if (pvVar13 != (void *)0xfffffff8) {
              pppiVar8 = ppppiVar10[2];
              *(undefined4 *)((int)pvVar13 + 0x10) = 0;
              *(undefined4 *)((int)pvVar13 + 0x14) = 0;
              *(int ****)((int)pvVar13 + 8) = pppiVar8;
              pppiVar8 = ppppiVar10[4];
              *(undefined4 *)((int)pvVar13 + 0xc) = 0;
              pppiVar9 = ppppiVar10[5];
              *(int ****)((int)pvVar13 + 0x10) = pppiVar8;
              pppiVar8 = ppppiVar10[3];
              *(int ****)((int)pvVar13 + 0x14) = pppiVar9;
              pppiVar9 = ppppiVar10[6];
              *(int ****)((int)pvVar13 + 0xc) = pppiVar8;
              uVar2 = *(undefined1 *)(ppppiVar10 + 7);
              *(int ****)((int)pvVar13 + 0x18) = pppiVar9;
              pppiVar8 = ppppiVar10[8];
              *(undefined1 *)((int)pvVar13 + 0x1c) = uVar2;
              pppiVar9 = ppppiVar10[9];
              *(int ****)((int)pvVar13 + 0x20) = pppiVar8;
              *(int ****)((int)pvVar13 + 0x24) = pppiVar9;
            }
            FUN_0026a6c0(pvVar13,iVar12);
            ppppiVar10 = (int ****)*ppppiVar10;
          } while ((int *****)ppppiVar10 != &local_24);
        }
      }
      FUN_0026a0d0(local_3d,pvVar11,iVar16,local_50);
      *(int *)(param_2 + 0x20) = *(int *)(param_2 + 0x20) + 1;
    }
  }
  else {
    iVar12 = iVar16;
    iVar14 = local_50;
    do {
      while (iVar15 = iVar12, *(int *)(iVar15 + 0x10) < param_4) {
        piVar1 = (int *)(iVar15 + 0xc);
        iVar12 = *piVar1;
        iVar15 = iVar14;
        if (*piVar1 == 0) goto LAB_000b627d;
      }
      iVar12 = *(int *)(iVar15 + 8);
      iVar14 = iVar15;
    } while (*(int *)(iVar15 + 8) != 0);
LAB_000b627d:
    if ((local_50 != iVar15) && (*(int *)(iVar15 + 0x10) <= param_4)) {
      local_50 = iVar15 + 0x14;
      uVar4 = *(undefined4 *)(param_2 + 8);
      uVar5 = param_5[2];
      uVar6 = param_5[1];
      uVar7 = *param_5;
      pvVar11 = operator_new(0x28);
      if (pvVar11 != (void *)0xfffffff8) {
        *(undefined4 *)((int)pvVar11 + 0x10) = uVar6;
        *(undefined4 *)((int)pvVar11 + 0xc) = uVar7;
        *(undefined4 *)((int)pvVar11 + 0x20) = uVar4;
        *(undefined4 *)((int)pvVar11 + 8) = param_3;
        *(undefined4 *)((int)pvVar11 + 0x14) = uVar5;
        *(undefined1 *)((int)pvVar11 + 0x1c) = 0;
        *(undefined4 *)((int)pvVar11 + 0x18) = param_6;
        *(undefined4 *)((int)pvVar11 + 0x24) = param_7;
      }
      goto LAB_000b648a;
    }
    local_3c = (int ****)&local_3c;
    local_30 = (int ****)&local_30;
    local_24 = (int ****)&local_24;
    local_34 = param_4;
    local_28 = param_4;
    while( true ) {
      iVar12 = *(int *)(iVar16 + 0x10);
      if (param_4 < iVar12) {
        iVar14 = *(int *)(iVar16 + 8);
      }
      else {
        iVar14 = *(int *)(iVar16 + 0xc);
      }
      if (iVar14 == 0) break;
      iVar16 = iVar14;
    }
    local_38 = local_3c;
    local_2c = local_30;
    local_20 = local_24;
    if (param_4 < iVar12) goto LAB_000b64de;
LAB_000b62e8:
    if (iVar12 < local_28) goto LAB_000b64fb;
  }
  ppppiVar10 = local_24;
  if ((int *****)local_24 != &local_24) {
    while( true ) {
      ppppiVar3 = (int ****)*ppppiVar10;
      operator_delete(ppppiVar10);
      if ((int *****)ppppiVar3 == &local_24) break;
      ppppiVar10 = ppppiVar3;
    }
  }
  ppppiVar10 = local_30;
  if ((int *****)local_30 != &local_30) {
    while( true ) {
      ppppiVar3 = (int ****)*ppppiVar10;
      operator_delete(ppppiVar10);
      if ((int *****)ppppiVar3 == &local_30) break;
      ppppiVar10 = ppppiVar3;
    }
  }
  ppppiVar10 = local_3c;
  if ((int *****)local_3c != &local_3c) {
    while( true ) {
      ppppiVar3 = (int ****)*ppppiVar10;
      operator_delete(ppppiVar10);
      if ((int *****)ppppiVar3 == &local_3c) break;
      ppppiVar10 = ppppiVar3;
    }
  }
  iVar16 = *(int *)(param_2 + 0x14);
  iVar12 = local_50;
  if (*(int *)(param_2 + 0x14) != 0) {
    do {
      while (iVar14 = iVar16, *(int *)(iVar14 + 0x10) < param_4) {
        piVar1 = (int *)(iVar14 + 0xc);
        iVar16 = *piVar1;
        iVar14 = iVar12;
        if (*piVar1 == 0) goto LAB_000b637d;
      }
      iVar16 = *(int *)(iVar14 + 8);
      iVar12 = iVar14;
    } while (*(int *)(iVar14 + 8) != 0);
LAB_000b637d:
    if (local_50 != iVar14) {
      if (param_4 < *(int *)(iVar14 + 0x10)) {
        iVar14 = local_50;
      }
      local_50 = iVar14;
    }
  }
  uVar4 = *(undefined4 *)(param_2 + 8);
  uVar5 = *param_5;
  uVar6 = param_5[2];
  uVar7 = param_5[1];
  local_50 = local_50 + 0x14;
  pvVar11 = operator_new(0x28);
  if (pvVar11 != (void *)0xfffffff8) {
    *(undefined4 *)((int)pvVar11 + 0x10) = uVar7;
    *(undefined4 *)((int)pvVar11 + 8) = param_3;
    *(undefined4 *)((int)pvVar11 + 0xc) = uVar5;
    *(undefined4 *)((int)pvVar11 + 0x14) = uVar6;
    *(undefined1 *)((int)pvVar11 + 0x1c) = 0;
    *(undefined4 *)((int)pvVar11 + 0x20) = uVar4;
    *(undefined4 *)((int)pvVar11 + 0x18) = param_6;
    *(undefined4 *)((int)pvVar11 + 0x24) = param_7;
  }
LAB_000b648a:
  FUN_0026a6c0(pvVar11,local_50);
  param_1[1] = param_4;
  *param_1 = pvVar11;
  return;
}



/* 0x000a66b0 StoreItem::~StoreItem */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* StoreItem::~StoreItem() */

void __thiscall StoreItem::~StoreItem(StoreItem *this)

{
  int *piVar1;
  int iVar2;
  void *pvVar3;
  StoreItem *this_00;
  uint uVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  void *pvVar8;
  StoreItem *pSVar9;
  int *piVar10;
  void *pvVar11;
  StoreItem *this_01;
  int *local_54;
  int *local_4c;
  int *local_48;
  int *local_40;
  int *local_38;
  int *local_34;
  undefined1 local_1d [9];
  undefined4 uStack_14;
  
  uStack_14 = 0xb66b9;
  pvVar8 = *(void **)(this + 0x38);
  pvVar3 = *(void **)(this + 0x34);
  if (pvVar8 != pvVar3) {
    puVar7 = (undefined4 *)(*(int *)((int)pvVar3 + 4) + -0xc);
    uVar4 = (uint)((int)pvVar8 + (-8 - (int)pvVar3)) >> 3 & 7;
    if (puVar7 != &DAT_0034a938) {
      LOCK();
      piVar10 = (int *)(*(int *)((int)pvVar3 + 4) + -4);
      iVar5 = *piVar10;
      *piVar10 = *piVar10 + -1;
      UNLOCK();
      if (iVar5 < 1) {
        FUN_002a3b30(puVar7,local_1d);
      }
    }
    pvVar11 = (void *)((int)pvVar3 + 8);
    if (pvVar8 != pvVar11) {
      if (uVar4 != 0) {
        if (uVar4 != 1) {
          if (uVar4 != 2) {
            if (uVar4 != 3) {
              if (uVar4 != 4) {
                if (uVar4 != 5) {
                  if (uVar4 != 6) {
                    puVar7 = (undefined4 *)(*(int *)((int)pvVar3 + 0xc) + -0xc);
                    if (puVar7 != &DAT_0034a938) {
                      LOCK();
                      piVar10 = (int *)(*(int *)((int)pvVar3 + 0xc) + -4);
                      iVar5 = *piVar10;
                      *piVar10 = *piVar10 + -1;
                      UNLOCK();
                      if (iVar5 < 1) {
                        FUN_002a3b30(puVar7,local_1d);
                      }
                    }
                    pvVar11 = (void *)((int)pvVar3 + 0x10);
                  }
                  puVar7 = (undefined4 *)(*(int *)((int)pvVar11 + 4) + -0xc);
                  if (puVar7 != &DAT_0034a938) {
                    LOCK();
                    piVar10 = (int *)(*(int *)((int)pvVar11 + 4) + -4);
                    iVar5 = *piVar10;
                    *piVar10 = *piVar10 + -1;
                    UNLOCK();
                    if (iVar5 < 1) {
                      FUN_002a3b30(puVar7,local_1d);
                    }
                  }
                  pvVar11 = (void *)((int)pvVar11 + 8);
                }
                puVar7 = (undefined4 *)(*(int *)((int)pvVar11 + 4) + -0xc);
                if (puVar7 != &DAT_0034a938) {
                  LOCK();
                  piVar10 = (int *)(*(int *)((int)pvVar11 + 4) + -4);
                  iVar5 = *piVar10;
                  *piVar10 = *piVar10 + -1;
                  UNLOCK();
                  if (iVar5 < 1) {
                    FUN_002a3b30(puVar7,local_1d);
                  }
                }
                pvVar11 = (void *)((int)pvVar11 + 8);
              }
              puVar7 = (undefined4 *)(*(int *)((int)pvVar11 + 4) + -0xc);
              if (puVar7 != &DAT_0034a938) {
                LOCK();
                piVar10 = (int *)(*(int *)((int)pvVar11 + 4) + -4);
                iVar5 = *piVar10;
                *piVar10 = *piVar10 + -1;
                UNLOCK();
                if (iVar5 < 1) {
                  FUN_002a3b30(puVar7,local_1d);
                }
              }
              pvVar11 = (void *)((int)pvVar11 + 8);
            }
            puVar7 = (undefined4 *)(*(int *)((int)pvVar11 + 4) + -0xc);
            if (puVar7 != &DAT_0034a938) {
              LOCK();
              piVar10 = (int *)(*(int *)((int)pvVar11 + 4) + -4);
              iVar5 = *piVar10;
              *piVar10 = *piVar10 + -1;
              UNLOCK();
              if (iVar5 < 1) {
                FUN_002a3b30(puVar7,local_1d);
              }
            }
            pvVar11 = (void *)((int)pvVar11 + 8);
          }
          puVar7 = (undefined4 *)(*(int *)((int)pvVar11 + 4) + -0xc);
          if (puVar7 != &DAT_0034a938) {
            LOCK();
            piVar10 = (int *)(*(int *)((int)pvVar11 + 4) + -4);
            iVar5 = *piVar10;
            *piVar10 = *piVar10 + -1;
            UNLOCK();
            if (iVar5 < 1) {
              FUN_002a3b30(puVar7,local_1d);
            }
          }
          pvVar11 = (void *)((int)pvVar11 + 8);
        }
        puVar7 = (undefined4 *)(*(int *)((int)pvVar11 + 4) + -0xc);
        if (puVar7 != &DAT_0034a938) {
          LOCK();
          piVar10 = (int *)(*(int *)((int)pvVar11 + 4) + -4);
          iVar5 = *piVar10;
          *piVar10 = *piVar10 + -1;
          UNLOCK();
          if (iVar5 < 1) {
            FUN_002a3b30(puVar7,local_1d);
          }
        }
        pvVar11 = (void *)((int)pvVar11 + 8);
        goto joined_r0x000b67ab;
      }
LAB_000b6828:
      do {
        puVar7 = (undefined4 *)(*(int *)((int)pvVar11 + 4) + -0xc);
        if (puVar7 == &DAT_0034a938) {
LAB_000b67b8:
          iVar5 = *(int *)((int)pvVar11 + 0xc);
          puVar7 = (undefined4 *)(iVar5 + -0xc);
          if (puVar7 == &DAT_0034a938) goto LAB_000b67c9;
LAB_000b6865:
          LOCK();
          piVar10 = (int *)(iVar5 + -4);
          iVar5 = *piVar10;
          *piVar10 = *piVar10 + -1;
          UNLOCK();
          if (0 < iVar5) goto LAB_000b67c9;
          FUN_002a3b30(puVar7,local_1d);
          iVar5 = *(int *)((int)pvVar11 + 0x14);
          puVar7 = (undefined4 *)(iVar5 + -0xc);
          if (puVar7 != &DAT_0034a938) goto LAB_000b6895;
LAB_000b67d7:
          iVar5 = *(int *)((int)pvVar11 + 0x1c);
          puVar7 = (undefined4 *)(iVar5 + -0xc);
          if (puVar7 == &DAT_0034a938) goto LAB_000b67e5;
LAB_000b68c5:
          LOCK();
          piVar10 = (int *)(iVar5 + -4);
          iVar5 = *piVar10;
          *piVar10 = *piVar10 + -1;
          UNLOCK();
          if (0 < iVar5) goto LAB_000b67e5;
          FUN_002a3b30(puVar7,local_1d);
          iVar5 = *(int *)((int)pvVar11 + 0x24);
          puVar7 = (undefined4 *)(iVar5 + -0xc);
          if (puVar7 != &DAT_0034a938) goto LAB_000b68f5;
LAB_000b67f3:
          iVar5 = *(int *)((int)pvVar11 + 0x2c);
          puVar7 = (undefined4 *)(iVar5 + -0xc);
          if (puVar7 == &DAT_0034a938) goto LAB_000b6801;
LAB_000b6925:
          LOCK();
          piVar10 = (int *)(iVar5 + -4);
          iVar5 = *piVar10;
          *piVar10 = *piVar10 + -1;
          UNLOCK();
          if (0 < iVar5) goto LAB_000b6801;
          FUN_002a3b30(puVar7,local_1d);
          iVar5 = *(int *)((int)pvVar11 + 0x34);
          puVar7 = (undefined4 *)(iVar5 + -0xc);
          if (puVar7 != &DAT_0034a938) goto LAB_000b6955;
LAB_000b680f:
          iVar5 = *(int *)((int)pvVar11 + 0x3c);
        }
        else {
          LOCK();
          piVar10 = (int *)(*(int *)((int)pvVar11 + 4) + -4);
          iVar5 = *piVar10;
          *piVar10 = *piVar10 + -1;
          UNLOCK();
          if (0 < iVar5) goto LAB_000b67b8;
          FUN_002a3b30(puVar7,local_1d);
          iVar5 = *(int *)((int)pvVar11 + 0xc);
          puVar7 = (undefined4 *)(iVar5 + -0xc);
          if (puVar7 != &DAT_0034a938) goto LAB_000b6865;
LAB_000b67c9:
          iVar5 = *(int *)((int)pvVar11 + 0x14);
          puVar7 = (undefined4 *)(iVar5 + -0xc);
          if (puVar7 == &DAT_0034a938) goto LAB_000b67d7;
LAB_000b6895:
          LOCK();
          piVar10 = (int *)(iVar5 + -4);
          iVar5 = *piVar10;
          *piVar10 = *piVar10 + -1;
          UNLOCK();
          if (0 < iVar5) goto LAB_000b67d7;
          FUN_002a3b30(puVar7,local_1d);
          iVar5 = *(int *)((int)pvVar11 + 0x1c);
          puVar7 = (undefined4 *)(iVar5 + -0xc);
          if (puVar7 != &DAT_0034a938) goto LAB_000b68c5;
LAB_000b67e5:
          iVar5 = *(int *)((int)pvVar11 + 0x24);
          puVar7 = (undefined4 *)(iVar5 + -0xc);
          if (puVar7 == &DAT_0034a938) goto LAB_000b67f3;
LAB_000b68f5:
          LOCK();
          piVar10 = (int *)(iVar5 + -4);
          iVar5 = *piVar10;
          *piVar10 = *piVar10 + -1;
          UNLOCK();
          if (0 < iVar5) goto LAB_000b67f3;
          FUN_002a3b30(puVar7,local_1d);
          iVar5 = *(int *)((int)pvVar11 + 0x2c);
          puVar7 = (undefined4 *)(iVar5 + -0xc);
          if (puVar7 != &DAT_0034a938) goto LAB_000b6925;
LAB_000b6801:
          iVar5 = *(int *)((int)pvVar11 + 0x34);
          puVar7 = (undefined4 *)(iVar5 + -0xc);
          if (puVar7 == &DAT_0034a938) goto LAB_000b680f;
LAB_000b6955:
          LOCK();
          piVar10 = (int *)(iVar5 + -4);
          iVar5 = *piVar10;
          *piVar10 = *piVar10 + -1;
          UNLOCK();
          if (0 < iVar5) goto LAB_000b680f;
          FUN_002a3b30(puVar7,local_1d);
          iVar5 = *(int *)((int)pvVar11 + 0x3c);
        }
        if ((undefined4 *)(iVar5 + -0xc) == &DAT_0034a938) {
LAB_000b681d:
          pvVar11 = (void *)((int)pvVar11 + 0x40);
joined_r0x000b67ab:
          if (pvVar8 == pvVar11) break;
          goto LAB_000b6828;
        }
        LOCK();
        piVar10 = (int *)(iVar5 + -4);
        iVar2 = *piVar10;
        *piVar10 = *piVar10 + -1;
        UNLOCK();
        if (0 < iVar2) goto LAB_000b681d;
        pvVar11 = (void *)((int)pvVar11 + 0x40);
        FUN_002a3b30((undefined4 *)(iVar5 + -0xc),local_1d);
      } while (pvVar8 != pvVar11);
    }
    pvVar8 = *(void **)(this + 0x34);
  }
  if (pvVar8 != (void *)0x0) {
    operator_delete(pvVar8);
  }
  piVar10 = *(int **)(this + 0x2c);
  local_40 = *(int **)(this + 0x28);
  if (piVar10 != local_40) {
    local_38 = local_40 + 0xe;
    local_34 = local_40 + 0xb;
    do {
      pvVar8 = (void *)*local_38;
      pvVar3 = (void *)local_38[-1];
      if (pvVar8 != pvVar3) {
        puVar7 = (undefined4 *)(*(int *)((int)pvVar3 + 4) + -0xc);
        uVar4 = (uint)((int)pvVar8 + (-8 - (int)pvVar3)) >> 3 & 7;
        if (puVar7 != &DAT_0034a938) {
          LOCK();
          piVar6 = (int *)(*(int *)((int)pvVar3 + 4) + -4);
          iVar5 = *piVar6;
          *piVar6 = *piVar6 + -1;
          UNLOCK();
          if (iVar5 < 1) {
            FUN_002a3b30(puVar7,local_1d);
          }
        }
        pvVar11 = (void *)((int)pvVar3 + 8);
        if (pvVar8 != pvVar11) {
          if (uVar4 != 0) {
            if (uVar4 != 1) {
              if (uVar4 != 2) {
                if (uVar4 != 3) {
                  if (uVar4 != 4) {
                    if (uVar4 != 5) {
                      if (uVar4 != 6) {
                        puVar7 = (undefined4 *)(*(int *)((int)pvVar3 + 0xc) + -0xc);
                        if (puVar7 != &DAT_0034a938) {
                          LOCK();
                          piVar6 = (int *)(*(int *)((int)pvVar3 + 0xc) + -4);
                          iVar5 = *piVar6;
                          *piVar6 = *piVar6 + -1;
                          UNLOCK();
                          if (iVar5 < 1) {
                            FUN_002a3b30(puVar7,local_1d);
                          }
                        }
                        pvVar11 = (void *)((int)pvVar3 + 0x10);
                      }
                      puVar7 = (undefined4 *)(*(int *)((int)pvVar11 + 4) + -0xc);
                      if (puVar7 != &DAT_0034a938) {
                        LOCK();
                        piVar6 = (int *)(*(int *)((int)pvVar11 + 4) + -4);
                        iVar5 = *piVar6;
                        *piVar6 = *piVar6 + -1;
                        UNLOCK();
                        if (iVar5 < 1) {
                          FUN_002a3b30(puVar7,local_1d);
                        }
                      }
                      pvVar11 = (void *)((int)pvVar11 + 8);
                    }
                    puVar7 = (undefined4 *)(*(int *)((int)pvVar11 + 4) + -0xc);
                    if (puVar7 != &DAT_0034a938) {
                      LOCK();
                      piVar6 = (int *)(*(int *)((int)pvVar11 + 4) + -4);
                      iVar5 = *piVar6;
                      *piVar6 = *piVar6 + -1;
                      UNLOCK();
                      if (iVar5 < 1) {
                        FUN_002a3b30(puVar7,local_1d);
                      }
                    }
                    pvVar11 = (void *)((int)pvVar11 + 8);
                  }
                  puVar7 = (undefined4 *)(*(int *)((int)pvVar11 + 4) + -0xc);
                  if (puVar7 != &DAT_0034a938) {
                    LOCK();
                    piVar6 = (int *)(*(int *)((int)pvVar11 + 4) + -4);
                    iVar5 = *piVar6;
                    *piVar6 = *piVar6 + -1;
                    UNLOCK();
                    if (iVar5 < 1) {
                      FUN_002a3b30(puVar7,local_1d);
                    }
                  }
                  pvVar11 = (void *)((int)pvVar11 + 8);
                }
                puVar7 = (undefined4 *)(*(int *)((int)pvVar11 + 4) + -0xc);
                if (puVar7 != &DAT_0034a938) {
                  LOCK();
                  piVar6 = (int *)(*(int *)((int)pvVar11 + 4) + -4);
                  iVar5 = *piVar6;
                  *piVar6 = *piVar6 + -1;
                  UNLOCK();
                  if (iVar5 < 1) {
                    FUN_002a3b30(puVar7,local_1d);
                  }
                }
                pvVar11 = (void *)((int)pvVar11 + 8);
              }
              puVar7 = (undefined4 *)(*(int *)((int)pvVar11 + 4) + -0xc);
              if (puVar7 != &DAT_0034a938) {
                LOCK();
                piVar6 = (int *)(*(int *)((int)pvVar11 + 4) + -4);
                iVar5 = *piVar6;
                *piVar6 = *piVar6 + -1;
                UNLOCK();
                if (iVar5 < 1) {
                  FUN_002a3b30(puVar7,local_1d);
                }
              }
              pvVar11 = (void *)((int)pvVar11 + 8);
            }
            puVar7 = (undefined4 *)(*(int *)((int)pvVar11 + 4) + -0xc);
            if (puVar7 != &DAT_0034a938) {
              LOCK();
              piVar6 = (int *)(*(int *)((int)pvVar11 + 4) + -4);
              iVar5 = *piVar6;
              *piVar6 = *piVar6 + -1;
              UNLOCK();
              if (iVar5 < 1) {
                FUN_002a3b30(puVar7,local_1d);
              }
            }
            pvVar11 = (void *)((int)pvVar11 + 8);
            if (pvVar8 == pvVar11) goto LAB_000b6ba0;
          }
          do {
            puVar7 = (undefined4 *)(*(int *)((int)pvVar11 + 4) + -0xc);
            if (puVar7 != &DAT_0034a938) {
              LOCK();
              piVar6 = (int *)(*(int *)((int)pvVar11 + 4) + -4);
              iVar5 = *piVar6;
              *piVar6 = *piVar6 + -1;
              UNLOCK();
              if (iVar5 < 1) {
                FUN_002a3b30(puVar7,local_1d);
              }
            }
            puVar7 = (undefined4 *)(*(int *)((int)pvVar11 + 0xc) + -0xc);
            if (puVar7 == &DAT_0034a938) {
LAB_000b6b29:
              iVar5 = *(int *)((int)pvVar11 + 0x14);
            }
            else {
              LOCK();
              piVar6 = (int *)(*(int *)((int)pvVar11 + 0xc) + -4);
              iVar5 = *piVar6;
              *piVar6 = *piVar6 + -1;
              UNLOCK();
              if (0 < iVar5) goto LAB_000b6b29;
              FUN_002a3b30(puVar7,local_1d);
              iVar5 = *(int *)((int)pvVar11 + 0x14);
            }
            if ((undefined4 *)(iVar5 + -0xc) != &DAT_0034a938) {
              LOCK();
              piVar6 = (int *)(iVar5 + -4);
              iVar2 = *piVar6;
              *piVar6 = *piVar6 + -1;
              UNLOCK();
              if (iVar2 < 1) {
                FUN_002a3b30((undefined4 *)(iVar5 + -0xc),local_1d);
              }
            }
            puVar7 = (undefined4 *)(*(int *)((int)pvVar11 + 0x1c) + -0xc);
            if (puVar7 == &DAT_0034a938) {
LAB_000b6b4d:
              iVar5 = *(int *)((int)pvVar11 + 0x24);
              puVar7 = (undefined4 *)(iVar5 + -0xc);
              if (puVar7 == &DAT_0034a938) goto LAB_000b6b5f;
LAB_000b735d:
              LOCK();
              piVar6 = (int *)(iVar5 + -4);
              iVar5 = *piVar6;
              *piVar6 = *piVar6 + -1;
              UNLOCK();
              if (0 < iVar5) goto LAB_000b6b5f;
              FUN_002a3b30(puVar7,local_1d);
              iVar5 = *(int *)((int)pvVar11 + 0x2c);
              puVar7 = (undefined4 *)(iVar5 + -0xc);
              if (puVar7 != &DAT_0034a938) goto LAB_000b7391;
LAB_000b6b71:
              iVar5 = *(int *)((int)pvVar11 + 0x34);
            }
            else {
              LOCK();
              piVar6 = (int *)(*(int *)((int)pvVar11 + 0x1c) + -4);
              iVar5 = *piVar6;
              *piVar6 = *piVar6 + -1;
              UNLOCK();
              if (0 < iVar5) goto LAB_000b6b4d;
              FUN_002a3b30(puVar7,local_1d);
              iVar5 = *(int *)((int)pvVar11 + 0x24);
              puVar7 = (undefined4 *)(iVar5 + -0xc);
              if (puVar7 != &DAT_0034a938) goto LAB_000b735d;
LAB_000b6b5f:
              iVar5 = *(int *)((int)pvVar11 + 0x2c);
              puVar7 = (undefined4 *)(iVar5 + -0xc);
              if (puVar7 == &DAT_0034a938) goto LAB_000b6b71;
LAB_000b7391:
              LOCK();
              piVar6 = (int *)(iVar5 + -4);
              iVar5 = *piVar6;
              *piVar6 = *piVar6 + -1;
              UNLOCK();
              if (0 < iVar5) goto LAB_000b6b71;
              FUN_002a3b30(puVar7,local_1d);
              iVar5 = *(int *)((int)pvVar11 + 0x34);
            }
            if ((undefined4 *)(iVar5 + -0xc) != &DAT_0034a938) {
              LOCK();
              piVar6 = (int *)(iVar5 + -4);
              iVar2 = *piVar6;
              *piVar6 = *piVar6 + -1;
              UNLOCK();
              if (iVar2 < 1) {
                FUN_002a3b30((undefined4 *)(iVar5 + -0xc),local_1d);
              }
            }
            puVar7 = (undefined4 *)(*(int *)((int)pvVar11 + 0x3c) + -0xc);
            if (puVar7 != &DAT_0034a938) {
              LOCK();
              piVar6 = (int *)(*(int *)((int)pvVar11 + 0x3c) + -4);
              iVar5 = *piVar6;
              *piVar6 = *piVar6 + -1;
              UNLOCK();
              if (iVar5 < 1) {
                FUN_002a3b30(puVar7,local_1d);
              }
            }
            pvVar11 = (void *)((int)pvVar11 + 0x40);
          } while (pvVar8 != pvVar11);
        }
LAB_000b6ba0:
        pvVar8 = (void *)local_40[0xd];
      }
      if (pvVar8 != (void *)0x0) {
        operator_delete(pvVar8);
      }
      piVar6 = (int *)*local_34;
      local_54 = (int *)local_34[-1];
      if (piVar6 != local_54) {
        local_4c = local_54 + 0xe;
        local_48 = local_54 + 0xb;
        do {
          pvVar8 = (void *)*local_4c;
          pvVar3 = (void *)local_4c[-1];
          if (pvVar8 != pvVar3) {
            puVar7 = (undefined4 *)(*(int *)((int)pvVar3 + 4) + -0xc);
            uVar4 = (uint)((int)pvVar8 + (-8 - (int)pvVar3)) >> 3 & 7;
            if (puVar7 != &DAT_0034a938) {
              LOCK();
              piVar1 = (int *)(*(int *)((int)pvVar3 + 4) + -4);
              iVar5 = *piVar1;
              *piVar1 = *piVar1 + -1;
              UNLOCK();
              if (iVar5 < 1) {
                FUN_002a3b30(puVar7,local_1d);
              }
            }
            pvVar11 = (void *)((int)pvVar3 + 8);
            if (pvVar8 != pvVar11) {
              if (uVar4 != 0) {
                if (uVar4 != 1) {
                  if (uVar4 != 2) {
                    if (uVar4 != 3) {
                      if (uVar4 != 4) {
                        if (uVar4 != 5) {
                          if (uVar4 != 6) {
                            puVar7 = (undefined4 *)(*(int *)((int)pvVar3 + 0xc) + -0xc);
                            if (puVar7 != &DAT_0034a938) {
                              LOCK();
                              piVar1 = (int *)(*(int *)((int)pvVar3 + 0xc) + -4);
                              iVar5 = *piVar1;
                              *piVar1 = *piVar1 + -1;
                              UNLOCK();
                              if (iVar5 < 1) {
                                FUN_002a3b30(puVar7,local_1d);
                              }
                            }
                            pvVar11 = (void *)((int)pvVar3 + 0x10);
                          }
                          puVar7 = (undefined4 *)(*(int *)((int)pvVar11 + 4) + -0xc);
                          if (puVar7 != &DAT_0034a938) {
                            LOCK();
                            piVar1 = (int *)(*(int *)((int)pvVar11 + 4) + -4);
                            iVar5 = *piVar1;
                            *piVar1 = *piVar1 + -1;
                            UNLOCK();
                            if (iVar5 < 1) {
                              FUN_002a3b30(puVar7,local_1d);
                            }
                          }
                          pvVar11 = (void *)((int)pvVar11 + 8);
                        }
                        puVar7 = (undefined4 *)(*(int *)((int)pvVar11 + 4) + -0xc);
                        if (puVar7 != &DAT_0034a938) {
                          LOCK();
                          piVar1 = (int *)(*(int *)((int)pvVar11 + 4) + -4);
                          iVar5 = *piVar1;
                          *piVar1 = *piVar1 + -1;
                          UNLOCK();
                          if (iVar5 < 1) {
                            FUN_002a3b30(puVar7,local_1d);
                          }
                        }
                        pvVar11 = (void *)((int)pvVar11 + 8);
                      }
                      puVar7 = (undefined4 *)(*(int *)((int)pvVar11 + 4) + -0xc);
                      if (puVar7 != &DAT_0034a938) {
                        LOCK();
                        piVar1 = (int *)(*(int *)((int)pvVar11 + 4) + -4);
                        iVar5 = *piVar1;
                        *piVar1 = *piVar1 + -1;
                        UNLOCK();
                        if (iVar5 < 1) {
                          FUN_002a3b30(puVar7,local_1d);
                        }
                      }
                      pvVar11 = (void *)((int)pvVar11 + 8);
                    }
                    puVar7 = (undefined4 *)(*(int *)((int)pvVar11 + 4) + -0xc);
                    if (puVar7 != &DAT_0034a938) {
                      LOCK();
                      piVar1 = (int *)(*(int *)((int)pvVar11 + 4) + -4);
                      iVar5 = *piVar1;
                      *piVar1 = *piVar1 + -1;
                      UNLOCK();
                      if (iVar5 < 1) {
                        FUN_002a3b30(puVar7,local_1d);
                      }
                    }
                    pvVar11 = (void *)((int)pvVar11 + 8);
                  }
                  puVar7 = (undefined4 *)(*(int *)((int)pvVar11 + 4) + -0xc);
                  if (puVar7 != &DAT_0034a938) {
                    LOCK();
                    piVar1 = (int *)(*(int *)((int)pvVar11 + 4) + -4);
                    iVar5 = *piVar1;
                    *piVar1 = *piVar1 + -1;
                    UNLOCK();
                    if (iVar5 < 1) {
                      FUN_002a3b30(puVar7,local_1d);
                    }
                  }
                  pvVar11 = (void *)((int)pvVar11 + 8);
                }
                puVar7 = (undefined4 *)(*(int *)((int)pvVar11 + 4) + -0xc);
                if (puVar7 != &DAT_0034a938) {
                  LOCK();
                  piVar1 = (int *)(*(int *)((int)pvVar11 + 4) + -4);
                  iVar5 = *piVar1;
                  *piVar1 = *piVar1 + -1;
                  UNLOCK();
                  if (iVar5 < 1) {
                    FUN_002a3b30(puVar7,local_1d);
                  }
                }
                pvVar11 = (void *)((int)pvVar11 + 8);
                if (pvVar8 == pvVar11) goto LAB_000b6d80;
              }
              do {
                puVar7 = (undefined4 *)(*(int *)((int)pvVar11 + 4) + -0xc);
                if (puVar7 != &DAT_0034a938) {
                  LOCK();
                  piVar1 = (int *)(*(int *)((int)pvVar11 + 4) + -4);
                  iVar5 = *piVar1;
                  *piVar1 = *piVar1 + -1;
                  UNLOCK();
                  if (iVar5 < 1) {
                    FUN_002a3b30(puVar7,local_1d);
                  }
                }
                puVar7 = (undefined4 *)(*(int *)((int)pvVar11 + 0xc) + -0xc);
                if (puVar7 == &DAT_0034a938) {
LAB_000b6d09:
                  iVar5 = *(int *)((int)pvVar11 + 0x14);
                }
                else {
                  LOCK();
                  piVar1 = (int *)(*(int *)((int)pvVar11 + 0xc) + -4);
                  iVar5 = *piVar1;
                  *piVar1 = *piVar1 + -1;
                  UNLOCK();
                  if (0 < iVar5) goto LAB_000b6d09;
                  FUN_002a3b30(puVar7,local_1d);
                  iVar5 = *(int *)((int)pvVar11 + 0x14);
                }
                if ((undefined4 *)(iVar5 + -0xc) != &DAT_0034a938) {
                  LOCK();
                  piVar1 = (int *)(iVar5 + -4);
                  iVar2 = *piVar1;
                  *piVar1 = *piVar1 + -1;
                  UNLOCK();
                  if (iVar2 < 1) {
                    FUN_002a3b30((undefined4 *)(iVar5 + -0xc),local_1d);
                  }
                }
                puVar7 = (undefined4 *)(*(int *)((int)pvVar11 + 0x1c) + -0xc);
                if (puVar7 == &DAT_0034a938) {
LAB_000b6d2d:
                  iVar5 = *(int *)((int)pvVar11 + 0x24);
                  puVar7 = (undefined4 *)(iVar5 + -0xc);
                  if (puVar7 == &DAT_0034a938) goto LAB_000b6d3f;
LAB_000b724c:
                  LOCK();
                  piVar1 = (int *)(iVar5 + -4);
                  iVar5 = *piVar1;
                  *piVar1 = *piVar1 + -1;
                  UNLOCK();
                  if (0 < iVar5) goto LAB_000b6d3f;
                  FUN_002a3b30(puVar7,local_1d);
                  iVar5 = *(int *)((int)pvVar11 + 0x2c);
                  puVar7 = (undefined4 *)(iVar5 + -0xc);
                  if (puVar7 != &DAT_0034a938) goto LAB_000b7280;
LAB_000b6d51:
                  iVar5 = *(int *)((int)pvVar11 + 0x34);
                }
                else {
                  LOCK();
                  piVar1 = (int *)(*(int *)((int)pvVar11 + 0x1c) + -4);
                  iVar5 = *piVar1;
                  *piVar1 = *piVar1 + -1;
                  UNLOCK();
                  if (0 < iVar5) goto LAB_000b6d2d;
                  FUN_002a3b30(puVar7,local_1d);
                  iVar5 = *(int *)((int)pvVar11 + 0x24);
                  puVar7 = (undefined4 *)(iVar5 + -0xc);
                  if (puVar7 != &DAT_0034a938) goto LAB_000b724c;
LAB_000b6d3f:
                  iVar5 = *(int *)((int)pvVar11 + 0x2c);
                  puVar7 = (undefined4 *)(iVar5 + -0xc);
                  if (puVar7 == &DAT_0034a938) goto LAB_000b6d51;
LAB_000b7280:
                  LOCK();
                  piVar1 = (int *)(iVar5 + -4);
                  iVar5 = *piVar1;
                  *piVar1 = *piVar1 + -1;
                  UNLOCK();
                  if (0 < iVar5) goto LAB_000b6d51;
                  FUN_002a3b30(puVar7,local_1d);
                  iVar5 = *(int *)((int)pvVar11 + 0x34);
                }
                if ((undefined4 *)(iVar5 + -0xc) != &DAT_0034a938) {
                  LOCK();
                  piVar1 = (int *)(iVar5 + -4);
                  iVar2 = *piVar1;
                  *piVar1 = *piVar1 + -1;
                  UNLOCK();
                  if (iVar2 < 1) {
                    FUN_002a3b30((undefined4 *)(iVar5 + -0xc),local_1d);
                  }
                }
                puVar7 = (undefined4 *)(*(int *)((int)pvVar11 + 0x3c) + -0xc);
                if (puVar7 != &DAT_0034a938) {
                  LOCK();
                  piVar1 = (int *)(*(int *)((int)pvVar11 + 0x3c) + -4);
                  iVar5 = *piVar1;
                  *piVar1 = *piVar1 + -1;
                  UNLOCK();
                  if (iVar5 < 1) {
                    FUN_002a3b30(puVar7,local_1d);
                  }
                }
                pvVar11 = (void *)((int)pvVar11 + 0x40);
              } while (pvVar8 != pvVar11);
            }
LAB_000b6d80:
            pvVar8 = (void *)local_54[0xd];
          }
          if (pvVar8 != (void *)0x0) {
            operator_delete(pvVar8);
          }
          pSVar9 = (StoreItem *)*local_48;
          this_00 = (StoreItem *)local_48[-1];
          if (pSVar9 != this_00) {
            uVar4 = (uint)(pSVar9 + (-0x40 - (int)this_00)) >> 6 & 7;
                    /* try { // try from 000b6db4 to 000b6e9b has its CatchHandler @ 000b76eb */
            ~StoreItem(this_00);
            this_01 = this_00 + 0x40;
            if (pSVar9 != this_01) {
              if (uVar4 != 0) {
                if (uVar4 != 1) {
                  if (uVar4 != 2) {
                    if (uVar4 != 3) {
                      if (uVar4 != 4) {
                        if (uVar4 != 5) {
                          if (uVar4 != 6) {
                            ~StoreItem(this_01);
                            this_01 = this_00 + 0x80;
                          }
                          ~StoreItem(this_01);
                          this_01 = this_01 + 0x40;
                        }
                        ~StoreItem(this_01);
                        this_01 = this_01 + 0x40;
                      }
                      ~StoreItem(this_01);
                      this_01 = this_01 + 0x40;
                    }
                    ~StoreItem(this_01);
                    this_01 = this_01 + 0x40;
                  }
                  ~StoreItem(this_01);
                  this_01 = this_01 + 0x40;
                }
                ~StoreItem(this_01);
                this_01 = this_01 + 0x40;
                if (pSVar9 == this_01) goto LAB_000b6ea6;
              }
              do {
                ~StoreItem(this_01);
                ~StoreItem(this_01 + 0x40);
                ~StoreItem(this_01 + 0x80);
                ~StoreItem(this_01 + 0xc0);
                ~StoreItem(this_01 + 0x100);
                ~StoreItem(this_01 + 0x140);
                ~StoreItem(this_01 + 0x180);
                ~StoreItem(this_01 + 0x1c0);
                this_01 = this_01 + 0x200;
              } while (pSVar9 != this_01);
            }
LAB_000b6ea6:
            pSVar9 = (StoreItem *)local_54[10];
          }
          if (pSVar9 != (StoreItem *)0x0) {
            operator_delete(pSVar9);
          }
          puVar7 = (undefined4 *)(local_54[6] + -0xc);
          if (puVar7 != &DAT_0034a938) {
            LOCK();
            piVar1 = (int *)(local_54[6] + -4);
            iVar5 = *piVar1;
            *piVar1 = *piVar1 + -1;
            UNLOCK();
            if (iVar5 < 1) {
              FUN_002a3b30(puVar7,local_1d);
            }
          }
          puVar7 = (undefined4 *)(local_54[3] + -0xc);
          if (puVar7 != &DAT_0034a938) {
            LOCK();
            piVar1 = (int *)(local_54[3] + -4);
            iVar5 = *piVar1;
            *piVar1 = *piVar1 + -1;
            UNLOCK();
            if (iVar5 < 1) {
              FUN_002a3b30(puVar7,local_1d);
            }
          }
          puVar7 = (undefined4 *)(local_54[2] + -0xc);
          if (puVar7 != &DAT_0034a938) {
            LOCK();
            piVar1 = (int *)(local_54[2] + -4);
            iVar5 = *piVar1;
            *piVar1 = *piVar1 + -1;
            UNLOCK();
            if (iVar5 < 1) {
              FUN_002a3b30(puVar7,local_1d);
            }
          }
          puVar7 = (undefined4 *)(local_54[1] + -0xc);
          if (puVar7 != &DAT_0034a938) {
            LOCK();
            piVar1 = (int *)(local_54[1] + -4);
            iVar5 = *piVar1;
            *piVar1 = *piVar1 + -1;
            UNLOCK();
            if (iVar5 < 1) {
              FUN_002a3b30(puVar7,local_1d);
            }
          }
          puVar7 = (undefined4 *)(*local_54 + -0xc);
          if (puVar7 != &DAT_0034a938) {
            LOCK();
            piVar1 = (int *)(*local_54 + -4);
            iVar5 = *piVar1;
            *piVar1 = *piVar1 + -1;
            UNLOCK();
            if (iVar5 < 1) {
              FUN_002a3b30(puVar7,local_1d);
            }
          }
          local_54 = local_54 + 0x10;
          local_4c = local_4c + 0x10;
          local_48 = local_48 + 0x10;
        } while (piVar6 != local_54);
        piVar6 = (int *)local_40[10];
      }
      if (piVar6 != (int *)0x0) {
        operator_delete(piVar6);
      }
      puVar7 = (undefined4 *)(local_40[6] + -0xc);
      if (puVar7 != &DAT_0034a938) {
        LOCK();
        piVar6 = (int *)(local_40[6] + -4);
        iVar5 = *piVar6;
        *piVar6 = *piVar6 + -1;
        UNLOCK();
        if (iVar5 < 1) {
          FUN_002a3b30(puVar7,local_1d);
        }
      }
      puVar7 = (undefined4 *)(local_40[3] + -0xc);
      if (puVar7 != &DAT_0034a938) {
        LOCK();
        piVar6 = (int *)(local_40[3] + -4);
        iVar5 = *piVar6;
        *piVar6 = *piVar6 + -1;
        UNLOCK();
        if (iVar5 < 1) {
          FUN_002a3b30(puVar7,local_1d);
        }
      }
      puVar7 = (undefined4 *)(local_40[2] + -0xc);
      if (puVar7 != &DAT_0034a938) {
        LOCK();
        piVar6 = (int *)(local_40[2] + -4);
        iVar5 = *piVar6;
        *piVar6 = *piVar6 + -1;
        UNLOCK();
        if (iVar5 < 1) {
          FUN_002a3b30(puVar7,local_1d);
        }
      }
      puVar7 = (undefined4 *)(local_40[1] + -0xc);
      if (puVar7 != &DAT_0034a938) {
        LOCK();
        piVar6 = (int *)(local_40[1] + -4);
        iVar5 = *piVar6;
        *piVar6 = *piVar6 + -1;
        UNLOCK();
        if (iVar5 < 1) {
          FUN_002a3b30(puVar7,local_1d);
        }
      }
      puVar7 = (undefined4 *)(*local_40 + -0xc);
      if (puVar7 != &DAT_0034a938) {
        LOCK();
        piVar6 = (int *)(*local_40 + -4);
        iVar5 = *piVar6;
        *piVar6 = *piVar6 + -1;
        UNLOCK();
        if (iVar5 < 1) {
          FUN_002a3b30(puVar7,local_1d);
        }
      }
      local_40 = local_40 + 0x10;
      local_38 = local_38 + 0x10;
      local_34 = local_34 + 0x10;
    } while (piVar10 != local_40);
    piVar10 = *(int **)(this + 0x28);
  }
  if (piVar10 != (int *)0x0) {
    operator_delete(piVar10);
  }
  puVar7 = (undefined4 *)(*(int *)(this + 0x18) + -0xc);
  if (puVar7 != &DAT_0034a938) {
    LOCK();
    piVar10 = (int *)(*(int *)(this + 0x18) + -4);
    iVar5 = *piVar10;
    *piVar10 = *piVar10 + -1;
    UNLOCK();
    if (iVar5 < 1) {
      FUN_002a3b30(puVar7,local_1d);
    }
  }
  puVar7 = (undefined4 *)(*(int *)(this + 0xc) + -0xc);
  if (puVar7 != &DAT_0034a938) {
    LOCK();
    piVar10 = (int *)(*(int *)(this + 0xc) + -4);
    iVar5 = *piVar10;
    *piVar10 = *piVar10 + -1;
    UNLOCK();
    if (iVar5 < 1) {
      FUN_002a3b30(puVar7,local_1d);
    }
  }
  puVar7 = (undefined4 *)(*(int *)(this + 8) + -0xc);
  if (puVar7 != &DAT_0034a938) {
    LOCK();
    piVar10 = (int *)(*(int *)(this + 8) + -4);
    iVar5 = *piVar10;
    *piVar10 = *piVar10 + -1;
    UNLOCK();
    if (iVar5 < 1) {
      FUN_002a3b30(puVar7,local_1d);
    }
  }
  puVar7 = (undefined4 *)(*(int *)(this + 4) + -0xc);
  if (puVar7 != &DAT_0034a938) {
    LOCK();
    piVar10 = (int *)(*(int *)(this + 4) + -4);
    iVar5 = *piVar10;
    *piVar10 = *piVar10 + -1;
    UNLOCK();
    if (iVar5 < 1) {
      FUN_002a3b30(puVar7,local_1d);
    }
  }
  puVar7 = (undefined4 *)(*(int *)this + -0xc);
  if (puVar7 != &DAT_0034a938) {
    LOCK();
    piVar10 = (int *)(*(int *)this + -4);
    iVar5 = *piVar10;
    *piVar10 = *piVar10 + -1;
    UNLOCK();
    if (iVar5 < 1) {
      FUN_002a3b30(puVar7,local_1d);
      return;
    }
  }
  return;
}



/* 0x000a7ba0 store::StoreBase::StoreBase */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* store::StoreBase::StoreBase() */

void __thiscall store::StoreBase::StoreBase(StoreBase *this)

{
  StoreBase *pSVar1;
  int iVar2;
  void *pvVar3;
  undefined4 local_44;
  undefined4 local_40;
  StoreBase *local_34;
  code *local_30;
  undefined4 local_2c;
  code *local_24;
  undefined4 local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0xb7bab;
  *(undefined1 **)(this + 8) = &DAT_0034a944;
  pSVar1 = this + 0x10;
  *(undefined ***)this = &PTR__StoreBase_0033cf28;
  *(undefined ***)(this + 0xc) = &PTR__MsgListener_0033cd28;
  iVar2 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance;
  *(StoreBase **)(this + 0x10) = pSVar1;
  MsgListener::_ListenerTotalCount = MsgListener::_ListenerTotalCount + 1;
  *(undefined4 *)(this + 4) = 0;
  *(StoreBase **)(this + 0x14) = pSVar1;
  this[0x18] = (StoreBase)0x1;
  this[0x1c] = (StoreBase)0x0;
  this[0x1d] = (StoreBase)0x0;
                    /* try { // try from 000b7c1e to 000b7ca2 has its CatchHandler @ 000b7cc0 */
  pvVar3 = operator_new(0x14);
  if (pvVar3 != (void *)0xfffffff8) {
    *(undefined4 *)((int)pvVar3 + 8) = 0;
    *(undefined4 *)((int)pvVar3 + 0xc) = 0;
    *(undefined4 *)((int)pvVar3 + 0x10) = 0;
  }
  FUN_0026a6c0(pvVar3,pSVar1);
  local_30 = GotMsgRestoreCurrency;
  local_20 = 0;
  local_2c = 0;
  local_34 = this;
  local_24 = local_30;
  MsgReceiver::AddGeneralListener
            (&local_44,iVar2 + 0x34,this + 0xc,Msg<store::msg::MsgRestoreCurrency>::myid,&local_34,
             pvVar3,0);
  *(undefined4 *)((int)pvVar3 + 0xc) = local_40;
  *(undefined4 *)((int)pvVar3 + 8) = local_44;
  *(int *)((int)pvVar3 + 0x10) = iVar2 + 0x34;
  return;
}



/* 0x000a7cf0 store::StoreBase::GetItem */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* store::StoreBase::GetItem(std::string const&, std::string const&) */

void __thiscall store::StoreBase::GetItem(StoreBase *this,string *param_1,string *param_2)

{
  StoreInventory::GetItem(*(StoreInventory **)(this + 4),param_1,param_2);
  return;
}



/* 0x000a7d30 store::StoreBase::HaveItem */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* store::StoreBase::HaveItem(std::string const&, std::string const&) */

undefined4 __thiscall store::StoreBase::HaveItem(StoreBase *this,string *param_1,string *param_2)

{
  int iVar1;
  
  iVar1 = GetItem(this,param_1,param_2);
  if (iVar1 == 0) {
    return 0;
  }
  return CONCAT31((int3)((uint)*(int *)(iVar1 + 0x20) >> 8),0 < *(int *)(iVar1 + 0x20));
}



/* 0x000a7d80 store::StoreBase::AddCurrency */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* store::StoreBase::AddCurrency(VirtualCurrency const&) */

void __thiscall store::StoreBase::AddCurrency(StoreBase *this,VirtualCurrency *param_1)

{
  StoreInventory::AddCurrency(*(StoreInventory **)(this + 4),param_1);
  return;
}



/* 0x000a7db0 store::StoreBase::GetCurrency */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* store::StoreBase::GetCurrency(std::string const&) */

void __thiscall store::StoreBase::GetCurrency(StoreBase *this,string *param_1)

{
  StoreInventory::GetCurrency(*(StoreInventory **)(this + 4),param_1);
  return;
}



/* 0x000a7de0 store::StoreBase::HasCurrency */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* store::StoreBase::HasCurrency(std::string const&) */

void __thiscall store::StoreBase::HasCurrency(StoreBase *this,string *param_1)

{
  StoreInventory::HasCurrency(*(StoreInventory **)(this + 4),param_1);
  return;
}



/* 0x000a7e10 store::StoreBase::GetCurrencyAmount */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* store::StoreBase::GetCurrencyAmount(std::string const&) */

undefined4 __thiscall store::StoreBase::GetCurrencyAmount(StoreBase *this,string *param_1)

{
  int iVar1;
  
  iVar1 = GetCurrency(this,param_1);
  return *(undefined4 *)(iVar1 + 0xc);
}



/* 0x000a7e40 store::StoreBase::SetCurrencyAmount */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* store::StoreBase::SetCurrencyAmount(std::string const&, int) */

void __thiscall store::StoreBase::SetCurrencyAmount(StoreBase *this,string *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  void *pvVar4;
  
  iVar2 = GetCurrency(this,param_1);
  iVar1 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance;
  *(int *)(iVar2 + 0xc) = param_2;
  sys::Mutex::lock((Mutex *)(iVar1 + 0x6c));
  *(undefined1 *)(iVar1 + 0x70) = 1;
  puVar3 = operator_new(8);
  puVar3[1] = 0;
  *puVar3 = &PTR__MsgUpdateCurrency_0033cd58;
  pvVar4 = operator_new(0xc);
  if (pvVar4 != (void *)0xfffffff8) {
    *(undefined4 **)((int)pvVar4 + 8) = puVar3;
  }
  FUN_0026a6c0(pvVar4,iVar1 + 100);
  sys::Mutex::unlock((Mutex *)(iVar1 + 0x6c));
  return;
}



/* 0x000a7ee0 store::StoreBase::GetCurrencySprite */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* store::StoreBase::GetCurrencySprite(std::string const&) */

int __thiscall store::StoreBase::GetCurrencySprite(StoreBase *this,string *param_1)

{
  int iVar1;
  
  iVar1 = GetCurrency(this,param_1);
  return iVar1 + 8;
}



/* 0x000a7f10 store::StoreBase::GetCurrencySheet */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* store::StoreBase::GetCurrencySheet(std::string const&) */

int __thiscall store::StoreBase::GetCurrencySheet(StoreBase *this,string *param_1)

{
  int iVar1;
  
  iVar1 = GetCurrency(this,param_1);
  return iVar1 + 4;
}



/* 0x000a7f40 store::StoreBase::AddGroup */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* store::StoreBase::AddGroup(ItemGroup const&) */

void __thiscall store::StoreBase::AddGroup(StoreBase *this,ItemGroup *param_1)

{
  StoreInventory::AddGroup(*(StoreInventory **)(this + 4),param_1);
  return;
}



/* 0x000a7f70 store::StoreBase::GetGroup */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* store::StoreBase::GetGroup(std::string const&) */

void __thiscall store::StoreBase::GetGroup(StoreBase *this,string *param_1)

{
  StoreInventory::GetGroup(*(StoreInventory **)(this + 4),param_1);
  return;
}



/* 0x000a7fa0 store::StoreBase::GetGroup */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* store::StoreBase::GetGroup(int) */

void __thiscall store::StoreBase::GetGroup(StoreBase *this,int param_1)

{
  StoreInventory::GetGroup(*(StoreInventory **)(this + 4),param_1);
  return;
}



/* 0x000a7fd0 store::StoreBase::GetNumGroups */

/* store::StoreBase::GetNumGroups() */

int __thiscall store::StoreBase::GetNumGroups(StoreBase *this)

{
  return *(int *)(*(int *)(this + 4) + 0x14) - *(int *)(*(int *)(this + 4) + 0x10) >> 5;
}



/* 0x000a7ff0 store::StoreBase::AddItem */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* store::StoreBase::AddItem(StoreItem const&, std::string const&) */

void __thiscall store::StoreBase::AddItem(StoreBase *this,StoreItem *param_1,string *param_2)

{
  StoreInventory::AddItem(*(StoreInventory **)(this + 4),param_1,param_2);
  return;
}



/* 0x000a8030 store::StoreBase::Clear */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* store::StoreBase::Clear() */

void __thiscall store::StoreBase::Clear(StoreBase *this)

{
  StoreInventory::clear(*(StoreInventory **)(this + 4));
  return;
}



/* 0x000a8060 store::StoreBase::GetGroupAndIndex */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* store::StoreBase::GetGroupAndIndex(std::string const&, std::string&, int&) */

void __thiscall
store::StoreBase::GetGroupAndIndex(StoreBase *this,string *param_1,string *param_2,int *param_3)

{
  int *piVar1;
  uint uVar2;
  StoreInventory *this_00;
  int iVar3;
  int iVar4;
  uint __n;
  uint uVar5;
  undefined1 *puVar6;
  int *piVar7;
  uint local_40;
  uint local_30;
  undefined1 local_21;
  undefined1 *local_20 [3];
  undefined4 uStack_14;
  
  uStack_14 = 0xb8069;
  FUN_002a3bd0(param_2,0,*(undefined4 *)(*(int *)param_2 + -0xc),0);
  local_30 = 0;
  this_00 = *(StoreInventory **)(this + 4);
  *param_3 = 0;
  if ((uint)(*(int *)(this_00 + 0x14) - *(int *)(this_00 + 0x10)) >> 5 != 0) {
    do {
      iVar3 = StoreInventory::GetGroup(this_00,local_30);
      iVar4 = *(int *)(iVar3 + 0x14);
      local_40 = 0;
      if ((uint)(*(int *)(iVar3 + 0x18) - iVar4) >> 6 != 0) {
        do {
          piVar7 = (int *)(local_40 * 0x40 + iVar4);
          iVar4 = piVar7[0xd];
          local_20[0] = &DAT_0034a944;
          if ((uint)(piVar7[0xe] - iVar4) >> 3 != 0) {
            uVar5 = 0;
            do {
              piVar1 = (int *)(iVar4 + uVar5 * 8);
              if (*piVar1 == 1) {
                    /* try { // try from 000b8154 to 000b824b has its CatchHandler @ 000b8262 */
                FUN_002a5160(local_20,piVar1 + 1);
              }
              iVar4 = piVar7[0xd];
              uVar5 = uVar5 + 1;
            } while (uVar5 < (uint)(piVar7[0xe] - iVar4 >> 3));
          }
          puVar6 = local_20[0];
          uVar5 = *(uint *)(local_20[0] + -0xc);
          uVar2 = *(uint *)((int)*(void **)param_1 + -0xc);
          if (uVar5 != 0) {
            __n = uVar5;
            if (uVar2 <= uVar5) {
              __n = uVar2;
            }
            iVar4 = memcmp(*(void **)param_1,local_20[0],__n);
            if ((iVar4 == 0) && (uVar5 == uVar2)) goto LAB_000b81f8;
          }
          uVar5 = *(uint *)(*piVar7 + -0xc);
          if (uVar5 <= uVar2) {
            iVar4 = FUN_002a3690(param_1,uVar2 - uVar5,uVar5,piVar7);
            if (iVar4 == 0) {
LAB_000b81f8:
              FUN_002a5160(param_2,iVar3);
              *param_3 = local_40;
              if ((undefined4 *)(local_20[0] + -0xc) == &DAT_0034a938) {
                return;
              }
              LOCK();
              piVar7 = (int *)(local_20[0] + -4);
              iVar4 = *piVar7;
              *piVar7 = *piVar7 + -1;
              UNLOCK();
              if (iVar4 < 1) {
                FUN_002a3b30(local_20[0] + -0xc,&local_21);
                return;
              }
              return;
            }
            puVar6 = local_20[0];
          }
          if ((undefined4 *)(puVar6 + -0xc) != &DAT_0034a938) {
            LOCK();
            piVar7 = (int *)(puVar6 + -4);
            iVar4 = *piVar7;
            *piVar7 = *piVar7 + -1;
            UNLOCK();
            if (iVar4 < 1) {
              FUN_002a3b30(puVar6 + -0xc,&local_21);
            }
          }
          local_40 = local_40 + 1;
          iVar4 = *(int *)(iVar3 + 0x14);
        } while (local_40 < (uint)(*(int *)(iVar3 + 0x18) - iVar4 >> 6));
      }
      local_30 = local_30 + 1;
      this_00 = *(StoreInventory **)(this + 4);
    } while (local_30 < (uint)(*(int *)(this_00 + 0x14) - *(int *)(this_00 + 0x10) >> 5));
  }
  return;
}



/* 0x000a82e0 store::StoreBase::GetItem */

/* store::StoreBase::GetItem(ItemGroup&, int) */

void __thiscall store::StoreBase::GetItem(StoreBase *this,ItemGroup *param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = param_2 * 0x40 + *(int *)(param_1 + 0x14);
  if (0 < *(int *)(iVar3 + 0x20)) {
    iVar4 = *(int *)(iVar3 + 0x28);
    if (*(int *)(iVar3 + 0x2c) == *(int *)(iVar3 + 0x28)) {
      return;
    }
    do {
      if (*(int *)(iVar4 + 0x20) < 1) {
        return;
      }
      piVar1 = (int *)(iVar4 + 0x28);
      piVar2 = (int *)(iVar4 + 0x2c);
      iVar4 = *piVar1;
    } while (*piVar2 != *piVar1);
  }
  return;
}



/* 0x000a8320 store::StoreBase::GetItem */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* store::StoreBase::GetItem(std::string const&, int) */

void __thiscall store::StoreBase::GetItem(StoreBase *this,string *param_1,int param_2)

{
  ItemGroup *pIVar1;
  
  pIVar1 = (ItemGroup *)GetGroup(this,param_1);
  GetItem(this,pIVar1,param_2);
  return;
}



/* 0x000a8360 store::StoreBase::HaveItem */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* store::StoreBase::HaveItem(std::string const&, int) */

bool __thiscall store::StoreBase::HaveItem(StoreBase *this,string *param_1,int param_2)

{
  int iVar1;
  bool bVar2;
  
  iVar1 = GetItem(this,param_1,param_2);
  bVar2 = false;
  if (*(int *)(iVar1 + 0x1c) != -1) {
    bVar2 = *(int *)(iVar1 + 0x1c) <= *(int *)(iVar1 + 0x20);
  }
  return bVar2;
}



/* 0x000a83b0 store::StoreBase::GetItemPriceAsStr */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* store::StoreBase::GetItemPriceAsStr(std::string const&, int) */

StoreBase * __thiscall
store::StoreBase::GetItemPriceAsStr(StoreBase *this,string *param_1,int param_2)

{
  int *piVar1;
  undefined1 *__src;
  int iVar2;
  size_t *psVar3;
  StoreBase *pSVar4;
  undefined4 uVar5;
  size_t *psVar6;
  size_t sVar7;
  char *pcVar8;
  undefined8 uVar9;
  undefined1 local_e2;
  undefined1 local_e1;
  size_t *local_e0;
  size_t *local_dc;
  undefined **local_d8;
  undefined4 local_d4;
  undefined **local_d0;
  undefined **local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined1 *local_c0;
  undefined1 *local_bc;
  undefined1 *local_b8;
  undefined4 local_b4;
  undefined1 local_b0 [4];
  undefined4 local_ac;
  undefined1 *local_a8;
  undefined **local_a4 [28];
  undefined4 local_34;
  undefined1 local_30;
  undefined1 local_2f;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0xb83b9;
  iVar2 = GetGroup(this,param_1);
  iVar2 = FUN_002a3790(iVar2 + 4,&DAT_002babb9);
  if (iVar2 == 0) {
    pSVar4 = (StoreBase *)(**(code **)(*(int *)this + 0xc))(this,param_1,param_2);
    return pSVar4;
  }
  FUN_0026b790(local_a4);
  local_30 = 0;
  local_d8 = &PTR_LAB_003417ec;
  local_34 = 0;
  local_2f = 0;
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  local_a4[0] = &PTR_LAB_00341800;
  local_d4 = 0;
                    /* try { // try from 000b8498 to 000b849c has its CatchHandler @ 000b89c0 */
  FUN_00269370(local_a4,0);
  local_d0 = &PTR_LAB_003417ac;
  local_a4[0] = &PTR_LAB_003417c0;
                    /* try { // try from 000b84c3 to 000b84c7 has its CatchHandler @ 000b89a7 */
  FUN_00269370(local_a4,0);
  local_d8 = &PTR_FUN_003418ac;
  local_a4[0] = &PTR_LAB_003418d4;
  local_d0 = &PTR_LAB_003418c0;
  local_cc = &PTR_LAB_00340e88;
  local_c8 = 0;
  local_c4 = 0;
  local_c0 = (undefined1 *)0x0;
  local_bc = (undefined1 *)0x0;
  local_b8 = (undefined1 *)0x0;
  local_b4 = 0;
  FUN_00284b10(local_b0);
  local_cc = &PTR_FUN_00341668;
  local_a8 = &DAT_0034a944;
  local_ac = 0x18;
                    /* try { // try from 000b8570 to 000b8574 has its CatchHandler @ 000b893c */
  FUN_00269370(local_a4,&local_cc);
                    /* try { // try from 000b858e to 000b85ca has its CatchHandler @ 000b8935 */
  iVar2 = GetItem(this,param_1,param_2);
  thunk_FUN_0029ace0(&local_d0,*(undefined4 *)(iVar2 + 0x14));
  pcVar8 = (char *)(this + 8);
  FUN_002a3bd0(pcVar8,0,*(undefined4 *)(*(int *)(this + 8) + -0xc),0);
  __src = local_bc;
  psVar6 = (size_t *)&DAT_0034a944;
  local_e0 = psVar6;
  if (local_b8 == (undefined1 *)0x0) {
                    /* try { // try from 000b885f to 000b8885 has its CatchHandler @ 000b8886 */
    FUN_002a5160(&local_e0,&local_a8);
LAB_000b86fd:
                    /* try { // try from 000b8708 to 000b870c has its CatchHandler @ 000b89a2 */
    FUN_002a5160(pcVar8,&local_e0);
    if (local_e0 + -3 != &DAT_0034a938) {
      LOCK();
      psVar6 = local_e0 + -1;
      sVar7 = *psVar6;
      *psVar6 = *psVar6 - 1;
      UNLOCK();
      if ((int)sVar7 < 1) {
        FUN_002a3b30(local_e0 + -3,&local_dc);
      }
    }
    local_d8 = &PTR_FUN_003418ac;
    local_a4[0] = &PTR_LAB_003418d4;
    local_d0 = &PTR_LAB_003418c0;
    local_cc = &PTR_FUN_00341668;
    uVar9 = CONCAT44(local_a8 + -0xc,local_a8);
    if ((undefined4 *)(local_a8 + -0xc) == &DAT_0034a938) goto LAB_000b875b;
  }
  else {
    if (local_b8 <= local_c0) {
      if (local_c0 != local_bc) {
        if ((local_bc == (undefined1 *)0x0) && (local_c0 != (undefined1 *)0x0)) {
          uVar5 = FUN_002a19e0("basic_string::_S_construct null not valid");
                    /* catch() { ... } // from try @ 000b8615 with catch @ 000b8886
                       catch() { ... } // from try @ 000b8693 with catch @ 000b8886
                       catch() { ... } // from try @ 000b885f with catch @ 000b8886
                       catch() { ... } // from try @ 000b88c1 with catch @ 000b8886 */
          FUN_002a3b60(local_e0 + -3,&local_dc);
          FUN_0027d9b0(&local_d8);
                    /* WARNING: Subroutine does not return */
          _Unwind_Resume(uVar5);
        }
        sVar7 = (int)local_c0 - (int)local_bc;
                    /* try { // try from 000b8693 to 000b8697 has its CatchHandler @ 000b8886 */
        psVar3 = (size_t *)FUN_002a39a0(sVar7,0,&local_e1);
        psVar6 = psVar3 + 3;
        if (sVar7 == 1) {
          *(undefined1 *)(psVar3 + 3) = *__src;
        }
        else {
          memcpy(psVar6,__src,sVar7);
        }
        if (psVar3 != &DAT_0034a938) {
          psVar3[2] = 0;
          *psVar3 = sVar7;
          *(undefined1 *)((int)psVar3 + sVar7 + 0xc) = 0;
        }
      }
      local_dc = psVar6;
                    /* try { // try from 000b86e5 to 000b86e9 has its CatchHandler @ 000b8984 */
      FUN_002a5160(&local_e0,&local_dc);
LAB_000b86ea:
      if (local_dc + -3 != &DAT_0034a938) {
        LOCK();
        psVar6 = local_dc + -1;
        sVar7 = *psVar6;
        *psVar6 = *psVar6 - 1;
        UNLOCK();
        if ((int)sVar7 < 1) {
          FUN_002a3b30(local_dc + -3,&local_e2);
        }
      }
      goto LAB_000b86fd;
    }
    if (local_b8 == local_bc) {
LAB_000b8654:
      local_dc = psVar6;
                    /* try { // try from 000b8667 to 000b866b has its CatchHandler @ 000b89be */
      FUN_002a5160(&local_e0,&local_dc);
      goto LAB_000b86ea;
    }
    if (local_bc != (undefined1 *)0x0) {
      sVar7 = (int)local_b8 - (int)local_bc;
                    /* try { // try from 000b8615 to 000b8619 has its CatchHandler @ 000b8886 */
      psVar3 = (size_t *)FUN_002a39a0(sVar7,0,&local_e1);
      psVar6 = psVar3 + 3;
      if (sVar7 == 1) {
        *(undefined1 *)(psVar3 + 3) = *__src;
      }
      else {
        memcpy(psVar6,__src,sVar7);
      }
      if (psVar3 != &DAT_0034a938) {
        psVar3[2] = 0;
        *psVar3 = sVar7;
        *(undefined1 *)((int)psVar3 + sVar7 + 0xc) = 0;
      }
      goto LAB_000b8654;
    }
    pcVar8 = "basic_string::_S_construct null not valid";
                    /* try { // try from 000b88c1 to 000b88c5 has its CatchHandler @ 000b8886 */
    uVar9 = FUN_002a19e0("basic_string::_S_construct null not valid");
  }
  LOCK();
  piVar1 = (int *)((int)uVar9 + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    FUN_002a3b30((int)((ulonglong)uVar9 >> 0x20),&local_dc);
  }
LAB_000b875b:
  local_cc = &PTR_LAB_00340e88;
  FUN_002873f0(local_b0);
  local_d0 = &PTR_LAB_003417ac;
  local_d8 = &PTR_LAB_003417ec;
  local_a4[0] = &PTR_LAB_00340e58;
  local_d4 = 0;
  FUN_0026bb40(local_a4);
  return (StoreBase *)pcVar8;
}



/* 0x000a89d0 store::StoreBase::BuyItem */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* store::StoreBase::BuyItem(std::string const&, int) */

uint __thiscall store::StoreBase::BuyItem(StoreBase *this,string *param_1,int param_2)

{
  Mutex *pMVar1;
  int *piVar2;
  bool bVar3;
  ItemGroup *pIVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  void *pvVar8;
  uint uVar9;
  int iVar10;
  string *psVar11;
  undefined1 local_35;
  undefined **local_34;
  undefined4 local_30;
  undefined1 local_2c;
  uint local_28;
  int local_24;
  float local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0xb89d9;
  pIVar4 = (ItemGroup *)GetGroup(this,param_1);
  iVar5 = GetItem(this,pIVar4,param_2);
  if ((*(int *)(iVar5 + 0x1c) != -1) && (*(int *)(iVar5 + 0x1c) <= *(int *)(iVar5 + 0x20))) {
    return 0;
  }
  psVar11 = (string *)(pIVar4 + 4);
  iVar6 = FUN_002a3790(psVar11,&DAT_002babb9);
  iVar10 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance;
  if (iVar6 == 0) {
    pMVar1 = (Mutex *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x6c);
    iVar5 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 100;
    sys::Mutex::lock(pMVar1);
    *(undefined1 *)(iVar10 + 0x70) = 1;
    puVar7 = operator_new(8);
    puVar7[1] = 0;
    *puVar7 = &PTR__MsgAttemptingPurchase_0033ce58;
    pvVar8 = operator_new(0xc);
    if (pvVar8 != (void *)0xfffffff8) {
      *(undefined4 **)((int)pvVar8 + 8) = puVar7;
    }
    FUN_0026a6c0(pvVar8,iVar5);
    sys::Mutex::unlock(pMVar1);
    uVar9 = (**(code **)(*(int *)this + 8))(this,param_1,param_2);
    return uVar9;
  }
  iVar6 = GetCurrencyAmount(this,psVar11);
  iVar10 = *(int *)(iVar5 + 0x14);
  bVar3 = iVar10 <= iVar6;
  if (bVar3) {
    SetCurrencyAmount(this,psVar11,iVar6 - iVar10);
    iVar10 = *(int *)(iVar5 + 0x14);
    *(int *)(iVar5 + 0x20) = *(int *)(iVar5 + 0x20) + 1;
  }
  local_28 = (uint)!bVar3;
  local_34 = &PTR__MsgBoughtItem_0033cdd8;
  local_30 = 0;
  local_2c = bVar3;
  FUN_002a50f0(&local_24,iVar5);
  iVar5 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance;
  local_20 = (float)iVar10;
  if ((!bVar3) && (local_28 == 0)) {
    local_28 = 2;
  }
  pMVar1 = (Mutex *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x6c);
                    /* try { // try from 000b8acf to 000b8ae3 has its CatchHandler @ 000b8c5a */
  sys::Mutex::lock(pMVar1);
  *(undefined1 *)(iVar5 + 0x70) = 1;
  puVar7 = operator_new(0x18);
  puVar7[1] = local_30;
  *(undefined1 *)(puVar7 + 2) = local_2c;
  *puVar7 = &PTR__MsgBoughtItem_0033cdd8;
  puVar7[3] = local_28;
                    /* try { // try from 000b8b15 to 000b8b19 has its CatchHandler @ 000b8c88 */
  FUN_002a50f0(puVar7 + 4,&local_24);
  puVar7[5] = local_20;
                    /* try { // try from 000b8b2f to 000b8b4f has its CatchHandler @ 000b8c5a */
  pvVar8 = operator_new(0xc);
  if (pvVar8 != (void *)0xfffffff8) {
    *(undefined4 **)((int)pvVar8 + 8) = puVar7;
  }
  FUN_0026a6c0(pvVar8,iVar5 + 100);
  sys::Mutex::unlock(pMVar1);
  local_34 = &PTR__MsgBoughtItem_0033cdd8;
  if ((undefined4 *)(local_24 + -0xc) != &DAT_0034a938) {
    LOCK();
    piVar2 = (int *)(local_24 + -4);
    iVar5 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (iVar5 < 1) {
      FUN_002a3b30((undefined4 *)(local_24 + -0xc),&local_35);
    }
  }
  return (uint)bVar3;
}



/* 0x000a8cb0 store::StoreBase::BuyItem */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* store::StoreBase::BuyItem(int, int) */

void __thiscall store::StoreBase::BuyItem(StoreBase *this,int param_1,int param_2)

{
  string *psVar1;
  
  psVar1 = (string *)GetGroup(this,param_1);
  BuyItem(this,psVar1,param_2);
  return;
}



/* 0x000a8cf0 store::StoreBase::GetItemIndex */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* store::StoreBase::GetItemIndex(std::string const&, std::string const&) */

int __thiscall store::StoreBase::GetItemIndex(StoreBase *this,string *param_1,string *param_2)

{
  undefined4 *puVar1;
  void *__s2;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  uint uVar8;
  uint uVar9;
  
  iVar4 = GetGroup(this,param_1);
  puVar1 = *(undefined4 **)(iVar4 + 0x14);
  iVar4 = *(int *)(iVar4 + 0x18) - (int)puVar1 >> 6;
  if (iVar4 != 0) {
    __s2 = *(void **)param_2;
    uVar2 = *(uint *)((int)__s2 + -0xc);
    uVar9 = iVar4 - 1U & 3;
    uVar3 = *(uint *)((int)*puVar1 + -0xc);
    uVar8 = uVar3;
    if (uVar2 <= uVar3) {
      uVar8 = uVar2;
    }
    iVar5 = memcmp((void *)*puVar1,__s2,uVar8);
    if ((iVar5 == 0) && (uVar3 == uVar2)) {
      return 0;
    }
    iVar5 = 1;
    puVar7 = puVar1 + 0x10;
    if (iVar4 != 1) {
      if (uVar9 != 0) {
        if (uVar9 != 1) {
          if (uVar9 != 2) {
            uVar3 = *(uint *)((int)*puVar7 + -0xc);
            uVar8 = uVar3;
            if (uVar2 <= uVar3) {
              uVar8 = uVar2;
            }
            iVar5 = memcmp((void *)*puVar7,__s2,uVar8);
            if ((iVar5 == 0) && (uVar3 == uVar2)) {
              return 1;
            }
            iVar5 = 2;
            puVar7 = puVar1 + 0x20;
          }
          uVar3 = *(uint *)((int)*puVar7 + -0xc);
          uVar8 = uVar3;
          if (uVar2 <= uVar3) {
            uVar8 = uVar2;
          }
          iVar6 = memcmp((void *)*puVar7,__s2,uVar8);
          if ((iVar6 == 0) && (uVar3 == uVar2)) {
            return iVar5;
          }
          iVar5 = iVar5 + 1;
          puVar7 = puVar7 + 0x10;
        }
        uVar3 = *(uint *)((int)*puVar7 + -0xc);
        uVar8 = uVar3;
        if (uVar2 <= uVar3) {
          uVar8 = uVar2;
        }
        iVar6 = memcmp((void *)*puVar7,__s2,uVar8);
        if ((iVar6 == 0) && (uVar3 == uVar2)) {
          return iVar5;
        }
        iVar5 = iVar5 + 1;
        puVar7 = puVar7 + 0x10;
        if (iVar5 == iVar4) {
          return -1;
        }
      }
      do {
        uVar3 = *(uint *)((int)*puVar7 + -0xc);
        uVar8 = uVar3;
        if (uVar2 <= uVar3) {
          uVar8 = uVar2;
        }
        iVar6 = memcmp((void *)*puVar7,__s2,uVar8);
        if ((iVar6 == 0) && (uVar3 == uVar2)) {
          return iVar5;
        }
        uVar3 = *(uint *)((int)puVar7[0x10] + -0xc);
        uVar8 = uVar3;
        if (uVar2 <= uVar3) {
          uVar8 = uVar2;
        }
        iVar6 = memcmp((void *)puVar7[0x10],__s2,uVar8);
        if ((iVar6 == 0) && (uVar3 == uVar2)) {
          return iVar5 + 1;
        }
        uVar3 = *(uint *)((int)puVar7[0x20] + -0xc);
        uVar8 = uVar3;
        if (uVar2 <= uVar3) {
          uVar8 = uVar2;
        }
        iVar6 = memcmp((void *)puVar7[0x20],__s2,uVar8);
        if ((iVar6 == 0) && (uVar3 == uVar2)) {
          return iVar5 + 2;
        }
        uVar3 = *(uint *)((int)puVar7[0x30] + -0xc);
        uVar8 = uVar3;
        if (uVar2 <= uVar3) {
          uVar8 = uVar2;
        }
        iVar6 = memcmp((void *)puVar7[0x30],__s2,uVar8);
        if ((iVar6 == 0) && (uVar3 == uVar2)) {
          return iVar5 + 3;
        }
        iVar5 = iVar5 + 4;
        puVar7 = puVar7 + 0x40;
      } while (iVar5 != iVar4);
    }
  }
  return -1;
}



/* 0x000a8f80 store::StoreBase::PurchaseComplete */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* store::StoreBase::PurchaseComplete(std::string const&, int, bool) */

void __thiscall
store::StoreBase::PurchaseComplete(StoreBase *this,string *param_1,int param_2,bool param_3)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  undefined4 *puVar4;
  void *pvVar5;
  Mutex *pMVar6;
  uint *puVar7;
  int iVar8;
  longdouble lVar9;
  undefined1 auStackY_f0 [128];
  int local_48;
  undefined1 *local_38;
  undefined **local_34;
  undefined4 local_30;
  undefined1 *local_2c;
  undefined1 *local_28;
  undefined1 *local_24;
  float local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0xb8f8b;
  iVar3 = GetGroup(this,param_1);
  if (param_3) {
    lVar9 = (longdouble)(**(code **)(*(int *)this + 0x10))();
    local_48 = param_2 * 0x40;
    (**(code **)(*(int *)this + 0x14))();
    local_30 = 0;
    local_34 = &PTR__MsgPurchaseDetails_0033ce18;
                    /* try { // try from 000b90fe to 000b9102 has its CatchHandler @ 000b9622 */
    FUN_002a50f0();
                    /* try { // try from 000b910d to 000b9111 has its CatchHandler @ 000b96fc */
    FUN_002a50f0();
                    /* try { // try from 000b911f to 000b9123 has its CatchHandler @ 000b96c9 */
    FUN_002a50f0();
    iVar8 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance;
    pMVar6 = (Mutex *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x6c);
    local_20 = (float)lVar9;
                    /* try { // try from 000b9142 to 000b9159 has its CatchHandler @ 000b96c2 */
    sys::Mutex::lock(pMVar6);
    *(undefined1 *)(iVar8 + 0x70) = 1;
    puVar4 = operator_new(0x18);
    puVar4[1] = local_30;
    *puVar4 = &PTR__MsgPurchaseDetails_0033ce18;
                    /* try { // try from 000b917a to 000b917e has its CatchHandler @ 000b9685 */
    FUN_002a50f0();
                    /* try { // try from 000b918c to 000b9190 has its CatchHandler @ 000b9679 */
    FUN_002a50f0();
                    /* try { // try from 000b919e to 000b91a2 has its CatchHandler @ 000b95ca */
    FUN_002a50f0();
    puVar4[5] = local_20;
                    /* try { // try from 000b91bd to 000b91e3 has its CatchHandler @ 000b96c2 */
    pvVar5 = operator_new(0xc);
    if (pvVar5 != (void *)0xfffffff8) {
      *(undefined4 **)((int)pvVar5 + 8) = puVar4;
    }
    FUN_0026a6c0();
    sys::Mutex::unlock(pMVar6);
    local_34 = &PTR__MsgPurchaseDetails_0033ce18;
    if (local_24 != &DAT_0034a944) {
      LOCK();
      piVar1 = (int *)(local_24 + -4);
      iVar8 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar8 < 1) {
        FUN_002a3b30();
      }
    }
    if (local_28 != &DAT_0034a944) {
      LOCK();
      piVar1 = (int *)(local_28 + -4);
      iVar8 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar8 < 1) {
        FUN_002a3b30();
      }
    }
    if (local_2c != &DAT_0034a944) {
      LOCK();
      piVar1 = (int *)(local_2c + -4);
      iVar8 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar8 < 1) {
        FUN_002a3b30();
      }
    }
    if (local_38 != &DAT_0034a944) {
      LOCK();
      piVar1 = (int *)(local_38 + -4);
      iVar8 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar8 < 1) {
        FUN_002a3b30();
      }
    }
    cVar2 = HasCurrency(this,param_1);
    if (cVar2 != '\0') {
      iVar8 = GetCurrencyAmount(this,param_1);
      SetCurrencyAmount(this,param_1,iVar8 + *(int *)(*(int *)(iVar3 + 0x14) + 0x24 + local_48));
      FUN_002a50f0();
      local_2c = *(undefined1 **)(*(int *)(iVar3 + 0x14) + 0x24 + local_48);
      local_34 = &PTR__MsgBoughtCurrency_0033cd98;
      local_30 = 0;
                    /* try { // try from 000b93da to 000b93de has its CatchHandler @ 000b9670 */
      FUN_002a50f0();
      iVar8 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance;
      pMVar6 = (Mutex *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x6c);
                    /* try { // try from 000b93f0 to 000b9404 has its CatchHandler @ 000b966c */
      sys::Mutex::lock(pMVar6);
      *(undefined1 *)(iVar8 + 0x70) = 1;
      puVar4 = operator_new(0x10);
      puVar4[1] = local_30;
      *puVar4 = &PTR__MsgBoughtCurrency_0033cd98;
      puVar4[2] = local_2c;
                    /* try { // try from 000b942b to 000b942f has its CatchHandler @ 000b9632 */
      FUN_002a50f0();
                    /* try { // try from 000b943a to 000b945d has its CatchHandler @ 000b966c */
      pvVar5 = operator_new(0xc);
      if (pvVar5 != (void *)0xfffffff8) {
        *(undefined4 **)((int)pvVar5 + 8) = puVar4;
      }
      FUN_0026a6c0();
      sys::Mutex::unlock(pMVar6);
      local_34 = &PTR__MsgBoughtCurrency_0033cd98;
      if (local_28 != &DAT_0034a944) {
        LOCK();
        piVar1 = (int *)(local_28 + -4);
        iVar8 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar8 < 1) {
          FUN_002a3b30();
        }
      }
      if (local_38 != &DAT_0034a944) {
        LOCK();
        piVar1 = (int *)(local_38 + -4);
        iVar8 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar8 < 1) {
          FUN_002a3b30();
        }
      }
    }
    iVar8 = local_48 + *(int *)(iVar3 + 0x14);
    if (*(int *)(iVar8 + 0x1c) != -1) {
      piVar1 = (int *)(iVar8 + 0x20);
      *piVar1 = *piVar1 + 1;
    }
    local_30 = 0;
    local_34 = &PTR__MsgBoughtItem_0033cdd8;
    local_2c = (undefined1 *)CONCAT31(local_2c._1_3_,1);
    local_28 = (undefined1 *)0x0;
    FUN_002a50f0();
    iVar8 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance;
    local_20 = 0.0;
    pMVar6 = (Mutex *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x6c);
                    /* try { // try from 000b92a7 to 000b92bb has its CatchHandler @ 000b96be */
    sys::Mutex::lock(pMVar6);
    *(undefined1 *)(iVar8 + 0x70) = 1;
    puVar4 = operator_new(0x18);
    puVar4[1] = local_30;
    *(undefined1 *)(puVar4 + 2) = local_2c._0_1_;
    *puVar4 = &PTR__MsgBoughtItem_0033cdd8;
    puVar4[3] = local_28;
                    /* try { // try from 000b92e9 to 000b92ed has its CatchHandler @ 000b968c */
    FUN_002a50f0();
    puVar4[5] = local_20;
                    /* try { // try from 000b9302 to 000b9325 has its CatchHandler @ 000b96be */
    pvVar5 = operator_new(0xc);
    if (pvVar5 != (void *)0xfffffff8) {
      *(undefined4 **)((int)pvVar5 + 8) = puVar4;
    }
    FUN_0026a6c0();
    sys::Mutex::unlock(pMVar6);
    local_34 = &PTR__MsgBoughtItem_0033cdd8;
    puVar7 = (uint *)(auStackY_f0 + 0x80);
    if (local_24 != &DAT_0034a944) {
      LOCK();
      piVar1 = (int *)(local_24 + -4);
      iVar8 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      puVar7 = (uint *)(auStackY_f0 + 0x80);
      if (iVar8 < 1) {
        FUN_002a3b30();
        puVar7 = (uint *)(auStackY_f0 + 0x80);
      }
    }
  }
  else {
    local_48 = param_2 << 6;
    puVar7 = (uint *)(auStackY_f0 + 0x84);
  }
  iVar3 = *(int *)(iVar3 + 0x14);
  *puVar7 = (uint)&local_28;
  local_34 = &PTR__MsgPurchaseComplete_0033ce98;
  local_30 = 0;
  puVar7[1] = local_48 + iVar3;
  local_2c = (undefined1 *)CONCAT31(local_2c._1_3_,param_3);
  puVar7[-1] = 0xb8ff5;
  FUN_002a50f0();
  iVar8 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance;
  iVar3 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x6c;
  *puVar7 = iVar3;
                    /* try { // try from 000b9006 to 000b901a has its CatchHandler @ 000b9672 */
  puVar7[-1] = 0xb900b;
  sys::Mutex::lock((Mutex *)*puVar7);
  *(undefined1 *)(iVar8 + 0x70) = 1;
  *puVar7 = 0x10;
  puVar7[-1] = 0xb901b;
  puVar4 = operator_new(*puVar7);
  puVar4[1] = local_30;
  *(undefined1 *)(puVar4 + 2) = local_2c._0_1_;
  *puVar4 = &PTR__MsgPurchaseComplete_0033ce98;
  puVar7[1] = (uint)&local_28;
  *puVar7 = (uint)(puVar4 + 3);
                    /* try { // try from 000b9042 to 000b9046 has its CatchHandler @ 000b958a */
  puVar7[-1] = 0xb9047;
  FUN_002a50f0();
  *puVar7 = 0xc;
                    /* try { // try from 000b9051 to 000b9074 has its CatchHandler @ 000b9672 */
  puVar7[-1] = 0xb9056;
  pvVar5 = operator_new(*puVar7);
  if (pvVar5 != (void *)0xfffffff8) {
    *(undefined4 **)((int)pvVar5 + 8) = puVar4;
  }
  puVar7[1] = iVar8 + 100;
  *puVar7 = (uint)pvVar5;
  puVar7[-1] = 0xb906a;
  FUN_0026a6c0();
  *puVar7 = iVar3;
  puVar7[-1] = 0xb9075;
  sys::Mutex::unlock((Mutex *)*puVar7);
  local_34 = &PTR__MsgPurchaseComplete_0033ce98;
  if ((undefined4 *)(local_28 + -0xc) != &DAT_0034a938) {
    LOCK();
    piVar1 = (int *)(local_28 + -4);
    iVar3 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      *puVar7 = (uint)(local_28 + -0xc);
      puVar7[1] = (uint)&local_38;
      puVar7[-1] = 0xb9561;
      FUN_002a3b30();
    }
  }
  return;
}



/* 0x000a9700 store::StoreBase::PurchaseCancelled */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* store::StoreBase::PurchaseCancelled(std::string const&, int) */

void __thiscall store::StoreBase::PurchaseCancelled(StoreBase *this,string *param_1,int param_2)

{
  Mutex *this_00;
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  void *pvVar4;
  undefined1 local_29;
  undefined **local_28;
  undefined4 local_24;
  int local_20 [3];
  undefined4 uStack_14;
  
  uStack_14 = 0xb9709;
  iVar2 = GetGroup(this,param_1);
  local_24 = 0;
  local_28 = &PTR__MsgPurchaseCancelled_0033ced8;
  FUN_002a50f0(local_20,param_2 * 0x40 + *(int *)(iVar2 + 0x14));
  iVar2 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance;
  this_00 = (Mutex *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x6c);
                    /* try { // try from 000b9765 to 000b9779 has its CatchHandler @ 000b9876 */
  sys::Mutex::lock(this_00);
  *(undefined1 *)(iVar2 + 0x70) = 1;
  puVar3 = operator_new(0xc);
  puVar3[1] = local_24;
  *puVar3 = &PTR__MsgPurchaseCancelled_0033ced8;
                    /* try { // try from 000b979c to 000b97a0 has its CatchHandler @ 000b9833 */
  FUN_002a50f0(puVar3 + 2,local_20);
                    /* try { // try from 000b97ab to 000b97cb has its CatchHandler @ 000b9876 */
  pvVar4 = operator_new(0xc);
  if (pvVar4 != (void *)0xfffffff8) {
    *(undefined4 **)((int)pvVar4 + 8) = puVar3;
  }
  FUN_0026a6c0(pvVar4,iVar2 + 100);
  sys::Mutex::unlock(this_00);
  local_28 = &PTR__MsgPurchaseCancelled_0033ced8;
  if ((undefined4 *)(local_20[0] + -0xc) != &DAT_0034a938) {
    LOCK();
    piVar1 = (int *)(local_20[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      FUN_002a3b30((undefined4 *)(local_20[0] + -0xc),&local_29);
    }
  }
  PurchaseComplete(this,param_1,param_2,false);
  return;
}



/* 0x000a9880 store::StoreBase::RestoreItemComplete */

/* store::StoreBase::RestoreItemComplete(std::string const&) */

void store::StoreBase::RestoreItemComplete(string *param_1)

{
  return;
}



/* 0x000a9890 store::StoreBase::CanAfford */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* store::StoreBase::CanAfford(std::string const&, int) */

bool __thiscall store::StoreBase::CanAfford(StoreBase *this,string *param_1,int param_2)

{
  ItemGroup *pIVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  
  pIVar1 = (ItemGroup *)GetGroup(this,param_1);
  iVar2 = GetItem(this,pIVar1,param_2);
  iVar3 = GetCurrencyAmount(this,(string *)(pIVar1 + 4));
  if ((*(int *)(iVar2 + 0x1c) == -1) ||
     (bVar4 = false, *(int *)(iVar2 + 0x20) < *(int *)(iVar2 + 0x1c))) {
    bVar4 = *(int *)(iVar2 + 0x14) <= iVar3;
  }
  return bVar4;
}



/* 0x000a9900 store::StoreBase::Consumable */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* store::StoreBase::Consumable(std::string const&, int) */

bool __thiscall store::StoreBase::Consumable(StoreBase *this,string *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = GetItem(this,param_1,param_2);
  return *(int *)(iVar1 + 0x1c) == -1;
}



/* 0x000a9940 store::StoreBase::load */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* store::StoreBase::load(TiXmlElement*) */

void __thiscall store::StoreBase::load(StoreBase *this,TiXmlElement *param_1)

{
  int *piVar1;
  TiXmlNode *this_00;
  TiXmlElement *pTVar2;
  int iVar3;
  undefined4 *puVar4;
  char *__s;
  int iVar5;
  StoreInventory *this_01;
  undefined1 local_26;
  undefined1 local_25;
  int local_24;
  int local_20 [3];
  undefined4 uStack_14;
  
  uStack_14 = 0xb9949;
  this_00 = (TiXmlNode *)TiXmlNode::FirstChildElement((TiXmlNode *)param_1,"Store");
  if (this_00 != (TiXmlNode *)0x0) {
    for (pTVar2 = (TiXmlElement *)TiXmlNode::FirstChildElement(this_00,"StoreItem");
        pTVar2 != (TiXmlElement *)0x0;
        pTVar2 = (TiXmlElement *)TiXmlNode::NextSiblingElement((TiXmlNode *)pTVar2,"StoreItem")) {
      iVar3 = TiXmlElement::Attribute(pTVar2,"name");
      if (iVar3 == 0) {
        FUN_002a5b70(local_20,&DAT_002ba850,&local_24);
      }
      else {
        FUN_002a5b70(local_20,iVar3,&local_24);
      }
                    /* try { // try from 000b9a66 to 000b9a8a has its CatchHandler @ 000b9c91 */
      iVar3 = TiXmlElement::Attribute(pTVar2,"group");
      if (iVar3 == 0) {
                    /* try { // try from 000b9b11 to 000b9b15 has its CatchHandler @ 000b9c91 */
        FUN_002a5b70(&local_24,&DAT_002ba850,&local_25);
      }
      else {
        FUN_002a5b70(&local_24,iVar3,&local_26);
      }
      if ((SingletonStatic<store::Store>::_GetHiddenPtr()::_instance == '\0') &&
         (iVar3 = __cxa_guard_acquire(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance),
         iVar3 != 0)) {
                    /* try { // try from 000b9aae to 000b9ab2 has its CatchHandler @ 000b9c47 */
        StoreAndroid::StoreAndroid
                  ((StoreAndroid *)&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
        SingletonStatic<store::Store>::_GetHiddenPtr()::_instance = &PTR__Store_0033cf08;
        __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
        __cxa_atexit(Store::~Store,&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,
                     &PTR_LOOP_00344000);
      }
                    /* try { // try from 000b99b1 to 000b99b5 has its CatchHandler @ 000b9c8d */
      iVar3 = GetItem((StoreBase *)&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,
                      (string *)&local_24,(string *)local_20);
      if ((undefined4 *)(local_24 + -0xc) != &DAT_0034a938) {
        LOCK();
        piVar1 = (int *)(local_24 + -4);
        iVar5 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar5 < 1) {
          FUN_002a3b30((undefined4 *)(local_24 + -0xc),&local_25);
        }
      }
      if ((undefined4 *)(local_20[0] + -0xc) != &DAT_0034a938) {
        LOCK();
        piVar1 = (int *)(local_20[0] + -4);
        iVar5 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar5 < 1) {
          FUN_002a3b30((undefined4 *)(local_20[0] + -0xc),&local_24);
        }
      }
      if (iVar3 != 0) {
        local_20[0] = 0;
        TiXmlElement::Attribute(pTVar2,"own",local_20);
        *(int *)(iVar3 + 0x20) = local_20[0];
      }
    }
  }
  pTVar2 = (TiXmlElement *)TiXmlNode::FirstChildElement((TiXmlNode *)param_1,"Currency");
  if ((pTVar2 != (TiXmlElement *)0x0) &&
     (this_01 = *(StoreInventory **)(this + 4), 0xf < *(int *)(this_01 + 8) - *(int *)(this_01 + 4))
     ) {
    iVar3 = 0;
    do {
      puVar4 = (undefined4 *)StoreInventory::GetCurrency(this_01,iVar3);
      local_20[0] = 0;
      __s = (char *)TiXmlElement::Attribute(pTVar2,(char *)*puVar4);
      iVar5 = 0;
      if (__s != (char *)0x0) {
        sscanf(__s,"%u",local_20);
        iVar5 = local_20[0];
      }
      iVar3 = iVar3 + 1;
      puVar4[3] = iVar5;
      this_01 = *(StoreInventory **)(this + 4);
    } while (iVar3 < *(int *)(this_01 + 8) - *(int *)(this_01 + 4) >> 4);
  }
  return;
}



/* 0x000a9ca0 store::StoreBase::save */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* store::StoreBase::save(TiXmlElement*) */

void __thiscall store::StoreBase::save(StoreBase *this,TiXmlElement *param_1)

{
  TiXmlElement *pTVar1;
  int iVar2;
  undefined4 *puVar3;
  TiXmlElement *pTVar4;
  StoreInventory *this_00;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  uint local_28;
  int local_20;
  
  pTVar1 = operator_new(0x50);
                    /* try { // try from 000b9cd2 to 000b9cd6 has its CatchHandler @ 000ba018 */
  TiXmlElement::TiXmlElement(pTVar1,"Store");
  TiXmlNode::LinkEndChild((TiXmlNode *)param_1,(TiXmlNode *)pTVar1);
  local_20 = 0;
  while( true ) {
    if ((SingletonStatic<store::Store>::_GetHiddenPtr()::_instance == '\0') &&
       (iVar2 = __cxa_guard_acquire(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance),
       iVar2 != 0)) {
                    /* try { // try from 000b9ecc to 000b9ed0 has its CatchHandler @ 000ba042 */
      StoreAndroid::StoreAndroid
                ((StoreAndroid *)&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
      SingletonStatic<store::Store>::_GetHiddenPtr()::_instance = &PTR__Store_0033cf08;
      __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
      __cxa_atexit(Store::~Store,&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,
                   &PTR_LOOP_00344000);
    }
    iVar2 = GetNumGroups((StoreBase *)&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    if (iVar2 <= local_20) break;
    if ((SingletonStatic<store::Store>::_GetHiddenPtr()::_instance == '\0') &&
       (iVar2 = __cxa_guard_acquire(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance),
       iVar2 != 0)) {
                    /* try { // try from 000b9f24 to 000b9f28 has its CatchHandler @ 000b9fee */
      StoreAndroid::StoreAndroid
                ((StoreAndroid *)&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
      SingletonStatic<store::Store>::_GetHiddenPtr()::_instance = &PTR__Store_0033cf08;
      __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
      __cxa_atexit(Store::~Store,&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,
                   &PTR_LOOP_00344000);
    }
    puVar3 = (undefined4 *)
             GetGroup((StoreBase *)&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,
                      local_20);
    local_28 = 0;
    if ((uint)(puVar3[6] - puVar3[5]) >> 6 != 0) {
      do {
        pTVar4 = operator_new(0x50);
                    /* try { // try from 000b9d79 to 000b9d7d has its CatchHandler @ 000ba040 */
        TiXmlElement::TiXmlElement(pTVar4,"StoreItem");
        puVar7 = (undefined4 *)(local_28 * 0x40 + puVar3[5]);
        TiXmlElement::SetAttribute(pTVar4,"group",(char *)*puVar3);
        TiXmlElement::SetAttribute(pTVar4,"name",(char *)*puVar7);
        TiXmlElement::SetAttribute(pTVar4,"own",puVar7[8]);
        TiXmlNode::LinkEndChild((TiXmlNode *)pTVar1,(TiXmlNode *)pTVar4);
        puVar6 = (undefined4 *)puVar7[10];
        if ((undefined4 *)puVar7[0xb] != puVar6) {
          do {
            pTVar4 = operator_new(0x50);
                    /* try { // try from 000b9e19 to 000b9e1d has its CatchHandler @ 000ba02e */
            TiXmlElement::TiXmlElement(pTVar4,"StoreItem");
            TiXmlElement::SetAttribute(pTVar4,"group",(char *)*puVar3);
            TiXmlElement::SetAttribute(pTVar4,"name",(char *)*puVar6);
            TiXmlElement::SetAttribute(pTVar4,"own",puVar6[8]);
            TiXmlNode::LinkEndChild((TiXmlNode *)pTVar1,(TiXmlNode *)pTVar4);
            puVar7 = puVar6 + 0xb;
            puVar6 = (undefined4 *)puVar6[10];
          } while ((undefined4 *)*puVar7 != puVar6);
        }
        local_28 = local_28 + 1;
      } while (local_28 < (uint)((int)(puVar3[6] - puVar3[5]) >> 6));
    }
    local_20 = local_20 + 1;
  }
  pTVar1 = operator_new(0x50);
                    /* try { // try from 000b9f84 to 000b9f88 has its CatchHandler @ 000ba006 */
  TiXmlElement::TiXmlElement(pTVar1,"Currency");
  this_00 = *(StoreInventory **)(this + 4);
  iVar2 = 0;
  if (0xf < *(int *)(this_00 + 8) - *(int *)(this_00 + 4)) {
    do {
      iVar5 = iVar2 + 1;
      puVar3 = (undefined4 *)StoreInventory::GetCurrency(this_00,iVar2);
      sys::TinyXmlHelper::WriteUInt(pTVar1,(char *)*puVar3,puVar3[3]);
      this_00 = *(StoreInventory **)(this + 4);
      iVar2 = iVar5;
    } while (iVar5 < *(int *)(this_00 + 8) - *(int *)(this_00 + 4) >> 4);
  }
  TiXmlNode::LinkEndChild((TiXmlNode *)param_1,(TiXmlNode *)pTVar1);
  return;
}



/* 0x000aa050 store::StoreBase::UpdateCurrency */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* store::StoreBase::UpdateCurrency(std::string const&, std::string const&, int) */

void __thiscall
store::StoreBase::UpdateCurrency(StoreBase *this,string *param_1,string *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if ((uint)param_3 < 0xf4241) {
    if (SingletonStatic<store::Store>::_GetHiddenPtr()::_instance == '\0') {
      iVar1 = __cxa_guard_acquire(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
      if (iVar1 != 0) {
                    /* try { // try from 000ba169 to 000ba16d has its CatchHandler @ 000ba318 */
        StoreAndroid::StoreAndroid
                  ((StoreAndroid *)&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
        SingletonStatic<store::Store>::_GetHiddenPtr()::_instance = &PTR__Store_0033cf08;
        __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
        __cxa_atexit(Store::~Store,&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,
                     &PTR_LOOP_00344000);
      }
    }
    iVar1 = GetCurrencyAmount((StoreBase *)
                              &SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,param_2);
    if (iVar1 <= param_3) {
      if (SingletonStatic<store::Store>::_GetHiddenPtr()::_instance == '\0') {
        iVar1 = __cxa_guard_acquire(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
        if (iVar1 != 0) {
                    /* try { // try from 000ba2d3 to 000ba2d7 has its CatchHandler @ 000ba336 */
          StoreAndroid::StoreAndroid
                    ((StoreAndroid *)&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
          SingletonStatic<store::Store>::_GetHiddenPtr()::_instance = &PTR__Store_0033cf08;
          __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
          __cxa_atexit(Store::~Store,&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,
                       &PTR_LOOP_00344000);
        }
      }
      iVar1 = GetCurrencyAmount((StoreBase *)
                                &SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,param_2);
      if (SingletonStatic<store::Store>::_GetHiddenPtr()::_instance == '\0') {
        iVar2 = __cxa_guard_acquire(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
        if (iVar2 != 0) {
                    /* try { // try from 000ba21b to 000ba21f has its CatchHandler @ 000ba334 */
          StoreAndroid::StoreAndroid
                    ((StoreAndroid *)&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
          SingletonStatic<store::Store>::_GetHiddenPtr()::_instance = &PTR__Store_0033cf08;
          __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
          __cxa_atexit(Store::~Store,&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,
                       &PTR_LOOP_00344000);
        }
      }
      SetCurrencyAmount((StoreBase *)&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,
                        param_2,param_3);
      if (SingletonStatic<store::Store>::_GetHiddenPtr()::_instance == '\0') {
        iVar2 = __cxa_guard_acquire(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
        if (iVar2 != 0) {
                    /* try { // try from 000ba27b to 000ba27f has its CatchHandler @ 000ba332 */
          StoreAndroid::StoreAndroid
                    ((StoreAndroid *)&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
          SingletonStatic<store::Store>::_GetHiddenPtr()::_instance = &PTR__Store_0033cf08;
          __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
          __cxa_atexit(Store::~Store,&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,
                       &PTR_LOOP_00344000);
        }
      }
      iVar2 = GetCurrencyAmount((StoreBase *)
                                &SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,param_1);
      if (SingletonStatic<store::Store>::_GetHiddenPtr()::_instance == '\0') {
        iVar3 = __cxa_guard_acquire(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
        if (iVar3 != 0) {
                    /* try { // try from 000ba1c3 to 000ba1c7 has its CatchHandler @ 000ba330 */
          StoreAndroid::StoreAndroid
                    ((StoreAndroid *)&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
          SingletonStatic<store::Store>::_GetHiddenPtr()::_instance = &PTR__Store_0033cf08;
          __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
          __cxa_atexit(Store::~Store,&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,
                       &PTR_LOOP_00344000);
        }
      }
      SetCurrencyAmount((StoreBase *)&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,
                        param_1,(param_3 - iVar1) + iVar2);
      return;
    }
  }
  return;
}



/* 0x000aa350 store::StoreBase::GotMsgRestoreCurrency */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* store::StoreBase::GotMsgRestoreCurrency(store::msg::MsgRestoreCurrency const&) */

void __thiscall store::StoreBase::GotMsgRestoreCurrency(StoreBase *this,MsgRestoreCurrency *param_1)

{
  UpdateCurrency(this,(string *)(param_1 + 0x10),(string *)(param_1 + 8),*(int *)(param_1 + 0xc));
  return;
}



/* 0x000aa390 std::vector<VirtualCurrency,std::allocator<VirtualCurrency>>::~vector */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* std::vector<VirtualCurrency, std::allocator<VirtualCurrency> >::~vector() */

void __thiscall
std::vector<VirtualCurrency,std::allocator<VirtualCurrency>>::~vector
          (vector<VirtualCurrency,std::allocator<VirtualCurrency>> *this)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  undefined1 local_1d [9];
  undefined4 uStack_14;
  
  uStack_14 = 0xba399;
  piVar5 = *(int **)(this + 4);
  piVar4 = *(int **)this;
  if (piVar5 == piVar4) goto LAB_000ba4da;
  puVar1 = (undefined4 *)(piVar4[2] + -0xc);
  if (puVar1 != &DAT_0034a938) {
    LOCK();
    piVar6 = (int *)(piVar4[2] + -4);
    iVar3 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      FUN_002a3b30(puVar1,local_1d);
    }
  }
  puVar1 = (undefined4 *)(piVar4[1] + -0xc);
  if (puVar1 != &DAT_0034a938) {
    LOCK();
    piVar6 = (int *)(piVar4[1] + -4);
    iVar3 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      FUN_002a3b30(puVar1,local_1d);
    }
  }
  puVar1 = (undefined4 *)(*piVar4 + -0xc);
  if (puVar1 != &DAT_0034a938) {
    LOCK();
    piVar6 = (int *)(*piVar4 + -4);
    iVar3 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      FUN_002a3b30(puVar1,local_1d);
    }
  }
  piVar6 = piVar4 + 4;
  if (piVar5 != piVar6) {
    if (((uint)((int)piVar5 + (-0x10 - (int)piVar4)) >> 4 & 1) != 0) {
      puVar1 = (undefined4 *)(piVar6[2] + -0xc);
      if (puVar1 != &DAT_0034a938) {
        LOCK();
        piVar2 = (int *)(piVar6[2] + -4);
        iVar3 = *piVar2;
        *piVar2 = *piVar2 + -1;
        UNLOCK();
        if (iVar3 < 1) {
          FUN_002a3b30(puVar1,local_1d);
        }
      }
      puVar1 = (undefined4 *)(piVar6[1] + -0xc);
      if (puVar1 != &DAT_0034a938) {
        LOCK();
        piVar2 = (int *)(piVar6[1] + -4);
        iVar3 = *piVar2;
        *piVar2 = *piVar2 + -1;
        UNLOCK();
        if (iVar3 < 1) {
          FUN_002a3b30(puVar1,local_1d);
        }
      }
      puVar1 = (undefined4 *)(*piVar6 + -0xc);
      if (puVar1 != &DAT_0034a938) {
        LOCK();
        piVar6 = (int *)(*piVar6 + -4);
        iVar3 = *piVar6;
        *piVar6 = *piVar6 + -1;
        UNLOCK();
        if (iVar3 < 1) {
          FUN_002a3b30(puVar1,local_1d);
        }
      }
      piVar6 = piVar4 + 8;
      if (piVar5 == piVar6) goto LAB_000ba4d4;
    }
    do {
      puVar1 = (undefined4 *)(piVar6[2] + -0xc);
      if (puVar1 != &DAT_0034a938) {
        LOCK();
        piVar4 = (int *)(piVar6[2] + -4);
        iVar3 = *piVar4;
        *piVar4 = *piVar4 + -1;
        UNLOCK();
        if (iVar3 < 1) {
          FUN_002a3b30(puVar1,local_1d);
        }
      }
      puVar1 = (undefined4 *)(piVar6[1] + -0xc);
      if (puVar1 != &DAT_0034a938) {
        LOCK();
        piVar4 = (int *)(piVar6[1] + -4);
        iVar3 = *piVar4;
        *piVar4 = *piVar4 + -1;
        UNLOCK();
        if (iVar3 < 1) {
          FUN_002a3b30(puVar1,local_1d);
        }
      }
      puVar1 = (undefined4 *)(*piVar6 + -0xc);
      if (puVar1 != &DAT_0034a938) {
        LOCK();
        piVar4 = (int *)(*piVar6 + -4);
        iVar3 = *piVar4;
        *piVar4 = *piVar4 + -1;
        UNLOCK();
        if (iVar3 < 1) {
          FUN_002a3b30(puVar1,local_1d);
        }
      }
      puVar1 = (undefined4 *)(piVar6[6] + -0xc);
      if (puVar1 != &DAT_0034a938) {
        LOCK();
        piVar4 = (int *)(piVar6[6] + -4);
        iVar3 = *piVar4;
        *piVar4 = *piVar4 + -1;
        UNLOCK();
        if (iVar3 < 1) {
          FUN_002a3b30(puVar1,local_1d);
        }
      }
      puVar1 = (undefined4 *)(piVar6[5] + -0xc);
      if (puVar1 != &DAT_0034a938) {
        LOCK();
        piVar4 = (int *)(piVar6[5] + -4);
        iVar3 = *piVar4;
        *piVar4 = *piVar4 + -1;
        UNLOCK();
        if (iVar3 < 1) {
          FUN_002a3b30(puVar1,local_1d);
        }
      }
      puVar1 = (undefined4 *)(piVar6[4] + -0xc);
      if (puVar1 != &DAT_0034a938) {
        LOCK();
        piVar4 = (int *)(piVar6[4] + -4);
        iVar3 = *piVar4;
        *piVar4 = *piVar4 + -1;
        UNLOCK();
        if (iVar3 < 1) {
          FUN_002a3b30(puVar1,local_1d);
        }
      }
      piVar6 = piVar6 + 8;
    } while (piVar5 != piVar6);
  }
LAB_000ba4d4:
  piVar5 = *(int **)this;
LAB_000ba4da:
  if (piVar5 != (int *)0x0) {
    operator_delete(piVar5);
  }
  return;
}



/* 0x000aa700 StoreData::~StoreData */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* StoreData::~StoreData() */

void __thiscall StoreData::~StoreData(StoreData *this)

{
  StoreItem *this_00;
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  StoreItem *pSVar4;
  int *piVar5;
  StoreItem *this_01;
  int *piVar6;
  int *piVar7;
  uint uVar8;
  int *local_3c;
  int *local_34;
  undefined1 local_1d [9];
  undefined4 uStack_14;
  
  uStack_14 = 0xba709;
  piVar5 = *(int **)(this + 0x14);
  local_3c = *(int **)(this + 0x10);
  if (piVar5 != local_3c) {
    local_34 = local_3c + 6;
    do {
      pSVar4 = (StoreItem *)*local_34;
      this_00 = (StoreItem *)local_34[-1];
      if (pSVar4 != this_00) {
        uVar8 = (uint)(pSVar4 + (-0x40 - (int)this_00)) >> 6 & 7;
                    /* try { // try from 000ba761 to 000ba84b has its CatchHandler @ 000baab6 */
        StoreItem::~StoreItem(this_00);
        this_01 = this_00 + 0x40;
        if (pSVar4 != this_01) {
          if (uVar8 != 0) {
            if (uVar8 != 1) {
              if (uVar8 != 2) {
                if (uVar8 != 3) {
                  if (uVar8 != 4) {
                    if (uVar8 != 5) {
                      if (uVar8 != 6) {
                        StoreItem::~StoreItem(this_01);
                        this_01 = this_00 + 0x80;
                      }
                      StoreItem::~StoreItem(this_01);
                      this_01 = this_01 + 0x40;
                    }
                    StoreItem::~StoreItem(this_01);
                    this_01 = this_01 + 0x40;
                  }
                  StoreItem::~StoreItem(this_01);
                  this_01 = this_01 + 0x40;
                }
                StoreItem::~StoreItem(this_01);
                this_01 = this_01 + 0x40;
              }
              StoreItem::~StoreItem(this_01);
              this_01 = this_01 + 0x40;
            }
            StoreItem::~StoreItem(this_01);
            this_01 = this_01 + 0x40;
            if (pSVar4 == this_01) goto LAB_000ba856;
          }
          do {
            StoreItem::~StoreItem(this_01);
            StoreItem::~StoreItem(this_01 + 0x40);
            StoreItem::~StoreItem(this_01 + 0x80);
            StoreItem::~StoreItem(this_01 + 0xc0);
            StoreItem::~StoreItem(this_01 + 0x100);
            StoreItem::~StoreItem(this_01 + 0x140);
            StoreItem::~StoreItem(this_01 + 0x180);
            StoreItem::~StoreItem(this_01 + 0x1c0);
            this_01 = this_01 + 0x200;
          } while (pSVar4 != this_01);
        }
LAB_000ba856:
        pSVar4 = (StoreItem *)local_3c[5];
      }
      if (pSVar4 != (StoreItem *)0x0) {
        operator_delete(pSVar4);
      }
      puVar3 = (undefined4 *)(local_3c[4] + -0xc);
      if (puVar3 != &DAT_0034a938) {
        LOCK();
        piVar1 = (int *)(local_3c[4] + -4);
        iVar2 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar2 < 1) {
          FUN_002a3b30(puVar3,local_1d);
        }
      }
      puVar3 = (undefined4 *)(local_3c[3] + -0xc);
      if (puVar3 != &DAT_0034a938) {
        LOCK();
        piVar1 = (int *)(local_3c[3] + -4);
        iVar2 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar2 < 1) {
          FUN_002a3b30(puVar3,local_1d);
        }
      }
      puVar3 = (undefined4 *)(local_3c[2] + -0xc);
      if (puVar3 != &DAT_0034a938) {
        LOCK();
        piVar1 = (int *)(local_3c[2] + -4);
        iVar2 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar2 < 1) {
          FUN_002a3b30(puVar3,local_1d);
        }
      }
      puVar3 = (undefined4 *)(local_3c[1] + -0xc);
      if (puVar3 != &DAT_0034a938) {
        LOCK();
        piVar1 = (int *)(local_3c[1] + -4);
        iVar2 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar2 < 1) {
          FUN_002a3b30(puVar3,local_1d);
        }
      }
      puVar3 = (undefined4 *)(*local_3c + -0xc);
      if (puVar3 != &DAT_0034a938) {
        LOCK();
        piVar1 = (int *)(*local_3c + -4);
        iVar2 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar2 < 1) {
          FUN_002a3b30(puVar3,local_1d);
        }
      }
      local_3c = local_3c + 8;
      local_34 = local_34 + 8;
    } while (piVar5 != local_3c);
    piVar5 = *(int **)(this + 0x10);
  }
  if (piVar5 != (int *)0x0) {
    operator_delete(piVar5);
  }
  piVar1 = *(int **)(this + 8);
  piVar5 = *(int **)(this + 4);
  if (piVar1 != piVar5) {
    puVar3 = (undefined4 *)(piVar5[2] + -0xc);
    if (puVar3 != &DAT_0034a938) {
      LOCK();
      piVar7 = (int *)(piVar5[2] + -4);
      iVar2 = *piVar7;
      *piVar7 = *piVar7 + -1;
      UNLOCK();
      if (iVar2 < 1) {
        FUN_002a3b30(puVar3,local_1d);
      }
    }
    puVar3 = (undefined4 *)(piVar5[1] + -0xc);
    if (puVar3 != &DAT_0034a938) {
      LOCK();
      piVar7 = (int *)(piVar5[1] + -4);
      iVar2 = *piVar7;
      *piVar7 = *piVar7 + -1;
      UNLOCK();
      if (iVar2 < 1) {
        FUN_002a3b30(puVar3,local_1d);
      }
    }
    puVar3 = (undefined4 *)(*piVar5 + -0xc);
    if (puVar3 != &DAT_0034a938) {
      LOCK();
      piVar7 = (int *)(*piVar5 + -4);
      iVar2 = *piVar7;
      *piVar7 = *piVar7 + -1;
      UNLOCK();
      if (iVar2 < 1) {
        FUN_002a3b30(puVar3,local_1d);
      }
    }
    piVar7 = piVar5 + 4;
    if (piVar1 != piVar7) {
      piVar6 = piVar7;
      if (((uint)((int)piVar1 + (-0x10 - (int)piVar5)) >> 4 & 1) == 0) goto LAB_000ba9b8;
      puVar3 = (undefined4 *)(piVar7[2] + -0xc);
      if (puVar3 != &DAT_0034a938) {
        LOCK();
        piVar5 = (int *)(piVar7[2] + -4);
        iVar2 = *piVar5;
        *piVar5 = *piVar5 + -1;
        UNLOCK();
        if (iVar2 < 1) {
          FUN_002a3b30(puVar3,local_1d);
        }
      }
      iVar2 = piVar7[1];
      puVar3 = (undefined4 *)(iVar2 + -0xc);
      if (puVar3 == &DAT_0034a938) goto LAB_000baa19;
      do {
        LOCK();
        piVar5 = (int *)(iVar2 + -4);
        iVar2 = *piVar5;
        *piVar5 = *piVar5 + -1;
        UNLOCK();
        if (iVar2 < 1) {
          FUN_002a3b30(puVar3,local_1d);
        }
LAB_000baa19:
        do {
          puVar3 = (undefined4 *)(*piVar7 + -0xc);
          if (puVar3 != &DAT_0034a938) {
            LOCK();
            piVar5 = (int *)(*piVar7 + -4);
            iVar2 = *piVar5;
            *piVar5 = *piVar5 + -1;
            UNLOCK();
            if (iVar2 < 1) {
              FUN_002a3b30(puVar3,local_1d);
            }
          }
          piVar6 = piVar7 + 4;
          if (piVar1 == piVar6) goto LAB_000baa33;
LAB_000ba9b8:
          puVar3 = (undefined4 *)(piVar6[2] + -0xc);
          if (puVar3 != &DAT_0034a938) {
            LOCK();
            piVar5 = (int *)(piVar6[2] + -4);
            iVar2 = *piVar5;
            *piVar5 = *piVar5 + -1;
            UNLOCK();
            if (iVar2 < 1) {
              FUN_002a3b30(puVar3,local_1d);
            }
          }
          puVar3 = (undefined4 *)(piVar6[1] + -0xc);
          if (puVar3 != &DAT_0034a938) {
            LOCK();
            piVar5 = (int *)(piVar6[1] + -4);
            iVar2 = *piVar5;
            *piVar5 = *piVar5 + -1;
            UNLOCK();
            if (iVar2 < 1) {
              FUN_002a3b30(puVar3,local_1d);
            }
          }
          puVar3 = (undefined4 *)(*piVar6 + -0xc);
          if (puVar3 != &DAT_0034a938) {
            LOCK();
            piVar5 = (int *)(*piVar6 + -4);
            iVar2 = *piVar5;
            *piVar5 = *piVar5 + -1;
            UNLOCK();
            if (iVar2 < 1) {
              FUN_002a3b30(puVar3,local_1d);
            }
          }
          piVar7 = piVar6 + 4;
          puVar3 = (undefined4 *)(piVar6[6] + -0xc);
          if (puVar3 != &DAT_0034a938) {
            LOCK();
            piVar5 = (int *)(piVar6[6] + -4);
            iVar2 = *piVar5;
            *piVar5 = *piVar5 + -1;
            UNLOCK();
            if (iVar2 < 1) {
              FUN_002a3b30(puVar3,local_1d);
            }
          }
          iVar2 = piVar6[5];
          puVar3 = (undefined4 *)(iVar2 + -0xc);
        } while (puVar3 == &DAT_0034a938);
      } while( true );
    }
LAB_000baa33:
    piVar1 = *(int **)(this + 4);
  }
  if (piVar1 != (int *)0x0) {
    operator_delete(piVar1);
  }
  puVar3 = (undefined4 *)(*(int *)this + -0xc);
  if (puVar3 != &DAT_0034a938) {
    LOCK();
    piVar5 = (int *)(*(int *)this + -4);
    iVar2 = *piVar5;
    *piVar5 = *piVar5 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      FUN_002a3b30(puVar3,local_1d);
    }
  }
  return;
}



/* 0x000aadb0 store::StoreBase::~StoreBase */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* store::StoreBase::~StoreBase() */

void __thiscall store::StoreBase::~StoreBase(StoreBase *this)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  StoreData *this_00;
  int *piVar4;
  StoreBase *pSVar5;
  int iVar6;
  void *pvVar7;
  StoreBase *pSVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  StoreBase *pSVar12;
  undefined1 local_1d [9];
  undefined4 uStack_14;
  
  uStack_14 = 0xbadb9;
  this_00 = *(StoreData **)(this + 4);
  *(undefined ***)this = &PTR__StoreBase_0033cf28;
  if (this_00 != (StoreData *)0x0) {
                    /* try { // try from 000baddf to 000bade3 has its CatchHandler @ 000baf76 */
    StoreItem::~StoreItem((StoreItem *)(this_00 + 0x1c));
                    /* try { // try from 000bade7 to 000badeb has its CatchHandler @ 000baff6 */
    StoreData::~StoreData(this_00);
    operator_delete(this_00);
  }
  *(undefined ***)(this + 0xc) = &PTR__MsgListener_0033cd28;
  pSVar12 = *(StoreBase **)(this + 0x10);
  pSVar8 = this + 0x10;
  if (pSVar12 != pSVar8) {
    do {
      while (iVar3 = *(int *)(pSVar12 + 0x10), *(int *)(iVar3 + 0x2c) != 0) {
        *(undefined1 *)(*(int *)(pSVar12 + 8) + 0x1c) = 1;
                    /* try { // try from 000bae31 to 000bae35 has its CatchHandler @ 000bafd3 */
        pvVar7 = operator_new(0x10);
        if (pvVar7 != (void *)0xfffffff8) {
          iVar1 = *(int *)(pSVar12 + 0xc);
          *(int *)((int)pvVar7 + 8) = *(int *)(pSVar12 + 8);
          *(int *)((int)pvVar7 + 0xc) = iVar1;
        }
        FUN_0026a6c0(pvVar7,iVar3 + 0x24);
LAB_000bae53:
        pSVar12 = *(StoreBase **)pSVar12;
        if (pSVar12 == pSVar8) goto LAB_000baf20;
      }
      iVar1 = iVar3 + 0x10;
      if (*(int *)(iVar3 + 0x14) == 0) goto LAB_000bae53;
      iVar6 = *(int *)(iVar3 + 0x14);
      iVar10 = iVar1;
      do {
        while (iVar11 = iVar6, *(int *)(pSVar12 + 0xc) <= *(int *)(iVar11 + 0x10)) {
          iVar6 = *(int *)(iVar11 + 8);
          iVar10 = iVar11;
          if (*(int *)(iVar11 + 8) == 0) goto LAB_000bae95;
        }
        piVar9 = (int *)(iVar11 + 0xc);
        iVar6 = *piVar9;
        iVar11 = iVar10;
      } while (*piVar9 != 0);
LAB_000bae95:
      if ((iVar1 == iVar11) || (*(int *)(pSVar12 + 0xc) < *(int *)(iVar11 + 0x10)))
      goto LAB_000bae53;
      pvVar7 = *(void **)(pSVar12 + 8);
      FUN_0026a6e0(pvVar7);
      operator_delete(pvVar7);
      if (*(int *)(iVar11 + 0x14) != iVar11 + 0x14) goto LAB_000bae53;
      pvVar7 = (void *)FUN_0026a230(iVar11,iVar1);
      if (*(int **)((int)pvVar7 + 0x14) != (int *)((int)pvVar7 + 0x14)) {
        piVar9 = *(int **)((int)pvVar7 + 0x14);
        while( true ) {
          piVar4 = (int *)*piVar9;
          operator_delete(piVar9);
          if (piVar4 == (int *)((int)pvVar7 + 0x14)) break;
          piVar9 = piVar4;
        }
      }
      operator_delete(pvVar7);
      pSVar12 = *(StoreBase **)pSVar12;
      *(int *)(iVar3 + 0x20) = *(int *)(iVar3 + 0x20) + -1;
    } while (pSVar12 != pSVar8);
LAB_000baf20:
    pSVar12 = *(StoreBase **)(this + 0x10);
    if (pSVar12 != pSVar8) {
      while( true ) {
        pSVar5 = *(StoreBase **)pSVar12;
        operator_delete(pSVar12);
        if (pSVar5 == pSVar8) break;
        pSVar12 = pSVar5;
      }
    }
  }
  MsgListener::_ListenerTotalCount = MsgListener::_ListenerTotalCount + -1;
  *(StoreBase **)(this + 0x10) = pSVar8;
  *(StoreBase **)(this + 0x14) = pSVar8;
  puVar2 = (undefined4 *)(*(int *)(this + 8) + -0xc);
  if (puVar2 != &DAT_0034a938) {
    LOCK();
    piVar9 = (int *)(*(int *)(this + 8) + -4);
    iVar3 = *piVar9;
    *piVar9 = *piVar9 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      FUN_002a3b30(puVar2,local_1d);
    }
  }
  return;
}



/* 0x000ab000 store::StoreBase::~StoreBase */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* store::StoreBase::~StoreBase() */

void __thiscall store::StoreBase::~StoreBase(StoreBase *this)

{
  ~StoreBase(this);
  operator_delete(this);
  return;
}



/* 0x000ab030 store::StoreBase::CreateInventory */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* store::StoreBase::CreateInventory() */

void __thiscall store::StoreBase::CreateInventory(StoreBase *this)

{
  StoreData *this_00;
  StoreInventory *this_01;
  
  this_00 = *(StoreData **)(this + 4);
  if (this_00 != (StoreData *)0x0) {
                    /* try { // try from 000bb053 to 000bb057 has its CatchHandler @ 000bb08d */
    StoreItem::~StoreItem((StoreItem *)(this_00 + 0x1c));
    StoreData::~StoreData(this_00);
    operator_delete(this_00);
  }
  this_01 = operator_new(0x5c);
                    /* try { // try from 000bb079 to 000bb07d has its CatchHandler @ 000bb09f */
  StoreInventory::StoreInventory(this_01);
  *(StoreInventory **)(this + 4) = this_01;
  this[0x1c] = (StoreBase)0x1;
  return;
}



/* 0x000ab0c0 store::StoreBase::CreateInventory */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* store::StoreBase::CreateInventory(std::string const&) */

void __thiscall store::StoreBase::CreateInventory(StoreBase *this,string *param_1)

{
  StoreData *this_00;
  StoreInventory *this_01;
  
  this_00 = *(StoreData **)(this + 4);
  if (this_00 != (StoreData *)0x0) {
                    /* try { // try from 000bb0e3 to 000bb0e7 has its CatchHandler @ 000bb125 */
    StoreItem::~StoreItem((StoreItem *)(this_00 + 0x1c));
    StoreData::~StoreData(this_00);
    operator_delete(this_00);
  }
  this_01 = operator_new(0x5c);
                    /* try { // try from 000bb111 to 000bb115 has its CatchHandler @ 000bb137 */
  StoreInventory::StoreInventory(this_01,param_1);
  *(StoreInventory **)(this + 4) = this_01;
  this[0x1d] = (StoreBase)0x1;
  return;
}



/* 0x000ab150 std::vector<std::string,std::allocator<std::string>>::_M_insert_aux */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* std::vector<std::string, std::allocator<std::string >
   >::_M_insert_aux(__gnu_cxx::__normal_iterator<std::string*, std::vector<std::string,
   std::allocator<std::string > > >, std::string const&) */

void __thiscall
std::vector<std::string,std::allocator<std::string>>::_M_insert_aux
          (vector<std::string,std::allocator<std::string>> *this,int *param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  void *pvVar8;
  int iVar9;
  int *local_40;
  void *local_3c;
  uint local_34;
  undefined1 local_21;
  int local_20 [3];
  undefined4 uStack_14;
  
  uStack_14 = 0xbb159;
  iVar5 = *(int *)(this + 4);
  if (iVar5 != *(int *)(this + 8)) {
    iVar3 = 0;
    if (iVar5 != 0) {
      FUN_002a50f0(iVar5,iVar5 + -4);
      iVar3 = *(int *)(this + 4);
    }
    *(int *)(this + 4) = iVar3 + 4;
    FUN_002a50f0(local_20,param_3);
    iVar5 = *(int *)(this + 4);
    iVar3 = (iVar5 + -8) - (int)param_2 >> 2;
    if (0 < iVar3) {
      iVar9 = iVar5 + -8;
      uVar4 = iVar3 - 1U & 7;
                    /* try { // try from 000bb1e5 to 000bb36b has its CatchHandler @ 000bbaff */
      FUN_002a5160(iVar9,iVar5 + -0xc);
      iVar7 = iVar3 + -1;
      if (iVar7 != 0) {
        if (uVar4 != 0) {
          if (uVar4 != 1) {
            if (uVar4 != 2) {
              if (uVar4 != 3) {
                if (uVar4 != 4) {
                  if (uVar4 != 5) {
                    if (uVar4 != 6) {
                      iVar9 = iVar5 + -0xc;
                      FUN_002a5160(iVar9,iVar5 + -0x10);
                      iVar7 = iVar3 + -2;
                    }
                    iVar5 = iVar9 + -8;
                    iVar9 = iVar9 + -4;
                    FUN_002a5160(iVar9,iVar5);
                    iVar7 = iVar7 + -1;
                  }
                  iVar5 = iVar9 + -8;
                  iVar9 = iVar9 + -4;
                  FUN_002a5160(iVar9,iVar5);
                  iVar7 = iVar7 + -1;
                }
                iVar5 = iVar9 + -8;
                iVar9 = iVar9 + -4;
                FUN_002a5160(iVar9,iVar5);
                iVar7 = iVar7 + -1;
              }
              iVar5 = iVar9 + -8;
              iVar9 = iVar9 + -4;
              FUN_002a5160(iVar9,iVar5);
              iVar7 = iVar7 + -1;
            }
            iVar5 = iVar9 + -8;
            iVar9 = iVar9 + -4;
            FUN_002a5160(iVar9,iVar5);
            iVar7 = iVar7 + -1;
          }
          iVar5 = iVar9 + -8;
          iVar9 = iVar9 + -4;
          FUN_002a5160(iVar9,iVar5);
          iVar7 = iVar7 + -1;
          if (iVar7 == 0) goto LAB_000bb358;
        }
        do {
          FUN_002a5160(iVar9 + -4,iVar9 + -8);
          FUN_002a5160(iVar9 + -8,iVar9 + -0xc);
          FUN_002a5160(iVar9 + -0xc,iVar9 + -0x10);
          FUN_002a5160(iVar9 + -0x10,iVar9 + -0x14);
          FUN_002a5160(iVar9 + -0x14,iVar9 + -0x18);
          FUN_002a5160(iVar9 + -0x18,iVar9 + -0x1c);
          FUN_002a5160(iVar9 + -0x1c,iVar9 + -0x20);
          iVar5 = iVar9 + -0x24;
          iVar9 = iVar9 + -0x20;
          FUN_002a5160(iVar9,iVar5);
          iVar7 = iVar7 + -8;
        } while (iVar7 != 0);
      }
    }
LAB_000bb358:
    FUN_002a5160(param_2,local_20);
    if ((undefined4 *)(local_20[0] + -0xc) == &DAT_0034a938) {
      return;
    }
    LOCK();
    piVar2 = (int *)(local_20[0] + -4);
    iVar5 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (iVar5 < 1) {
      FUN_002a3b30((undefined4 *)(local_20[0] + -0xc),&local_21);
      return;
    }
    return;
  }
  iVar3 = *(int *)this;
  uVar4 = iVar5 - iVar3 >> 2;
  if (uVar4 == 0) {
    local_34 = 1;
    iVar5 = (int)param_2 - iVar3 >> 2;
LAB_000bb3a7:
    uVar4 = local_34 * 4;
LAB_000bb3c0:
    local_3c = operator_new(uVar4);
  }
  else {
    local_34 = uVar4 * 2;
    iVar5 = (int)param_2 - iVar3 >> 2;
    if ((local_34 < uVar4) || (0x3fffffff < local_34)) {
      local_34 = 0x3fffffff;
      uVar4 = 0xfffffffc;
      goto LAB_000bb3c0;
    }
    if (local_34 != 0) goto LAB_000bb3a7;
    local_34 = 0;
    local_3c = (void *)0x0;
  }
  pvVar8 = (void *)((int)local_3c + iVar5 * 4);
  if (pvVar8 != (void *)0x0) {
                    /* try { // try from 000bb3ea to 000bb3ee has its CatchHandler @ 000bbf2b */
    FUN_002a50f0(pvVar8,param_3);
  }
  piVar2 = *(int **)this;
  pvVar8 = local_3c;
  if (param_2 != piVar2) {
    uVar4 = (uint)((int)param_2 + (-4 - (int)piVar2)) >> 2 & 7;
    if (local_3c != (void *)0x0) {
                    /* try { // try from 000bb425 to 000bb5bd has its CatchHandler @ 000bbd04 */
      FUN_002a50f0(local_3c,piVar2);
    }
    piVar6 = piVar2 + 1;
    pvVar8 = (void *)((int)local_3c + 4);
    if (param_2 != piVar6) {
      if (uVar4 != 0) {
        if (uVar4 != 1) {
          if (uVar4 != 2) {
            if (uVar4 != 3) {
              if (uVar4 != 4) {
                if (uVar4 != 5) {
                  if (uVar4 != 6) {
                    if (pvVar8 != (void *)0x0) {
                      FUN_002a50f0(pvVar8,piVar6);
                    }
                    piVar6 = piVar2 + 2;
                    pvVar8 = (void *)((int)local_3c + 8);
                  }
                  if (pvVar8 != (void *)0x0) {
                    FUN_002a50f0(pvVar8,piVar6);
                  }
                  piVar6 = piVar6 + 1;
                  pvVar8 = (void *)((int)pvVar8 + 4);
                }
                if (pvVar8 != (void *)0x0) {
                  FUN_002a50f0(pvVar8,piVar6);
                }
                piVar6 = piVar6 + 1;
                pvVar8 = (void *)((int)pvVar8 + 4);
              }
              if (pvVar8 != (void *)0x0) {
                FUN_002a50f0(pvVar8,piVar6);
              }
              piVar6 = piVar6 + 1;
              pvVar8 = (void *)((int)pvVar8 + 4);
            }
            if (pvVar8 != (void *)0x0) {
              FUN_002a50f0(pvVar8,piVar6);
            }
            piVar6 = piVar6 + 1;
            pvVar8 = (void *)((int)pvVar8 + 4);
          }
          if (pvVar8 != (void *)0x0) {
            FUN_002a50f0(pvVar8,piVar6);
          }
          piVar6 = piVar6 + 1;
          pvVar8 = (void *)((int)pvVar8 + 4);
        }
        if (pvVar8 != (void *)0x0) {
          FUN_002a50f0(pvVar8,piVar6);
        }
        piVar6 = piVar6 + 1;
        pvVar8 = (void *)((int)pvVar8 + 4);
        if (param_2 == piVar6) goto LAB_000bb5ce;
      }
      do {
        if (pvVar8 != (void *)0x0) {
          FUN_002a50f0(pvVar8,piVar6);
        }
        if ((int)pvVar8 + 4 != 0) {
          FUN_002a50f0((int)pvVar8 + 4,piVar6 + 1);
        }
        if ((int)pvVar8 + 8 != 0) {
          FUN_002a50f0((int)pvVar8 + 8,piVar6 + 2);
        }
        if ((int)pvVar8 + 0xc != 0) {
          FUN_002a50f0((int)pvVar8 + 0xc,piVar6 + 3);
        }
        if ((int)pvVar8 + 0x10 != 0) {
          FUN_002a50f0((int)pvVar8 + 0x10,piVar6 + 4);
        }
        if ((int)pvVar8 + 0x14 != 0) {
          FUN_002a50f0((int)pvVar8 + 0x14,piVar6 + 5);
        }
        if ((int)pvVar8 + 0x18 != 0) {
          FUN_002a50f0((int)pvVar8 + 0x18,piVar6 + 6);
        }
        if ((int)pvVar8 + 0x1c != 0) {
          FUN_002a50f0((int)pvVar8 + 0x1c,piVar6 + 7);
        }
        piVar6 = piVar6 + 8;
        pvVar8 = (void *)((int)pvVar8 + 0x20);
      } while (param_2 != piVar6);
    }
  }
LAB_000bb5ce:
  iVar5 = (int)pvVar8 + 4;
  piVar2 = *(int **)(this + 4);
  if (param_2 == piVar2) {
    local_40 = param_2;
  }
  else {
    uVar4 = (uint)((int)piVar2 + (-4 - (int)param_2)) >> 2 & 7;
    if (iVar5 != 0) {
                    /* try { // try from 000bb60e to 000bb7a1 has its CatchHandler @ 000bbb20 */
      FUN_002a50f0(iVar5,param_2);
    }
    piVar6 = param_2 + 1;
    iVar5 = (int)pvVar8 + 8;
    if (piVar2 != piVar6) {
      if (uVar4 != 0) {
        if (uVar4 != 1) {
          if (uVar4 != 2) {
            if (uVar4 != 3) {
              if (uVar4 != 4) {
                if (uVar4 != 5) {
                  if (uVar4 != 6) {
                    if (iVar5 != 0) {
                      FUN_002a50f0(iVar5,piVar6);
                    }
                    iVar5 = (int)pvVar8 + 0xc;
                    piVar6 = param_2 + 2;
                  }
                  if (iVar5 != 0) {
                    FUN_002a50f0(iVar5,piVar6);
                  }
                  iVar5 = iVar5 + 4;
                  piVar6 = piVar6 + 1;
                }
                if (iVar5 != 0) {
                  FUN_002a50f0(iVar5,piVar6);
                }
                iVar5 = iVar5 + 4;
                piVar6 = piVar6 + 1;
              }
              if (iVar5 != 0) {
                FUN_002a50f0(iVar5,piVar6);
              }
              iVar5 = iVar5 + 4;
              piVar6 = piVar6 + 1;
            }
            if (iVar5 != 0) {
              FUN_002a50f0(iVar5,piVar6);
            }
            iVar5 = iVar5 + 4;
            piVar6 = piVar6 + 1;
          }
          if (iVar5 != 0) {
            FUN_002a50f0(iVar5,piVar6);
          }
          iVar5 = iVar5 + 4;
          piVar6 = piVar6 + 1;
        }
        if (iVar5 != 0) {
          FUN_002a50f0(iVar5,piVar6);
        }
        piVar6 = piVar6 + 1;
        iVar5 = iVar5 + 4;
        if (piVar2 == piVar6) goto LAB_000bb7b2;
      }
      do {
        if (iVar5 != 0) {
          FUN_002a50f0(iVar5,piVar6);
        }
        if (iVar5 + 4 != 0) {
          FUN_002a50f0(iVar5 + 4,piVar6 + 1);
        }
        if (iVar5 + 8 != 0) {
          FUN_002a50f0(iVar5 + 8,piVar6 + 2);
        }
        if (iVar5 + 0xc != 0) {
          FUN_002a50f0(iVar5 + 0xc,piVar6 + 3);
        }
        if (iVar5 + 0x10 != 0) {
          FUN_002a50f0(iVar5 + 0x10,piVar6 + 4);
        }
        if (iVar5 + 0x14 != 0) {
          FUN_002a50f0(iVar5 + 0x14,piVar6 + 5);
        }
        if (iVar5 + 0x18 != 0) {
          FUN_002a50f0(iVar5 + 0x18,piVar6 + 6);
        }
        if (iVar5 + 0x1c != 0) {
          FUN_002a50f0(iVar5 + 0x1c,piVar6 + 7);
        }
        piVar6 = piVar6 + 8;
        iVar5 = iVar5 + 0x20;
      } while (piVar2 != piVar6);
    }
LAB_000bb7b2:
    local_40 = *(int **)(this + 4);
  }
  piVar2 = *(int **)this;
  if (piVar2 == local_40) goto LAB_000bb968;
  puVar1 = (undefined4 *)(*piVar2 + -0xc);
  uVar4 = (uint)((int)local_40 + (-4 - (int)piVar2)) >> 2 & 7;
  if (puVar1 != &DAT_0034a938) {
    LOCK();
    piVar6 = (int *)(*piVar2 + -4);
    iVar3 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      FUN_002a3b30(puVar1,local_20);
    }
  }
  piVar6 = piVar2 + 1;
  if (piVar6 != local_40) {
    if (uVar4 != 0) {
      if (uVar4 != 1) {
        if (uVar4 != 2) {
          if (uVar4 != 3) {
            if (uVar4 != 4) {
              if (uVar4 != 5) {
                if (uVar4 != 6) {
                  puVar1 = (undefined4 *)(*piVar6 + -0xc);
                  if (puVar1 != &DAT_0034a938) {
                    LOCK();
                    piVar6 = (int *)(*piVar6 + -4);
                    iVar3 = *piVar6;
                    *piVar6 = *piVar6 + -1;
                    UNLOCK();
                    if (iVar3 < 1) {
                      FUN_002a3b30(puVar1,local_20);
                    }
                  }
                  piVar6 = piVar2 + 2;
                }
                puVar1 = (undefined4 *)(*piVar6 + -0xc);
                if (puVar1 != &DAT_0034a938) {
                  LOCK();
                  piVar2 = (int *)(*piVar6 + -4);
                  iVar3 = *piVar2;
                  *piVar2 = *piVar2 + -1;
                  UNLOCK();
                  if (iVar3 < 1) {
                    FUN_002a3b30(puVar1,local_20);
                  }
                }
                piVar6 = piVar6 + 1;
              }
              puVar1 = (undefined4 *)(*piVar6 + -0xc);
              if (puVar1 != &DAT_0034a938) {
                LOCK();
                piVar2 = (int *)(*piVar6 + -4);
                iVar3 = *piVar2;
                *piVar2 = *piVar2 + -1;
                UNLOCK();
                if (iVar3 < 1) {
                  FUN_002a3b30(puVar1,local_20);
                }
              }
              piVar6 = piVar6 + 1;
            }
            puVar1 = (undefined4 *)(*piVar6 + -0xc);
            if (puVar1 != &DAT_0034a938) {
              LOCK();
              piVar2 = (int *)(*piVar6 + -4);
              iVar3 = *piVar2;
              *piVar2 = *piVar2 + -1;
              UNLOCK();
              if (iVar3 < 1) {
                FUN_002a3b30(puVar1,local_20);
              }
            }
            piVar6 = piVar6 + 1;
          }
          puVar1 = (undefined4 *)(*piVar6 + -0xc);
          if (puVar1 != &DAT_0034a938) {
            LOCK();
            piVar2 = (int *)(*piVar6 + -4);
            iVar3 = *piVar2;
            *piVar2 = *piVar2 + -1;
            UNLOCK();
            if (iVar3 < 1) {
              FUN_002a3b30(puVar1,local_20);
            }
          }
          piVar6 = piVar6 + 1;
        }
        puVar1 = (undefined4 *)(*piVar6 + -0xc);
        if (puVar1 != &DAT_0034a938) {
          LOCK();
          piVar2 = (int *)(*piVar6 + -4);
          iVar3 = *piVar2;
          *piVar2 = *piVar2 + -1;
          UNLOCK();
          if (iVar3 < 1) {
            FUN_002a3b30(puVar1,local_20);
          }
        }
        piVar6 = piVar6 + 1;
      }
      puVar1 = (undefined4 *)(*piVar6 + -0xc);
      if (puVar1 != &DAT_0034a938) {
        LOCK();
        piVar2 = (int *)(*piVar6 + -4);
        iVar3 = *piVar2;
        *piVar2 = *piVar2 + -1;
        UNLOCK();
        if (iVar3 < 1) {
          FUN_002a3b30(puVar1,local_20);
        }
      }
      piVar6 = piVar6 + 1;
      if (piVar6 == local_40) goto LAB_000bb962;
    }
    do {
      puVar1 = (undefined4 *)(*piVar6 + -0xc);
      if (puVar1 != &DAT_0034a938) {
        LOCK();
        piVar2 = (int *)(*piVar6 + -4);
        iVar3 = *piVar2;
        *piVar2 = *piVar2 + -1;
        UNLOCK();
        if (iVar3 < 1) {
          FUN_002a3b30(puVar1,local_20);
        }
      }
      puVar1 = (undefined4 *)(piVar6[1] + -0xc);
      if (puVar1 != &DAT_0034a938) {
        LOCK();
        piVar2 = (int *)(piVar6[1] + -4);
        iVar3 = *piVar2;
        *piVar2 = *piVar2 + -1;
        UNLOCK();
        if (iVar3 < 1) {
          FUN_002a3b30(puVar1,local_20);
        }
      }
      puVar1 = (undefined4 *)(piVar6[2] + -0xc);
      if (puVar1 != &DAT_0034a938) {
        LOCK();
        piVar2 = (int *)(piVar6[2] + -4);
        iVar3 = *piVar2;
        *piVar2 = *piVar2 + -1;
        UNLOCK();
        if (iVar3 < 1) {
          FUN_002a3b30(puVar1,local_20);
        }
      }
      puVar1 = (undefined4 *)(piVar6[3] + -0xc);
      if (puVar1 != &DAT_0034a938) {
        LOCK();
        piVar2 = (int *)(piVar6[3] + -4);
        iVar3 = *piVar2;
        *piVar2 = *piVar2 + -1;
        UNLOCK();
        if (iVar3 < 1) {
          FUN_002a3b30(puVar1,local_20);
        }
      }
      puVar1 = (undefined4 *)(piVar6[4] + -0xc);
      if (puVar1 != &DAT_0034a938) {
        LOCK();
        piVar2 = (int *)(piVar6[4] + -4);
        iVar3 = *piVar2;
        *piVar2 = *piVar2 + -1;
        UNLOCK();
        if (iVar3 < 1) {
          FUN_002a3b30(puVar1,local_20);
        }
      }
      puVar1 = (undefined4 *)(piVar6[5] + -0xc);
      if (puVar1 != &DAT_0034a938) {
        LOCK();
        piVar2 = (int *)(piVar6[5] + -4);
        iVar3 = *piVar2;
        *piVar2 = *piVar2 + -1;
        UNLOCK();
        if (iVar3 < 1) {
          FUN_002a3b30(puVar1,local_20);
        }
      }
      puVar1 = (undefined4 *)(piVar6[6] + -0xc);
      if (puVar1 != &DAT_0034a938) {
        LOCK();
        piVar2 = (int *)(piVar6[6] + -4);
        iVar3 = *piVar2;
        *piVar2 = *piVar2 + -1;
        UNLOCK();
        if (iVar3 < 1) {
          FUN_002a3b30(puVar1,local_20);
        }
      }
      puVar1 = (undefined4 *)(piVar6[7] + -0xc);
      if (puVar1 != &DAT_0034a938) {
        LOCK();
        piVar2 = (int *)(piVar6[7] + -4);
        iVar3 = *piVar2;
        *piVar2 = *piVar2 + -1;
        UNLOCK();
        if (iVar3 < 1) {
          FUN_002a3b30(puVar1,local_20);
        }
      }
      piVar6 = piVar6 + 8;
    } while (piVar6 != local_40);
  }
LAB_000bb962:
  local_40 = *(int **)this;
LAB_000bb968:
  if (local_40 != (int *)0x0) {
    operator_delete(local_40);
  }
  *(int *)(this + 4) = iVar5;
  *(void **)this = local_3c;
  *(void **)(this + 8) = (void *)((int)local_3c + local_34 * 4);
  return;
}



/* 0x000ac250 initID<store::msg::MsgRestoreCurrency> */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<store::msg::MsgRestoreCurrency>() */

int initID<store::msg::MsgRestoreCurrency>(void)

{
  int *piVar1;
  undefined4 *puVar2;
  void *__dest;
  undefined4 *__src;
  int iVar4;
  int iVar3;
  char *pcVar5;
  int iVar6;
  void *__dest_00;
  char cVar7;
  uint uVar8;
  size_t sVar9;
  int iVar10;
  char *pcVar11;
  uint uVar12;
  uint local_240;
  undefined1 local_229;
  undefined1 *local_228;
  int local_224;
  char local_220 [512];
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0xbc259;
  local_20 = ___stack_chk_guard;
  if ((SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance == '\0') &&
     (iVar6 = __cxa_guard_acquire(&SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance),
     iVar6 != 0)) {
    SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance = 0;
    DAT_00344300 = 0;
    DAT_00344304 = 0;
    DAT_00344308 = (void *)0x0;
    DAT_0034430c = (undefined4 *)0x0;
    DAT_00344310 = (undefined4 *)0x0;
    __cxa_guard_release(&SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance);
    __cxa_atexit(MsgTypeRegistry::~MsgTypeRegistry,
                 &SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance,&PTR_LOOP_00344000);
  }
  local_228 = &DAT_0034a944;
  iVar6 = DAT_00344300 - SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance;
                    /* try { // try from 000bc2c2 to 000bc4f3 has its CatchHandler @ 000bc8f3 */
  FUN_002a4470(&local_228,&DAT_002ba850,0);
  cVar7 = '5';
  iVar10 = 1;
  do {
    if ((byte)(cVar7 - 0x30U) < 10) {
      iVar4 = 0;
      do {
        iVar3 = iVar4 + 1;
        local_220[iVar4] = cVar7;
        cVar7 = "N5store3msg18MsgRestoreCurrencyE"[iVar3 + iVar10];
        iVar4 = iVar3;
        local_240 = iVar10 + iVar3;
      } while ((byte)(cVar7 - 0x30U) < 10);
    }
    else {
      iVar3 = 0;
      local_240 = iVar10;
    }
    local_220[iVar3] = '\0';
    iVar10 = atoi(local_220);
    if (*(int *)(local_228 + -0xc) != 0) {
                    /* try { // try from 000bc607 to 000bc74b has its CatchHandler @ 000bc8f3 */
      FUN_002a4ca0(&local_228,&DAT_002babe6,2);
    }
    if (0 < iVar10) {
      pcVar5 = "N5store3msg18MsgRestoreCurrencyE" + iVar10 + local_240;
      cVar7 = "N5store3msg18MsgRestoreCurrencyE"[local_240];
      iVar3 = *(int *)(local_228 + -0xc);
      uVar8 = iVar3 + 1;
      if ((*(uint *)(local_228 + -8) < uVar8) || (0 < *(int *)(local_228 + -4))) {
        FUN_002a4a50(&local_228,uVar8);
        iVar3 = *(int *)(local_228 + -0xc);
      }
      local_228[iVar3] = cVar7;
      if (local_228 != &DAT_0034a944) {
        *(undefined4 *)(local_228 + -4) = 0;
        *(uint *)(local_228 + -0xc) = uVar8;
        local_228[uVar8] = 0;
      }
      pcVar11 = "N5store3msg18MsgRestoreCurrencyE" + local_240 + 1;
      if (pcVar11 != pcVar5) {
        if (((uint)(pcVar5 + ~(uint)("N5store3msg18MsgRestoreCurrencyE" + local_240)) & 1) != 0) {
          cVar7 = "N5store3msg18MsgRestoreCurrencyE"[local_240 + 1];
          iVar3 = *(int *)(local_228 + -0xc);
          uVar8 = iVar3 + 1;
          if ((*(uint *)(local_228 + -8) < uVar8) || (0 < *(int *)(local_228 + -4))) {
            FUN_002a4a50(&local_228,uVar8);
            iVar3 = *(int *)(local_228 + -0xc);
          }
          local_228[iVar3] = cVar7;
          if (local_228 != &DAT_0034a944) {
            *(undefined4 *)(local_228 + -4) = 0;
            *(uint *)(local_228 + -0xc) = uVar8;
            local_228[uVar8] = 0;
          }
          pcVar11 = "N5store3msg18MsgRestoreCurrencyE" + local_240 + 2;
          if (pcVar11 == pcVar5) goto LAB_000bc4c1;
        }
        do {
          cVar7 = *pcVar11;
          iVar3 = *(int *)(local_228 + -0xc);
          uVar8 = iVar3 + 1;
          if ((*(uint *)(local_228 + -8) < uVar8) || (0 < *(int *)(local_228 + -4))) {
            FUN_002a4a50(&local_228,uVar8);
            iVar3 = *(int *)(local_228 + -0xc);
          }
          local_228[iVar3] = cVar7;
          if (local_228 != &DAT_0034a944) {
            *(undefined4 *)(local_228 + -4) = 0;
            *(uint *)(local_228 + -0xc) = uVar8;
            local_228[uVar8] = 0;
          }
          cVar7 = pcVar11[1];
          iVar3 = *(int *)(local_228 + -0xc);
          uVar8 = iVar3 + 1;
          if ((*(uint *)(local_228 + -8) < uVar8) || (0 < *(int *)(local_228 + -4))) {
            FUN_002a4a50(&local_228,uVar8);
            iVar3 = *(int *)(local_228 + -0xc);
          }
          local_228[iVar3] = cVar7;
          if (local_228 != &DAT_0034a944) {
            *(undefined4 *)(local_228 + -4) = 0;
            *(uint *)(local_228 + -0xc) = uVar8;
            local_228[uVar8] = 0;
          }
          pcVar11 = pcVar11 + 2;
        } while (pcVar11 != pcVar5);
      }
    }
LAB_000bc4c1:
    iVar10 = local_240 + iVar10;
    cVar7 = "N5store3msg18MsgRestoreCurrencyE"[iVar10];
  } while ((cVar7 != 'E') && (cVar7 != '\0'));
  FUN_002a50f0(&local_224,&local_228);
                    /* try { // try from 000bc50d to 000bc511 has its CatchHandler @ 000bc920 */
  FUN_002a4ca0(&local_224,&DAT_002babe9,2);
  if ((SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance == '\0') &&
     (iVar10 = __cxa_guard_acquire(&SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance),
     iVar10 != 0)) {
    SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance = 0;
    DAT_00344300 = 0;
    DAT_00344304 = 0;
    DAT_00344308 = (void *)0x0;
    DAT_0034430c = (undefined4 *)0x0;
    DAT_00344310 = (undefined4 *)0x0;
    __cxa_guard_release(&SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance);
    __cxa_atexit(MsgTypeRegistry::~MsgTypeRegistry,
                 &SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance,&PTR_LOOP_00344000);
    if (DAT_00344300 == DAT_00344304) goto LAB_000bc8a5;
LAB_000bc533:
    if (DAT_00344300 == 0) {
      DAT_00344300 = 0;
    }
    else {
                    /* try { // try from 000bc546 to 000bc54a has its CatchHandler @ 000bc962 */
      FUN_002a50f0(DAT_00344300,&local_224);
    }
    DAT_00344300 = DAT_00344300 + 4;
  }
  else {
    if (DAT_00344300 != DAT_00344304) goto LAB_000bc533;
LAB_000bc8a5:
                    /* try { // try from 000bc8b4 to 000bc8b8 has its CatchHandler @ 000bc962 */
    std::vector<std::string,std::allocator<std::string>>::_M_insert_aux
              ((vector<std::string,std::allocator<std::string>> *)
               &SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance,DAT_00344300,&local_224
              );
  }
  if ((undefined4 *)(local_224 + -0xc) != &DAT_0034a938) {
    LOCK();
    piVar1 = (int *)(local_224 + -4);
    iVar10 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar10 < 1) {
      FUN_002a3b30((undefined4 *)(local_224 + -0xc),&local_229);
    }
  }
  if ((SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance == '\0') &&
     (iVar10 = __cxa_guard_acquire(&SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance),
     iVar10 != 0)) {
    SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance = 0;
    DAT_00344300 = 0;
    DAT_00344304 = 0;
    DAT_00344308 = (void *)0x0;
    DAT_0034430c = (undefined4 *)0x0;
    DAT_00344310 = (undefined4 *)0x0;
    __cxa_guard_release(&SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance);
    __cxa_atexit(MsgTypeRegistry::~MsgTypeRegistry,
                 &SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance,&PTR_LOOP_00344000);
    if (DAT_0034430c != DAT_00344310) goto LAB_000bc595;
  }
  else if (DAT_0034430c != DAT_00344310) {
LAB_000bc595:
    if (DAT_0034430c == (undefined4 *)0x0) {
      DAT_0034430c = (undefined4 *)0x0;
    }
    else {
      *DAT_0034430c = MsgBase::deserialize;
    }
    DAT_0034430c = DAT_0034430c + 1;
    goto joined_r0x000bc5c1;
  }
  __src = DAT_0034430c;
  uVar8 = (int)DAT_0034430c - (int)DAT_00344308 >> 2;
  if (uVar8 == 0) {
    uVar12 = 1;
LAB_000bc970:
    local_240 = uVar12;
  }
  else {
    local_240 = 0x3fffffff;
    uVar12 = uVar8 * 2;
    if ((uVar8 <= uVar12) && (uVar12 < 0x40000000)) goto LAB_000bc970;
  }
  __dest_00 = (void *)FUN_000b51a0();
  puVar2 = (undefined4 *)((int)__dest_00 + uVar8 * 4);
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = MsgBase::deserialize;
  }
  sVar9 = 0;
  iVar10 = (int)__src - (int)DAT_00344308 >> 2;
  if (iVar10 != 0) {
    sVar9 = iVar10 * 4;
    memmove(__dest_00,DAT_00344308,sVar9);
  }
  __dest = (void *)((int)__dest_00 + sVar9 + 4);
  sVar9 = 0;
  iVar10 = (int)DAT_0034430c - (int)__src >> 2;
  if (iVar10 != 0) {
    sVar9 = iVar10 * 4;
    memmove(__dest,__src,sVar9);
  }
  if (DAT_00344308 != (void *)0x0) {
    operator_delete(DAT_00344308);
  }
  DAT_00344310 = (undefined4 *)((int)__dest_00 + local_240 * 4);
  DAT_00344308 = __dest_00;
  DAT_0034430c = (undefined4 *)(sVar9 + (int)__dest);
joined_r0x000bc5c1:
  if ((undefined4 *)(local_228 + -0xc) != &DAT_0034a938) {
    LOCK();
    piVar1 = (int *)(local_228 + -4);
    iVar10 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar10 < 1) {
      FUN_002a3b30(local_228 + -0xc,&local_224);
    }
  }
  if (local_20 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    FUN_000953c0();
  }
  return iVar6 >> 2;
}



/* 0x000ac980 initID<store::msg::MsgPurchaseValidationStatus> */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<store::msg::MsgPurchaseValidationStatus>() */

int initID<store::msg::MsgPurchaseValidationStatus>(void)

{
  int *piVar1;
  undefined4 *puVar2;
  void *__dest;
  undefined4 *__src;
  int iVar4;
  int iVar3;
  char *pcVar5;
  int iVar6;
  void *__dest_00;
  char cVar7;
  uint uVar8;
  size_t sVar9;
  int iVar10;
  char *pcVar11;
  uint uVar12;
  uint local_240;
  undefined1 local_229;
  undefined1 *local_228;
  int local_224;
  char local_220 [512];
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0xbc989;
  local_20 = ___stack_chk_guard;
  if ((SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance == '\0') &&
     (iVar6 = __cxa_guard_acquire(&SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance),
     iVar6 != 0)) {
    SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance = 0;
    DAT_00344300 = 0;
    DAT_00344304 = 0;
    DAT_00344308 = (void *)0x0;
    DAT_0034430c = (undefined4 *)0x0;
    DAT_00344310 = (undefined4 *)0x0;
    __cxa_guard_release(&SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance);
    __cxa_atexit(MsgTypeRegistry::~MsgTypeRegistry,
                 &SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance,&PTR_LOOP_00344000);
  }
  local_228 = &DAT_0034a944;
  iVar6 = DAT_00344300 - SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance;
                    /* try { // try from 000bc9f2 to 000bcc23 has its CatchHandler @ 000bd023 */
  FUN_002a4470(&local_228,&DAT_002ba850,0);
  cVar7 = '5';
  iVar10 = 1;
  do {
    if ((byte)(cVar7 - 0x30U) < 10) {
      iVar4 = 0;
      do {
        iVar3 = iVar4 + 1;
        local_220[iVar4] = cVar7;
        cVar7 = "N5store3msg27MsgPurchaseValidationStatusE"[iVar3 + iVar10];
        iVar4 = iVar3;
        local_240 = iVar10 + iVar3;
      } while ((byte)(cVar7 - 0x30U) < 10);
    }
    else {
      iVar3 = 0;
      local_240 = iVar10;
    }
    local_220[iVar3] = '\0';
    iVar10 = atoi(local_220);
    if (*(int *)(local_228 + -0xc) != 0) {
                    /* try { // try from 000bcd37 to 000bce7b has its CatchHandler @ 000bd023 */
      FUN_002a4ca0(&local_228,&DAT_002babe6,2);
    }
    if (0 < iVar10) {
      pcVar5 = "N5store3msg27MsgPurchaseValidationStatusE" + iVar10 + local_240;
      cVar7 = "N5store3msg27MsgPurchaseValidationStatusE"[local_240];
      iVar3 = *(int *)(local_228 + -0xc);
      uVar8 = iVar3 + 1;
      if ((*(uint *)(local_228 + -8) < uVar8) || (0 < *(int *)(local_228 + -4))) {
        FUN_002a4a50(&local_228,uVar8);
        iVar3 = *(int *)(local_228 + -0xc);
      }
      local_228[iVar3] = cVar7;
      if (local_228 != &DAT_0034a944) {
        *(undefined4 *)(local_228 + -4) = 0;
        *(uint *)(local_228 + -0xc) = uVar8;
        local_228[uVar8] = 0;
      }
      pcVar11 = "N5store3msg27MsgPurchaseValidationStatusE" + local_240 + 1;
      if (pcVar11 != pcVar5) {
        if (((uint)(pcVar5 + ~(uint)("N5store3msg27MsgPurchaseValidationStatusE" + local_240)) & 1)
            != 0) {
          cVar7 = "N5store3msg27MsgPurchaseValidationStatusE"[local_240 + 1];
          iVar3 = *(int *)(local_228 + -0xc);
          uVar8 = iVar3 + 1;
          if ((*(uint *)(local_228 + -8) < uVar8) || (0 < *(int *)(local_228 + -4))) {
            FUN_002a4a50(&local_228,uVar8);
            iVar3 = *(int *)(local_228 + -0xc);
          }
          local_228[iVar3] = cVar7;
          if (local_228 != &DAT_0034a944) {
            *(undefined4 *)(local_228 + -4) = 0;
            *(uint *)(local_228 + -0xc) = uVar8;
            local_228[uVar8] = 0;
          }
          pcVar11 = "N5store3msg27MsgPurchaseValidationStatusE" + local_240 + 2;
          if (pcVar11 == pcVar5) goto LAB_000bcbf1;
        }
        do {
          cVar7 = *pcVar11;
          iVar3 = *(int *)(local_228 + -0xc);
          uVar8 = iVar3 + 1;
          if ((*(uint *)(local_228 + -8) < uVar8) || (0 < *(int *)(local_228 + -4))) {
            FUN_002a4a50(&local_228,uVar8);
            iVar3 = *(int *)(local_228 + -0xc);
          }
          local_228[iVar3] = cVar7;
          if (local_228 != &DAT_0034a944) {
            *(undefined4 *)(local_228 + -4) = 0;
            *(uint *)(local_228 + -0xc) = uVar8;
            local_228[uVar8] = 0;
          }
          cVar7 = pcVar11[1];
          iVar3 = *(int *)(local_228 + -0xc);
          uVar8 = iVar3 + 1;
          if ((*(uint *)(local_228 + -8) < uVar8) || (0 < *(int *)(local_228 + -4))) {
            FUN_002a4a50(&local_228,uVar8);
            iVar3 = *(int *)(local_228 + -0xc);
          }
          local_228[iVar3] = cVar7;
          if (local_228 != &DAT_0034a944) {
            *(undefined4 *)(local_228 + -4) = 0;
            *(uint *)(local_228 + -0xc) = uVar8;
            local_228[uVar8] = 0;
          }
          pcVar11 = pcVar11 + 2;
        } while (pcVar11 != pcVar5);
      }
    }
LAB_000bcbf1:
    iVar10 = local_240 + iVar10;
    cVar7 = "N5store3msg27MsgPurchaseValidationStatusE"[iVar10];
  } while ((cVar7 != 'E') && (cVar7 != '\0'));
  FUN_002a50f0(&local_224,&local_228);
                    /* try { // try from 000bcc3d to 000bcc41 has its CatchHandler @ 000bd050 */
  FUN_002a4ca0(&local_224,&DAT_002babe9,2);
  if ((SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance == '\0') &&
     (iVar10 = __cxa_guard_acquire(&SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance),
     iVar10 != 0)) {
    SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance = 0;
    DAT_00344300 = 0;
    DAT_00344304 = 0;
    DAT_00344308 = (void *)0x0;
    DAT_0034430c = (undefined4 *)0x0;
    DAT_00344310 = (undefined4 *)0x0;
    __cxa_guard_release(&SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance);
    __cxa_atexit(MsgTypeRegistry::~MsgTypeRegistry,
                 &SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance,&PTR_LOOP_00344000);
    if (DAT_00344300 == DAT_00344304) goto LAB_000bcfd5;
LAB_000bcc63:
    if (DAT_00344300 == 0) {
      DAT_00344300 = 0;
    }
    else {
                    /* try { // try from 000bcc76 to 000bcc7a has its CatchHandler @ 000bd092 */
      FUN_002a50f0(DAT_00344300,&local_224);
    }
    DAT_00344300 = DAT_00344300 + 4;
  }
  else {
    if (DAT_00344300 != DAT_00344304) goto LAB_000bcc63;
LAB_000bcfd5:
                    /* try { // try from 000bcfe4 to 000bcfe8 has its CatchHandler @ 000bd092 */
    std::vector<std::string,std::allocator<std::string>>::_M_insert_aux
              ((vector<std::string,std::allocator<std::string>> *)
               &SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance,DAT_00344300,&local_224
              );
  }
  if ((undefined4 *)(local_224 + -0xc) != &DAT_0034a938) {
    LOCK();
    piVar1 = (int *)(local_224 + -4);
    iVar10 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar10 < 1) {
      FUN_002a3b30((undefined4 *)(local_224 + -0xc),&local_229);
    }
  }
  if ((SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance == '\0') &&
     (iVar10 = __cxa_guard_acquire(&SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance),
     iVar10 != 0)) {
    SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance = 0;
    DAT_00344300 = 0;
    DAT_00344304 = 0;
    DAT_00344308 = (void *)0x0;
    DAT_0034430c = (undefined4 *)0x0;
    DAT_00344310 = (undefined4 *)0x0;
    __cxa_guard_release(&SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance);
    __cxa_atexit(MsgTypeRegistry::~MsgTypeRegistry,
                 &SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance,&PTR_LOOP_00344000);
    if (DAT_0034430c != DAT_00344310) goto LAB_000bccc5;
  }
  else if (DAT_0034430c != DAT_00344310) {
LAB_000bccc5:
    if (DAT_0034430c == (undefined4 *)0x0) {
      DAT_0034430c = (undefined4 *)0x0;
    }
    else {
      *DAT_0034430c = MsgBase::deserialize;
    }
    DAT_0034430c = DAT_0034430c + 1;
    goto joined_r0x000bccf1;
  }
  __src = DAT_0034430c;
  uVar8 = (int)DAT_0034430c - (int)DAT_00344308 >> 2;
  if (uVar8 == 0) {
    uVar12 = 1;
LAB_000bd0a0:
    local_240 = uVar12;
  }
  else {
    local_240 = 0x3fffffff;
    uVar12 = uVar8 * 2;
    if ((uVar8 <= uVar12) && (uVar12 < 0x40000000)) goto LAB_000bd0a0;
  }
  __dest_00 = (void *)FUN_000b51a0();
  puVar2 = (undefined4 *)((int)__dest_00 + uVar8 * 4);
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = MsgBase::deserialize;
  }
  sVar9 = 0;
  iVar10 = (int)__src - (int)DAT_00344308 >> 2;
  if (iVar10 != 0) {
    sVar9 = iVar10 * 4;
    memmove(__dest_00,DAT_00344308,sVar9);
  }
  __dest = (void *)((int)__dest_00 + sVar9 + 4);
  sVar9 = 0;
  iVar10 = (int)DAT_0034430c - (int)__src >> 2;
  if (iVar10 != 0) {
    sVar9 = iVar10 * 4;
    memmove(__dest,__src,sVar9);
  }
  if (DAT_00344308 != (void *)0x0) {
    operator_delete(DAT_00344308);
  }
  DAT_00344310 = (undefined4 *)((int)__dest_00 + local_240 * 4);
  DAT_00344308 = __dest_00;
  DAT_0034430c = (undefined4 *)(sVar9 + (int)__dest);
joined_r0x000bccf1:
  if ((undefined4 *)(local_228 + -0xc) != &DAT_0034a938) {
    LOCK();
    piVar1 = (int *)(local_228 + -4);
    iVar10 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar10 < 1) {
      FUN_002a3b30(local_228 + -0xc,&local_224);
    }
  }
  if (local_20 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    FUN_000953c0();
  }
  return iVar6 >> 2;
}



/* 0x000ad0b0 initID<store::msg::MsgRestoreItem> */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<store::msg::MsgRestoreItem>() */

int initID<store::msg::MsgRestoreItem>(void)

{
  int *piVar1;
  undefined4 *puVar2;
  void *__dest;
  undefined4 *__src;
  int iVar4;
  int iVar3;
  char *pcVar5;
  int iVar6;
  void *__dest_00;
  char cVar7;
  uint uVar8;
  size_t sVar9;
  int iVar10;
  char *pcVar11;
  uint uVar12;
  uint local_240;
  undefined1 local_229;
  undefined1 *local_228;
  int local_224;
  char local_220 [512];
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0xbd0b9;
  local_20 = ___stack_chk_guard;
  if ((SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance == '\0') &&
     (iVar6 = __cxa_guard_acquire(&SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance),
     iVar6 != 0)) {
    SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance = 0;
    DAT_00344300 = 0;
    DAT_00344304 = 0;
    DAT_00344308 = (void *)0x0;
    DAT_0034430c = (undefined4 *)0x0;
    DAT_00344310 = (undefined4 *)0x0;
    __cxa_guard_release(&SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance);
    __cxa_atexit(MsgTypeRegistry::~MsgTypeRegistry,
                 &SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance,&PTR_LOOP_00344000);
  }
  local_228 = &DAT_0034a944;
  iVar6 = DAT_00344300 - SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance;
                    /* try { // try from 000bd122 to 000bd353 has its CatchHandler @ 000bd753 */
  FUN_002a4470(&local_228,&DAT_002ba850,0);
  cVar7 = '5';
  iVar10 = 1;
  do {
    if ((byte)(cVar7 - 0x30U) < 10) {
      iVar4 = 0;
      do {
        iVar3 = iVar4 + 1;
        local_220[iVar4] = cVar7;
        cVar7 = "N5store3msg14MsgRestoreItemE"[iVar3 + iVar10];
        iVar4 = iVar3;
        local_240 = iVar10 + iVar3;
      } while ((byte)(cVar7 - 0x30U) < 10);
    }
    else {
      iVar3 = 0;
      local_240 = iVar10;
    }
    local_220[iVar3] = '\0';
    iVar10 = atoi(local_220);
    if (*(int *)(local_228 + -0xc) != 0) {
                    /* try { // try from 000bd467 to 000bd5ab has its CatchHandler @ 000bd753 */
      FUN_002a4ca0(&local_228,&DAT_002babe6,2);
    }
    if (0 < iVar10) {
      pcVar5 = "N5store3msg14MsgRestoreItemE" + iVar10 + local_240;
      cVar7 = "N5store3msg14MsgRestoreItemE"[local_240];
      iVar3 = *(int *)(local_228 + -0xc);
      uVar8 = iVar3 + 1;
      if ((*(uint *)(local_228 + -8) < uVar8) || (0 < *(int *)(local_228 + -4))) {
        FUN_002a4a50(&local_228,uVar8);
        iVar3 = *(int *)(local_228 + -0xc);
      }
      local_228[iVar3] = cVar7;
      if (local_228 != &DAT_0034a944) {
        *(undefined4 *)(local_228 + -4) = 0;
        *(uint *)(local_228 + -0xc) = uVar8;
        local_228[uVar8] = 0;
      }
      pcVar11 = "N5store3msg14MsgRestoreItemE" + local_240 + 1;
      if (pcVar11 != pcVar5) {
        if (((uint)(pcVar5 + ~(uint)("N5store3msg14MsgRestoreItemE" + local_240)) & 1) != 0) {
          cVar7 = "N5store3msg14MsgRestoreItemE"[local_240 + 1];
          iVar3 = *(int *)(local_228 + -0xc);
          uVar8 = iVar3 + 1;
          if ((*(uint *)(local_228 + -8) < uVar8) || (0 < *(int *)(local_228 + -4))) {
            FUN_002a4a50(&local_228,uVar8);
            iVar3 = *(int *)(local_228 + -0xc);
          }
          local_228[iVar3] = cVar7;
          if (local_228 != &DAT_0034a944) {
            *(undefined4 *)(local_228 + -4) = 0;
            *(uint *)(local_228 + -0xc) = uVar8;
            local_228[uVar8] = 0;
          }
          pcVar11 = "N5store3msg14MsgRestoreItemE" + local_240 + 2;
          if (pcVar11 == pcVar5) goto LAB_000bd321;
        }
        do {
          cVar7 = *pcVar11;
          iVar3 = *(int *)(local_228 + -0xc);
          uVar8 = iVar3 + 1;
          if ((*(uint *)(local_228 + -8) < uVar8) || (0 < *(int *)(local_228 + -4))) {
            FUN_002a4a50(&local_228,uVar8);
            iVar3 = *(int *)(local_228 + -0xc);
          }
          local_228[iVar3] = cVar7;
          if (local_228 != &DAT_0034a944) {
            *(undefined4 *)(local_228 + -4) = 0;
            *(uint *)(local_228 + -0xc) = uVar8;
            local_228[uVar8] = 0;
          }
          cVar7 = pcVar11[1];
          iVar3 = *(int *)(local_228 + -0xc);
          uVar8 = iVar3 + 1;
          if ((*(uint *)(local_228 + -8) < uVar8) || (0 < *(int *)(local_228 + -4))) {
            FUN_002a4a50(&local_228,uVar8);
            iVar3 = *(int *)(local_228 + -0xc);
          }
          local_228[iVar3] = cVar7;
          if (local_228 != &DAT_0034a944) {
            *(undefined4 *)(local_228 + -4) = 0;
            *(uint *)(local_228 + -0xc) = uVar8;
            local_228[uVar8] = 0;
          }
          pcVar11 = pcVar11 + 2;
        } while (pcVar11 != pcVar5);
      }
    }
LAB_000bd321:
    iVar10 = local_240 + iVar10;
    cVar7 = "N5store3msg14MsgRestoreItemE"[iVar10];
  } while ((cVar7 != 'E') && (cVar7 != '\0'));
  FUN_002a50f0(&local_224,&local_228);
                    /* try { // try from 000bd36d to 000bd371 has its CatchHandler @ 000bd780 */
  FUN_002a4ca0(&local_224,&DAT_002babe9,2);
  if ((SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance == '\0') &&
     (iVar10 = __cxa_guard_acquire(&SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance),
     iVar10 != 0)) {
    SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance = 0;
    DAT_00344300 = 0;
    DAT_00344304 = 0;
    DAT_00344308 = (void *)0x0;
    DAT_0034430c = (undefined4 *)0x0;
    DAT_00344310 = (undefined4 *)0x0;
    __cxa_guard_release(&SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance);
    __cxa_atexit(MsgTypeRegistry::~MsgTypeRegistry,
                 &SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance,&PTR_LOOP_00344000);
    if (DAT_00344300 == DAT_00344304) goto LAB_000bd705;
LAB_000bd393:
    if (DAT_00344300 == 0) {
      DAT_00344300 = 0;
    }
    else {
                    /* try { // try from 000bd3a6 to 000bd3aa has its CatchHandler @ 000bd7c2 */
      FUN_002a50f0(DAT_00344300,&local_224);
    }
    DAT_00344300 = DAT_00344300 + 4;
  }
  else {
    if (DAT_00344300 != DAT_00344304) goto LAB_000bd393;
LAB_000bd705:
                    /* try { // try from 000bd714 to 000bd718 has its CatchHandler @ 000bd7c2 */
    std::vector<std::string,std::allocator<std::string>>::_M_insert_aux
              ((vector<std::string,std::allocator<std::string>> *)
               &SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance,DAT_00344300,&local_224
              );
  }
  if ((undefined4 *)(local_224 + -0xc) != &DAT_0034a938) {
    LOCK();
    piVar1 = (int *)(local_224 + -4);
    iVar10 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar10 < 1) {
      FUN_002a3b30((undefined4 *)(local_224 + -0xc),&local_229);
    }
  }
  if ((SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance == '\0') &&
     (iVar10 = __cxa_guard_acquire(&SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance),
     iVar10 != 0)) {
    SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance = 0;
    DAT_00344300 = 0;
    DAT_00344304 = 0;
    DAT_00344308 = (void *)0x0;
    DAT_0034430c = (undefined4 *)0x0;
    DAT_00344310 = (undefined4 *)0x0;
    __cxa_guard_release(&SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance);
    __cxa_atexit(MsgTypeRegistry::~MsgTypeRegistry,
                 &SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance,&PTR_LOOP_00344000);
    if (DAT_0034430c != DAT_00344310) goto LAB_000bd3f5;
  }
  else if (DAT_0034430c != DAT_00344310) {
LAB_000bd3f5:
    if (DAT_0034430c == (undefined4 *)0x0) {
      DAT_0034430c = (undefined4 *)0x0;
    }
    else {
      *DAT_0034430c = MsgBase::deserialize;
    }
    DAT_0034430c = DAT_0034430c + 1;
    goto joined_r0x000bd421;
  }
  __src = DAT_0034430c;
  uVar8 = (int)DAT_0034430c - (int)DAT_00344308 >> 2;
  if (uVar8 == 0) {
    uVar12 = 1;
LAB_000bd7d0:
    local_240 = uVar12;
  }
  else {
    local_240 = 0x3fffffff;
    uVar12 = uVar8 * 2;
    if ((uVar8 <= uVar12) && (uVar12 < 0x40000000)) goto LAB_000bd7d0;
  }
  __dest_00 = (void *)FUN_000b51a0();
  puVar2 = (undefined4 *)((int)__dest_00 + uVar8 * 4);
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = MsgBase::deserialize;
  }
  sVar9 = 0;
  iVar10 = (int)__src - (int)DAT_00344308 >> 2;
  if (iVar10 != 0) {
    sVar9 = iVar10 * 4;
    memmove(__dest_00,DAT_00344308,sVar9);
  }
  __dest = (void *)((int)__dest_00 + sVar9 + 4);
  sVar9 = 0;
  iVar10 = (int)DAT_0034430c - (int)__src >> 2;
  if (iVar10 != 0) {
    sVar9 = iVar10 * 4;
    memmove(__dest,__src,sVar9);
  }
  if (DAT_00344308 != (void *)0x0) {
    operator_delete(DAT_00344308);
  }
  DAT_00344310 = (undefined4 *)((int)__dest_00 + local_240 * 4);
  DAT_00344308 = __dest_00;
  DAT_0034430c = (undefined4 *)(sVar9 + (int)__dest);
joined_r0x000bd421:
  if ((undefined4 *)(local_228 + -0xc) != &DAT_0034a938) {
    LOCK();
    piVar1 = (int *)(local_228 + -4);
    iVar10 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar10 < 1) {
      FUN_002a3b30(local_228 + -0xc,&local_224);
    }
  }
  if (local_20 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    FUN_000953c0();
  }
  return iVar6 >> 2;
}



/* 0x000ad7e0 initID<store::msg::MsgPurchaseCancelled> */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<store::msg::MsgPurchaseCancelled>() */

int initID<store::msg::MsgPurchaseCancelled>(void)

{
  int *piVar1;
  undefined4 *puVar2;
  void *__dest;
  undefined4 *__src;
  int iVar4;
  int iVar3;
  char *pcVar5;
  int iVar6;
  void *__dest_00;
  char cVar7;
  uint uVar8;
  size_t sVar9;
  int iVar10;
  char *pcVar11;
  uint uVar12;
  uint local_240;
  undefined1 local_229;
  undefined1 *local_228;
  int local_224;
  char local_220 [512];
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0xbd7e9;
  local_20 = ___stack_chk_guard;
  if ((SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance == '\0') &&
     (iVar6 = __cxa_guard_acquire(&SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance),
     iVar6 != 0)) {
    SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance = 0;
    DAT_00344300 = 0;
    DAT_00344304 = 0;
    DAT_00344308 = (void *)0x0;
    DAT_0034430c = (undefined4 *)0x0;
    DAT_00344310 = (undefined4 *)0x0;
    __cxa_guard_release(&SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance);
    __cxa_atexit(MsgTypeRegistry::~MsgTypeRegistry,
                 &SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance,&PTR_LOOP_00344000);
  }
  local_228 = &DAT_0034a944;
  iVar6 = DAT_00344300 - SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance;
                    /* try { // try from 000bd852 to 000bda83 has its CatchHandler @ 000bde83 */
  FUN_002a4470(&local_228,&DAT_002ba850,0);
  cVar7 = '5';
  iVar10 = 1;
  do {
    if ((byte)(cVar7 - 0x30U) < 10) {
      iVar4 = 0;
      do {
        iVar3 = iVar4 + 1;
        local_220[iVar4] = cVar7;
        cVar7 = "N5store3msg20MsgPurchaseCancelledE"[iVar3 + iVar10];
        iVar4 = iVar3;
        local_240 = iVar10 + iVar3;
      } while ((byte)(cVar7 - 0x30U) < 10);
    }
    else {
      iVar3 = 0;
      local_240 = iVar10;
    }
    local_220[iVar3] = '\0';
    iVar10 = atoi(local_220);
    if (*(int *)(local_228 + -0xc) != 0) {
                    /* try { // try from 000bdb97 to 000bdcdb has its CatchHandler @ 000bde83 */
      FUN_002a4ca0(&local_228,&DAT_002babe6,2);
    }
    if (0 < iVar10) {
      pcVar5 = "N5store3msg20MsgPurchaseCancelledE" + iVar10 + local_240;
      cVar7 = "N5store3msg20MsgPurchaseCancelledE"[local_240];
      iVar3 = *(int *)(local_228 + -0xc);
      uVar8 = iVar3 + 1;
      if ((*(uint *)(local_228 + -8) < uVar8) || (0 < *(int *)(local_228 + -4))) {
        FUN_002a4a50(&local_228,uVar8);
        iVar3 = *(int *)(local_228 + -0xc);
      }
      local_228[iVar3] = cVar7;
      if (local_228 != &DAT_0034a944) {
        *(undefined4 *)(local_228 + -4) = 0;
        *(uint *)(local_228 + -0xc) = uVar8;
        local_228[uVar8] = 0;
      }
      pcVar11 = "N5store3msg20MsgPurchaseCancelledE" + local_240 + 1;
      if (pcVar11 != pcVar5) {
        if (((uint)(pcVar5 + ~(uint)("N5store3msg20MsgPurchaseCancelledE" + local_240)) & 1) != 0) {
          cVar7 = "N5store3msg20MsgPurchaseCancelledE"[local_240 + 1];
          iVar3 = *(int *)(local_228 + -0xc);
          uVar8 = iVar3 + 1;
          if ((*(uint *)(local_228 + -8) < uVar8) || (0 < *(int *)(local_228 + -4))) {
            FUN_002a4a50(&local_228,uVar8);
            iVar3 = *(int *)(local_228 + -0xc);
          }
          local_228[iVar3] = cVar7;
          if (local_228 != &DAT_0034a944) {
            *(undefined4 *)(local_228 + -4) = 0;
            *(uint *)(local_228 + -0xc) = uVar8;
            local_228[uVar8] = 0;
          }
          pcVar11 = "N5store3msg20MsgPurchaseCancelledE" + local_240 + 2;
          if (pcVar11 == pcVar5) goto LAB_000bda51;
        }
        do {
          cVar7 = *pcVar11;
          iVar3 = *(int *)(local_228 + -0xc);
          uVar8 = iVar3 + 1;
          if ((*(uint *)(local_228 + -8) < uVar8) || (0 < *(int *)(local_228 + -4))) {
            FUN_002a4a50(&local_228,uVar8);
            iVar3 = *(int *)(local_228 + -0xc);
          }
          local_228[iVar3] = cVar7;
          if (local_228 != &DAT_0034a944) {
            *(undefined4 *)(local_228 + -4) = 0;
            *(uint *)(local_228 + -0xc) = uVar8;
            local_228[uVar8] = 0;
          }
          cVar7 = pcVar11[1];
          iVar3 = *(int *)(local_228 + -0xc);
          uVar8 = iVar3 + 1;
          if ((*(uint *)(local_228 + -8) < uVar8) || (0 < *(int *)(local_228 + -4))) {
            FUN_002a4a50(&local_228,uVar8);
            iVar3 = *(int *)(local_228 + -0xc);
          }
          local_228[iVar3] = cVar7;
          if (local_228 != &DAT_0034a944) {
            *(undefined4 *)(local_228 + -4) = 0;
            *(uint *)(local_228 + -0xc) = uVar8;
            local_228[uVar8] = 0;
          }
          pcVar11 = pcVar11 + 2;
        } while (pcVar11 != pcVar5);
      }
    }
LAB_000bda51:
    iVar10 = local_240 + iVar10;
    cVar7 = "N5store3msg20MsgPurchaseCancelledE"[iVar10];
  } while ((cVar7 != 'E') && (cVar7 != '\0'));
  FUN_002a50f0(&local_224,&local_228);
                    /* try { // try from 000bda9d to 000bdaa1 has its CatchHandler @ 000bdeb0 */
  FUN_002a4ca0(&local_224,&DAT_002babe9,2);
  if ((SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance == '\0') &&
     (iVar10 = __cxa_guard_acquire(&SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance),
     iVar10 != 0)) {
    SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance = 0;
    DAT_00344300 = 0;
    DAT_00344304 = 0;
    DAT_00344308 = (void *)0x0;
    DAT_0034430c = (undefined4 *)0x0;
    DAT_00344310 = (undefined4 *)0x0;
    __cxa_guard_release(&SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance);
    __cxa_atexit(MsgTypeRegistry::~MsgTypeRegistry,
                 &SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance,&PTR_LOOP_00344000);
    if (DAT_00344300 == DAT_00344304) goto LAB_000bde35;
LAB_000bdac3:
    if (DAT_00344300 == 0) {
      DAT_00344300 = 0;
    }
    else {
                    /* try { // try from 000bdad6 to 000bdada has its CatchHandler @ 000bdef2 */
      FUN_002a50f0(DAT_00344300,&local_224);
    }
    DAT_00344300 = DAT_00344300 + 4;
  }
  else {
    if (DAT_00344300 != DAT_00344304) goto LAB_000bdac3;
LAB_000bde35:
                    /* try { // try from 000bde44 to 000bde48 has its CatchHandler @ 000bdef2 */
    std::vector<std::string,std::allocator<std::string>>::_M_insert_aux
              ((vector<std::string,std::allocator<std::string>> *)
               &SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance,DAT_00344300,&local_224
              );
  }
  if ((undefined4 *)(local_224 + -0xc) != &DAT_0034a938) {
    LOCK();
    piVar1 = (int *)(local_224 + -4);
    iVar10 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar10 < 1) {
      FUN_002a3b30((undefined4 *)(local_224 + -0xc),&local_229);
    }
  }
  if ((SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance == '\0') &&
     (iVar10 = __cxa_guard_acquire(&SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance),
     iVar10 != 0)) {
    SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance = 0;
    DAT_00344300 = 0;
    DAT_00344304 = 0;
    DAT_00344308 = (void *)0x0;
    DAT_0034430c = (undefined4 *)0x0;
    DAT_00344310 = (undefined4 *)0x0;
    __cxa_guard_release(&SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance);
    __cxa_atexit(MsgTypeRegistry::~MsgTypeRegistry,
                 &SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance,&PTR_LOOP_00344000);
    if (DAT_0034430c != DAT_00344310) goto LAB_000bdb25;
  }
  else if (DAT_0034430c != DAT_00344310) {
LAB_000bdb25:
    if (DAT_0034430c == (undefined4 *)0x0) {
      DAT_0034430c = (undefined4 *)0x0;
    }
    else {
      *DAT_0034430c = MsgBase::deserialize;
    }
    DAT_0034430c = DAT_0034430c + 1;
    goto joined_r0x000bdb51;
  }
  __src = DAT_0034430c;
  uVar8 = (int)DAT_0034430c - (int)DAT_00344308 >> 2;
  if (uVar8 == 0) {
    uVar12 = 1;
LAB_000bdf00:
    local_240 = uVar12;
  }
  else {
    local_240 = 0x3fffffff;
    uVar12 = uVar8 * 2;
    if ((uVar8 <= uVar12) && (uVar12 < 0x40000000)) goto LAB_000bdf00;
  }
  __dest_00 = (void *)FUN_000b51a0();
  puVar2 = (undefined4 *)((int)__dest_00 + uVar8 * 4);
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = MsgBase::deserialize;
  }
  sVar9 = 0;
  iVar10 = (int)__src - (int)DAT_00344308 >> 2;
  if (iVar10 != 0) {
    sVar9 = iVar10 * 4;
    memmove(__dest_00,DAT_00344308,sVar9);
  }
  __dest = (void *)((int)__dest_00 + sVar9 + 4);
  sVar9 = 0;
  iVar10 = (int)DAT_0034430c - (int)__src >> 2;
  if (iVar10 != 0) {
    sVar9 = iVar10 * 4;
    memmove(__dest,__src,sVar9);
  }
  if (DAT_00344308 != (void *)0x0) {
    operator_delete(DAT_00344308);
  }
  DAT_00344310 = (undefined4 *)((int)__dest_00 + local_240 * 4);
  DAT_00344308 = __dest_00;
  DAT_0034430c = (undefined4 *)(sVar9 + (int)__dest);
joined_r0x000bdb51:
  if ((undefined4 *)(local_228 + -0xc) != &DAT_0034a938) {
    LOCK();
    piVar1 = (int *)(local_228 + -4);
    iVar10 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar10 < 1) {
      FUN_002a3b30(local_228 + -0xc,&local_224);
    }
  }
  if (local_20 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    FUN_000953c0();
  }
  return iVar6 >> 2;
}



/* 0x000adf10 initID<store::msg::MsgPurchaseComplete> */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<store::msg::MsgPurchaseComplete>() */

int initID<store::msg::MsgPurchaseComplete>(void)

{
  int *piVar1;
  undefined4 *puVar2;
  void *__dest;
  undefined4 *__src;
  int iVar4;
  int iVar3;
  char *pcVar5;
  int iVar6;
  void *__dest_00;
  char cVar7;
  uint uVar8;
  size_t sVar9;
  int iVar10;
  char *pcVar11;
  uint uVar12;
  uint local_240;
  undefined1 local_229;
  undefined1 *local_228;
  int local_224;
  char local_220 [512];
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0xbdf19;
  local_20 = ___stack_chk_guard;
  if ((SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance == '\0') &&
     (iVar6 = __cxa_guard_acquire(&SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance),
     iVar6 != 0)) {
    SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance = 0;
    DAT_00344300 = 0;
    DAT_00344304 = 0;
    DAT_00344308 = (void *)0x0;
    DAT_0034430c = (undefined4 *)0x0;
    DAT_00344310 = (undefined4 *)0x0;
    __cxa_guard_release(&SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance);
    __cxa_atexit(MsgTypeRegistry::~MsgTypeRegistry,
                 &SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance,&PTR_LOOP_00344000);
  }
  local_228 = &DAT_0034a944;
  iVar6 = DAT_00344300 - SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance;
                    /* try { // try from 000bdf82 to 000be1b3 has its CatchHandler @ 000be5b3 */
  FUN_002a4470(&local_228,&DAT_002ba850,0);
  cVar7 = '5';
  iVar10 = 1;
  do {
    if ((byte)(cVar7 - 0x30U) < 10) {
      iVar4 = 0;
      do {
        iVar3 = iVar4 + 1;
        local_220[iVar4] = cVar7;
        cVar7 = "N5store3msg19MsgPurchaseCompleteE"[iVar3 + iVar10];
        iVar4 = iVar3;
        local_240 = iVar10 + iVar3;
      } while ((byte)(cVar7 - 0x30U) < 10);
    }
    else {
      iVar3 = 0;
      local_240 = iVar10;
    }
    local_220[iVar3] = '\0';
    iVar10 = atoi(local_220);
    if (*(int *)(local_228 + -0xc) != 0) {
                    /* try { // try from 000be2c7 to 000be40b has its CatchHandler @ 000be5b3 */
      FUN_002a4ca0(&local_228,&DAT_002babe6,2);
    }
    if (0 < iVar10) {
      pcVar5 = "N5store3msg19MsgPurchaseCompleteE" + iVar10 + local_240;
      cVar7 = "N5store3msg19MsgPurchaseCompleteE"[local_240];
      iVar3 = *(int *)(local_228 + -0xc);
      uVar8 = iVar3 + 1;
      if ((*(uint *)(local_228 + -8) < uVar8) || (0 < *(int *)(local_228 + -4))) {
        FUN_002a4a50(&local_228,uVar8);
        iVar3 = *(int *)(local_228 + -0xc);
      }
      local_228[iVar3] = cVar7;
      if (local_228 != &DAT_0034a944) {
        *(undefined4 *)(local_228 + -4) = 0;
        *(uint *)(local_228 + -0xc) = uVar8;
        local_228[uVar8] = 0;
      }
      pcVar11 = "N5store3msg19MsgPurchaseCompleteE" + local_240 + 1;
      if (pcVar11 != pcVar5) {
        if (((uint)(pcVar5 + ~(uint)("N5store3msg19MsgPurchaseCompleteE" + local_240)) & 1) != 0) {
          cVar7 = "N5store3msg19MsgPurchaseCompleteE"[local_240 + 1];
          iVar3 = *(int *)(local_228 + -0xc);
          uVar8 = iVar3 + 1;
          if ((*(uint *)(local_228 + -8) < uVar8) || (0 < *(int *)(local_228 + -4))) {
            FUN_002a4a50(&local_228,uVar8);
            iVar3 = *(int *)(local_228 + -0xc);
          }
          local_228[iVar3] = cVar7;
          if (local_228 != &DAT_0034a944) {
            *(undefined4 *)(local_228 + -4) = 0;
            *(uint *)(local_228 + -0xc) = uVar8;
            local_228[uVar8] = 0;
          }
          pcVar11 = "N5store3msg19MsgPurchaseCompleteE" + local_240 + 2;
          if (pcVar11 == pcVar5) goto LAB_000be181;
        }
        do {
          cVar7 = *pcVar11;
          iVar3 = *(int *)(local_228 + -0xc);
          uVar8 = iVar3 + 1;
          if ((*(uint *)(local_228 + -8) < uVar8) || (0 < *(int *)(local_228 + -4))) {
            FUN_002a4a50(&local_228,uVar8);
            iVar3 = *(int *)(local_228 + -0xc);
          }
          local_228[iVar3] = cVar7;
          if (local_228 != &DAT_0034a944) {
            *(undefined4 *)(local_228 + -4) = 0;
            *(uint *)(local_228 + -0xc) = uVar8;
            local_228[uVar8] = 0;
          }
          cVar7 = pcVar11[1];
          iVar3 = *(int *)(local_228 + -0xc);
          uVar8 = iVar3 + 1;
          if ((*(uint *)(local_228 + -8) < uVar8) || (0 < *(int *)(local_228 + -4))) {
            FUN_002a4a50(&local_228,uVar8);
            iVar3 = *(int *)(local_228 + -0xc);
          }
          local_228[iVar3] = cVar7;
          if (local_228 != &DAT_0034a944) {
            *(undefined4 *)(local_228 + -4) = 0;
            *(uint *)(local_228 + -0xc) = uVar8;
            local_228[uVar8] = 0;
          }
          pcVar11 = pcVar11 + 2;
        } while (pcVar11 != pcVar5);
      }
    }
LAB_000be181:
    iVar10 = local_240 + iVar10;
    cVar7 = "N5store3msg19MsgPurchaseCompleteE"[iVar10];
  } while ((cVar7 != 'E') && (cVar7 != '\0'));
  FUN_002a50f0(&local_224,&local_228);
                    /* try { // try from 000be1cd to 000be1d1 has its CatchHandler @ 000be5e0 */
  FUN_002a4ca0(&local_224,&DAT_002babe9,2);
  if ((SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance == '\0') &&
     (iVar10 = __cxa_guard_acquire(&SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance),
     iVar10 != 0)) {
    SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance = 0;
    DAT_00344300 = 0;
    DAT_00344304 = 0;
    DAT_00344308 = (void *)0x0;
    DAT_0034430c = (undefined4 *)0x0;
    DAT_00344310 = (undefined4 *)0x0;
    __cxa_guard_release(&SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance);
    __cxa_atexit(MsgTypeRegistry::~MsgTypeRegistry,
                 &SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance,&PTR_LOOP_00344000);
    if (DAT_00344300 == DAT_00344304) goto LAB_000be565;
LAB_000be1f3:
    if (DAT_00344300 == 0) {
      DAT_00344300 = 0;
    }
    else {
                    /* try { // try from 000be206 to 000be20a has its CatchHandler @ 000be622 */
      FUN_002a50f0(DAT_00344300,&local_224);
    }
    DAT_00344300 = DAT_00344300 + 4;
  }
  else {
    if (DAT_00344300 != DAT_00344304) goto LAB_000be1f3;
LAB_000be565:
                    /* try { // try from 000be574 to 000be578 has its CatchHandler @ 000be622 */
    std::vector<std::string,std::allocator<std::string>>::_M_insert_aux
              ((vector<std::string,std::allocator<std::string>> *)
               &SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance,DAT_00344300,&local_224
              );
  }
  if ((undefined4 *)(local_224 + -0xc) != &DAT_0034a938) {
    LOCK();
    piVar1 = (int *)(local_224 + -4);
    iVar10 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar10 < 1) {
      FUN_002a3b30((undefined4 *)(local_224 + -0xc),&local_229);
    }
  }
  if ((SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance == '\0') &&
     (iVar10 = __cxa_guard_acquire(&SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance),
     iVar10 != 0)) {
    SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance = 0;
    DAT_00344300 = 0;
    DAT_00344304 = 0;
    DAT_00344308 = (void *)0x0;
    DAT_0034430c = (undefined4 *)0x0;
    DAT_00344310 = (undefined4 *)0x0;
    __cxa_guard_release(&SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance);
    __cxa_atexit(MsgTypeRegistry::~MsgTypeRegistry,
                 &SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance,&PTR_LOOP_00344000);
    if (DAT_0034430c != DAT_00344310) goto LAB_000be255;
  }
  else if (DAT_0034430c != DAT_00344310) {
LAB_000be255:
    if (DAT_0034430c == (undefined4 *)0x0) {
      DAT_0034430c = (undefined4 *)0x0;
    }
    else {
      *DAT_0034430c = MsgBase::deserialize;
    }
    DAT_0034430c = DAT_0034430c + 1;
    goto joined_r0x000be281;
  }
  __src = DAT_0034430c;
  uVar8 = (int)DAT_0034430c - (int)DAT_00344308 >> 2;
  if (uVar8 == 0) {
    uVar12 = 1;
LAB_000be630:
    local_240 = uVar12;
  }
  else {
    local_240 = 0x3fffffff;
    uVar12 = uVar8 * 2;
    if ((uVar8 <= uVar12) && (uVar12 < 0x40000000)) goto LAB_000be630;
  }
  __dest_00 = (void *)FUN_000b51a0();
  puVar2 = (undefined4 *)((int)__dest_00 + uVar8 * 4);
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = MsgBase::deserialize;
  }
  sVar9 = 0;
  iVar10 = (int)__src - (int)DAT_00344308 >> 2;
  if (iVar10 != 0) {
    sVar9 = iVar10 * 4;
    memmove(__dest_00,DAT_00344308,sVar9);
  }
  __dest = (void *)((int)__dest_00 + sVar9 + 4);
  sVar9 = 0;
  iVar10 = (int)DAT_0034430c - (int)__src >> 2;
  if (iVar10 != 0) {
    sVar9 = iVar10 * 4;
    memmove(__dest,__src,sVar9);
  }
  if (DAT_00344308 != (void *)0x0) {
    operator_delete(DAT_00344308);
  }
  DAT_00344310 = (undefined4 *)((int)__dest_00 + local_240 * 4);
  DAT_00344308 = __dest_00;
  DAT_0034430c = (undefined4 *)(sVar9 + (int)__dest);
joined_r0x000be281:
  if ((undefined4 *)(local_228 + -0xc) != &DAT_0034a938) {
    LOCK();
    piVar1 = (int *)(local_228 + -4);
    iVar10 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar10 < 1) {
      FUN_002a3b30(local_228 + -0xc,&local_224);
    }
  }
  if (local_20 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    FUN_000953c0();
  }
  return iVar6 >> 2;
}



/* 0x000ae640 initID<store::msg::MsgAttemptingPurchase> */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<store::msg::MsgAttemptingPurchase>() */

int initID<store::msg::MsgAttemptingPurchase>(void)

{
  int *piVar1;
  undefined4 *puVar2;
  void *__dest;
  undefined4 *__src;
  int iVar4;
  int iVar3;
  char *pcVar5;
  int iVar6;
  void *__dest_00;
  char cVar7;
  uint uVar8;
  size_t sVar9;
  int iVar10;
  char *pcVar11;
  uint uVar12;
  uint local_240;
  undefined1 local_229;
  undefined1 *local_228;
  int local_224;
  char local_220 [512];
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0xbe649;
  local_20 = ___stack_chk_guard;
  if ((SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance == '\0') &&
     (iVar6 = __cxa_guard_acquire(&SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance),
     iVar6 != 0)) {
    SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance = 0;
    DAT_00344300 = 0;
    DAT_00344304 = 0;
    DAT_00344308 = (void *)0x0;
    DAT_0034430c = (undefined4 *)0x0;
    DAT_00344310 = (undefined4 *)0x0;
    __cxa_guard_release(&SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance);
    __cxa_atexit(MsgTypeRegistry::~MsgTypeRegistry,
                 &SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance,&PTR_LOOP_00344000);
  }
  local_228 = &DAT_0034a944;
  iVar6 = DAT_00344300 - SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance;
                    /* try { // try from 000be6b2 to 000be8e3 has its CatchHandler @ 000bece3 */
  FUN_002a4470(&local_228,&DAT_002ba850,0);
  cVar7 = '5';
  iVar10 = 1;
  do {
    if ((byte)(cVar7 - 0x30U) < 10) {
      iVar4 = 0;
      do {
        iVar3 = iVar4 + 1;
        local_220[iVar4] = cVar7;
        cVar7 = "N5store3msg21MsgAttemptingPurchaseE"[iVar3 + iVar10];
        iVar4 = iVar3;
        local_240 = iVar10 + iVar3;
      } while ((byte)(cVar7 - 0x30U) < 10);
    }
    else {
      iVar3 = 0;
      local_240 = iVar10;
    }
    local_220[iVar3] = '\0';
    iVar10 = atoi(local_220);
    if (*(int *)(local_228 + -0xc) != 0) {
                    /* try { // try from 000be9f7 to 000beb3b has its CatchHandler @ 000bece3 */
      FUN_002a4ca0(&local_228,&DAT_002babe6,2);
    }
    if (0 < iVar10) {
      pcVar5 = "N5store3msg21MsgAttemptingPurchaseE" + iVar10 + local_240;
      cVar7 = "N5store3msg21MsgAttemptingPurchaseE"[local_240];
      iVar3 = *(int *)(local_228 + -0xc);
      uVar8 = iVar3 + 1;
      if ((*(uint *)(local_228 + -8) < uVar8) || (0 < *(int *)(local_228 + -4))) {
        FUN_002a4a50(&local_228,uVar8);
        iVar3 = *(int *)(local_228 + -0xc);
      }
      local_228[iVar3] = cVar7;
      if (local_228 != &DAT_0034a944) {
        *(undefined4 *)(local_228 + -4) = 0;
        *(uint *)(local_228 + -0xc) = uVar8;
        local_228[uVar8] = 0;
      }
      pcVar11 = "N5store3msg21MsgAttemptingPurchaseE" + local_240 + 1;
      if (pcVar11 != pcVar5) {
        if (((uint)(pcVar5 + ~(uint)("N5store3msg21MsgAttemptingPurchaseE" + local_240)) & 1) != 0)
        {
          cVar7 = "N5store3msg21MsgAttemptingPurchaseE"[local_240 + 1];
          iVar3 = *(int *)(local_228 + -0xc);
          uVar8 = iVar3 + 1;
          if ((*(uint *)(local_228 + -8) < uVar8) || (0 < *(int *)(local_228 + -4))) {
            FUN_002a4a50(&local_228,uVar8);
            iVar3 = *(int *)(local_228 + -0xc);
          }
          local_228[iVar3] = cVar7;
          if (local_228 != &DAT_0034a944) {
            *(undefined4 *)(local_228 + -4) = 0;
            *(uint *)(local_228 + -0xc) = uVar8;
            local_228[uVar8] = 0;
          }
          pcVar11 = "N5store3msg21MsgAttemptingPurchaseE" + local_240 + 2;
          if (pcVar11 == pcVar5) goto LAB_000be8b1;
        }
        do {
          cVar7 = *pcVar11;
          iVar3 = *(int *)(local_228 + -0xc);
          uVar8 = iVar3 + 1;
          if ((*(uint *)(local_228 + -8) < uVar8) || (0 < *(int *)(local_228 + -4))) {
            FUN_002a4a50(&local_228,uVar8);
            iVar3 = *(int *)(local_228 + -0xc);
          }
          local_228[iVar3] = cVar7;
          if (local_228 != &DAT_0034a944) {
            *(undefined4 *)(local_228 + -4) = 0;
            *(uint *)(local_228 + -0xc) = uVar8;
            local_228[uVar8] = 0;
          }
          cVar7 = pcVar11[1];
          iVar3 = *(int *)(local_228 + -0xc);
          uVar8 = iVar3 + 1;
          if ((*(uint *)(local_228 + -8) < uVar8) || (0 < *(int *)(local_228 + -4))) {
            FUN_002a4a50(&local_228,uVar8);
            iVar3 = *(int *)(local_228 + -0xc);
          }
          local_228[iVar3] = cVar7;
          if (local_228 != &DAT_0034a944) {
            *(undefined4 *)(local_228 + -4) = 0;
            *(uint *)(local_228 + -0xc) = uVar8;
            local_228[uVar8] = 0;
          }
          pcVar11 = pcVar11 + 2;
        } while (pcVar11 != pcVar5);
      }
    }
LAB_000be8b1:
    iVar10 = local_240 + iVar10;
    cVar7 = "N5store3msg21MsgAttemptingPurchaseE"[iVar10];
  } while ((cVar7 != 'E') && (cVar7 != '\0'));
  FUN_002a50f0(&local_224,&local_228);
                    /* try { // try from 000be8fd to 000be901 has its CatchHandler @ 000bed10 */
  FUN_002a4ca0(&local_224,&DAT_002babe9,2);
  if ((SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance == '\0') &&
     (iVar10 = __cxa_guard_acquire(&SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance),
     iVar10 != 0)) {
    SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance = 0;
    DAT_00344300 = 0;
    DAT_00344304 = 0;
    DAT_00344308 = (void *)0x0;
    DAT_0034430c = (undefined4 *)0x0;
    DAT_00344310 = (undefined4 *)0x0;
    __cxa_guard_release(&SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance);
    __cxa_atexit(MsgTypeRegistry::~MsgTypeRegistry,
                 &SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance,&PTR_LOOP_00344000);
    if (DAT_00344300 == DAT_00344304) goto LAB_000bec95;
LAB_000be923:
    if (DAT_00344300 == 0) {
      DAT_00344300 = 0;
    }
    else {
                    /* try { // try from 000be936 to 000be93a has its CatchHandler @ 000bed52 */
      FUN_002a50f0(DAT_00344300,&local_224);
    }
    DAT_00344300 = DAT_00344300 + 4;
  }
  else {
    if (DAT_00344300 != DAT_00344304) goto LAB_000be923;
LAB_000bec95:
                    /* try { // try from 000beca4 to 000beca8 has its CatchHandler @ 000bed52 */
    std::vector<std::string,std::allocator<std::string>>::_M_insert_aux
              ((vector<std::string,std::allocator<std::string>> *)
               &SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance,DAT_00344300,&local_224
              );
  }
  if ((undefined4 *)(local_224 + -0xc) != &DAT_0034a938) {
    LOCK();
    piVar1 = (int *)(local_224 + -4);
    iVar10 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar10 < 1) {
      FUN_002a3b30((undefined4 *)(local_224 + -0xc),&local_229);
    }
  }
  if ((SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance == '\0') &&
     (iVar10 = __cxa_guard_acquire(&SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance),
     iVar10 != 0)) {
    SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance = 0;
    DAT_00344300 = 0;
    DAT_00344304 = 0;
    DAT_00344308 = (void *)0x0;
    DAT_0034430c = (undefined4 *)0x0;
    DAT_00344310 = (undefined4 *)0x0;
    __cxa_guard_release(&SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance);
    __cxa_atexit(MsgTypeRegistry::~MsgTypeRegistry,
                 &SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance,&PTR_LOOP_00344000);
    if (DAT_0034430c != DAT_00344310) goto LAB_000be985;
  }
  else if (DAT_0034430c != DAT_00344310) {
LAB_000be985:
    if (DAT_0034430c == (undefined4 *)0x0) {
      DAT_0034430c = (undefined4 *)0x0;
    }
    else {
      *DAT_0034430c = MsgBase::deserialize;
    }
    DAT_0034430c = DAT_0034430c + 1;
    goto joined_r0x000be9b1;
  }
  __src = DAT_0034430c;
  uVar8 = (int)DAT_0034430c - (int)DAT_00344308 >> 2;
  if (uVar8 == 0) {
    uVar12 = 1;
LAB_000bed60:
    local_240 = uVar12;
  }
  else {
    local_240 = 0x3fffffff;
    uVar12 = uVar8 * 2;
    if ((uVar8 <= uVar12) && (uVar12 < 0x40000000)) goto LAB_000bed60;
  }
  __dest_00 = (void *)FUN_000b51a0();
  puVar2 = (undefined4 *)((int)__dest_00 + uVar8 * 4);
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = MsgBase::deserialize;
  }
  sVar9 = 0;
  iVar10 = (int)__src - (int)DAT_00344308 >> 2;
  if (iVar10 != 0) {
    sVar9 = iVar10 * 4;
    memmove(__dest_00,DAT_00344308,sVar9);
  }
  __dest = (void *)((int)__dest_00 + sVar9 + 4);
  sVar9 = 0;
  iVar10 = (int)DAT_0034430c - (int)__src >> 2;
  if (iVar10 != 0) {
    sVar9 = iVar10 * 4;
    memmove(__dest,__src,sVar9);
  }
  if (DAT_00344308 != (void *)0x0) {
    operator_delete(DAT_00344308);
  }
  DAT_00344310 = (undefined4 *)((int)__dest_00 + local_240 * 4);
  DAT_00344308 = __dest_00;
  DAT_0034430c = (undefined4 *)(sVar9 + (int)__dest);
joined_r0x000be9b1:
  if ((undefined4 *)(local_228 + -0xc) != &DAT_0034a938) {
    LOCK();
    piVar1 = (int *)(local_228 + -4);
    iVar10 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar10 < 1) {
      FUN_002a3b30(local_228 + -0xc,&local_224);
    }
  }
  if (local_20 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    FUN_000953c0();
  }
  return iVar6 >> 2;
}



/* 0x000aed70 initID<store::msg::MsgPurchaseDetails> */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<store::msg::MsgPurchaseDetails>() */

int initID<store::msg::MsgPurchaseDetails>(void)

{
  int *piVar1;
  undefined4 *puVar2;
  void *__dest;
  undefined4 *__src;
  int iVar4;
  int iVar3;
  char *pcVar5;
  int iVar6;
  void *__dest_00;
  char cVar7;
  uint uVar8;
  size_t sVar9;
  int iVar10;
  char *pcVar11;
  uint uVar12;
  uint local_240;
  undefined1 local_229;
  undefined1 *local_228;
  int local_224;
  char local_220 [512];
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0xbed79;
  local_20 = ___stack_chk_guard;
  if ((SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance == '\0') &&
     (iVar6 = __cxa_guard_acquire(&SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance),
     iVar6 != 0)) {
    SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance = 0;
    DAT_00344300 = 0;
    DAT_00344304 = 0;
    DAT_00344308 = (void *)0x0;
    DAT_0034430c = (undefined4 *)0x0;
    DAT_00344310 = (undefined4 *)0x0;
    __cxa_guard_release(&SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance);
    __cxa_atexit(MsgTypeRegistry::~MsgTypeRegistry,
                 &SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance,&PTR_LOOP_00344000);
  }
  local_228 = &DAT_0034a944;
  iVar6 = DAT_00344300 - SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance;
                    /* try { // try from 000bede2 to 000bf013 has its CatchHandler @ 000bf413 */
  FUN_002a4470(&local_228,&DAT_002ba850,0);
  cVar7 = '5';
  iVar10 = 1;
  do {
    if ((byte)(cVar7 - 0x30U) < 10) {
      iVar4 = 0;
      do {
        iVar3 = iVar4 + 1;
        local_220[iVar4] = cVar7;
        cVar7 = "N5store3msg18MsgPurchaseDetailsE"[iVar3 + iVar10];
        iVar4 = iVar3;
        local_240 = iVar10 + iVar3;
      } while ((byte)(cVar7 - 0x30U) < 10);
    }
    else {
      iVar3 = 0;
      local_240 = iVar10;
    }
    local_220[iVar3] = '\0';
    iVar10 = atoi(local_220);
    if (*(int *)(local_228 + -0xc) != 0) {
                    /* try { // try from 000bf127 to 000bf26b has its CatchHandler @ 000bf413 */
      FUN_002a4ca0(&local_228,&DAT_002babe6,2);
    }
    if (0 < iVar10) {
      pcVar5 = "N5store3msg18MsgPurchaseDetailsE" + iVar10 + local_240;
      cVar7 = "N5store3msg18MsgPurchaseDetailsE"[local_240];
      iVar3 = *(int *)(local_228 + -0xc);
      uVar8 = iVar3 + 1;
      if ((*(uint *)(local_228 + -8) < uVar8) || (0 < *(int *)(local_228 + -4))) {
        FUN_002a4a50(&local_228,uVar8);
        iVar3 = *(int *)(local_228 + -0xc);
      }
      local_228[iVar3] = cVar7;
      if (local_228 != &DAT_0034a944) {
        *(undefined4 *)(local_228 + -4) = 0;
        *(uint *)(local_228 + -0xc) = uVar8;
        local_228[uVar8] = 0;
      }
      pcVar11 = "N5store3msg18MsgPurchaseDetailsE" + local_240 + 1;
      if (pcVar11 != pcVar5) {
        if (((uint)(pcVar5 + ~(uint)("N5store3msg18MsgPurchaseDetailsE" + local_240)) & 1) != 0) {
          cVar7 = "N5store3msg18MsgPurchaseDetailsE"[local_240 + 1];
          iVar3 = *(int *)(local_228 + -0xc);
          uVar8 = iVar3 + 1;
          if ((*(uint *)(local_228 + -8) < uVar8) || (0 < *(int *)(local_228 + -4))) {
            FUN_002a4a50(&local_228,uVar8);
            iVar3 = *(int *)(local_228 + -0xc);
          }
          local_228[iVar3] = cVar7;
          if (local_228 != &DAT_0034a944) {
            *(undefined4 *)(local_228 + -4) = 0;
            *(uint *)(local_228 + -0xc) = uVar8;
            local_228[uVar8] = 0;
          }
          pcVar11 = "N5store3msg18MsgPurchaseDetailsE" + local_240 + 2;
          if (pcVar11 == pcVar5) goto LAB_000befe1;
        }
        do {
          cVar7 = *pcVar11;
          iVar3 = *(int *)(local_228 + -0xc);
          uVar8 = iVar3 + 1;
          if ((*(uint *)(local_228 + -8) < uVar8) || (0 < *(int *)(local_228 + -4))) {
            FUN_002a4a50(&local_228,uVar8);
            iVar3 = *(int *)(local_228 + -0xc);
          }
          local_228[iVar3] = cVar7;
          if (local_228 != &DAT_0034a944) {
            *(undefined4 *)(local_228 + -4) = 0;
            *(uint *)(local_228 + -0xc) = uVar8;
            local_228[uVar8] = 0;
          }
          cVar7 = pcVar11[1];
          iVar3 = *(int *)(local_228 + -0xc);
          uVar8 = iVar3 + 1;
          if ((*(uint *)(local_228 + -8) < uVar8) || (0 < *(int *)(local_228 + -4))) {
            FUN_002a4a50(&local_228,uVar8);
            iVar3 = *(int *)(local_228 + -0xc);
          }
          local_228[iVar3] = cVar7;
          if (local_228 != &DAT_0034a944) {
            *(undefined4 *)(local_228 + -4) = 0;
            *(uint *)(local_228 + -0xc) = uVar8;
            local_228[uVar8] = 0;
          }
          pcVar11 = pcVar11 + 2;
        } while (pcVar11 != pcVar5);
      }
    }
LAB_000befe1:
    iVar10 = local_240 + iVar10;
    cVar7 = "N5store3msg18MsgPurchaseDetailsE"[iVar10];
  } while ((cVar7 != 'E') && (cVar7 != '\0'));
  FUN_002a50f0(&local_224,&local_228);
                    /* try { // try from 000bf02d to 000bf031 has its CatchHandler @ 000bf440 */
  FUN_002a4ca0(&local_224,&DAT_002babe9,2);
  if ((SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance == '\0') &&
     (iVar10 = __cxa_guard_acquire(&SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance),
     iVar10 != 0)) {
    SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance = 0;
    DAT_00344300 = 0;
    DAT_00344304 = 0;
    DAT_00344308 = (void *)0x0;
    DAT_0034430c = (undefined4 *)0x0;
    DAT_00344310 = (undefined4 *)0x0;
    __cxa_guard_release(&SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance);
    __cxa_atexit(MsgTypeRegistry::~MsgTypeRegistry,
                 &SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance,&PTR_LOOP_00344000);
    if (DAT_00344300 == DAT_00344304) goto LAB_000bf3c5;
LAB_000bf053:
    if (DAT_00344300 == 0) {
      DAT_00344300 = 0;
    }
    else {
                    /* try { // try from 000bf066 to 000bf06a has its CatchHandler @ 000bf482 */
      FUN_002a50f0(DAT_00344300,&local_224);
    }
    DAT_00344300 = DAT_00344300 + 4;
  }
  else {
    if (DAT_00344300 != DAT_00344304) goto LAB_000bf053;
LAB_000bf3c5:
                    /* try { // try from 000bf3d4 to 000bf3d8 has its CatchHandler @ 000bf482 */
    std::vector<std::string,std::allocator<std::string>>::_M_insert_aux
              ((vector<std::string,std::allocator<std::string>> *)
               &SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance,DAT_00344300,&local_224
              );
  }
  if ((undefined4 *)(local_224 + -0xc) != &DAT_0034a938) {
    LOCK();
    piVar1 = (int *)(local_224 + -4);
    iVar10 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar10 < 1) {
      FUN_002a3b30((undefined4 *)(local_224 + -0xc),&local_229);
    }
  }
  if ((SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance == '\0') &&
     (iVar10 = __cxa_guard_acquire(&SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance),
     iVar10 != 0)) {
    SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance = 0;
    DAT_00344300 = 0;
    DAT_00344304 = 0;
    DAT_00344308 = (void *)0x0;
    DAT_0034430c = (undefined4 *)0x0;
    DAT_00344310 = (undefined4 *)0x0;
    __cxa_guard_release(&SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance);
    __cxa_atexit(MsgTypeRegistry::~MsgTypeRegistry,
                 &SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance,&PTR_LOOP_00344000);
    if (DAT_0034430c != DAT_00344310) goto LAB_000bf0b5;
  }
  else if (DAT_0034430c != DAT_00344310) {
LAB_000bf0b5:
    if (DAT_0034430c == (undefined4 *)0x0) {
      DAT_0034430c = (undefined4 *)0x0;
    }
    else {
      *DAT_0034430c = MsgBase::deserialize;
    }
    DAT_0034430c = DAT_0034430c + 1;
    goto joined_r0x000bf0e1;
  }
  __src = DAT_0034430c;
  uVar8 = (int)DAT_0034430c - (int)DAT_00344308 >> 2;
  if (uVar8 == 0) {
    uVar12 = 1;
LAB_000bf490:
    local_240 = uVar12;
  }
  else {
    local_240 = 0x3fffffff;
    uVar12 = uVar8 * 2;
    if ((uVar8 <= uVar12) && (uVar12 < 0x40000000)) goto LAB_000bf490;
  }
  __dest_00 = (void *)FUN_000b51a0();
  puVar2 = (undefined4 *)((int)__dest_00 + uVar8 * 4);
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = MsgBase::deserialize;
  }
  sVar9 = 0;
  iVar10 = (int)__src - (int)DAT_00344308 >> 2;
  if (iVar10 != 0) {
    sVar9 = iVar10 * 4;
    memmove(__dest_00,DAT_00344308,sVar9);
  }
  __dest = (void *)((int)__dest_00 + sVar9 + 4);
  sVar9 = 0;
  iVar10 = (int)DAT_0034430c - (int)__src >> 2;
  if (iVar10 != 0) {
    sVar9 = iVar10 * 4;
    memmove(__dest,__src,sVar9);
  }
  if (DAT_00344308 != (void *)0x0) {
    operator_delete(DAT_00344308);
  }
  DAT_00344310 = (undefined4 *)((int)__dest_00 + local_240 * 4);
  DAT_00344308 = __dest_00;
  DAT_0034430c = (undefined4 *)(sVar9 + (int)__dest);
joined_r0x000bf0e1:
  if ((undefined4 *)(local_228 + -0xc) != &DAT_0034a938) {
    LOCK();
    piVar1 = (int *)(local_228 + -4);
    iVar10 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar10 < 1) {
      FUN_002a3b30(local_228 + -0xc,&local_224);
    }
  }
  if (local_20 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    FUN_000953c0();
  }
  return iVar6 >> 2;
}



/* 0x000af4a0 initID<store::msg::MsgBoughtItem> */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<store::msg::MsgBoughtItem>() */

int initID<store::msg::MsgBoughtItem>(void)

{
  int *piVar1;
  undefined4 *puVar2;
  void *__dest;
  undefined4 *__src;
  int iVar4;
  int iVar3;
  char *pcVar5;
  int iVar6;
  void *__dest_00;
  char cVar7;
  uint uVar8;
  size_t sVar9;
  int iVar10;
  char *pcVar11;
  uint uVar12;
  uint local_240;
  undefined1 local_229;
  undefined1 *local_228;
  int local_224;
  char local_220 [512];
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0xbf4a9;
  local_20 = ___stack_chk_guard;
  if ((SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance == '\0') &&
     (iVar6 = __cxa_guard_acquire(&SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance),
     iVar6 != 0)) {
    SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance = 0;
    DAT_00344300 = 0;
    DAT_00344304 = 0;
    DAT_00344308 = (void *)0x0;
    DAT_0034430c = (undefined4 *)0x0;
    DAT_00344310 = (undefined4 *)0x0;
    __cxa_guard_release(&SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance);
    __cxa_atexit(MsgTypeRegistry::~MsgTypeRegistry,
                 &SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance,&PTR_LOOP_00344000);
  }
  local_228 = &DAT_0034a944;
  iVar6 = DAT_00344300 - SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance;
                    /* try { // try from 000bf512 to 000bf743 has its CatchHandler @ 000bfb43 */
  FUN_002a4470(&local_228,&DAT_002ba850,0);
  cVar7 = '5';
  iVar10 = 1;
  do {
    if ((byte)(cVar7 - 0x30U) < 10) {
      iVar4 = 0;
      do {
        iVar3 = iVar4 + 1;
        local_220[iVar4] = cVar7;
        cVar7 = "N5store3msg13MsgBoughtItemE"[iVar3 + iVar10];
        iVar4 = iVar3;
        local_240 = iVar10 + iVar3;
      } while ((byte)(cVar7 - 0x30U) < 10);
    }
    else {
      iVar3 = 0;
      local_240 = iVar10;
    }
    local_220[iVar3] = '\0';
    iVar10 = atoi(local_220);
    if (*(int *)(local_228 + -0xc) != 0) {
                    /* try { // try from 000bf857 to 000bf99b has its CatchHandler @ 000bfb43 */
      FUN_002a4ca0(&local_228,&DAT_002babe6,2);
    }
    if (0 < iVar10) {
      pcVar5 = "N5store3msg13MsgBoughtItemE" + iVar10 + local_240;
      cVar7 = "N5store3msg13MsgBoughtItemE"[local_240];
      iVar3 = *(int *)(local_228 + -0xc);
      uVar8 = iVar3 + 1;
      if ((*(uint *)(local_228 + -8) < uVar8) || (0 < *(int *)(local_228 + -4))) {
        FUN_002a4a50(&local_228,uVar8);
        iVar3 = *(int *)(local_228 + -0xc);
      }
      local_228[iVar3] = cVar7;
      if (local_228 != &DAT_0034a944) {
        *(undefined4 *)(local_228 + -4) = 0;
        *(uint *)(local_228 + -0xc) = uVar8;
        local_228[uVar8] = 0;
      }
      pcVar11 = "N5store3msg13MsgBoughtItemE" + local_240 + 1;
      if (pcVar11 != pcVar5) {
        if (((uint)(pcVar5 + ~(uint)("N5store3msg13MsgBoughtItemE" + local_240)) & 1) != 0) {
          cVar7 = "N5store3msg13MsgBoughtItemE"[local_240 + 1];
          iVar3 = *(int *)(local_228 + -0xc);
          uVar8 = iVar3 + 1;
          if ((*(uint *)(local_228 + -8) < uVar8) || (0 < *(int *)(local_228 + -4))) {
            FUN_002a4a50(&local_228,uVar8);
            iVar3 = *(int *)(local_228 + -0xc);
          }
          local_228[iVar3] = cVar7;
          if (local_228 != &DAT_0034a944) {
            *(undefined4 *)(local_228 + -4) = 0;
            *(uint *)(local_228 + -0xc) = uVar8;
            local_228[uVar8] = 0;
          }
          pcVar11 = "N5store3msg13MsgBoughtItemE" + local_240 + 2;
          if (pcVar11 == pcVar5) goto LAB_000bf711;
        }
        do {
          cVar7 = *pcVar11;
          iVar3 = *(int *)(local_228 + -0xc);
          uVar8 = iVar3 + 1;
          if ((*(uint *)(local_228 + -8) < uVar8) || (0 < *(int *)(local_228 + -4))) {
            FUN_002a4a50(&local_228,uVar8);
            iVar3 = *(int *)(local_228 + -0xc);
          }
          local_228[iVar3] = cVar7;
          if (local_228 != &DAT_0034a944) {
            *(undefined4 *)(local_228 + -4) = 0;
            *(uint *)(local_228 + -0xc) = uVar8;
            local_228[uVar8] = 0;
          }
          cVar7 = pcVar11[1];
          iVar3 = *(int *)(local_228 + -0xc);
          uVar8 = iVar3 + 1;
          if ((*(uint *)(local_228 + -8) < uVar8) || (0 < *(int *)(local_228 + -4))) {
            FUN_002a4a50(&local_228,uVar8);
            iVar3 = *(int *)(local_228 + -0xc);
          }
          local_228[iVar3] = cVar7;
          if (local_228 != &DAT_0034a944) {
            *(undefined4 *)(local_228 + -4) = 0;
            *(uint *)(local_228 + -0xc) = uVar8;
            local_228[uVar8] = 0;
          }
          pcVar11 = pcVar11 + 2;
        } while (pcVar11 != pcVar5);
      }
    }
LAB_000bf711:
    iVar10 = local_240 + iVar10;
    cVar7 = "N5store3msg13MsgBoughtItemE"[iVar10];
  } while ((cVar7 != 'E') && (cVar7 != '\0'));
  FUN_002a50f0(&local_224,&local_228);
                    /* try { // try from 000bf75d to 000bf761 has its CatchHandler @ 000bfb70 */
  FUN_002a4ca0(&local_224,&DAT_002babe9,2);
  if ((SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance == '\0') &&
     (iVar10 = __cxa_guard_acquire(&SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance),
     iVar10 != 0)) {
    SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance = 0;
    DAT_00344300 = 0;
    DAT_00344304 = 0;
    DAT_00344308 = (void *)0x0;
    DAT_0034430c = (undefined4 *)0x0;
    DAT_00344310 = (undefined4 *)0x0;
    __cxa_guard_release(&SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance);
    __cxa_atexit(MsgTypeRegistry::~MsgTypeRegistry,
                 &SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance,&PTR_LOOP_00344000);
    if (DAT_00344300 == DAT_00344304) goto LAB_000bfaf5;
LAB_000bf783:
    if (DAT_00344300 == 0) {
      DAT_00344300 = 0;
    }
    else {
                    /* try { // try from 000bf796 to 000bf79a has its CatchHandler @ 000bfbb2 */
      FUN_002a50f0(DAT_00344300,&local_224);
    }
    DAT_00344300 = DAT_00344300 + 4;
  }
  else {
    if (DAT_00344300 != DAT_00344304) goto LAB_000bf783;
LAB_000bfaf5:
                    /* try { // try from 000bfb04 to 000bfb08 has its CatchHandler @ 000bfbb2 */
    std::vector<std::string,std::allocator<std::string>>::_M_insert_aux
              ((vector<std::string,std::allocator<std::string>> *)
               &SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance,DAT_00344300,&local_224
              );
  }
  if ((undefined4 *)(local_224 + -0xc) != &DAT_0034a938) {
    LOCK();
    piVar1 = (int *)(local_224 + -4);
    iVar10 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar10 < 1) {
      FUN_002a3b30((undefined4 *)(local_224 + -0xc),&local_229);
    }
  }
  if ((SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance == '\0') &&
     (iVar10 = __cxa_guard_acquire(&SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance),
     iVar10 != 0)) {
    SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance = 0;
    DAT_00344300 = 0;
    DAT_00344304 = 0;
    DAT_00344308 = (void *)0x0;
    DAT_0034430c = (undefined4 *)0x0;
    DAT_00344310 = (undefined4 *)0x0;
    __cxa_guard_release(&SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance);
    __cxa_atexit(MsgTypeRegistry::~MsgTypeRegistry,
                 &SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance,&PTR_LOOP_00344000);
    if (DAT_0034430c != DAT_00344310) goto LAB_000bf7e5;
  }
  else if (DAT_0034430c != DAT_00344310) {
LAB_000bf7e5:
    if (DAT_0034430c == (undefined4 *)0x0) {
      DAT_0034430c = (undefined4 *)0x0;
    }
    else {
      *DAT_0034430c = MsgBase::deserialize;
    }
    DAT_0034430c = DAT_0034430c + 1;
    goto joined_r0x000bf811;
  }
  __src = DAT_0034430c;
  uVar8 = (int)DAT_0034430c - (int)DAT_00344308 >> 2;
  if (uVar8 == 0) {
    uVar12 = 1;
LAB_000bfbc0:
    local_240 = uVar12;
  }
  else {
    local_240 = 0x3fffffff;
    uVar12 = uVar8 * 2;
    if ((uVar8 <= uVar12) && (uVar12 < 0x40000000)) goto LAB_000bfbc0;
  }
  __dest_00 = (void *)FUN_000b51a0();
  puVar2 = (undefined4 *)((int)__dest_00 + uVar8 * 4);
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = MsgBase::deserialize;
  }
  sVar9 = 0;
  iVar10 = (int)__src - (int)DAT_00344308 >> 2;
  if (iVar10 != 0) {
    sVar9 = iVar10 * 4;
    memmove(__dest_00,DAT_00344308,sVar9);
  }
  __dest = (void *)((int)__dest_00 + sVar9 + 4);
  sVar9 = 0;
  iVar10 = (int)DAT_0034430c - (int)__src >> 2;
  if (iVar10 != 0) {
    sVar9 = iVar10 * 4;
    memmove(__dest,__src,sVar9);
  }
  if (DAT_00344308 != (void *)0x0) {
    operator_delete(DAT_00344308);
  }
  DAT_00344310 = (undefined4 *)((int)__dest_00 + local_240 * 4);
  DAT_00344308 = __dest_00;
  DAT_0034430c = (undefined4 *)(sVar9 + (int)__dest);
joined_r0x000bf811:
  if ((undefined4 *)(local_228 + -0xc) != &DAT_0034a938) {
    LOCK();
    piVar1 = (int *)(local_228 + -4);
    iVar10 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar10 < 1) {
      FUN_002a3b30(local_228 + -0xc,&local_224);
    }
  }
  if (local_20 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    FUN_000953c0();
  }
  return iVar6 >> 2;
}



/* 0x000afbd0 initID<store::msg::MsgBoughtCurrency> */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<store::msg::MsgBoughtCurrency>() */

int initID<store::msg::MsgBoughtCurrency>(void)

{
  int *piVar1;
  undefined4 *puVar2;
  void *__dest;
  undefined4 *__src;
  int iVar4;
  int iVar3;
  char *pcVar5;
  int iVar6;
  void *__dest_00;
  char cVar7;
  uint uVar8;
  size_t sVar9;
  int iVar10;
  char *pcVar11;
  uint uVar12;
  uint local_240;
  undefined1 local_229;
  undefined1 *local_228;
  int local_224;
  char local_220 [512];
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0xbfbd9;
  local_20 = ___stack_chk_guard;
  if ((SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance == '\0') &&
     (iVar6 = __cxa_guard_acquire(&SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance),
     iVar6 != 0)) {
    SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance = 0;
    DAT_00344300 = 0;
    DAT_00344304 = 0;
    DAT_00344308 = (void *)0x0;
    DAT_0034430c = (undefined4 *)0x0;
    DAT_00344310 = (undefined4 *)0x0;
    __cxa_guard_release(&SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance);
    __cxa_atexit(MsgTypeRegistry::~MsgTypeRegistry,
                 &SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance,&PTR_LOOP_00344000);
  }
  local_228 = &DAT_0034a944;
  iVar6 = DAT_00344300 - SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance;
                    /* try { // try from 000bfc42 to 000bfe73 has its CatchHandler @ 000c0273 */
  FUN_002a4470(&local_228,&DAT_002ba850,0);
  cVar7 = '5';
  iVar10 = 1;
  do {
    if ((byte)(cVar7 - 0x30U) < 10) {
      iVar4 = 0;
      do {
        iVar3 = iVar4 + 1;
        local_220[iVar4] = cVar7;
        cVar7 = "N5store3msg17MsgBoughtCurrencyE"[iVar3 + iVar10];
        iVar4 = iVar3;
        local_240 = iVar10 + iVar3;
      } while ((byte)(cVar7 - 0x30U) < 10);
    }
    else {
      iVar3 = 0;
      local_240 = iVar10;
    }
    local_220[iVar3] = '\0';
    iVar10 = atoi(local_220);
    if (*(int *)(local_228 + -0xc) != 0) {
                    /* try { // try from 000bff87 to 000c00cb has its CatchHandler @ 000c0273 */
      FUN_002a4ca0(&local_228,&DAT_002babe6,2);
    }
    if (0 < iVar10) {
      pcVar5 = "N5store3msg17MsgBoughtCurrencyE" + iVar10 + local_240;
      cVar7 = "N5store3msg17MsgBoughtCurrencyE"[local_240];
      iVar3 = *(int *)(local_228 + -0xc);
      uVar8 = iVar3 + 1;
      if ((*(uint *)(local_228 + -8) < uVar8) || (0 < *(int *)(local_228 + -4))) {
        FUN_002a4a50(&local_228,uVar8);
        iVar3 = *(int *)(local_228 + -0xc);
      }
      local_228[iVar3] = cVar7;
      if (local_228 != &DAT_0034a944) {
        *(undefined4 *)(local_228 + -4) = 0;
        *(uint *)(local_228 + -0xc) = uVar8;
        local_228[uVar8] = 0;
      }
      pcVar11 = "N5store3msg17MsgBoughtCurrencyE" + local_240 + 1;
      if (pcVar11 != pcVar5) {
        if (((uint)(pcVar5 + ~(uint)("N5store3msg17MsgBoughtCurrencyE" + local_240)) & 1) != 0) {
          cVar7 = "N5store3msg17MsgBoughtCurrencyE"[local_240 + 1];
          iVar3 = *(int *)(local_228 + -0xc);
          uVar8 = iVar3 + 1;
          if ((*(uint *)(local_228 + -8) < uVar8) || (0 < *(int *)(local_228 + -4))) {
            FUN_002a4a50(&local_228,uVar8);
            iVar3 = *(int *)(local_228 + -0xc);
          }
          local_228[iVar3] = cVar7;
          if (local_228 != &DAT_0034a944) {
            *(undefined4 *)(local_228 + -4) = 0;
            *(uint *)(local_228 + -0xc) = uVar8;
            local_228[uVar8] = 0;
          }
          pcVar11 = "N5store3msg17MsgBoughtCurrencyE" + local_240 + 2;
          if (pcVar11 == pcVar5) goto LAB_000bfe41;
        }
        do {
          cVar7 = *pcVar11;
          iVar3 = *(int *)(local_228 + -0xc);
          uVar8 = iVar3 + 1;
          if ((*(uint *)(local_228 + -8) < uVar8) || (0 < *(int *)(local_228 + -4))) {
            FUN_002a4a50(&local_228,uVar8);
            iVar3 = *(int *)(local_228 + -0xc);
          }
          local_228[iVar3] = cVar7;
          if (local_228 != &DAT_0034a944) {
            *(undefined4 *)(local_228 + -4) = 0;
            *(uint *)(local_228 + -0xc) = uVar8;
            local_228[uVar8] = 0;
          }
          cVar7 = pcVar11[1];
          iVar3 = *(int *)(local_228 + -0xc);
          uVar8 = iVar3 + 1;
          if ((*(uint *)(local_228 + -8) < uVar8) || (0 < *(int *)(local_228 + -4))) {
            FUN_002a4a50(&local_228,uVar8);
            iVar3 = *(int *)(local_228 + -0xc);
          }
          local_228[iVar3] = cVar7;
          if (local_228 != &DAT_0034a944) {
            *(undefined4 *)(local_228 + -4) = 0;
            *(uint *)(local_228 + -0xc) = uVar8;
            local_228[uVar8] = 0;
          }
          pcVar11 = pcVar11 + 2;
        } while (pcVar11 != pcVar5);
      }
    }
LAB_000bfe41:
    iVar10 = local_240 + iVar10;
    cVar7 = "N5store3msg17MsgBoughtCurrencyE"[iVar10];
  } while ((cVar7 != 'E') && (cVar7 != '\0'));
  FUN_002a50f0(&local_224,&local_228);
                    /* try { // try from 000bfe8d to 000bfe91 has its CatchHandler @ 000c02a0 */
  FUN_002a4ca0(&local_224,&DAT_002babe9,2);
  if ((SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance == '\0') &&
     (iVar10 = __cxa_guard_acquire(&SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance),
     iVar10 != 0)) {
    SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance = 0;
    DAT_00344300 = 0;
    DAT_00344304 = 0;
    DAT_00344308 = (void *)0x0;
    DAT_0034430c = (undefined4 *)0x0;
    DAT_00344310 = (undefined4 *)0x0;
    __cxa_guard_release(&SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance);
    __cxa_atexit(MsgTypeRegistry::~MsgTypeRegistry,
                 &SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance,&PTR_LOOP_00344000);
    if (DAT_00344300 == DAT_00344304) goto LAB_000c0225;
LAB_000bfeb3:
    if (DAT_00344300 == 0) {
      DAT_00344300 = 0;
    }
    else {
                    /* try { // try from 000bfec6 to 000bfeca has its CatchHandler @ 000c02e2 */
      FUN_002a50f0(DAT_00344300,&local_224);
    }
    DAT_00344300 = DAT_00344300 + 4;
  }
  else {
    if (DAT_00344300 != DAT_00344304) goto LAB_000bfeb3;
LAB_000c0225:
                    /* try { // try from 000c0234 to 000c0238 has its CatchHandler @ 000c02e2 */
    std::vector<std::string,std::allocator<std::string>>::_M_insert_aux
              ((vector<std::string,std::allocator<std::string>> *)
               &SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance,DAT_00344300,&local_224
              );
  }
  if ((undefined4 *)(local_224 + -0xc) != &DAT_0034a938) {
    LOCK();
    piVar1 = (int *)(local_224 + -4);
    iVar10 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar10 < 1) {
      FUN_002a3b30((undefined4 *)(local_224 + -0xc),&local_229);
    }
  }
  if ((SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance == '\0') &&
     (iVar10 = __cxa_guard_acquire(&SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance),
     iVar10 != 0)) {
    SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance = 0;
    DAT_00344300 = 0;
    DAT_00344304 = 0;
    DAT_00344308 = (void *)0x0;
    DAT_0034430c = (undefined4 *)0x0;
    DAT_00344310 = (undefined4 *)0x0;
    __cxa_guard_release(&SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance);
    __cxa_atexit(MsgTypeRegistry::~MsgTypeRegistry,
                 &SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance,&PTR_LOOP_00344000);
    if (DAT_0034430c != DAT_00344310) goto LAB_000bff15;
  }
  else if (DAT_0034430c != DAT_00344310) {
LAB_000bff15:
    if (DAT_0034430c == (undefined4 *)0x0) {
      DAT_0034430c = (undefined4 *)0x0;
    }
    else {
      *DAT_0034430c = MsgBase::deserialize;
    }
    DAT_0034430c = DAT_0034430c + 1;
    goto joined_r0x000bff41;
  }
  __src = DAT_0034430c;
  uVar8 = (int)DAT_0034430c - (int)DAT_00344308 >> 2;
  if (uVar8 == 0) {
    uVar12 = 1;
LAB_000c02f0:
    local_240 = uVar12;
  }
  else {
    local_240 = 0x3fffffff;
    uVar12 = uVar8 * 2;
    if ((uVar8 <= uVar12) && (uVar12 < 0x40000000)) goto LAB_000c02f0;
  }
  __dest_00 = (void *)FUN_000b51a0();
  puVar2 = (undefined4 *)((int)__dest_00 + uVar8 * 4);
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = MsgBase::deserialize;
  }
  sVar9 = 0;
  iVar10 = (int)__src - (int)DAT_00344308 >> 2;
  if (iVar10 != 0) {
    sVar9 = iVar10 * 4;
    memmove(__dest_00,DAT_00344308,sVar9);
  }
  __dest = (void *)((int)__dest_00 + sVar9 + 4);
  sVar9 = 0;
  iVar10 = (int)DAT_0034430c - (int)__src >> 2;
  if (iVar10 != 0) {
    sVar9 = iVar10 * 4;
    memmove(__dest,__src,sVar9);
  }
  if (DAT_00344308 != (void *)0x0) {
    operator_delete(DAT_00344308);
  }
  DAT_00344310 = (undefined4 *)((int)__dest_00 + local_240 * 4);
  DAT_00344308 = __dest_00;
  DAT_0034430c = (undefined4 *)(sVar9 + (int)__dest);
joined_r0x000bff41:
  if ((undefined4 *)(local_228 + -0xc) != &DAT_0034a938) {
    LOCK();
    piVar1 = (int *)(local_228 + -4);
    iVar10 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar10 < 1) {
      FUN_002a3b30(local_228 + -0xc,&local_224);
    }
  }
  if (local_20 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    FUN_000953c0();
  }
  return iVar6 >> 2;
}



/* 0x000b0300 initID<store::msg::MsgUpdateCurrency> */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<store::msg::MsgUpdateCurrency>() */

int initID<store::msg::MsgUpdateCurrency>(void)

{
  int *piVar1;
  undefined4 *puVar2;
  void *__dest;
  undefined4 *__src;
  int iVar4;
  int iVar3;
  char *pcVar5;
  int iVar6;
  void *__dest_00;
  char cVar7;
  uint uVar8;
  size_t sVar9;
  int iVar10;
  char *pcVar11;
  uint uVar12;
  uint local_240;
  undefined1 local_229;
  undefined1 *local_228;
  int local_224;
  char local_220 [512];
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0xc0309;
  local_20 = ___stack_chk_guard;
  if ((SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance == '\0') &&
     (iVar6 = __cxa_guard_acquire(&SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance),
     iVar6 != 0)) {
    SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance = 0;
    DAT_00344300 = 0;
    DAT_00344304 = 0;
    DAT_00344308 = (void *)0x0;
    DAT_0034430c = (undefined4 *)0x0;
    DAT_00344310 = (undefined4 *)0x0;
    __cxa_guard_release(&SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance);
    __cxa_atexit(MsgTypeRegistry::~MsgTypeRegistry,
                 &SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance,&PTR_LOOP_00344000);
  }
  local_228 = &DAT_0034a944;
  iVar6 = DAT_00344300 - SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance;
                    /* try { // try from 000c0372 to 000c05a3 has its CatchHandler @ 000c09a3 */
  FUN_002a4470(&local_228,&DAT_002ba850,0);
  cVar7 = '5';
  iVar10 = 1;
  do {
    if ((byte)(cVar7 - 0x30U) < 10) {
      iVar4 = 0;
      do {
        iVar3 = iVar4 + 1;
        local_220[iVar4] = cVar7;
        cVar7 = "N5store3msg17MsgUpdateCurrencyE"[iVar3 + iVar10];
        iVar4 = iVar3;
        local_240 = iVar10 + iVar3;
      } while ((byte)(cVar7 - 0x30U) < 10);
    }
    else {
      iVar3 = 0;
      local_240 = iVar10;
    }
    local_220[iVar3] = '\0';
    iVar10 = atoi(local_220);
    if (*(int *)(local_228 + -0xc) != 0) {
                    /* try { // try from 000c06b7 to 000c07fb has its CatchHandler @ 000c09a3 */
      FUN_002a4ca0(&local_228,&DAT_002babe6,2);
    }
    if (0 < iVar10) {
      pcVar5 = "N5store3msg17MsgUpdateCurrencyE" + iVar10 + local_240;
      cVar7 = "N5store3msg17MsgUpdateCurrencyE"[local_240];
      iVar3 = *(int *)(local_228 + -0xc);
      uVar8 = iVar3 + 1;
      if ((*(uint *)(local_228 + -8) < uVar8) || (0 < *(int *)(local_228 + -4))) {
        FUN_002a4a50(&local_228,uVar8);
        iVar3 = *(int *)(local_228 + -0xc);
      }
      local_228[iVar3] = cVar7;
      if (local_228 != &DAT_0034a944) {
        *(undefined4 *)(local_228 + -4) = 0;
        *(uint *)(local_228 + -0xc) = uVar8;
        local_228[uVar8] = 0;
      }
      pcVar11 = "N5store3msg17MsgUpdateCurrencyE" + local_240 + 1;
      if (pcVar11 != pcVar5) {
        if (((uint)(pcVar5 + ~(uint)("N5store3msg17MsgUpdateCurrencyE" + local_240)) & 1) != 0) {
          cVar7 = "N5store3msg17MsgUpdateCurrencyE"[local_240 + 1];
          iVar3 = *(int *)(local_228 + -0xc);
          uVar8 = iVar3 + 1;
          if ((*(uint *)(local_228 + -8) < uVar8) || (0 < *(int *)(local_228 + -4))) {
            FUN_002a4a50(&local_228,uVar8);
            iVar3 = *(int *)(local_228 + -0xc);
          }
          local_228[iVar3] = cVar7;
          if (local_228 != &DAT_0034a944) {
            *(undefined4 *)(local_228 + -4) = 0;
            *(uint *)(local_228 + -0xc) = uVar8;
            local_228[uVar8] = 0;
          }
          pcVar11 = "N5store3msg17MsgUpdateCurrencyE" + local_240 + 2;
          if (pcVar11 == pcVar5) goto LAB_000c0571;
        }
        do {
          cVar7 = *pcVar11;
          iVar3 = *(int *)(local_228 + -0xc);
          uVar8 = iVar3 + 1;
          if ((*(uint *)(local_228 + -8) < uVar8) || (0 < *(int *)(local_228 + -4))) {
            FUN_002a4a50(&local_228,uVar8);
            iVar3 = *(int *)(local_228 + -0xc);
          }
          local_228[iVar3] = cVar7;
          if (local_228 != &DAT_0034a944) {
            *(undefined4 *)(local_228 + -4) = 0;
            *(uint *)(local_228 + -0xc) = uVar8;
            local_228[uVar8] = 0;
          }
          cVar7 = pcVar11[1];
          iVar3 = *(int *)(local_228 + -0xc);
          uVar8 = iVar3 + 1;
          if ((*(uint *)(local_228 + -8) < uVar8) || (0 < *(int *)(local_228 + -4))) {
            FUN_002a4a50(&local_228,uVar8);
            iVar3 = *(int *)(local_228 + -0xc);
          }
          local_228[iVar3] = cVar7;
          if (local_228 != &DAT_0034a944) {
            *(undefined4 *)(local_228 + -4) = 0;
            *(uint *)(local_228 + -0xc) = uVar8;
            local_228[uVar8] = 0;
          }
          pcVar11 = pcVar11 + 2;
        } while (pcVar11 != pcVar5);
      }
    }
LAB_000c0571:
    iVar10 = local_240 + iVar10;
    cVar7 = "N5store3msg17MsgUpdateCurrencyE"[iVar10];
  } while ((cVar7 != 'E') && (cVar7 != '\0'));
  FUN_002a50f0(&local_224,&local_228);
                    /* try { // try from 000c05bd to 000c05c1 has its CatchHandler @ 000c09d0 */
  FUN_002a4ca0(&local_224,&DAT_002babe9,2);
  if ((SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance == '\0') &&
     (iVar10 = __cxa_guard_acquire(&SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance),
     iVar10 != 0)) {
    SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance = 0;
    DAT_00344300 = 0;
    DAT_00344304 = 0;
    DAT_00344308 = (void *)0x0;
    DAT_0034430c = (undefined4 *)0x0;
    DAT_00344310 = (undefined4 *)0x0;
    __cxa_guard_release(&SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance);
    __cxa_atexit(MsgTypeRegistry::~MsgTypeRegistry,
                 &SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance,&PTR_LOOP_00344000);
    if (DAT_00344300 == DAT_00344304) goto LAB_000c0955;
LAB_000c05e3:
    if (DAT_00344300 == 0) {
      DAT_00344300 = 0;
    }
    else {
                    /* try { // try from 000c05f6 to 000c05fa has its CatchHandler @ 000c0a12 */
      FUN_002a50f0(DAT_00344300,&local_224);
    }
    DAT_00344300 = DAT_00344300 + 4;
  }
  else {
    if (DAT_00344300 != DAT_00344304) goto LAB_000c05e3;
LAB_000c0955:
                    /* try { // try from 000c0964 to 000c0968 has its CatchHandler @ 000c0a12 */
    std::vector<std::string,std::allocator<std::string>>::_M_insert_aux
              ((vector<std::string,std::allocator<std::string>> *)
               &SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance,DAT_00344300,&local_224
              );
  }
  if ((undefined4 *)(local_224 + -0xc) != &DAT_0034a938) {
    LOCK();
    piVar1 = (int *)(local_224 + -4);
    iVar10 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar10 < 1) {
      FUN_002a3b30((undefined4 *)(local_224 + -0xc),&local_229);
    }
  }
  if ((SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance == '\0') &&
     (iVar10 = __cxa_guard_acquire(&SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance),
     iVar10 != 0)) {
    SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance = 0;
    DAT_00344300 = 0;
    DAT_00344304 = 0;
    DAT_00344308 = (void *)0x0;
    DAT_0034430c = (undefined4 *)0x0;
    DAT_00344310 = (undefined4 *)0x0;
    __cxa_guard_release(&SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance);
    __cxa_atexit(MsgTypeRegistry::~MsgTypeRegistry,
                 &SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr()::_instance,&PTR_LOOP_00344000);
    if (DAT_0034430c != DAT_00344310) goto LAB_000c0645;
  }
  else if (DAT_0034430c != DAT_00344310) {
LAB_000c0645:
    if (DAT_0034430c == (undefined4 *)0x0) {
      DAT_0034430c = (undefined4 *)0x0;
    }
    else {
      *DAT_0034430c = MsgBase::deserialize;
    }
    DAT_0034430c = DAT_0034430c + 1;
    goto joined_r0x000c0671;
  }
  __src = DAT_0034430c;
  uVar8 = (int)DAT_0034430c - (int)DAT_00344308 >> 2;
  if (uVar8 == 0) {
    uVar12 = 1;
LAB_000c0a20:
    local_240 = uVar12;
  }
  else {
    local_240 = 0x3fffffff;
    uVar12 = uVar8 * 2;
    if ((uVar8 <= uVar12) && (uVar12 < 0x40000000)) goto LAB_000c0a20;
  }
  __dest_00 = (void *)FUN_000b51a0();
  puVar2 = (undefined4 *)((int)__dest_00 + uVar8 * 4);
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = MsgBase::deserialize;
  }
  sVar9 = 0;
  iVar10 = (int)__src - (int)DAT_00344308 >> 2;
  if (iVar10 != 0) {
    sVar9 = iVar10 * 4;
    memmove(__dest_00,DAT_00344308,sVar9);
  }
  __dest = (void *)((int)__dest_00 + sVar9 + 4);
  sVar9 = 0;
  iVar10 = (int)DAT_0034430c - (int)__src >> 2;
  if (iVar10 != 0) {
    sVar9 = iVar10 * 4;
    memmove(__dest,__src,sVar9);
  }
  if (DAT_00344308 != (void *)0x0) {
    operator_delete(DAT_00344308);
  }
  DAT_00344310 = (undefined4 *)((int)__dest_00 + local_240 * 4);
  DAT_00344308 = __dest_00;
  DAT_0034430c = (undefined4 *)(sVar9 + (int)__dest);
joined_r0x000c0671:
  if ((undefined4 *)(local_228 + -0xc) != &DAT_0034a938) {
    LOCK();
    piVar1 = (int *)(local_228 + -4);
    iVar10 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar10 < 1) {
      FUN_002a3b30(local_228 + -0xc,&local_224);
    }
  }
  if (local_20 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    FUN_000953c0();
  }
  return iVar6 >> 2;
}



/* 0x000b0a40 FS::ReaderFile::~ReaderFile */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* FS::ReaderFile::~ReaderFile() */

void __thiscall FS::ReaderFile::~ReaderFile(ReaderFile *this)

{
  *(undefined ***)this = &PTR__ReaderFile_0033cf68;
  ReaderBuffer::~ReaderBuffer((ReaderBuffer *)this);
  return;
}



/* 0x000b0a70 FS::ReaderFile::~ReaderFile */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* FS::ReaderFile::~ReaderFile() */

void __thiscall FS::ReaderFile::~ReaderFile(ReaderFile *this)

{
  *(undefined ***)this = &PTR__ReaderFile_0033cf68;
  ReaderBuffer::~ReaderBuffer((ReaderBuffer *)this);
  operator_delete(this);
  return;
}



/* 0x000b0ab0 store::StoreInventory::setupDefaultItem */

/* store::StoreInventory::setupDefaultItem() */

void store::StoreInventory::setupDefaultItem(void)

{
  return;
}



/* 0x000b0ac0 store::StoreInventory::GetPlatformItem */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* store::StoreInventory::GetPlatformItem(std::string const&) */

StoreInventory * __thiscall
store::StoreInventory::GetPlatformItem(StoreInventory *this,string *param_1)

{
  void *pvVar1;
  uint uVar2;
  uint uVar3;
  StoreInventory *pSVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int local_2c;
  uint local_28;
  uint local_20;
  
  local_20 = 0;
  iVar8 = *(int *)(this + 0x10);
  if ((uint)(*(int *)(this + 0x14) - iVar8) >> 5 != 0) {
    do {
      local_28 = 0;
      iVar8 = local_20 * 0x20 + iVar8;
      iVar5 = *(int *)(iVar8 + 0x14);
      if ((uint)(*(int *)(iVar8 + 0x18) - iVar5) >> 6 != 0) {
        do {
          uVar9 = 0;
          pSVar4 = (StoreInventory *)(local_28 * 0x40 + iVar5);
          iVar7 = *(int *)(pSVar4 + 0x34);
          if ((uint)(*(int *)(pSVar4 + 0x38) - iVar7) >> 3 != 0) {
            do {
              iVar5 = *(int *)(iVar7 + uVar9 * 8);
              if (iVar5 == 0) {
                iVar5 = sys::EngineBase::GetPlatform
                                  ((EngineBase *)
                                   (Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4));
                if ((iVar5 == 0) ||
                   (iVar5 = sys::EngineBase::GetPlatform
                                      ((EngineBase *)
                                       (Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4)),
                   iVar5 == 1)) {
                  iVar7 = *(int *)(pSVar4 + 0x34);
                  pvVar1 = *(void **)(iVar7 + 4 + uVar9 * 8);
                  uVar2 = *(uint *)((int)*(void **)param_1 + -0xc);
                  uVar3 = *(uint *)((int)pvVar1 + -0xc);
                  uVar6 = uVar3;
                  if (uVar2 <= uVar3) {
                    uVar6 = uVar2;
                  }
                  iVar5 = memcmp(pvVar1,*(void **)param_1,uVar6);
                  if ((iVar5 == 0) && (uVar3 == uVar2)) {
                    return pSVar4;
                  }
                }
                else {
                  iVar7 = *(int *)(pSVar4 + 0x34);
                }
              }
              else if (iVar5 == 1) {
                iVar5 = sys::EngineBase::GetPlatform
                                  ((EngineBase *)
                                   (Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4));
                if (iVar5 == 2) {
                  iVar7 = *(int *)(pSVar4 + 0x34);
                  pvVar1 = *(void **)(iVar7 + 4 + uVar9 * 8);
                  uVar2 = *(uint *)((int)pvVar1 + -0xc);
                  uVar3 = *(uint *)((int)*(void **)param_1 + -0xc);
                  uVar6 = uVar2;
                  if (uVar3 <= uVar2) {
                    uVar6 = uVar3;
                  }
                  iVar5 = memcmp(pvVar1,*(void **)param_1,uVar6);
                  if ((iVar5 == 0) && (uVar2 == uVar3)) {
                    return pSVar4;
                  }
                }
                else {
                  iVar7 = *(int *)(pSVar4 + 0x34);
                }
              }
              else {
                iVar7 = *(int *)(pSVar4 + 0x34);
              }
              uVar9 = uVar9 + 1;
            } while (uVar9 < (uint)(*(int *)(pSVar4 + 0x38) - iVar7 >> 3));
          }
          local_28 = local_28 + 1;
          iVar5 = *(int *)(iVar8 + 0x14);
        } while (local_28 < (uint)(*(int *)(iVar8 + 0x18) - iVar5 >> 6));
      }
      local_20 = local_20 + 1;
      iVar8 = *(int *)(this + 0x10);
    } while (local_20 < (uint)(*(int *)(this + 0x14) - iVar8 >> 5));
  }
  return this + 0x1c;
}



/* 0x000b0cb0 store::StoreInventory::GetGroup */

/* store::StoreInventory::GetGroup(int) */

int __thiscall store::StoreInventory::GetGroup(StoreInventory *this,int param_1)

{
  return param_1 * 0x20 + *(int *)(this + 0x10);
}



/* 0x000b0cc0 store::StoreInventory::GetCurrency */

/* store::StoreInventory::GetCurrency(int) */

int __thiscall store::StoreInventory::GetCurrency(StoreInventory *this,int param_1)

{
  return param_1 * 0x10 + *(int *)(this + 4);
}



/* 0x000b0cd0 store::StoreInventory::getCurrencyInternal */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* store::StoreInventory::getCurrencyInternal(std::string const&) */

undefined4 * __thiscall
store::StoreInventory::getCurrencyInternal(StoreInventory *this,string *param_1)

{
  undefined4 *puVar1;
  void *__s2;
  uint uVar2;
  uint uVar3;
  void *__s1;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  int iVar8;
  uint uVar9;
  
  puVar1 = *(undefined4 **)(this + 4);
  iVar8 = *(int *)(this + 8) - (int)puVar1 >> 4;
  if (iVar8 != 0) {
    __s2 = *(void **)param_1;
    uVar9 = iVar8 - 1U & 3;
    uVar2 = *(uint *)((int)*puVar1 + -0xc);
    uVar3 = *(uint *)((int)__s2 + -0xc);
    uVar6 = uVar2;
    if (uVar3 <= uVar2) {
      uVar6 = uVar3;
    }
    iVar4 = memcmp((void *)*puVar1,__s2,uVar6);
    if ((iVar4 == 0) && (uVar2 == uVar3)) {
      return puVar1;
    }
    puVar7 = puVar1 + 4;
    iVar4 = 1;
    if (iVar8 != 1) {
      if (uVar9 != 0) {
        if (uVar9 != 1) {
          if (uVar9 != 2) {
            uVar2 = *(uint *)((int)*puVar7 + -0xc);
            uVar6 = uVar2;
            if (uVar3 <= uVar2) {
              uVar6 = uVar3;
            }
            iVar4 = memcmp((void *)*puVar7,__s2,uVar6);
            if ((iVar4 == 0) && (uVar2 == uVar3)) {
              return puVar7;
            }
            iVar4 = 2;
            puVar7 = puVar1 + 8;
          }
          uVar2 = *(uint *)((int)*puVar7 + -0xc);
          uVar6 = uVar2;
          if (uVar3 <= uVar2) {
            uVar6 = uVar3;
          }
          iVar5 = memcmp((void *)*puVar7,__s2,uVar6);
          if ((iVar5 == 0) && (uVar2 == uVar3)) {
            return puVar7;
          }
          iVar4 = iVar4 + 1;
          puVar7 = puVar7 + 4;
        }
        uVar2 = *(uint *)((int)*puVar7 + -0xc);
        uVar6 = uVar2;
        if (uVar3 <= uVar2) {
          uVar6 = uVar3;
        }
        iVar5 = memcmp((void *)*puVar7,__s2,uVar6);
        if ((iVar5 == 0) && (uVar2 == uVar3)) {
          return puVar7;
        }
        iVar4 = iVar4 + 1;
        puVar7 = puVar7 + 4;
        if (iVar4 == iVar8) {
          return (undefined4 *)0x0;
        }
      }
      do {
        uVar2 = *(uint *)((int)*puVar7 + -0xc);
        uVar6 = uVar2;
        if (uVar3 <= uVar2) {
          uVar6 = uVar3;
        }
        iVar5 = memcmp((void *)*puVar7,__s2,uVar6);
        if ((iVar5 == 0) && (uVar2 == uVar3)) {
          return puVar7;
        }
        __s1 = (void *)puVar7[4];
        uVar2 = *(uint *)((int)__s1 + -0xc);
        uVar6 = uVar2;
        if (uVar3 <= uVar2) {
          uVar6 = uVar3;
        }
        iVar5 = memcmp(__s1,__s2,uVar6);
        if ((iVar5 == 0) && (uVar2 == uVar3)) {
          return puVar7 + 4;
        }
        uVar2 = *(uint *)((int)puVar7[8] + -0xc);
        uVar6 = uVar2;
        if (uVar3 <= uVar2) {
          uVar6 = uVar3;
        }
        iVar5 = memcmp((void *)puVar7[8],__s2,uVar6);
        if ((iVar5 == 0) && (uVar2 == uVar3)) {
          return puVar7 + 8;
        }
        uVar2 = *(uint *)((int)puVar7[0xc] + -0xc);
        uVar6 = uVar2;
        if (uVar3 <= uVar2) {
          uVar6 = uVar3;
        }
        iVar5 = memcmp((void *)puVar7[0xc],__s2,uVar6);
        if ((iVar5 == 0) && (uVar2 == uVar3)) {
          return puVar7 + 0xc;
        }
        puVar7 = puVar7 + 0x10;
        iVar4 = iVar4 + 4;
      } while (iVar4 != iVar8);
    }
  }
  return (undefined4 *)0x0;
}



/* 0x000b0f30 store::StoreInventory::HasCurrency */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* store::StoreInventory::HasCurrency(std::string const&) */

bool __thiscall store::StoreInventory::HasCurrency(StoreInventory *this,string *param_1)

{
  int iVar1;
  
  iVar1 = getCurrencyInternal(this,param_1);
  return iVar1 != 0;
}



/* 0x000b0f60 store::StoreInventory::GetCurrency */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* store::StoreInventory::GetCurrency(std::string const&) */

void __thiscall store::StoreInventory::GetCurrency(StoreInventory *this,string *param_1)

{
  getCurrencyInternal(this,param_1);
  return;
}



/* 0x000b0f90 store::StoreInventory::getGroupInternal */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* store::StoreInventory::getGroupInternal(std::string const&) */

undefined4 * __thiscall
store::StoreInventory::getGroupInternal(StoreInventory *this,string *param_1)

{
  undefined4 *puVar1;
  void *__s2;
  uint uVar2;
  uint uVar3;
  void *__s1;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  int iVar8;
  uint uVar9;
  
  puVar1 = *(undefined4 **)(this + 0x10);
  iVar8 = *(int *)(this + 0x14) - (int)puVar1 >> 5;
  if (iVar8 != 0) {
    __s2 = *(void **)param_1;
    uVar9 = iVar8 - 1U & 3;
    uVar2 = *(uint *)((int)*puVar1 + -0xc);
    uVar3 = *(uint *)((int)__s2 + -0xc);
    uVar6 = uVar2;
    if (uVar3 <= uVar2) {
      uVar6 = uVar3;
    }
    iVar4 = memcmp((void *)*puVar1,__s2,uVar6);
    if ((iVar4 == 0) && (uVar2 == uVar3)) {
      return puVar1;
    }
    puVar7 = puVar1 + 8;
    iVar4 = 1;
    if (iVar8 != 1) {
      if (uVar9 != 0) {
        if (uVar9 != 1) {
          if (uVar9 != 2) {
            uVar2 = *(uint *)((int)*puVar7 + -0xc);
            uVar6 = uVar2;
            if (uVar3 <= uVar2) {
              uVar6 = uVar3;
            }
            iVar4 = memcmp((void *)*puVar7,__s2,uVar6);
            if ((iVar4 == 0) && (uVar2 == uVar3)) {
              return puVar7;
            }
            iVar4 = 2;
            puVar7 = puVar1 + 0x10;
          }
          uVar2 = *(uint *)((int)*puVar7 + -0xc);
          uVar6 = uVar2;
          if (uVar3 <= uVar2) {
            uVar6 = uVar3;
          }
          iVar5 = memcmp((void *)*puVar7,__s2,uVar6);
          if ((iVar5 == 0) && (uVar2 == uVar3)) {
            return puVar7;
          }
          iVar4 = iVar4 + 1;
          puVar7 = puVar7 + 8;
        }
        uVar2 = *(uint *)((int)*puVar7 + -0xc);
        uVar6 = uVar2;
        if (uVar3 <= uVar2) {
          uVar6 = uVar3;
        }
        iVar5 = memcmp((void *)*puVar7,__s2,uVar6);
        if ((iVar5 == 0) && (uVar2 == uVar3)) {
          return puVar7;
        }
        iVar4 = iVar4 + 1;
        puVar7 = puVar7 + 8;
        if (iVar4 == iVar8) {
          return (undefined4 *)0x0;
        }
      }
      do {
        uVar2 = *(uint *)((int)*puVar7 + -0xc);
        uVar6 = uVar2;
        if (uVar3 <= uVar2) {
          uVar6 = uVar3;
        }
        iVar5 = memcmp((void *)*puVar7,__s2,uVar6);
        if ((iVar5 == 0) && (uVar2 == uVar3)) {
          return puVar7;
        }
        __s1 = (void *)puVar7[8];
        uVar2 = *(uint *)((int)__s1 + -0xc);
        uVar6 = uVar2;
        if (uVar3 <= uVar2) {
          uVar6 = uVar3;
        }
        iVar5 = memcmp(__s1,__s2,uVar6);
        if ((iVar5 == 0) && (uVar2 == uVar3)) {
          return puVar7 + 8;
        }
        uVar2 = *(uint *)((int)puVar7[0x10] + -0xc);
        uVar6 = uVar2;
        if (uVar3 <= uVar2) {
          uVar6 = uVar3;
        }
        iVar5 = memcmp((void *)puVar7[0x10],__s2,uVar6);
        if ((iVar5 == 0) && (uVar2 == uVar3)) {
          return puVar7 + 0x10;
        }
        uVar2 = *(uint *)((int)puVar7[0x18] + -0xc);
        uVar6 = uVar2;
        if (uVar3 <= uVar2) {
          uVar6 = uVar3;
        }
        iVar5 = memcmp((void *)puVar7[0x18],__s2,uVar6);
        if ((iVar5 == 0) && (uVar2 == uVar3)) {
          return puVar7 + 0x18;
        }
        puVar7 = puVar7 + 0x20;
        iVar4 = iVar4 + 4;
      } while (iVar4 != iVar8);
    }
  }
  return (undefined4 *)0x0;
}



/* 0x000b11f0 store::StoreInventory::GetGroup */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* store::StoreInventory::GetGroup(std::string const&) */

void __thiscall store::StoreInventory::GetGroup(StoreInventory *this,string *param_1)

{
  getGroupInternal(this,param_1);
  return;
}



/* 0x000b1220 store::StoreInventory::clear */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* store::StoreInventory::clear() */

void __thiscall store::StoreInventory::clear(StoreInventory *this)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  void *pvVar5;
  StoreItem *this_00;
  int *piVar6;
  int iVar7;
  undefined4 *puVar8;
  void *pvVar9;
  StoreItem *pSVar10;
  int *piVar11;
  uint uVar12;
  StoreItem *this_01;
  int *piVar13;
  void *pvVar14;
  int *local_50;
  int *local_48;
  int *local_44;
  undefined1 local_1d [9];
  undefined4 uStack_14;
  
  uStack_14 = 0xc1229;
  piVar3 = *(int **)(this + 4);
  piVar4 = *(int **)(this + 8);
  if (piVar3 == piVar4) goto LAB_000c135b;
  puVar8 = (undefined4 *)(piVar3[2] + -0xc);
  if (puVar8 == &DAT_0034a938) {
LAB_000c1271:
    iVar7 = piVar3[1];
  }
  else {
    LOCK();
    piVar13 = (int *)(piVar3[2] + -4);
    iVar7 = *piVar13;
    *piVar13 = *piVar13 + -1;
    UNLOCK();
    if (0 < iVar7) goto LAB_000c1271;
    FUN_002a3b30(puVar8,local_1d);
    iVar7 = piVar3[1];
  }
  if ((undefined4 *)(iVar7 + -0xc) != &DAT_0034a938) {
    LOCK();
    piVar13 = (int *)(iVar7 + -4);
    iVar2 = *piVar13;
    *piVar13 = *piVar13 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      FUN_002a3b30((undefined4 *)(iVar7 + -0xc),local_1d);
    }
  }
  puVar8 = (undefined4 *)(*piVar3 + -0xc);
  if (puVar8 != &DAT_0034a938) {
    LOCK();
    piVar13 = (int *)(*piVar3 + -4);
    iVar7 = *piVar13;
    *piVar13 = *piVar13 + -1;
    UNLOCK();
    if (iVar7 < 1) {
      FUN_002a3b30(puVar8,local_1d);
    }
  }
  piVar13 = piVar3 + 4;
  if (piVar4 != piVar13) {
    piVar11 = piVar13;
    if (((uint)((int)piVar4 + (-0x10 - (int)piVar3)) >> 4 & 1) == 0) goto LAB_000c12e0;
    puVar8 = (undefined4 *)(piVar13[2] + -0xc);
    if (puVar8 != &DAT_0034a938) {
      LOCK();
      piVar11 = (int *)(piVar13[2] + -4);
      iVar7 = *piVar11;
      *piVar11 = *piVar11 + -1;
      UNLOCK();
      if (iVar7 < 1) {
        FUN_002a3b30(puVar8,local_1d);
      }
    }
    iVar7 = piVar13[1];
    puVar8 = (undefined4 *)(iVar7 + -0xc);
    if (puVar8 == &DAT_0034a938) goto LAB_000c1341;
LAB_000c1dad:
    LOCK();
    piVar11 = (int *)(iVar7 + -4);
    iVar7 = *piVar11;
    *piVar11 = *piVar11 + -1;
    UNLOCK();
    if (0 < iVar7) goto LAB_000c1341;
    FUN_002a3b30(puVar8,local_1d);
    iVar7 = *piVar13;
    do {
      if ((undefined4 *)(iVar7 + -0xc) != &DAT_0034a938) {
        LOCK();
        piVar11 = (int *)(iVar7 + -4);
        iVar2 = *piVar11;
        *piVar11 = *piVar11 + -1;
        UNLOCK();
        if (iVar2 < 1) {
          FUN_002a3b30((undefined4 *)(iVar7 + -0xc),local_1d);
        }
      }
      piVar11 = piVar13 + 4;
      if (piVar4 == piVar11) break;
LAB_000c12e0:
      puVar8 = (undefined4 *)(piVar11[2] + -0xc);
      if (puVar8 != &DAT_0034a938) {
        LOCK();
        piVar13 = (int *)(piVar11[2] + -4);
        iVar7 = *piVar13;
        *piVar13 = *piVar13 + -1;
        UNLOCK();
        if (iVar7 < 1) {
          FUN_002a3b30(puVar8,local_1d);
        }
      }
      puVar8 = (undefined4 *)(piVar11[1] + -0xc);
      if (puVar8 != &DAT_0034a938) {
        LOCK();
        piVar13 = (int *)(piVar11[1] + -4);
        iVar7 = *piVar13;
        *piVar13 = *piVar13 + -1;
        UNLOCK();
        if (iVar7 < 1) {
          FUN_002a3b30(puVar8,local_1d);
        }
      }
      puVar8 = (undefined4 *)(*piVar11 + -0xc);
      if (puVar8 != &DAT_0034a938) {
        LOCK();
        piVar13 = (int *)(*piVar11 + -4);
        iVar7 = *piVar13;
        *piVar13 = *piVar13 + -1;
        UNLOCK();
        if (iVar7 < 1) {
          FUN_002a3b30(puVar8,local_1d);
        }
      }
      piVar13 = piVar11 + 4;
      puVar8 = (undefined4 *)(piVar11[6] + -0xc);
      if (puVar8 == &DAT_0034a938) {
LAB_000c132f:
        iVar7 = piVar11[5];
      }
      else {
        LOCK();
        piVar6 = (int *)(piVar11[6] + -4);
        iVar7 = *piVar6;
        *piVar6 = *piVar6 + -1;
        UNLOCK();
        if (0 < iVar7) goto LAB_000c132f;
        FUN_002a3b30(puVar8,local_1d);
        iVar7 = piVar11[5];
      }
      puVar8 = (undefined4 *)(iVar7 + -0xc);
      if (puVar8 != &DAT_0034a938) goto LAB_000c1dad;
LAB_000c1341:
      iVar7 = *piVar13;
    } while( true );
  }
LAB_000c135b:
  *(int **)(this + 8) = piVar3;
  piVar13 = *(int **)(this + 0x14);
  piVar11 = *(int **)(this + 0x10);
  piVar3 = piVar11 + 6;
  piVar4 = piVar11;
  do {
    if (piVar4 == piVar13) {
      *(int **)(this + 0x14) = piVar11;
      return;
    }
    piVar6 = (int *)*piVar3;
    local_50 = (int *)piVar3[-1];
    if (piVar6 != local_50) {
      local_44 = local_50 + 0xe;
      local_48 = local_50 + 0xb;
      do {
        pvVar9 = (void *)*local_44;
        pvVar5 = (void *)local_44[-1];
        if (pvVar9 != pvVar5) {
          puVar8 = (undefined4 *)(*(int *)((int)pvVar5 + 4) + -0xc);
          uVar12 = (uint)((int)pvVar9 + (-8 - (int)pvVar5)) >> 3 & 7;
          if (puVar8 != &DAT_0034a938) {
            LOCK();
            piVar1 = (int *)(*(int *)((int)pvVar5 + 4) + -4);
            iVar7 = *piVar1;
            *piVar1 = *piVar1 + -1;
            UNLOCK();
            if (iVar7 < 1) {
              FUN_002a3b30(puVar8,local_1d);
            }
          }
          pvVar14 = (void *)((int)pvVar5 + 8);
          if (pvVar9 != pvVar14) {
            if (uVar12 != 0) {
              if (uVar12 != 1) {
                if (uVar12 != 2) {
                  if (uVar12 != 3) {
                    if (uVar12 != 4) {
                      if (uVar12 != 5) {
                        if (uVar12 != 6) {
                          puVar8 = (undefined4 *)(*(int *)((int)pvVar5 + 0xc) + -0xc);
                          if (puVar8 != &DAT_0034a938) {
                            LOCK();
                            piVar1 = (int *)(*(int *)((int)pvVar5 + 0xc) + -4);
                            iVar7 = *piVar1;
                            *piVar1 = *piVar1 + -1;
                            UNLOCK();
                            if (iVar7 < 1) {
                              FUN_002a3b30(puVar8,local_1d);
                            }
                          }
                          pvVar14 = (void *)((int)pvVar5 + 0x10);
                        }
                        puVar8 = (undefined4 *)(*(int *)((int)pvVar14 + 4) + -0xc);
                        if (puVar8 != &DAT_0034a938) {
                          LOCK();
                          piVar1 = (int *)(*(int *)((int)pvVar14 + 4) + -4);
                          iVar7 = *piVar1;
                          *piVar1 = *piVar1 + -1;
                          UNLOCK();
                          if (iVar7 < 1) {
                            FUN_002a3b30(puVar8,local_1d);
                          }
                        }
                        pvVar14 = (void *)((int)pvVar14 + 8);
                      }
                      puVar8 = (undefined4 *)(*(int *)((int)pvVar14 + 4) + -0xc);
                      if (puVar8 != &DAT_0034a938) {
                        LOCK();
                        piVar1 = (int *)(*(int *)((int)pvVar14 + 4) + -4);
                        iVar7 = *piVar1;
                        *piVar1 = *piVar1 + -1;
                        UNLOCK();
                        if (iVar7 < 1) {
                          FUN_002a3b30(puVar8,local_1d);
                        }
                      }
                      pvVar14 = (void *)((int)pvVar14 + 8);
                    }
                    puVar8 = (undefined4 *)(*(int *)((int)pvVar14 + 4) + -0xc);
                    if (puVar8 != &DAT_0034a938) {
                      LOCK();
                      piVar1 = (int *)(*(int *)((int)pvVar14 + 4) + -4);
                      iVar7 = *piVar1;
                      *piVar1 = *piVar1 + -1;
                      UNLOCK();
                      if (iVar7 < 1) {
                        FUN_002a3b30(puVar8,local_1d);
                      }
                    }
                    pvVar14 = (void *)((int)pvVar14 + 8);
                  }
                  puVar8 = (undefined4 *)(*(int *)((int)pvVar14 + 4) + -0xc);
                  if (puVar8 != &DAT_0034a938) {
                    LOCK();
                    piVar1 = (int *)(*(int *)((int)pvVar14 + 4) + -4);
                    iVar7 = *piVar1;
                    *piVar1 = *piVar1 + -1;
                    UNLOCK();
                    if (iVar7 < 1) {
                      FUN_002a3b30(puVar8,local_1d);
                    }
                  }
                  pvVar14 = (void *)((int)pvVar14 + 8);
                }
                puVar8 = (undefined4 *)(*(int *)((int)pvVar14 + 4) + -0xc);
                if (puVar8 != &DAT_0034a938) {
                  LOCK();
                  piVar1 = (int *)(*(int *)((int)pvVar14 + 4) + -4);
                  iVar7 = *piVar1;
                  *piVar1 = *piVar1 + -1;
                  UNLOCK();
                  if (iVar7 < 1) {
                    FUN_002a3b30(puVar8,local_1d);
                  }
                }
                pvVar14 = (void *)((int)pvVar14 + 8);
              }
              puVar8 = (undefined4 *)(*(int *)((int)pvVar14 + 4) + -0xc);
              if (puVar8 != &DAT_0034a938) {
                LOCK();
                piVar1 = (int *)(*(int *)((int)pvVar14 + 4) + -4);
                iVar7 = *piVar1;
                *piVar1 = *piVar1 + -1;
                UNLOCK();
                if (iVar7 < 1) {
                  FUN_002a3b30(puVar8,local_1d);
                }
              }
              pvVar14 = (void *)((int)pvVar14 + 8);
              if (pvVar9 == pvVar14) goto LAB_000c1560;
            }
            do {
              puVar8 = (undefined4 *)(*(int *)((int)pvVar14 + 4) + -0xc);
              if (puVar8 != &DAT_0034a938) {
                LOCK();
                piVar1 = (int *)(*(int *)((int)pvVar14 + 4) + -4);
                iVar7 = *piVar1;
                *piVar1 = *piVar1 + -1;
                UNLOCK();
                if (iVar7 < 1) {
                  FUN_002a3b30(puVar8,local_1d);
                }
              }
              puVar8 = (undefined4 *)(*(int *)((int)pvVar14 + 0xc) + -0xc);
              if (puVar8 != &DAT_0034a938) {
                LOCK();
                piVar1 = (int *)(*(int *)((int)pvVar14 + 0xc) + -4);
                iVar7 = *piVar1;
                *piVar1 = *piVar1 + -1;
                UNLOCK();
                if (iVar7 < 1) {
                  FUN_002a3b30(puVar8,local_1d);
                }
              }
              puVar8 = (undefined4 *)(*(int *)((int)pvVar14 + 0x14) + -0xc);
              if (puVar8 == &DAT_0034a938) {
LAB_000c14fb:
                iVar7 = *(int *)((int)pvVar14 + 0x1c);
                puVar8 = (undefined4 *)(iVar7 + -0xc);
                if (puVar8 == &DAT_0034a938) goto LAB_000c150d;
LAB_000c1b64:
                LOCK();
                piVar1 = (int *)(iVar7 + -4);
                iVar7 = *piVar1;
                *piVar1 = *piVar1 + -1;
                UNLOCK();
                if (0 < iVar7) goto LAB_000c150d;
                FUN_002a3b30(puVar8,local_1d);
                iVar7 = *(int *)((int)pvVar14 + 0x24);
                puVar8 = (undefined4 *)(iVar7 + -0xc);
                if (puVar8 != &DAT_0034a938) goto LAB_000c1b98;
LAB_000c151f:
                iVar7 = *(int *)((int)pvVar14 + 0x2c);
              }
              else {
                LOCK();
                piVar1 = (int *)(*(int *)((int)pvVar14 + 0x14) + -4);
                iVar7 = *piVar1;
                *piVar1 = *piVar1 + -1;
                UNLOCK();
                if (0 < iVar7) goto LAB_000c14fb;
                FUN_002a3b30(puVar8,local_1d);
                iVar7 = *(int *)((int)pvVar14 + 0x1c);
                puVar8 = (undefined4 *)(iVar7 + -0xc);
                if (puVar8 != &DAT_0034a938) goto LAB_000c1b64;
LAB_000c150d:
                iVar7 = *(int *)((int)pvVar14 + 0x24);
                puVar8 = (undefined4 *)(iVar7 + -0xc);
                if (puVar8 == &DAT_0034a938) goto LAB_000c151f;
LAB_000c1b98:
                LOCK();
                piVar1 = (int *)(iVar7 + -4);
                iVar7 = *piVar1;
                *piVar1 = *piVar1 + -1;
                UNLOCK();
                if (0 < iVar7) goto LAB_000c151f;
                FUN_002a3b30(puVar8,local_1d);
                iVar7 = *(int *)((int)pvVar14 + 0x2c);
              }
              if ((undefined4 *)(iVar7 + -0xc) != &DAT_0034a938) {
                LOCK();
                piVar1 = (int *)(iVar7 + -4);
                iVar2 = *piVar1;
                *piVar1 = *piVar1 + -1;
                UNLOCK();
                if (iVar2 < 1) {
                  FUN_002a3b30((undefined4 *)(iVar7 + -0xc),local_1d);
                }
              }
              puVar8 = (undefined4 *)(*(int *)((int)pvVar14 + 0x34) + -0xc);
              if (puVar8 != &DAT_0034a938) {
                LOCK();
                piVar1 = (int *)(*(int *)((int)pvVar14 + 0x34) + -4);
                iVar7 = *piVar1;
                *piVar1 = *piVar1 + -1;
                UNLOCK();
                if (iVar7 < 1) {
                  FUN_002a3b30(puVar8,local_1d);
                }
              }
              puVar8 = (undefined4 *)(*(int *)((int)pvVar14 + 0x3c) + -0xc);
              if (puVar8 != &DAT_0034a938) {
                LOCK();
                piVar1 = (int *)(*(int *)((int)pvVar14 + 0x3c) + -4);
                iVar7 = *piVar1;
                *piVar1 = *piVar1 + -1;
                UNLOCK();
                if (iVar7 < 1) {
                  FUN_002a3b30(puVar8,local_1d);
                }
              }
              pvVar14 = (void *)((int)pvVar14 + 0x40);
            } while (pvVar9 != pvVar14);
          }
LAB_000c1560:
          pvVar9 = (void *)local_50[0xd];
        }
        if (pvVar9 != (void *)0x0) {
          operator_delete(pvVar9);
        }
        pSVar10 = (StoreItem *)*local_48;
        this_00 = (StoreItem *)local_48[-1];
        if (pSVar10 != this_00) {
          uVar12 = (uint)(pSVar10 + (-0x40 - (int)this_00)) >> 6 & 7;
                    /* try { // try from 000c1594 to 000c167b has its CatchHandler @ 000c19ce */
          StoreItem::~StoreItem(this_00);
          this_01 = this_00 + 0x40;
          if (pSVar10 != this_01) {
            if (uVar12 != 0) {
              if (uVar12 != 1) {
                if (uVar12 != 2) {
                  if (uVar12 != 3) {
                    if (uVar12 != 4) {
                      if (uVar12 != 5) {
                        if (uVar12 != 6) {
                          StoreItem::~StoreItem(this_01);
                          this_01 = this_00 + 0x80;
                        }
                        StoreItem::~StoreItem(this_01);
                        this_01 = this_01 + 0x40;
                      }
                      StoreItem::~StoreItem(this_01);
                      this_01 = this_01 + 0x40;
                    }
                    StoreItem::~StoreItem(this_01);
                    this_01 = this_01 + 0x40;
                  }
                  StoreItem::~StoreItem(this_01);
                  this_01 = this_01 + 0x40;
                }
                StoreItem::~StoreItem(this_01);
                this_01 = this_01 + 0x40;
              }
              StoreItem::~StoreItem(this_01);
              this_01 = this_01 + 0x40;
              if (pSVar10 == this_01) goto LAB_000c1686;
            }
            do {
              StoreItem::~StoreItem(this_01);
              StoreItem::~StoreItem(this_01 + 0x40);
              StoreItem::~StoreItem(this_01 + 0x80);
              StoreItem::~StoreItem(this_01 + 0xc0);
              StoreItem::~StoreItem(this_01 + 0x100);
              StoreItem::~StoreItem(this_01 + 0x140);
              StoreItem::~StoreItem(this_01 + 0x180);
              StoreItem::~StoreItem(this_01 + 0x1c0);
              this_01 = this_01 + 0x200;
            } while (pSVar10 != this_01);
          }
LAB_000c1686:
          pSVar10 = (StoreItem *)local_50[10];
        }
        if (pSVar10 != (StoreItem *)0x0) {
          operator_delete(pSVar10);
        }
        puVar8 = (undefined4 *)(local_50[6] + -0xc);
        if (puVar8 != &DAT_0034a938) {
          LOCK();
          piVar1 = (int *)(local_50[6] + -4);
          iVar7 = *piVar1;
          *piVar1 = *piVar1 + -1;
          UNLOCK();
          if (iVar7 < 1) {
            FUN_002a3b30(puVar8,local_1d);
          }
        }
        puVar8 = (undefined4 *)(local_50[3] + -0xc);
        if (puVar8 != &DAT_0034a938) {
          LOCK();
          piVar1 = (int *)(local_50[3] + -4);
          iVar7 = *piVar1;
          *piVar1 = *piVar1 + -1;
          UNLOCK();
          if (iVar7 < 1) {
            FUN_002a3b30(puVar8,local_1d);
          }
        }
        puVar8 = (undefined4 *)(local_50[2] + -0xc);
        if (puVar8 != &DAT_0034a938) {
          LOCK();
          piVar1 = (int *)(local_50[2] + -4);
          iVar7 = *piVar1;
          *piVar1 = *piVar1 + -1;
          UNLOCK();
          if (iVar7 < 1) {
            FUN_002a3b30(puVar8,local_1d);
          }
        }
        puVar8 = (undefined4 *)(local_50[1] + -0xc);
        if (puVar8 != &DAT_0034a938) {
          LOCK();
          piVar1 = (int *)(local_50[1] + -4);
          iVar7 = *piVar1;
          *piVar1 = *piVar1 + -1;
          UNLOCK();
          if (iVar7 < 1) {
            FUN_002a3b30(puVar8,local_1d);
          }
        }
        puVar8 = (undefined4 *)(*local_50 + -0xc);
        if (puVar8 != &DAT_0034a938) {
          LOCK();
          piVar1 = (int *)(*local_50 + -4);
          iVar7 = *piVar1;
          *piVar1 = *piVar1 + -1;
          UNLOCK();
          if (iVar7 < 1) {
            FUN_002a3b30(puVar8,local_1d);
          }
        }
        local_50 = local_50 + 0x10;
        local_44 = local_44 + 0x10;
        local_48 = local_48 + 0x10;
      } while (piVar6 != local_50);
      piVar6 = (int *)piVar4[5];
    }
    if (piVar6 != (int *)0x0) {
      operator_delete(piVar6);
    }
    puVar8 = (undefined4 *)(piVar4[4] + -0xc);
    if (puVar8 != &DAT_0034a938) {
      LOCK();
      piVar6 = (int *)(piVar4[4] + -4);
      iVar7 = *piVar6;
      *piVar6 = *piVar6 + -1;
      UNLOCK();
      if (iVar7 < 1) {
        FUN_002a3b30(puVar8,local_1d);
      }
    }
    puVar8 = (undefined4 *)(piVar4[3] + -0xc);
    if (puVar8 != &DAT_0034a938) {
      LOCK();
      piVar6 = (int *)(piVar4[3] + -4);
      iVar7 = *piVar6;
      *piVar6 = *piVar6 + -1;
      UNLOCK();
      if (iVar7 < 1) {
        FUN_002a3b30(puVar8,local_1d);
      }
    }
    puVar8 = (undefined4 *)(piVar4[2] + -0xc);
    if (puVar8 != &DAT_0034a938) {
      LOCK();
      piVar6 = (int *)(piVar4[2] + -4);
      iVar7 = *piVar6;
      *piVar6 = *piVar6 + -1;
      UNLOCK();
      if (iVar7 < 1) {
        FUN_002a3b30(puVar8,local_1d);
      }
    }
    puVar8 = (undefined4 *)(piVar4[1] + -0xc);
    if (puVar8 != &DAT_0034a938) {
      LOCK();
      piVar6 = (int *)(piVar4[1] + -4);
      iVar7 = *piVar6;
      *piVar6 = *piVar6 + -1;
      UNLOCK();
      if (iVar7 < 1) {
        FUN_002a3b30(puVar8,local_1d);
      }
    }
    puVar8 = (undefined4 *)(*piVar4 + -0xc);
    if (puVar8 != &DAT_0034a938) {
      LOCK();
      piVar6 = (int *)(*piVar4 + -4);
      iVar7 = *piVar6;
      *piVar6 = *piVar6 + -1;
      UNLOCK();
      if (iVar7 < 1) {
        FUN_002a3b30(puVar8,local_1d);
      }
    }
    piVar4 = piVar4 + 8;
    piVar3 = piVar3 + 8;
  } while( true );
}



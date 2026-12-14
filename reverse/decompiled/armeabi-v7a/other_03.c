/* Ghidra decompiler output. Inferred types and names require review. */

/* 0x00099080 TiXmlHandle::FirstChildElement */

/* TiXmlHandle::FirstChildElement() const */

void TiXmlHandle::FirstChildElement(void)

{
  int *in_r0;
  int iVar1;
  undefined4 *in_r1;
  
  if (((TiXmlNode *)*in_r1 == (TiXmlNode *)0x0) ||
     (iVar1 = TiXmlNode::FirstChildElement((TiXmlNode *)*in_r1), iVar1 == 0)) {
    *in_r0 = 0;
    return;
  }
  *in_r0 = iVar1;
  return;
}



/* 0x000990a0 TiXmlHandle::FirstChildElement */

/* TiXmlHandle::FirstChildElement(char const*) const */

char * TiXmlHandle::FirstChildElement(char *param_1)

{
  int iVar1;
  undefined4 *in_r1;
  char *in_r2;
  
  if (((TiXmlNode *)*in_r1 == (TiXmlNode *)0x0) ||
     (iVar1 = TiXmlNode::FirstChildElement((TiXmlNode *)*in_r1,in_r2), iVar1 == 0)) {
    param_1[0] = '\0';
    param_1[1] = '\0';
    param_1[2] = '\0';
    param_1[3] = '\0';
    return param_1;
  }
  *(int *)param_1 = iVar1;
  return param_1;
}



/* 0x000990c0 TiXmlHandle::Child */

/* TiXmlHandle::Child(int) const */

void TiXmlHandle::Child(int param_1)

{
  int iVar1;
  int *in_r1;
  int iVar2;
  int in_r2;
  int iVar3;
  bool bVar4;
  
  iVar3 = 0;
  if (*in_r1 != 0) {
    iVar3 = *(int *)(*in_r1 + 0x18);
    iVar2 = 0;
    if (iVar3 != 0) {
      iVar2 = in_r2;
    }
    if ((iVar3 != 0 && in_r2 != 0) && -1 < iVar2) {
      iVar2 = 0;
      do {
        iVar3 = *(int *)(iVar3 + 0x28);
        iVar2 = iVar2 + 1;
        bVar4 = iVar3 != 0;
        iVar1 = 0;
        if (bVar4) {
          iVar1 = in_r2 - iVar2;
        }
      } while ((bVar4 && in_r2 != iVar2) && iVar1 < 0 == (bVar4 && SBORROW4(in_r2,iVar2)));
    }
  }
  *(int *)param_1 = iVar3;
  return;
}



/* 0x000990e0 TiXmlHandle::Child */

/* TiXmlHandle::Child(char const*, int) const */

char * TiXmlHandle::Child(char *param_1,int param_2)

{
  int iVar1;
  TiXmlNode *this;
  char *in_r2;
  int in_r3;
  int iVar2;
  bool bVar3;
  
  if (*(TiXmlNode **)param_2 != (TiXmlNode *)0x0) {
    this = (TiXmlNode *)TiXmlNode::FirstChild(*(TiXmlNode **)param_2,in_r2);
    iVar2 = 0;
    if (this != (TiXmlNode *)0x0) {
      iVar2 = in_r3;
    }
    if ((this != (TiXmlNode *)0x0 && in_r3 != 0) && -1 < iVar2) {
      iVar2 = 0;
      do {
        iVar2 = iVar2 + 1;
        this = (TiXmlNode *)TiXmlNode::NextSibling(this,in_r2);
        bVar3 = this != (TiXmlNode *)0x0;
        iVar1 = 0;
        if (bVar3) {
          iVar1 = in_r3 - iVar2;
        }
      } while ((bVar3 && in_r3 != iVar2) && iVar1 < 0 == (bVar3 && SBORROW4(in_r3,iVar2)));
    }
    if (this != (TiXmlNode *)0x0) {
      *(TiXmlNode **)param_1 = this;
      return param_1;
    }
  }
  param_1[0] = '\0';
  param_1[1] = '\0';
  param_1[2] = '\0';
  param_1[3] = '\0';
  return param_1;
}



/* 0x00099120 TiXmlHandle::ChildElement */

/* TiXmlHandle::ChildElement(int) const */

int TiXmlHandle::ChildElement(int param_1)

{
  int iVar1;
  TiXmlNode *this;
  undefined4 *in_r1;
  int in_r2;
  int iVar2;
  bool bVar3;
  
  if ((TiXmlNode *)*in_r1 != (TiXmlNode *)0x0) {
    this = (TiXmlNode *)TiXmlNode::FirstChildElement((TiXmlNode *)*in_r1);
    iVar2 = 0;
    if (this != (TiXmlNode *)0x0) {
      iVar2 = in_r2;
    }
    if ((this != (TiXmlNode *)0x0 && in_r2 != 0) && -1 < iVar2) {
      iVar2 = 0;
      do {
        this = (TiXmlNode *)TiXmlNode::NextSiblingElement(this);
        iVar2 = iVar2 + 1;
        bVar3 = this != (TiXmlNode *)0x0;
        iVar1 = 0;
        if (bVar3) {
          iVar1 = in_r2 - iVar2;
        }
      } while ((bVar3 && in_r2 != iVar2) && iVar1 < 0 == (bVar3 && SBORROW4(in_r2,iVar2)));
    }
    if (this != (TiXmlNode *)0x0) {
      *(TiXmlNode **)param_1 = this;
      return param_1;
    }
  }
  *(undefined4 *)param_1 = 0;
  return param_1;
}



/* 0x00099158 TiXmlHandle::ChildElement */

/* TiXmlHandle::ChildElement(char const*, int) const */

char * TiXmlHandle::ChildElement(char *param_1,int param_2)

{
  int iVar1;
  TiXmlNode *this;
  char *in_r2;
  int in_r3;
  int iVar2;
  bool bVar3;
  
  if (*(TiXmlNode **)param_2 != (TiXmlNode *)0x0) {
    this = (TiXmlNode *)TiXmlNode::FirstChildElement(*(TiXmlNode **)param_2,in_r2);
    iVar2 = 0;
    if (this != (TiXmlNode *)0x0) {
      iVar2 = in_r3;
    }
    if ((this != (TiXmlNode *)0x0 && in_r3 != 0) && -1 < iVar2) {
      iVar2 = 0;
      do {
        iVar2 = iVar2 + 1;
        this = (TiXmlNode *)TiXmlNode::NextSiblingElement(this,in_r2);
        bVar3 = this != (TiXmlNode *)0x0;
        iVar1 = 0;
        if (bVar3) {
          iVar1 = in_r3 - iVar2;
        }
      } while ((bVar3 && in_r3 != iVar2) && iVar1 < 0 == (bVar3 && SBORROW4(in_r3,iVar2)));
    }
    if (this != (TiXmlNode *)0x0) {
      *(TiXmlNode **)param_1 = this;
      return param_1;
    }
  }
  param_1[0] = '\0';
  param_1[1] = '\0';
  param_1[2] = '\0';
  param_1[3] = '\0';
  return param_1;
}



/* 0x00099198 TiXmlDocument::ToDocument */

/* TiXmlDocument::ToDocument() const */

void TiXmlDocument::ToDocument(void)

{
  return;
}



/* 0x0009919c TiXmlDocument::ToDocument */

/* TiXmlDocument::ToDocument() */

void TiXmlDocument::ToDocument(void)

{
  return;
}



/* 0x000991a0 TiXmlAttribute::Print */

/* TiXmlAttribute::Print(__sFILE*, int) const */

void __thiscall TiXmlAttribute::Print(TiXmlAttribute *this,__sFILE *param_1,int param_2)

{
  Print(this,param_1,param_2,(TiXmlString *)0x0);
  return;
}



/* 0x000991a8 TiXmlDocument::~TiXmlDocument */

/* TiXmlDocument::~TiXmlDocument() */

TiXmlDocument * __thiscall TiXmlDocument::~TiXmlDocument(TiXmlDocument *this)

{
  undefined1 *puVar1;
  
  puVar1 = *(undefined1 **)(this + 0x34);
  *(undefined ***)this = &PTR__TiXmlDocument_1_002351a0;
  if ((puVar1 != TiXmlString::nullrep_) && (puVar1 != (undefined1 *)0x0)) {
    operator_delete__(puVar1);
  }
  TiXmlNode::~TiXmlNode((TiXmlNode *)this);
  return this;
}



/* 0x000991dc TiXmlAttribute::~TiXmlAttribute */

/* TiXmlAttribute::~TiXmlAttribute() */

TiXmlAttribute * __thiscall TiXmlAttribute::~TiXmlAttribute(TiXmlAttribute *this)

{
  undefined1 *puVar1;
  
  puVar1 = *(undefined1 **)(this + 0x18);
  *(undefined ***)this = &PTR__TiXmlAttribute_1_00235188;
  if ((puVar1 != TiXmlString::nullrep_) && (puVar1 != (undefined1 *)0x0)) {
    operator_delete__(puVar1);
  }
  puVar1 = *(undefined1 **)(this + 0x14);
  if ((puVar1 != TiXmlString::nullrep_) && (puVar1 != (undefined1 *)0x0)) {
    operator_delete__(puVar1);
  }
  *(undefined ***)this = &PTR__TiXmlBase_1_00234ee8;
  return this;
}



/* 0x00099228 TiXmlDocument::~TiXmlDocument */

/* TiXmlDocument::~TiXmlDocument() */

TiXmlDocument * __thiscall TiXmlDocument::~TiXmlDocument(TiXmlDocument *this)

{
  undefined1 *puVar1;
  
  puVar1 = *(undefined1 **)(this + 0x34);
  *(undefined ***)this = &PTR__TiXmlDocument_1_002351a0;
  if ((puVar1 != TiXmlString::nullrep_) && (puVar1 != (undefined1 *)0x0)) {
    operator_delete__(puVar1);
  }
  TiXmlNode::~TiXmlNode((TiXmlNode *)this);
  operator_delete(this);
  return this;
}



/* 0x00099264 TiXmlAttribute::~TiXmlAttribute */

/* TiXmlAttribute::~TiXmlAttribute() */

TiXmlAttribute * __thiscall TiXmlAttribute::~TiXmlAttribute(TiXmlAttribute *this)

{
  undefined1 *puVar1;
  
  puVar1 = *(undefined1 **)(this + 0x18);
  *(undefined ***)this = &PTR__TiXmlAttribute_1_00235188;
  if ((puVar1 != TiXmlString::nullrep_) && (puVar1 != (undefined1 *)0x0)) {
    operator_delete__(puVar1);
  }
  puVar1 = *(undefined1 **)(this + 0x14);
  if ((puVar1 != TiXmlString::nullrep_) && (puVar1 != (undefined1 *)0x0)) {
    operator_delete__(puVar1);
  }
  *(undefined ***)this = &PTR__TiXmlBase_1_00234ee8;
  operator_delete(this);
  return this;
}



/* 0x000992b4 TiXmlBase::ConvertUTF32ToUTF8 */

/* TiXmlBase::ConvertUTF32ToUTF8(unsigned long, char*, int*) */

void TiXmlBase::ConvertUTF32ToUTF8(ulong param_1,char *param_2,int *param_3)

{
  byte bVar1;
  int iVar2;
  undefined4 local_2c [7];
  
  local_2c[0] = 0;
  local_2c[1] = 0;
  local_2c[2] = 0xc0;
  local_2c[3] = 0xe0;
  local_2c[4] = 0xf0;
  local_2c[5] = 0xf8;
  local_2c[6] = 0xfc;
  if (param_1 < 0x80) {
    iVar2 = 1;
    *param_3 = 1;
  }
  else {
    if (param_1 < 0x800) {
      *param_3 = 2;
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
        bVar1 = (byte)param_1;
        param_1 = param_1 >> 6;
        *param_3 = 4;
        param_2[3] = bVar1 & 0x3f | 0x80;
      }
      bVar1 = (byte)param_1;
      param_1 = param_1 >> 6;
      param_2[2] = bVar1 & 0x3f | 0x80;
    }
    param_2[1] = (byte)param_1 & 0x3f | 0x80;
    iVar2 = *param_3;
    param_1 = param_1 >> 6;
  }
  *param_2 = (byte)local_2c[iVar2] | (byte)param_1;
  return;
}



/* 0x00099360 TiXmlBase::IsAlpha */

/* TiXmlBase::IsAlpha(unsigned char, TiXmlEncoding) */

byte TiXmlBase::IsAlpha(uint param_1)

{
  if (param_1 < 0x7f) {
    return *(byte *)(param_1 + _ctype_ + 1) & 3;
  }
  return 1;
}



/* 0x00099380 TiXmlBase::IsAlphaNum */

/* TiXmlBase::IsAlphaNum(unsigned char, TiXmlEncoding) */

byte TiXmlBase::IsAlphaNum(uint param_1)

{
  if (param_1 < 0x7f) {
    return *(byte *)(param_1 + _ctype_ + 1) & 7;
  }
  return 1;
}



/* 0x000993a0 TiXmlParsingData::Stamp */

/* TiXmlParsingData::Stamp(char const*, TiXmlEncoding) */

void __thiscall TiXmlParsingData::Stamp(TiXmlParsingData *this,byte *param_1,int param_3)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  byte *pbVar6;
  int iVar7;
  int iVar8;
  
  iVar8 = *(int *)(this + 0xc);
  if (0 < iVar8) {
    pbVar6 = *(byte **)(this + 8);
    iVar7 = *(int *)this;
    iVar3 = *(int *)(this + 4);
joined_r0x000a93bc:
    if (pbVar6 < param_1) {
      uVar5 = (uint)*pbVar6;
      if (uVar5 == 10) {
        if (pbVar6[1] == 0xd) {
LAB_000a9430:
          iVar7 = iVar7 + 1;
          pbVar6 = pbVar6 + 2;
          iVar3 = 0;
        }
        else {
LAB_000a9420:
          iVar7 = iVar7 + 1;
          pbVar6 = pbVar6 + 1;
          iVar3 = 0;
        }
      }
      else if (uVar5 < 0xb) {
        if (uVar5 == 0) {
          return;
        }
        if (uVar5 == 9) {
          pbVar6 = pbVar6 + 1;
          iVar3 = __divsi3(iVar3,iVar8);
          iVar3 = iVar3 * iVar8 + iVar8;
        }
        else {
LAB_000a93fa:
          if (param_3 == 1) {
            iVar3 = iVar3 + 1;
            iVar4 = *(int *)(TiXmlBase::utf8ByteTable + uVar5 * 4);
            if (iVar4 == 0) {
              iVar4 = 1;
            }
            pbVar6 = pbVar6 + iVar4;
          }
          else {
LAB_000a93f4:
            pbVar6 = pbVar6 + 1;
            iVar3 = iVar3 + 1;
          }
        }
      }
      else {
        if (uVar5 == 0xd) {
          if (pbVar6[1] != 10) goto LAB_000a9420;
          goto LAB_000a9430;
        }
        if (uVar5 != 0xef) goto LAB_000a93fa;
        if (param_3 != 1) goto LAB_000a93f4;
        bVar1 = pbVar6[1];
        if ((bVar1 != 0) && (bVar2 = pbVar6[2], bVar2 != 0)) {
          if (bVar1 == 0xbb) {
joined_r0x000a945a:
            if (bVar2 == 0xbf) {
LAB_000a945c:
              pbVar6 = pbVar6 + 3;
              goto joined_r0x000a93bc;
            }
          }
          else if (bVar1 == 0xbf) {
            if (bVar2 != 0xbe) goto joined_r0x000a945a;
            goto LAB_000a945c;
          }
          pbVar6 = pbVar6 + 3;
          iVar3 = iVar3 + 1;
        }
      }
      goto joined_r0x000a93bc;
    }
    *(int *)this = iVar7;
    *(int *)(this + 4) = iVar3;
    *(byte **)(this + 8) = pbVar6;
  }
  return;
}



/* 0x00099474 TiXmlBase::SkipWhiteSpace */

/* TiXmlBase::SkipWhiteSpace(char const*, TiXmlEncoding) */

byte * TiXmlBase::SkipWhiteSpace(byte *param_1,int param_2)

{
  uint uVar1;
  byte *pbVar2;
  
  pbVar2 = (byte *)0x0;
  if (param_1 != (byte *)0x0) {
    uVar1 = (uint)*param_1;
    if (uVar1 == 0) {
      pbVar2 = (byte *)0x0;
    }
    else if (param_2 == 1) {
      do {
        if (uVar1 == 0xef) {
          if (param_1[1] == 0xbb) {
            if (param_1[2] == 0xbf) goto LAB_000a94f4;
            goto LAB_000a94cc;
          }
          if ((param_1[1] != 0xbf) || ((param_1[2] != 0xbe && (param_1[2] != 0xbf))))
          goto LAB_000a94cc;
LAB_000a94f4:
          pbVar2 = param_1 + 3;
        }
        else {
LAB_000a94cc:
          if ((-1 < (int)((uint)*(byte *)(uVar1 + _ctype_ + 1) << 0x1c)) &&
             (uVar1 != 0xd && uVar1 != 10)) {
            return param_1;
          }
          pbVar2 = param_1 + 1;
        }
        uVar1 = (uint)*pbVar2;
        param_1 = pbVar2;
      } while (uVar1 != 0);
    }
    else {
      do {
        pbVar2 = param_1 + 1;
        if ((-1 < (int)((uint)*(byte *)(_ctype_ + uVar1 + 1) << 0x1c)) &&
           (uVar1 != 0xd && uVar1 != 10)) {
          return param_1;
        }
        uVar1 = (uint)param_1[1];
        param_1 = pbVar2;
      } while (uVar1 != 0);
    }
  }
  return pbVar2;
}



/* 0x0009950c TiXmlBase::ReadName */

/* TiXmlBase::ReadName(char const*, TiXmlString*, TiXmlEncoding) */

byte * TiXmlBase::ReadName(byte *param_1,TiXmlString *param_2,undefined4 param_3)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  uint uVar8;
  
  TiXmlString::assign(param_2,"",0);
  if ((param_1 == (byte *)0x0) || (*param_1 == 0)) {
    return (byte *)0x0;
  }
  iVar2 = IsAlpha(*param_1,param_3);
  if (iVar2 == 0) {
    if (*param_1 != 0x5f) {
      return (byte *)0x0;
    }
    bVar1 = 0x5f;
  }
  else {
    bVar1 = *param_1;
    if (bVar1 == 0) {
      return param_1;
    }
  }
  pbVar5 = param_1 + 1;
  uVar8 = -(int)pbVar5 & 3;
  pbVar4 = param_1;
  pbVar6 = pbVar5;
  if (uVar8 == 0) goto LAB_000a960c;
  iVar2 = IsAlphaNum(bVar1,param_3);
  if (iVar2 == 0) {
    bVar1 = *param_1;
    if (((bVar1 == 0x5f) || (bVar1 - 0x2d < 2)) || (pbVar3 = param_1, bVar1 == 0x3a))
    goto LAB_000a9594;
LAB_000a957a:
    uVar8 = (int)pbVar3 - (int)param_1;
    pbVar6 = pbVar3;
    goto joined_r0x000a96d4;
  }
LAB_000a9594:
  pbVar4 = param_1 + 1;
  bVar1 = *pbVar4;
  pbVar6 = param_1 + 2;
  if (bVar1 != 0) {
    if (uVar8 != 1) {
      pbVar7 = pbVar6;
      if (uVar8 != 2) {
        iVar2 = IsAlphaNum(bVar1,param_3);
        if (iVar2 == 0) {
          bVar1 = param_1[1];
          if (((bVar1 != 0x5f) && (1 < bVar1 - 0x2d)) && (pbVar3 = pbVar4, bVar1 != 0x3a))
          goto LAB_000a957a;
        }
        pbVar4 = param_1 + 2;
        bVar1 = *pbVar4;
        pbVar7 = param_1 + 3;
        pbVar5 = pbVar6;
        if (bVar1 == 0) goto LAB_000a96ce;
      }
      iVar2 = IsAlphaNum(bVar1,param_3);
      if (iVar2 == 0) {
        bVar1 = pbVar7[-1];
        if (((bVar1 != 0x5f) && (1 < bVar1 - 0x2d)) && (pbVar3 = pbVar4, bVar1 != 0x3a))
        goto LAB_000a957a;
      }
      pbVar4 = pbVar4 + 1;
      bVar1 = *pbVar4;
      pbVar6 = pbVar7 + 1;
      pbVar5 = pbVar7;
      if (bVar1 == 0) goto LAB_000a96ce;
    }
LAB_000a960c:
    do {
      iVar2 = IsAlphaNum(bVar1,param_3);
      if (iVar2 == 0) {
        bVar1 = pbVar6[-1];
        if (((bVar1 != 0x5f) && (1 < bVar1 - 0x2d)) && (pbVar3 = pbVar4, bVar1 != 0x3a))
        goto LAB_000a957a;
      }
      if (pbVar6 == (byte *)0x0) {
        uVar8 = -(int)param_1;
        goto joined_r0x000a96d4;
      }
      pbVar3 = pbVar4 + 1;
      pbVar5 = pbVar6;
      if (*pbVar3 == 0) break;
      iVar2 = IsAlphaNum(*pbVar3,param_3);
      if (iVar2 == 0) {
        bVar1 = *pbVar6;
        if (((bVar1 != 0x5f) && (1 < bVar1 - 0x2d)) && (bVar1 != 0x3a)) goto LAB_000a957a;
      }
      pbVar3 = pbVar4 + 2;
      pbVar5 = pbVar6 + 1;
      if (*pbVar3 == 0) break;
      iVar2 = IsAlphaNum(*pbVar3,param_3);
      if (iVar2 == 0) {
        bVar1 = pbVar6[1];
        if (((bVar1 != 0x5f) && (1 < bVar1 - 0x2d)) && (bVar1 != 0x3a)) goto LAB_000a957a;
      }
      pbVar3 = pbVar4 + 3;
      pbVar7 = pbVar6 + 3;
      pbVar5 = pbVar6 + 2;
      if (pbVar4[3] == 0) break;
      iVar2 = IsAlphaNum(pbVar4[3],param_3);
      if (iVar2 == 0) {
        bVar1 = pbVar6[2];
        if (((bVar1 != 0x5f) && (1 < bVar1 - 0x2d)) && (bVar1 != 0x3a)) goto LAB_000a957a;
      }
      bVar1 = pbVar4[4];
      pbVar4 = pbVar4 + 4;
      pbVar6 = pbVar6 + 4;
      pbVar5 = pbVar7;
    } while (bVar1 != 0);
  }
LAB_000a96ce:
  uVar8 = (int)pbVar5 - (int)param_1;
  pbVar6 = pbVar5;
joined_r0x000a96d4:
  if ((int)uVar8 < 1) {
    return pbVar6;
  }
  TiXmlString::assign(param_2,(char *)param_1,uVar8);
  return pbVar6;
}



/* 0x000996fc TiXmlBase::GetEntity */

/* TiXmlBase::GetEntity(char const*, char*, int*, TiXmlEncoding) */

char * TiXmlBase::GetEntity(char *param_1,char *param_2,int *param_3,int param_4)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  ulong uVar4;
  byte bVar5;
  uint uVar6;
  byte *pbVar7;
  int iVar8;
  
  *param_3 = 0;
  if ((param_1[1] != '#') || (param_1[2] == '\0')) {
    iVar1 = strncmp((char *)entity._0_4_,param_1,entity._4_4_);
    iVar2 = 0;
    if (iVar1 != 0) {
      iVar2 = strncmp((char *)entity._12_4_,param_1,entity._16_4_);
      if (iVar2 == 0) {
        iVar2 = 1;
      }
      else {
        iVar2 = strncmp((char *)entity._24_4_,param_1,entity._28_4_);
        if (iVar2 == 0) {
          iVar2 = 2;
        }
        else {
          iVar2 = strncmp((char *)entity._36_4_,param_1,entity._40_4_);
          if (iVar2 == 0) {
            iVar2 = 3;
          }
          else {
            iVar2 = strncmp((char *)entity._48_4_,param_1,entity._52_4_);
            if (iVar2 != 0) {
              *param_2 = *param_1;
              return param_1 + 1;
            }
            iVar2 = 4;
          }
        }
      }
    }
    *param_2 = entity[iVar2 * 0xc + 8];
    *param_3 = 1;
    return param_1 + *(int *)(entity + iVar2 * 0xc + 4);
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
    bVar5 = pcVar3[-1];
    iVar1 = (int)pcVar3 - (int)param_1;
    pbVar7 = (byte *)(pcVar3 + -1);
    uVar4 = 0;
    iVar2 = (int)(char)bVar5;
    if (iVar2 != 0x78) {
      iVar8 = 1;
      do {
        uVar6 = (uint)bVar5;
        if (uVar6 - 0x30 < 10) {
          uVar4 = uVar4 + iVar8 * (iVar2 + -0x30);
        }
        else if (uVar6 - 0x61 < 6) {
          uVar4 = uVar4 + iVar8 * (iVar2 + -0x57);
        }
        else {
          uVar4 = uVar4 + iVar8 * (iVar2 + -0x37);
          if (5 < uVar6 - 0x41) {
            return (char *)0x0;
          }
        }
        pbVar7 = pbVar7 + -1;
        bVar5 = *pbVar7;
        iVar8 = iVar8 << 4;
        iVar2 = (int)(char)bVar5;
      } while (iVar2 != 0x78);
    }
  }
  else {
    pcVar3 = strchr(param_1 + 2,0x3b);
    if (pcVar3 == (char *)0x0) {
      return (char *)0x0;
    }
    if (*pcVar3 == '\0') {
      return (char *)0x0;
    }
    iVar1 = (int)pcVar3 - (int)param_1;
    pbVar7 = (byte *)(pcVar3 + -1);
    iVar2 = (int)pcVar3[-1];
    if (iVar2 == 0x23) {
      uVar4 = 0;
    }
    else {
      uVar4 = 0;
      if (9 < (byte)pcVar3[-1] - 0x30) {
        return (char *)0x0;
      }
      iVar8 = 1;
      while( true ) {
        pbVar7 = pbVar7 + -1;
        uVar4 = uVar4 + (iVar2 + -0x30) * iVar8;
        iVar2 = (int)(char)*pbVar7;
        iVar8 = iVar8 * 10;
        if (iVar2 == 0x23) break;
        if (9 < *pbVar7 - 0x30) {
          return (char *)0x0;
        }
      }
    }
  }
  if (param_4 == 1) {
    ConvertUTF32ToUTF8(uVar4,param_2,param_3);
  }
  else {
    *param_2 = (char)uVar4;
    *param_3 = 1;
  }
  return param_1 + iVar1 + 1;
}



/* 0x000998bc TiXmlBase::StringEqual */

/* TiXmlBase::StringEqual(char const*, char const*, bool, TiXmlEncoding) */

int TiXmlBase::StringEqual(char *param_1,char *param_2,int param_3,int param_4)

{
  int iVar1;
  char cVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  
  if (param_1 == (char *)0x0) {
    return 0;
  }
  cVar3 = *param_1;
  if (cVar3 == '\0') {
    return 0;
  }
  if (param_3 == 0) {
    if (*param_2 != '\0') {
      if (*param_2 != cVar3) {
        return 0;
      }
      while( true ) {
        param_2 = param_2 + 1;
        param_1 = param_1 + 1;
        if (*param_1 == '\0') {
          if ((uint)(int)*param_2 < 2) {
            return 1 - *param_2;
          }
          return 0;
        }
        if (*param_2 == '\0') break;
        if (*param_2 != *param_1) {
          return 0;
        }
      }
      return 1;
    }
  }
  else {
    cVar2 = *param_2;
    if (cVar2 != '\0') {
      if (param_4 == 1) {
        do {
          uVar5 = (uint)cVar3;
          uVar4 = (uint)cVar2;
          if (uVar5 < 0x100) {
            uVar5 = (uint)*(short *)(_tolower_tab_ + (uVar5 + 1) * 2);
          }
          if (uVar4 < 0x100) {
            uVar4 = (uint)*(short *)(_tolower_tab_ + (uVar4 + 1) * 2);
          }
          pcVar6 = param_2;
          if (uVar5 != uVar4) {
LAB_000a992a:
            iVar1 = 1 - *pcVar6;
            if (1 < (uint)(int)*pcVar6) {
              iVar1 = 0;
            }
            return iVar1;
          }
          pcVar6 = param_2 + 1;
          param_1 = param_1 + 1;
          cVar3 = *param_1;
          if (cVar3 == '\0') goto LAB_000a992a;
          cVar2 = param_2[1];
          param_2 = pcVar6;
        } while (cVar2 != '\0');
      }
      else {
        do {
          uVar4 = (uint)cVar3;
          pcVar6 = param_2;
          if (uVar4 < 0x100) {
            uVar4 = (uint)*(short *)(_tolower_tab_ + (uVar4 + 1) * 2);
            if (0xff < (uint)(int)cVar2) goto LAB_000a9926;
LAB_000a9984:
            if (uVar4 != (int)*(short *)(_tolower_tab_ + (cVar2 + 1) * 2)) goto LAB_000a992a;
          }
          else {
            if ((uint)(int)cVar2 < 0x100) goto LAB_000a9984;
LAB_000a9926:
            if (uVar4 != (int)cVar2) goto LAB_000a992a;
          }
          param_1 = param_1 + 1;
          cVar3 = *param_1;
          pcVar6 = param_2 + 1;
          if (cVar3 == '\0') goto LAB_000a992a;
          cVar2 = param_2[1];
          param_2 = param_2 + 1;
        } while (cVar2 != '\0');
      }
    }
  }
  return 1;
}



/* 0x000999b4 TiXmlBase::ReadText */

/* TiXmlBase::ReadText(char const*, TiXmlString*, bool, char const*, bool, TiXmlEncoding) */

byte * TiXmlBase::ReadText(byte *param_1,TiXmlString *param_2,int param_3,char *param_4,
                          undefined1 param_5,int param_6)

{
  byte bVar1;
  bool bVar2;
  size_t sVar3;
  uint uVar4;
  byte *pbVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  byte bVar9;
  char local_48 [8];
  char local_40 [8];
  uint local_38 [2];
  undefined4 local_30;
  byte abStack_2c [8];
  
  TiXmlString::assign(param_2,"",0);
  if ((param_3 == 0) || (condenseWhiteSpace == '\0')) {
    if (param_1 == (byte *)0x0) {
      return (byte *)0x0;
    }
    bVar1 = *param_1;
    while ((bVar1 != 0 && (uVar4 = StringEqual(param_1,param_4,param_5,param_6), uVar4 == 0))) {
      local_30 = uVar4;
      if (param_6 == 1) {
        local_38[0] = *(uint *)(utf8ByteTable + (uint)*param_1 * 4);
        if (local_38[0] == 1) goto LAB_000a9a3c;
        if (local_38[0] == 0) {
          TiXmlString::append(param_2,(char *)&local_30,0);
          return (byte *)0x0;
        }
        bVar1 = *param_1;
        if ((bVar1 != 0) && (0 < (int)local_38[0])) {
          local_30 = (uint)bVar1;
          pbVar5 = param_1 + 1;
          bVar9 = *pbVar5;
          uVar4 = local_38[0] - 1 & 7;
          if ((bVar9 != 0) && (local_38[0] != 1)) {
            uVar8 = 1;
            if (uVar4 == 0) {
              do {
                *(byte *)((int)local_38 + uVar8 + 8) = bVar9;
                if (pbVar5[1] == 0) break;
                *(byte *)((int)local_38 + uVar8 + 9) = pbVar5[1];
                if (pbVar5[2] == 0) break;
                abStack_2c[uVar8 - 2] = pbVar5[2];
                if (pbVar5[3] == 0) break;
                abStack_2c[uVar8 - 1] = pbVar5[3];
                if (pbVar5[4] == 0) break;
                abStack_2c[uVar8] = pbVar5[4];
                if (pbVar5[5] == 0) break;
                abStack_2c[uVar8 + 1] = pbVar5[5];
                if (pbVar5[6] == 0) break;
                abStack_2c[uVar8 + 2] = pbVar5[6];
                if (pbVar5[7] == 0) break;
                abStack_2c[uVar8 + 3] = pbVar5[7];
                bVar9 = pbVar5[8];
                uVar8 = uVar8 + 8;
                pbVar5 = pbVar5 + 8;
                if (bVar9 == 0) break;
joined_r0x000a9b5a:
              } while (uVar8 != local_38[0]);
            }
            else {
              iVar7 = 1;
              if (uVar4 != 1) {
                iVar6 = 1;
                if (uVar4 != 2) {
                  iVar7 = 1;
                  if (uVar4 != 3) {
                    iVar6 = 1;
                    if (uVar4 != 4) {
                      iVar7 = 1;
                      if (uVar4 != 5) {
                        iVar6 = 1;
                        if (uVar4 != 6) {
                          iVar6 = 2;
                          local_30._0_2_ = (ushort)bVar1;
                          local_30._0_3_ = CONCAT12(bVar9,(ushort)local_30);
                          local_30 = (uint)(uint3)local_30;
                          pbVar5 = param_1 + 2;
                          bVar9 = *pbVar5;
                          if (bVar9 == 0) goto LAB_000a9bf2;
                        }
                        iVar7 = iVar6 + 1;
                        *(byte *)((int)local_38 + iVar6 + 8) = bVar9;
                        pbVar5 = pbVar5 + 1;
                        bVar9 = *pbVar5;
                        if (bVar9 == 0) goto LAB_000a9bf2;
                      }
                      iVar6 = iVar7 + 1;
                      *(byte *)((int)local_38 + iVar7 + 8) = bVar9;
                      pbVar5 = pbVar5 + 1;
                      bVar9 = *pbVar5;
                      if (bVar9 == 0) goto LAB_000a9bf2;
                    }
                    iVar7 = iVar6 + 1;
                    *(byte *)((int)local_38 + iVar6 + 8) = bVar9;
                    pbVar5 = pbVar5 + 1;
                    bVar9 = *pbVar5;
                    if (bVar9 == 0) goto LAB_000a9bf2;
                  }
                  iVar6 = iVar7 + 1;
                  *(byte *)((int)local_38 + iVar7 + 8) = bVar9;
                  pbVar5 = pbVar5 + 1;
                  bVar9 = *pbVar5;
                  if (bVar9 == 0) goto LAB_000a9bf2;
                }
                iVar7 = iVar6 + 1;
                *(byte *)((int)local_38 + iVar6 + 8) = bVar9;
                pbVar5 = pbVar5 + 1;
                bVar9 = *pbVar5;
                if (bVar9 == 0) goto LAB_000a9bf2;
              }
              *(byte *)((int)local_38 + iVar7 + 8) = bVar9;
              bVar9 = pbVar5[1];
              uVar8 = iVar7 + 1;
              pbVar5 = pbVar5 + 1;
              if (bVar9 != 0) goto joined_r0x000a9b5a;
            }
          }
        }
LAB_000a9bf2:
        param_1 = param_1 + local_38[0];
      }
      else {
        local_38[0] = 1;
LAB_000a9a3c:
        bVar1 = *param_1;
        if (bVar1 == 0x26) {
          param_1 = (byte *)GetEntity(param_1,&local_30,local_38,param_6);
        }
        else {
          param_1 = param_1 + 1;
          local_30 = (uint)bVar1;
        }
      }
      TiXmlString::append(param_2,(char *)&local_30,local_38[0]);
      if (param_1 == (byte *)0x0) {
        return (byte *)0x0;
      }
      bVar1 = *param_1;
    }
  }
  else {
    param_1 = (byte *)SkipWhiteSpace(param_1,param_6);
    if (param_1 == (byte *)0x0) {
      return (byte *)0x0;
    }
    if (*param_1 != 0) {
      bVar2 = false;
      do {
        iVar7 = StringEqual(param_1,param_4,param_5,param_6);
        if (iVar7 != 0) break;
        uVar4 = (uint)*param_1;
        if ((uVar4 == 0xd || uVar4 == 10) ||
           ((int)((uint)*(byte *)(_ctype_ + uVar4 + 1) << 0x1c) < 0)) {
          param_1 = param_1 + 1;
          bVar2 = true;
        }
        else {
          if (bVar2) {
            local_48[0] = ' ';
            TiXmlString::append(param_2,local_48,1);
          }
          local_30 = 0;
          if (param_6 == 1) {
            local_38[0] = *(uint *)(utf8ByteTable + (uint)*param_1 * 4);
            if (local_38[0] == 1) goto LAB_000a9cb0;
            if (local_38[0] == 0) {
              param_1 = (byte *)0x0;
              goto LAB_000a9cdc;
            }
            bVar1 = *param_1;
            if ((bVar1 != 0) && (0 < (int)local_38[0])) {
              local_30 = (uint)bVar1;
              pbVar5 = param_1 + 1;
              bVar9 = *pbVar5;
              uVar4 = local_38[0] - 1 & 7;
              if ((bVar9 != 0) && (local_38[0] != 1)) {
                uVar8 = 1;
                if (uVar4 == 0) {
                  do {
                    *(byte *)((int)local_38 + uVar8 + 8) = bVar9;
                    if (pbVar5[1] == 0) break;
                    *(byte *)((int)local_38 + uVar8 + 9) = pbVar5[1];
                    if (pbVar5[2] == 0) break;
                    abStack_2c[uVar8 - 2] = pbVar5[2];
                    if (pbVar5[3] == 0) break;
                    abStack_2c[uVar8 - 1] = pbVar5[3];
                    if (pbVar5[4] == 0) break;
                    abStack_2c[uVar8] = pbVar5[4];
                    if (pbVar5[5] == 0) break;
                    abStack_2c[uVar8 + 1] = pbVar5[5];
                    if (pbVar5[6] == 0) break;
                    abStack_2c[uVar8 + 2] = pbVar5[6];
                    if (pbVar5[7] == 0) break;
                    abStack_2c[uVar8 + 3] = pbVar5[7];
                    bVar9 = pbVar5[8];
                    uVar8 = uVar8 + 8;
                    pbVar5 = pbVar5 + 8;
                    if (bVar9 == 0) break;
joined_r0x000a9de6:
                  } while (uVar8 != local_38[0]);
                }
                else {
                  iVar7 = 1;
                  if (uVar4 != 1) {
                    iVar6 = 1;
                    if (uVar4 != 2) {
                      iVar7 = 1;
                      if (uVar4 != 3) {
                        iVar6 = 1;
                        if (uVar4 != 4) {
                          iVar7 = 1;
                          if (uVar4 != 5) {
                            iVar6 = 1;
                            if (uVar4 != 6) {
                              iVar6 = 2;
                              local_30._0_2_ = (ushort)bVar1;
                              local_30._0_3_ = CONCAT12(bVar9,(ushort)local_30);
                              local_30 = (uint)(uint3)local_30;
                              pbVar5 = param_1 + 2;
                              bVar9 = *pbVar5;
                              if (bVar9 == 0) goto LAB_000a9e8c;
                            }
                            iVar7 = iVar6 + 1;
                            *(byte *)((int)local_38 + iVar6 + 8) = bVar9;
                            pbVar5 = pbVar5 + 1;
                            bVar9 = *pbVar5;
                            if (bVar9 == 0) goto LAB_000a9e8c;
                          }
                          iVar6 = iVar7 + 1;
                          *(byte *)((int)local_38 + iVar7 + 8) = bVar9;
                          pbVar5 = pbVar5 + 1;
                          bVar9 = *pbVar5;
                          if (bVar9 == 0) goto LAB_000a9e8c;
                        }
                        iVar7 = iVar6 + 1;
                        *(byte *)((int)local_38 + iVar6 + 8) = bVar9;
                        pbVar5 = pbVar5 + 1;
                        bVar9 = *pbVar5;
                        if (bVar9 == 0) goto LAB_000a9e8c;
                      }
                      iVar6 = iVar7 + 1;
                      *(byte *)((int)local_38 + iVar7 + 8) = bVar9;
                      pbVar5 = pbVar5 + 1;
                      bVar9 = *pbVar5;
                      if (bVar9 == 0) goto LAB_000a9e8c;
                    }
                    iVar7 = iVar6 + 1;
                    *(byte *)((int)local_38 + iVar6 + 8) = bVar9;
                    pbVar5 = pbVar5 + 1;
                    bVar9 = *pbVar5;
                    if (bVar9 == 0) goto LAB_000a9e8c;
                  }
                  *(byte *)((int)local_38 + iVar7 + 8) = bVar9;
                  bVar9 = pbVar5[1];
                  uVar8 = iVar7 + 1;
                  pbVar5 = pbVar5 + 1;
                  if (bVar9 != 0) goto joined_r0x000a9de6;
                }
              }
            }
LAB_000a9e8c:
            param_1 = param_1 + local_38[0];
            TiXmlString::append(param_2,(char *)&local_30,local_38[0]);
          }
          else {
            local_38[0] = 1;
LAB_000a9cb0:
            bVar1 = *param_1;
            if (bVar1 == 0x26) {
              param_1 = (byte *)GetEntity(param_1,&local_30,local_38,param_6);
            }
            else {
              param_1 = param_1 + 1;
              local_30 = (uint)bVar1;
            }
            if (local_38[0] == 1) {
              local_40[0] = (char)local_30;
              TiXmlString::append(param_2,local_40,1);
            }
            else {
LAB_000a9cdc:
              TiXmlString::append(param_2,(char *)&local_30,local_38[0]);
            }
          }
          bVar2 = false;
        }
        if (param_1 == (byte *)0x0) {
          return (byte *)0x0;
        }
      } while (*param_1 != 0);
    }
  }
  if ((param_1 != (byte *)0x0) && (*param_1 != 0)) {
    sVar3 = strlen(param_4);
    param_1 = param_1 + sVar3;
  }
  return param_1;
}



/* 0x00099ebc TiXmlDocument::SetError */

/* TiXmlDocument::SetError(int, char const*, TiXmlParsingData*, TiXmlEncoding) */

void __thiscall
TiXmlDocument::SetError
          (TiXmlDocument *this,int param_1,int param_2,TiXmlParsingData *param_3,undefined4 param_5)

{
  size_t sVar1;
  undefined4 uVar2;
  char *__s;
  
  if (this[0x2c] == (TiXmlDocument)0x0) {
    *(int *)(this + 0x30) = param_1;
    this[0x2c] = (TiXmlDocument)0x1;
    __s = (&TiXmlBase::errorString)[param_1];
    sVar1 = strlen(__s);
    TiXmlString::assign((TiXmlString *)(this + 0x34),__s,sVar1);
    *(undefined4 *)(this + 0x40) = 0xffffffff;
    *(undefined4 *)(this + 0x3c) = 0xffffffff;
    if (param_2 != 0 && param_3 != (TiXmlParsingData *)0x0) {
      TiXmlParsingData::Stamp(param_3,param_2,param_5);
      uVar2 = *(undefined4 *)(param_3 + 4);
      *(undefined4 *)(this + 0x3c) = *(undefined4 *)param_3;
      *(undefined4 *)(this + 0x40) = uVar2;
      return;
    }
  }
  return;
}



/* 0x00099f1c TiXmlUnknown::Parse */

/* TiXmlUnknown::Parse(char const*, TiXmlParsingData*, TiXmlEncoding) */

char * __thiscall
TiXmlUnknown::Parse(TiXmlUnknown *this,undefined4 param_1,TiXmlParsingData *param_2,
                   undefined4 param_4)

{
  TiXmlDocument *pTVar1;
  char *pcVar2;
  undefined4 uVar3;
  char *pcVar4;
  TiXmlString *this_00;
  char *pcVar5;
  char *pcVar6;
  uint uVar7;
  char *pcVar8;
  char local_30 [12];
  
  pTVar1 = (TiXmlDocument *)TiXmlNode::GetDocument((TiXmlNode *)this);
  pcVar2 = (char *)TiXmlBase::SkipWhiteSpace(param_1,param_4);
  if (param_2 != (TiXmlParsingData *)0x0) {
    TiXmlParsingData::Stamp(param_2,pcVar2,param_4);
    uVar3 = *(undefined4 *)(param_2 + 4);
    *(undefined4 *)(this + 4) = *(undefined4 *)param_2;
    *(undefined4 *)(this + 8) = uVar3;
  }
  if ((pcVar2 == (char *)0x0) || (*pcVar2 != '<')) {
    if (pTVar1 != (TiXmlDocument *)0x0) {
      TiXmlDocument::SetError(pTVar1,9,pcVar2,param_2,param_4);
    }
    return (char *)0x0;
  }
  this_00 = (TiXmlString *)(this + 0x20);
  pcVar4 = pcVar2 + 1;
  TiXmlString::assign(this_00,"",0);
  if (pcVar4 == (char *)0x0) {
LAB_000aa09a:
    if (pTVar1 == (TiXmlDocument *)0x0) {
      pcVar4 = (char *)0x0;
      local_30[0] = cRam00000000;
    }
    else {
      pcVar4 = (char *)0x0;
      TiXmlDocument::SetError(pTVar1,9,0,0,param_4);
      local_30[0] = cRam00000000;
    }
    goto LAB_000aa00a;
  }
  local_30[0] = pcVar2[1];
  if ((local_30[0] == '\0') || (local_30[0] == '>')) goto LAB_000aa00a;
  pcVar4 = pcVar2 + 2;
  uVar7 = -(int)pcVar4 & 3;
  pcVar5 = pcVar4;
  if (uVar7 == 0) goto LAB_000aa016;
  TiXmlString::append(this_00,local_30,1);
  local_30[0] = *pcVar4;
  pcVar5 = pcVar2 + 3;
  if (local_30[0] != '\0') {
    if (local_30[0] == '>') {
LAB_000aa096:
      local_30[0] = '>';
      goto LAB_000aa00a;
    }
    if (uVar7 == 1) goto LAB_000aa016;
    pcVar6 = pcVar5;
    if (uVar7 != 2) {
      TiXmlString::append(this_00,local_30,1);
      pcVar6 = pcVar2 + 4;
      local_30[0] = *pcVar5;
      pcVar4 = pcVar5;
      if (local_30[0] == '\0') goto LAB_000aa008;
      if (local_30[0] == '>') goto LAB_000aa096;
    }
    TiXmlString::append(this_00,local_30,1);
    local_30[0] = *pcVar6;
    pcVar5 = pcVar6 + 1;
    while (pcVar4 = pcVar6, local_30[0] != '\0') {
      if (local_30[0] == '>') goto LAB_000aa096;
LAB_000aa016:
      TiXmlString::append(this_00,local_30,1);
      if (pcVar5 == (char *)0x0) goto LAB_000aa09a;
      pcVar2 = pcVar5 + 1;
      local_30[0] = *pcVar5;
      pcVar6 = pcVar5 + 3;
      pcVar4 = pcVar5;
      if (local_30[0] == '\0') break;
      if (local_30[0] == '>') goto LAB_000aa096;
      TiXmlString::append(this_00,local_30,1);
      local_30[0] = *pcVar2;
      pcVar8 = pcVar5 + 2;
      pcVar4 = pcVar2;
      if (local_30[0] == '\0') break;
      if (local_30[0] == '>') goto LAB_000aa096;
      TiXmlString::append(this_00,local_30,1);
      local_30[0] = *pcVar8;
      pcVar4 = pcVar8;
      if (local_30[0] == '\0') break;
      if (local_30[0] == '>') goto LAB_000aa096;
      TiXmlString::append(this_00,local_30,1);
      pcVar5 = pcVar5 + 4;
      local_30[0] = *pcVar6;
    }
  }
LAB_000aa008:
  local_30[0] = '\0';
LAB_000aa00a:
  if (local_30[0] == '>') {
    pcVar4 = pcVar4 + 1;
  }
  return pcVar4;
}



/* 0x0009a0c0 TiXmlComment::Parse */

/* TiXmlComment::Parse(char const*, TiXmlParsingData*, TiXmlEncoding) */

char * __thiscall
TiXmlComment::Parse(TiXmlComment *this,undefined4 param_1,TiXmlParsingData *param_2,
                   undefined4 param_4)

{
  char cVar1;
  TiXmlDocument *pTVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  char *pcVar6;
  char *pcVar7;
  TiXmlString *this_00;
  
  this_00 = (TiXmlString *)(this + 0x20);
  pTVar2 = (TiXmlDocument *)TiXmlNode::GetDocument((TiXmlNode *)this);
  TiXmlString::assign(this_00,"",0);
  iVar3 = TiXmlBase::SkipWhiteSpace(param_1,param_4);
  if (param_2 != (TiXmlParsingData *)0x0) {
    TiXmlParsingData::Stamp(param_2,iVar3,param_4);
    uVar5 = *(undefined4 *)(param_2 + 4);
    *(undefined4 *)(this + 4) = *(undefined4 *)param_2;
    *(undefined4 *)(this + 8) = uVar5;
  }
  iVar4 = TiXmlBase::StringEqual(iVar3,&DAT_00214368,0,param_4);
  if (iVar4 == 0) {
    TiXmlDocument::SetError(pTVar2,10,iVar3,param_2,param_4);
    pcVar6 = (char *)0x0;
  }
  else {
    pcVar6 = (char *)(iVar3 + 4);
    TiXmlString::assign(this_00,"",0);
    if (pcVar6 == (char *)0x0) {
LAB_000aa1c2:
      pcVar6 = (char *)0x0;
    }
    else if (*(char *)(iVar3 + 4) != '\0') {
      pcVar7 = pcVar6;
      if (iVar3 << 0x1f < 0) goto LAB_000aa144;
      iVar4 = TiXmlBase::StringEqual(pcVar6,&DAT_00214370,0,param_4);
      if (iVar4 == 0) {
        TiXmlString::append(this_00,pcVar6,1);
        pcVar6 = (char *)(iVar3 + 5);
        cVar1 = *pcVar6;
        while (pcVar7 = pcVar6, cVar1 != '\0') {
LAB_000aa144:
          iVar3 = TiXmlBase::StringEqual(pcVar7,&DAT_00214370,0,param_4);
          pcVar6 = pcVar7;
          if (iVar3 != 0) goto LAB_000aa1b2;
          TiXmlString::append(this_00,pcVar7,1);
          pcVar6 = pcVar7 + 1;
          if (pcVar6 == (char *)0x0) goto LAB_000aa1c2;
          if (*pcVar6 == '\0') break;
          iVar3 = TiXmlBase::StringEqual(pcVar6,&DAT_00214370,0,param_4);
          if (iVar3 != 0) goto LAB_000aa1b2;
          TiXmlString::append(this_00,pcVar6,1);
          pcVar6 = pcVar7 + 2;
          cVar1 = *pcVar6;
        }
      }
      else {
LAB_000aa1b2:
        if (*pcVar6 != '\0') {
          return pcVar6 + 3;
        }
      }
    }
  }
  return pcVar6;
}



/* 0x0009a1e8 TiXmlAttribute::Parse */

/* TiXmlAttribute::Parse(char const*, TiXmlParsingData*, TiXmlEncoding) */

byte * __thiscall
TiXmlAttribute::Parse
          (TiXmlAttribute *this,undefined4 param_1,TiXmlParsingData *param_2,undefined4 param_4)

{
  byte bVar1;
  char *pcVar2;
  char *pcVar3;
  byte *pbVar4;
  byte *pbVar5;
  undefined4 uVar6;
  byte *pbVar7;
  TiXmlString *this_00;
  byte *pbVar8;
  uint uVar9;
  byte local_30 [12];
  
  pcVar2 = (char *)TiXmlBase::SkipWhiteSpace(param_1,param_4);
  if ((pcVar2 != (char *)0x0) && (*pcVar2 != '\0')) {
    if (param_2 != (TiXmlParsingData *)0x0) {
      TiXmlParsingData::Stamp(param_2,pcVar2,param_4);
      uVar6 = *(undefined4 *)(param_2 + 4);
      *(undefined4 *)(this + 4) = *(undefined4 *)param_2;
      *(undefined4 *)(this + 8) = uVar6;
    }
    pcVar3 = (char *)TiXmlBase::ReadName(pcVar2,this + 0x14,param_4);
    if ((pcVar3 == (char *)0x0) || (*pcVar3 == '\0')) {
      if (*(TiXmlDocument **)(this + 0x10) != (TiXmlDocument *)0x0) {
        TiXmlDocument::SetError(*(TiXmlDocument **)(this + 0x10),6,pcVar2,param_2,param_4);
        return (byte *)0x0;
      }
    }
    else {
      pcVar2 = (char *)TiXmlBase::SkipWhiteSpace(pcVar3,param_4);
      if ((pcVar2 != (char *)0x0) && (*pcVar2 == '=')) {
        pbVar4 = (byte *)TiXmlBase::SkipWhiteSpace(pcVar2 + 1,param_4);
        if ((pbVar4 == (byte *)0x0) || (bVar1 = *pbVar4, bVar1 == 0)) {
          if (*(TiXmlDocument **)(this + 0x10) == (TiXmlDocument *)0x0) {
            return (byte *)0x0;
          }
          TiXmlDocument::SetError(*(TiXmlDocument **)(this + 0x10),6,pbVar4,param_2,param_4);
          pbVar5 = (byte *)0x0;
        }
        else if (bVar1 == 0x27) {
          pbVar5 = (byte *)TiXmlBase::ReadText(pbVar4 + 1,this + 0x18,0,&DAT_0021443c,0,param_4);
        }
        else if (bVar1 == 0x22) {
          pbVar5 = (byte *)TiXmlBase::ReadText(pbVar4 + 1,this + 0x18,0,&DAT_0021442c,0,param_4);
        }
        else {
          this_00 = (TiXmlString *)(this + 0x18);
          TiXmlString::assign(this_00,"",0);
          pbVar8 = pbVar4 + 1;
          bVar1 = *pbVar4;
          pbVar5 = pbVar4;
          if ((((bVar1 != 0) && (-1 < (int)((uint)*(byte *)(_ctype_ + (uint)bVar1 + 1) << 0x1c))) &&
              (bVar1 != 10 && bVar1 != 0xd)) && ((bVar1 != 0x2f && (bVar1 != 0x3e)))) {
            pbVar7 = pbVar4;
            if (bVar1 == 0x27 || bVar1 == 0x22) {
LAB_000aa3de:
              if (*(TiXmlDocument **)(this + 0x10) == (TiXmlDocument *)0x0) {
                return (byte *)0x0;
              }
              TiXmlDocument::SetError(*(TiXmlDocument **)(this + 0x10),6,pbVar7,param_2,param_4);
              return (byte *)0x0;
            }
            local_30[0] = bVar1;
            TiXmlString::append(this_00,(char *)local_30,1);
            pbVar5 = pbVar8;
            if (pbVar8 != (byte *)0x0) {
              pbVar7 = pbVar8;
              if ((~(uint)pbVar4 & 1) == 0) goto LAB_000aa374;
              uVar9 = (uint)*pbVar8;
              if ((uVar9 != 0) &&
                 (pbVar7 = pbVar4, -1 < (int)((uint)*(byte *)(_ctype_ + uVar9 + 1) << 0x1c))) {
                while( true ) {
                  pbVar4 = pbVar7 + 2;
                  bVar1 = (byte)uVar9;
                  pbVar5 = pbVar8;
                  if ((bVar1 == 10 || bVar1 == 0xd) || ((bVar1 == 0x2f || (bVar1 == 0x3e)))) break;
                  pbVar7 = pbVar8;
                  if (bVar1 == 0x27 || bVar1 == 0x22) goto LAB_000aa3de;
                  local_30[0] = bVar1;
                  TiXmlString::append(this_00,(char *)local_30,1);
                  pbVar5 = pbVar4;
                  pbVar7 = pbVar4;
                  if (pbVar4 == (byte *)0x0) break;
LAB_000aa374:
                  pbVar8 = pbVar7 + 1;
                  bVar1 = *pbVar7;
                  pbVar5 = pbVar7;
                  if ((((bVar1 == 0) ||
                       ((int)((uint)*(byte *)(_ctype_ + (uint)bVar1 + 1) << 0x1c) < 0)) ||
                      (bVar1 == 10 || bVar1 == 0xd)) || ((bVar1 == 0x2f || (bVar1 == 0x3e)))) break;
                  if (bVar1 == 0x27 || bVar1 == 0x22) goto LAB_000aa3de;
                  local_30[0] = bVar1;
                  TiXmlString::append(this_00,(char *)local_30,1);
                  uVar9 = (uint)*pbVar8;
                  pbVar5 = pbVar8;
                  if ((uVar9 == 0) || ((int)((uint)*(byte *)(_ctype_ + uVar9 + 1) << 0x1c) < 0))
                  break;
                }
              }
            }
          }
        }
        return pbVar5;
      }
      if (*(TiXmlDocument **)(this + 0x10) != (TiXmlDocument *)0x0) {
        TiXmlDocument::SetError(*(TiXmlDocument **)(this + 0x10),6,pcVar2,param_2,param_4);
        return (byte *)0x0;
      }
    }
  }
  return (byte *)0x0;
}



/* 0x0009a438 TiXmlText::Parse */

/* TiXmlText::Parse(char const*, TiXmlParsingData*, TiXmlEncoding) */

int __thiscall
TiXmlText::Parse(TiXmlText *this,int param_1,TiXmlParsingData *param_2,undefined4 param_4)

{
  TiXmlDocument *pTVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  char *pcVar5;
  char *pcVar6;
  TiXmlString *this_00;
  char local_30 [4];
  undefined1 *local_2c [2];
  
  this_00 = (TiXmlString *)(this + 0x20);
  TiXmlString::assign(this_00,"",0);
  pTVar1 = (TiXmlDocument *)TiXmlNode::GetDocument((TiXmlNode *)this);
  if (param_2 != (TiXmlParsingData *)0x0) {
    TiXmlParsingData::Stamp(param_2,param_1,param_4);
    uVar4 = *(undefined4 *)(param_2 + 4);
    *(undefined4 *)(this + 4) = *(undefined4 *)param_2;
    *(undefined4 *)(this + 8) = uVar4;
  }
  if ((this[0x2c] == (TiXmlText)0x0) &&
     (iVar2 = TiXmlBase::StringEqual(param_1,"<![CDATA[",0,param_4), iVar2 == 0)) {
    iVar3 = TiXmlBase::ReadText(param_1,this_00,1,&DAT_00214364,0,param_4);
    iVar2 = 0;
    if (iVar3 != 0) {
      return iVar3 + -1;
    }
  }
  else {
    this[0x2c] = (TiXmlText)0x1;
    iVar2 = TiXmlBase::StringEqual(param_1,"<![CDATA[",0,param_4);
    if (iVar2 == 0) {
      TiXmlDocument::SetError(pTVar1,0xe,param_1,param_2,param_4);
      return 0;
    }
    pcVar5 = (char *)(param_1 + 9);
    pcVar6 = pcVar5;
    if ((pcVar5 != (char *)0x0) && (*(char *)(param_1 + 9) != '\0')) {
      if ((int)pcVar5 * -0x80000000 < 0) {
        while (iVar2 = TiXmlBase::StringEqual(pcVar5,&DAT_00214408,0,param_4), pcVar6 = pcVar5,
              iVar2 == 0) {
          local_30[0] = *pcVar5;
          pcVar6 = pcVar5 + 1;
          TiXmlString::append(this_00,local_30,1);
          if (((pcVar6 == (char *)0x0) || (pcVar5[1] == '\0')) ||
             (iVar2 = TiXmlBase::StringEqual(pcVar6,&DAT_00214408,0,param_4), iVar2 != 0)) break;
          local_30[0] = *pcVar6;
          pcVar5 = pcVar5 + 2;
LAB_000aa56c:
          TiXmlString::append(this_00,local_30,1);
          pcVar6 = pcVar5;
          if (*pcVar5 == '\0') break;
        }
      }
      else {
        iVar2 = TiXmlBase::StringEqual(pcVar5,&DAT_00214408,0,param_4);
        if (iVar2 == 0) {
          local_30[0] = *pcVar5;
          pcVar5 = (char *)(param_1 + 10);
          goto LAB_000aa56c;
        }
      }
    }
    local_2c[0] = TiXmlString::nullrep_;
    iVar2 = TiXmlBase::ReadText(pcVar6,local_2c,0,&DAT_00214408,0,param_4);
    if ((local_2c[0] == TiXmlString::nullrep_) || (local_2c[0] == (undefined1 *)0x0)) {
      return iVar2;
    }
    operator_delete__(local_2c[0]);
  }
  return iVar2;
}



/* 0x0009a5ec TiXmlDeclaration::Parse */

/* WARNING: Type propagation algorithm not settling */
/* TiXmlDeclaration::Parse(char const*, TiXmlParsingData*, TiXmlEncoding) */

byte * __thiscall
TiXmlDeclaration::Parse
          (TiXmlDeclaration *this,undefined4 param_1,TiXmlParsingData *param_2,undefined4 param_4)

{
  byte bVar1;
  char *pcVar2;
  TiXmlDocument *pTVar3;
  byte *pbVar4;
  int iVar5;
  byte *pbVar6;
  byte *pbVar7;
  size_t sVar8;
  int iVar9;
  undefined4 uVar10;
  byte *pbVar11;
  byte *pbVar12;
  char cVar13;
  uint uVar14;
  uint uVar15;
  undefined **local_4c;
  undefined4 local_48;
  undefined4 local_44;
  int local_40;
  int local_3c;
  undefined1 *local_38;
  undefined1 *local_34;
  int local_30;
  int local_2c;
  
  pcVar2 = (char *)TiXmlBase::SkipWhiteSpace(param_1,param_4);
  pTVar3 = (TiXmlDocument *)TiXmlNode::GetDocument((TiXmlNode *)this);
  if (((pcVar2 == (char *)0x0) || (*pcVar2 == '\0')) ||
     (iVar5 = TiXmlBase::StringEqual(pcVar2,"<?xml",1,param_4), iVar5 == 0)) {
    if (pTVar3 != (TiXmlDocument *)0x0) {
      TiXmlDocument::SetError(pTVar3,0xb,0,0,param_4);
      return (byte *)0x0;
    }
  }
  else {
    if (param_2 != (TiXmlParsingData *)0x0) {
      TiXmlParsingData::Stamp(param_2,pcVar2,param_4);
      uVar10 = *(undefined4 *)(param_2 + 4);
      *(undefined4 *)(this + 4) = *(undefined4 *)param_2;
      *(undefined4 *)(this + 8) = uVar10;
    }
    TiXmlString::assign((TiXmlString *)(this + 0x2c),"",0);
    TiXmlString::assign((TiXmlString *)(this + 0x30),"",0);
    TiXmlString::assign((TiXmlString *)(this + 0x34),"",0);
    if (((byte *)(pcVar2 + 5) != (byte *)0x0) &&
       (cVar13 = pcVar2[5], pbVar6 = (byte *)(pcVar2 + 5), cVar13 != '\0')) {
joined_r0x000aa832:
      do {
        if (cVar13 == '>') {
          return pbVar6 + 1;
        }
        pbVar6 = (byte *)TiXmlBase::SkipWhiteSpace(pbVar6,param_4);
        iVar5 = TiXmlBase::StringEqual(pbVar6,"version",1,param_4);
        if (iVar5 == 0) {
          iVar9 = TiXmlBase::StringEqual(pbVar6,"encoding",1,param_4);
          if (iVar9 != 0) {
            local_44 = 0xffffffff;
            local_48 = 0xffffffff;
            local_4c = &PTR__TiXmlAttribute_1_00235188;
            local_38 = TiXmlString::nullrep_;
            local_34 = TiXmlString::nullrep_;
            local_40 = iVar5;
            local_3c = iVar5;
            local_30 = iVar5;
            local_2c = iVar5;
            pbVar7 = (byte *)TiXmlAttribute::Parse
                                       ((TiXmlAttribute *)&local_4c,pbVar6,param_2,param_4);
            pcVar2 = local_34 + 8;
            sVar8 = strlen(pcVar2);
            TiXmlString::assign((TiXmlString *)(this + 0x30),pcVar2,sVar8);
            goto LAB_000aa8c8;
          }
          iVar5 = TiXmlBase::StringEqual(pbVar6,"standalone",1,param_4);
          if (iVar5 != 0) {
            local_44 = 0xffffffff;
            local_48 = 0xffffffff;
            local_4c = &PTR__TiXmlAttribute_1_00235188;
            local_38 = TiXmlString::nullrep_;
            local_34 = TiXmlString::nullrep_;
            local_40 = iVar9;
            local_3c = iVar9;
            local_30 = iVar9;
            local_2c = iVar9;
            pbVar7 = (byte *)TiXmlAttribute::Parse
                                       ((TiXmlAttribute *)&local_4c,pbVar6,param_2,param_4);
            pcVar2 = local_34 + 8;
            sVar8 = strlen(pcVar2);
            TiXmlString::assign((TiXmlString *)(this + 0x34),pcVar2,sVar8);
            local_4c = &PTR__TiXmlAttribute_1_00235188;
            if ((local_34 != TiXmlString::nullrep_) && (local_34 != (undefined1 *)0x0)) {
              operator_delete__(local_34);
            }
            if (local_38 != TiXmlString::nullrep_) goto LAB_000aa8e2;
            goto LAB_000aa8e8;
          }
          if (pbVar6 == (byte *)0x0) {
            return (byte *)0x0;
          }
          bVar1 = *pbVar6;
          uVar14 = (uint)bVar1;
          if (uVar14 == 0) {
            return (byte *)0x0;
          }
          if (bVar1 == 0x3e) {
            cVar13 = '>';
            goto joined_r0x000aa832;
          }
          pbVar7 = pbVar6;
          if ((-1 < (int)((uint)*(byte *)(_ctype_ + uVar14 + 1) << 0x1c)) &&
             (bVar1 != 0xd && bVar1 != 10)) {
            pbVar7 = pbVar6 + 1;
            uVar15 = -(int)pbVar7 & 3;
            pbVar11 = pbVar7;
            if (uVar15 == 0) goto LAB_000aa720;
            pbVar11 = pbVar6 + 2;
            bVar1 = *pbVar7;
            uVar14 = (uint)bVar1;
            if (uVar14 == 0) {
              return (byte *)0x0;
            }
            if (bVar1 == 0x3e) {
LAB_000aa978:
              cVar13 = '>';
              pbVar6 = pbVar7;
              goto joined_r0x000aa832;
            }
            if (((*(byte *)(_ctype_ + uVar14 + 1) & 8) == 0) && (bVar1 != 10 && bVar1 != 0xd)) {
              if (uVar15 == 1) goto LAB_000aa720;
              pbVar12 = pbVar11;
              if (uVar15 != 2) {
                pbVar12 = pbVar6 + 3;
                bVar1 = *pbVar11;
                uVar14 = (uint)bVar1;
                if (uVar14 == 0) {
                  return (byte *)0x0;
                }
                pbVar7 = pbVar11;
                if (bVar1 == 0x3e) goto LAB_000aa978;
                if (((*(byte *)(_ctype_ + uVar14 + 1) & 8) != 0) || (bVar1 == 10 || bVar1 == 0xd))
                goto LAB_000aa8f0;
              }
              pbVar11 = pbVar12 + 1;
              bVar1 = *pbVar12;
              while( true ) {
                uVar14 = (uint)bVar1;
                if (uVar14 == 0) {
                  return (byte *)0x0;
                }
                pbVar7 = pbVar12;
                if (bVar1 == 0x3e) goto LAB_000aa978;
                if (((*(byte *)(_ctype_ + uVar14 + 1) & 8) != 0) || (bVar1 == 10 || bVar1 == 0xd))
                break;
LAB_000aa720:
                if (pbVar11 == (byte *)0x0) {
                  return (byte *)0x0;
                }
                bVar1 = *pbVar11;
                uVar14 = (uint)bVar1;
                pbVar6 = pbVar11 + 1;
                if (uVar14 == 0) {
                  return (byte *)0x0;
                }
                pbVar7 = pbVar11;
                if (bVar1 == 0x3e) goto LAB_000aa978;
                if (((*(byte *)(_ctype_ + uVar14 + 1) & 8) != 0) || (bVar1 == 10 || bVar1 == 0xd))
                break;
                pbVar4 = pbVar11 + 2;
                bVar1 = *pbVar6;
                uVar14 = (uint)bVar1;
                if (uVar14 == 0) {
                  return (byte *)0x0;
                }
                pbVar7 = pbVar6;
                if (bVar1 == 0x3e) goto LAB_000aa978;
                if (((*(byte *)(_ctype_ + uVar14 + 1) & 8) != 0) || (bVar1 == 10 || bVar1 == 0xd))
                break;
                bVar1 = pbVar11[2];
                uVar14 = (uint)bVar1;
                pbVar12 = pbVar11 + 3;
                if (uVar14 == 0) {
                  return (byte *)0x0;
                }
                pbVar7 = pbVar4;
                if (bVar1 == 0x3e) goto LAB_000aa978;
                if (((*(byte *)(_ctype_ + uVar14 + 1) & 8) != 0) || (bVar1 == 10 || bVar1 == 0xd))
                break;
                bVar1 = pbVar11[3];
                pbVar11 = pbVar11 + 4;
              }
            }
          }
        }
        else {
          local_44 = 0xffffffff;
          local_48 = 0xffffffff;
          local_40 = 0;
          local_4c = &PTR__TiXmlAttribute_1_00235188;
          local_3c = 0;
          local_2c = 0;
          local_38 = TiXmlString::nullrep_;
          local_34 = TiXmlString::nullrep_;
          local_30 = 0;
          pbVar7 = (byte *)TiXmlAttribute::Parse((TiXmlAttribute *)&local_4c,pbVar6,param_2,param_4)
          ;
          pcVar2 = local_34 + 8;
          sVar8 = strlen(pcVar2);
          TiXmlString::assign((TiXmlString *)(this + 0x2c),pcVar2,sVar8);
LAB_000aa8c8:
          local_4c = &PTR__TiXmlAttribute_1_00235188;
          if ((local_34 != TiXmlString::nullrep_) && (local_34 != (undefined1 *)0x0)) {
            operator_delete__(local_34);
          }
          if (local_38 != TiXmlString::nullrep_) {
LAB_000aa8e2:
            if (local_38 != (undefined1 *)0x0) {
              operator_delete__(local_38);
            }
          }
LAB_000aa8e8:
          if (pbVar7 == (byte *)0x0) {
            return (byte *)0x0;
          }
          uVar14 = (uint)*pbVar7;
        }
LAB_000aa8f0:
        cVar13 = (char)uVar14;
        pbVar6 = pbVar7;
      } while (uVar14 != 0);
    }
  }
  return (byte *)0x0;
}



/* 0x0009aa2c TiXmlNode::Identify */

/* TiXmlNode::Identify(char const*, TiXmlEncoding) */

TiXmlNode *
TiXmlNode::Identify(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char *pcVar1;
  int iVar2;
  TiXmlNode *pTVar3;
  
  pcVar1 = (char *)TiXmlBase::SkipWhiteSpace(param_2,param_3,param_3,param_4,param_4);
  if ((((pcVar1 == (char *)0x0) || (*pcVar1 != '<')) ||
      (pcVar1 = (char *)TiXmlBase::SkipWhiteSpace(pcVar1,param_3), pcVar1 == (char *)0x0)) ||
     (*pcVar1 == '\0')) {
    return (TiXmlNode *)0x0;
  }
  iVar2 = TiXmlBase::StringEqual(pcVar1,"<?xml",1,param_3);
  if (iVar2 == 0) {
    iVar2 = TiXmlBase::StringEqual(pcVar1,&DAT_00214368,0,param_3);
    if (iVar2 != 0) {
      pTVar3 = operator_new(0x2c);
      TiXmlNode(pTVar3,2);
      *(undefined4 *)(pTVar3 + 0x10) = param_1;
      *(undefined ***)pTVar3 = &PTR__TiXmlComment_1_00234ff8;
      return pTVar3;
    }
    iVar2 = TiXmlBase::StringEqual(pcVar1,"<![CDATA[",0,param_3);
    if (iVar2 == 0) {
      iVar2 = TiXmlBase::StringEqual(pcVar1,&DAT_0021464c,0,param_3);
      if (iVar2 == 0) {
        iVar2 = TiXmlBase::IsAlpha(pcVar1[1],param_3);
        if ((iVar2 != 0) || (pcVar1[1] == '_')) {
          pTVar3 = operator_new(0x50);
          TiXmlElement::TiXmlElement((TiXmlElement *)pTVar3,"");
          if (pTVar3 == (TiXmlNode *)0x0) {
            return (TiXmlNode *)0x0;
          }
          goto LAB_000aaa92;
        }
        pTVar3 = operator_new(0x2c);
        TiXmlNode(pTVar3,3);
      }
      else {
        pTVar3 = operator_new(0x2c);
        TiXmlNode(pTVar3,3);
      }
      *(undefined ***)pTVar3 = &PTR__TiXmlUnknown_1_002350f0;
    }
    else {
      pTVar3 = operator_new(0x30);
      TiXmlNode(pTVar3,4);
      *(undefined ***)pTVar3 = &PTR__TiXmlText_1_00235048;
      TiXmlString::assign((TiXmlString *)(pTVar3 + 0x20),"",0);
      pTVar3[0x2c] = (TiXmlNode)0x1;
    }
  }
  else {
    pTVar3 = operator_new(0x38);
    TiXmlNode(pTVar3,5);
    *(undefined ***)pTVar3 = &PTR__TiXmlDeclaration_1_00235098;
    *(undefined1 **)(pTVar3 + 0x2c) = TiXmlString::nullrep_;
    *(undefined1 **)(pTVar3 + 0x30) = TiXmlString::nullrep_;
    *(undefined1 **)(pTVar3 + 0x34) = TiXmlString::nullrep_;
  }
LAB_000aaa92:
  *(undefined4 *)(pTVar3 + 0x10) = param_1;
  return pTVar3;
}



/* 0x0009abbc TiXmlDocument::Parse */

/* TiXmlDocument::Parse(char const*, TiXmlParsingData*, TiXmlEncoding) */

char * __thiscall
TiXmlDocument::Parse(TiXmlDocument *this,char *param_1,undefined4 *param_2,int param_4)

{
  char *pcVar1;
  TiXmlNode *pTVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 local_38;
  undefined4 local_34;
  char *local_30;
  undefined4 local_2c;
  
  this[0x2c] = (TiXmlDocument)0x0;
  *(undefined4 *)(this + 0x30) = 0;
  TiXmlString::assign((TiXmlString *)(this + 0x34),"",0);
  *(undefined4 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x3c) = 0;
  if ((param_1 != (char *)0x0) && (*param_1 != '\0')) {
    *(undefined4 *)(this + 8) = 0xffffffff;
    *(undefined4 *)(this + 4) = 0xffffffff;
    if (param_2 == (undefined4 *)0x0) {
      *(undefined4 *)(this + 4) = 0;
      *(undefined4 *)(this + 8) = 0;
      local_34 = 0;
      local_38 = 0;
    }
    else {
      local_38 = *param_2;
      *(undefined4 *)(this + 4) = local_38;
      local_34 = param_2[1];
      *(undefined4 *)(this + 8) = local_34;
    }
    local_2c = *(undefined4 *)(this + 0x38);
    *(undefined4 *)(this + 4) = local_38;
    *(undefined4 *)(this + 8) = local_34;
    if ((((param_4 == 0) && (*param_1 == -0x11)) && (param_1[1] == -0x45)) && (param_1[2] == -0x41))
    {
      param_4 = 1;
      this[0x44] = (TiXmlDocument)0x1;
    }
    local_30 = param_1;
    pcVar1 = (char *)TiXmlBase::SkipWhiteSpace(param_1,param_4);
    if (pcVar1 != (char *)0x0) {
      do {
        if ((*pcVar1 == '\0') ||
           (pTVar2 = (TiXmlNode *)TiXmlNode::Identify(this,pcVar1,param_4),
           pTVar2 == (TiXmlNode *)0x0)) break;
        uVar3 = (**(code **)(*(int *)pTVar2 + 0xc))(pTVar2,pcVar1,&local_38,param_4);
        TiXmlNode::LinkEndChild((TiXmlNode *)this,pTVar2);
        if ((param_4 == 0) && (iVar4 = (**(code **)(*(int *)pTVar2 + 0x3c))(pTVar2), iVar4 != 0)) {
          iVar4 = (**(code **)(*(int *)pTVar2 + 0x3c))(pTVar2);
          if (*(char *)(*(int *)(iVar4 + 0x30) + 8) != '\0') {
            iVar5 = *(int *)(iVar4 + 0x30) + 8;
            iVar4 = TiXmlBase::StringEqual(iVar5,"UTF-8",1,0);
            if ((iVar4 == 0) &&
               (iVar4 = TiXmlBase::StringEqual(iVar5,&DAT_00214658,1,0), iVar4 == 0)) {
              param_4 = 2;
              goto LAB_000aac50;
            }
          }
          param_4 = 1;
        }
LAB_000aac50:
        pcVar1 = (char *)TiXmlBase::SkipWhiteSpace(uVar3,param_4);
      } while (pcVar1 != (char *)0x0);
      if (*(int *)(this + 0x18) == 0) {
        SetError(this,0xc,0,0,param_4);
        pcVar1 = (char *)0x0;
      }
      return pcVar1;
    }
  }
  SetError(this,0xc,0,0,0);
  return (char *)0x0;
}



/* 0x0009ad44 TiXmlText::Blank */

/* TiXmlText::Blank() const */

undefined4 __thiscall TiXmlText::Blank(TiXmlText *this)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  piVar3 = *(int **)(this + 0x20);
  if (*piVar3 != 0) {
    iVar6 = *piVar3 + (int)piVar3;
    uVar1 = (uint)*(byte *)(piVar3 + 2);
    uVar2 = ~(uint)piVar3 + iVar6 & 3;
    if ((-1 < (int)((uint)*(byte *)(_ctype_ + uVar1 + 1) << 0x1c)) && (uVar1 != 0xd && uVar1 != 10))
    {
      return 0;
    }
    iVar4 = (int)piVar3 + 1;
    if (iVar4 != iVar6) {
      if (uVar2 != 0) {
        if (uVar2 != 1) {
          if (uVar2 != 2) {
            uVar1 = (uint)*(byte *)((int)piVar3 + 9);
            if ((-1 < (int)((uint)*(byte *)(_ctype_ + uVar1 + 1) << 0x1c)) &&
               (uVar1 != 0xd && uVar1 != 10)) {
              return 0;
            }
            iVar4 = (int)piVar3 + 2;
          }
          uVar1 = (uint)*(byte *)(iVar4 + 8);
          if ((-1 < (int)((uint)*(byte *)(_ctype_ + uVar1 + 1) << 0x1c)) &&
             (uVar1 != 0xd && uVar1 != 10)) {
            return 0;
          }
          iVar4 = iVar4 + 1;
        }
        uVar1 = (uint)*(byte *)(iVar4 + 8);
        if ((int)((uint)*(byte *)(_ctype_ + uVar1 + 1) << 0x1c) < 0) {
          iVar4 = iVar4 + 1;
          goto joined_r0x000aadac;
        }
        if (uVar1 != 0xd && uVar1 != 10) {
          return 0;
        }
        iVar4 = iVar4 + 1;
        if (iVar4 == iVar6) {
          return 1;
        }
      }
      do {
        uVar1 = (uint)*(byte *)(iVar4 + 8);
        if ((-1 < (int)((uint)*(byte *)(_ctype_ + uVar1 + 1) << 0x1c)) &&
           (uVar1 != 0xd && uVar1 != 10)) {
          return 0;
        }
        uVar1 = (uint)*(byte *)(iVar4 + 9);
        if ((-1 < (int)((uint)*(byte *)(_ctype_ + uVar1 + 1) << 0x1c)) &&
           (uVar1 != 0xd && uVar1 != 10)) {
          return 0;
        }
        uVar1 = (uint)*(byte *)(iVar4 + 10);
        iVar5 = iVar4 + 4;
        if ((-1 < (int)((uint)*(byte *)(_ctype_ + uVar1 + 1) << 0x1c)) &&
           (uVar1 != 0xd && uVar1 != 10)) {
          return 0;
        }
        uVar1 = (uint)*(byte *)(iVar4 + 0xb);
        iVar4 = iVar5;
        if ((-1 < (int)((uint)*(byte *)(_ctype_ + uVar1 + 1) << 0x1c)) &&
           (uVar1 != 0xd && uVar1 != 10)) {
          return 0;
        }
joined_r0x000aadac:
      } while (iVar4 != iVar6);
    }
  }
  return 1;
}



/* 0x0009ae78 TiXmlElement::ReadValue */

/* TiXmlElement::ReadValue(char const*, TiXmlParsingData*, TiXmlEncoding) */

char * __thiscall
TiXmlElement::ReadValue(TiXmlElement *this,char *param_1,undefined4 param_2,undefined4 param_4)

{
  char cVar1;
  TiXmlDocument *pTVar2;
  char *pcVar3;
  TiXmlText *this_00;
  TiXmlNode *pTVar4;
  int iVar5;
  
  pTVar2 = (TiXmlDocument *)TiXmlNode::GetDocument((TiXmlNode *)this);
  pcVar3 = (char *)TiXmlBase::SkipWhiteSpace(param_1,param_4);
  if (pcVar3 != (char *)0x0) {
    cVar1 = *pcVar3;
    while( true ) {
      if (cVar1 == '\0') {
        return pcVar3;
      }
      if (cVar1 == '<') {
        iVar5 = TiXmlBase::StringEqual(pcVar3,&DAT_0021435c,0,param_4);
        if (iVar5 != 0) {
          return pcVar3;
        }
        pTVar4 = (TiXmlNode *)TiXmlNode::Identify(this,pcVar3,param_4);
        if (pTVar4 == (TiXmlNode *)0x0) {
          return (char *)0x0;
        }
        param_1 = (char *)(**(code **)(*(int *)pTVar4 + 0xc))(pTVar4,pcVar3,param_2,param_4);
        TiXmlNode::LinkEndChild((TiXmlNode *)this,pTVar4);
      }
      else {
        this_00 = operator_new(0x30);
        TiXmlNode::TiXmlNode((TiXmlNode *)this_00,4);
        *(undefined ***)this_00 = &PTR__TiXmlText_1_00235048;
        TiXmlString::assign((TiXmlString *)(this_00 + 0x20),"",0);
        this_00[0x2c] = (TiXmlText)0x0;
        if (TiXmlBase::condenseWhiteSpace == '\0') {
          iVar5 = *(int *)this_00;
          pcVar3 = param_1;
        }
        else {
          iVar5 = *(int *)this_00;
        }
        param_1 = (char *)(**(code **)(iVar5 + 0xc))(this_00,pcVar3,param_2,param_4);
        iVar5 = TiXmlText::Blank(this_00);
        if (iVar5 == 0) {
          TiXmlNode::LinkEndChild((TiXmlNode *)this,(TiXmlNode *)this_00);
        }
        else {
          (**(code **)(*(int *)this_00 + 4))(this_00);
        }
      }
      pcVar3 = (char *)TiXmlBase::SkipWhiteSpace(param_1,param_4);
      if (pcVar3 == (char *)0x0) break;
      cVar1 = *pcVar3;
    }
  }
  if (pTVar2 != (TiXmlDocument *)0x0) {
    TiXmlDocument::SetError(pTVar2,5,0,0,param_4);
  }
  return (char *)0x0;
}



/* 0x0009afac TiXmlElement::Parse */

/* TiXmlElement::Parse(char const*, TiXmlParsingData*, TiXmlEncoding) */

char * __thiscall
TiXmlElement::Parse(TiXmlElement *this,undefined4 param_1,TiXmlParsingData *param_2,
                   undefined4 param_4)

{
  char cVar1;
  char *pcVar2;
  TiXmlDocument *pTVar3;
  char *pcVar4;
  TiXmlAttribute *pTVar5;
  int iVar6;
  undefined4 uVar7;
  size_t *local_2c [2];
  
  pcVar2 = (char *)TiXmlBase::SkipWhiteSpace(param_1,param_4);
  pTVar3 = (TiXmlDocument *)TiXmlNode::GetDocument((TiXmlNode *)this);
  if ((pcVar2 == (char *)0x0) || (cVar1 = *pcVar2, cVar1 == '\0')) {
    if (pTVar3 == (TiXmlDocument *)0x0) {
      return (char *)0x0;
    }
    TiXmlDocument::SetError(pTVar3,3,0,0,param_4);
    return (char *)0x0;
  }
  if (param_2 != (TiXmlParsingData *)0x0) {
    TiXmlParsingData::Stamp(param_2,pcVar2,param_4);
    uVar7 = *(undefined4 *)(param_2 + 4);
    *(undefined4 *)(this + 4) = *(undefined4 *)param_2;
    *(undefined4 *)(this + 8) = uVar7;
    cVar1 = *pcVar2;
  }
  if (cVar1 == '<') {
    uVar7 = TiXmlBase::SkipWhiteSpace(pcVar2 + 1,param_4);
    pcVar2 = (char *)TiXmlBase::ReadName(uVar7,this + 0x20,param_4);
    if ((pcVar2 != (char *)0x0) && (*pcVar2 != '\0')) {
      local_2c[0] = (size_t *)0x0;
      local_2c[0] = operator_new__(0x10);
      *local_2c[0] = 2;
      *(undefined1 *)((int)local_2c[0] + 10) = 0;
      local_2c[0][1] = 2;
      memcpy(local_2c[0] + 2,&DAT_0021435c,*local_2c[0]);
      TiXmlString::append((TiXmlString *)local_2c,(char *)(*(uint **)(this + 0x20) + 2),
                          **(uint **)(this + 0x20));
LAB_000ab142:
      if (*pcVar2 == '\0') {
LAB_000ab14a:
        if (local_2c[0] == (size_t *)TiXmlString::nullrep_) {
          return pcVar2;
        }
        if (local_2c[0] == (size_t *)0x0) {
          return pcVar2;
        }
        operator_delete__(local_2c[0]);
        return pcVar2;
      }
      pcVar4 = (char *)TiXmlBase::SkipWhiteSpace(pcVar2,param_4);
      if ((pcVar4 == (char *)0x0) || (cVar1 = *pcVar4, cVar1 == '\0')) {
        if (pTVar3 != (TiXmlDocument *)0x0) {
          TiXmlDocument::SetError(pTVar3,6,pcVar2,param_2,param_4);
        }
      }
      else {
        if (cVar1 == '/') {
          if (pcVar4[1] != '>') {
            if (pTVar3 != (TiXmlDocument *)0x0) {
              TiXmlDocument::SetError(pTVar3,7,pcVar4 + 1,param_2,param_4);
            }
            goto LAB_000ab17a;
          }
          pcVar2 = pcVar4 + 2;
          goto LAB_000ab14a;
        }
        if (cVar1 != '>') {
          pTVar5 = operator_new(0x24);
          *(undefined4 *)(pTVar5 + 8) = 0xffffffff;
          *(undefined4 *)(pTVar5 + 4) = 0xffffffff;
          *(undefined4 *)(pTVar5 + 0xc) = 0;
          *(TiXmlDocument **)(pTVar5 + 0x10) = pTVar3;
          *(undefined1 **)(pTVar5 + 0x14) = TiXmlString::nullrep_;
          *(undefined ***)pTVar5 = &PTR__TiXmlAttribute_1_00235188;
          *(undefined1 **)(pTVar5 + 0x18) = TiXmlString::nullrep_;
          *(undefined4 *)(pTVar5 + 0x20) = 0;
          *(undefined4 *)(pTVar5 + 0x1c) = 0;
          pcVar2 = (char *)TiXmlAttribute::Parse(pTVar5,pcVar4,param_2,param_4);
          if (((pcVar2 == (char *)0x0) || (*pcVar2 == '\0')) ||
             (iVar6 = TiXmlAttributeSet::Find
                                ((TiXmlAttributeSet *)(this + 0x2c),
                                 (char *)(*(int *)(pTVar5 + 0x14) + 8)), iVar6 != 0)) {
            if (pTVar3 != (TiXmlDocument *)0x0) {
              TiXmlDocument::SetError(pTVar3,3,pcVar4,param_2,param_4);
            }
            (**(code **)(*(int *)pTVar5 + 4))(pTVar5);
            goto LAB_000ab17a;
          }
          TiXmlAttributeSet::Add((TiXmlAttributeSet *)(this + 0x2c),pTVar5);
          goto LAB_000ab142;
        }
        pcVar2 = (char *)ReadValue(this,pcVar4 + 1,param_2,param_4);
        if (((pcVar2 != (char *)0x0) && (*pcVar2 != '\0')) &&
           (iVar6 = TiXmlBase::StringEqual(pcVar2,local_2c[0] + 2,0,param_4), iVar6 != 0)) {
          pcVar2 = (char *)TiXmlBase::SkipWhiteSpace(pcVar2 + *local_2c[0],param_4);
          if ((pcVar2 == (char *)0x0) || (*pcVar2 != '>')) {
            if (pTVar3 != (TiXmlDocument *)0x0) {
              TiXmlDocument::SetError(pTVar3,8,pcVar2,param_2,param_4);
            }
            goto LAB_000ab17a;
          }
          pcVar2 = pcVar2 + 1;
          goto LAB_000ab14a;
        }
        if (pTVar3 != (TiXmlDocument *)0x0) {
          TiXmlDocument::SetError(pTVar3,8,pcVar2,param_2,param_4);
        }
      }
LAB_000ab17a:
      pcVar2 = (char *)0x0;
      goto LAB_000ab14a;
    }
    if (pTVar3 == (TiXmlDocument *)0x0) {
      return (char *)0x0;
    }
    TiXmlDocument::SetError(pTVar3,4,uVar7,param_2,param_4);
  }
  else {
    if (pTVar3 == (TiXmlDocument *)0x0) {
      return (char *)0x0;
    }
    TiXmlDocument::SetError(pTVar3,3,pcVar2,param_2,param_4);
  }
  return (char *)0x0;
}



/* 0x0009b244 MsgBase::~MsgBase */

/* MsgBase::~MsgBase() */

void __thiscall MsgBase::~MsgBase(MsgBase *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  return;
}



/* 0x0009b258 MsgBase::MsgTypeId */

/* MsgBase::MsgTypeId() const */

undefined4 MsgBase::MsgTypeId(void)

{
  return 0xffffffff;
}



/* 0x0009b260 MsgBase::clone */

/* MsgBase::clone() const */

undefined4 MsgBase::clone(void)

{
  return 0;
}



/* 0x0009b264 MsgBase::deserialize */

/* MsgBase::deserialize(std::string const&) */

undefined4 MsgBase::deserialize(string *param_1)

{
  return 0;
}



/* 0x0009b268 store::StoreBase::GetRealPriceValue */

/* store::StoreBase::GetRealPriceValue(std::string const&, int) */

undefined4 store::StoreBase::GetRealPriceValue(string *param_1,int param_2)

{
  return 0;
}



/* 0x0009b26c Msg<store::msg::MsgUpdateCurrency>::~Msg */

/* Msg<store::msg::MsgUpdateCurrency>::~Msg() */

void __thiscall Msg<store::msg::MsgUpdateCurrency>::~Msg(Msg<store::msg::MsgUpdateCurrency> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  return;
}



/* 0x0009b280 Msg<store::msg::MsgBoughtCurrency>::~Msg */

/* Msg<store::msg::MsgBoughtCurrency>::~Msg() */

void __thiscall Msg<store::msg::MsgBoughtCurrency>::~Msg(Msg<store::msg::MsgBoughtCurrency> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  return;
}



/* 0x0009b294 Msg<store::msg::MsgBoughtItem>::~Msg */

/* Msg<store::msg::MsgBoughtItem>::~Msg() */

void __thiscall Msg<store::msg::MsgBoughtItem>::~Msg(Msg<store::msg::MsgBoughtItem> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  return;
}



/* 0x0009b2a8 Msg<store::msg::MsgPurchaseDetails>::~Msg */

/* Msg<store::msg::MsgPurchaseDetails>::~Msg() */

void __thiscall Msg<store::msg::MsgPurchaseDetails>::~Msg(Msg<store::msg::MsgPurchaseDetails> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  return;
}



/* 0x0009b2bc Msg<store::msg::MsgAttemptingPurchase>::~Msg */

/* Msg<store::msg::MsgAttemptingPurchase>::~Msg() */

void __thiscall
Msg<store::msg::MsgAttemptingPurchase>::~Msg(Msg<store::msg::MsgAttemptingPurchase> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  return;
}



/* 0x0009b2d0 Msg<store::msg::MsgPurchaseComplete>::~Msg */

/* Msg<store::msg::MsgPurchaseComplete>::~Msg() */

void __thiscall
Msg<store::msg::MsgPurchaseComplete>::~Msg(Msg<store::msg::MsgPurchaseComplete> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  return;
}



/* 0x0009b2e4 Msg<store::msg::MsgPurchaseCancelled>::~Msg */

/* Msg<store::msg::MsgPurchaseCancelled>::~Msg() */

void __thiscall
Msg<store::msg::MsgPurchaseCancelled>::~Msg(Msg<store::msg::MsgPurchaseCancelled> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  return;
}



/* 0x0009b2f8 store::msg::MsgAttemptingPurchase::~MsgAttemptingPurchase */

/* store::msg::MsgAttemptingPurchase::~MsgAttemptingPurchase() */

void __thiscall
store::msg::MsgAttemptingPurchase::~MsgAttemptingPurchase(MsgAttemptingPurchase *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  return;
}



/* 0x0009b30c store::msg::MsgUpdateCurrency::~MsgUpdateCurrency */

/* store::msg::MsgUpdateCurrency::~MsgUpdateCurrency() */

void __thiscall store::msg::MsgUpdateCurrency::~MsgUpdateCurrency(MsgUpdateCurrency *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  return;
}



/* 0x0009b320 Msg<store::msg::MsgPurchaseCancelled>::MsgTypeId */

/* Msg<store::msg::MsgPurchaseCancelled>::MsgTypeId() const */

undefined4 Msg<store::msg::MsgPurchaseCancelled>::MsgTypeId(void)

{
  return myid;
}



/* 0x0009b330 Msg<store::msg::MsgPurchaseComplete>::MsgTypeId */

/* Msg<store::msg::MsgPurchaseComplete>::MsgTypeId() const */

undefined4 Msg<store::msg::MsgPurchaseComplete>::MsgTypeId(void)

{
  return myid;
}



/* 0x0009b340 Msg<store::msg::MsgAttemptingPurchase>::MsgTypeId */

/* Msg<store::msg::MsgAttemptingPurchase>::MsgTypeId() const */

undefined4 Msg<store::msg::MsgAttemptingPurchase>::MsgTypeId(void)

{
  return myid;
}



/* 0x0009b350 Msg<store::msg::MsgPurchaseDetails>::MsgTypeId */

/* Msg<store::msg::MsgPurchaseDetails>::MsgTypeId() const */

undefined4 Msg<store::msg::MsgPurchaseDetails>::MsgTypeId(void)

{
  return myid;
}



/* 0x0009b360 Msg<store::msg::MsgBoughtItem>::MsgTypeId */

/* Msg<store::msg::MsgBoughtItem>::MsgTypeId() const */

undefined4 Msg<store::msg::MsgBoughtItem>::MsgTypeId(void)

{
  return myid;
}



/* 0x0009b370 Msg<store::msg::MsgBoughtCurrency>::MsgTypeId */

/* Msg<store::msg::MsgBoughtCurrency>::MsgTypeId() const */

undefined4 Msg<store::msg::MsgBoughtCurrency>::MsgTypeId(void)

{
  return myid;
}



/* 0x0009b380 Msg<store::msg::MsgUpdateCurrency>::MsgTypeId */

/* Msg<store::msg::MsgUpdateCurrency>::MsgTypeId() const */

undefined4 Msg<store::msg::MsgUpdateCurrency>::MsgTypeId(void)

{
  return myid;
}



/* 0x0009b390 MsgBase::~MsgBase */

/* MsgBase::~MsgBase() */

MsgBase * __thiscall MsgBase::~MsgBase(MsgBase *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  operator_delete(this);
  return this;
}



/* 0x0009b3ac Msg<store::msg::MsgUpdateCurrency>::~Msg */

/* Msg<store::msg::MsgUpdateCurrency>::~Msg() */

Msg<store::msg::MsgUpdateCurrency> * __thiscall
Msg<store::msg::MsgUpdateCurrency>::~Msg(Msg<store::msg::MsgUpdateCurrency> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  operator_delete(this);
  return this;
}



/* 0x0009b3c8 Msg<store::msg::MsgBoughtCurrency>::~Msg */

/* Msg<store::msg::MsgBoughtCurrency>::~Msg() */

Msg<store::msg::MsgBoughtCurrency> * __thiscall
Msg<store::msg::MsgBoughtCurrency>::~Msg(Msg<store::msg::MsgBoughtCurrency> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  operator_delete(this);
  return this;
}



/* 0x0009b3e4 Msg<store::msg::MsgBoughtItem>::~Msg */

/* Msg<store::msg::MsgBoughtItem>::~Msg() */

Msg<store::msg::MsgBoughtItem> * __thiscall
Msg<store::msg::MsgBoughtItem>::~Msg(Msg<store::msg::MsgBoughtItem> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  operator_delete(this);
  return this;
}



/* 0x0009b400 Msg<store::msg::MsgPurchaseDetails>::~Msg */

/* Msg<store::msg::MsgPurchaseDetails>::~Msg() */

Msg<store::msg::MsgPurchaseDetails> * __thiscall
Msg<store::msg::MsgPurchaseDetails>::~Msg(Msg<store::msg::MsgPurchaseDetails> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  operator_delete(this);
  return this;
}



/* 0x0009b41c Msg<store::msg::MsgAttemptingPurchase>::~Msg */

/* Msg<store::msg::MsgAttemptingPurchase>::~Msg() */

Msg<store::msg::MsgAttemptingPurchase> * __thiscall
Msg<store::msg::MsgAttemptingPurchase>::~Msg(Msg<store::msg::MsgAttemptingPurchase> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  operator_delete(this);
  return this;
}



/* 0x0009b438 Msg<store::msg::MsgPurchaseComplete>::~Msg */

/* Msg<store::msg::MsgPurchaseComplete>::~Msg() */

Msg<store::msg::MsgPurchaseComplete> * __thiscall
Msg<store::msg::MsgPurchaseComplete>::~Msg(Msg<store::msg::MsgPurchaseComplete> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  operator_delete(this);
  return this;
}



/* 0x0009b454 Msg<store::msg::MsgPurchaseCancelled>::~Msg */

/* Msg<store::msg::MsgPurchaseCancelled>::~Msg() */

Msg<store::msg::MsgPurchaseCancelled> * __thiscall
Msg<store::msg::MsgPurchaseCancelled>::~Msg(Msg<store::msg::MsgPurchaseCancelled> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  operator_delete(this);
  return this;
}



/* 0x0009b470 store::msg::MsgAttemptingPurchase::~MsgAttemptingPurchase */

/* store::msg::MsgAttemptingPurchase::~MsgAttemptingPurchase() */

MsgAttemptingPurchase * __thiscall
store::msg::MsgAttemptingPurchase::~MsgAttemptingPurchase(MsgAttemptingPurchase *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  operator_delete(this);
  return this;
}



/* 0x0009b48c store::msg::MsgUpdateCurrency::~MsgUpdateCurrency */

/* store::msg::MsgUpdateCurrency::~MsgUpdateCurrency() */

MsgUpdateCurrency * __thiscall
store::msg::MsgUpdateCurrency::~MsgUpdateCurrency(MsgUpdateCurrency *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  operator_delete(this);
  return this;
}



/* 0x0009b4a8 MsgBase::serialize */

/* MsgBase::serialize() */

MsgBase * __thiscall MsgBase::serialize(MsgBase *this)

{
  undefined1 auStack_c [4];
  
  FUN_001ec568(this,&DAT_002141ec,auStack_c);
  return this;
}



/* 0x0009b4c4 store::StoreBase::GetItemLocale */

/* store::StoreBase::GetItemLocale(std::string const&, int) */

string * store::StoreBase::GetItemLocale(string *param_1,int param_2)

{
  undefined1 auStack_c [4];
  
  FUN_001ec568(param_1,&DAT_002141ec,auStack_c);
  return param_1;
}



/* 0x0009b4e0 Msg<store::msg::MsgAttemptingPurchase>::clone */

/* Msg<store::msg::MsgAttemptingPurchase>::clone() const */

void __thiscall
Msg<store::msg::MsgAttemptingPurchase>::clone(Msg<store::msg::MsgAttemptingPurchase> *this)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = operator_new(8);
  *puVar1 = &PTR__MsgBase_1_002352d0;
  uVar2 = *(undefined4 *)(this + 4);
  *puVar1 = &PTR__MsgAttemptingPurchase_1_00235420;
  puVar1[1] = uVar2;
  return;
}



/* 0x0009b50c Msg<store::msg::MsgUpdateCurrency>::clone */

/* Msg<store::msg::MsgUpdateCurrency>::clone() const */

void __thiscall Msg<store::msg::MsgUpdateCurrency>::clone(Msg<store::msg::MsgUpdateCurrency> *this)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = operator_new(8);
  *puVar1 = &PTR__MsgBase_1_002352d0;
  uVar2 = *(undefined4 *)(this + 4);
  *puVar1 = &PTR__MsgUpdateCurrency_1_00235320;
  puVar1[1] = uVar2;
  return;
}



/* 0x0009b538 store::Store::~Store */

/* store::Store::~Store() */

Store * __thiscall store::Store::~Store(Store *this)

{
  *(undefined ***)this = &PTR__Store_1_002354c0;
  StoreAndroid::~StoreAndroid((StoreAndroid *)this);
  return this;
}



/* 0x0009b554 store::Store::~Store */

/* store::Store::~Store() */

Store * __thiscall store::Store::~Store(Store *this)

{
  *(undefined ***)this = &PTR__Store_1_002354c0;
  StoreAndroid::~StoreAndroid((StoreAndroid *)this);
  operator_delete(this);
  return this;
}



/* 0x0009b578 Msg<store::msg::MsgPurchaseCancelled>::clone */

/* Msg<store::msg::MsgPurchaseCancelled>::clone() const */

undefined4 * __thiscall
Msg<store::msg::MsgPurchaseCancelled>::clone(Msg<store::msg::MsgPurchaseCancelled> *this)

{
  undefined4 *puVar1;
  
  puVar1 = operator_new(0xc);
  *puVar1 = &PTR__MsgBase_1_002352d0;
  puVar1[1] = *(undefined4 *)(this + 4);
  *puVar1 = &PTR__MsgPurchaseCancelled_1_002354a0;
  FUN_001ebff0(puVar1 + 2,this + 8);
  return puVar1;
}



/* 0x0009b5c4 Msg<store::msg::MsgPurchaseComplete>::clone */

/* Msg<store::msg::MsgPurchaseComplete>::clone() const */

undefined4 * __thiscall
Msg<store::msg::MsgPurchaseComplete>::clone(Msg<store::msg::MsgPurchaseComplete> *this)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = operator_new(0x10);
  *puVar1 = &PTR__MsgBase_1_002352d0;
  uVar2 = *(undefined4 *)(this + 4);
  *puVar1 = &PTR__MsgPurchaseComplete_1_00235460;
  puVar1[1] = uVar2;
  *(Msg<store::msg::MsgPurchaseComplete> *)(puVar1 + 2) = this[8];
  FUN_001ebff0(puVar1 + 3,this + 0xc);
  return puVar1;
}



/* 0x0009b618 Msg<store::msg::MsgBoughtCurrency>::clone */

/* Msg<store::msg::MsgBoughtCurrency>::clone() const */

undefined4 * __thiscall
Msg<store::msg::MsgBoughtCurrency>::clone(Msg<store::msg::MsgBoughtCurrency> *this)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = operator_new(0x10);
  *puVar1 = &PTR__MsgBase_1_002352d0;
  uVar2 = *(undefined4 *)(this + 4);
  *puVar1 = &PTR__MsgBoughtCurrency_1_00235360;
  puVar1[1] = uVar2;
  puVar1[2] = *(undefined4 *)(this + 8);
  FUN_001ebff0(puVar1 + 3,this + 0xc);
  return puVar1;
}



/* 0x0009b66c Msg<store::msg::MsgBoughtItem>::clone */

/* Msg<store::msg::MsgBoughtItem>::clone() const */

undefined4 * __thiscall Msg<store::msg::MsgBoughtItem>::clone(Msg<store::msg::MsgBoughtItem> *this)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = operator_new(0x18);
  *puVar1 = &PTR__MsgBase_1_002352d0;
  uVar2 = *(undefined4 *)(this + 4);
  *puVar1 = &PTR__MsgBoughtItem_1_002353a0;
  puVar1[1] = uVar2;
  *(Msg<store::msg::MsgBoughtItem> *)(puVar1 + 2) = this[8];
  puVar1[3] = *(undefined4 *)(this + 0xc);
  FUN_001ebff0(puVar1 + 4,this + 0x10);
  puVar1[5] = *(undefined4 *)(this + 0x14);
  return puVar1;
}



/* 0x0009b6c8 Msg<store::msg::MsgPurchaseDetails>::clone */

/* Msg<store::msg::MsgPurchaseDetails>::clone() const */

undefined4 * __thiscall
Msg<store::msg::MsgPurchaseDetails>::clone(Msg<store::msg::MsgPurchaseDetails> *this)

{
  undefined4 *puVar1;
  
  puVar1 = operator_new(0x18);
  *puVar1 = &PTR__MsgBase_1_002352d0;
  puVar1[1] = *(undefined4 *)(this + 4);
  *puVar1 = &PTR__MsgPurchaseDetails_1_002353e0;
  FUN_001ebff0(puVar1 + 2,this + 8);
  FUN_001ebff0(puVar1 + 3,this + 0xc);
  FUN_001ebff0(puVar1 + 4,this + 0x10);
  puVar1[5] = *(undefined4 *)(this + 0x14);
  return puVar1;
}



/* 0x0009b7dc MsgTypeRegistry::~MsgTypeRegistry */

/* MsgTypeRegistry::~MsgTypeRegistry() */

MsgTypeRegistry * __thiscall MsgTypeRegistry::~MsgTypeRegistry(MsgTypeRegistry *this)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  int *piVar8;
  
  if (*(void **)(this + 0xc) != (void *)0x0) {
    operator_delete(*(void **)(this + 0xc));
  }
  piVar2 = *(int **)this;
  piVar8 = *(int **)(this + 4);
  if (piVar2 != piVar8) {
    piVar7 = piVar2 + 1;
    puVar4 = (undefined4 *)(*piVar2 + -0xc);
    uVar6 = ((int)piVar8 + (-4 - (int)piVar2) & 0x1fU) >> 2;
    if (puVar4 != &DAT_00242a08) {
      piVar3 = (int *)(*piVar2 + -4);
      DataMemoryBarrier(0x1f);
      do {
        ExclusiveAccess(piVar3);
        iVar5 = *piVar3;
        bVar1 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar1);
      *piVar3 = iVar5 + -1;
      DataMemoryBarrier(0x1f);
      if (iVar5 < 1) {
        operator_delete(puVar4);
      }
    }
    if (piVar8 != piVar7) {
      piVar3 = piVar7;
      if (uVar6 == 0) goto LAB_000ab89c;
      if (uVar6 != 1) {
        if (uVar6 != 2) {
          if (uVar6 != 3) {
            if (uVar6 != 4) {
              if (uVar6 != 5) {
                if (uVar6 != 6) {
                  piVar3 = piVar2 + 2;
                  puVar4 = (undefined4 *)(*piVar7 + -0xc);
                  if (puVar4 != &DAT_00242a08) {
                    piVar2 = (int *)(*piVar7 + -4);
                    DataMemoryBarrier(0x1f);
                    do {
                      ExclusiveAccess(piVar2);
                      iVar5 = *piVar2;
                      bVar1 = (bool)hasExclusiveAccess(piVar2);
                    } while (!bVar1);
                    *piVar2 = iVar5 + -1;
                    DataMemoryBarrier(0x1f);
                    if (iVar5 < 1) {
                      operator_delete(puVar4);
                    }
                  }
                }
                piVar7 = piVar3 + 1;
                puVar4 = (undefined4 *)(*piVar3 + -0xc);
                if (puVar4 != &DAT_00242a08) {
                  piVar2 = (int *)(*piVar3 + -4);
                  DataMemoryBarrier(0x1f);
                  do {
                    ExclusiveAccess(piVar2);
                    iVar5 = *piVar2;
                    bVar1 = (bool)hasExclusiveAccess(piVar2);
                  } while (!bVar1);
                  *piVar2 = iVar5 + -1;
                  DataMemoryBarrier(0x1f);
                  if (iVar5 < 1) {
                    operator_delete(puVar4);
                  }
                }
              }
              piVar3 = piVar7 + 1;
              puVar4 = (undefined4 *)(*piVar7 + -0xc);
              if (puVar4 != &DAT_00242a08) {
                piVar2 = (int *)(*piVar7 + -4);
                DataMemoryBarrier(0x1f);
                do {
                  ExclusiveAccess(piVar2);
                  iVar5 = *piVar2;
                  bVar1 = (bool)hasExclusiveAccess(piVar2);
                } while (!bVar1);
                *piVar2 = iVar5 + -1;
                DataMemoryBarrier(0x1f);
                if (iVar5 < 1) {
                  operator_delete(puVar4);
                }
              }
            }
            piVar7 = piVar3 + 1;
            puVar4 = (undefined4 *)(*piVar3 + -0xc);
            if (puVar4 != &DAT_00242a08) {
              piVar2 = (int *)(*piVar3 + -4);
              DataMemoryBarrier(0x1f);
              do {
                ExclusiveAccess(piVar2);
                iVar5 = *piVar2;
                bVar1 = (bool)hasExclusiveAccess(piVar2);
              } while (!bVar1);
              *piVar2 = iVar5 + -1;
              DataMemoryBarrier(0x1f);
              if (iVar5 < 1) {
                operator_delete(puVar4);
              }
            }
          }
          piVar3 = piVar7 + 1;
          puVar4 = (undefined4 *)(*piVar7 + -0xc);
          if (puVar4 != &DAT_00242a08) {
            piVar2 = (int *)(*piVar7 + -4);
            DataMemoryBarrier(0x1f);
            do {
              ExclusiveAccess(piVar2);
              iVar5 = *piVar2;
              bVar1 = (bool)hasExclusiveAccess(piVar2);
            } while (!bVar1);
            *piVar2 = iVar5 + -1;
            DataMemoryBarrier(0x1f);
            if (iVar5 < 1) {
              operator_delete(puVar4);
            }
          }
        }
        piVar7 = piVar3 + 1;
        puVar4 = (undefined4 *)(*piVar3 + -0xc);
        if (puVar4 != &DAT_00242a08) {
          piVar2 = (int *)(*piVar3 + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar2);
            iVar5 = *piVar2;
            bVar1 = (bool)hasExclusiveAccess(piVar2);
          } while (!bVar1);
          *piVar2 = iVar5 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar5 < 1) {
            operator_delete(puVar4);
          }
        }
      }
      piVar3 = piVar7 + 1;
      puVar4 = (undefined4 *)(*piVar7 + -0xc);
      if (puVar4 != &DAT_00242a08) {
        piVar2 = (int *)(*piVar7 + -4);
        DataMemoryBarrier(0x1f);
        do {
          ExclusiveAccess(piVar2);
          iVar5 = *piVar2;
          bVar1 = (bool)hasExclusiveAccess(piVar2);
        } while (!bVar1);
        *piVar2 = iVar5 + -1;
        goto LAB_000ab90a;
      }
      while (piVar8 != piVar3) {
LAB_000ab89c:
        puVar4 = (undefined4 *)(*piVar3 + -0xc);
        if (puVar4 != &DAT_00242a08) {
          piVar2 = (int *)(*piVar3 + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar2);
            iVar5 = *piVar2;
            bVar1 = (bool)hasExclusiveAccess(piVar2);
          } while (!bVar1);
          *piVar2 = iVar5 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar5 < 1) {
            operator_delete(puVar4);
          }
        }
        puVar4 = (undefined4 *)(piVar3[1] + -0xc);
        if (puVar4 != &DAT_00242a08) {
          piVar2 = (int *)(piVar3[1] + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar2);
            iVar5 = *piVar2;
            bVar1 = (bool)hasExclusiveAccess(piVar2);
          } while (!bVar1);
          *piVar2 = iVar5 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar5 < 1) {
            operator_delete(puVar4);
          }
        }
        puVar4 = (undefined4 *)(piVar3[2] + -0xc);
        if (puVar4 != &DAT_00242a08) {
          piVar2 = (int *)(piVar3[2] + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar2);
            iVar5 = *piVar2;
            bVar1 = (bool)hasExclusiveAccess(piVar2);
          } while (!bVar1);
          *piVar2 = iVar5 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar5 < 1) {
            operator_delete(puVar4);
          }
        }
        puVar4 = (undefined4 *)(piVar3[3] + -0xc);
        if (puVar4 != &DAT_00242a08) {
          piVar2 = (int *)(piVar3[3] + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar2);
            iVar5 = *piVar2;
            bVar1 = (bool)hasExclusiveAccess(piVar2);
          } while (!bVar1);
          *piVar2 = iVar5 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar5 < 1) {
            operator_delete(puVar4);
          }
        }
        puVar4 = (undefined4 *)(piVar3[4] + -0xc);
        if (puVar4 != &DAT_00242a08) {
          piVar2 = (int *)(piVar3[4] + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar2);
            iVar5 = *piVar2;
            bVar1 = (bool)hasExclusiveAccess(piVar2);
          } while (!bVar1);
          *piVar2 = iVar5 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar5 < 1) {
            operator_delete(puVar4);
          }
        }
        puVar4 = (undefined4 *)(piVar3[5] + -0xc);
        if (puVar4 != &DAT_00242a08) {
          piVar2 = (int *)(piVar3[5] + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar2);
            iVar5 = *piVar2;
            bVar1 = (bool)hasExclusiveAccess(piVar2);
          } while (!bVar1);
          *piVar2 = iVar5 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar5 < 1) {
            operator_delete(puVar4);
          }
        }
        puVar4 = (undefined4 *)(piVar3[6] + -0xc);
        if (puVar4 != &DAT_00242a08) {
          piVar2 = (int *)(piVar3[6] + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar2);
            iVar5 = *piVar2;
            bVar1 = (bool)hasExclusiveAccess(piVar2);
          } while (!bVar1);
          *piVar2 = iVar5 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar5 < 1) {
            operator_delete(puVar4);
          }
        }
        piVar2 = piVar3 + 7;
        piVar3 = piVar3 + 8;
        puVar4 = (undefined4 *)(*piVar2 + -0xc);
        if (puVar4 != &DAT_00242a08) {
          piVar2 = (int *)(*piVar2 + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar2);
            iVar5 = *piVar2;
            bVar1 = (bool)hasExclusiveAccess(piVar2);
          } while (!bVar1);
          *piVar2 = iVar5 + -1;
LAB_000ab90a:
          DataMemoryBarrier(0x1f);
          if (iVar5 < 1) {
            operator_delete(puVar4);
          }
        }
      }
    }
    piVar2 = *(int **)this;
  }
  if (piVar2 != (int *)0x0) {
    operator_delete(piVar2);
  }
  return this;
}



/* 0x0009bb78 store::msg::MsgPurchaseCancelled::~MsgPurchaseCancelled */

/* store::msg::MsgPurchaseCancelled::~MsgPurchaseCancelled() */

MsgPurchaseCancelled * __thiscall
store::msg::MsgPurchaseCancelled::~MsgPurchaseCancelled(MsgPurchaseCancelled *this)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  
  puVar2 = (undefined4 *)(*(int *)(this + 8) + -0xc);
  *(undefined ***)this = &PTR__MsgPurchaseCancelled_1_002354a0;
  if (puVar2 != &DAT_00242a08) {
    piVar4 = (int *)(*(int *)(this + 8) + -4);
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
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  return this;
}



/* 0x0009bbe0 store::msg::MsgPurchaseComplete::~MsgPurchaseComplete */

/* store::msg::MsgPurchaseComplete::~MsgPurchaseComplete() */

MsgPurchaseComplete * __thiscall
store::msg::MsgPurchaseComplete::~MsgPurchaseComplete(MsgPurchaseComplete *this)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  
  puVar2 = (undefined4 *)(*(int *)(this + 0xc) + -0xc);
  *(undefined ***)this = &PTR__MsgPurchaseComplete_1_00235460;
  if (puVar2 != &DAT_00242a08) {
    piVar4 = (int *)(*(int *)(this + 0xc) + -4);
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
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  return this;
}



/* 0x0009bc48 store::msg::MsgBoughtItem::~MsgBoughtItem */

/* store::msg::MsgBoughtItem::~MsgBoughtItem() */

MsgBoughtItem * __thiscall store::msg::MsgBoughtItem::~MsgBoughtItem(MsgBoughtItem *this)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  
  puVar2 = (undefined4 *)(*(int *)(this + 0x10) + -0xc);
  *(undefined ***)this = &PTR__MsgBoughtItem_1_002353a0;
  if (puVar2 != &DAT_00242a08) {
    piVar4 = (int *)(*(int *)(this + 0x10) + -4);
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
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  return this;
}



/* 0x0009bcb0 store::msg::MsgBoughtCurrency::~MsgBoughtCurrency */

/* store::msg::MsgBoughtCurrency::~MsgBoughtCurrency() */

MsgBoughtCurrency * __thiscall
store::msg::MsgBoughtCurrency::~MsgBoughtCurrency(MsgBoughtCurrency *this)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  
  puVar2 = (undefined4 *)(*(int *)(this + 0xc) + -0xc);
  *(undefined ***)this = &PTR__MsgBoughtCurrency_1_00235360;
  if (puVar2 != &DAT_00242a08) {
    piVar4 = (int *)(*(int *)(this + 0xc) + -4);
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
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  return this;
}



/* 0x0009bd18 store::msg::MsgPurchaseCancelled::~MsgPurchaseCancelled */

/* store::msg::MsgPurchaseCancelled::~MsgPurchaseCancelled() */

MsgPurchaseCancelled * __thiscall
store::msg::MsgPurchaseCancelled::~MsgPurchaseCancelled(MsgPurchaseCancelled *this)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  
  puVar2 = (undefined4 *)(*(int *)(this + 8) + -0xc);
  *(undefined ***)this = &PTR__MsgPurchaseCancelled_1_002354a0;
  if (puVar2 != &DAT_00242a08) {
    piVar4 = (int *)(*(int *)(this + 8) + -4);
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
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  operator_delete(this);
  return this;
}



/* 0x0009bd88 store::msg::MsgBoughtItem::~MsgBoughtItem */

/* store::msg::MsgBoughtItem::~MsgBoughtItem() */

MsgBoughtItem * __thiscall store::msg::MsgBoughtItem::~MsgBoughtItem(MsgBoughtItem *this)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  
  puVar2 = (undefined4 *)(*(int *)(this + 0x10) + -0xc);
  *(undefined ***)this = &PTR__MsgBoughtItem_1_002353a0;
  if (puVar2 != &DAT_00242a08) {
    piVar4 = (int *)(*(int *)(this + 0x10) + -4);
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
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  operator_delete(this);
  return this;
}



/* 0x0009bdf8 store::msg::MsgPurchaseComplete::~MsgPurchaseComplete */

/* store::msg::MsgPurchaseComplete::~MsgPurchaseComplete() */

MsgPurchaseComplete * __thiscall
store::msg::MsgPurchaseComplete::~MsgPurchaseComplete(MsgPurchaseComplete *this)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  
  puVar2 = (undefined4 *)(*(int *)(this + 0xc) + -0xc);
  *(undefined ***)this = &PTR__MsgPurchaseComplete_1_00235460;
  if (puVar2 != &DAT_00242a08) {
    piVar4 = (int *)(*(int *)(this + 0xc) + -4);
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
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  operator_delete(this);
  return this;
}



/* 0x0009be68 store::msg::MsgBoughtCurrency::~MsgBoughtCurrency */

/* store::msg::MsgBoughtCurrency::~MsgBoughtCurrency() */

MsgBoughtCurrency * __thiscall
store::msg::MsgBoughtCurrency::~MsgBoughtCurrency(MsgBoughtCurrency *this)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  
  puVar2 = (undefined4 *)(*(int *)(this + 0xc) + -0xc);
  *(undefined ***)this = &PTR__MsgBoughtCurrency_1_00235360;
  if (puVar2 != &DAT_00242a08) {
    piVar4 = (int *)(*(int *)(this + 0xc) + -4);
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
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  operator_delete(this);
  return this;
}



/* 0x0009bed8 store::msg::MsgPurchaseDetails::~MsgPurchaseDetails */

/* store::msg::MsgPurchaseDetails::~MsgPurchaseDetails() */

MsgPurchaseDetails * __thiscall
store::msg::MsgPurchaseDetails::~MsgPurchaseDetails(MsgPurchaseDetails *this)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  
  puVar2 = (undefined4 *)(*(int *)(this + 0x10) + -0xc);
  *(undefined ***)this = &PTR__MsgPurchaseDetails_1_002353e0;
  if (puVar2 != &DAT_00242a08) {
    piVar4 = (int *)(*(int *)(this + 0x10) + -4);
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
  puVar2 = (undefined4 *)(*(int *)(this + 0xc) + -0xc);
  if (puVar2 != &DAT_00242a08) {
    piVar4 = (int *)(*(int *)(this + 0xc) + -4);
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
  puVar2 = (undefined4 *)(*(int *)(this + 8) + -0xc);
  if (puVar2 != &DAT_00242a08) {
    piVar4 = (int *)(*(int *)(this + 8) + -4);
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
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  return this;
}



/* 0x0009bfa0 store::msg::MsgPurchaseDetails::~MsgPurchaseDetails */

/* store::msg::MsgPurchaseDetails::~MsgPurchaseDetails() */

MsgPurchaseDetails * __thiscall
store::msg::MsgPurchaseDetails::~MsgPurchaseDetails(MsgPurchaseDetails *this)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  
  puVar2 = (undefined4 *)(*(int *)(this + 0x10) + -0xc);
  *(undefined ***)this = &PTR__MsgPurchaseDetails_1_002353e0;
  if (puVar2 != &DAT_00242a08) {
    piVar4 = (int *)(*(int *)(this + 0x10) + -4);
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
  puVar2 = (undefined4 *)(*(int *)(this + 0xc) + -0xc);
  if (puVar2 != &DAT_00242a08) {
    piVar4 = (int *)(*(int *)(this + 0xc) + -4);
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
  puVar2 = (undefined4 *)(*(int *)(this + 8) + -0xc);
  if (puVar2 != &DAT_00242a08) {
    piVar4 = (int *)(*(int *)(this + 8) + -4);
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
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  operator_delete(this);
  return this;
}



/* 0x0009c06c MsgListener::StopAllListening */

/* MsgListener::StopAllListening() */

void __thiscall MsgListener::StopAllListening(MsgListener *this)

{
  MsgListener *pMVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  MsgListener *pMVar6;
  void *pvVar7;
  MsgListener *pMVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined4 *puVar12;
  
  pMVar1 = this + 4;
  pMVar6 = *(MsgListener **)pMVar1;
  if (pMVar6 != pMVar1) {
    do {
      while (iVar9 = *(int *)(pMVar6 + 0x10), *(int *)(iVar9 + 0x2c) != 0) {
        *(undefined1 *)(*(int *)(pMVar6 + 8) + 0x1c) = 1;
        pvVar7 = operator_new(0x10);
        if ((undefined4 *)((int)pvVar7 + 8) != (undefined4 *)0x0) {
          uVar5 = *(undefined4 *)(pMVar6 + 0xc);
          *(undefined4 *)((int)pvVar7 + 8) = *(undefined4 *)(pMVar6 + 8);
          *(undefined4 *)((int)pvVar7 + 0xc) = uVar5;
        }
        FUN_001c8e28(pvVar7,iVar9 + 0x24);
LAB_000ac0a8:
        pMVar6 = *(MsgListener **)pMVar6;
        if (pMVar6 == pMVar1) goto LAB_000ac138;
      }
      iVar11 = iVar9 + 0x10;
      if (*(int *)(iVar9 + 0x14) == 0) goto LAB_000ac0a8;
      iVar3 = *(int *)(iVar9 + 0x14);
      iVar10 = iVar11;
      do {
        if (*(int *)(iVar3 + 0x10) < *(int *)(pMVar6 + 0xc)) {
          iVar4 = *(int *)(iVar3 + 0xc);
        }
        else {
          iVar4 = *(int *)(iVar3 + 8);
          iVar10 = iVar3;
        }
        iVar3 = iVar4;
      } while (iVar4 != 0);
      if ((iVar11 == iVar10) || (*(int *)(pMVar6 + 0xc) < *(int *)(iVar10 + 0x10)))
      goto LAB_000ac0a8;
      pvVar7 = *(void **)(pMVar6 + 8);
      FUN_001c8e38(pvVar7);
      operator_delete(pvVar7);
      if (*(int *)(iVar10 + 0x14) != iVar10 + 0x14) goto LAB_000ac0a8;
      pvVar7 = (void *)FUN_001c8b44(iVar10,iVar11);
      puVar2 = *(void **)((int)pvVar7 + 0x14);
      while (puVar2 != (undefined4 *)((int)pvVar7 + 0x14)) {
        puVar12 = (undefined4 *)*puVar2;
        operator_delete(puVar2);
        puVar2 = puVar12;
      }
      operator_delete(pvVar7);
      *(int *)(iVar9 + 0x20) = *(int *)(iVar9 + 0x20) + -1;
      pMVar6 = *(MsgListener **)pMVar6;
    } while (pMVar6 != pMVar1);
LAB_000ac138:
    pMVar6 = *(MsgListener **)(this + 4);
    while (pMVar6 != pMVar1) {
      pMVar8 = *(MsgListener **)pMVar6;
      operator_delete(pMVar6);
      pMVar6 = pMVar8;
    }
  }
  *(MsgListener **)(this + 4) = pMVar1;
  *(MsgListener **)(this + 8) = pMVar1;
  return;
}



/* 0x0009c158 MsgListener::~MsgListener */

/* MsgListener::~MsgListener() */

MsgListener * __thiscall MsgListener::~MsgListener(MsgListener *this)

{
  MsgListener *pMVar1;
  MsgListener *pMVar2;
  MsgListener *pMVar3;
  
  *(undefined ***)this = &PTR__MsgListener_1_002352f0;
  StopAllListening(this);
  pMVar1 = this + 4;
  _ListenerTotalCount = _ListenerTotalCount + -1;
  pMVar2 = *(MsgListener **)pMVar1;
  if (*(MsgListener **)pMVar1 != pMVar1) {
    while( true ) {
      pMVar3 = *(MsgListener **)pMVar2;
      operator_delete(pMVar2);
      if (pMVar3 == pMVar1) break;
      pMVar2 = pMVar3;
    }
  }
  return this;
}



/* 0x0009c1b8 MsgListener::~MsgListener */

/* MsgListener::~MsgListener() */

MsgListener * __thiscall MsgListener::~MsgListener(MsgListener *this)

{
  MsgListener *pMVar1;
  MsgListener *pMVar2;
  MsgListener *pMVar3;
  
  *(undefined ***)this = &PTR__MsgListener_1_002352f0;
  StopAllListening(this);
  pMVar1 = this + 4;
  _ListenerTotalCount = _ListenerTotalCount + -1;
  pMVar2 = *(MsgListener **)pMVar1;
  if (*(MsgListener **)pMVar1 != pMVar1) {
    while( true ) {
      pMVar3 = *(MsgListener **)pMVar2;
      operator_delete(pMVar2);
      if (pMVar3 == pMVar1) break;
      pMVar2 = pMVar3;
    }
  }
  operator_delete(this);
  return this;
}



/* 0x0009c220 StoreItem::~StoreItem */

/* StoreItem::~StoreItem() */

StoreItem * __thiscall StoreItem::~StoreItem(StoreItem *this)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  void *pvVar6;
  void *pvVar7;
  StoreItem *pSVar8;
  int *piVar9;
  StoreItem *this_00;
  void *pvVar10;
  StoreItem *this_01;
  
  pvVar7 = *(void **)(this + 0x34);
  pvVar10 = *(void **)(this + 0x38);
  if (pvVar7 != pvVar10) {
    piVar9 = (int *)((int)pvVar7 + 4);
    uVar4 = ((int)pvVar10 + (-8 - (int)pvVar7) & 0x3fU) >> 3;
    puVar2 = (undefined4 *)(*piVar9 + -0xc);
    if (puVar2 != &DAT_00242a08) {
      piVar5 = (int *)(*piVar9 + -4);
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
    pvVar6 = (void *)((int)pvVar7 + 8);
    if (pvVar10 != pvVar6) {
      if (uVar4 != 0) {
        if (uVar4 != 1) {
          if (uVar4 != 2) {
            if (uVar4 != 3) {
              if (uVar4 != 4) {
                if (uVar4 != 5) {
                  if (uVar4 != 6) {
                    iVar3 = *(int *)((int)piVar9 + ((int)pvVar6 - (int)pvVar7));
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
                    pvVar6 = (void *)((int)pvVar7 + 0x10);
                  }
                  iVar3 = *(int *)((int)piVar9 + ((int)pvVar6 - (int)pvVar7));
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
                  pvVar6 = (void *)((int)pvVar6 + 8);
                }
                iVar3 = *(int *)((int)piVar9 + ((int)pvVar6 - (int)pvVar7));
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
                pvVar6 = (void *)((int)pvVar6 + 8);
              }
              iVar3 = *(int *)((int)piVar9 + ((int)pvVar6 - (int)pvVar7));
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
              pvVar6 = (void *)((int)pvVar6 + 8);
            }
            iVar3 = *(int *)((int)piVar9 + ((int)pvVar6 - (int)pvVar7));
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
            pvVar6 = (void *)((int)pvVar6 + 8);
          }
          iVar3 = *(int *)((int)piVar9 + ((int)pvVar6 - (int)pvVar7));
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
          pvVar6 = (void *)((int)pvVar6 + 8);
        }
        iVar3 = *(int *)((int)piVar9 + ((int)pvVar6 - (int)pvVar7));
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
        pvVar6 = (void *)((int)pvVar6 + 8);
        if (pvVar10 == pvVar6) goto LAB_000ac384;
      }
      do {
        iVar3 = *(int *)((int)piVar9 + ((int)pvVar6 - (int)pvVar7));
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
        iVar3 = *(int *)((int)piVar9 + (int)pvVar6 + (8 - (int)pvVar7));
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
        iVar3 = *(int *)((int)piVar9 + (int)pvVar6 + (0x10 - (int)pvVar7));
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
        iVar3 = *(int *)((int)piVar9 + (int)pvVar6 + (0x18 - (int)pvVar7));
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
        iVar3 = *(int *)((int)piVar9 + (int)pvVar6 + (0x20 - (int)pvVar7));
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
        iVar3 = *(int *)((int)piVar9 + (int)pvVar6 + (0x28 - (int)pvVar7));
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
        iVar3 = *(int *)((int)piVar9 + (int)pvVar6 + (0x30 - (int)pvVar7));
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
        iVar3 = *(int *)((int)piVar9 + (int)pvVar6 + (0x38 - (int)pvVar7));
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
        pvVar6 = (void *)((int)pvVar6 + 0x40);
      } while (pvVar10 != pvVar6);
    }
LAB_000ac384:
    pvVar7 = *(void **)(this + 0x34);
  }
  if (pvVar7 != (void *)0x0) {
    operator_delete(pvVar7);
  }
  this_00 = *(StoreItem **)(this + 0x28);
  pSVar8 = *(StoreItem **)(this + 0x2c);
  if (this_00 == pSVar8) goto LAB_000ac466;
  uVar4 = ((uint)(pSVar8 + (-0x40 - (int)this_00)) & 0x1ff) >> 6;
  ~StoreItem(this_00);
  this_01 = this_00 + 0x40;
  if (pSVar8 != this_01) {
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
      if (pSVar8 == this_01) goto LAB_000ac462;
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
    } while (pSVar8 != this_01);
  }
LAB_000ac462:
  this_00 = *(StoreItem **)(this + 0x28);
LAB_000ac466:
  if (this_00 != (StoreItem *)0x0) {
    operator_delete(this_00);
  }
  puVar2 = (undefined4 *)(*(int *)(this + 0x18) + -0xc);
  if (puVar2 != &DAT_00242a08) {
    piVar9 = (int *)(*(int *)(this + 0x18) + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar9);
      iVar3 = *piVar9;
      bVar1 = (bool)hasExclusiveAccess(piVar9);
    } while (!bVar1);
    *piVar9 = iVar3 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar3 < 1) {
      operator_delete(puVar2);
    }
  }
  puVar2 = (undefined4 *)(*(int *)(this + 0xc) + -0xc);
  if (puVar2 != &DAT_00242a08) {
    piVar9 = (int *)(*(int *)(this + 0xc) + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar9);
      iVar3 = *piVar9;
      bVar1 = (bool)hasExclusiveAccess(piVar9);
    } while (!bVar1);
    *piVar9 = iVar3 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar3 < 1) {
      operator_delete(puVar2);
    }
  }
  puVar2 = (undefined4 *)(*(int *)(this + 8) + -0xc);
  if (puVar2 != &DAT_00242a08) {
    piVar9 = (int *)(*(int *)(this + 8) + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar9);
      iVar3 = *piVar9;
      bVar1 = (bool)hasExclusiveAccess(piVar9);
    } while (!bVar1);
    *piVar9 = iVar3 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar3 < 1) {
      operator_delete(puVar2);
    }
  }
  puVar2 = (undefined4 *)(*(int *)(this + 4) + -0xc);
  if (puVar2 != &DAT_00242a08) {
    piVar9 = (int *)(*(int *)(this + 4) + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar9);
      iVar3 = *piVar9;
      bVar1 = (bool)hasExclusiveAccess(piVar9);
    } while (!bVar1);
    *piVar9 = iVar3 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar3 < 1) {
      operator_delete(puVar2);
    }
  }
  puVar2 = (undefined4 *)(*(int *)this + -0xc);
  if (puVar2 != &DAT_00242a08) {
    piVar9 = (int *)(*(int *)this + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar9);
      iVar3 = *piVar9;
      bVar1 = (bool)hasExclusiveAccess(piVar9);
    } while (!bVar1);
    *piVar9 = iVar3 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar3 < 1) {
      operator_delete(puVar2);
    }
  }
  return this;
}



/* 0x0009c8b4 store::StoreBase::GetItem */

/* store::StoreBase::GetItem(std::string const&, std::string const&) */

void __thiscall store::StoreBase::GetItem(StoreBase *this,string *param_1,string *param_2)

{
  StoreInventory::GetItem(*(StoreInventory **)(this + 4),param_1,param_2);
  return;
}



/* 0x0009c8bc store::StoreBase::HaveItem */

/* store::StoreBase::HaveItem(std::string const&, std::string const&) */

undefined4 __thiscall store::StoreBase::HaveItem(StoreBase *this,string *param_1,string *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = GetItem(this,param_1,param_2);
  uVar2 = 0;
  if (iVar1 != 0) {
    if (*(int *)(iVar1 + 0x20) < 1) {
      uVar2 = 0;
    }
    else {
      uVar2 = 1;
    }
  }
  return uVar2;
}



/* 0x0009c8d0 store::StoreBase::AddCurrency */

/* store::StoreBase::AddCurrency(VirtualCurrency const&) */

void __thiscall store::StoreBase::AddCurrency(StoreBase *this,VirtualCurrency *param_1)

{
  StoreInventory::AddCurrency(*(StoreInventory **)(this + 4),param_1);
  return;
}



/* 0x0009c8d8 store::StoreBase::GetCurrency */

/* store::StoreBase::GetCurrency(std::string const&) */

void __thiscall store::StoreBase::GetCurrency(StoreBase *this,string *param_1)

{
  StoreInventory::GetCurrency(*(StoreInventory **)(this + 4),param_1);
  return;
}



/* 0x0009c8e0 store::StoreBase::HasCurrency */

/* store::StoreBase::HasCurrency(std::string const&) */

void __thiscall store::StoreBase::HasCurrency(StoreBase *this,string *param_1)

{
  StoreInventory::HasCurrency(*(StoreInventory **)(this + 4),param_1);
  return;
}



/* 0x0009c8e8 store::StoreBase::GetCurrencyAmount */

/* store::StoreBase::GetCurrencyAmount(std::string const&) */

undefined4 __thiscall store::StoreBase::GetCurrencyAmount(StoreBase *this,string *param_1)

{
  int iVar1;
  
  iVar1 = GetCurrency(this,param_1);
  return *(undefined4 *)(iVar1 + 0xc);
}



/* 0x0009c8f4 store::StoreBase::SetCurrencyAmount */

/* store::StoreBase::SetCurrencyAmount(std::string const&, int) */

void __thiscall store::StoreBase::SetCurrencyAmount(StoreBase *this,string *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  void *pvVar4;
  Mutex *this_00;
  int iVar5;
  
  iVar2 = GetCurrency(this,param_1);
  iVar1 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance;
  this_00 = (Mutex *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x6c);
  iVar5 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 100;
  *(int *)(iVar2 + 0xc) = param_2;
  sys::Mutex::lock(this_00);
  *(undefined1 *)(iVar1 + 0x70) = 1;
  puVar3 = operator_new(8);
  puVar3[1] = 0;
  *puVar3 = &PTR__MsgUpdateCurrency_1_00235320;
  pvVar4 = operator_new(0xc);
  if (pvVar4 != (void *)0xfffffff8) {
    *(undefined4 **)((int)pvVar4 + 8) = puVar3;
  }
  FUN_001c8e28(pvVar4,iVar5);
  sys::Mutex::unlock(this_00);
  return;
}



/* 0x0009c958 store::StoreBase::GetCurrencySprite */

/* store::StoreBase::GetCurrencySprite(std::string const&) */

int __thiscall store::StoreBase::GetCurrencySprite(StoreBase *this,string *param_1)

{
  int iVar1;
  
  iVar1 = GetCurrency(this,param_1);
  return iVar1 + 8;
}



/* 0x0009c964 store::StoreBase::GetCurrencySheet */

/* store::StoreBase::GetCurrencySheet(std::string const&) */

int __thiscall store::StoreBase::GetCurrencySheet(StoreBase *this,string *param_1)

{
  int iVar1;
  
  iVar1 = GetCurrency(this,param_1);
  return iVar1 + 4;
}



/* 0x0009c970 store::StoreBase::AddGroup */

/* store::StoreBase::AddGroup(ItemGroup const&) */

void __thiscall store::StoreBase::AddGroup(StoreBase *this,ItemGroup *param_1)

{
  StoreInventory::AddGroup(*(StoreInventory **)(this + 4),param_1);
  return;
}



/* 0x0009c978 store::StoreBase::GetGroup */

/* store::StoreBase::GetGroup(std::string const&) */

void __thiscall store::StoreBase::GetGroup(StoreBase *this,string *param_1)

{
  StoreInventory::GetGroup(*(StoreInventory **)(this + 4),param_1);
  return;
}



/* 0x0009c980 store::StoreBase::GetGroup */

/* store::StoreBase::GetGroup(int) */

void __thiscall store::StoreBase::GetGroup(StoreBase *this,int param_1)

{
  StoreInventory::GetGroup(*(StoreInventory **)(this + 4),param_1);
  return;
}



/* 0x0009c988 store::StoreBase::GetNumGroups */

/* store::StoreBase::GetNumGroups() */

int __thiscall store::StoreBase::GetNumGroups(StoreBase *this)

{
  return *(int *)(*(int *)(this + 4) + 0x14) - *(int *)(*(int *)(this + 4) + 0x10) >> 5;
}



/* 0x0009c994 store::StoreBase::AddItem */

/* store::StoreBase::AddItem(StoreItem const&, std::string const&) */

void __thiscall store::StoreBase::AddItem(StoreBase *this,StoreItem *param_1,string *param_2)

{
  StoreInventory::AddItem(*(StoreInventory **)(this + 4),param_1,param_2);
  return;
}



/* 0x0009c99c store::StoreBase::Clear */

/* store::StoreBase::Clear() */

void __thiscall store::StoreBase::Clear(StoreBase *this)

{
  StoreInventory::clear(*(StoreInventory **)(this + 4));
  return;
}



/* 0x0009c9a4 store::StoreBase::GetGroupAndIndex */

/* store::StoreBase::GetGroupAndIndex(std::string const&, std::string&, int&) */

void __thiscall
store::StoreBase::GetGroupAndIndex(StoreBase *this,string *param_1,string *param_2,int *param_3)

{
  bool bVar1;
  StoreInventory *this_00;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint __n;
  int iVar5;
  uint uVar6;
  undefined1 *puVar7;
  int *piVar8;
  uint uVar9;
  uint local_40;
  undefined1 *local_2c [2];
  
  FUN_001eb440(param_2,0,*(undefined4 *)(*(int *)param_2 + -0xc),0);
  *param_3 = 0;
  this_00 = *(StoreInventory **)(this + 4);
  if ((uint)(*(int *)(this_00 + 0x14) - *(int *)(this_00 + 0x10)) >> 5 != 0) {
    local_40 = 0;
    do {
      iVar2 = StoreInventory::GetGroup(this_00,local_40);
      iVar3 = *(int *)(iVar2 + 0x14);
      if ((uint)(*(int *)(iVar2 + 0x18) - iVar3) >> 6 != 0) {
        uVar9 = 0;
        do {
          piVar8 = (int *)(iVar3 + uVar9 * 0x40);
          iVar5 = piVar8[0xd];
          iVar3 = piVar8[0xe];
          local_2c[0] = &DAT_00242a14;
          if ((uint)(iVar3 - iVar5) >> 3 != 0) {
            uVar6 = 0;
            do {
              while (*(int *)(iVar5 + uVar6 * 8) == 1) {
                FUN_001ec044(local_2c,iVar5 + uVar6 * 8 + 4);
                iVar5 = piVar8[0xd];
                uVar6 = uVar6 + 1;
                iVar3 = piVar8[0xe];
                if ((uint)(iVar3 - iVar5 >> 3) <= uVar6) goto LAB_000aca48;
              }
              uVar6 = uVar6 + 1;
            } while (uVar6 < (uint)(iVar3 - iVar5 >> 3));
          }
LAB_000aca48:
          puVar7 = local_2c[0];
          uVar6 = *(uint *)(local_2c[0] + -0xc);
          if (uVar6 == 0) {
            uVar4 = *(uint *)(*(int *)param_1 + -0xc);
          }
          else {
            uVar4 = *(uint *)((int)*(void **)param_1 + -0xc);
            if (uVar4 < uVar6) {
              __n = uVar4;
            }
            else {
              __n = uVar6;
            }
            iVar3 = memcmp(*(void **)param_1,local_2c[0],__n);
            if ((iVar3 == 0) && (uVar6 == uVar4)) goto LAB_000acab8;
          }
          uVar6 = *(uint *)(*piVar8 + -0xc);
          if (uVar6 <= uVar4) {
            iVar3 = FUN_001eb1a4(param_1,uVar4 - uVar6,uVar6,piVar8);
            if (iVar3 == 0) {
LAB_000acab8:
              FUN_001ec044(param_2,iVar2);
              *param_3 = uVar9;
              if ((undefined4 *)(local_2c[0] + -0xc) == &DAT_00242a08) {
                return;
              }
              piVar8 = (int *)(local_2c[0] + -4);
              DataMemoryBarrier(0x1f);
              do {
                ExclusiveAccess(piVar8);
                iVar2 = *piVar8;
                bVar1 = (bool)hasExclusiveAccess(piVar8);
              } while (!bVar1);
              *piVar8 = iVar2 + -1;
              DataMemoryBarrier(0x1f);
              if (iVar2 < 1) {
                operator_delete(local_2c[0] + -0xc);
                return;
              }
              return;
            }
            puVar7 = local_2c[0];
          }
          if ((undefined4 *)(puVar7 + -0xc) != &DAT_00242a08) {
            piVar8 = (int *)(puVar7 + -4);
            DataMemoryBarrier(0x1f);
            do {
              ExclusiveAccess(piVar8);
              iVar3 = *piVar8;
              bVar1 = (bool)hasExclusiveAccess(piVar8);
            } while (!bVar1);
            *piVar8 = iVar3 + -1;
            DataMemoryBarrier(0x1f);
            if (iVar3 < 1) {
              operator_delete(puVar7 + -0xc);
            }
          }
          iVar3 = *(int *)(iVar2 + 0x14);
          uVar9 = uVar9 + 1;
        } while (uVar9 < (uint)(*(int *)(iVar2 + 0x18) - iVar3 >> 6));
      }
      this_00 = *(StoreInventory **)(this + 4);
      local_40 = local_40 + 1;
    } while (local_40 < (uint)(*(int *)(this_00 + 0x14) - *(int *)(this_00 + 0x10) >> 5));
  }
  return;
}



/* 0x0009cb48 store::StoreBase::GetItem */

/* store::StoreBase::GetItem(ItemGroup&, int) */

void __thiscall store::StoreBase::GetItem(StoreBase *this,ItemGroup *param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = *(int *)(param_1 + 0x14) + param_2 * 0x40;
  if (0 < *(int *)(iVar3 + 0x20)) {
    iVar4 = *(int *)(iVar3 + 0x28);
    if (*(int *)(iVar3 + 0x28) == *(int *)(iVar3 + 0x2c)) {
      return;
    }
    do {
      if (*(int *)(iVar4 + 0x20) < 1) {
        return;
      }
      piVar1 = (int *)(iVar4 + 0x28);
      piVar2 = (int *)(iVar4 + 0x2c);
      iVar4 = *piVar1;
    } while (*piVar1 != *piVar2);
  }
  return;
}



/* 0x0009cb74 store::StoreBase::GetItem */

/* store::StoreBase::GetItem(std::string const&, int) */

void __thiscall store::StoreBase::GetItem(StoreBase *this,string *param_1,int param_2)

{
  ItemGroup *pIVar1;
  
  pIVar1 = (ItemGroup *)GetGroup(this,param_1);
  GetItem(this,pIVar1,param_2);
  return;
}



/* 0x0009cb8c store::StoreBase::HaveItem */

/* store::StoreBase::HaveItem(std::string const&, int) */

bool __thiscall store::StoreBase::HaveItem(StoreBase *this,string *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = GetItem(this,param_1,param_2);
  if (*(int *)(iVar1 + 0x1c) == -1) {
    return false;
  }
  return *(int *)(iVar1 + 0x1c) <= *(int *)(iVar1 + 0x20);
}



/* 0x0009cba8 store::StoreBase::GetItemPriceAsStr */

/* store::StoreBase::GetItemPriceAsStr(std::string const&, int) */

StoreBase * __thiscall
store::StoreBase::GetItemPriceAsStr(StoreBase *this,string *param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  StoreBase *pSVar4;
  int local_d8;
  undefined *local_d4;
  undefined4 local_d0;
  undefined *local_cc;
  undefined **local_c8 [7];
  undefined1 auStack_ac [8];
  int local_a4;
  undefined *local_a0 [34];
  
  iVar2 = GetGroup(this,param_1);
  iVar2 = FUN_001eb22c(iVar2 + 4,&DAT_0021468c);
  if (iVar2 == 0) {
    pSVar4 = (StoreBase *)(**(code **)(*(int *)this + 0xc))(this,param_1,param_2);
    return pSVar4;
  }
  FUN_001d5a88(&local_d4,0x18);
  iVar2 = GetItem(this,param_1,param_2);
  thunk_FUN_001e6400(&local_cc,*(undefined4 *)(iVar2 + 0x14));
  pSVar4 = this + 8;
  FUN_001eb440(pSVar4,0,*(undefined4 *)(*(int *)(this + 8) + -0xc),0);
  FUN_001d4938(&local_d8,local_c8);
  FUN_001ec044(pSVar4,&local_d8);
  if ((undefined4 *)(local_d8 + -0xc) != &DAT_00242a08) {
    piVar3 = (int *)(local_d8 + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar3);
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar2 < 1) {
      operator_delete((undefined4 *)(local_d8 + -0xc));
    }
  }
  local_cc = &DAT_00239aa0;
  local_d4 = &DAT_00239a8c;
  local_a0[0] = &DAT_00239ab4;
  local_c8[0] = &PTR_FUN_00135044_1_002398d0;
  if ((undefined4 *)(local_a4 + -0xc) != &DAT_00242a08) {
    piVar3 = (int *)(local_a4 + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar3);
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar2 < 1) {
      operator_delete((undefined4 *)(local_a4 + -0xc));
    }
  }
  local_c8[0] = &PTR_FUN_001c8fe8_1_00239210;
  FUN_001da854(auStack_ac);
  local_cc = &DAT_002399d4;
  local_d4 = &DAT_002399fc;
  local_d0 = 0;
  local_a0[0] = &DAT_002391d8;
  FUN_001c989c(local_a0);
  return pSVar4;
}



/* 0x0009cd54 store::StoreBase::BuyItem */

/* store::StoreBase::BuyItem(std::string const&, int) */

uint __thiscall store::StoreBase::BuyItem(StoreBase *this,string *param_1,int param_2)

{
  bool bVar1;
  ItemGroup *pIVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  void *pvVar7;
  uint uVar8;
  Mutex *this_00;
  int *piVar9;
  string *psVar10;
  uint in_fpscr;
  undefined **local_40;
  undefined4 local_3c;
  undefined1 local_38;
  uint local_34;
  int local_30;
  undefined4 local_2c;
  
  pIVar2 = (ItemGroup *)GetGroup(this,param_1);
  iVar3 = GetItem(this,pIVar2,param_2);
  if ((*(int *)(iVar3 + 0x1c) != -1) && (*(int *)(iVar3 + 0x1c) <= *(int *)(iVar3 + 0x20))) {
    return 0;
  }
  psVar10 = (string *)(pIVar2 + 4);
  iVar4 = FUN_001eb22c(psVar10,&DAT_0021468c);
  iVar5 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance;
  if (iVar4 == 0) {
    this_00 = (Mutex *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x6c);
    iVar3 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 100;
    sys::Mutex::lock(this_00);
    *(undefined1 *)(iVar5 + 0x70) = 1;
    puVar6 = operator_new(8);
    puVar6[1] = 0;
    *puVar6 = &PTR__MsgAttemptingPurchase_1_00235420;
    pvVar7 = operator_new(0xc);
    if (pvVar7 != (void *)0xfffffff8) {
      *(undefined4 **)((int)pvVar7 + 8) = puVar6;
    }
    FUN_001c8e28(pvVar7,iVar3);
    sys::Mutex::unlock(this_00);
    uVar8 = (**(code **)(*(int *)this + 8))(this,param_1,param_2);
    return uVar8;
  }
  iVar5 = GetCurrencyAmount(this,psVar10);
  iVar4 = *(int *)(iVar3 + 0x14);
  bVar1 = iVar5 < iVar4;
  if (!bVar1) {
    SetCurrencyAmount(this,psVar10,iVar5 - iVar4);
    iVar4 = *(int *)(iVar3 + 0x14);
    *(int *)(iVar3 + 0x20) = *(int *)(iVar3 + 0x20) + 1;
  }
  local_38 = !bVar1;
  uVar8 = (uint)(byte)local_38;
  local_34 = (uint)bVar1;
  local_3c = 0;
  iVar5 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x34;
  local_40 = &PTR__MsgBoughtItem_1_002353a0;
  FUN_001ebff0(&local_30,iVar3);
  local_2c = VectorSignedToFloat(iVar4,(byte)(in_fpscr >> 0x16) & 3);
  if ((uVar8 == 0) && (local_34 == 0)) {
    local_34 = 2;
  }
  FUN_000ab750(iVar5,&local_40);
  local_40 = &PTR__MsgBoughtItem_1_002353a0;
  if ((undefined4 *)(local_30 + -0xc) != &DAT_00242a08) {
    piVar9 = (int *)(local_30 + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar9);
      iVar3 = *piVar9;
      bVar1 = (bool)hasExclusiveAccess(piVar9);
    } while (!bVar1);
    *piVar9 = iVar3 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar3 < 1) {
      operator_delete((undefined4 *)(local_30 + -0xc));
    }
  }
  return uVar8;
}



/* 0x0009cef4 store::StoreBase::BuyItem */

/* store::StoreBase::BuyItem(int, int) */

void __thiscall store::StoreBase::BuyItem(StoreBase *this,int param_1,int param_2)

{
  string *psVar1;
  
  psVar1 = (string *)GetGroup(this,param_1);
  BuyItem(this,psVar1,param_2);
  return;
}



/* 0x0009cf0c store::StoreBase::GetItemIndex */

/* store::StoreBase::GetItemIndex(std::string const&, std::string const&) */

int __thiscall store::StoreBase::GetItemIndex(StoreBase *this,string *param_1,string *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint __n;
  uint uVar4;
  void *__s2;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  
  iVar1 = GetGroup(this,param_1);
  puVar5 = *(undefined4 **)(iVar1 + 0x14);
  iVar1 = *(int *)(iVar1 + 0x18) - (int)puVar5 >> 6;
  if (iVar1 != 0) {
    __s2 = *(void **)param_2;
    uVar6 = iVar1 - 1U & 3;
    uVar4 = *(uint *)((int)__s2 + -0xc);
    uVar7 = *(uint *)((int)*puVar5 + -0xc);
    if (uVar4 < uVar7) {
      __n = uVar4;
    }
    else {
      __n = uVar7;
    }
    iVar2 = memcmp((void *)*puVar5,__s2,__n);
    if ((iVar2 == 0) && (uVar7 == uVar4)) {
      return 0;
    }
    iVar2 = 1;
    if (iVar1 != 1) {
      if (uVar6 != 0) {
        if (uVar6 != 1) {
          if (uVar6 != 2) {
            uVar6 = *(uint *)((int)puVar5[0x10] + -0xc);
            if (uVar4 < uVar6) {
              uVar7 = uVar4;
            }
            else {
              uVar7 = uVar6;
            }
            iVar2 = memcmp((void *)puVar5[0x10],__s2,uVar7);
            if ((iVar2 == 0) && (uVar6 == uVar4)) {
              return 1;
            }
            iVar2 = 2;
          }
          uVar6 = *(uint *)((int)puVar5[iVar2 * 0x10] + -0xc);
          if (uVar4 < uVar6) {
            uVar7 = uVar4;
          }
          else {
            uVar7 = uVar6;
          }
          iVar3 = memcmp((void *)puVar5[iVar2 * 0x10],__s2,uVar7);
          if ((iVar3 == 0) && (uVar6 == uVar4)) {
            return iVar2;
          }
          iVar2 = iVar2 + 1;
        }
        uVar6 = *(uint *)((int)puVar5[iVar2 * 0x10] + -0xc);
        if (uVar4 < uVar6) {
          uVar7 = uVar4;
        }
        else {
          uVar7 = uVar6;
        }
        iVar3 = memcmp((void *)puVar5[iVar2 * 0x10],__s2,uVar7);
        if ((iVar3 == 0) && (uVar6 == uVar4)) {
          return iVar2;
        }
        iVar2 = iVar2 + 1;
        if (iVar2 == iVar1) {
          return -1;
        }
      }
      do {
        uVar6 = *(uint *)((int)puVar5[iVar2 * 0x10] + -0xc);
        if (uVar4 < uVar6) {
          uVar7 = uVar4;
        }
        else {
          uVar7 = uVar6;
        }
        iVar3 = memcmp((void *)puVar5[iVar2 * 0x10],__s2,uVar7);
        if ((iVar3 == 0) && (uVar6 == uVar4)) {
          return iVar2;
        }
        uVar6 = *(uint *)((int)puVar5[(iVar2 + 1) * 0x10] + -0xc);
        if (uVar4 < uVar6) {
          uVar7 = uVar4;
        }
        else {
          uVar7 = uVar6;
        }
        iVar3 = memcmp((void *)puVar5[(iVar2 + 1) * 0x10],__s2,uVar7);
        if ((iVar3 == 0) && (uVar6 == uVar4)) {
          return iVar2 + 1;
        }
        uVar6 = *(uint *)((int)puVar5[(iVar2 + 2) * 0x10] + -0xc);
        if (uVar4 < uVar6) {
          uVar7 = uVar4;
        }
        else {
          uVar7 = uVar6;
        }
        iVar3 = memcmp((void *)puVar5[(iVar2 + 2) * 0x10],__s2,uVar7);
        if ((iVar3 == 0) && (uVar6 == uVar4)) {
          return iVar2 + 2;
        }
        uVar6 = *(uint *)((int)puVar5[(iVar2 + 3) * 0x10] + -0xc);
        if (uVar4 < uVar6) {
          uVar7 = uVar4;
        }
        else {
          uVar7 = uVar6;
        }
        iVar3 = memcmp((void *)puVar5[(iVar2 + 3) * 0x10],__s2,uVar7);
        if ((iVar3 == 0) && (uVar6 == uVar4)) {
          return iVar2 + 3;
        }
        iVar2 = iVar2 + 4;
      } while (iVar2 != iVar1);
    }
  }
  return -1;
}



/* 0x0009d05c store::StoreBase::PurchaseComplete */

/* store::StoreBase::PurchaseComplete(std::string const&, int, bool) */

void __thiscall
store::StoreBase::PurchaseComplete(StoreBase *this,string *param_1,int param_2,bool param_3)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  void *pvVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  Mutex *this_00;
  int iVar9;
  int *piVar10;
  int local_44;
  undefined **local_40;
  undefined4 local_3c;
  int local_38;
  int local_34;
  int local_30;
  undefined4 local_2c;
  
  iVar2 = GetGroup(this,param_1);
  iVar6 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance;
  if (param_3) {
    iVar9 = param_2 * 0x40;
    iVar7 = *(int *)(iVar2 + 0x14);
    (**(code **)(*(int *)this + 0x14))(&local_44,this,param_1,param_2);
    uVar5 = (**(code **)(*(int *)this + 0x10))(this,param_1,param_2);
    local_3c = 0;
    local_40 = &PTR__MsgPurchaseDetails_1_002353e0;
    FUN_001ebff0(&local_38,iVar7 + iVar9);
    FUN_001ebff0(&local_34,iVar2);
    FUN_001ebff0(&local_30,&local_44);
    local_2c = uVar5;
    sys::Mutex::lock((Mutex *)(iVar6 + 0x6c));
    *(undefined1 *)(iVar6 + 0x70) = 1;
    puVar3 = operator_new(0x18);
    *puVar3 = &PTR__MsgBase_1_002352d0;
    puVar3[1] = local_3c;
    *puVar3 = &PTR__MsgPurchaseDetails_1_002353e0;
    FUN_001ebff0(puVar3 + 2,&local_38);
    FUN_001ebff0(puVar3 + 3,&local_34);
    FUN_001ebff0(puVar3 + 4,&local_30);
    puVar3[5] = local_2c;
    pvVar4 = operator_new(0xc);
    if (pvVar4 != (void *)0xfffffff8) {
      *(undefined4 **)((int)pvVar4 + 8) = puVar3;
    }
    FUN_001c8e28(pvVar4,iVar6 + 100);
    sys::Mutex::unlock((Mutex *)(iVar6 + 0x6c));
    local_40 = &PTR__MsgPurchaseDetails_1_002353e0;
    if ((undefined4 *)(local_30 + -0xc) != &DAT_00242a08) {
      piVar10 = (int *)(local_30 + -4);
      DataMemoryBarrier(0x1f);
      do {
        ExclusiveAccess(piVar10);
        iVar6 = *piVar10;
        bVar1 = (bool)hasExclusiveAccess(piVar10);
      } while (!bVar1);
      *piVar10 = iVar6 + -1;
      DataMemoryBarrier(0x1f);
      if (iVar6 < 1) {
        operator_delete((undefined4 *)(local_30 + -0xc));
      }
    }
    if ((undefined4 *)(local_34 + -0xc) != &DAT_00242a08) {
      piVar10 = (int *)(local_34 + -4);
      DataMemoryBarrier(0x1f);
      do {
        ExclusiveAccess(piVar10);
        iVar6 = *piVar10;
        bVar1 = (bool)hasExclusiveAccess(piVar10);
      } while (!bVar1);
      *piVar10 = iVar6 + -1;
      DataMemoryBarrier(0x1f);
      if (iVar6 < 1) {
        operator_delete((undefined4 *)(local_34 + -0xc));
      }
    }
    if ((undefined4 *)(local_38 + -0xc) != &DAT_00242a08) {
      piVar10 = (int *)(local_38 + -4);
      DataMemoryBarrier(0x1f);
      do {
        ExclusiveAccess(piVar10);
        iVar6 = *piVar10;
        bVar1 = (bool)hasExclusiveAccess(piVar10);
      } while (!bVar1);
      *piVar10 = iVar6 + -1;
      DataMemoryBarrier(0x1f);
      if (iVar6 < 1) {
        operator_delete((undefined4 *)(local_38 + -0xc));
      }
    }
    if ((undefined4 *)(local_44 + -0xc) != &DAT_00242a08) {
      piVar10 = (int *)(local_44 + -4);
      DataMemoryBarrier(0x1f);
      do {
        ExclusiveAccess(piVar10);
        iVar6 = *piVar10;
        bVar1 = (bool)hasExclusiveAccess(piVar10);
      } while (!bVar1);
      *piVar10 = iVar6 + -1;
      DataMemoryBarrier(0x1f);
      if (iVar6 < 1) {
        operator_delete((undefined4 *)(local_44 + -0xc));
      }
    }
    iVar6 = HasCurrency(this,param_1);
    if (iVar6 != 0) {
      iVar6 = GetCurrencyAmount(this,param_1);
      SetCurrencyAmount(this,param_1,*(int *)(*(int *)(iVar2 + 0x14) + iVar9 + 0x24) + iVar6);
      iVar6 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance;
      iVar7 = *(int *)(iVar2 + 0x14) + iVar9;
      iVar8 = *(int *)(iVar7 + 0x24);
      FUN_001ebff0(&local_44,iVar7);
      local_3c = 0;
      local_40 = &PTR__MsgBoughtCurrency_1_00235360;
      local_38 = iVar8;
      FUN_001ebff0(&local_34,&local_44);
      sys::Mutex::lock((Mutex *)(iVar6 + 0x6c));
      *(undefined1 *)(iVar6 + 0x70) = 1;
      puVar3 = operator_new(0x10);
      *puVar3 = &PTR__MsgBase_1_002352d0;
      *puVar3 = &PTR__MsgBoughtCurrency_1_00235360;
      puVar3[1] = local_3c;
      puVar3[2] = local_38;
      FUN_001ebff0(puVar3 + 3,&local_34);
      pvVar4 = operator_new(0xc);
      if (pvVar4 != (void *)0xfffffff8) {
        *(undefined4 **)((int)pvVar4 + 8) = puVar3;
      }
      FUN_001c8e28(pvVar4,iVar6 + 100);
      sys::Mutex::unlock((Mutex *)(iVar6 + 0x6c));
      local_40 = &PTR__MsgBoughtCurrency_1_00235360;
      if ((undefined4 *)(local_34 + -0xc) != &DAT_00242a08) {
        piVar10 = (int *)(local_34 + -4);
        DataMemoryBarrier(0x1f);
        do {
          ExclusiveAccess(piVar10);
          iVar6 = *piVar10;
          bVar1 = (bool)hasExclusiveAccess(piVar10);
        } while (!bVar1);
        *piVar10 = iVar6 + -1;
        DataMemoryBarrier(0x1f);
        if (iVar6 < 1) {
          operator_delete((undefined4 *)(local_34 + -0xc));
        }
      }
      if ((undefined4 *)(local_44 + -0xc) != &DAT_00242a08) {
        piVar10 = (int *)(local_44 + -4);
        DataMemoryBarrier(0x1f);
        do {
          ExclusiveAccess(piVar10);
          iVar6 = *piVar10;
          bVar1 = (bool)hasExclusiveAccess(piVar10);
        } while (!bVar1);
        *piVar10 = iVar6 + -1;
        DataMemoryBarrier(0x1f);
        if (iVar6 < 1) {
          operator_delete((undefined4 *)(local_44 + -0xc));
        }
      }
    }
    iVar6 = *(int *)(iVar2 + 0x14) + iVar9;
    if (*(int *)(iVar6 + 0x1c) != -1) {
      *(int *)(iVar6 + 0x20) = *(int *)(iVar6 + 0x20) + 1;
    }
    local_3c = 0;
    iVar6 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x34;
    local_34 = 0;
    local_38 = CONCAT31(local_38._1_3_,1);
    local_40 = &PTR__MsgBoughtItem_1_002353a0;
    FUN_001ebff0(&local_30);
    local_2c = 0;
    FUN_000ab750(iVar6,&local_40);
    local_40 = &PTR__MsgBoughtItem_1_002353a0;
    if ((undefined4 *)(local_30 + -0xc) != &DAT_00242a08) {
      piVar10 = (int *)(local_30 + -4);
      DataMemoryBarrier(0x1f);
      do {
        ExclusiveAccess(piVar10);
        iVar6 = *piVar10;
        bVar1 = (bool)hasExclusiveAccess(piVar10);
      } while (!bVar1);
      *piVar10 = iVar6 + -1;
      DataMemoryBarrier(0x1f);
      if (iVar6 < 1) {
        operator_delete((undefined4 *)(local_30 + -0xc));
      }
    }
  }
  else {
    iVar9 = param_2 << 6;
  }
  iVar6 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance;
  local_3c = 0;
  this_00 = (Mutex *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x6c);
  local_38 = CONCAT31(local_38._1_3_,param_3);
  local_40 = &PTR__MsgPurchaseComplete_1_00235460;
  FUN_001ebff0(&local_34,*(int *)(iVar2 + 0x14) + iVar9);
  sys::Mutex::lock(this_00);
  *(undefined1 *)(iVar6 + 0x70) = 1;
  puVar3 = operator_new(0x10);
  *puVar3 = &PTR__MsgBase_1_002352d0;
  *puVar3 = &PTR__MsgPurchaseComplete_1_00235460;
  puVar3[1] = local_3c;
  *(undefined1 *)(puVar3 + 2) = (undefined1)local_38;
  FUN_001ebff0(puVar3 + 3,&local_34);
  pvVar4 = operator_new(0xc);
  if (pvVar4 != (void *)0xfffffff8) {
    *(undefined4 **)((int)pvVar4 + 8) = puVar3;
  }
  FUN_001c8e28(pvVar4,iVar6 + 100);
  sys::Mutex::unlock(this_00);
  local_40 = &PTR__MsgPurchaseComplete_1_00235460;
  if ((undefined4 *)(local_34 + -0xc) != &DAT_00242a08) {
    piVar10 = (int *)(local_34 + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar10);
      iVar6 = *piVar10;
      bVar1 = (bool)hasExclusiveAccess(piVar10);
    } while (!bVar1);
    *piVar10 = iVar6 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar6 < 1) {
      operator_delete((undefined4 *)(local_34 + -0xc));
    }
  }
  return;
}



/* 0x0009d60c store::StoreBase::PurchaseCancelled */

/* store::StoreBase::PurchaseCancelled(std::string const&, int) */

void __thiscall store::StoreBase::PurchaseCancelled(StoreBase *this,string *param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  void *pvVar4;
  int iVar5;
  Mutex *this_00;
  int *piVar6;
  int local_2c [2];
  
  iVar2 = GetGroup(this,param_1);
  iVar5 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance;
  this_00 = (Mutex *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x6c);
  FUN_001ebff0(local_2c,*(int *)(iVar2 + 0x14) + param_2 * 0x40);
  sys::Mutex::lock(this_00);
  *(undefined1 *)(iVar5 + 0x70) = 1;
  puVar3 = operator_new(0xc);
  *puVar3 = &PTR__MsgBase_1_002352d0;
  puVar3[1] = 0;
  *puVar3 = &PTR__MsgPurchaseCancelled_1_002354a0;
  FUN_001ebff0(puVar3 + 2,local_2c);
  pvVar4 = operator_new(0xc);
  if (pvVar4 != (void *)0xfffffff8) {
    *(undefined4 **)((int)pvVar4 + 8) = puVar3;
  }
  FUN_001c8e28(pvVar4,iVar5 + 100);
  sys::Mutex::unlock(this_00);
  if ((undefined4 *)(local_2c[0] + -0xc) != &DAT_00242a08) {
    piVar6 = (int *)(local_2c[0] + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar6);
      iVar5 = *piVar6;
      bVar1 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar1);
    *piVar6 = iVar5 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar5 < 1) {
      operator_delete((undefined4 *)(local_2c[0] + -0xc));
    }
  }
  PurchaseComplete(this,param_1,param_2,false);
  return;
}



/* 0x0009d72c store::StoreBase::RestoreItemComplete */

/* store::StoreBase::RestoreItemComplete(std::string const&) */

string * store::StoreBase::RestoreItemComplete(string *param_1)

{
  return param_1;
}



/* 0x0009d730 store::StoreBase::CanAfford */

/* store::StoreBase::CanAfford(std::string const&, int) */

bool __thiscall store::StoreBase::CanAfford(StoreBase *this,string *param_1,int param_2)

{
  ItemGroup *pIVar1;
  int iVar2;
  int iVar3;
  
  pIVar1 = (ItemGroup *)GetGroup(this,param_1);
  iVar2 = GetItem(this,pIVar1,param_2);
  iVar3 = GetCurrencyAmount(this,(string *)(pIVar1 + 4));
  if ((*(int *)(iVar2 + 0x1c) == -1) || (*(int *)(iVar2 + 0x20) < *(int *)(iVar2 + 0x1c))) {
    return *(int *)(iVar2 + 0x14) <= iVar3;
  }
  return false;
}



/* 0x0009d76c store::StoreBase::Consumable */

/* store::StoreBase::Consumable(std::string const&, int) */

bool __thiscall store::StoreBase::Consumable(StoreBase *this,string *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = GetItem(this,param_1,param_2);
  return *(int *)(iVar1 + 0x1c) == -1;
}



/* 0x0009d780 store::StoreBase::load */

/* store::StoreBase::load(TiXmlElement*) */

void __thiscall store::StoreBase::load(StoreBase *this,TiXmlElement *param_1)

{
  bool bVar1;
  TiXmlNode *this_00;
  TiXmlElement *pTVar2;
  int iVar3;
  StoreInventory *this_01;
  undefined4 *puVar4;
  char *__s;
  int iVar5;
  int *piVar6;
  undefined1 auStack_38 [4];
  undefined1 auStack_34 [4];
  int local_30;
  int local_2c [2];
  
  this_00 = (TiXmlNode *)TiXmlNode::FirstChildElement((TiXmlNode *)param_1,"Store");
  if (this_00 != (TiXmlNode *)0x0) {
    for (pTVar2 = (TiXmlElement *)TiXmlNode::FirstChildElement(this_00,"StoreItem");
        pTVar2 != (TiXmlElement *)0x0;
        pTVar2 = (TiXmlElement *)TiXmlNode::NextSiblingElement((TiXmlNode *)pTVar2,"StoreItem")) {
      if ((SingletonStatic<store::Store>::_GetHiddenPtr()::_instance << 0x1f < 0) ||
         (iVar3 = __cxa_guard_acquire(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance),
         iVar3 == 0)) {
        iVar3 = TiXmlElement::Attribute(pTVar2,"group");
        if (iVar3 == 0) goto LAB_000ad91c;
LAB_000ad7ea:
        FUN_001ec568(&local_30,iVar3,local_2c);
      }
      else {
        StoreAndroid::StoreAndroid
                  ((StoreAndroid *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
        SingletonStatic<store::Store>::_GetHiddenPtr()::_instance._0_4_ = &PTR__Store_1_002354c0;
        __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
        FUN_001c7fd8(SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,Store::~Store + 1,
                     &DAT_0023c000);
        iVar3 = TiXmlElement::Attribute(pTVar2,"group");
        if (iVar3 != 0) goto LAB_000ad7ea;
LAB_000ad91c:
        FUN_001ec568(&local_30,&DAT_002141ec,local_2c);
      }
      iVar3 = TiXmlElement::Attribute(pTVar2,"name");
      if (iVar3 == 0) {
        FUN_001ec568((string *)local_2c,&DAT_002141ec,auStack_38);
      }
      else {
        FUN_001ec568((string *)local_2c,iVar3,auStack_34);
      }
      iVar3 = GetItem((StoreBase *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,
                      (string *)&local_30,(string *)local_2c);
      if ((undefined4 *)(local_2c[0] + -0xc) != &DAT_00242a08) {
        piVar6 = (int *)(local_2c[0] + -4);
        DataMemoryBarrier(0x1f);
        do {
          ExclusiveAccess(piVar6);
          iVar5 = *piVar6;
          bVar1 = (bool)hasExclusiveAccess(piVar6);
        } while (!bVar1);
        *piVar6 = iVar5 + -1;
        DataMemoryBarrier(0x1f);
        if (iVar5 < 1) {
          operator_delete((undefined4 *)(local_2c[0] + -0xc));
        }
      }
      if ((undefined4 *)(local_30 + -0xc) != &DAT_00242a08) {
        piVar6 = (int *)(local_30 + -4);
        DataMemoryBarrier(0x1f);
        do {
          ExclusiveAccess(piVar6);
          iVar5 = *piVar6;
          bVar1 = (bool)hasExclusiveAccess(piVar6);
        } while (!bVar1);
        *piVar6 = iVar5 + -1;
        DataMemoryBarrier(0x1f);
        if (iVar5 < 1) {
          operator_delete((undefined4 *)(local_30 + -0xc));
        }
      }
      if (iVar3 != 0) {
        local_2c[0] = 0;
        TiXmlElement::Attribute(pTVar2,"own",local_2c);
        *(int *)(iVar3 + 0x20) = local_2c[0];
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
      local_2c[0] = 0;
      __s = (char *)TiXmlElement::Attribute(pTVar2,(char *)*puVar4);
      if (__s == (char *)0x0) {
        iVar5 = 0;
      }
      else {
        sscanf(__s,"%u",local_2c);
        iVar5 = local_2c[0];
      }
      puVar4[3] = iVar5;
      iVar3 = iVar3 + 1;
      this_01 = *(StoreInventory **)(this + 4);
    } while (iVar3 < *(int *)(this_01 + 8) - *(int *)(this_01 + 4) >> 4);
  }
  return;
}



/* 0x0009d9fc store::StoreBase::save */

/* store::StoreBase::save(TiXmlElement*) */

void __thiscall store::StoreBase::save(StoreBase *this,TiXmlElement *param_1)

{
  TiXmlElement *pTVar1;
  int iVar2;
  undefined4 *puVar3;
  TiXmlElement *pTVar4;
  StoreInventory *this_00;
  undefined4 *puVar5;
  int iVar6;
  uint local_5c;
  int local_3c;
  
  pTVar1 = operator_new(0x50);
  TiXmlElement::TiXmlElement(pTVar1,"Store");
  TiXmlNode::LinkEndChild((TiXmlNode *)param_1,(TiXmlNode *)pTVar1);
  local_3c = 0;
  if (-1 < SingletonStatic<store::Store>::_GetHiddenPtr()::_instance << 0x1f) goto LAB_000adb56;
  do {
    iVar2 = GetNumGroups((StoreBase *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    if (iVar2 <= local_3c) {
LAB_000adb96:
      pTVar1 = operator_new(0x50);
      TiXmlElement::TiXmlElement(pTVar1,"Currency");
      this_00 = *(StoreInventory **)(this + 4);
      if (0xf < *(int *)(this_00 + 8) - *(int *)(this_00 + 4)) {
        iVar2 = 0;
        do {
          iVar6 = iVar2 + 1;
          puVar3 = (undefined4 *)StoreInventory::GetCurrency(this_00,iVar2);
          sys::TinyXmlHelper::WriteUInt(pTVar1,(char *)*puVar3,puVar3[3]);
          this_00 = *(StoreInventory **)(this + 4);
          iVar2 = iVar6;
        } while (iVar6 < *(int *)(this_00 + 8) - *(int *)(this_00 + 4) >> 4);
      }
      TiXmlNode::LinkEndChild((TiXmlNode *)param_1,(TiXmlNode *)pTVar1);
      return;
    }
    while( true ) {
      if ((-1 < SingletonStatic<store::Store>::_GetHiddenPtr()::_instance << 0x1f) &&
         (iVar2 = __cxa_guard_acquire(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance),
         iVar2 != 0)) {
        StoreAndroid::StoreAndroid
                  ((StoreAndroid *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
        SingletonStatic<store::Store>::_GetHiddenPtr()::_instance._0_4_ = &PTR__Store_1_002354c0;
        __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
        FUN_001c7fd8(SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,Store::~Store + 1,
                     &DAT_0023c000);
      }
      puVar3 = (undefined4 *)
               GetGroup((StoreBase *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,
                        local_3c);
      if ((uint)(puVar3[6] - puVar3[5]) >> 6 != 0) {
        local_5c = 0;
        do {
          pTVar4 = operator_new(0x50);
          TiXmlElement::TiXmlElement(pTVar4,"StoreItem");
          iVar6 = puVar3[5];
          iVar2 = iVar6 + local_5c * 0x40;
          TiXmlElement::SetAttribute(pTVar4,"group",(char *)*puVar3);
          TiXmlElement::SetAttribute(pTVar4,"name",*(char **)(iVar6 + local_5c * 0x40));
          TiXmlElement::SetAttribute(pTVar4,"own",*(int *)(iVar2 + 0x20));
          TiXmlNode::LinkEndChild((TiXmlNode *)pTVar1,(TiXmlNode *)pTVar4);
          puVar5 = *(undefined4 **)(iVar2 + 0x28);
          if (*(undefined4 **)(iVar2 + 0x28) != *(undefined4 **)(iVar2 + 0x2c)) {
            while( true ) {
              pTVar4 = operator_new(0x50);
              TiXmlElement::TiXmlElement(pTVar4,"StoreItem");
              TiXmlElement::SetAttribute(pTVar4,"group",(char *)*puVar3);
              TiXmlElement::SetAttribute(pTVar4,"name",(char *)*puVar5);
              TiXmlElement::SetAttribute(pTVar4,"own",puVar5[8]);
              TiXmlNode::LinkEndChild((TiXmlNode *)pTVar1,(TiXmlNode *)pTVar4);
              if ((undefined4 *)puVar5[10] == (undefined4 *)puVar5[0xb]) break;
              puVar5 = (undefined4 *)puVar5[10];
            }
          }
          local_5c = local_5c + 1;
        } while (local_5c < (uint)((int)(puVar3[6] - puVar3[5]) >> 6));
      }
      local_3c = local_3c + 1;
      if (SingletonStatic<store::Store>::_GetHiddenPtr()::_instance << 0x1f < 0) break;
LAB_000adb56:
      iVar2 = __cxa_guard_acquire(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
      if (iVar2 == 0) break;
      StoreAndroid::StoreAndroid
                ((StoreAndroid *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
      SingletonStatic<store::Store>::_GetHiddenPtr()::_instance._0_4_ = &PTR__Store_1_002354c0;
      __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
      FUN_001c7fd8(SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,Store::~Store + 1,
                   &DAT_0023c000);
      iVar2 = GetNumGroups((StoreBase *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
      if (iVar2 <= local_3c) goto LAB_000adb96;
    }
  } while( true );
}



/* 0x0009dc98 store::StoreBase::UpdateCurrency */

/* store::StoreBase::UpdateCurrency(std::string const&, std::string const&, int) */

void __thiscall
store::StoreBase::UpdateCurrency(StoreBase *this,string *param_1,string *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  if ((uint)param_3 < 0xf4241) {
    if ((-1 < SingletonStatic<store::Store>::_GetHiddenPtr()::_instance << 0x1f) &&
       (iVar1 = __cxa_guard_acquire(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance),
       iVar1 != 0)) {
      StoreAndroid::StoreAndroid
                ((StoreAndroid *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
      SingletonStatic<store::Store>::_GetHiddenPtr()::_instance._0_4_ = &PTR__Store_1_002354c0;
      __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
      FUN_001c7fd8(SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,Store::~Store + 1,
                   &DAT_0023c000);
    }
    iVar1 = GetCurrencyAmount((StoreBase *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance
                              ,param_2);
    if (iVar1 <= param_3) {
      if ((-1 < SingletonStatic<store::Store>::_GetHiddenPtr()::_instance << 0x1f) &&
         (iVar1 = __cxa_guard_acquire(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance),
         iVar1 != 0)) {
        StoreAndroid::StoreAndroid
                  ((StoreAndroid *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
        SingletonStatic<store::Store>::_GetHiddenPtr()::_instance._0_4_ = &PTR__Store_1_002354c0;
        __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
        FUN_001c7fd8(SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,Store::~Store + 1,
                     &DAT_0023c000);
      }
      iVar1 = GetCurrencyAmount((StoreBase *)
                                SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,param_2);
      if ((-1 < SingletonStatic<store::Store>::_GetHiddenPtr()::_instance << 0x1f) &&
         (iVar2 = __cxa_guard_acquire(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance),
         iVar2 != 0)) {
        StoreAndroid::StoreAndroid
                  ((StoreAndroid *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
        SingletonStatic<store::Store>::_GetHiddenPtr()::_instance._0_4_ = &PTR__Store_1_002354c0;
        __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
        FUN_001c7fd8(SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,Store::~Store + 1,
                     &DAT_0023c000);
      }
      SetCurrencyAmount((StoreBase *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,
                        param_2,param_3);
      if (-1 < SingletonStatic<store::Store>::_GetHiddenPtr()::_instance << 0x1f) {
        iVar2 = __cxa_guard_acquire(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
        if (iVar2 != 0) {
          StoreAndroid::StoreAndroid
                    ((StoreAndroid *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
          SingletonStatic<store::Store>::_GetHiddenPtr()::_instance._0_4_ = &PTR__Store_1_002354c0;
          __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
          FUN_001c7fd8(SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,Store::~Store + 1,
                       &DAT_0023c000);
        }
        if ((-1 < SingletonStatic<store::Store>::_GetHiddenPtr()::_instance << 0x1f) &&
           (iVar2 = __cxa_guard_acquire(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance),
           iVar2 != 0)) {
          StoreAndroid::StoreAndroid
                    ((StoreAndroid *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
          SingletonStatic<store::Store>::_GetHiddenPtr()::_instance._0_4_ = &PTR__Store_1_002354c0;
          __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
          FUN_001c7fd8(SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,Store::~Store + 1,
                       &DAT_0023c000);
        }
      }
      iVar2 = GetCurrencyAmount((StoreBase *)
                                SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,param_1);
      SetCurrencyAmount((StoreBase *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,
                        param_1,(param_3 - iVar1) + iVar2);
      return;
    }
  }
  return;
}



/* 0x0009de70 store::StoreBase::GotMsgRestoreCurrency */

/* store::StoreBase::GotMsgRestoreCurrency(store::msg::MsgRestoreCurrency const&) */

void __thiscall store::StoreBase::GotMsgRestoreCurrency(StoreBase *this,MsgRestoreCurrency *param_1)

{
  UpdateCurrency(this,(string *)(param_1 + 0x10),(string *)(param_1 + 8),*(int *)(param_1 + 0xc));
  return;
}



/* 0x0009de80 std::vector<VirtualCurrency,std::allocator<VirtualCurrency>>::~vector */

/* std::vector<VirtualCurrency, std::allocator<VirtualCurrency> >::~vector() */

vector<VirtualCurrency,std::allocator<VirtualCurrency>> * __thiscall
std::vector<VirtualCurrency,std::allocator<VirtualCurrency>>::~vector
          (vector<VirtualCurrency,std::allocator<VirtualCurrency>> *this)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  
  piVar5 = *(int **)this;
  piVar8 = *(int **)(this + 4);
  if (piVar5 == piVar8) goto LAB_000ae038;
  piVar7 = piVar5 + 2;
  uVar4 = ((int)piVar8 + (-0x10 - (int)piVar5) & 0x3fU) >> 4;
  puVar2 = (undefined4 *)(*piVar7 + -0xc);
  piVar6 = piVar5 + 1;
  if (puVar2 != &DAT_00242a08) {
    piVar11 = (int *)(*piVar7 + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar11);
      iVar3 = *piVar11;
      bVar1 = (bool)hasExclusiveAccess(piVar11);
    } while (!bVar1);
    *piVar11 = iVar3 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar3 < 1) {
      operator_delete(puVar2);
    }
  }
  puVar2 = (undefined4 *)(*piVar6 + -0xc);
  if (puVar2 != &DAT_00242a08) {
    piVar11 = (int *)(*piVar6 + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar11);
      iVar3 = *piVar11;
      bVar1 = (bool)hasExclusiveAccess(piVar11);
    } while (!bVar1);
    *piVar11 = iVar3 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar3 < 1) {
      operator_delete(puVar2);
    }
  }
  puVar2 = (undefined4 *)(*piVar5 + -0xc);
  if (puVar2 != &DAT_00242a08) {
    piVar11 = (int *)(*piVar5 + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar11);
      iVar3 = *piVar11;
      bVar1 = (bool)hasExclusiveAccess(piVar11);
    } while (!bVar1);
    *piVar11 = iVar3 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar3 < 1) {
      operator_delete(puVar2);
    }
  }
  piVar11 = piVar5 + 4;
  if (piVar8 != piVar11) {
    if (uVar4 != 0) {
      if (uVar4 != 1) {
        if (uVar4 != 2) {
          iVar3 = *(int *)(((int)piVar11 - (int)piVar5) + (int)piVar7);
          puVar2 = (undefined4 *)(iVar3 + -0xc);
          if (puVar2 != &DAT_00242a08) {
            piVar10 = (int *)(iVar3 + -4);
            DataMemoryBarrier(0x1f);
            do {
              ExclusiveAccess(piVar10);
              iVar3 = *piVar10;
              bVar1 = (bool)hasExclusiveAccess(piVar10);
            } while (!bVar1);
            *piVar10 = iVar3 + -1;
            DataMemoryBarrier(0x1f);
            if (iVar3 < 1) {
              operator_delete(puVar2);
            }
          }
          iVar3 = *(int *)(((int)piVar11 - (int)piVar5) + (int)piVar6);
          puVar2 = (undefined4 *)(iVar3 + -0xc);
          if (puVar2 != &DAT_00242a08) {
            piVar10 = (int *)(iVar3 + -4);
            DataMemoryBarrier(0x1f);
            do {
              ExclusiveAccess(piVar10);
              iVar3 = *piVar10;
              bVar1 = (bool)hasExclusiveAccess(piVar10);
            } while (!bVar1);
            *piVar10 = iVar3 + -1;
            DataMemoryBarrier(0x1f);
            if (iVar3 < 1) {
              operator_delete(puVar2);
            }
          }
          puVar2 = (undefined4 *)(*piVar11 + -0xc);
          if (puVar2 != &DAT_00242a08) {
            piVar11 = (int *)(*piVar11 + -4);
            DataMemoryBarrier(0x1f);
            do {
              ExclusiveAccess(piVar11);
              iVar3 = *piVar11;
              bVar1 = (bool)hasExclusiveAccess(piVar11);
            } while (!bVar1);
            *piVar11 = iVar3 + -1;
            DataMemoryBarrier(0x1f);
            if (iVar3 < 1) {
              operator_delete(puVar2);
            }
          }
          piVar11 = piVar5 + 8;
        }
        iVar3 = *(int *)(((int)piVar11 - (int)piVar5) + (int)piVar7);
        puVar2 = (undefined4 *)(iVar3 + -0xc);
        if (puVar2 != &DAT_00242a08) {
          piVar10 = (int *)(iVar3 + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar10);
            iVar3 = *piVar10;
            bVar1 = (bool)hasExclusiveAccess(piVar10);
          } while (!bVar1);
          *piVar10 = iVar3 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar3 < 1) {
            operator_delete(puVar2);
          }
        }
        iVar3 = *(int *)(((int)piVar11 - (int)piVar5) + (int)piVar6);
        puVar2 = (undefined4 *)(iVar3 + -0xc);
        if (puVar2 != &DAT_00242a08) {
          piVar10 = (int *)(iVar3 + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar10);
            iVar3 = *piVar10;
            bVar1 = (bool)hasExclusiveAccess(piVar10);
          } while (!bVar1);
          *piVar10 = iVar3 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar3 < 1) {
            operator_delete(puVar2);
          }
        }
        puVar2 = (undefined4 *)(*piVar11 + -0xc);
        if (puVar2 != &DAT_00242a08) {
          piVar10 = (int *)(*piVar11 + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar10);
            iVar3 = *piVar10;
            bVar1 = (bool)hasExclusiveAccess(piVar10);
          } while (!bVar1);
          *piVar10 = iVar3 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar3 < 1) {
            operator_delete(puVar2);
          }
        }
        piVar11 = piVar11 + 4;
      }
      iVar3 = *(int *)(((int)piVar11 - (int)piVar5) + (int)piVar7);
      puVar2 = (undefined4 *)(iVar3 + -0xc);
      if (puVar2 != &DAT_00242a08) {
        piVar10 = (int *)(iVar3 + -4);
        DataMemoryBarrier(0x1f);
        do {
          ExclusiveAccess(piVar10);
          iVar3 = *piVar10;
          bVar1 = (bool)hasExclusiveAccess(piVar10);
        } while (!bVar1);
        *piVar10 = iVar3 + -1;
        DataMemoryBarrier(0x1f);
        if (iVar3 < 1) {
          operator_delete(puVar2);
        }
      }
      iVar3 = *(int *)(((int)piVar11 - (int)piVar5) + (int)piVar6);
      puVar2 = (undefined4 *)(iVar3 + -0xc);
      if (puVar2 != &DAT_00242a08) {
        piVar10 = (int *)(iVar3 + -4);
        DataMemoryBarrier(0x1f);
        do {
          ExclusiveAccess(piVar10);
          iVar3 = *piVar10;
          bVar1 = (bool)hasExclusiveAccess(piVar10);
        } while (!bVar1);
        *piVar10 = iVar3 + -1;
        DataMemoryBarrier(0x1f);
        if (iVar3 < 1) {
          operator_delete(puVar2);
        }
      }
      puVar2 = (undefined4 *)(*piVar11 + -0xc);
      if (puVar2 != &DAT_00242a08) {
        piVar10 = (int *)(*piVar11 + -4);
        DataMemoryBarrier(0x1f);
        do {
          ExclusiveAccess(piVar10);
          iVar3 = *piVar10;
          bVar1 = (bool)hasExclusiveAccess(piVar10);
        } while (!bVar1);
        *piVar10 = iVar3 + -1;
        DataMemoryBarrier(0x1f);
        if (iVar3 < 1) {
          operator_delete(puVar2);
        }
      }
      piVar11 = piVar11 + 4;
      if (piVar8 == piVar11) goto LAB_000ae034;
    }
    do {
      iVar3 = *(int *)(((int)piVar11 - (int)piVar5) + (int)piVar7);
      puVar2 = (undefined4 *)(iVar3 + -0xc);
      if (puVar2 != &DAT_00242a08) {
        piVar10 = (int *)(iVar3 + -4);
        DataMemoryBarrier(0x1f);
        do {
          ExclusiveAccess(piVar10);
          iVar3 = *piVar10;
          bVar1 = (bool)hasExclusiveAccess(piVar10);
        } while (!bVar1);
        *piVar10 = iVar3 + -1;
        DataMemoryBarrier(0x1f);
        if (iVar3 < 1) {
          operator_delete(puVar2);
        }
      }
      iVar3 = *(int *)(((int)piVar11 - (int)piVar5) + (int)piVar6);
      puVar2 = (undefined4 *)(iVar3 + -0xc);
      if (puVar2 != &DAT_00242a08) {
        piVar10 = (int *)(iVar3 + -4);
        DataMemoryBarrier(0x1f);
        do {
          ExclusiveAccess(piVar10);
          iVar3 = *piVar10;
          bVar1 = (bool)hasExclusiveAccess(piVar10);
        } while (!bVar1);
        *piVar10 = iVar3 + -1;
        DataMemoryBarrier(0x1f);
        if (iVar3 < 1) {
          operator_delete(puVar2);
        }
      }
      puVar2 = (undefined4 *)(*piVar11 + -0xc);
      if (puVar2 != &DAT_00242a08) {
        piVar10 = (int *)(*piVar11 + -4);
        DataMemoryBarrier(0x1f);
        do {
          ExclusiveAccess(piVar10);
          iVar3 = *piVar10;
          bVar1 = (bool)hasExclusiveAccess(piVar10);
        } while (!bVar1);
        *piVar10 = iVar3 + -1;
        DataMemoryBarrier(0x1f);
        if (iVar3 < 1) {
          operator_delete(puVar2);
        }
      }
      iVar9 = (int)(piVar11 + 4) - (int)piVar5;
      iVar3 = *(int *)(iVar9 + (int)piVar7);
      puVar2 = (undefined4 *)(iVar3 + -0xc);
      if (puVar2 != &DAT_00242a08) {
        piVar10 = (int *)(iVar3 + -4);
        DataMemoryBarrier(0x1f);
        do {
          ExclusiveAccess(piVar10);
          iVar3 = *piVar10;
          bVar1 = (bool)hasExclusiveAccess(piVar10);
        } while (!bVar1);
        *piVar10 = iVar3 + -1;
        DataMemoryBarrier(0x1f);
        if (iVar3 < 1) {
          operator_delete(puVar2);
        }
      }
      iVar3 = *(int *)(iVar9 + (int)piVar6);
      puVar2 = (undefined4 *)(iVar3 + -0xc);
      if (puVar2 != &DAT_00242a08) {
        piVar10 = (int *)(iVar3 + -4);
        DataMemoryBarrier(0x1f);
        do {
          ExclusiveAccess(piVar10);
          iVar3 = *piVar10;
          bVar1 = (bool)hasExclusiveAccess(piVar10);
        } while (!bVar1);
        *piVar10 = iVar3 + -1;
        DataMemoryBarrier(0x1f);
        if (iVar3 < 1) {
          operator_delete(puVar2);
        }
      }
      iVar3 = piVar11[4];
      puVar2 = (undefined4 *)(iVar3 + -0xc);
      if (puVar2 != &DAT_00242a08) {
        piVar10 = (int *)(iVar3 + -4);
        DataMemoryBarrier(0x1f);
        do {
          ExclusiveAccess(piVar10);
          iVar3 = *piVar10;
          bVar1 = (bool)hasExclusiveAccess(piVar10);
        } while (!bVar1);
        *piVar10 = iVar3 + -1;
        DataMemoryBarrier(0x1f);
        if (iVar3 < 1) {
          operator_delete(puVar2);
        }
      }
      iVar9 = (int)piVar11 + (0x20 - (int)piVar5);
      iVar3 = *(int *)(iVar9 + (int)piVar7);
      puVar2 = (undefined4 *)(iVar3 + -0xc);
      if (puVar2 != &DAT_00242a08) {
        piVar10 = (int *)(iVar3 + -4);
        DataMemoryBarrier(0x1f);
        do {
          ExclusiveAccess(piVar10);
          iVar3 = *piVar10;
          bVar1 = (bool)hasExclusiveAccess(piVar10);
        } while (!bVar1);
        *piVar10 = iVar3 + -1;
        DataMemoryBarrier(0x1f);
        if (iVar3 < 1) {
          operator_delete(puVar2);
        }
      }
      iVar3 = *(int *)(iVar9 + (int)piVar6);
      puVar2 = (undefined4 *)(iVar3 + -0xc);
      if (puVar2 != &DAT_00242a08) {
        piVar10 = (int *)(iVar3 + -4);
        DataMemoryBarrier(0x1f);
        do {
          ExclusiveAccess(piVar10);
          iVar3 = *piVar10;
          bVar1 = (bool)hasExclusiveAccess(piVar10);
        } while (!bVar1);
        *piVar10 = iVar3 + -1;
        DataMemoryBarrier(0x1f);
        if (iVar3 < 1) {
          operator_delete(puVar2);
        }
      }
      puVar2 = (undefined4 *)(piVar11[8] + -0xc);
      if (puVar2 != &DAT_00242a08) {
        piVar10 = (int *)(piVar11[8] + -4);
        DataMemoryBarrier(0x1f);
        do {
          ExclusiveAccess(piVar10);
          iVar3 = *piVar10;
          bVar1 = (bool)hasExclusiveAccess(piVar10);
        } while (!bVar1);
        *piVar10 = iVar3 + -1;
        DataMemoryBarrier(0x1f);
        if (iVar3 < 1) {
          operator_delete(puVar2);
        }
      }
      iVar9 = (int)piVar11 + (0x30 - (int)piVar5);
      iVar3 = *(int *)(iVar9 + (int)piVar7);
      puVar2 = (undefined4 *)(iVar3 + -0xc);
      if (puVar2 != &DAT_00242a08) {
        piVar10 = (int *)(iVar3 + -4);
        DataMemoryBarrier(0x1f);
        do {
          ExclusiveAccess(piVar10);
          iVar3 = *piVar10;
          bVar1 = (bool)hasExclusiveAccess(piVar10);
        } while (!bVar1);
        *piVar10 = iVar3 + -1;
        DataMemoryBarrier(0x1f);
        if (iVar3 < 1) {
          operator_delete(puVar2);
        }
      }
      iVar3 = *(int *)(iVar9 + (int)piVar6);
      puVar2 = (undefined4 *)(iVar3 + -0xc);
      if (puVar2 != &DAT_00242a08) {
        piVar10 = (int *)(iVar3 + -4);
        DataMemoryBarrier(0x1f);
        do {
          ExclusiveAccess(piVar10);
          iVar3 = *piVar10;
          bVar1 = (bool)hasExclusiveAccess(piVar10);
        } while (!bVar1);
        *piVar10 = iVar3 + -1;
        DataMemoryBarrier(0x1f);
        if (iVar3 < 1) {
          operator_delete(puVar2);
        }
      }
      puVar2 = (undefined4 *)(piVar11[0xc] + -0xc);
      if (puVar2 != &DAT_00242a08) {
        piVar10 = (int *)(piVar11[0xc] + -4);
        DataMemoryBarrier(0x1f);
        do {
          ExclusiveAccess(piVar10);
          iVar3 = *piVar10;
          bVar1 = (bool)hasExclusiveAccess(piVar10);
        } while (!bVar1);
        *piVar10 = iVar3 + -1;
        DataMemoryBarrier(0x1f);
        if (iVar3 < 1) {
          operator_delete(puVar2);
        }
      }
      piVar11 = piVar11 + 0x10;
    } while (piVar8 != piVar11);
  }
LAB_000ae034:
  piVar5 = *(int **)this;
LAB_000ae038:
  if (piVar5 != (int *)0x0) {
    operator_delete(piVar5);
  }
  return this;
}



/* 0x0009e434 std::list<MsgReceiver_Info,std::allocator<MsgReceiver_Info>>::list */

/* std::list<MsgReceiver_Info, std::allocator<MsgReceiver_Info> >::list(std::list<MsgReceiver_Info,
   std::allocator<MsgReceiver_Info> > const&) */

list<MsgReceiver_Info,std::allocator<MsgReceiver_Info>> * __thiscall
std::list<MsgReceiver_Info,std::allocator<MsgReceiver_Info>>::list
          (list<MsgReceiver_Info,std::allocator<MsgReceiver_Info>> *this,list *param_1)

{
  void *pvVar1;
  undefined4 uVar2;
  list *plVar3;
  
  *(list<MsgReceiver_Info,std::allocator<MsgReceiver_Info>> **)this = this;
  *(list<MsgReceiver_Info,std::allocator<MsgReceiver_Info>> **)(this + 4) = this;
  for (plVar3 = *(list **)param_1; plVar3 != param_1; plVar3 = *(list **)plVar3) {
    pvVar1 = operator_new(0x28);
    if (pvVar1 != (void *)0xfffffff8) {
      uVar2 = *(undefined4 *)(plVar3 + 8);
      *(undefined4 *)((int)pvVar1 + 0xc) = 0;
      *(undefined4 *)((int)pvVar1 + 0x10) = 0;
      *(undefined4 *)((int)pvVar1 + 8) = uVar2;
      *(undefined4 *)((int)pvVar1 + 0x14) = 0;
      uVar2 = *(undefined4 *)(plVar3 + 0x14);
      *(undefined4 *)((int)pvVar1 + 0x10) = *(undefined4 *)(plVar3 + 0x10);
      *(undefined4 *)((int)pvVar1 + 0x14) = uVar2;
      *(undefined4 *)((int)pvVar1 + 0xc) = *(undefined4 *)(plVar3 + 0xc);
      *(undefined4 *)((int)pvVar1 + 0x18) = *(undefined4 *)(plVar3 + 0x18);
      *(list *)((int)pvVar1 + 0x1c) = plVar3[0x1c];
      *(undefined4 *)((int)pvVar1 + 0x20) = *(undefined4 *)(plVar3 + 0x20);
      *(undefined4 *)((int)pvVar1 + 0x24) = *(undefined4 *)(plVar3 + 0x24);
    }
    FUN_001c8e28(pvVar1,this);
  }
  return this;
}



/* 0x0009e4b0 MsgReceiver::AddGeneralListener */

/* MsgReceiver::AddGeneralListener(MsgListener*, int, fastdelegate::FastDelegate1<MsgBase const&,
   void> const&, MsgReceiverListenId, int) */

undefined4 *
MsgReceiver::AddGeneralListener
          (undefined4 *param_1,int param_2,undefined4 param_3,int param_4,undefined4 *param_5,
          undefined4 param_6,undefined4 param_7)

{
  bool bVar1;
  void *pvVar2;
  list *plVar3;
  int iVar4;
  int iVar5;
  list<MsgReceiver_Info,std::allocator<MsgReceiver_Info>> *plVar6;
  list *plVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int iVar11;
  int local_68;
  list *local_5c;
  list *local_58;
  int local_54;
  list<MsgReceiver_Info,std::allocator<MsgReceiver_Info>> *local_50 [2];
  int local_48;
  list<MsgReceiver_Info,std::allocator<MsgReceiver_Info>> *local_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  
  iVar8 = param_2 + 0x10;
  if (*(int *)(param_2 + 0x14) != 0) {
    iVar11 = iVar8;
    iVar4 = *(int *)(param_2 + 0x14);
    do {
      if (*(int *)(iVar4 + 0x10) < param_4) {
        iVar5 = *(int *)(iVar4 + 0xc);
      }
      else {
        iVar5 = *(int *)(iVar4 + 8);
        iVar11 = iVar4;
      }
      iVar4 = iVar5;
    } while (iVar5 != 0);
    if ((iVar8 != iVar11) && (*(int *)(iVar11 + 0x10) <= param_4)) {
      uVar10 = *(undefined4 *)(param_2 + 8);
      local_40 = param_5[1];
      uStack_3c = param_5[2];
      uVar9 = *param_5;
      pvVar2 = operator_new(0x28);
      if (pvVar2 != (void *)0xfffffff8) {
        *(undefined4 *)((int)pvVar2 + 0x10) = 0;
        *(undefined4 *)((int)pvVar2 + 0x14) = 0;
        *(undefined4 *)((int)pvVar2 + 8) = param_3;
        *(undefined4 *)((int)pvVar2 + 0x10) = local_40;
        *(undefined4 *)((int)pvVar2 + 0x14) = uStack_3c;
        *(undefined4 *)((int)pvVar2 + 0xc) = uVar9;
        *(undefined4 *)((int)pvVar2 + 0x18) = param_6;
        *(undefined1 *)((int)pvVar2 + 0x1c) = 0;
        *(undefined4 *)((int)pvVar2 + 0x20) = uVar10;
        *(undefined4 *)((int)pvVar2 + 0x24) = param_7;
      }
      FUN_001c8e28(pvVar2,iVar11 + 0x14);
      goto LAB_000ae54a;
    }
  }
  local_5c = (list *)&local_5c;
  local_58 = (list *)&local_5c;
  local_54 = param_4;
  std::list<MsgReceiver_Info,std::allocator<MsgReceiver_Info>>::list
            ((list<MsgReceiver_Info,std::allocator<MsgReceiver_Info>> *)local_50,(list *)&local_5c);
  local_48 = local_54;
  std::list<MsgReceiver_Info,std::allocator<MsgReceiver_Info>>::list
            ((list<MsgReceiver_Info,std::allocator<MsgReceiver_Info>> *)&local_44,(list *)local_50);
  iVar11 = *(int *)(param_2 + 0x14);
  if (iVar11 == 0) {
    iVar11 = iVar8;
LAB_000ae680:
    local_68 = *(int *)(param_2 + 0x18);
    if (local_68 != iVar11) {
      iVar4 = thunk_FUN_001c89b8(iVar11);
      iVar4 = *(int *)(iVar4 + 0x10);
      goto LAB_000ae5ac;
    }
LAB_000ae69e:
    if (local_68 == iVar8) {
      bVar1 = true;
    }
    else {
      bVar1 = local_48 < *(int *)(local_68 + 0x10);
    }
    pvVar2 = operator_new(0x1c);
    if (pvVar2 != (void *)0xfffffff0) {
      *(int *)((int)pvVar2 + 0x10) = local_48;
      std::list<MsgReceiver_Info,std::allocator<MsgReceiver_Info>>::list
                ((list<MsgReceiver_Info,std::allocator<MsgReceiver_Info>> *)((int)pvVar2 + 0x14),
                 (list *)&local_44);
    }
    FUN_001c8a74(bVar1,pvVar2,local_68,iVar8);
    *(int *)(param_2 + 0x20) = *(int *)(param_2 + 0x20) + 1;
  }
  else {
    while( true ) {
      iVar4 = *(int *)(iVar11 + 0x10);
      if (local_48 < iVar4) {
        iVar5 = *(int *)(iVar11 + 8);
      }
      else {
        iVar5 = *(int *)(iVar11 + 0xc);
      }
      if (iVar5 == 0) break;
      iVar11 = iVar5;
    }
    if (local_48 < iVar4) goto LAB_000ae680;
LAB_000ae5ac:
    if ((iVar4 < local_48) && (iVar11 != 0)) {
      local_68 = iVar11;
      goto LAB_000ae69e;
    }
  }
  if (local_44 != (list<MsgReceiver_Info,std::allocator<MsgReceiver_Info>> *)&local_44) {
    while( true ) {
      plVar6 = *(list<MsgReceiver_Info,std::allocator<MsgReceiver_Info>> **)local_44;
      operator_delete(local_44);
      if (plVar6 == (list<MsgReceiver_Info,std::allocator<MsgReceiver_Info>> *)&local_44) break;
      local_44 = plVar6;
    }
  }
  if (local_50[0] != (list<MsgReceiver_Info,std::allocator<MsgReceiver_Info>> *)local_50) {
    while( true ) {
      plVar6 = *(list<MsgReceiver_Info,std::allocator<MsgReceiver_Info>> **)local_50[0];
      operator_delete(local_50[0]);
      if (plVar6 == (list<MsgReceiver_Info,std::allocator<MsgReceiver_Info>> *)local_50) break;
      local_50[0] = plVar6;
    }
  }
  if (local_5c != (list *)&local_5c) {
    plVar3 = local_5c;
    while( true ) {
      plVar7 = *(list **)plVar3;
      operator_delete(plVar3);
      if (plVar7 == (list *)&local_5c) break;
      plVar3 = plVar7;
    }
  }
  iVar4 = *(int *)(param_2 + 0x14);
  iVar11 = iVar8;
  if (*(int *)(param_2 + 0x14) != 0) {
    do {
      if (*(int *)(iVar4 + 0x10) < param_4) {
        iVar5 = *(int *)(iVar4 + 0xc);
      }
      else {
        iVar5 = *(int *)(iVar4 + 8);
        iVar11 = iVar4;
      }
      iVar4 = iVar5;
    } while (iVar5 != 0);
    if ((iVar8 != iVar11) && (*(int *)(iVar11 + 0x10) <= param_4)) {
      iVar8 = iVar11;
    }
  }
  uVar10 = *(undefined4 *)(param_2 + 8);
  local_40 = param_5[1];
  uStack_3c = param_5[2];
  uVar9 = *param_5;
  pvVar2 = operator_new(0x28);
  if (pvVar2 != (void *)0xfffffff8) {
    *(undefined4 *)((int)pvVar2 + 8) = param_3;
    *(undefined4 *)((int)pvVar2 + 0x10) = 0;
    *(undefined4 *)((int)pvVar2 + 0x14) = 0;
    *(undefined4 *)((int)pvVar2 + 0x10) = local_40;
    *(undefined4 *)((int)pvVar2 + 0x14) = uStack_3c;
    *(undefined1 *)((int)pvVar2 + 0x1c) = 0;
    *(undefined4 *)((int)pvVar2 + 0xc) = uVar9;
    *(undefined4 *)((int)pvVar2 + 0x18) = param_6;
    *(undefined4 *)((int)pvVar2 + 0x20) = uVar10;
    *(undefined4 *)((int)pvVar2 + 0x24) = param_7;
  }
  FUN_001c8e28(pvVar2,iVar8 + 0x14);
LAB_000ae54a:
  param_1[1] = param_4;
  *param_1 = pvVar2;
  return param_1;
}



/* 0x0009e73c store::StoreBase::StoreBase */

/* store::StoreBase::StoreBase() */

StoreBase * __thiscall store::StoreBase::StoreBase(StoreBase *this)

{
  void *pvVar1;
  StoreBase *pSVar2;
  int iVar3;
  undefined4 local_3c;
  undefined4 local_38;
  code *local_34;
  undefined4 local_30;
  StoreBase *local_2c;
  code *local_28;
  undefined4 uStack_24;
  
  pSVar2 = this + 0x10;
  *(undefined4 *)(this + 4) = 0;
  *(undefined ***)this = &PTR__StoreBase_1_002354e8;
  *(undefined1 **)(this + 8) = &DAT_00242a14;
  *(StoreBase **)(this + 0x10) = pSVar2;
  *(StoreBase **)(this + 0x14) = pSVar2;
  *(undefined ***)(this + 0xc) = &PTR__MsgListener_1_002352f0;
  this[0x1c] = (StoreBase)0x0;
  this[0x1d] = (StoreBase)0x0;
  this[0x18] = (StoreBase)0x1;
  MsgListener::_ListenerTotalCount = MsgListener::_ListenerTotalCount + 1;
  iVar3 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x34;
  pvVar1 = operator_new(0x14);
  if (pvVar1 != (void *)0xfffffff8) {
    *(undefined4 *)((int)pvVar1 + 8) = 0;
  }
  FUN_001c8e28(pvVar1,pSVar2);
  local_30 = 0;
  local_34 = GotMsgRestoreCurrency + 1;
  uStack_24 = 0;
  local_28 = GotMsgRestoreCurrency + 1;
  local_2c = this;
  MsgReceiver::AddGeneralListener
            (&local_3c,iVar3,this + 0xc,Msg<store::msg::MsgRestoreCurrency>::myid,&local_2c,pvVar1,0
            );
  *(int *)((int)pvVar1 + 0x10) = iVar3;
  *(undefined4 *)((int)pvVar1 + 0xc) = local_38;
  *(undefined4 *)((int)pvVar1 + 8) = local_3c;
  return this;
}



/* 0x0009e83c ItemGroup::~ItemGroup */

/* ItemGroup::~ItemGroup() */

ItemGroup * __thiscall ItemGroup::~ItemGroup(ItemGroup *this)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  StoreItem *this_00;
  StoreItem *this_01;
  StoreItem *pSVar4;
  uint uVar5;
  int *piVar6;
  
  this_00 = *(StoreItem **)(this + 0x14);
  pSVar4 = *(StoreItem **)(this + 0x18);
  if (this_00 == pSVar4) goto LAB_000ae8fe;
  uVar5 = ((uint)(pSVar4 + (-0x40 - (int)this_00)) & 0x1ff) >> 6;
  StoreItem::~StoreItem(this_00);
  this_01 = this_00 + 0x40;
  if (pSVar4 != this_01) {
    if (uVar5 != 0) {
      if (uVar5 != 1) {
        if (uVar5 != 2) {
          if (uVar5 != 3) {
            if (uVar5 != 4) {
              if (uVar5 != 5) {
                if (uVar5 != 6) {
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
      if (pSVar4 == this_01) goto LAB_000ae8fc;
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
LAB_000ae8fc:
  this_00 = *(StoreItem **)(this + 0x14);
LAB_000ae8fe:
  if (this_00 != (StoreItem *)0x0) {
    operator_delete(this_00);
  }
  puVar2 = (undefined4 *)(*(int *)(this + 0x10) + -0xc);
  if (puVar2 != &DAT_00242a08) {
    piVar6 = (int *)(*(int *)(this + 0x10) + -4);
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
  puVar2 = (undefined4 *)(*(int *)(this + 0xc) + -0xc);
  if (puVar2 != &DAT_00242a08) {
    piVar6 = (int *)(*(int *)(this + 0xc) + -4);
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
  puVar2 = (undefined4 *)(*(int *)(this + 8) + -0xc);
  if (puVar2 != &DAT_00242a08) {
    piVar6 = (int *)(*(int *)(this + 8) + -4);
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
  puVar2 = (undefined4 *)(*(int *)(this + 4) + -0xc);
  if (puVar2 != &DAT_00242a08) {
    piVar6 = (int *)(*(int *)(this + 4) + -4);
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
  puVar2 = (undefined4 *)(*(int *)this + -0xc);
  if (puVar2 != &DAT_00242a08) {
    piVar6 = (int *)(*(int *)this + -4);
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
  return this;
}



/* 0x0009ea50 StoreData::~StoreData */

/* StoreData::~StoreData() */

StoreData * __thiscall StoreData::~StoreData(StoreData *this)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  ItemGroup *this_00;
  ItemGroup *pIVar4;
  int *piVar5;
  uint uVar6;
  int *piVar7;
  int *piVar8;
  ItemGroup *this_01;
  int *piVar9;
  int iVar10;
  int *piVar11;
  int *piVar12;
  
  this_00 = *(ItemGroup **)(this + 0x10);
  pIVar4 = *(ItemGroup **)(this + 0x14);
  if (this_00 != pIVar4) {
    uVar6 = ((uint)(pIVar4 + (-0x20 - (int)this_00)) & 0xff) >> 5;
    ItemGroup::~ItemGroup(this_00);
    this_01 = this_00 + 0x20;
    if (pIVar4 != this_01) {
      if (uVar6 != 0) {
        if (uVar6 != 1) {
          if (uVar6 != 2) {
            if (uVar6 != 3) {
              if (uVar6 != 4) {
                if (uVar6 != 5) {
                  if (uVar6 != 6) {
                    ItemGroup::~ItemGroup(this_01);
                    this_01 = this_00 + 0x40;
                  }
                  ItemGroup::~ItemGroup(this_01);
                  this_01 = this_01 + 0x20;
                }
                ItemGroup::~ItemGroup(this_01);
                this_01 = this_01 + 0x20;
              }
              ItemGroup::~ItemGroup(this_01);
              this_01 = this_01 + 0x20;
            }
            ItemGroup::~ItemGroup(this_01);
            this_01 = this_01 + 0x20;
          }
          ItemGroup::~ItemGroup(this_01);
          this_01 = this_01 + 0x20;
        }
        ItemGroup::~ItemGroup(this_01);
        this_01 = this_01 + 0x20;
        if (pIVar4 == this_01) goto LAB_000aeb26;
      }
      do {
        ItemGroup::~ItemGroup(this_01);
        ItemGroup::~ItemGroup(this_01 + 0x20);
        ItemGroup::~ItemGroup(this_01 + 0x40);
        ItemGroup::~ItemGroup(this_01 + 0x60);
        ItemGroup::~ItemGroup(this_01 + 0x80);
        ItemGroup::~ItemGroup(this_01 + 0xa0);
        ItemGroup::~ItemGroup(this_01 + 0xc0);
        ItemGroup::~ItemGroup(this_01 + 0xe0);
        this_01 = this_01 + 0x100;
      } while (pIVar4 != this_01);
    }
LAB_000aeb26:
    this_00 = *(ItemGroup **)(this + 0x10);
  }
  if (this_00 != (ItemGroup *)0x0) {
    operator_delete(this_00);
  }
  piVar5 = *(int **)(this + 4);
  piVar9 = *(int **)(this + 8);
  if (piVar5 == piVar9) goto LAB_000aecf0;
  piVar8 = piVar5 + 2;
  puVar2 = (undefined4 *)(*piVar8 + -0xc);
  uVar6 = ((int)piVar9 + (-0x10 - (int)piVar5) & 0x3fU) >> 4;
  piVar7 = piVar5 + 1;
  if (puVar2 != &DAT_00242a08) {
    piVar12 = (int *)(*piVar8 + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar12);
      iVar3 = *piVar12;
      bVar1 = (bool)hasExclusiveAccess(piVar12);
    } while (!bVar1);
    *piVar12 = iVar3 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar3 < 1) {
      operator_delete(puVar2);
    }
  }
  puVar2 = (undefined4 *)(*piVar7 + -0xc);
  if (puVar2 != &DAT_00242a08) {
    piVar12 = (int *)(*piVar7 + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar12);
      iVar3 = *piVar12;
      bVar1 = (bool)hasExclusiveAccess(piVar12);
    } while (!bVar1);
    *piVar12 = iVar3 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar3 < 1) {
      operator_delete(puVar2);
    }
  }
  puVar2 = (undefined4 *)(*piVar5 + -0xc);
  if (puVar2 != &DAT_00242a08) {
    piVar12 = (int *)(*piVar5 + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar12);
      iVar3 = *piVar12;
      bVar1 = (bool)hasExclusiveAccess(piVar12);
    } while (!bVar1);
    *piVar12 = iVar3 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar3 < 1) {
      operator_delete(puVar2);
    }
  }
  piVar12 = piVar5 + 4;
  if (piVar9 != piVar12) {
    if (uVar6 != 0) {
      if (uVar6 != 1) {
        if (uVar6 != 2) {
          iVar3 = *(int *)(((int)piVar12 - (int)piVar5) + (int)piVar8);
          puVar2 = (undefined4 *)(iVar3 + -0xc);
          if (puVar2 != &DAT_00242a08) {
            piVar11 = (int *)(iVar3 + -4);
            DataMemoryBarrier(0x1f);
            do {
              ExclusiveAccess(piVar11);
              iVar3 = *piVar11;
              bVar1 = (bool)hasExclusiveAccess(piVar11);
            } while (!bVar1);
            *piVar11 = iVar3 + -1;
            DataMemoryBarrier(0x1f);
            if (iVar3 < 1) {
              operator_delete(puVar2);
            }
          }
          iVar3 = *(int *)(((int)piVar12 - (int)piVar5) + (int)piVar7);
          puVar2 = (undefined4 *)(iVar3 + -0xc);
          if (puVar2 != &DAT_00242a08) {
            piVar11 = (int *)(iVar3 + -4);
            DataMemoryBarrier(0x1f);
            do {
              ExclusiveAccess(piVar11);
              iVar3 = *piVar11;
              bVar1 = (bool)hasExclusiveAccess(piVar11);
            } while (!bVar1);
            *piVar11 = iVar3 + -1;
            DataMemoryBarrier(0x1f);
            if (iVar3 < 1) {
              operator_delete(puVar2);
            }
          }
          puVar2 = (undefined4 *)(*piVar12 + -0xc);
          if (puVar2 != &DAT_00242a08) {
            piVar12 = (int *)(*piVar12 + -4);
            DataMemoryBarrier(0x1f);
            do {
              ExclusiveAccess(piVar12);
              iVar3 = *piVar12;
              bVar1 = (bool)hasExclusiveAccess(piVar12);
            } while (!bVar1);
            *piVar12 = iVar3 + -1;
            DataMemoryBarrier(0x1f);
            if (iVar3 < 1) {
              operator_delete(puVar2);
            }
          }
          piVar12 = piVar5 + 8;
        }
        iVar3 = *(int *)(((int)piVar12 - (int)piVar5) + (int)piVar8);
        puVar2 = (undefined4 *)(iVar3 + -0xc);
        if (puVar2 != &DAT_00242a08) {
          piVar11 = (int *)(iVar3 + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar11);
            iVar3 = *piVar11;
            bVar1 = (bool)hasExclusiveAccess(piVar11);
          } while (!bVar1);
          *piVar11 = iVar3 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar3 < 1) {
            operator_delete(puVar2);
          }
        }
        iVar3 = *(int *)(((int)piVar12 - (int)piVar5) + (int)piVar7);
        puVar2 = (undefined4 *)(iVar3 + -0xc);
        if (puVar2 != &DAT_00242a08) {
          piVar11 = (int *)(iVar3 + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar11);
            iVar3 = *piVar11;
            bVar1 = (bool)hasExclusiveAccess(piVar11);
          } while (!bVar1);
          *piVar11 = iVar3 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar3 < 1) {
            operator_delete(puVar2);
          }
        }
        puVar2 = (undefined4 *)(*piVar12 + -0xc);
        if (puVar2 != &DAT_00242a08) {
          piVar11 = (int *)(*piVar12 + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar11);
            iVar3 = *piVar11;
            bVar1 = (bool)hasExclusiveAccess(piVar11);
          } while (!bVar1);
          *piVar11 = iVar3 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar3 < 1) {
            operator_delete(puVar2);
          }
        }
        piVar12 = piVar12 + 4;
      }
      iVar3 = *(int *)(((int)piVar12 - (int)piVar5) + (int)piVar8);
      puVar2 = (undefined4 *)(iVar3 + -0xc);
      if (puVar2 != &DAT_00242a08) {
        piVar11 = (int *)(iVar3 + -4);
        DataMemoryBarrier(0x1f);
        do {
          ExclusiveAccess(piVar11);
          iVar3 = *piVar11;
          bVar1 = (bool)hasExclusiveAccess(piVar11);
        } while (!bVar1);
        *piVar11 = iVar3 + -1;
        DataMemoryBarrier(0x1f);
        if (iVar3 < 1) {
          operator_delete(puVar2);
        }
      }
      iVar3 = *(int *)(((int)piVar12 - (int)piVar5) + (int)piVar7);
      puVar2 = (undefined4 *)(iVar3 + -0xc);
      if (puVar2 != &DAT_00242a08) {
        piVar11 = (int *)(iVar3 + -4);
        DataMemoryBarrier(0x1f);
        do {
          ExclusiveAccess(piVar11);
          iVar3 = *piVar11;
          bVar1 = (bool)hasExclusiveAccess(piVar11);
        } while (!bVar1);
        *piVar11 = iVar3 + -1;
        DataMemoryBarrier(0x1f);
        if (iVar3 < 1) {
          operator_delete(puVar2);
        }
      }
      puVar2 = (undefined4 *)(*piVar12 + -0xc);
      if (puVar2 != &DAT_00242a08) {
        piVar11 = (int *)(*piVar12 + -4);
        DataMemoryBarrier(0x1f);
        do {
          ExclusiveAccess(piVar11);
          iVar3 = *piVar11;
          bVar1 = (bool)hasExclusiveAccess(piVar11);
        } while (!bVar1);
        *piVar11 = iVar3 + -1;
        DataMemoryBarrier(0x1f);
        if (iVar3 < 1) {
          operator_delete(puVar2);
        }
      }
      piVar12 = piVar12 + 4;
      if (piVar9 == piVar12) goto LAB_000aecec;
    }
    do {
      iVar3 = *(int *)(((int)piVar12 - (int)piVar5) + (int)piVar8);
      puVar2 = (undefined4 *)(iVar3 + -0xc);
      if (puVar2 != &DAT_00242a08) {
        piVar11 = (int *)(iVar3 + -4);
        DataMemoryBarrier(0x1f);
        do {
          ExclusiveAccess(piVar11);
          iVar3 = *piVar11;
          bVar1 = (bool)hasExclusiveAccess(piVar11);
        } while (!bVar1);
        *piVar11 = iVar3 + -1;
        DataMemoryBarrier(0x1f);
        if (iVar3 < 1) {
          operator_delete(puVar2);
        }
      }
      iVar3 = *(int *)(((int)piVar12 - (int)piVar5) + (int)piVar7);
      puVar2 = (undefined4 *)(iVar3 + -0xc);
      if (puVar2 != &DAT_00242a08) {
        piVar11 = (int *)(iVar3 + -4);
        DataMemoryBarrier(0x1f);
        do {
          ExclusiveAccess(piVar11);
          iVar3 = *piVar11;
          bVar1 = (bool)hasExclusiveAccess(piVar11);
        } while (!bVar1);
        *piVar11 = iVar3 + -1;
        DataMemoryBarrier(0x1f);
        if (iVar3 < 1) {
          operator_delete(puVar2);
        }
      }
      puVar2 = (undefined4 *)(*piVar12 + -0xc);
      if (puVar2 != &DAT_00242a08) {
        piVar11 = (int *)(*piVar12 + -4);
        DataMemoryBarrier(0x1f);
        do {
          ExclusiveAccess(piVar11);
          iVar3 = *piVar11;
          bVar1 = (bool)hasExclusiveAccess(piVar11);
        } while (!bVar1);
        *piVar11 = iVar3 + -1;
        DataMemoryBarrier(0x1f);
        if (iVar3 < 1) {
          operator_delete(puVar2);
        }
      }
      iVar10 = (int)(piVar12 + 4) - (int)piVar5;
      iVar3 = *(int *)(iVar10 + (int)piVar8);
      puVar2 = (undefined4 *)(iVar3 + -0xc);
      if (puVar2 != &DAT_00242a08) {
        piVar11 = (int *)(iVar3 + -4);
        DataMemoryBarrier(0x1f);
        do {
          ExclusiveAccess(piVar11);
          iVar3 = *piVar11;
          bVar1 = (bool)hasExclusiveAccess(piVar11);
        } while (!bVar1);
        *piVar11 = iVar3 + -1;
        DataMemoryBarrier(0x1f);
        if (iVar3 < 1) {
          operator_delete(puVar2);
        }
      }
      iVar3 = *(int *)(iVar10 + (int)piVar7);
      puVar2 = (undefined4 *)(iVar3 + -0xc);
      if (puVar2 != &DAT_00242a08) {
        piVar11 = (int *)(iVar3 + -4);
        DataMemoryBarrier(0x1f);
        do {
          ExclusiveAccess(piVar11);
          iVar3 = *piVar11;
          bVar1 = (bool)hasExclusiveAccess(piVar11);
        } while (!bVar1);
        *piVar11 = iVar3 + -1;
        DataMemoryBarrier(0x1f);
        if (iVar3 < 1) {
          operator_delete(puVar2);
        }
      }
      iVar3 = piVar12[4];
      puVar2 = (undefined4 *)(iVar3 + -0xc);
      if (puVar2 != &DAT_00242a08) {
        piVar11 = (int *)(iVar3 + -4);
        DataMemoryBarrier(0x1f);
        do {
          ExclusiveAccess(piVar11);
          iVar3 = *piVar11;
          bVar1 = (bool)hasExclusiveAccess(piVar11);
        } while (!bVar1);
        *piVar11 = iVar3 + -1;
        DataMemoryBarrier(0x1f);
        if (iVar3 < 1) {
          operator_delete(puVar2);
        }
      }
      iVar10 = (int)piVar12 + (0x20 - (int)piVar5);
      iVar3 = *(int *)(iVar10 + (int)piVar8);
      puVar2 = (undefined4 *)(iVar3 + -0xc);
      if (puVar2 != &DAT_00242a08) {
        piVar11 = (int *)(iVar3 + -4);
        DataMemoryBarrier(0x1f);
        do {
          ExclusiveAccess(piVar11);
          iVar3 = *piVar11;
          bVar1 = (bool)hasExclusiveAccess(piVar11);
        } while (!bVar1);
        *piVar11 = iVar3 + -1;
        DataMemoryBarrier(0x1f);
        if (iVar3 < 1) {
          operator_delete(puVar2);
        }
      }
      iVar3 = *(int *)(iVar10 + (int)piVar7);
      puVar2 = (undefined4 *)(iVar3 + -0xc);
      if (puVar2 != &DAT_00242a08) {
        piVar11 = (int *)(iVar3 + -4);
        DataMemoryBarrier(0x1f);
        do {
          ExclusiveAccess(piVar11);
          iVar3 = *piVar11;
          bVar1 = (bool)hasExclusiveAccess(piVar11);
        } while (!bVar1);
        *piVar11 = iVar3 + -1;
        DataMemoryBarrier(0x1f);
        if (iVar3 < 1) {
          operator_delete(puVar2);
        }
      }
      puVar2 = (undefined4 *)(piVar12[8] + -0xc);
      if (puVar2 != &DAT_00242a08) {
        piVar11 = (int *)(piVar12[8] + -4);
        DataMemoryBarrier(0x1f);
        do {
          ExclusiveAccess(piVar11);
          iVar3 = *piVar11;
          bVar1 = (bool)hasExclusiveAccess(piVar11);
        } while (!bVar1);
        *piVar11 = iVar3 + -1;
        DataMemoryBarrier(0x1f);
        if (iVar3 < 1) {
          operator_delete(puVar2);
        }
      }
      iVar10 = (int)piVar12 + (0x30 - (int)piVar5);
      iVar3 = *(int *)(iVar10 + (int)piVar8);
      puVar2 = (undefined4 *)(iVar3 + -0xc);
      if (puVar2 != &DAT_00242a08) {
        piVar11 = (int *)(iVar3 + -4);
        DataMemoryBarrier(0x1f);
        do {
          ExclusiveAccess(piVar11);
          iVar3 = *piVar11;
          bVar1 = (bool)hasExclusiveAccess(piVar11);
        } while (!bVar1);
        *piVar11 = iVar3 + -1;
        DataMemoryBarrier(0x1f);
        if (iVar3 < 1) {
          operator_delete(puVar2);
        }
      }
      iVar3 = *(int *)(iVar10 + (int)piVar7);
      puVar2 = (undefined4 *)(iVar3 + -0xc);
      if (puVar2 != &DAT_00242a08) {
        piVar11 = (int *)(iVar3 + -4);
        DataMemoryBarrier(0x1f);
        do {
          ExclusiveAccess(piVar11);
          iVar3 = *piVar11;
          bVar1 = (bool)hasExclusiveAccess(piVar11);
        } while (!bVar1);
        *piVar11 = iVar3 + -1;
        DataMemoryBarrier(0x1f);
        if (iVar3 < 1) {
          operator_delete(puVar2);
        }
      }
      puVar2 = (undefined4 *)(piVar12[0xc] + -0xc);
      if (puVar2 != &DAT_00242a08) {
        piVar11 = (int *)(piVar12[0xc] + -4);
        DataMemoryBarrier(0x1f);
        do {
          ExclusiveAccess(piVar11);
          iVar3 = *piVar11;
          bVar1 = (bool)hasExclusiveAccess(piVar11);
        } while (!bVar1);
        *piVar11 = iVar3 + -1;
        DataMemoryBarrier(0x1f);
        if (iVar3 < 1) {
          operator_delete(puVar2);
        }
      }
      piVar12 = piVar12 + 0x10;
    } while (piVar9 != piVar12);
  }
LAB_000aecec:
  piVar5 = *(int **)(this + 4);
LAB_000aecf0:
  if (piVar5 != (int *)0x0) {
    operator_delete(piVar5);
  }
  puVar2 = (undefined4 *)(*(int *)this + -0xc);
  if (puVar2 != &DAT_00242a08) {
    piVar5 = (int *)(*(int *)this + -4);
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
  return this;
}



/* 0x0009f14c store::StoreBase::~StoreBase */

/* store::StoreBase::~StoreBase() */

StoreBase * __thiscall store::StoreBase::~StoreBase(StoreBase *this)

{
  StoreBase *pSVar1;
  bool bVar2;
  StoreBase *pSVar3;
  undefined4 *puVar4;
  int iVar5;
  StoreData *this_00;
  StoreBase *pSVar6;
  int *piVar7;
  
  this_00 = *(StoreData **)(this + 4);
  *(undefined ***)this = &PTR__StoreBase_1_002354e8;
  if (this_00 != (StoreData *)0x0) {
    StoreItem::~StoreItem((StoreItem *)(this_00 + 0x1c));
    StoreData::~StoreData(this_00);
    operator_delete(this_00);
  }
  *(undefined ***)(this + 0xc) = &PTR__MsgListener_1_002352f0;
  MsgListener::StopAllListening((MsgListener *)(this + 0xc));
  pSVar1 = this + 0x10;
  MsgListener::_ListenerTotalCount = MsgListener::_ListenerTotalCount + -1;
  pSVar3 = *(StoreBase **)pSVar1;
  if (*(StoreBase **)pSVar1 != pSVar1) {
    while( true ) {
      pSVar6 = *(StoreBase **)pSVar3;
      operator_delete(pSVar3);
      if (pSVar6 == pSVar1) break;
      pSVar3 = pSVar6;
    }
  }
  puVar4 = (undefined4 *)(*(int *)(this + 8) + -0xc);
  if (puVar4 != &DAT_00242a08) {
    piVar7 = (int *)(*(int *)(this + 8) + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar7);
      iVar5 = *piVar7;
      bVar2 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar2);
    *piVar7 = iVar5 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar5 < 1) {
      operator_delete(puVar4);
    }
  }
  return this;
}



/* 0x0009f238 store::StoreBase::~StoreBase */

/* store::StoreBase::~StoreBase() */

StoreBase * __thiscall store::StoreBase::~StoreBase(StoreBase *this)

{
  ~StoreBase(this);
  operator_delete(this);
  return this;
}



/* 0x0009f24c store::StoreBase::CreateInventory */

/* store::StoreBase::CreateInventory() */

void __thiscall store::StoreBase::CreateInventory(StoreBase *this)

{
  StoreInventory *this_00;
  StoreData *this_01;
  
  this_01 = *(StoreData **)(this + 4);
  if (this_01 != (StoreData *)0x0) {
    StoreItem::~StoreItem((StoreItem *)(this_01 + 0x1c));
    StoreData::~StoreData(this_01);
    operator_delete(this_01);
  }
  this_00 = operator_new(0x5c);
  StoreInventory::StoreInventory(this_00);
  *(StoreInventory **)(this + 4) = this_00;
  this[0x1c] = (StoreBase)0x1;
  return;
}



/* 0x0009f290 store::StoreBase::CreateInventory */

/* store::StoreBase::CreateInventory(std::string const&) */

void __thiscall store::StoreBase::CreateInventory(StoreBase *this,string *param_1)

{
  StoreInventory *this_00;
  StoreData *this_01;
  
  this_01 = *(StoreData **)(this + 4);
  if (this_01 != (StoreData *)0x0) {
    StoreItem::~StoreItem((StoreItem *)(this_01 + 0x1c));
    StoreData::~StoreData(this_01);
    operator_delete(this_01);
  }
  this_00 = operator_new(0x5c);
  StoreInventory::StoreInventory(this_00,param_1);
  *(StoreInventory **)(this + 4) = this_00;
  this[0x1d] = (StoreBase)0x1;
  return;
}



/* 0x0009f2d8 std::vector<std::string,std::allocator<std::string>>::_M_insert_aux */

/* std::vector<std::string, std::allocator<std::string >
   >::_M_insert_aux(__gnu_cxx::__normal_iterator<std::string*, std::vector<std::string,
   std::allocator<std::string > > >, std::string const&) */

void __thiscall
std::vector<std::string,std::allocator<std::string>>::_M_insert_aux
          (vector<std::string,std::allocator<std::string>> *this,int *param_2,undefined4 param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  void *pvVar4;
  uint uVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  void *pvVar12;
  undefined4 *puVar13;
  int *piVar14;
  int local_2c [2];
  
  iVar2 = *(int *)(this + 4);
  if (iVar2 != *(int *)(this + 8)) {
    iVar3 = 0;
    if (iVar2 != 0) {
      FUN_001ebff0(iVar2,iVar2 + -4);
      iVar3 = *(int *)(this + 4);
    }
    *(int *)(this + 4) = iVar3 + 4;
    FUN_001ebff0(local_2c,param_3);
    iVar3 = *(int *)(this + 4);
    iVar2 = iVar3 + -8;
    iVar8 = iVar2 - (int)param_2 >> 2;
    if (0 < iVar8) {
      uVar7 = iVar8 - 1U & 7;
      iVar11 = iVar2;
      iVar9 = iVar8;
      if (uVar7 != 0) {
        iVar11 = iVar3 + -0xc;
        FUN_001ec044(iVar2,iVar11);
        iVar9 = iVar8 + -1;
        if (uVar7 != 1) {
          iVar2 = iVar11;
          if (uVar7 != 2) {
            if (uVar7 != 3) {
              if (uVar7 != 4) {
                if (uVar7 != 5) {
                  if (uVar7 != 6) {
                    iVar2 = iVar3 + -0x10;
                    FUN_001ec044(iVar11,iVar2);
                    iVar9 = iVar8 + -2;
                  }
                  iVar11 = iVar2 + -4;
                  FUN_001ec044(iVar2,iVar11);
                  iVar9 = iVar9 + -1;
                }
                iVar2 = iVar11 + -4;
                FUN_001ec044(iVar11,iVar2);
                iVar9 = iVar9 + -1;
              }
              iVar11 = iVar2 + -4;
              FUN_001ec044(iVar2,iVar11);
              iVar9 = iVar9 + -1;
            }
            iVar2 = iVar11 + -4;
            FUN_001ec044(iVar11,iVar2);
            iVar9 = iVar9 + -1;
          }
          iVar11 = iVar2 + -4;
          FUN_001ec044(iVar2,iVar11);
          iVar9 = iVar9 + -1;
        }
      }
      while( true ) {
        FUN_001ec044(iVar11,iVar11 + -4);
        if (iVar9 == 1) break;
        FUN_001ec044(iVar11 + -4,iVar11 + -8);
        FUN_001ec044(iVar11 + -8,iVar11 + -0xc);
        FUN_001ec044(iVar11 + -0xc,iVar11 + -0x10);
        FUN_001ec044(iVar11 + -0x10,iVar11 + -0x14);
        FUN_001ec044(iVar11 + -0x14,iVar11 + -0x18);
        FUN_001ec044(iVar11 + -0x18,iVar11 + -0x1c);
        FUN_001ec044(iVar11 + -0x1c,iVar11 + -0x20);
        iVar9 = iVar9 + -8;
        iVar11 = iVar11 + -0x20;
      }
    }
    FUN_001ec044(param_2,local_2c);
    if ((undefined4 *)(local_2c[0] + -0xc) == &DAT_00242a08) {
      return;
    }
    piVar14 = (int *)(local_2c[0] + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar14);
      iVar2 = *piVar14;
      bVar1 = (bool)hasExclusiveAccess(piVar14);
    } while (!bVar1);
    *piVar14 = iVar2 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar2 < 1) {
      operator_delete((undefined4 *)(local_2c[0] + -0xc));
      return;
    }
    return;
  }
  iVar3 = *(int *)this;
  uVar7 = iVar2 - iVar3 >> 2;
  if (uVar7 == 0) {
    uVar5 = 1;
    iVar2 = (int)param_2 - iVar3 >> 2;
LAB_000af432:
    uVar7 = uVar5 << 2;
LAB_000af436:
    pvVar4 = operator_new(uVar7);
  }
  else {
    uVar5 = uVar7 * 2;
    iVar2 = (int)param_2 - iVar3 >> 2;
    if ((uVar5 < uVar7) || (0x3fffffff < uVar5)) {
      uVar7 = 0xfffffffc;
      uVar5 = 0x3fffffff;
      goto LAB_000af436;
    }
    pvVar4 = (void *)0x0;
    if (uVar5 != 0) goto LAB_000af432;
  }
  pvVar12 = (void *)((int)pvVar4 + iVar2 * 4);
  if (pvVar12 != (void *)0x0) {
    FUN_001ebff0(pvVar12,param_3);
  }
  piVar14 = *(int **)this;
  pvVar12 = pvVar4;
  if (param_2 != piVar14) {
    uVar7 = ((int)param_2 + (-4 - (int)piVar14) & 0x1fU) >> 2;
    if (pvVar4 != (void *)0x0) {
      FUN_001ebff0(pvVar4,piVar14);
    }
    piVar10 = piVar14 + 1;
    pvVar12 = (void *)((int)pvVar4 + 4);
    if (param_2 != piVar10) {
      if (uVar7 != 0) {
        if (uVar7 != 1) {
          if (uVar7 != 2) {
            if (uVar7 != 3) {
              if (uVar7 != 4) {
                if (uVar7 != 5) {
                  if (uVar7 != 6) {
                    if (pvVar12 != (void *)0x0) {
                      FUN_001ebff0(pvVar12,piVar10);
                    }
                    piVar10 = piVar14 + 2;
                    pvVar12 = (void *)((int)pvVar4 + 8);
                  }
                  if (pvVar12 != (void *)0x0) {
                    FUN_001ebff0(pvVar12,piVar10);
                  }
                  piVar10 = piVar10 + 1;
                  pvVar12 = (void *)((int)pvVar12 + 4);
                }
                if (pvVar12 != (void *)0x0) {
                  FUN_001ebff0(pvVar12,piVar10);
                }
                piVar10 = piVar10 + 1;
                pvVar12 = (void *)((int)pvVar12 + 4);
              }
              if (pvVar12 != (void *)0x0) {
                FUN_001ebff0(pvVar12,piVar10);
              }
              piVar10 = piVar10 + 1;
              pvVar12 = (void *)((int)pvVar12 + 4);
            }
            if (pvVar12 != (void *)0x0) {
              FUN_001ebff0(pvVar12,piVar10);
            }
            piVar10 = piVar10 + 1;
            pvVar12 = (void *)((int)pvVar12 + 4);
          }
          if (pvVar12 != (void *)0x0) {
            FUN_001ebff0(pvVar12,piVar10);
          }
          piVar10 = piVar10 + 1;
          pvVar12 = (void *)((int)pvVar12 + 4);
        }
        if (pvVar12 != (void *)0x0) {
          FUN_001ebff0(pvVar12,piVar10);
        }
        piVar10 = piVar10 + 1;
        pvVar12 = (void *)((int)pvVar12 + 4);
        if (param_2 == piVar10) goto LAB_000af51e;
      }
      do {
        if (pvVar12 != (void *)0x0) {
          FUN_001ebff0(pvVar12,piVar10);
        }
        if ((int)pvVar12 + 4 != 0) {
          FUN_001ebff0((int)pvVar12 + 4,piVar10 + 1);
        }
        if ((int)pvVar12 + 8 != 0) {
          FUN_001ebff0((int)pvVar12 + 8,piVar10 + 2);
        }
        if ((int)pvVar12 + 0xc != 0) {
          FUN_001ebff0((int)pvVar12 + 0xc,piVar10 + 3);
        }
        if ((int)pvVar12 + 0x10 != 0) {
          FUN_001ebff0((int)pvVar12 + 0x10,piVar10 + 4);
        }
        if ((int)pvVar12 + 0x14 != 0) {
          FUN_001ebff0((int)pvVar12 + 0x14,piVar10 + 5);
        }
        if ((int)pvVar12 + 0x18 != 0) {
          FUN_001ebff0((int)pvVar12 + 0x18,piVar10 + 6);
        }
        if ((int)pvVar12 + 0x1c != 0) {
          FUN_001ebff0((int)pvVar12 + 0x1c,piVar10 + 7);
        }
        piVar10 = piVar10 + 8;
        pvVar12 = (void *)((int)pvVar12 + 0x20);
      } while (param_2 != piVar10);
    }
  }
LAB_000af51e:
  piVar14 = *(int **)(this + 4);
  iVar2 = (int)pvVar12 + 4;
  if (param_2 == piVar14) goto LAB_000af5e8;
  uVar7 = ((int)piVar14 + (-4 - (int)param_2) & 0x1fU) >> 2;
  if (iVar2 != 0) {
    FUN_001ebff0(iVar2,param_2);
  }
  piVar10 = param_2 + 1;
  iVar2 = (int)pvVar12 + 8;
  if (piVar14 != piVar10) {
    if (uVar7 != 0) {
      if (uVar7 != 1) {
        if (uVar7 != 2) {
          if (uVar7 != 3) {
            if (uVar7 != 4) {
              if (uVar7 != 5) {
                if (uVar7 != 6) {
                  if (iVar2 != 0) {
                    FUN_001ebff0(iVar2,piVar10);
                  }
                  iVar2 = (int)pvVar12 + 0xc;
                  piVar10 = param_2 + 2;
                }
                if (iVar2 != 0) {
                  FUN_001ebff0(iVar2,piVar10);
                }
                iVar2 = iVar2 + 4;
                piVar10 = piVar10 + 1;
              }
              if (iVar2 != 0) {
                FUN_001ebff0(iVar2,piVar10);
              }
              iVar2 = iVar2 + 4;
              piVar10 = piVar10 + 1;
            }
            if (iVar2 != 0) {
              FUN_001ebff0(iVar2,piVar10);
            }
            iVar2 = iVar2 + 4;
            piVar10 = piVar10 + 1;
          }
          if (iVar2 != 0) {
            FUN_001ebff0(iVar2,piVar10);
          }
          iVar2 = iVar2 + 4;
          piVar10 = piVar10 + 1;
        }
        if (iVar2 != 0) {
          FUN_001ebff0(iVar2,piVar10);
        }
        iVar2 = iVar2 + 4;
        piVar10 = piVar10 + 1;
      }
      if (iVar2 != 0) {
        FUN_001ebff0(iVar2,piVar10);
      }
      piVar10 = piVar10 + 1;
      iVar2 = iVar2 + 4;
      if (piVar14 == piVar10) goto LAB_000af5e6;
    }
    do {
      if (iVar2 != 0) {
        FUN_001ebff0(iVar2,piVar10);
      }
      if (iVar2 + 4 != 0) {
        FUN_001ebff0(iVar2 + 4,piVar10 + 1);
      }
      if (iVar2 + 8 != 0) {
        FUN_001ebff0(iVar2 + 8,piVar10 + 2);
      }
      if (iVar2 + 0xc != 0) {
        FUN_001ebff0(iVar2 + 0xc,piVar10 + 3);
      }
      if (iVar2 + 0x10 != 0) {
        FUN_001ebff0(iVar2 + 0x10,piVar10 + 4);
      }
      if (iVar2 + 0x14 != 0) {
        FUN_001ebff0(iVar2 + 0x14,piVar10 + 5);
      }
      if (iVar2 + 0x18 != 0) {
        FUN_001ebff0(iVar2 + 0x18,piVar10 + 6);
      }
      if (iVar2 + 0x1c != 0) {
        FUN_001ebff0(iVar2 + 0x1c,piVar10 + 7);
      }
      piVar10 = piVar10 + 8;
      iVar2 = iVar2 + 0x20;
    } while (piVar14 != piVar10);
  }
LAB_000af5e6:
  param_2 = *(int **)(this + 4);
LAB_000af5e8:
  piVar14 = *(int **)this;
  if (piVar14 != param_2) {
    piVar10 = piVar14 + 1;
    puVar13 = (undefined4 *)(*piVar14 + -0xc);
    uVar7 = ((int)param_2 + (-4 - (int)piVar14) & 0x1fU) >> 2;
    if (puVar13 != &DAT_00242a08) {
      piVar6 = (int *)(*piVar14 + -4);
      DataMemoryBarrier(0x1f);
      do {
        ExclusiveAccess(piVar6);
        iVar3 = *piVar6;
        bVar1 = (bool)hasExclusiveAccess(piVar6);
      } while (!bVar1);
      *piVar6 = iVar3 + -1;
      DataMemoryBarrier(0x1f);
      if (iVar3 < 1) {
        operator_delete(puVar13);
      }
    }
    if (param_2 != piVar10) {
      piVar6 = piVar10;
      if (uVar7 == 0) goto LAB_000af6aa;
      if (uVar7 != 1) {
        if (uVar7 != 2) {
          if (uVar7 != 3) {
            if (uVar7 != 4) {
              if (uVar7 != 5) {
                if (uVar7 != 6) {
                  piVar6 = piVar14 + 2;
                  puVar13 = (undefined4 *)(*piVar10 + -0xc);
                  if (puVar13 != &DAT_00242a08) {
                    piVar14 = (int *)(*piVar10 + -4);
                    DataMemoryBarrier(0x1f);
                    do {
                      ExclusiveAccess(piVar14);
                      iVar3 = *piVar14;
                      bVar1 = (bool)hasExclusiveAccess(piVar14);
                    } while (!bVar1);
                    *piVar14 = iVar3 + -1;
                    DataMemoryBarrier(0x1f);
                    if (iVar3 < 1) {
                      operator_delete(puVar13);
                    }
                  }
                }
                piVar10 = piVar6 + 1;
                puVar13 = (undefined4 *)(*piVar6 + -0xc);
                if (puVar13 != &DAT_00242a08) {
                  piVar14 = (int *)(*piVar6 + -4);
                  DataMemoryBarrier(0x1f);
                  do {
                    ExclusiveAccess(piVar14);
                    iVar3 = *piVar14;
                    bVar1 = (bool)hasExclusiveAccess(piVar14);
                  } while (!bVar1);
                  *piVar14 = iVar3 + -1;
                  DataMemoryBarrier(0x1f);
                  if (iVar3 < 1) {
                    operator_delete(puVar13);
                  }
                }
              }
              piVar6 = piVar10 + 1;
              puVar13 = (undefined4 *)(*piVar10 + -0xc);
              if (puVar13 != &DAT_00242a08) {
                piVar14 = (int *)(*piVar10 + -4);
                DataMemoryBarrier(0x1f);
                do {
                  ExclusiveAccess(piVar14);
                  iVar3 = *piVar14;
                  bVar1 = (bool)hasExclusiveAccess(piVar14);
                } while (!bVar1);
                *piVar14 = iVar3 + -1;
                DataMemoryBarrier(0x1f);
                if (iVar3 < 1) {
                  operator_delete(puVar13);
                }
              }
            }
            piVar10 = piVar6 + 1;
            puVar13 = (undefined4 *)(*piVar6 + -0xc);
            if (puVar13 != &DAT_00242a08) {
              piVar14 = (int *)(*piVar6 + -4);
              DataMemoryBarrier(0x1f);
              do {
                ExclusiveAccess(piVar14);
                iVar3 = *piVar14;
                bVar1 = (bool)hasExclusiveAccess(piVar14);
              } while (!bVar1);
              *piVar14 = iVar3 + -1;
              DataMemoryBarrier(0x1f);
              if (iVar3 < 1) {
                operator_delete(puVar13);
              }
            }
          }
          piVar6 = piVar10 + 1;
          puVar13 = (undefined4 *)(*piVar10 + -0xc);
          if (puVar13 != &DAT_00242a08) {
            piVar14 = (int *)(*piVar10 + -4);
            DataMemoryBarrier(0x1f);
            do {
              ExclusiveAccess(piVar14);
              iVar3 = *piVar14;
              bVar1 = (bool)hasExclusiveAccess(piVar14);
            } while (!bVar1);
            *piVar14 = iVar3 + -1;
            DataMemoryBarrier(0x1f);
            if (iVar3 < 1) {
              operator_delete(puVar13);
            }
          }
        }
        piVar10 = piVar6 + 1;
        puVar13 = (undefined4 *)(*piVar6 + -0xc);
        if (puVar13 != &DAT_00242a08) {
          piVar14 = (int *)(*piVar6 + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar14);
            iVar3 = *piVar14;
            bVar1 = (bool)hasExclusiveAccess(piVar14);
          } while (!bVar1);
          *piVar14 = iVar3 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar3 < 1) {
            operator_delete(puVar13);
          }
        }
      }
      piVar6 = piVar10 + 1;
      puVar13 = (undefined4 *)(*piVar10 + -0xc);
      if (puVar13 != &DAT_00242a08) {
        piVar14 = (int *)(*piVar10 + -4);
        DataMemoryBarrier(0x1f);
        do {
          ExclusiveAccess(piVar14);
          iVar3 = *piVar14;
          bVar1 = (bool)hasExclusiveAccess(piVar14);
        } while (!bVar1);
        *piVar14 = iVar3 + -1;
        goto LAB_000afd1e;
      }
      while (param_2 != piVar6) {
LAB_000af6aa:
        puVar13 = (undefined4 *)(*piVar6 + -0xc);
        if (puVar13 != &DAT_00242a08) {
          piVar14 = (int *)(*piVar6 + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar14);
            iVar3 = *piVar14;
            bVar1 = (bool)hasExclusiveAccess(piVar14);
          } while (!bVar1);
          *piVar14 = iVar3 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar3 < 1) {
            operator_delete(puVar13);
          }
        }
        puVar13 = (undefined4 *)(piVar6[1] + -0xc);
        if (puVar13 != &DAT_00242a08) {
          piVar14 = (int *)(piVar6[1] + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar14);
            iVar3 = *piVar14;
            bVar1 = (bool)hasExclusiveAccess(piVar14);
          } while (!bVar1);
          *piVar14 = iVar3 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar3 < 1) {
            operator_delete(puVar13);
          }
        }
        puVar13 = (undefined4 *)(piVar6[2] + -0xc);
        if (puVar13 != &DAT_00242a08) {
          piVar14 = (int *)(piVar6[2] + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar14);
            iVar3 = *piVar14;
            bVar1 = (bool)hasExclusiveAccess(piVar14);
          } while (!bVar1);
          *piVar14 = iVar3 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar3 < 1) {
            operator_delete(puVar13);
          }
        }
        puVar13 = (undefined4 *)(piVar6[3] + -0xc);
        if (puVar13 != &DAT_00242a08) {
          piVar14 = (int *)(piVar6[3] + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar14);
            iVar3 = *piVar14;
            bVar1 = (bool)hasExclusiveAccess(piVar14);
          } while (!bVar1);
          *piVar14 = iVar3 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar3 < 1) {
            operator_delete(puVar13);
          }
        }
        puVar13 = (undefined4 *)(piVar6[4] + -0xc);
        if (puVar13 != &DAT_00242a08) {
          piVar14 = (int *)(piVar6[4] + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar14);
            iVar3 = *piVar14;
            bVar1 = (bool)hasExclusiveAccess(piVar14);
          } while (!bVar1);
          *piVar14 = iVar3 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar3 < 1) {
            operator_delete(puVar13);
          }
        }
        puVar13 = (undefined4 *)(piVar6[5] + -0xc);
        if (puVar13 != &DAT_00242a08) {
          piVar14 = (int *)(piVar6[5] + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar14);
            iVar3 = *piVar14;
            bVar1 = (bool)hasExclusiveAccess(piVar14);
          } while (!bVar1);
          *piVar14 = iVar3 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar3 < 1) {
            operator_delete(puVar13);
          }
        }
        puVar13 = (undefined4 *)(piVar6[6] + -0xc);
        if (puVar13 != &DAT_00242a08) {
          piVar14 = (int *)(piVar6[6] + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar14);
            iVar3 = *piVar14;
            bVar1 = (bool)hasExclusiveAccess(piVar14);
          } while (!bVar1);
          *piVar14 = iVar3 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar3 < 1) {
            operator_delete(puVar13);
          }
        }
        piVar14 = piVar6 + 7;
        piVar6 = piVar6 + 8;
        puVar13 = (undefined4 *)(*piVar14 + -0xc);
        if (puVar13 != &DAT_00242a08) {
          piVar14 = (int *)(*piVar14 + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar14);
            iVar3 = *piVar14;
            bVar1 = (bool)hasExclusiveAccess(piVar14);
          } while (!bVar1);
          *piVar14 = iVar3 + -1;
LAB_000afd1e:
          DataMemoryBarrier(0x1f);
          if (iVar3 < 1) {
            operator_delete(puVar13);
          }
        }
      }
    }
    param_2 = *(int **)this;
  }
  if (param_2 != (int *)0x0) {
    operator_delete(param_2);
  }
  *(void **)this = pvVar4;
  *(void **)(this + 8) = (void *)((int)pvVar4 + uVar5 * 4);
  *(int *)(this + 4) = iVar2;
  return;
}



/* 0x0009fef4 std::vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>::_M_insert_aux */

/* std::vector<MsgBase* (*)(std::string const&), std::allocator<MsgBase* (*)(std::string const&)>
   >::_M_insert_aux(__gnu_cxx::__normal_iterator<MsgBase* (**)(std::string const&),
   std::vector<MsgBase* (*)(std::string const&), std::allocator<MsgBase* (*)(std::string const&)> >
   >, MsgBase* (* const&)(std::string const&)) */

void __thiscall
std::vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>::
_M_insert_aux(vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>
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
      if (uVar5 == 0) goto LAB_000aff5a;
    }
  }
  __dest = operator_new(uVar6);
LAB_000aff5a:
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



/* 0x0009ffc8 initID<store::msg::MsgRestoreCurrency> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<store::msg::MsgRestoreCurrency>() */

int initID<store::msg::MsgRestoreCurrency>(void)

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
  uVar8 = 0x35;
  local_25c = 1;
  do {
    if (uVar8 - 0x30 < 10) {
      pbVar10 = (byte *)("N5store3msg18MsgRestoreCurrencyE" + local_25c);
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
      pcVar18 = "N5store3msg18MsgRestoreCurrencyE" + local_25c + iVar11;
      puVar4 = (undefined4 *)(iVar14 + 1);
      bVar1 = "N5store3msg18MsgRestoreCurrencyE"[iVar11];
      uVar8 = (uint)bVar1;
      uVar16 = (uint)(pcVar18 + ~(uint)("N5store3msg18MsgRestoreCurrencyE" + iVar11)) & 3;
      pcVar12 = "N5store3msg18MsgRestoreCurrencyE" + iVar11 + 1;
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
        if (uVar16 == 0) goto LAB_000b01c4;
        if (uVar16 != 1) {
          pcVar13 = pcVar12;
          if (uVar16 != 2) {
            pcVar13 = "N5store3msg18MsgRestoreCurrencyE" + iVar11 + 2;
            cVar15 = "N5store3msg18MsgRestoreCurrencyE"[iVar11 + 1];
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
LAB_000b01c4:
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
    uVar8 = (uint)(byte)"N5store3msg18MsgRestoreCurrencyE"[local_25c];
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



/* 0x000a0518 initID<store::msg::MsgPurchaseValidationStatus> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<store::msg::MsgPurchaseValidationStatus>() */

int initID<store::msg::MsgPurchaseValidationStatus>(void)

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
  uVar8 = 0x35;
  local_25c = 1;
  do {
    if (uVar8 - 0x30 < 10) {
      pbVar10 = (byte *)("N5store3msg27MsgPurchaseValidationStatusE" + local_25c);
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
      pcVar18 = "N5store3msg27MsgPurchaseValidationStatusE" + local_25c + iVar11;
      puVar4 = (undefined4 *)(iVar14 + 1);
      bVar1 = "N5store3msg27MsgPurchaseValidationStatusE"[iVar11];
      uVar8 = (uint)bVar1;
      uVar16 = (uint)(pcVar18 + ~(uint)("N5store3msg27MsgPurchaseValidationStatusE" + iVar11)) & 3;
      pcVar12 = "N5store3msg27MsgPurchaseValidationStatusE" + iVar11 + 1;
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
        if (uVar16 == 0) goto LAB_000b0714;
        if (uVar16 != 1) {
          pcVar13 = pcVar12;
          if (uVar16 != 2) {
            pcVar13 = "N5store3msg27MsgPurchaseValidationStatusE" + iVar11 + 2;
            cVar15 = "N5store3msg27MsgPurchaseValidationStatusE"[iVar11 + 1];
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
LAB_000b0714:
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
    uVar8 = (uint)(byte)"N5store3msg27MsgPurchaseValidationStatusE"[local_25c];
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



/* 0x000a0a68 initID<store::msg::MsgRestoreItem> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<store::msg::MsgRestoreItem>() */

int initID<store::msg::MsgRestoreItem>(void)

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
  uVar8 = 0x35;
  local_25c = 1;
  do {
    if (uVar8 - 0x30 < 10) {
      pbVar10 = (byte *)("N5store3msg14MsgRestoreItemE" + local_25c);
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
      pcVar18 = "N5store3msg14MsgRestoreItemE" + local_25c + iVar11;
      puVar4 = (undefined4 *)(iVar14 + 1);
      bVar1 = "N5store3msg14MsgRestoreItemE"[iVar11];
      uVar8 = (uint)bVar1;
      uVar16 = (uint)(pcVar18 + ~(uint)("N5store3msg14MsgRestoreItemE" + iVar11)) & 3;
      pcVar12 = "N5store3msg14MsgRestoreItemE" + iVar11 + 1;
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
        if (uVar16 == 0) goto LAB_000b0c64;
        if (uVar16 != 1) {
          pcVar13 = pcVar12;
          if (uVar16 != 2) {
            pcVar13 = "N5store3msg14MsgRestoreItemE" + iVar11 + 2;
            cVar15 = "N5store3msg14MsgRestoreItemE"[iVar11 + 1];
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
LAB_000b0c64:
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
    uVar8 = (uint)(byte)"N5store3msg14MsgRestoreItemE"[local_25c];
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



/* 0x000a0fb8 initID<store::msg::MsgPurchaseCancelled> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<store::msg::MsgPurchaseCancelled>() */

int initID<store::msg::MsgPurchaseCancelled>(void)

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
  uVar8 = 0x35;
  local_25c = 1;
  do {
    if (uVar8 - 0x30 < 10) {
      pbVar10 = (byte *)("N5store3msg20MsgPurchaseCancelledE" + local_25c);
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
      pcVar18 = "N5store3msg20MsgPurchaseCancelledE" + local_25c + iVar11;
      puVar4 = (undefined4 *)(iVar14 + 1);
      bVar1 = "N5store3msg20MsgPurchaseCancelledE"[iVar11];
      uVar8 = (uint)bVar1;
      uVar16 = (uint)(pcVar18 + ~(uint)("N5store3msg20MsgPurchaseCancelledE" + iVar11)) & 3;
      pcVar12 = "N5store3msg20MsgPurchaseCancelledE" + iVar11 + 1;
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
        if (uVar16 == 0) goto LAB_000b11b4;
        if (uVar16 != 1) {
          pcVar13 = pcVar12;
          if (uVar16 != 2) {
            pcVar13 = "N5store3msg20MsgPurchaseCancelledE" + iVar11 + 2;
            cVar15 = "N5store3msg20MsgPurchaseCancelledE"[iVar11 + 1];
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
LAB_000b11b4:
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
    uVar8 = (uint)(byte)"N5store3msg20MsgPurchaseCancelledE"[local_25c];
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



/* 0x000a1508 initID<store::msg::MsgPurchaseComplete> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<store::msg::MsgPurchaseComplete>() */

int initID<store::msg::MsgPurchaseComplete>(void)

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
  uVar8 = 0x35;
  local_25c = 1;
  do {
    if (uVar8 - 0x30 < 10) {
      pbVar10 = (byte *)("N5store3msg19MsgPurchaseCompleteE" + local_25c);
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
      pcVar18 = "N5store3msg19MsgPurchaseCompleteE" + local_25c + iVar11;
      puVar4 = (undefined4 *)(iVar14 + 1);
      bVar1 = "N5store3msg19MsgPurchaseCompleteE"[iVar11];
      uVar8 = (uint)bVar1;
      uVar16 = (uint)(pcVar18 + ~(uint)("N5store3msg19MsgPurchaseCompleteE" + iVar11)) & 3;
      pcVar12 = "N5store3msg19MsgPurchaseCompleteE" + iVar11 + 1;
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
        if (uVar16 == 0) goto LAB_000b1704;
        if (uVar16 != 1) {
          pcVar13 = pcVar12;
          if (uVar16 != 2) {
            pcVar13 = "N5store3msg19MsgPurchaseCompleteE" + iVar11 + 2;
            cVar15 = "N5store3msg19MsgPurchaseCompleteE"[iVar11 + 1];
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
LAB_000b1704:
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
    uVar8 = (uint)(byte)"N5store3msg19MsgPurchaseCompleteE"[local_25c];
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



/* 0x000a1a58 initID<store::msg::MsgAttemptingPurchase> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<store::msg::MsgAttemptingPurchase>() */

int initID<store::msg::MsgAttemptingPurchase>(void)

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
  uVar8 = 0x35;
  local_25c = 1;
  do {
    if (uVar8 - 0x30 < 10) {
      pbVar10 = (byte *)("N5store3msg21MsgAttemptingPurchaseE" + local_25c);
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
      pcVar18 = "N5store3msg21MsgAttemptingPurchaseE" + local_25c + iVar11;
      puVar4 = (undefined4 *)(iVar14 + 1);
      bVar1 = "N5store3msg21MsgAttemptingPurchaseE"[iVar11];
      uVar8 = (uint)bVar1;
      uVar16 = (uint)(pcVar18 + ~(uint)("N5store3msg21MsgAttemptingPurchaseE" + iVar11)) & 3;
      pcVar12 = "N5store3msg21MsgAttemptingPurchaseE" + iVar11 + 1;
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
        if (uVar16 == 0) goto LAB_000b1c54;
        if (uVar16 != 1) {
          pcVar13 = pcVar12;
          if (uVar16 != 2) {
            pcVar13 = "N5store3msg21MsgAttemptingPurchaseE" + iVar11 + 2;
            cVar15 = "N5store3msg21MsgAttemptingPurchaseE"[iVar11 + 1];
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
LAB_000b1c54:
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
    uVar8 = (uint)(byte)"N5store3msg21MsgAttemptingPurchaseE"[local_25c];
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



/* 0x000a1fa8 initID<store::msg::MsgPurchaseDetails> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<store::msg::MsgPurchaseDetails>() */

int initID<store::msg::MsgPurchaseDetails>(void)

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
  uVar8 = 0x35;
  local_25c = 1;
  do {
    if (uVar8 - 0x30 < 10) {
      pbVar10 = (byte *)("N5store3msg18MsgPurchaseDetailsE" + local_25c);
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
      pcVar18 = "N5store3msg18MsgPurchaseDetailsE" + local_25c + iVar11;
      puVar4 = (undefined4 *)(iVar14 + 1);
      bVar1 = "N5store3msg18MsgPurchaseDetailsE"[iVar11];
      uVar8 = (uint)bVar1;
      uVar16 = (uint)(pcVar18 + ~(uint)("N5store3msg18MsgPurchaseDetailsE" + iVar11)) & 3;
      pcVar12 = "N5store3msg18MsgPurchaseDetailsE" + iVar11 + 1;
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
        if (uVar16 == 0) goto LAB_000b21a4;
        if (uVar16 != 1) {
          pcVar13 = pcVar12;
          if (uVar16 != 2) {
            pcVar13 = "N5store3msg18MsgPurchaseDetailsE" + iVar11 + 2;
            cVar15 = "N5store3msg18MsgPurchaseDetailsE"[iVar11 + 1];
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
LAB_000b21a4:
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
    uVar8 = (uint)(byte)"N5store3msg18MsgPurchaseDetailsE"[local_25c];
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



/* 0x000a24f8 initID<store::msg::MsgBoughtItem> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<store::msg::MsgBoughtItem>() */

int initID<store::msg::MsgBoughtItem>(void)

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
  uVar8 = 0x35;
  local_25c = 1;
  do {
    if (uVar8 - 0x30 < 10) {
      pbVar10 = (byte *)("N5store3msg13MsgBoughtItemE" + local_25c);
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
      pcVar18 = "N5store3msg13MsgBoughtItemE" + local_25c + iVar11;
      puVar4 = (undefined4 *)(iVar14 + 1);
      bVar1 = "N5store3msg13MsgBoughtItemE"[iVar11];
      uVar8 = (uint)bVar1;
      uVar16 = (uint)(pcVar18 + ~(uint)("N5store3msg13MsgBoughtItemE" + iVar11)) & 3;
      pcVar12 = "N5store3msg13MsgBoughtItemE" + iVar11 + 1;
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
        if (uVar16 == 0) goto LAB_000b26f4;
        if (uVar16 != 1) {
          pcVar13 = pcVar12;
          if (uVar16 != 2) {
            pcVar13 = "N5store3msg13MsgBoughtItemE" + iVar11 + 2;
            cVar15 = "N5store3msg13MsgBoughtItemE"[iVar11 + 1];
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
LAB_000b26f4:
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
    uVar8 = (uint)(byte)"N5store3msg13MsgBoughtItemE"[local_25c];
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



/* 0x000a2a48 initID<store::msg::MsgBoughtCurrency> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<store::msg::MsgBoughtCurrency>() */

int initID<store::msg::MsgBoughtCurrency>(void)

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
  uVar8 = 0x35;
  local_25c = 1;
  do {
    if (uVar8 - 0x30 < 10) {
      pbVar10 = (byte *)("N5store3msg17MsgBoughtCurrencyE" + local_25c);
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
      pcVar18 = "N5store3msg17MsgBoughtCurrencyE" + local_25c + iVar11;
      puVar4 = (undefined4 *)(iVar14 + 1);
      bVar1 = "N5store3msg17MsgBoughtCurrencyE"[iVar11];
      uVar8 = (uint)bVar1;
      uVar16 = (uint)(pcVar18 + ~(uint)("N5store3msg17MsgBoughtCurrencyE" + iVar11)) & 3;
      pcVar12 = "N5store3msg17MsgBoughtCurrencyE" + iVar11 + 1;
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
        if (uVar16 == 0) goto LAB_000b2c44;
        if (uVar16 != 1) {
          pcVar13 = pcVar12;
          if (uVar16 != 2) {
            pcVar13 = "N5store3msg17MsgBoughtCurrencyE" + iVar11 + 2;
            cVar15 = "N5store3msg17MsgBoughtCurrencyE"[iVar11 + 1];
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
LAB_000b2c44:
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
    uVar8 = (uint)(byte)"N5store3msg17MsgBoughtCurrencyE"[local_25c];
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



/* 0x000a2f98 initID<store::msg::MsgUpdateCurrency> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<store::msg::MsgUpdateCurrency>() */

int initID<store::msg::MsgUpdateCurrency>(void)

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
  uVar8 = 0x35;
  local_25c = 1;
  do {
    if (uVar8 - 0x30 < 10) {
      pbVar10 = (byte *)("N5store3msg17MsgUpdateCurrencyE" + local_25c);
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
      pcVar18 = "N5store3msg17MsgUpdateCurrencyE" + local_25c + iVar11;
      puVar4 = (undefined4 *)(iVar14 + 1);
      bVar1 = "N5store3msg17MsgUpdateCurrencyE"[iVar11];
      uVar8 = (uint)bVar1;
      uVar16 = (uint)(pcVar18 + ~(uint)("N5store3msg17MsgUpdateCurrencyE" + iVar11)) & 3;
      pcVar12 = "N5store3msg17MsgUpdateCurrencyE" + iVar11 + 1;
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
        if (uVar16 == 0) goto LAB_000b3194;
        if (uVar16 != 1) {
          pcVar13 = pcVar12;
          if (uVar16 != 2) {
            pcVar13 = "N5store3msg17MsgUpdateCurrencyE" + iVar11 + 2;
            cVar15 = "N5store3msg17MsgUpdateCurrencyE"[iVar11 + 1];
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
LAB_000b3194:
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
    uVar8 = (uint)(byte)"N5store3msg17MsgUpdateCurrencyE"[local_25c];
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



/* 0x000a34e8 FS::ReaderFile::~ReaderFile */

/* FS::ReaderFile::~ReaderFile() */

ReaderFile * __thiscall FS::ReaderFile::~ReaderFile(ReaderFile *this)

{
  *(undefined ***)this = &PTR__ReaderFile_1_00235518;
  ReaderBuffer::~ReaderBuffer((ReaderBuffer *)this);
  return this;
}



/* 0x000a3504 FS::ReaderFile::~ReaderFile */

/* FS::ReaderFile::~ReaderFile() */

ReaderFile * __thiscall FS::ReaderFile::~ReaderFile(ReaderFile *this)

{
  *(undefined ***)this = &PTR__ReaderFile_1_00235518;
  ReaderBuffer::~ReaderBuffer((ReaderBuffer *)this);
  operator_delete(this);
  return this;
}



/* 0x000a3528 store::StoreInventory::setupDefaultItem */

/* store::StoreInventory::setupDefaultItem() */

void store::StoreInventory::setupDefaultItem(void)

{
  return;
}



/* 0x000a352c store::StoreInventory::GetPlatformItem */

/* store::StoreInventory::GetPlatformItem(std::string const&) */

StoreInventory * __thiscall
store::StoreInventory::GetPlatformItem(StoreInventory *this,string *param_1)

{
  void *pvVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  StoreInventory *pSVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  uint local_2c;
  
  iVar8 = *(int *)(this + 0x14);
  iVar4 = *(int *)(this + 0x10);
  if ((uint)(iVar8 - iVar4) >> 5 != 0) {
    local_2c = 0;
    do {
      iVar10 = iVar4 + local_2c * 0x20;
      iVar2 = *(int *)(iVar10 + 0x14);
      iVar5 = *(int *)(iVar10 + 0x18);
      if ((uint)(iVar5 - iVar2) >> 6 != 0) {
        uVar9 = 0;
        do {
          pSVar7 = (StoreInventory *)(iVar2 + uVar9 * 0x40);
          iVar4 = *(int *)(pSVar7 + 0x34);
          iVar8 = *(int *)(pSVar7 + 0x38);
          if ((uint)(iVar8 - iVar4) >> 3 != 0) {
            uVar6 = 0;
            do {
              while( true ) {
                iVar2 = *(int *)(iVar4 + uVar6 * 8);
                if (iVar2 == 0) break;
                if (iVar2 == 1) {
                  iVar8 = sys::EngineBase::GetPlatform
                                    ((EngineBase *)
                                     (Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4));
                  if (iVar8 != 2) goto LAB_000b3588;
                  iVar4 = *(int *)(pSVar7 + 0x34);
                  pvVar1 = *(void **)(uVar6 * 8 + iVar4 + 4);
                  uVar12 = *(uint *)((int)*(void **)param_1 + -0xc);
                  uVar11 = *(uint *)((int)pvVar1 + -0xc);
                  if (uVar12 < uVar11) {
                    uVar3 = uVar12;
                  }
                  else {
                    uVar3 = uVar11;
                  }
                  iVar8 = memcmp(pvVar1,*(void **)param_1,uVar3);
                  if ((iVar8 == 0) && (uVar11 == uVar12)) {
                    return pSVar7;
                  }
                  iVar8 = *(int *)(pSVar7 + 0x38);
                }
LAB_000b358c:
                uVar6 = uVar6 + 1;
                if ((uint)(iVar8 - iVar4 >> 3) <= uVar6) goto LAB_000b35ee;
              }
              iVar8 = sys::EngineBase::GetPlatform
                                ((EngineBase *)
                                 (Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4));
              if ((iVar8 != 0) &&
                 (iVar8 = sys::EngineBase::GetPlatform
                                    ((EngineBase *)
                                     (Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4)),
                 iVar8 != 1)) {
LAB_000b3588:
                iVar4 = *(int *)(pSVar7 + 0x34);
                iVar8 = *(int *)(pSVar7 + 0x38);
                goto LAB_000b358c;
              }
              iVar4 = *(int *)(pSVar7 + 0x34);
              pvVar1 = *(void **)(uVar6 * 8 + iVar4 + 4);
              uVar11 = *(uint *)((int)*(void **)param_1 + -0xc);
              uVar12 = *(uint *)((int)pvVar1 + -0xc);
              if (uVar11 < uVar12) {
                uVar3 = uVar11;
              }
              else {
                uVar3 = uVar12;
              }
              iVar8 = memcmp(pvVar1,*(void **)param_1,uVar3);
              if ((iVar8 == 0) && (uVar12 == uVar11)) {
                return pSVar7;
              }
              iVar8 = *(int *)(pSVar7 + 0x38);
              uVar6 = uVar6 + 1;
            } while (uVar6 < (uint)(iVar8 - iVar4 >> 3));
LAB_000b35ee:
            iVar2 = *(int *)(iVar10 + 0x14);
            iVar5 = *(int *)(iVar10 + 0x18);
          }
          uVar9 = uVar9 + 1;
        } while (uVar9 < (uint)(iVar5 - iVar2 >> 6));
        iVar4 = *(int *)(this + 0x10);
        iVar8 = *(int *)(this + 0x14);
      }
      local_2c = local_2c + 1;
    } while (local_2c < (uint)(iVar8 - iVar4 >> 5));
  }
  return this + 0x1c;
}



/* 0x000a3678 store::StoreInventory::GetGroup */

/* store::StoreInventory::GetGroup(int) */

int __thiscall store::StoreInventory::GetGroup(StoreInventory *this,int param_1)

{
  return *(int *)(this + 0x10) + param_1 * 0x20;
}



/* 0x000a3680 store::StoreInventory::GetCurrency */

/* store::StoreInventory::GetCurrency(int) */

int __thiscall store::StoreInventory::GetCurrency(StoreInventory *this,int param_1)

{
  return *(int *)(this + 4) + param_1 * 0x10;
}



/* Ghidra decompiler output. Inferred types and names require review. */

/* 0x0009611c TiXmlHandle::FirstChildElement */

/* TiXmlHandle::FirstChildElement() const */

int * TiXmlHandle::FirstChildElement(void)

{
  int *in_r0;
  int iVar1;
  undefined4 *in_r1;
  
  if (((TiXmlNode *)*in_r1 == (TiXmlNode *)0x0) ||
     (iVar1 = TiXmlNode::FirstChildElement((TiXmlNode *)*in_r1), iVar1 == 0)) {
    iVar1 = 0;
  }
  *in_r0 = iVar1;
  return in_r0;
}



/* 0x00096138 TiXmlHandle::FirstChildElement */

/* TiXmlHandle::FirstChildElement(char const*) const */

char * TiXmlHandle::FirstChildElement(char *param_1)

{
  int iVar1;
  undefined4 *in_r1;
  char *in_r2;
  
  if (((TiXmlNode *)*in_r1 == (TiXmlNode *)0x0) ||
     (iVar1 = TiXmlNode::FirstChildElement((TiXmlNode *)*in_r1,in_r2), iVar1 == 0)) {
    iVar1 = 0;
  }
  *(int *)param_1 = iVar1;
  return param_1;
}



/* 0x00096158 TiXmlHandle::Child */

/* TiXmlHandle::Child(int) const */

void TiXmlHandle::Child(int param_1)

{
  int *in_r1;
  int iVar1;
  int in_r2;
  int iVar2;
  
  iVar2 = 0;
  if (((*in_r1 != 0) && (iVar2 = *(int *)(*in_r1 + 0x18), 0 < in_r2)) && (iVar2 != 0)) {
    iVar1 = 0;
    do {
      iVar1 = iVar1 + 1;
      iVar2 = *(int *)(iVar2 + 0x28);
      if (in_r2 <= iVar1) break;
    } while (iVar2 != 0);
  }
  *(int *)param_1 = iVar2;
  return;
}



/* 0x00096188 TiXmlHandle::Child */

/* TiXmlHandle::Child(char const*, int) const */

char * TiXmlHandle::Child(char *param_1,int param_2)

{
  TiXmlNode *this;
  char *in_r2;
  int in_r3;
  int iVar1;
  
  if (*(TiXmlNode **)param_2 != (TiXmlNode *)0x0) {
    this = (TiXmlNode *)TiXmlNode::FirstChild(*(TiXmlNode **)param_2,in_r2);
    if ((this != (TiXmlNode *)0x0) && (0 < in_r3)) {
      iVar1 = 0;
      do {
        this = (TiXmlNode *)TiXmlNode::NextSibling(this,in_r2);
        iVar1 = iVar1 + 1;
        if (this == (TiXmlNode *)0x0) break;
      } while (iVar1 < in_r3);
    }
    if (this != (TiXmlNode *)0x0) goto LAB_000a61c8;
  }
  this = (TiXmlNode *)0x0;
LAB_000a61c8:
  *(TiXmlNode **)param_1 = this;
  return param_1;
}



/* 0x000961d8 TiXmlHandle::ChildElement */

/* TiXmlHandle::ChildElement(int) const */

int TiXmlHandle::ChildElement(int param_1)

{
  TiXmlNode *this;
  undefined4 *in_r1;
  int in_r2;
  int iVar1;
  
  if ((TiXmlNode *)*in_r1 != (TiXmlNode *)0x0) {
    this = (TiXmlNode *)TiXmlNode::FirstChildElement((TiXmlNode *)*in_r1);
    if ((this != (TiXmlNode *)0x0) && (0 < in_r2)) {
      iVar1 = 0;
      do {
        this = (TiXmlNode *)TiXmlNode::NextSiblingElement(this);
        iVar1 = iVar1 + 1;
        if (this == (TiXmlNode *)0x0) break;
      } while (iVar1 < in_r2);
    }
    if (this != (TiXmlNode *)0x0) goto LAB_000a620e;
  }
  this = (TiXmlNode *)0x0;
LAB_000a620e:
  *(TiXmlNode **)param_1 = this;
  return param_1;
}



/* 0x00096218 TiXmlHandle::ChildElement */

/* TiXmlHandle::ChildElement(char const*, int) const */

char * TiXmlHandle::ChildElement(char *param_1,int param_2)

{
  TiXmlNode *this;
  char *in_r2;
  int in_r3;
  int iVar1;
  
  if (*(TiXmlNode **)param_2 != (TiXmlNode *)0x0) {
    this = (TiXmlNode *)TiXmlNode::FirstChildElement(*(TiXmlNode **)param_2,in_r2);
    if ((this != (TiXmlNode *)0x0) && (0 < in_r3)) {
      iVar1 = 0;
      do {
        this = (TiXmlNode *)TiXmlNode::NextSiblingElement(this,in_r2);
        iVar1 = iVar1 + 1;
        if (this == (TiXmlNode *)0x0) break;
      } while (iVar1 < in_r3);
    }
    if (this != (TiXmlNode *)0x0) goto LAB_000a6258;
  }
  this = (TiXmlNode *)0x0;
LAB_000a6258:
  *(TiXmlNode **)param_1 = this;
  return param_1;
}



/* 0x00096268 TiXmlDocument::ToDocument */

/* TiXmlDocument::ToDocument() const */

void TiXmlDocument::ToDocument(void)

{
  return;
}



/* 0x0009626c TiXmlDocument::ToDocument */

/* TiXmlDocument::ToDocument() */

void TiXmlDocument::ToDocument(void)

{
  return;
}



/* 0x00096270 TiXmlAttribute::Print */

/* TiXmlAttribute::Print(__sFILE*, int) const */

void __thiscall TiXmlAttribute::Print(TiXmlAttribute *this,__sFILE *param_1,int param_2)

{
  Print(this,param_1,param_2,(TiXmlString *)0x0);
  return;
}



/* 0x0009627c TiXmlDocument::~TiXmlDocument */

/* TiXmlDocument::~TiXmlDocument() */

TiXmlDocument * __thiscall TiXmlDocument::~TiXmlDocument(TiXmlDocument *this)

{
  undefined1 *puVar1;
  
  *(undefined ***)this = &PTR__TiXmlDocument_1_0023e198;
  puVar1 = *(undefined1 **)(this + 0x34);
  if ((puVar1 != TiXmlString::nullrep_) && (puVar1 != (undefined1 *)0x0)) {
    operator_delete__(puVar1);
  }
  TiXmlNode::~TiXmlNode((TiXmlNode *)this);
  return this;
}



/* 0x000962b8 TiXmlAttribute::~TiXmlAttribute */

/* TiXmlAttribute::~TiXmlAttribute() */

TiXmlAttribute * __thiscall TiXmlAttribute::~TiXmlAttribute(TiXmlAttribute *this)

{
  undefined1 *puVar1;
  
  *(undefined ***)this = &PTR__TiXmlAttribute_1_0023e180;
  puVar1 = *(undefined1 **)(this + 0x18);
  if ((puVar1 != TiXmlString::nullrep_) && (puVar1 != (undefined1 *)0x0)) {
    operator_delete__(puVar1);
  }
  puVar1 = *(undefined1 **)(this + 0x14);
  if ((puVar1 != TiXmlString::nullrep_) && (puVar1 != (undefined1 *)0x0)) {
    operator_delete__(puVar1);
  }
  *(undefined ***)this = &PTR__TiXmlBase_1_0023dee0;
  return this;
}



/* 0x0009630c TiXmlDocument::~TiXmlDocument */

/* TiXmlDocument::~TiXmlDocument() */

void __thiscall TiXmlDocument::~TiXmlDocument(TiXmlDocument *this)

{
  undefined1 *puVar1;
  
  *(undefined ***)this = &PTR__TiXmlDocument_1_0023e198;
  puVar1 = *(undefined1 **)(this + 0x34);
  if ((puVar1 != TiXmlString::nullrep_) && (puVar1 != (undefined1 *)0x0)) {
    operator_delete__(puVar1);
  }
  TiXmlNode::~TiXmlNode((TiXmlNode *)this);
                    /* WARNING: Subroutine does not return */
  operator_delete(this);
}



/* 0x0009634c TiXmlAttribute::~TiXmlAttribute */

/* TiXmlAttribute::~TiXmlAttribute() */

void __thiscall TiXmlAttribute::~TiXmlAttribute(TiXmlAttribute *this)

{
  undefined1 *puVar1;
  
  *(undefined ***)this = &PTR__TiXmlAttribute_1_0023e180;
  puVar1 = *(undefined1 **)(this + 0x18);
  if ((puVar1 != TiXmlString::nullrep_) && (puVar1 != (undefined1 *)0x0)) {
    operator_delete__(puVar1);
  }
  puVar1 = *(undefined1 **)(this + 0x14);
  if ((puVar1 != TiXmlString::nullrep_) && (puVar1 != (undefined1 *)0x0)) {
    operator_delete__(puVar1);
  }
  *(undefined ***)this = &PTR__TiXmlBase_1_0023dee0;
                    /* WARNING: Subroutine does not return */
  operator_delete(this);
}



/* 0x000963a4 TiXmlBase::ConvertUTF32ToUTF8 */

/* TiXmlBase::ConvertUTF32ToUTF8(unsigned long, char*, int*) */

void TiXmlBase::ConvertUTF32ToUTF8(ulong param_1,char *param_2,int *param_3)

{
  int iVar1;
  undefined4 local_3c [8];
  
  local_3c[0] = 0;
  local_3c[1] = 0;
  local_3c[2] = 0xc0;
  local_3c[3] = 0xe0;
  local_3c[4] = 0xf0;
  local_3c[5] = 0xf8;
  local_3c[6] = 0xfc;
  if (param_1 < 0x80) {
    *param_3 = 1;
    iVar1 = 1;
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
        *param_3 = 4;
        param_2[3] = (byte)param_1 & 0x3f | 0x80;
        param_1 = param_1 >> 6;
      }
      param_2[2] = (byte)param_1 & 0x3f | 0x80;
      param_1 = param_1 >> 6;
    }
    param_2[1] = (byte)param_1 & 0x3f | 0x80;
    param_1 = param_1 >> 6;
    iVar1 = *param_3;
  }
  *param_2 = (byte)param_1 | (byte)local_3c[iVar1];
  return;
}



/* 0x0009645c TiXmlBase::IsAlpha */

/* TiXmlBase::IsAlpha(unsigned char, TiXmlEncoding) */

byte TiXmlBase::IsAlpha(uint param_1)

{
  byte bVar1;
  
  bVar1 = 1;
  if (param_1 < 0x7f) {
    bVar1 = *(byte *)(_ctype_ + param_1 + 1) & 3;
  }
  return bVar1;
}



/* 0x0009647c TiXmlBase::IsAlphaNum */

/* TiXmlBase::IsAlphaNum(unsigned char, TiXmlEncoding) */

byte TiXmlBase::IsAlphaNum(uint param_1)

{
  byte bVar1;
  
  bVar1 = 1;
  if (param_1 < 0x7f) {
    bVar1 = *(byte *)(_ctype_ + param_1 + 1) & 7;
  }
  return bVar1;
}



/* 0x0009649c TiXmlParsingData::Stamp */

/* TiXmlParsingData::Stamp(char const*, TiXmlEncoding) */

void __thiscall TiXmlParsingData::Stamp(TiXmlParsingData *this,byte *param_1,int param_3)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  byte *pbVar7;
  int iVar8;
  
  iVar4 = *(int *)(this + 0xc);
  if (0 < iVar4) {
    iVar8 = *(int *)this;
    pbVar7 = *(byte **)(this + 8);
    iVar3 = *(int *)(this + 4);
LAB_000a64ba:
    if (pbVar7 < param_1) {
      while (uVar6 = (uint)*pbVar7, uVar6 != 10) {
        if (10 < uVar6) {
          if (uVar6 == 0xd) {
            if (pbVar7[1] == 10) goto LAB_000a653e;
            goto LAB_000a652e;
          }
          if (uVar6 != 0xef) goto LAB_000a6504;
          if (param_3 != 1) {
LAB_000a64fe:
            pbVar7 = pbVar7 + 1;
            iVar3 = iVar3 + 1;
            goto LAB_000a64ba;
          }
          bVar1 = pbVar7[1];
          if ((bVar1 == 0) || (bVar2 = pbVar7[2], bVar2 == 0)) goto LAB_000a64ba;
          if (bVar1 == 0xbb) {
            if (bVar2 == 0xbf) {
LAB_000a6562:
              pbVar7 = pbVar7 + 3;
              goto LAB_000a64ba;
            }
          }
          else if (bVar1 == 0xbf) {
            if (bVar2 == 0xbe) goto LAB_000a6562;
            if (bVar2 == 0xbf) {
              pbVar7 = pbVar7 + 3;
              goto LAB_000a64ba;
            }
          }
          pbVar7 = pbVar7 + 3;
          iVar3 = iVar3 + 1;
          goto LAB_000a64ba;
        }
        if (uVar6 == 0) {
          return;
        }
        if (uVar6 != 9) {
LAB_000a6504:
          if (param_3 != 1) goto LAB_000a64fe;
          iVar5 = 1;
          if (*(int *)(TiXmlBase::utf8ByteTable + uVar6 * 4) != 0) {
            iVar5 = *(int *)(TiXmlBase::utf8ByteTable + uVar6 * 4);
          }
          pbVar7 = pbVar7 + iVar5;
          iVar3 = iVar3 + 1;
          goto LAB_000a64ba;
        }
        iVar3 = __divsi3(iVar3,iVar4);
        pbVar7 = pbVar7 + 1;
        iVar3 = (iVar3 + 1) * iVar4;
        if (param_1 <= pbVar7) goto LAB_000a64e0;
      }
      if (pbVar7[1] == 0xd) {
LAB_000a653e:
        iVar8 = iVar8 + 1;
        pbVar7 = pbVar7 + 2;
        iVar3 = 0;
      }
      else {
LAB_000a652e:
        iVar8 = iVar8 + 1;
        pbVar7 = pbVar7 + 1;
        iVar3 = 0;
      }
      goto LAB_000a64ba;
    }
LAB_000a64e0:
    *(int *)this = iVar8;
    *(int *)(this + 4) = iVar3;
    *(byte **)(this + 8) = pbVar7;
  }
  return;
}



/* 0x0009657c TiXmlBase::SkipWhiteSpace */

/* TiXmlBase::SkipWhiteSpace(char const*, TiXmlEncoding) */

byte * TiXmlBase::SkipWhiteSpace(byte *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  
  if ((param_1 == (byte *)0x0) || (uVar1 = (uint)*param_1, uVar1 == 0)) {
    param_1 = (byte *)0x0;
  }
  else {
    if (param_2 == 1) {
      iVar2 = uVar1 << 0x18;
      if (uVar1 == 0xef) goto LAB_000a65e0;
      do {
        if ((((*(byte *)(_ctype_ + uVar1 + 1) & 8) == 0) && (iVar2 >> 0x18 != 10)) &&
           (iVar2 >> 0x18 != 0xd)) {
          return param_1;
        }
        param_1 = param_1 + 1;
        while( true ) {
          uVar1 = (uint)*param_1;
          if (uVar1 == 0) {
            return param_1;
          }
          iVar2 = uVar1 << 0x18;
          if (uVar1 != 0xef) break;
LAB_000a65e0:
          if (param_1[1] == 0xbb) {
            if (param_1[2] != 0xbf) break;
            param_1 = param_1 + 3;
          }
          else {
            if ((param_1[1] != 0xbf) || ((param_1[2] != 0xbe && (param_1[2] != 0xbf)))) break;
            param_1 = param_1 + 3;
          }
        }
      } while( true );
    }
    do {
      if ((((*(byte *)(_ctype_ + uVar1 + 1) & 8) == 0) && ((char)uVar1 != '\n')) &&
         ((char)uVar1 != '\r')) {
        return param_1;
      }
      param_1 = param_1 + 1;
      uVar1 = (uint)*param_1;
    } while (uVar1 != 0);
  }
  return param_1;
}



/* 0x0009661c TiXmlBase::ReadName */

/* TiXmlBase::ReadName(char const*, TiXmlString*, TiXmlEncoding) */

char * TiXmlBase::ReadName(char *param_1,TiXmlString *param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  uint uVar5;
  
  TiXmlString::assign(param_2,"",0);
  if ((param_1 == (char *)0x0) || (*param_1 == '\0')) {
    return (char *)0x0;
  }
  iVar2 = IsAlpha(*param_1,param_3);
  if (iVar2 == 0) {
    if (*param_1 != '_') {
      return (char *)0x0;
    }
    cVar1 = '_';
  }
  else {
    cVar1 = *param_1;
    if (cVar1 == '\0') {
      return param_1;
    }
  }
  uVar5 = ~(uint)param_1 & 3;
  pcVar3 = param_1;
  if (uVar5 != 0) {
    iVar2 = IsAlphaNum(cVar1,param_3);
    if ((((iVar2 == 0) && (cVar1 = *param_1, cVar1 != '_')) && (1 < (byte)(cVar1 - 0x2dU))) &&
       (pcVar4 = param_1, cVar1 != ':')) goto LAB_000a6686;
    pcVar3 = param_1 + 1;
    cVar1 = *pcVar3;
    pcVar4 = pcVar3;
    if (cVar1 == '\0') goto LAB_000a6686;
    if (uVar5 != 1) {
      if (uVar5 != 2) {
        iVar2 = IsAlphaNum(cVar1,param_3);
        if (((iVar2 == 0) && (cVar1 = *pcVar3, cVar1 != '_')) &&
           ((1 < (byte)(cVar1 - 0x2dU) && (cVar1 != ':')))) goto LAB_000a6686;
        pcVar3 = param_1 + 2;
        cVar1 = *pcVar3;
        pcVar4 = pcVar3;
        if (cVar1 == '\0') goto LAB_000a6686;
      }
      iVar2 = IsAlphaNum(cVar1,param_3);
      if (((iVar2 != 0) || (cVar1 = *pcVar3, cVar1 == '_')) ||
         (((byte)(cVar1 - 0x2dU) < 2 || (pcVar4 = pcVar3, cVar1 == ':')))) {
        pcVar3 = pcVar3 + 1;
        cVar1 = *pcVar3;
        goto joined_r0x000a6702;
      }
      goto LAB_000a6686;
    }
  }
  while ((((iVar2 = IsAlphaNum(cVar1,param_3), iVar2 != 0 || (cVar1 = *pcVar3, cVar1 == '_')) ||
          ((byte)(cVar1 - 0x2dU) < 2)) || (pcVar4 = pcVar3, cVar1 == ':'))) {
    pcVar4 = pcVar3 + 1;
    if (pcVar4 == (char *)0x0) {
      uVar5 = -(int)param_1;
      goto LAB_000a6688;
    }
    if ((*pcVar4 == '\0') ||
       (((iVar2 = IsAlphaNum(*pcVar4,param_3), iVar2 == 0 && (cVar1 = *pcVar4, cVar1 != '_')) &&
        ((1 < (byte)(cVar1 - 0x2dU) && (cVar1 != ':')))))) break;
    pcVar4 = pcVar3 + 2;
    if ((pcVar3[2] == '\0') ||
       (((iVar2 = IsAlphaNum(pcVar3[2],param_3), iVar2 == 0 && (cVar1 = pcVar3[2], cVar1 != '_')) &&
        ((1 < (byte)(cVar1 - 0x2dU) && (cVar1 != ':')))))) break;
    pcVar4 = pcVar3 + 3;
    if ((pcVar3[3] == '\0') ||
       ((((iVar2 = IsAlphaNum(pcVar3[3],param_3), iVar2 == 0 && (cVar1 = pcVar3[3], cVar1 != '_'))
         && (1 < (byte)(cVar1 - 0x2dU))) && (cVar1 != ':')))) break;
    cVar1 = pcVar3[4];
    pcVar3 = pcVar3 + 4;
joined_r0x000a6702:
    pcVar4 = pcVar3;
    if (cVar1 == '\0') break;
  }
LAB_000a6686:
  uVar5 = (int)pcVar4 - (int)param_1;
LAB_000a6688:
  if (0 < (int)uVar5) {
    TiXmlString::assign(param_2,param_1,uVar5);
  }
  return pcVar4;
}



/* 0x000967dc TiXmlBase::GetEntity */

/* TiXmlBase::GetEntity(char const*, char*, int*, TiXmlEncoding) */

char * TiXmlBase::GetEntity(char *param_1,char *param_2,int *param_3,int param_4)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  ulong uVar4;
  int iVar5;
  int iVar6;
  byte *pbVar7;
  uint uVar8;
  
  *param_3 = 0;
  if ((param_1[1] != '#') || (param_1[2] == '\0')) {
    iVar2 = strncmp((char *)entity._0_4_,param_1,entity._4_4_);
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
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
    pbVar7 = (byte *)(pcVar3 + -1);
    uVar8 = (uint)*pbVar7;
    iVar2 = (int)pcVar3 - (int)param_1;
    if (uVar8 != 0x78) {
      iVar5 = 1;
      uVar4 = 0;
      do {
        iVar6 = (int)(uVar8 * 0x1000000) >> 0x18;
        if (uVar8 * 0x1000000 + 0xd0000000 >> 0x18 < 10) {
          uVar4 = uVar4 + iVar5 * (iVar6 + -0x30);
        }
        else if ((uVar8 - 0x61 & 0xff) < 6) {
          uVar4 = uVar4 + iVar5 * (iVar6 + -0x57);
        }
        else {
          if (5 < (uVar8 - 0x41 & 0xff)) {
            return (char *)0x0;
          }
          uVar4 = uVar4 + iVar5 * (iVar6 + -0x37);
        }
        pbVar7 = pbVar7 + -1;
        uVar8 = (uint)*pbVar7;
        iVar5 = iVar5 << 4;
      } while (uVar8 != 0x78);
      goto LAB_000a68c2;
    }
  }
  else {
    pcVar3 = strchr(param_1 + 2,0x3b);
    if ((pcVar3 == (char *)0x0) || (*pcVar3 == '\0')) {
      return (char *)0x0;
    }
    iVar2 = (int)pcVar3 - (int)param_1;
    pcVar3 = pcVar3 + -1;
    cVar1 = *pcVar3;
    if (cVar1 != '#') {
      if (9 < (byte)(cVar1 - 0x30U)) {
        return (char *)0x0;
      }
      iVar5 = 1;
      uVar4 = 0;
      while( true ) {
        iVar6 = (int)cVar1;
        pcVar3 = pcVar3 + -1;
        cVar1 = *pcVar3;
        uVar4 = uVar4 + iVar5 * (iVar6 + -0x30);
        iVar5 = iVar5 * 10;
        if (cVar1 == '#') break;
        if (9 < (byte)(cVar1 - 0x30U)) {
          return (char *)0x0;
        }
      }
      goto LAB_000a68c2;
    }
  }
  uVar4 = 0;
LAB_000a68c2:
  if (param_4 == 1) {
    ConvertUTF32ToUTF8(uVar4,param_2,param_3);
  }
  else {
    *param_2 = (char)uVar4;
    *param_3 = 1;
  }
  return param_1 + iVar2 + 1;
}



/* 0x00096998 TiXmlBase::StringEqual */

/* TiXmlBase::StringEqual(char const*, char const*, bool, TiXmlEncoding) */

bool TiXmlBase::StringEqual(char *param_1,char *param_2,int param_3,int param_4)

{
  bool bVar1;
  char cVar2;
  uint uVar3;
  char cVar4;
  uint uVar5;
  
  if (param_1 == (char *)0x0) {
LAB_000a6a5e:
    bVar1 = false;
  }
  else {
    cVar4 = *param_1;
    if (cVar4 == '\0') {
      return false;
    }
    if (param_3 == 0) {
      if (*param_2 != '\0') {
        if (cVar4 != *param_2) {
          return false;
        }
        do {
          param_1 = param_1 + 1;
          param_2 = param_2 + 1;
          if (*param_1 == '\0') {
LAB_000a69f6:
            return *param_2 == '\0';
          }
          if (*param_2 == '\0') goto LAB_000a69ca;
        } while (*param_1 == *param_2);
        goto LAB_000a6a5e;
      }
    }
    else {
      cVar2 = *param_2;
      if (cVar2 == '\0') {
        return true;
      }
      if (param_4 != 1) {
        do {
          uVar5 = (uint)cVar4;
          if (uVar5 < 0x100) {
            uVar5 = (uint)*(short *)((uVar5 + 1) * 2 + _tolower_tab_);
            if ((uint)(int)cVar2 < 0x100) goto LAB_000a6a0e;
LAB_000a69f2:
            if (uVar5 != (int)cVar2) goto LAB_000a69f6;
          }
          else {
            if (0xff < (uint)(int)cVar2) goto LAB_000a69f2;
LAB_000a6a0e:
            if (uVar5 != (int)*(short *)((cVar2 + 1) * 2 + _tolower_tab_)) goto LAB_000a69f6;
          }
          param_1 = param_1 + 1;
          cVar4 = *param_1;
          param_2 = param_2 + 1;
          if (cVar4 == '\0') goto LAB_000a69f6;
          cVar2 = *param_2;
          if (cVar2 == '\0') {
            return true;
          }
        } while( true );
      }
      do {
        uVar5 = (uint)cVar4;
        if (uVar5 < 0x100) {
          uVar5 = (uint)*(short *)((uVar5 + 1) * 2 + _tolower_tab_);
        }
        uVar3 = (uint)cVar2;
        if (uVar3 < 0x100) {
          uVar3 = (uint)*(short *)((uVar3 + 1) * 2 + _tolower_tab_);
        }
        if (uVar5 != uVar3) goto LAB_000a69f6;
        param_1 = param_1 + 1;
        cVar4 = *param_1;
        param_2 = param_2 + 1;
        if (cVar4 == '\0') goto LAB_000a69f6;
        cVar2 = *param_2;
      } while (cVar2 != '\0');
    }
LAB_000a69ca:
    bVar1 = true;
  }
  return bVar1;
}



/* 0x00096a68 TiXmlBase::ReadText */

/* TiXmlBase::ReadText(char const*, TiXmlString*, bool, char const*, bool, TiXmlEncoding) */

byte * TiXmlBase::ReadText(byte *param_1,TiXmlString *param_2,int param_3,char *param_4,
                          undefined1 param_5,uint param_6)

{
  byte bVar1;
  bool bVar2;
  size_t sVar3;
  int iVar4;
  uint uVar5;
  byte bVar6;
  uint uVar7;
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
    while ((bVar1 != 0 && (uVar7 = StringEqual(param_1,param_4,param_5,param_6), uVar7 == 0))) {
      local_30 = uVar7;
      if (param_6 == 1) {
        local_38[0] = *(uint *)(utf8ByteTable + (uint)*param_1 * 4);
        if (local_38[0] == 1) goto LAB_000a6afe;
        if (local_38[0] == 0) {
          TiXmlString::append(param_2,(char *)&local_30,0);
          return (byte *)0x0;
        }
        bVar1 = *param_1;
        if ((bVar1 == 0) || ((int)local_38[0] < 1)) {
          param_1 = param_1 + local_38[0];
        }
        else {
          local_30 = (uint)bVar1;
          uVar5 = local_38[0] - 1 & 7;
          bVar6 = param_1[1];
          uVar7 = 1;
          if ((bVar6 != 0) && (local_38[0] != 1)) {
            if (uVar5 == 0) goto LAB_000a6bc4;
            if (uVar5 != 1) {
              if (uVar5 != 2) {
                if (uVar5 != 3) {
                  if (uVar5 != 4) {
                    if (uVar5 != 5) {
                      if (uVar5 != 6) {
                        local_30._0_2_ = CONCAT11(bVar6,bVar1);
                        local_30 = (uint)(ushort)local_30;
                        uVar7 = 2;
                        bVar6 = param_1[2];
                        if (bVar6 == 0) goto LAB_000a6c14;
                      }
                      *(byte *)((int)local_38 + uVar7 + 8) = bVar6;
                      uVar7 = uVar7 + 1;
                      bVar6 = param_1[uVar7];
                      if (bVar6 == 0) goto LAB_000a6c14;
                    }
                    *(byte *)((int)local_38 + uVar7 + 8) = bVar6;
                    uVar7 = uVar7 + 1;
                    bVar6 = param_1[uVar7];
                    if (bVar6 == 0) goto LAB_000a6c14;
                  }
                  *(byte *)((int)local_38 + uVar7 + 8) = bVar6;
                  uVar7 = uVar7 + 1;
                  bVar6 = param_1[uVar7];
                  if (bVar6 == 0) goto LAB_000a6c14;
                }
                *(byte *)((int)local_38 + uVar7 + 8) = bVar6;
                uVar7 = uVar7 + 1;
                bVar6 = param_1[uVar7];
                if (bVar6 == 0) goto LAB_000a6c14;
              }
              *(byte *)((int)local_38 + uVar7 + 8) = bVar6;
              uVar7 = uVar7 + 1;
              bVar6 = param_1[uVar7];
              if (bVar6 == 0) goto LAB_000a6c14;
            }
            *(byte *)((int)local_38 + uVar7 + 8) = bVar6;
            uVar7 = uVar7 + 1;
            bVar6 = param_1[uVar7];
            while ((bVar6 != 0 && (uVar7 != local_38[0]))) {
LAB_000a6bc4:
              *(byte *)((int)local_38 + uVar7 + 8) = bVar6;
              if (param_1[uVar7 + 1] == 0) break;
              *(byte *)((int)local_38 + uVar7 + 9) = param_1[uVar7 + 1];
              if (param_1[uVar7 + 2] == 0) break;
              abStack_2c[uVar7 - 2] = param_1[uVar7 + 2];
              if (param_1[uVar7 + 3] == 0) break;
              abStack_2c[uVar7 - 1] = param_1[uVar7 + 3];
              if (param_1[uVar7 + 4] == 0) break;
              abStack_2c[uVar7] = param_1[uVar7 + 4];
              if (param_1[uVar7 + 5] == 0) break;
              abStack_2c[uVar7 + 1] = param_1[uVar7 + 5];
              if (param_1[uVar7 + 6] == 0) break;
              abStack_2c[uVar7 + 2] = param_1[uVar7 + 6];
              if (param_1[uVar7 + 7] == 0) break;
              abStack_2c[uVar7 + 3] = param_1[uVar7 + 7];
              uVar7 = uVar7 + 8;
              bVar6 = param_1[uVar7];
            }
          }
LAB_000a6c14:
          param_1 = param_1 + local_38[0];
        }
      }
      else {
        local_38[0] = 1;
LAB_000a6afe:
        if (*param_1 == 0x26) {
          param_1 = (byte *)GetEntity(param_1,&local_30,local_38,param_6);
        }
        else {
          local_30 = (uint)*param_1;
          param_1 = param_1 + 1;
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
    param_1 = (byte *)SkipWhiteSpace(param_1,param_6,0xffffefb4,&condenseWhiteSpace,
                                     &condenseWhiteSpace);
    if (param_1 == (byte *)0x0) {
      return (byte *)0x0;
    }
    if (*param_1 != 0) {
      bVar2 = false;
      do {
        iVar4 = StringEqual(param_1,param_4,param_5,param_6);
        if (iVar4 != 0) break;
        bVar1 = *param_1;
        if (((bVar1 == 10) || (bVar1 == 0xd)) || ((*(byte *)(_ctype_ + (uint)bVar1 + 1) & 8) != 0))
        {
          param_1 = param_1 + 1;
          bVar2 = true;
        }
        else {
          if (bVar2) {
            local_48[0] = ' ';
            TiXmlString::append(param_2,local_48,1);
            if (param_6 == 1) goto LAB_000a6d1a;
LAB_000a6cb4:
            local_38[0] = 1;
LAB_000a6cb8:
            local_30 = 0;
            if (*param_1 == 0x26) {
              param_1 = (byte *)GetEntity(param_1,&local_30,local_38,param_6);
            }
            else {
              local_30 = (uint)*param_1;
              param_1 = param_1 + 1;
            }
            uVar7 = local_38[0];
            if (local_38[0] == 1) {
              local_40[0] = (char)local_30;
              TiXmlString::append(param_2,local_40,1);
              bVar2 = false;
              goto LAB_000a6c66;
            }
LAB_000a6ce4:
            TiXmlString::append(param_2,(char *)&local_30,uVar7);
          }
          else {
            if (param_6 != 1) goto LAB_000a6cb4;
LAB_000a6d1a:
            local_30 = 0;
            local_38[0] = *(uint *)(utf8ByteTable + (uint)*param_1 * 4);
            if (local_38[0] == 1) goto LAB_000a6cb8;
            if (local_38[0] == 0) {
              param_1 = (byte *)0x0;
              uVar7 = 0;
              goto LAB_000a6ce4;
            }
            bVar1 = *param_1;
            if ((bVar1 != 0) && (0 < (int)local_38[0])) {
              local_30 = (uint)bVar1;
              uVar5 = local_38[0] - 1 & 7;
              bVar6 = param_1[param_6];
              uVar7 = 1;
              if ((bVar6 != 0) && (param_6 != local_38[0])) {
                if (uVar5 == 0) goto LAB_000a6db8;
                if (uVar5 != 1) {
                  if (uVar5 != 2) {
                    if (uVar5 != 3) {
                      if (uVar5 != 4) {
                        if (uVar5 != 5) {
                          if (uVar5 != 6) {
                            local_30._0_2_ = CONCAT11(bVar6,bVar1);
                            local_30 = (uint)(ushort)local_30;
                            uVar7 = 2;
                            bVar6 = param_1[2];
                            if (bVar6 == 0) goto LAB_000a6e0a;
                          }
                          *(byte *)((int)local_38 + uVar7 + 8) = bVar6;
                          uVar7 = uVar7 + 1;
                          bVar6 = param_1[uVar7];
                          if (bVar6 == 0) goto LAB_000a6e0a;
                        }
                        *(byte *)((int)local_38 + uVar7 + 8) = bVar6;
                        uVar7 = uVar7 + 1;
                        bVar6 = param_1[uVar7];
                        if (bVar6 == 0) goto LAB_000a6e0a;
                      }
                      *(byte *)((int)local_38 + uVar7 + 8) = bVar6;
                      uVar7 = uVar7 + 1;
                      bVar6 = param_1[uVar7];
                      if (bVar6 == 0) goto LAB_000a6e0a;
                    }
                    *(byte *)((int)local_38 + uVar7 + 8) = bVar6;
                    uVar7 = uVar7 + 1;
                    bVar6 = param_1[uVar7];
                    if (bVar6 == 0) goto LAB_000a6e0a;
                  }
                  *(byte *)((int)local_38 + uVar7 + 8) = bVar6;
                  uVar7 = uVar7 + 1;
                  bVar6 = param_1[uVar7];
                  if (bVar6 == 0) goto LAB_000a6e0a;
                }
                *(byte *)((int)local_38 + uVar7 + 8) = bVar6;
                uVar7 = uVar7 + 1;
                bVar6 = param_1[uVar7];
                while ((bVar6 != 0 && (uVar7 != local_38[0]))) {
LAB_000a6db8:
                  *(byte *)((int)local_38 + uVar7 + 8) = bVar6;
                  if (param_1[uVar7 + 1] == 0) break;
                  *(byte *)((int)local_38 + uVar7 + 9) = param_1[uVar7 + 1];
                  if (param_1[uVar7 + 2] == 0) break;
                  abStack_2c[uVar7 - 2] = param_1[uVar7 + 2];
                  if (param_1[uVar7 + 3] == 0) break;
                  abStack_2c[uVar7 - 1] = param_1[uVar7 + 3];
                  if (param_1[uVar7 + 4] == 0) break;
                  abStack_2c[uVar7] = param_1[uVar7 + 4];
                  if (param_1[uVar7 + 5] == 0) break;
                  abStack_2c[uVar7 + 1] = param_1[uVar7 + 5];
                  if (param_1[uVar7 + 6] == 0) break;
                  abStack_2c[uVar7 + 2] = param_1[uVar7 + 6];
                  if (param_1[uVar7 + 7] == 0) break;
                  abStack_2c[uVar7 + 3] = param_1[uVar7 + 7];
                  uVar7 = uVar7 + 8;
                  bVar6 = param_1[uVar7];
                }
              }
            }
LAB_000a6e0a:
            param_1 = param_1 + local_38[0];
            TiXmlString::append(param_2,(char *)&local_30,local_38[0]);
          }
          bVar2 = false;
        }
LAB_000a6c66:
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



/* 0x00096e30 TiXmlDocument::SetError */

/* TiXmlDocument::SetError(int, char const*, TiXmlParsingData*, TiXmlEncoding) */

void __thiscall
TiXmlDocument::SetError
          (TiXmlDocument *this,int param_1,int param_2,TiXmlParsingData *param_3,undefined4 param_5)

{
  size_t sVar1;
  char *__s;
  
  if (this[0x2c] == (TiXmlDocument)0x0) {
    this[0x2c] = (TiXmlDocument)0x1;
    *(int *)(this + 0x30) = param_1;
    __s = (&TiXmlBase::errorString)[param_1];
    sVar1 = strlen(__s);
    TiXmlString::assign((TiXmlString *)(this + 0x34),__s,sVar1);
    *(undefined4 *)(this + 0x40) = 0xffffffff;
    *(undefined4 *)(this + 0x3c) = 0xffffffff;
    if ((param_2 != 0) && (param_3 != (TiXmlParsingData *)0x0)) {
      TiXmlParsingData::Stamp(param_3,param_2,param_5);
      *(undefined4 *)(this + 0x3c) = *(undefined4 *)param_3;
      *(undefined4 *)(this + 0x40) = *(undefined4 *)(param_3 + 4);
    }
  }
  return;
}



/* 0x00096e9c TiXmlUnknown::Parse */

/* TiXmlUnknown::Parse(char const*, TiXmlParsingData*, TiXmlEncoding) */

char * __thiscall
TiXmlUnknown::Parse(TiXmlUnknown *this,undefined4 param_1,TiXmlParsingData *param_2,
                   undefined4 param_4)

{
  TiXmlDocument *pTVar1;
  char *pcVar2;
  uint uVar3;
  char *pcVar4;
  char *pcVar5;
  TiXmlString *this_00;
  char cVar6;
  char local_28 [12];
  
  pTVar1 = (TiXmlDocument *)TiXmlNode::GetDocument((TiXmlNode *)this);
  pcVar2 = (char *)TiXmlBase::SkipWhiteSpace(param_1,param_4);
  if (param_2 != (TiXmlParsingData *)0x0) {
    TiXmlParsingData::Stamp(param_2,pcVar2,param_4);
    *(undefined4 *)(this + 4) = *(undefined4 *)param_2;
    *(undefined4 *)(this + 8) = *(undefined4 *)(param_2 + 4);
  }
  if ((pcVar2 == (char *)0x0) || (*pcVar2 != '<')) {
    if (pTVar1 == (TiXmlDocument *)0x0) {
      return (char *)0x0;
    }
    TiXmlDocument::SetError(pTVar1,9,pcVar2,param_2,param_4);
    return (char *)0x0;
  }
  this_00 = (TiXmlString *)(this + 0x20);
  pcVar4 = pcVar2 + 1;
  TiXmlString::assign(this_00,"",0);
  if (pcVar4 == (char *)0x0) {
LAB_000a6ffc:
    if (pTVar1 != (TiXmlDocument *)0x0) {
      TiXmlDocument::SetError(pTVar1,9,0,0,param_4);
    }
    pcVar4 = (char *)0x0;
    cVar6 = cRam00000000;
    goto LAB_000a6fee;
  }
  local_28[0] = pcVar2[1];
  if (local_28[0] != '\0') {
    if (local_28[0] == '>') {
LAB_000a6fec:
      cVar6 = '>';
      goto LAB_000a6fee;
    }
    uVar3 = ~(uint)pcVar4 & 3;
    pcVar5 = pcVar4;
    if (uVar3 == 0) goto LAB_000a6f80;
    pcVar4 = pcVar2 + 2;
    TiXmlString::append(this_00,local_28,1);
    local_28[0] = *pcVar4;
    if (local_28[0] != '\0') {
      if (local_28[0] == '>') goto LAB_000a6fec;
      pcVar5 = pcVar4;
      if (uVar3 == 1) goto LAB_000a6f80;
      if (uVar3 != 2) {
        pcVar4 = pcVar2 + 3;
        TiXmlString::append(this_00,local_28,1);
        local_28[0] = *pcVar4;
        if (local_28[0] == '\0') goto LAB_000a6f7c;
        if (local_28[0] == '>') goto LAB_000a6fec;
      }
      pcVar4 = pcVar4 + 1;
      TiXmlString::append(this_00,local_28,1);
      local_28[0] = *pcVar4;
      while (local_28[0] != '\0') {
        pcVar5 = pcVar4;
        if (local_28[0] == '>') goto LAB_000a6fec;
LAB_000a6f80:
        pcVar4 = pcVar5 + 1;
        TiXmlString::append(this_00,local_28,1);
        if (pcVar4 == (char *)0x0) goto LAB_000a6ffc;
        local_28[0] = *pcVar4;
        if (local_28[0] == '\0') break;
        if (local_28[0] == '>') goto LAB_000a6fec;
        pcVar4 = pcVar5 + 2;
        TiXmlString::append(this_00,local_28,1);
        local_28[0] = *pcVar4;
        if (local_28[0] == '\0') break;
        if (local_28[0] == '>') goto LAB_000a6fec;
        TiXmlString::append(this_00,local_28,1);
        local_28[0] = pcVar5[3];
        pcVar4 = pcVar5 + 3;
        if (local_28[0] == '\0') break;
        if (local_28[0] == '>') goto LAB_000a6fec;
        TiXmlString::append(this_00,local_28,1);
        pcVar4 = pcVar5 + 4;
        local_28[0] = pcVar5[4];
      }
    }
  }
LAB_000a6f7c:
  cVar6 = '\0';
LAB_000a6fee:
  return pcVar4 + (cVar6 == '>');
}



/* 0x0009701c TiXmlComment::Parse */

/* TiXmlComment::Parse(char const*, TiXmlParsingData*, TiXmlEncoding) */

char * __thiscall
TiXmlComment::Parse(TiXmlComment *this,undefined4 param_1,TiXmlParsingData *param_2,
                   undefined4 param_4)

{
  TiXmlDocument *pTVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  char *pcVar7;
  TiXmlString *this_00;
  
  pTVar1 = (TiXmlDocument *)TiXmlNode::GetDocument((TiXmlNode *)this);
  this_00 = (TiXmlString *)(this + 0x20);
  TiXmlString::assign(this_00,"",0);
  iVar2 = TiXmlBase::SkipWhiteSpace(param_1,param_4);
  if (param_2 != (TiXmlParsingData *)0x0) {
    TiXmlParsingData::Stamp(param_2,iVar2,param_4);
    *(undefined4 *)(this + 4) = *(undefined4 *)param_2;
    *(undefined4 *)(this + 8) = *(undefined4 *)(param_2 + 4);
  }
  iVar3 = TiXmlBase::StringEqual(iVar2,&DAT_0021c598,0,param_4);
  if (iVar3 == 0) {
    TiXmlDocument::SetError(pTVar1,10,iVar2,param_2,param_4);
    return (char *)0x0;
  }
  pcVar5 = (char *)(iVar2 + 4);
  TiXmlString::assign(this_00,"",0);
  if (pcVar5 == (char *)0x0) {
    return (char *)0x0;
  }
  if (*(char *)(iVar2 + 4) == '\0') {
    return pcVar5;
  }
  uVar4 = ~(uint)pcVar5 & 3;
  pcVar6 = pcVar5;
  if (uVar4 != 0) {
    iVar3 = TiXmlBase::StringEqual(pcVar5,&DAT_0021c5a0,0,param_4);
    if (iVar3 != 0) goto LAB_000a71c6;
    TiXmlString::append(this_00,pcVar5,1);
    pcVar6 = (char *)(iVar2 + 5);
    if (*pcVar6 == '\0') {
      return pcVar6;
    }
    if (uVar4 != 1) {
      pcVar5 = pcVar6;
      if (uVar4 != 2) {
        iVar3 = TiXmlBase::StringEqual(pcVar6,&DAT_0021c5a0,0,param_4);
        if (iVar3 != 0) goto LAB_000a71c6;
        pcVar5 = (char *)(iVar2 + 6);
        TiXmlString::append(this_00,pcVar6,1);
        if (*pcVar5 == '\0') {
          return pcVar5;
        }
      }
      iVar2 = TiXmlBase::StringEqual(pcVar5,&DAT_0021c5a0,0,param_4);
      if (iVar2 != 0) goto LAB_000a71c6;
      TiXmlString::append(this_00,pcVar5,1);
      pcVar6 = pcVar5 + 1;
      if (*pcVar6 == '\0') {
        return pcVar6;
      }
    }
  }
  while (iVar2 = TiXmlBase::StringEqual(pcVar6,&DAT_0021c5a0,0,param_4), pcVar5 = pcVar6, iVar2 == 0
        ) {
    pcVar5 = pcVar6 + 1;
    TiXmlString::append(this_00,pcVar6,1);
    if (pcVar5 == (char *)0x0) {
      return (char *)0x0;
    }
    if (*pcVar5 == '\0') {
      return pcVar5;
    }
    iVar2 = TiXmlBase::StringEqual(pcVar5,&DAT_0021c5a0,0,param_4);
    if (iVar2 != 0) break;
    TiXmlString::append(this_00,pcVar5,1);
    pcVar5 = pcVar6 + 2;
    if (*pcVar5 == '\0') {
      return pcVar5;
    }
    iVar2 = TiXmlBase::StringEqual(pcVar5,&DAT_0021c5a0,0,param_4);
    if (iVar2 != 0) break;
    TiXmlString::append(this_00,pcVar5,1);
    pcVar5 = pcVar6 + 3;
    if (pcVar6[3] == '\0') {
      return pcVar5;
    }
    iVar2 = TiXmlBase::StringEqual(pcVar5,&DAT_0021c5a0,0,param_4);
    if (iVar2 != 0) break;
    TiXmlString::append(this_00,pcVar5,1);
    pcVar7 = pcVar6 + 4;
    pcVar5 = pcVar6 + 4;
    pcVar6 = pcVar7;
    if (*pcVar5 == '\0') {
      return pcVar7;
    }
  }
LAB_000a71c6:
  if (*pcVar5 == '\0') {
    return pcVar5;
  }
  return pcVar5 + 3;
}



/* 0x000971fc TiXmlAttribute::Parse */

/* WARNING: Type propagation algorithm not settling */
/* TiXmlAttribute::Parse(char const*, TiXmlParsingData*, TiXmlEncoding) */

byte * __thiscall
TiXmlAttribute::Parse
          (TiXmlAttribute *this,undefined4 param_1,TiXmlParsingData *param_2,undefined4 param_4)

{
  byte bVar1;
  char *pcVar2;
  char *pcVar3;
  byte *pbVar4;
  TiXmlString *this_00;
  byte *pbVar5;
  byte *pbVar6;
  byte local_30 [12];
  
  pcVar2 = (char *)TiXmlBase::SkipWhiteSpace(param_1,param_4);
  if ((pcVar2 != (char *)0x0) && (*pcVar2 != '\0')) {
    if (param_2 != (TiXmlParsingData *)0x0) {
      TiXmlParsingData::Stamp(param_2,pcVar2,param_4);
      *(undefined4 *)(this + 4) = *(undefined4 *)param_2;
      *(undefined4 *)(this + 8) = *(undefined4 *)(param_2 + 4);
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
      if ((pcVar2 == (char *)0x0) || (*pcVar2 != '=')) {
        if (*(TiXmlDocument **)(this + 0x10) != (TiXmlDocument *)0x0) {
          TiXmlDocument::SetError(*(TiXmlDocument **)(this + 0x10),6,pcVar2,param_2,param_4);
          return (byte *)0x0;
        }
      }
      else {
        pbVar4 = (byte *)TiXmlBase::SkipWhiteSpace(pcVar2 + 1,param_4);
        pbVar5 = pbVar4;
        if ((pbVar4 != (byte *)0x0) && (bVar1 = *pbVar4, bVar1 != 0)) {
          if (bVar1 == 0x27) {
            pbVar5 = (byte *)TiXmlBase::ReadText(pbVar4 + 1,this + 0x18,0,&DAT_0021c66c,0,param_4);
            return pbVar5;
          }
          if (bVar1 == 0x22) {
            pbVar5 = (byte *)TiXmlBase::ReadText(pbVar4 + 1,this + 0x18,0,&DAT_0021c65c,0,param_4);
            return pbVar5;
          }
          this_00 = (TiXmlString *)(this + 0x18);
          TiXmlString::assign(this_00,"",0);
          bVar1 = *pbVar4;
          if (bVar1 == 0) {
            return pbVar4;
          }
          if ((*(byte *)(_ctype_ + (uint)bVar1 + 1) & 8) != 0) {
            return pbVar4;
          }
          if (bVar1 == 0xd) {
            return pbVar4;
          }
          if (bVar1 == 10) {
            return pbVar4;
          }
          if (bVar1 == 0x2f) {
            return pbVar4;
          }
          if (bVar1 == 0x3e) {
            return pbVar4;
          }
          if ((bVar1 != 0x22) && (bVar1 != 0x27)) {
            pbVar6 = pbVar4 + 1;
            local_30[0] = bVar1;
            TiXmlString::append(this_00,(char *)local_30,1);
            if (pbVar6 == (byte *)0x0) {
              return (byte *)0x0;
            }
            if ((~(uint)pbVar4 & 1) == 0) goto LAB_000a73fe;
            bVar1 = *pbVar6;
            if (bVar1 == 0) {
              return pbVar6;
            }
            if ((*(byte *)(_ctype_ + (uint)bVar1 + 1) & 8) != 0) {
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
            pbVar5 = pbVar6;
            if ((bVar1 != 0x22) && (bVar1 != 0x27)) {
              local_30[0] = bVar1;
              TiXmlString::append(this_00,(char *)local_30,1);
              pbVar6 = pbVar4;
              while( true ) {
                pbVar6 = pbVar6 + 2;
                if (pbVar6 == (byte *)0x0) {
                  return (byte *)0x0;
                }
LAB_000a73fe:
                bVar1 = *pbVar6;
                if (bVar1 == 0) {
                  return pbVar6;
                }
                if ((*(byte *)(_ctype_ + (uint)bVar1 + 1) & 8) != 0) {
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
                pbVar5 = pbVar6;
                if ((bVar1 == 0x22) || (bVar1 == 0x27)) break;
                local_30[0] = bVar1;
                TiXmlString::append(this_00,(char *)local_30,1);
                pbVar5 = pbVar6 + 1;
                bVar1 = *pbVar5;
                if (bVar1 == 0) {
                  return pbVar5;
                }
                if ((*(byte *)(_ctype_ + (uint)bVar1 + 1) & 8) != 0) {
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
                local_30[0] = bVar1;
                TiXmlString::append(this_00,(char *)local_30,1);
              }
            }
          }
        }
        if (*(TiXmlDocument **)(this + 0x10) != (TiXmlDocument *)0x0) {
          TiXmlDocument::SetError(*(TiXmlDocument **)(this + 0x10),6,pbVar5,param_2,param_4);
          return (byte *)0x0;
        }
      }
    }
  }
  return (byte *)0x0;
}



/* 0x0009747c TiXmlText::Parse */

/* TiXmlText::Parse(char const*, TiXmlParsingData*, TiXmlEncoding) */

uint __thiscall
TiXmlText::Parse(TiXmlText *this,int param_1,TiXmlParsingData *param_2,undefined4 param_4)

{
  char cVar1;
  TiXmlString *this_00;
  TiXmlDocument *pTVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  char local_28 [4];
  undefined1 *local_24;
  
  this_00 = (TiXmlString *)(this + 0x20);
  TiXmlString::assign(this_00,"",0);
  pTVar2 = (TiXmlDocument *)TiXmlNode::GetDocument((TiXmlNode *)this);
  if (param_2 != (TiXmlParsingData *)0x0) {
    TiXmlParsingData::Stamp(param_2,param_1,param_4);
    *(undefined4 *)(this + 4) = *(undefined4 *)param_2;
    *(undefined4 *)(this + 8) = *(undefined4 *)(param_2 + 4);
  }
  if ((this[0x2c] == (TiXmlText)0x0) &&
     (iVar3 = TiXmlBase::StringEqual(param_1,"<![CDATA[",0,param_4), iVar3 == 0)) {
    iVar3 = TiXmlBase::ReadText(param_1,this_00,1,&DAT_0021c594,0,param_4);
    return -(uint)(iVar3 != 0) & iVar3 - 1U;
  }
  this[0x2c] = (TiXmlText)0x1;
  iVar3 = TiXmlBase::StringEqual(param_1,"<![CDATA[",0,param_4);
  if (iVar3 == 0) {
    TiXmlDocument::SetError(pTVar2,0xe,param_1,param_2,param_4);
    return 0;
  }
  pcVar5 = (char *)(param_1 + 9);
  pcVar6 = pcVar5;
  if ((pcVar5 == (char *)0x0) || (*(char *)(param_1 + 9) == '\0')) goto LAB_000a74f0;
  uVar4 = ~(uint)pcVar5 & 3;
  if (uVar4 != 0) {
    iVar3 = TiXmlBase::StringEqual(pcVar5,&DAT_0021c638,0,param_4);
    if (iVar3 != 0) goto LAB_000a74f0;
    local_28[0] = *pcVar5;
    pcVar5 = (char *)(param_1 + 10);
    TiXmlString::append(this_00,local_28,1);
    pcVar6 = pcVar5;
    if (*pcVar5 == '\0') goto LAB_000a74f0;
    if (uVar4 != 1) {
      if (uVar4 != 2) {
        iVar3 = TiXmlBase::StringEqual(pcVar5,&DAT_0021c638,0,param_4);
        if (iVar3 != 0) goto LAB_000a74f0;
        local_28[0] = *pcVar5;
        pcVar6 = (char *)(param_1 + 0xb);
        TiXmlString::append(this_00,local_28,1);
        if (*pcVar6 == '\0') goto LAB_000a74f0;
      }
      iVar3 = TiXmlBase::StringEqual(pcVar6,&DAT_0021c638,0,param_4);
      if (iVar3 == 0) {
        local_28[0] = *pcVar6;
        TiXmlString::append(this_00,local_28,1);
        cVar1 = pcVar6[1];
        pcVar5 = pcVar6 + 1;
        goto joined_r0x000a75fc;
      }
      goto LAB_000a74f0;
    }
  }
  while (iVar3 = TiXmlBase::StringEqual(pcVar5,&DAT_0021c638,0,param_4), pcVar6 = pcVar5, iVar3 == 0
        ) {
    local_28[0] = *pcVar5;
    pcVar6 = pcVar5 + 1;
    TiXmlString::append(this_00,local_28,1);
    if (((pcVar6 == (char *)0x0) || (*pcVar6 == '\0')) ||
       (iVar3 = TiXmlBase::StringEqual(pcVar6,&DAT_0021c638,0,param_4), iVar3 != 0)) break;
    local_28[0] = *pcVar6;
    TiXmlString::append(this_00,local_28,1);
    pcVar6 = pcVar5 + 2;
    if ((*pcVar6 == '\0') ||
       (iVar3 = TiXmlBase::StringEqual(pcVar6,&DAT_0021c638,0,param_4), iVar3 != 0)) break;
    local_28[0] = *pcVar6;
    TiXmlString::append(this_00,local_28,1);
    pcVar6 = pcVar5 + 3;
    if ((pcVar5[3] == '\0') ||
       (iVar3 = TiXmlBase::StringEqual(pcVar6,&DAT_0021c638,0,param_4), iVar3 != 0)) break;
    local_28[0] = pcVar5[3];
    TiXmlString::append(this_00,local_28,1);
    cVar1 = pcVar5[4];
    pcVar5 = pcVar5 + 4;
joined_r0x000a75fc:
    pcVar6 = pcVar5;
    if (cVar1 == '\0') break;
  }
LAB_000a74f0:
  local_24 = TiXmlString::nullrep_;
  uVar4 = TiXmlBase::ReadText(pcVar6,&local_24,0,&DAT_0021c638,0,param_4);
  if ((local_24 != TiXmlString::nullrep_) && (local_24 != (undefined1 *)0x0)) {
    operator_delete__(local_24);
  }
  return uVar4;
}



/* 0x00097704 TiXmlDeclaration::Parse */

/* TiXmlDeclaration::Parse(char const*, TiXmlParsingData*, TiXmlEncoding) */

byte * __thiscall
TiXmlDeclaration::Parse
          (TiXmlDeclaration *this,undefined4 param_1,TiXmlParsingData *param_2,undefined4 param_4)

{
  char *pcVar1;
  TiXmlDocument *pTVar2;
  int iVar3;
  byte *pbVar4;
  size_t sVar5;
  int iVar6;
  uint uVar7;
  byte bVar8;
  char cVar9;
  uint uVar10;
  byte *pbVar11;
  byte *pbVar12;
  undefined **local_4c;
  undefined4 local_48;
  undefined4 local_44;
  int local_40;
  int local_3c;
  undefined1 *local_38;
  undefined1 *local_34;
  int local_30;
  int local_2c;
  
  pcVar1 = (char *)TiXmlBase::SkipWhiteSpace(param_1,param_4);
  pTVar2 = (TiXmlDocument *)TiXmlNode::GetDocument((TiXmlNode *)this);
  if (((pcVar1 == (char *)0x0) || (*pcVar1 == '\0')) ||
     (iVar3 = TiXmlBase::StringEqual(pcVar1,"<?xml",1,param_4), iVar3 == 0)) {
    if (pTVar2 != (TiXmlDocument *)0x0) {
      TiXmlDocument::SetError(pTVar2,0xb,0,0,param_4);
      return (byte *)0x0;
    }
  }
  else {
    if (param_2 != (TiXmlParsingData *)0x0) {
      TiXmlParsingData::Stamp(param_2,pcVar1,param_4);
      *(undefined4 *)(this + 4) = *(undefined4 *)param_2;
      *(undefined4 *)(this + 8) = *(undefined4 *)(param_2 + 4);
    }
    TiXmlString::assign((TiXmlString *)(this + 0x2c),"",0);
    TiXmlString::assign((TiXmlString *)(this + 0x30),"",0);
    pbVar11 = (byte *)(pcVar1 + 5);
    TiXmlString::assign((TiXmlString *)(this + 0x34),"",0);
    if ((pbVar11 != (byte *)0x0) && (cVar9 = pcVar1[5], cVar9 != '\0')) {
joined_r0x000a77cc:
      do {
        if (cVar9 == '>') {
          return pbVar11 + 1;
        }
        pbVar4 = (byte *)TiXmlBase::SkipWhiteSpace(pbVar11,param_4);
        iVar3 = TiXmlBase::StringEqual(pbVar4,"version",1,param_4);
        if (iVar3 == 0) {
          iVar6 = TiXmlBase::StringEqual(pbVar4,"encoding",1,param_4);
          if (iVar6 != 0) {
            local_44 = 0xffffffff;
            local_48 = 0xffffffff;
            local_4c = &PTR__TiXmlAttribute_1_0023e180;
            local_38 = TiXmlString::nullrep_;
            local_34 = TiXmlString::nullrep_;
            local_40 = iVar3;
            local_3c = iVar3;
            local_30 = iVar3;
            local_2c = iVar3;
            pbVar11 = (byte *)TiXmlAttribute::Parse
                                        ((TiXmlAttribute *)&local_4c,pbVar4,param_2,param_4);
            pcVar1 = local_34 + 8;
            sVar5 = strlen(pcVar1);
            TiXmlString::assign((TiXmlString *)(this + 0x30),pcVar1,sVar5);
LAB_000a78d2:
            local_4c = &PTR__TiXmlAttribute_1_0023e180;
            if (local_34 != TiXmlString::nullrep_) goto LAB_000a7854;
            goto LAB_000a785c;
          }
          iVar3 = TiXmlBase::StringEqual(pbVar4,"standalone",1,param_4);
          if (iVar3 != 0) {
            local_44 = 0xffffffff;
            local_48 = 0xffffffff;
            local_4c = &PTR__TiXmlAttribute_1_0023e180;
            local_38 = TiXmlString::nullrep_;
            local_34 = TiXmlString::nullrep_;
            local_40 = iVar6;
            local_3c = iVar6;
            local_30 = iVar6;
            local_2c = iVar6;
            pbVar11 = (byte *)TiXmlAttribute::Parse
                                        ((TiXmlAttribute *)&local_4c,pbVar4,param_2,param_4);
            pcVar1 = local_34 + 8;
            sVar5 = strlen(pcVar1);
            TiXmlString::assign((TiXmlString *)(this + 0x34),pcVar1,sVar5);
            goto LAB_000a78d2;
          }
          if (pbVar4 == (byte *)0x0) {
            return (byte *)0x0;
          }
          bVar8 = *pbVar4;
          uVar10 = (uint)bVar8;
          if (uVar10 == 0) {
            return (byte *)0x0;
          }
          pbVar11 = pbVar4;
          if (bVar8 == 0x3e) {
LAB_000a7a94:
            cVar9 = '>';
            goto joined_r0x000a77cc;
          }
          if (((-1 < (int)((uint)*(byte *)(_ctype_ + uVar10 + 1) << 0x1c)) && (bVar8 != 10)) &&
             (bVar8 != 0xd)) {
            uVar7 = ~(uint)pbVar4 & 3;
            pbVar12 = pbVar4;
            if (uVar7 == 0) goto LAB_000a79e6;
            pbVar11 = pbVar4 + 1;
            bVar8 = *pbVar11;
            uVar10 = (uint)bVar8;
            if (uVar10 == 0) {
              return (byte *)0x0;
            }
            if (bVar8 == 0x3e) goto LAB_000a7a94;
            if ((((*(byte *)(_ctype_ + uVar10 + 1) & 8) == 0) && (bVar8 != 0xd)) && (bVar8 != 10)) {
              pbVar12 = pbVar11;
              if (uVar7 == 1) goto LAB_000a79e6;
              if (uVar7 != 2) {
                pbVar11 = pbVar4 + 2;
                bVar8 = *pbVar11;
                uVar10 = (uint)bVar8;
                if (uVar10 == 0) {
                  return (byte *)0x0;
                }
                if (bVar8 == 0x3e) goto LAB_000a7a94;
                if ((((*(byte *)(_ctype_ + uVar10 + 1) & 8) != 0) || (bVar8 == 0xd)) ||
                   (bVar8 == 10)) goto LAB_000a791a;
              }
              pbVar11 = pbVar11 + 1;
              bVar8 = *pbVar11;
              uVar10 = (uint)bVar8;
              if (uVar10 == 0) {
                return (byte *)0x0;
              }
              if (bVar8 == 0x3e) goto LAB_000a7a94;
              if ((*(byte *)(_ctype_ + uVar10 + 1) & 8) == 0) {
                while ((bVar8 != 0xd && (pbVar12 = pbVar11, bVar8 != 10))) {
LAB_000a79e6:
                  pbVar11 = pbVar12 + 1;
                  if (pbVar11 == (byte *)0x0) {
                    return (byte *)0x0;
                  }
                  bVar8 = *pbVar11;
                  uVar10 = (uint)bVar8;
                  if (uVar10 == 0) {
                    return (byte *)0x0;
                  }
                  if (bVar8 == 0x3e) goto LAB_000a7a94;
                  if ((((*(byte *)(_ctype_ + uVar10 + 1) & 8) != 0) || (bVar8 == 0xd)) ||
                     (bVar8 == 10)) break;
                  pbVar11 = pbVar12 + 2;
                  bVar8 = *pbVar11;
                  uVar10 = (uint)bVar8;
                  if (uVar10 == 0) {
                    return (byte *)0x0;
                  }
                  if (bVar8 == 0x3e) goto LAB_000a7a94;
                  if ((((*(byte *)(_ctype_ + uVar10 + 1) & 8) != 0) || (bVar8 == 0xd)) ||
                     (bVar8 == 10)) break;
                  bVar8 = pbVar12[3];
                  uVar10 = (uint)bVar8;
                  pbVar11 = pbVar12 + 3;
                  if (uVar10 == 0) {
                    return (byte *)0x0;
                  }
                  if (bVar8 == 0x3e) goto LAB_000a7a94;
                  if ((((*(byte *)(_ctype_ + uVar10 + 1) & 8) != 0) || (bVar8 == 0xd)) ||
                     (bVar8 == 10)) break;
                  bVar8 = pbVar12[4];
                  uVar10 = (uint)bVar8;
                  pbVar11 = pbVar12 + 4;
                  if (uVar10 == 0) {
                    return (byte *)0x0;
                  }
                  if (bVar8 == 0x3e) goto LAB_000a7a94;
                  if ((*(byte *)(_ctype_ + uVar10 + 1) & 8) != 0) break;
                }
              }
            }
          }
        }
        else {
          local_44 = 0xffffffff;
          local_48 = 0xffffffff;
          local_40 = 0;
          local_4c = &PTR__TiXmlAttribute_1_0023e180;
          local_3c = 0;
          local_38 = TiXmlString::nullrep_;
          local_34 = TiXmlString::nullrep_;
          local_2c = 0;
          local_30 = 0;
          pbVar11 = (byte *)TiXmlAttribute::Parse
                                      ((TiXmlAttribute *)&local_4c,pbVar4,param_2,param_4);
          pcVar1 = local_34 + 8;
          sVar5 = strlen(pcVar1);
          TiXmlString::assign((TiXmlString *)(this + 0x2c),pcVar1,sVar5);
          local_4c = &PTR__TiXmlAttribute_1_0023e180;
          if (local_34 != TiXmlString::nullrep_) {
LAB_000a7854:
            local_4c = &PTR__TiXmlAttribute_1_0023e180;
            if (local_34 != (undefined1 *)0x0) {
              operator_delete__(local_34);
            }
          }
LAB_000a785c:
          if ((local_38 != TiXmlString::nullrep_) && (local_38 != (undefined1 *)0x0)) {
            operator_delete__(local_38);
          }
          if (pbVar11 == (byte *)0x0) {
            return (byte *)0x0;
          }
          uVar10 = (uint)*pbVar11;
        }
LAB_000a791a:
        cVar9 = (char)uVar10;
      } while (uVar10 != 0);
    }
  }
  return (byte *)0x0;
}



/* 0x00097b04 TiXmlNode::Identify */

/* TiXmlNode::Identify(char const*, TiXmlEncoding) */

undefined4 __thiscall
TiXmlNode::Identify(undefined4 param_1_00,undefined4 param_1,undefined4 param_3)

{
  char *pcVar1;
  int iVar2;
  
  pcVar1 = (char *)TiXmlBase::SkipWhiteSpace(param_1,param_3);
  if ((((pcVar1 == (char *)0x0) || (*pcVar1 != '<')) ||
      (pcVar1 = (char *)TiXmlBase::SkipWhiteSpace(pcVar1,param_3), pcVar1 == (char *)0x0)) ||
     (*pcVar1 == '\0')) {
    return 0;
  }
  iVar2 = TiXmlBase::StringEqual(pcVar1,"<?xml",1,param_3);
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    operator_new(0x38);
  }
  iVar2 = TiXmlBase::StringEqual(pcVar1,&DAT_0021c598,0,param_3);
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    operator_new(0x2c);
  }
  iVar2 = TiXmlBase::StringEqual(pcVar1,"<![CDATA[",0,param_3);
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    operator_new(0x30);
  }
  iVar2 = TiXmlBase::StringEqual(pcVar1,&DAT_0021c87c,0,param_3);
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    operator_new(0x2c);
  }
  iVar2 = TiXmlBase::IsAlpha(pcVar1[1],param_3);
  if ((iVar2 == 0) && (pcVar1[1] != '_')) {
                    /* WARNING: Subroutine does not return */
    operator_new(0x2c);
  }
                    /* WARNING: Subroutine does not return */
  operator_new(0x50);
}



/* 0x00097c94 TiXmlDocument::Parse */

/* TiXmlDocument::Parse(char const*, TiXmlParsingData*, TiXmlEncoding) */

char * __thiscall
TiXmlDocument::Parse(TiXmlDocument *this,char *param_1,undefined4 *param_2,int param_4)

{
  char *pcVar1;
  TiXmlNode *pTVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 local_30;
  undefined4 local_2c;
  char *local_28;
  undefined4 local_24;
  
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
      local_2c = 0;
      local_30 = 0;
    }
    else {
      local_30 = *param_2;
      *(undefined4 *)(this + 4) = local_30;
      local_2c = param_2[1];
      *(undefined4 *)(this + 8) = local_2c;
    }
    local_24 = *(undefined4 *)(this + 0x38);
    *(undefined4 *)(this + 4) = local_30;
    *(undefined4 *)(this + 8) = local_2c;
    if ((((param_4 == 0) && (*param_1 == -0x11)) && (param_1[1] == -0x45)) && (param_1[2] == -0x41))
    {
      this[0x44] = (TiXmlDocument)0x1;
      param_4 = 1;
    }
    local_28 = param_1;
    pcVar1 = (char *)TiXmlBase::SkipWhiteSpace(param_1,param_4);
    if (pcVar1 != (char *)0x0) {
      do {
        while( true ) {
          if ((*pcVar1 == '\0') ||
             (pTVar2 = (TiXmlNode *)TiXmlNode::Identify((TiXmlNode *)this,pcVar1,param_4),
             pTVar2 == (TiXmlNode *)0x0)) goto LAB_000a7d84;
          uVar3 = (**(code **)(*(int *)pTVar2 + 0xc))(pTVar2,pcVar1,&local_30,param_4);
          TiXmlNode::LinkEndChild((TiXmlNode *)this,pTVar2);
          if ((param_4 != 0) || (iVar4 = (**(code **)(*(int *)pTVar2 + 0x3c))(pTVar2), iVar4 == 0))
          break;
          iVar4 = (**(code **)(*(int *)pTVar2 + 0x3c))(pTVar2);
          if (*(char *)(*(int *)(iVar4 + 0x30) + 8) != '\0') {
            iVar5 = *(int *)(iVar4 + 0x30) + 8;
            iVar4 = TiXmlBase::StringEqual(iVar5,"UTF-8",1,0);
            if ((iVar4 == 0) &&
               (iVar4 = TiXmlBase::StringEqual(iVar5,&DAT_0021c888,1,0), iVar4 == 0)) {
              param_4 = 2;
              break;
            }
          }
          param_4 = 1;
          pcVar1 = (char *)TiXmlBase::SkipWhiteSpace(uVar3,1);
          if (pcVar1 == (char *)0x0) goto LAB_000a7d84;
        }
        pcVar1 = (char *)TiXmlBase::SkipWhiteSpace(uVar3,param_4);
      } while (pcVar1 != (char *)0x0);
LAB_000a7d84:
      if (*(int *)(this + 0x18) == 0) {
        SetError(this,0xc,0,0,param_4);
        return (char *)0x0;
      }
      return pcVar1;
    }
  }
  SetError(this,0xc,0,0,0);
  return (char *)0x0;
}



/* 0x00097e1c TiXmlText::Blank */

/* TiXmlText::Blank() const */

undefined4 __thiscall TiXmlText::Blank(TiXmlText *this)

{
  byte bVar1;
  byte bVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  
  piVar3 = *(int **)(this + 0x20);
  if (*piVar3 != 0) {
    bVar2 = *(byte *)(piVar3 + 2);
    iVar5 = (int)piVar3 + *piVar3;
    uVar6 = ~(uint)piVar3 + iVar5 & 3;
    if (((*(byte *)(_ctype_ + (uint)bVar2 + 1) & 8) == 0) && (bVar2 != 10 && bVar2 != 0xd)) {
      return 0;
    }
    iVar4 = (int)piVar3 + 1;
    if (iVar4 != iVar5) {
      if (uVar6 != 0) {
        if (uVar6 != 1) {
          if (uVar6 != 2) {
            bVar2 = *(byte *)((int)piVar3 + 9);
            if (((*(byte *)(_ctype_ + (uint)bVar2 + 1) & 8) == 0) && (bVar2 != 10 && bVar2 != 0xd))
            {
              return 0;
            }
            iVar4 = (int)piVar3 + 2;
          }
          bVar2 = *(byte *)(iVar4 + 8);
          if (((*(byte *)(_ctype_ + (uint)bVar2 + 1) & 8) == 0) && (bVar2 != 10 && bVar2 != 0xd)) {
            return 0;
          }
          iVar4 = iVar4 + 1;
        }
        bVar2 = *(byte *)(iVar4 + 8);
        if ((*(byte *)(_ctype_ + (uint)bVar2 + 1) & 8) != 0) {
          iVar4 = iVar4 + 1;
          goto joined_r0x000a7e88;
        }
        if (bVar2 != 10 && bVar2 != 0xd) {
          return 0;
        }
        iVar4 = iVar4 + 1;
        if (iVar4 == iVar5) {
          return 1;
        }
      }
      do {
        bVar2 = *(byte *)(iVar4 + 8);
        if ((*(byte *)(_ctype_ + (uint)bVar2 + 1) & 8) == 0) {
          if (bVar2 != 10 && bVar2 != 0xd) {
            return 0;
          }
          bVar2 = *(byte *)(iVar4 + 9);
          if ((*(byte *)(_ctype_ + (uint)bVar2 + 1) & 8) == 0) goto LAB_000a7f14;
LAB_000a7ea4:
          bVar2 = *(byte *)(iVar4 + 10);
          if ((*(byte *)(_ctype_ + (uint)bVar2 + 1) & 8) != 0) goto LAB_000a7eb0;
LAB_000a7f34:
          if (bVar2 != 10 && bVar2 != 0xd) {
            return 0;
          }
          bVar2 = *(byte *)(iVar4 + 0xb);
          bVar1 = *(byte *)(_ctype_ + (uint)bVar2 + 1);
        }
        else {
          bVar2 = *(byte *)(iVar4 + 9);
          if ((*(byte *)(_ctype_ + (uint)bVar2 + 1) & 8) != 0) goto LAB_000a7ea4;
LAB_000a7f14:
          if (bVar2 != 10 && bVar2 != 0xd) {
            return 0;
          }
          bVar2 = *(byte *)(iVar4 + 10);
          if ((*(byte *)(_ctype_ + (uint)bVar2 + 1) & 8) == 0) goto LAB_000a7f34;
LAB_000a7eb0:
          bVar2 = *(byte *)(iVar4 + 0xb);
          bVar1 = *(byte *)(_ctype_ + (uint)bVar2 + 1);
        }
        if (((bVar1 & 8) == 0) && (bVar2 != 10 && bVar2 != 0xd)) {
          return 0;
        }
        iVar4 = iVar4 + 4;
joined_r0x000a7e88:
      } while (iVar4 != iVar5);
    }
  }
  return 1;
}



/* 0x00097fa8 TiXmlElement::ReadValue */

/* TiXmlElement::ReadValue(char const*, TiXmlParsingData*, TiXmlEncoding) */

char * __thiscall
TiXmlElement::ReadValue(TiXmlElement *this,undefined4 param_1,undefined4 param_2,undefined4 param_4)

{
  char cVar1;
  TiXmlDocument *pTVar2;
  char *pcVar3;
  int iVar4;
  TiXmlNode *pTVar5;
  undefined4 uVar6;
  
  pTVar2 = (TiXmlDocument *)TiXmlNode::GetDocument((TiXmlNode *)this);
  pcVar3 = (char *)TiXmlBase::SkipWhiteSpace(param_1,param_4);
  if (pcVar3 == (char *)0x0) {
LAB_000a8052:
    if (pTVar2 != (TiXmlDocument *)0x0) {
      TiXmlDocument::SetError(pTVar2,5,0,0,param_4);
    }
LAB_000a8066:
    pcVar3 = (char *)0x0;
  }
  else {
    cVar1 = *pcVar3;
    while (cVar1 != '\0') {
      if (cVar1 != '<') {
                    /* WARNING: Subroutine does not return */
        operator_new(0x30);
      }
      iVar4 = TiXmlBase::StringEqual(pcVar3,&DAT_0021c58c,0,param_4);
      if (iVar4 != 0) break;
      pTVar5 = (TiXmlNode *)TiXmlNode::Identify((TiXmlNode *)this,pcVar3,param_4);
      if (pTVar5 == (TiXmlNode *)0x0) goto LAB_000a8066;
      uVar6 = (**(code **)(*(int *)pTVar5 + 0xc))(pTVar5,pcVar3,param_2,param_4);
      TiXmlNode::LinkEndChild((TiXmlNode *)this,pTVar5);
      pcVar3 = (char *)TiXmlBase::SkipWhiteSpace(uVar6,param_4);
      if (pcVar3 == (char *)0x0) goto LAB_000a8052;
      cVar1 = *pcVar3;
    }
  }
  return pcVar3;
}



/* 0x000980f4 TiXmlElement::Parse */

/* TiXmlElement::Parse(char const*, TiXmlParsingData*, TiXmlEncoding) */

char * __thiscall
TiXmlElement::Parse(TiXmlElement *this,undefined4 param_1,TiXmlParsingData *param_2,
                   undefined4 param_4)

{
  char *pcVar1;
  TiXmlDocument *pTVar2;
  undefined4 uVar3;
  char *pcVar4;
  int iVar5;
  char cVar6;
  size_t *local_2c [2];
  
  pcVar1 = (char *)TiXmlBase::SkipWhiteSpace(param_1,param_4);
  pTVar2 = (TiXmlDocument *)TiXmlNode::GetDocument((TiXmlNode *)this);
  if ((pcVar1 == (char *)0x0) || (cVar6 = *pcVar1, cVar6 == '\0')) {
    if (pTVar2 == (TiXmlDocument *)0x0) {
      return (char *)0x0;
    }
    TiXmlDocument::SetError(pTVar2,3,0,0,param_4);
    return (char *)0x0;
  }
  if (param_2 != (TiXmlParsingData *)0x0) {
    TiXmlParsingData::Stamp(param_2,pcVar1,param_4);
    *(undefined4 *)(this + 4) = *(undefined4 *)param_2;
    *(undefined4 *)(this + 8) = *(undefined4 *)(param_2 + 4);
    cVar6 = *pcVar1;
  }
  if (cVar6 != '<') {
    if (pTVar2 == (TiXmlDocument *)0x0) {
      return (char *)0x0;
    }
    TiXmlDocument::SetError(pTVar2,3,pcVar1,param_2,param_4);
    return (char *)0x0;
  }
  uVar3 = TiXmlBase::SkipWhiteSpace(pcVar1 + 1,param_4);
  pcVar1 = (char *)TiXmlBase::ReadName(uVar3,this + 0x20,param_4);
  if ((pcVar1 == (char *)0x0) || (*pcVar1 == '\0')) {
    if (pTVar2 == (TiXmlDocument *)0x0) {
      return (char *)0x0;
    }
    TiXmlDocument::SetError(pTVar2,4,uVar3,param_2,param_4);
    return (char *)0x0;
  }
  local_2c[0] = (size_t *)0x0;
  local_2c[0] = operator_new__(0x10);
  *local_2c[0] = 2;
  *(undefined1 *)((int)local_2c[0] + 10) = 0;
  local_2c[0][1] = 2;
  memcpy(local_2c[0] + 2,&DAT_0021c58c,*local_2c[0]);
  TiXmlString::append((TiXmlString *)local_2c,(char *)(*(uint **)(this + 0x20) + 2),
                      **(uint **)(this + 0x20));
  if (*pcVar1 == '\0') goto LAB_000a829a;
  pcVar4 = (char *)TiXmlBase::SkipWhiteSpace(pcVar1,param_4);
  if ((pcVar4 == (char *)0x0) || (cVar6 = *pcVar4, cVar6 == '\0')) {
    if (pTVar2 != (TiXmlDocument *)0x0) {
      TiXmlDocument::SetError(pTVar2,6,pcVar1,param_2,param_4);
      pcVar1 = (char *)0x0;
      goto LAB_000a829a;
    }
  }
  else if (cVar6 == '/') {
    if (pcVar4[1] == '>') {
      pcVar1 = pcVar4 + 2;
      goto LAB_000a829a;
    }
    if (pTVar2 != (TiXmlDocument *)0x0) {
      TiXmlDocument::SetError(pTVar2,7,pcVar4 + 1,param_2,param_4);
      pcVar1 = (char *)0x0;
      goto LAB_000a829a;
    }
  }
  else {
    if (cVar6 != '>') {
                    /* WARNING: Subroutine does not return */
      operator_new(0x24);
    }
    pcVar1 = (char *)ReadValue(this,pcVar4 + 1,param_2,param_4);
    if (((pcVar1 == (char *)0x0) || (*pcVar1 == '\0')) ||
       (iVar5 = TiXmlBase::StringEqual(pcVar1,local_2c[0] + 2,0,param_4), iVar5 == 0)) {
      if (pTVar2 != (TiXmlDocument *)0x0) {
        TiXmlDocument::SetError(pTVar2,8,pcVar1,param_2,param_4);
        pcVar1 = (char *)0x0;
        goto LAB_000a829a;
      }
    }
    else {
      pcVar1 = (char *)TiXmlBase::SkipWhiteSpace(pcVar1 + *local_2c[0],param_4);
      if ((pcVar1 != (char *)0x0) && (*pcVar1 == '>')) {
        pcVar1 = pcVar1 + 1;
        goto LAB_000a829a;
      }
      if (pTVar2 != (TiXmlDocument *)0x0) {
        TiXmlDocument::SetError(pTVar2,8,pcVar1,param_2,param_4);
        pcVar1 = (char *)0x0;
        goto LAB_000a829a;
      }
    }
  }
  pcVar1 = (char *)0x0;
LAB_000a829a:
  if (local_2c[0] == (size_t *)TiXmlString::nullrep_) {
    return pcVar1;
  }
  if (local_2c[0] == (size_t *)0x0) {
    return pcVar1;
  }
  operator_delete__(local_2c[0]);
  return pcVar1;
}



/* 0x000983a0 MsgBase::~MsgBase */

/* MsgBase::~MsgBase() */

void __thiscall MsgBase::~MsgBase(MsgBase *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
  return;
}



/* 0x000983b8 MsgBase::MsgTypeId */

/* MsgBase::MsgTypeId() const */

undefined4 MsgBase::MsgTypeId(void)

{
  return 0xffffffff;
}



/* 0x000983c0 MsgBase::clone */

/* MsgBase::clone() const */

undefined4 MsgBase::clone(void)

{
  return 0;
}



/* 0x000983c4 MsgBase::deserialize */

/* MsgBase::deserialize(std::string const&) */

undefined4 MsgBase::deserialize(string *param_1)

{
  return 0;
}



/* 0x000983c8 store::StoreBase::GetRealPriceValue */

/* store::StoreBase::GetRealPriceValue(std::string const&, int) */

undefined4 store::StoreBase::GetRealPriceValue(string *param_1,int param_2)

{
  return 0;
}



/* 0x000983cc Msg<store::msg::MsgUpdateCurrency>::~Msg */

/* Msg<store::msg::MsgUpdateCurrency>::~Msg() */

void __thiscall Msg<store::msg::MsgUpdateCurrency>::~Msg(Msg<store::msg::MsgUpdateCurrency> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
  return;
}



/* 0x000983e4 Msg<store::msg::MsgBoughtCurrency>::~Msg */

/* Msg<store::msg::MsgBoughtCurrency>::~Msg() */

void __thiscall Msg<store::msg::MsgBoughtCurrency>::~Msg(Msg<store::msg::MsgBoughtCurrency> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
  return;
}



/* 0x000983fc Msg<store::msg::MsgBoughtItem>::~Msg */

/* Msg<store::msg::MsgBoughtItem>::~Msg() */

void __thiscall Msg<store::msg::MsgBoughtItem>::~Msg(Msg<store::msg::MsgBoughtItem> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
  return;
}



/* 0x00098414 Msg<store::msg::MsgPurchaseDetails>::~Msg */

/* Msg<store::msg::MsgPurchaseDetails>::~Msg() */

void __thiscall Msg<store::msg::MsgPurchaseDetails>::~Msg(Msg<store::msg::MsgPurchaseDetails> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
  return;
}



/* 0x0009842c Msg<store::msg::MsgAttemptingPurchase>::~Msg */

/* Msg<store::msg::MsgAttemptingPurchase>::~Msg() */

void __thiscall
Msg<store::msg::MsgAttemptingPurchase>::~Msg(Msg<store::msg::MsgAttemptingPurchase> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
  return;
}



/* 0x00098444 Msg<store::msg::MsgPurchaseComplete>::~Msg */

/* Msg<store::msg::MsgPurchaseComplete>::~Msg() */

void __thiscall
Msg<store::msg::MsgPurchaseComplete>::~Msg(Msg<store::msg::MsgPurchaseComplete> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
  return;
}



/* 0x0009845c Msg<store::msg::MsgPurchaseCancelled>::~Msg */

/* Msg<store::msg::MsgPurchaseCancelled>::~Msg() */

void __thiscall
Msg<store::msg::MsgPurchaseCancelled>::~Msg(Msg<store::msg::MsgPurchaseCancelled> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
  return;
}



/* 0x00098474 store::msg::MsgAttemptingPurchase::~MsgAttemptingPurchase */

/* store::msg::MsgAttemptingPurchase::~MsgAttemptingPurchase() */

void __thiscall
store::msg::MsgAttemptingPurchase::~MsgAttemptingPurchase(MsgAttemptingPurchase *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
  return;
}



/* 0x0009848c store::msg::MsgUpdateCurrency::~MsgUpdateCurrency */

/* store::msg::MsgUpdateCurrency::~MsgUpdateCurrency() */

void __thiscall store::msg::MsgUpdateCurrency::~MsgUpdateCurrency(MsgUpdateCurrency *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
  return;
}



/* 0x000984a4 Msg<store::msg::MsgPurchaseCancelled>::MsgTypeId */

/* Msg<store::msg::MsgPurchaseCancelled>::MsgTypeId() const */

undefined4 Msg<store::msg::MsgPurchaseCancelled>::MsgTypeId(void)

{
  return myid;
}



/* 0x000984b4 Msg<store::msg::MsgPurchaseComplete>::MsgTypeId */

/* Msg<store::msg::MsgPurchaseComplete>::MsgTypeId() const */

undefined4 Msg<store::msg::MsgPurchaseComplete>::MsgTypeId(void)

{
  return myid;
}



/* 0x000984c4 Msg<store::msg::MsgAttemptingPurchase>::MsgTypeId */

/* Msg<store::msg::MsgAttemptingPurchase>::MsgTypeId() const */

undefined4 Msg<store::msg::MsgAttemptingPurchase>::MsgTypeId(void)

{
  return myid;
}



/* 0x000984d4 Msg<store::msg::MsgPurchaseDetails>::MsgTypeId */

/* Msg<store::msg::MsgPurchaseDetails>::MsgTypeId() const */

undefined4 Msg<store::msg::MsgPurchaseDetails>::MsgTypeId(void)

{
  return myid;
}



/* 0x000984e4 Msg<store::msg::MsgBoughtItem>::MsgTypeId */

/* Msg<store::msg::MsgBoughtItem>::MsgTypeId() const */

undefined4 Msg<store::msg::MsgBoughtItem>::MsgTypeId(void)

{
  return myid;
}



/* 0x000984f4 Msg<store::msg::MsgBoughtCurrency>::MsgTypeId */

/* Msg<store::msg::MsgBoughtCurrency>::MsgTypeId() const */

undefined4 Msg<store::msg::MsgBoughtCurrency>::MsgTypeId(void)

{
  return myid;
}



/* 0x00098504 Msg<store::msg::MsgUpdateCurrency>::MsgTypeId */

/* Msg<store::msg::MsgUpdateCurrency>::MsgTypeId() const */

undefined4 Msg<store::msg::MsgUpdateCurrency>::MsgTypeId(void)

{
  return myid;
}



/* 0x00098514 MsgBase::~MsgBase */

/* MsgBase::~MsgBase() */

void __thiscall MsgBase::~MsgBase(MsgBase *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
                    /* WARNING: Subroutine does not return */
  operator_delete(this);
}



/* 0x00098538 Msg<store::msg::MsgUpdateCurrency>::~Msg */

/* Msg<store::msg::MsgUpdateCurrency>::~Msg() */

void __thiscall Msg<store::msg::MsgUpdateCurrency>::~Msg(Msg<store::msg::MsgUpdateCurrency> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
                    /* WARNING: Subroutine does not return */
  operator_delete(this);
}



/* 0x0009855c Msg<store::msg::MsgBoughtCurrency>::~Msg */

/* Msg<store::msg::MsgBoughtCurrency>::~Msg() */

void __thiscall Msg<store::msg::MsgBoughtCurrency>::~Msg(Msg<store::msg::MsgBoughtCurrency> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
                    /* WARNING: Subroutine does not return */
  operator_delete(this);
}



/* 0x00098580 Msg<store::msg::MsgBoughtItem>::~Msg */

/* Msg<store::msg::MsgBoughtItem>::~Msg() */

void __thiscall Msg<store::msg::MsgBoughtItem>::~Msg(Msg<store::msg::MsgBoughtItem> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
                    /* WARNING: Subroutine does not return */
  operator_delete(this);
}



/* 0x000985a4 Msg<store::msg::MsgPurchaseDetails>::~Msg */

/* Msg<store::msg::MsgPurchaseDetails>::~Msg() */

void __thiscall Msg<store::msg::MsgPurchaseDetails>::~Msg(Msg<store::msg::MsgPurchaseDetails> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
                    /* WARNING: Subroutine does not return */
  operator_delete(this);
}



/* 0x000985c8 Msg<store::msg::MsgAttemptingPurchase>::~Msg */

/* Msg<store::msg::MsgAttemptingPurchase>::~Msg() */

void __thiscall
Msg<store::msg::MsgAttemptingPurchase>::~Msg(Msg<store::msg::MsgAttemptingPurchase> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
                    /* WARNING: Subroutine does not return */
  operator_delete(this);
}



/* 0x000985ec Msg<store::msg::MsgPurchaseComplete>::~Msg */

/* Msg<store::msg::MsgPurchaseComplete>::~Msg() */

void __thiscall
Msg<store::msg::MsgPurchaseComplete>::~Msg(Msg<store::msg::MsgPurchaseComplete> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
                    /* WARNING: Subroutine does not return */
  operator_delete(this);
}



/* 0x00098610 Msg<store::msg::MsgPurchaseCancelled>::~Msg */

/* Msg<store::msg::MsgPurchaseCancelled>::~Msg() */

void __thiscall
Msg<store::msg::MsgPurchaseCancelled>::~Msg(Msg<store::msg::MsgPurchaseCancelled> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
                    /* WARNING: Subroutine does not return */
  operator_delete(this);
}



/* 0x00098634 store::msg::MsgAttemptingPurchase::~MsgAttemptingPurchase */

/* store::msg::MsgAttemptingPurchase::~MsgAttemptingPurchase() */

void __thiscall
store::msg::MsgAttemptingPurchase::~MsgAttemptingPurchase(MsgAttemptingPurchase *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
                    /* WARNING: Subroutine does not return */
  operator_delete(this);
}



/* 0x00098658 store::msg::MsgUpdateCurrency::~MsgUpdateCurrency */

/* store::msg::MsgUpdateCurrency::~MsgUpdateCurrency() */

void __thiscall store::msg::MsgUpdateCurrency::~MsgUpdateCurrency(MsgUpdateCurrency *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
                    /* WARNING: Subroutine does not return */
  operator_delete(this);
}



/* 0x0009867c MsgBase::serialize */

/* MsgBase::serialize() */

void __thiscall MsgBase::serialize(MsgBase *this)

{
  undefined1 auStack_c [4];
  
                    /* WARNING: Subroutine does not return */
  FUN_001ef628(this,&DAT_0021c41c,auStack_c);
}



/* 0x00098698 store::StoreBase::GetItemLocale */

/* store::StoreBase::GetItemLocale(std::string const&, int) */

void store::StoreBase::GetItemLocale(string *param_1,int param_2)

{
  undefined1 auStack_c [4];
  
                    /* WARNING: Subroutine does not return */
  FUN_001ef628(param_1,&DAT_0021c41c,auStack_c);
}



/* 0x000986b4 Msg<store::msg::MsgAttemptingPurchase>::clone */

/* Msg<store::msg::MsgAttemptingPurchase>::clone() const */

void Msg<store::msg::MsgAttemptingPurchase>::clone(void)

{
                    /* WARNING: Subroutine does not return */
  operator_new(8);
}



/* 0x000986e8 Msg<store::msg::MsgUpdateCurrency>::clone */

/* Msg<store::msg::MsgUpdateCurrency>::clone() const */

void Msg<store::msg::MsgUpdateCurrency>::clone(void)

{
                    /* WARNING: Subroutine does not return */
  operator_new(8);
}



/* 0x0009871c store::Store::~Store */

/* store::Store::~Store() */

Store * __thiscall store::Store::~Store(Store *this)

{
  *(undefined ***)this = &PTR__Store_1_0023e4b8;
  StoreAndroid::~StoreAndroid((StoreAndroid *)this);
  return this;
}



/* 0x00098740 store::Store::~Store */

/* store::Store::~Store() */

void __thiscall store::Store::~Store(Store *this)

{
  *(undefined ***)this = &PTR__Store_1_0023e4b8;
  StoreAndroid::~StoreAndroid((StoreAndroid *)this);
                    /* WARNING: Subroutine does not return */
  operator_delete(this);
}



/* 0x00098768 Msg<store::msg::MsgPurchaseCancelled>::clone */

/* Msg<store::msg::MsgPurchaseCancelled>::clone() const */

void Msg<store::msg::MsgPurchaseCancelled>::clone(void)

{
                    /* WARNING: Subroutine does not return */
  operator_new(0xc);
}



/* 0x000987bc Msg<store::msg::MsgPurchaseComplete>::clone */

/* Msg<store::msg::MsgPurchaseComplete>::clone() const */

void Msg<store::msg::MsgPurchaseComplete>::clone(void)

{
                    /* WARNING: Subroutine does not return */
  operator_new(0x10);
}



/* 0x00098814 Msg<store::msg::MsgBoughtCurrency>::clone */

/* Msg<store::msg::MsgBoughtCurrency>::clone() const */

void Msg<store::msg::MsgBoughtCurrency>::clone(void)

{
                    /* WARNING: Subroutine does not return */
  operator_new(0x10);
}



/* 0x0009886c Msg<store::msg::MsgBoughtItem>::clone */

/* Msg<store::msg::MsgBoughtItem>::clone() const */

void Msg<store::msg::MsgBoughtItem>::clone(void)

{
                    /* WARNING: Subroutine does not return */
  operator_new(0x18);
}



/* 0x000988cc Msg<store::msg::MsgPurchaseDetails>::clone */

/* Msg<store::msg::MsgPurchaseDetails>::clone() const */

void Msg<store::msg::MsgPurchaseDetails>::clone(void)

{
                    /* WARNING: Subroutine does not return */
  operator_new(0x18);
}



/* 0x000989e4 MsgTypeRegistry::~MsgTypeRegistry */

/* MsgTypeRegistry::~MsgTypeRegistry() */

MsgTypeRegistry * __thiscall MsgTypeRegistry::~MsgTypeRegistry(MsgTypeRegistry *this)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  undefined1 auStack_24 [4];
  
  if (*(void **)(this + 0xc) != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    operator_delete(*(void **)(this + 0xc));
  }
  piVar2 = *(int **)(this + 4);
  piVar4 = *(int **)this;
  if (piVar4 == piVar2) goto LAB_000a8b12;
  uVar6 = ((int)piVar2 + (-4 - (int)piVar4) & 0x1fU) >> 2;
  puVar3 = (undefined4 *)(*piVar4 + -0xc);
  if ((puVar3 != &DAT_0024ba20) && (iVar1 = FUN_001fc7b0(*piVar4 + -4,0xffffffff), iVar1 < 1)) {
    FUN_001ee4cc(puVar3,auStack_24);
  }
  piVar5 = piVar4 + 1;
  if (piVar2 != piVar5) {
    if (uVar6 != 0) {
      if (uVar6 != 1) {
        if (uVar6 != 2) {
          if (uVar6 != 3) {
            if (uVar6 != 4) {
              if (uVar6 != 5) {
                if (uVar6 != 6) {
                  puVar3 = (undefined4 *)(*piVar5 + -0xc);
                  if ((puVar3 != &DAT_0024ba20) &&
                     (iVar1 = FUN_001fc7b0(*piVar5 + -4,0xffffffff), iVar1 < 1)) {
                    FUN_001ee4cc(puVar3,auStack_24);
                  }
                  piVar5 = piVar4 + 2;
                }
                puVar3 = (undefined4 *)(*piVar5 + -0xc);
                if ((puVar3 != &DAT_0024ba20) &&
                   (iVar1 = FUN_001fc7b0(*piVar5 + -4,0xffffffff), iVar1 < 1)) {
                  FUN_001ee4cc(puVar3,auStack_24);
                }
                piVar5 = piVar5 + 1;
              }
              puVar3 = (undefined4 *)(*piVar5 + -0xc);
              if ((puVar3 != &DAT_0024ba20) &&
                 (iVar1 = FUN_001fc7b0(*piVar5 + -4,0xffffffff), iVar1 < 1)) {
                FUN_001ee4cc(puVar3,auStack_24);
              }
              piVar5 = piVar5 + 1;
            }
            puVar3 = (undefined4 *)(*piVar5 + -0xc);
            if ((puVar3 != &DAT_0024ba20) &&
               (iVar1 = FUN_001fc7b0(*piVar5 + -4,0xffffffff), iVar1 < 1)) {
              FUN_001ee4cc(puVar3,auStack_24);
            }
            piVar5 = piVar5 + 1;
          }
          puVar3 = (undefined4 *)(*piVar5 + -0xc);
          if ((puVar3 != &DAT_0024ba20) &&
             (iVar1 = FUN_001fc7b0(*piVar5 + -4,0xffffffff), iVar1 < 1)) {
            FUN_001ee4cc(puVar3,auStack_24);
          }
          piVar5 = piVar5 + 1;
        }
        puVar3 = (undefined4 *)(*piVar5 + -0xc);
        if ((puVar3 != &DAT_0024ba20) && (iVar1 = FUN_001fc7b0(*piVar5 + -4,0xffffffff), iVar1 < 1))
        {
          FUN_001ee4cc(puVar3,auStack_24);
        }
        piVar5 = piVar5 + 1;
      }
      puVar3 = (undefined4 *)(*piVar5 + -0xc);
      if ((puVar3 != &DAT_0024ba20) && (iVar1 = FUN_001fc7b0(*piVar5 + -4,0xffffffff), iVar1 < 1)) {
        FUN_001ee4cc(puVar3,auStack_24);
      }
      piVar5 = piVar5 + 1;
      if (piVar2 == piVar5) goto LAB_000a8b10;
    }
    do {
      puVar3 = (undefined4 *)(*piVar5 + -0xc);
      if ((puVar3 != &DAT_0024ba20) && (iVar1 = FUN_001fc7b0(*piVar5 + -4,0xffffffff), iVar1 < 1)) {
        FUN_001ee4cc(puVar3,auStack_24);
      }
      puVar3 = (undefined4 *)(piVar5[1] + -0xc);
      if ((puVar3 != &DAT_0024ba20) && (iVar1 = FUN_001fc7b0(piVar5[1] + -4,0xffffffff), iVar1 < 1))
      {
        FUN_001ee4cc(puVar3,auStack_24);
      }
      puVar3 = (undefined4 *)(piVar5[2] + -0xc);
      if ((puVar3 != &DAT_0024ba20) && (iVar1 = FUN_001fc7b0(piVar5[2] + -4,0xffffffff), iVar1 < 1))
      {
        FUN_001ee4cc(puVar3,auStack_24);
      }
      puVar3 = (undefined4 *)(piVar5[3] + -0xc);
      if ((puVar3 != &DAT_0024ba20) && (iVar1 = FUN_001fc7b0(piVar5[3] + -4,0xffffffff), iVar1 < 1))
      {
        FUN_001ee4cc(puVar3,auStack_24);
      }
      puVar3 = (undefined4 *)(piVar5[4] + -0xc);
      if ((puVar3 != &DAT_0024ba20) && (iVar1 = FUN_001fc7b0(piVar5[4] + -4,0xffffffff), iVar1 < 1))
      {
        FUN_001ee4cc(puVar3,auStack_24);
      }
      puVar3 = (undefined4 *)(piVar5[5] + -0xc);
      if ((puVar3 != &DAT_0024ba20) && (iVar1 = FUN_001fc7b0(piVar5[5] + -4,0xffffffff), iVar1 < 1))
      {
        FUN_001ee4cc(puVar3,auStack_24);
      }
      puVar3 = (undefined4 *)(piVar5[6] + -0xc);
      if ((puVar3 != &DAT_0024ba20) && (iVar1 = FUN_001fc7b0(piVar5[6] + -4,0xffffffff), iVar1 < 1))
      {
        FUN_001ee4cc(puVar3,auStack_24);
      }
      puVar3 = (undefined4 *)(piVar5[7] + -0xc);
      if ((puVar3 != &DAT_0024ba20) && (iVar1 = FUN_001fc7b0(piVar5[7] + -4,0xffffffff), iVar1 < 1))
      {
        FUN_001ee4cc(puVar3,auStack_24);
      }
      piVar5 = piVar5 + 8;
    } while (piVar2 != piVar5);
  }
LAB_000a8b10:
  piVar4 = *(int **)this;
LAB_000a8b12:
  if (piVar4 != (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    operator_delete(piVar4);
  }
  return this;
}



/* 0x00098cc4 store::msg::MsgPurchaseCancelled::~MsgPurchaseCancelled */

/* store::msg::MsgPurchaseCancelled::~MsgPurchaseCancelled() */

MsgPurchaseCancelled * __thiscall
store::msg::MsgPurchaseCancelled::~MsgPurchaseCancelled(MsgPurchaseCancelled *this)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 auStack_14 [8];
  
  *(undefined ***)this = &PTR__MsgPurchaseCancelled_1_0023e498;
  puVar2 = (undefined4 *)(*(int *)(this + 8) + -0xc);
  if ((puVar2 != &DAT_0024ba20) &&
     (iVar1 = FUN_001fc7b0(*(int *)(this + 8) + -4,0xffffffff), iVar1 < 1)) {
    FUN_001ee4cc(puVar2,auStack_14);
  }
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
  return this;
}



/* 0x00098d1c store::msg::MsgPurchaseComplete::~MsgPurchaseComplete */

/* store::msg::MsgPurchaseComplete::~MsgPurchaseComplete() */

MsgPurchaseComplete * __thiscall
store::msg::MsgPurchaseComplete::~MsgPurchaseComplete(MsgPurchaseComplete *this)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 auStack_14 [8];
  
  *(undefined ***)this = &PTR__MsgPurchaseComplete_1_0023e458;
  puVar2 = (undefined4 *)(*(int *)(this + 0xc) + -0xc);
  if ((puVar2 != &DAT_0024ba20) &&
     (iVar1 = FUN_001fc7b0(*(int *)(this + 0xc) + -4,0xffffffff), iVar1 < 1)) {
    FUN_001ee4cc(puVar2,auStack_14);
  }
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
  return this;
}



/* 0x00098d74 store::msg::MsgBoughtItem::~MsgBoughtItem */

/* store::msg::MsgBoughtItem::~MsgBoughtItem() */

MsgBoughtItem * __thiscall store::msg::MsgBoughtItem::~MsgBoughtItem(MsgBoughtItem *this)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 auStack_14 [8];
  
  *(undefined ***)this = &PTR__MsgBoughtItem_1_0023e398;
  puVar2 = (undefined4 *)(*(int *)(this + 0x10) + -0xc);
  if ((puVar2 != &DAT_0024ba20) &&
     (iVar1 = FUN_001fc7b0(*(int *)(this + 0x10) + -4,0xffffffff), iVar1 < 1)) {
    FUN_001ee4cc(puVar2,auStack_14);
  }
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
  return this;
}



/* 0x00098dcc store::msg::MsgBoughtCurrency::~MsgBoughtCurrency */

/* store::msg::MsgBoughtCurrency::~MsgBoughtCurrency() */

MsgBoughtCurrency * __thiscall
store::msg::MsgBoughtCurrency::~MsgBoughtCurrency(MsgBoughtCurrency *this)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 auStack_14 [8];
  
  *(undefined ***)this = &PTR__MsgBoughtCurrency_1_0023e358;
  puVar2 = (undefined4 *)(*(int *)(this + 0xc) + -0xc);
  if ((puVar2 != &DAT_0024ba20) &&
     (iVar1 = FUN_001fc7b0(*(int *)(this + 0xc) + -4,0xffffffff), iVar1 < 1)) {
    FUN_001ee4cc(puVar2,auStack_14);
  }
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
  return this;
}



/* 0x00098e24 store::msg::MsgPurchaseCancelled::~MsgPurchaseCancelled */

/* store::msg::MsgPurchaseCancelled::~MsgPurchaseCancelled() */

void __thiscall store::msg::MsgPurchaseCancelled::~MsgPurchaseCancelled(MsgPurchaseCancelled *this)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 auStack_14 [8];
  
  *(undefined ***)this = &PTR__MsgPurchaseCancelled_1_0023e498;
  puVar2 = (undefined4 *)(*(int *)(this + 8) + -0xc);
  if ((puVar2 != &DAT_0024ba20) &&
     (iVar1 = FUN_001fc7b0(*(int *)(this + 8) + -4,0xffffffff), iVar1 < 1)) {
    FUN_001ee4cc(puVar2,auStack_14);
  }
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
                    /* WARNING: Subroutine does not return */
  operator_delete(this);
}



/* 0x00098e84 store::msg::MsgBoughtItem::~MsgBoughtItem */

/* store::msg::MsgBoughtItem::~MsgBoughtItem() */

void __thiscall store::msg::MsgBoughtItem::~MsgBoughtItem(MsgBoughtItem *this)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 auStack_14 [8];
  
  *(undefined ***)this = &PTR__MsgBoughtItem_1_0023e398;
  puVar2 = (undefined4 *)(*(int *)(this + 0x10) + -0xc);
  if ((puVar2 != &DAT_0024ba20) &&
     (iVar1 = FUN_001fc7b0(*(int *)(this + 0x10) + -4,0xffffffff), iVar1 < 1)) {
    FUN_001ee4cc(puVar2,auStack_14);
  }
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
                    /* WARNING: Subroutine does not return */
  operator_delete(this);
}



/* 0x00098ee4 store::msg::MsgPurchaseComplete::~MsgPurchaseComplete */

/* store::msg::MsgPurchaseComplete::~MsgPurchaseComplete() */

void __thiscall store::msg::MsgPurchaseComplete::~MsgPurchaseComplete(MsgPurchaseComplete *this)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 auStack_14 [8];
  
  *(undefined ***)this = &PTR__MsgPurchaseComplete_1_0023e458;
  puVar2 = (undefined4 *)(*(int *)(this + 0xc) + -0xc);
  if ((puVar2 != &DAT_0024ba20) &&
     (iVar1 = FUN_001fc7b0(*(int *)(this + 0xc) + -4,0xffffffff), iVar1 < 1)) {
    FUN_001ee4cc(puVar2,auStack_14);
  }
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
                    /* WARNING: Subroutine does not return */
  operator_delete(this);
}



/* 0x00098f44 store::msg::MsgBoughtCurrency::~MsgBoughtCurrency */

/* store::msg::MsgBoughtCurrency::~MsgBoughtCurrency() */

void __thiscall store::msg::MsgBoughtCurrency::~MsgBoughtCurrency(MsgBoughtCurrency *this)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 auStack_14 [8];
  
  *(undefined ***)this = &PTR__MsgBoughtCurrency_1_0023e358;
  puVar2 = (undefined4 *)(*(int *)(this + 0xc) + -0xc);
  if ((puVar2 != &DAT_0024ba20) &&
     (iVar1 = FUN_001fc7b0(*(int *)(this + 0xc) + -4,0xffffffff), iVar1 < 1)) {
    FUN_001ee4cc(puVar2,auStack_14);
  }
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
                    /* WARNING: Subroutine does not return */
  operator_delete(this);
}



/* 0x00098fa4 store::msg::MsgPurchaseDetails::~MsgPurchaseDetails */

/* store::msg::MsgPurchaseDetails::~MsgPurchaseDetails() */

MsgPurchaseDetails * __thiscall
store::msg::MsgPurchaseDetails::~MsgPurchaseDetails(MsgPurchaseDetails *this)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 auStack_14 [4];
  
  *(undefined ***)this = &PTR__MsgPurchaseDetails_1_0023e3d8;
  puVar2 = (undefined4 *)(*(int *)(this + 0x10) + -0xc);
  if ((puVar2 != &DAT_0024ba20) &&
     (iVar1 = FUN_001fc7b0(*(int *)(this + 0x10) + -4,0xffffffff), iVar1 < 1)) {
    FUN_001ee4cc(puVar2,auStack_14);
  }
  puVar2 = (undefined4 *)(*(int *)(this + 0xc) + -0xc);
  if ((puVar2 != &DAT_0024ba20) &&
     (iVar1 = FUN_001fc7b0(*(int *)(this + 0xc) + -4,0xffffffff), iVar1 < 1)) {
    FUN_001ee4cc(puVar2,auStack_14);
  }
  puVar2 = (undefined4 *)(*(int *)(this + 8) + -0xc);
  if ((puVar2 != &DAT_0024ba20) &&
     (iVar1 = FUN_001fc7b0(*(int *)(this + 8) + -4,0xffffffff), iVar1 < 1)) {
    FUN_001ee4cc(puVar2,auStack_14);
  }
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
  return this;
}



/* 0x00099040 store::msg::MsgPurchaseDetails::~MsgPurchaseDetails */

/* store::msg::MsgPurchaseDetails::~MsgPurchaseDetails() */

void __thiscall store::msg::MsgPurchaseDetails::~MsgPurchaseDetails(MsgPurchaseDetails *this)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 auStack_14 [4];
  
  *(undefined ***)this = &PTR__MsgPurchaseDetails_1_0023e3d8;
  puVar2 = (undefined4 *)(*(int *)(this + 0x10) + -0xc);
  if ((puVar2 != &DAT_0024ba20) &&
     (iVar1 = FUN_001fc7b0(*(int *)(this + 0x10) + -4,0xffffffff), iVar1 < 1)) {
    FUN_001ee4cc(puVar2,auStack_14);
  }
  puVar2 = (undefined4 *)(*(int *)(this + 0xc) + -0xc);
  if ((puVar2 != &DAT_0024ba20) &&
     (iVar1 = FUN_001fc7b0(*(int *)(this + 0xc) + -4,0xffffffff), iVar1 < 1)) {
    FUN_001ee4cc(puVar2,auStack_14);
  }
  puVar2 = (undefined4 *)(*(int *)(this + 8) + -0xc);
  if ((puVar2 != &DAT_0024ba20) &&
     (iVar1 = FUN_001fc7b0(*(int *)(this + 8) + -4,0xffffffff), iVar1 < 1)) {
    FUN_001ee4cc(puVar2,auStack_14);
  }
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
                    /* WARNING: Subroutine does not return */
  operator_delete(this);
}



/* 0x000990e4 MsgListener::StopAllListening */

/* MsgListener::StopAllListening() */

void __thiscall MsgListener::StopAllListening(MsgListener *this)

{
  int *piVar1;
  int iVar2;
  void *pvVar3;
  MsgListener *pMVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  MsgListener *pMVar8;
  
  pMVar4 = *(MsgListener **)(this + 4);
  pMVar8 = this + 4;
  if (pMVar4 != pMVar8) {
    do {
      iVar5 = *(int *)(pMVar4 + 0x10);
      if (*(int *)(iVar5 + 0x2c) != 0) {
        *(undefined1 *)(*(int *)(pMVar4 + 8) + 0x1c) = 1;
                    /* WARNING: Subroutine does not return */
        operator_new(0x10);
      }
      if (*(int *)(iVar5 + 0x14) != 0) {
        iVar2 = *(int *)(iVar5 + 0x14);
        iVar6 = iVar5 + 0x10;
        do {
          while (iVar7 = iVar2, *(int *)(pMVar4 + 0xc) <= *(int *)(iVar7 + 0x10)) {
            iVar2 = *(int *)(iVar7 + 8);
            iVar6 = iVar7;
            if (*(int *)(iVar7 + 8) == 0) goto LAB_000a9156;
          }
          piVar1 = (int *)(iVar7 + 0xc);
          iVar2 = *piVar1;
          iVar7 = iVar6;
        } while (*piVar1 != 0);
LAB_000a9156:
        if ((iVar5 + 0x10 != iVar7) && (*(int *)(iVar7 + 0x10) <= *(int *)(pMVar4 + 0xc))) {
          pvVar3 = *(void **)(pMVar4 + 8);
          FUN_001cbe6c(pvVar3);
                    /* WARNING: Subroutine does not return */
          operator_delete(pvVar3);
        }
      }
      pMVar4 = *(MsgListener **)pMVar4;
    } while (pMVar4 != pMVar8);
    if (*(MsgListener **)(this + 4) != pMVar8) {
                    /* WARNING: Subroutine does not return */
      operator_delete(*(MsgListener **)(this + 4));
    }
  }
  *(MsgListener **)(this + 4) = pMVar8;
  *(MsgListener **)(this + 8) = pMVar8;
  return;
}



/* 0x000991d8 MsgListener::~MsgListener */

/* MsgListener::~MsgListener() */

MsgListener * __thiscall MsgListener::~MsgListener(MsgListener *this)

{
  *(undefined ***)this = &PTR__MsgListener_1_0023e2e8;
  StopAllListening(this);
  _ListenerTotalCount = _ListenerTotalCount + -1;
  if (*(MsgListener **)(this + 4) != this + 4) {
                    /* WARNING: Subroutine does not return */
    operator_delete(*(MsgListener **)(this + 4));
  }
  return this;
}



/* 0x0009923c MsgListener::~MsgListener */

/* MsgListener::~MsgListener() */

void __thiscall MsgListener::~MsgListener(MsgListener *this)

{
  *(undefined ***)this = &PTR__MsgListener_1_0023e2e8;
  StopAllListening(this);
  _ListenerTotalCount = _ListenerTotalCount + -1;
  if (*(MsgListener **)(this + 4) == this + 4) {
                    /* WARNING: Subroutine does not return */
    operator_delete(this);
  }
                    /* WARNING: Subroutine does not return */
  operator_delete(*(MsgListener **)(this + 4));
}



/* 0x000992a4 StoreItem::~StoreItem */

/* StoreItem::~StoreItem() */

StoreItem * __thiscall StoreItem::~StoreItem(StoreItem *this)

{
  int iVar1;
  void *pvVar2;
  void *pvVar3;
  StoreItem *pSVar4;
  void *pvVar5;
  uint uVar6;
  undefined4 *puVar7;
  int *piVar8;
  StoreItem *this_00;
  StoreItem *this_01;
  undefined1 auStack_2c [8];
  
  pvVar2 = *(void **)(this + 0x38);
  pvVar5 = *(void **)(this + 0x34);
  if (pvVar5 != pvVar2) {
    piVar8 = (int *)((int)pvVar5 + 4);
    uVar6 = ((int)pvVar2 + (-8 - (int)pvVar5) & 0x3fU) >> 3;
    puVar7 = (undefined4 *)(*piVar8 + -0xc);
    if ((puVar7 != &DAT_0024ba20) && (iVar1 = FUN_001fc7b0(*piVar8 + -4,0xffffffff), iVar1 < 1)) {
      FUN_001ee4cc(puVar7,auStack_2c);
    }
    pvVar3 = (void *)((int)pvVar5 + 8);
    if (pvVar2 != pvVar3) {
      if (uVar6 != 0) {
        if (uVar6 != 1) {
          if (uVar6 != 2) {
            if (uVar6 != 3) {
              if (uVar6 != 4) {
                if (uVar6 != 5) {
                  if (uVar6 != 6) {
                    iVar1 = *(int *)((int)piVar8 + ((int)pvVar3 - (int)pvVar5));
                    puVar7 = (undefined4 *)(iVar1 + -0xc);
                    if ((puVar7 != &DAT_0024ba20) &&
                       (iVar1 = FUN_001fc7b0(iVar1 + -4,0xffffffff), iVar1 < 1)) {
                      FUN_001ee4cc(puVar7,auStack_2c);
                    }
                    pvVar3 = (void *)((int)pvVar5 + 0x10);
                  }
                  iVar1 = *(int *)((int)piVar8 + ((int)pvVar3 - (int)pvVar5));
                  puVar7 = (undefined4 *)(iVar1 + -0xc);
                  if ((puVar7 != &DAT_0024ba20) &&
                     (iVar1 = FUN_001fc7b0(iVar1 + -4,0xffffffff), iVar1 < 1)) {
                    FUN_001ee4cc(puVar7,auStack_2c);
                  }
                  pvVar3 = (void *)((int)pvVar3 + 8);
                }
                iVar1 = *(int *)((int)piVar8 + ((int)pvVar3 - (int)pvVar5));
                puVar7 = (undefined4 *)(iVar1 + -0xc);
                if ((puVar7 != &DAT_0024ba20) &&
                   (iVar1 = FUN_001fc7b0(iVar1 + -4,0xffffffff), iVar1 < 1)) {
                  FUN_001ee4cc(puVar7,auStack_2c);
                }
                pvVar3 = (void *)((int)pvVar3 + 8);
              }
              iVar1 = *(int *)((int)piVar8 + ((int)pvVar3 - (int)pvVar5));
              puVar7 = (undefined4 *)(iVar1 + -0xc);
              if ((puVar7 != &DAT_0024ba20) &&
                 (iVar1 = FUN_001fc7b0(iVar1 + -4,0xffffffff), iVar1 < 1)) {
                FUN_001ee4cc(puVar7,auStack_2c);
              }
              pvVar3 = (void *)((int)pvVar3 + 8);
            }
            iVar1 = *(int *)((int)piVar8 + ((int)pvVar3 - (int)pvVar5));
            puVar7 = (undefined4 *)(iVar1 + -0xc);
            if ((puVar7 != &DAT_0024ba20) &&
               (iVar1 = FUN_001fc7b0(iVar1 + -4,0xffffffff), iVar1 < 1)) {
              FUN_001ee4cc(puVar7,auStack_2c);
            }
            pvVar3 = (void *)((int)pvVar3 + 8);
          }
          iVar1 = *(int *)((int)piVar8 + ((int)pvVar3 - (int)pvVar5));
          puVar7 = (undefined4 *)(iVar1 + -0xc);
          if ((puVar7 != &DAT_0024ba20) && (iVar1 = FUN_001fc7b0(iVar1 + -4,0xffffffff), iVar1 < 1))
          {
            FUN_001ee4cc(puVar7,auStack_2c);
          }
          pvVar3 = (void *)((int)pvVar3 + 8);
        }
        iVar1 = *(int *)((int)piVar8 + ((int)pvVar3 - (int)pvVar5));
        puVar7 = (undefined4 *)(iVar1 + -0xc);
        if ((puVar7 != &DAT_0024ba20) && (iVar1 = FUN_001fc7b0(iVar1 + -4,0xffffffff), iVar1 < 1)) {
          FUN_001ee4cc(puVar7,auStack_2c);
        }
        pvVar3 = (void *)((int)pvVar3 + 8);
        if (pvVar2 == pvVar3) goto LAB_000a944a;
      }
      do {
        iVar1 = *(int *)((int)piVar8 + ((int)pvVar3 - (int)pvVar5));
        puVar7 = (undefined4 *)(iVar1 + -0xc);
        if ((puVar7 != &DAT_0024ba20) && (iVar1 = FUN_001fc7b0(iVar1 + -4,0xffffffff), iVar1 < 1)) {
          FUN_001ee4cc(puVar7,auStack_2c);
        }
        iVar1 = *(int *)((int)piVar8 + (int)pvVar3 + (8 - (int)pvVar5));
        puVar7 = (undefined4 *)(iVar1 + -0xc);
        if ((puVar7 != &DAT_0024ba20) && (iVar1 = FUN_001fc7b0(iVar1 + -4,0xffffffff), iVar1 < 1)) {
          FUN_001ee4cc(puVar7,auStack_2c);
        }
        iVar1 = *(int *)((int)piVar8 + (int)pvVar3 + (0x10 - (int)pvVar5));
        puVar7 = (undefined4 *)(iVar1 + -0xc);
        if ((puVar7 != &DAT_0024ba20) && (iVar1 = FUN_001fc7b0(iVar1 + -4,0xffffffff), iVar1 < 1)) {
          FUN_001ee4cc(puVar7,auStack_2c);
        }
        iVar1 = *(int *)((int)piVar8 + (int)pvVar3 + (0x18 - (int)pvVar5));
        puVar7 = (undefined4 *)(iVar1 + -0xc);
        if ((puVar7 != &DAT_0024ba20) && (iVar1 = FUN_001fc7b0(iVar1 + -4,0xffffffff), iVar1 < 1)) {
          FUN_001ee4cc(puVar7,auStack_2c);
        }
        iVar1 = *(int *)((int)piVar8 + (int)pvVar3 + (0x20 - (int)pvVar5));
        puVar7 = (undefined4 *)(iVar1 + -0xc);
        if ((puVar7 != &DAT_0024ba20) && (iVar1 = FUN_001fc7b0(iVar1 + -4,0xffffffff), iVar1 < 1)) {
          FUN_001ee4cc(puVar7,auStack_2c);
        }
        iVar1 = *(int *)((int)piVar8 + (int)pvVar3 + (0x28 - (int)pvVar5));
        puVar7 = (undefined4 *)(iVar1 + -0xc);
        if ((puVar7 != &DAT_0024ba20) && (iVar1 = FUN_001fc7b0(iVar1 + -4,0xffffffff), iVar1 < 1)) {
          FUN_001ee4cc(puVar7,auStack_2c);
        }
        iVar1 = *(int *)((int)piVar8 + (int)pvVar3 + (0x30 - (int)pvVar5));
        puVar7 = (undefined4 *)(iVar1 + -0xc);
        if ((puVar7 != &DAT_0024ba20) && (iVar1 = FUN_001fc7b0(iVar1 + -4,0xffffffff), iVar1 < 1)) {
          FUN_001ee4cc(puVar7,auStack_2c);
        }
        iVar1 = *(int *)((int)piVar8 + (int)pvVar3 + (0x38 - (int)pvVar5));
        puVar7 = (undefined4 *)(iVar1 + -0xc);
        if ((puVar7 != &DAT_0024ba20) && (iVar1 = FUN_001fc7b0(iVar1 + -4,0xffffffff), iVar1 < 1)) {
          FUN_001ee4cc(puVar7,auStack_2c);
        }
        pvVar3 = (void *)((int)pvVar3 + 0x40);
      } while (pvVar2 != pvVar3);
    }
LAB_000a944a:
    pvVar5 = *(void **)(this + 0x34);
  }
  if (pvVar5 != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    operator_delete(pvVar5);
  }
  this_00 = *(StoreItem **)(this + 0x28);
  pSVar4 = *(StoreItem **)(this + 0x2c);
  if (this_00 == pSVar4) goto LAB_000a951c;
  uVar6 = ((uint)(pSVar4 + (-0x40 - (int)this_00)) & 0x1ff) >> 6;
  ~StoreItem(this_00);
  this_01 = this_00 + 0x40;
  if (pSVar4 != this_01) {
    if (uVar6 != 0) {
      if (uVar6 != 1) {
        if (uVar6 != 2) {
          if (uVar6 != 3) {
            if (uVar6 != 4) {
              if (uVar6 != 5) {
                if (uVar6 != 6) {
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
      if (pSVar4 == this_01) goto LAB_000a9518;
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
    } while (pSVar4 != this_01);
  }
LAB_000a9518:
  this_00 = *(StoreItem **)(this + 0x28);
LAB_000a951c:
  if (this_00 != (StoreItem *)0x0) {
                    /* WARNING: Subroutine does not return */
    operator_delete(this_00);
  }
  puVar7 = (undefined4 *)(*(int *)(this + 0x18) + -0xc);
  if ((puVar7 != &DAT_0024ba20) &&
     (iVar1 = FUN_001fc7b0(*(int *)(this + 0x18) + -4,0xffffffff), iVar1 < 1)) {
    FUN_001ee4cc(puVar7,auStack_2c);
  }
  puVar7 = (undefined4 *)(*(int *)(this + 0xc) + -0xc);
  if ((puVar7 != &DAT_0024ba20) &&
     (iVar1 = FUN_001fc7b0(*(int *)(this + 0xc) + -4,0xffffffff), iVar1 < 1)) {
    FUN_001ee4cc(puVar7,auStack_2c);
  }
  puVar7 = (undefined4 *)(*(int *)(this + 8) + -0xc);
  if ((puVar7 != &DAT_0024ba20) &&
     (iVar1 = FUN_001fc7b0(*(int *)(this + 8) + -4,0xffffffff), iVar1 < 1)) {
    FUN_001ee4cc(puVar7,auStack_2c);
  }
  puVar7 = (undefined4 *)(*(int *)(this + 4) + -0xc);
  if ((puVar7 != &DAT_0024ba20) &&
     (iVar1 = FUN_001fc7b0(*(int *)(this + 4) + -4,0xffffffff), iVar1 < 1)) {
    FUN_001ee4cc(puVar7,auStack_2c);
  }
  puVar7 = (undefined4 *)(*(int *)this + -0xc);
  if ((puVar7 != &DAT_0024ba20) && (iVar1 = FUN_001fc7b0(*(int *)this + -4,0xffffffff), iVar1 < 1))
  {
    FUN_001ee4cc(puVar7,auStack_2c);
  }
  return this;
}



/* 0x00099844 store::StoreBase::GetItem */

/* store::StoreBase::GetItem(std::string const&, std::string const&) */

void __thiscall store::StoreBase::GetItem(StoreBase *this,string *param_1,string *param_2)

{
  StoreInventory::GetItem(*(StoreInventory **)(this + 4),param_1,param_2);
  return;
}



/* 0x00099850 store::StoreBase::HaveItem */

/* store::StoreBase::HaveItem(std::string const&, std::string const&) */

uint __thiscall store::StoreBase::HaveItem(StoreBase *this,string *param_1,string *param_2)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = GetItem(this,param_1,param_2);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = (uint)((*(int *)(iVar1 + 0x20) >> 0x1f) - *(int *)(iVar1 + 0x20)) >> 0x1f;
  }
  return uVar2;
}



/* 0x00099868 store::StoreBase::AddCurrency */

/* store::StoreBase::AddCurrency(VirtualCurrency const&) */

void __thiscall store::StoreBase::AddCurrency(StoreBase *this,VirtualCurrency *param_1)

{
  StoreInventory::AddCurrency(*(StoreInventory **)(this + 4),param_1);
  return;
}



/* 0x00099874 store::StoreBase::GetCurrency */

/* store::StoreBase::GetCurrency(std::string const&) */

void __thiscall store::StoreBase::GetCurrency(StoreBase *this,string *param_1)

{
  StoreInventory::GetCurrency(*(StoreInventory **)(this + 4),param_1);
  return;
}



/* 0x00099880 store::StoreBase::HasCurrency */

/* store::StoreBase::HasCurrency(std::string const&) */

void __thiscall store::StoreBase::HasCurrency(StoreBase *this,string *param_1)

{
  StoreInventory::HasCurrency(*(StoreInventory **)(this + 4),param_1);
  return;
}



/* 0x0009988c store::StoreBase::GetCurrencyAmount */

/* store::StoreBase::GetCurrencyAmount(std::string const&) */

undefined4 __thiscall store::StoreBase::GetCurrencyAmount(StoreBase *this,string *param_1)

{
  int iVar1;
  
  iVar1 = GetCurrency(this,param_1);
  return *(undefined4 *)(iVar1 + 0xc);
}



/* 0x00099898 store::StoreBase::SetCurrencyAmount */

/* store::StoreBase::SetCurrencyAmount(std::string const&, int) */

void __thiscall store::StoreBase::SetCurrencyAmount(StoreBase *this,string *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = GetCurrency(this,param_1);
  *(int *)(iVar1 + 0xc) = param_2;
  iVar1 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance;
  sys::Mutex::lock((Mutex *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x6c));
  *(undefined1 *)(iVar1 + 0x70) = 1;
                    /* WARNING: Subroutine does not return */
  operator_new(8);
}



/* 0x00099900 store::StoreBase::GetCurrencySprite */

/* store::StoreBase::GetCurrencySprite(std::string const&) */

int __thiscall store::StoreBase::GetCurrencySprite(StoreBase *this,string *param_1)

{
  int iVar1;
  
  iVar1 = GetCurrency(this,param_1);
  return iVar1 + 8;
}



/* 0x0009990c store::StoreBase::GetCurrencySheet */

/* store::StoreBase::GetCurrencySheet(std::string const&) */

int __thiscall store::StoreBase::GetCurrencySheet(StoreBase *this,string *param_1)

{
  int iVar1;
  
  iVar1 = GetCurrency(this,param_1);
  return iVar1 + 4;
}



/* 0x00099918 store::StoreBase::AddGroup */

/* store::StoreBase::AddGroup(ItemGroup const&) */

void store::StoreBase::AddGroup(ItemGroup *param_1)

{
  StoreInventory::AddGroup(*(ItemGroup **)(param_1 + 4));
  return;
}



/* 0x00099924 store::StoreBase::GetGroup */

/* store::StoreBase::GetGroup(std::string const&) */

void __thiscall store::StoreBase::GetGroup(StoreBase *this,string *param_1)

{
  StoreInventory::GetGroup(*(StoreInventory **)(this + 4),param_1);
  return;
}



/* 0x00099930 store::StoreBase::GetGroup */

/* store::StoreBase::GetGroup(int) */

void __thiscall store::StoreBase::GetGroup(StoreBase *this,int param_1)

{
  StoreInventory::GetGroup(*(StoreInventory **)(this + 4),param_1);
  return;
}



/* 0x0009993c store::StoreBase::GetNumGroups */

/* store::StoreBase::GetNumGroups() */

int __thiscall store::StoreBase::GetNumGroups(StoreBase *this)

{
  return *(int *)(*(int *)(this + 4) + 0x14) - *(int *)(*(int *)(this + 4) + 0x10) >> 5;
}



/* 0x00099948 store::StoreBase::AddItem */

/* store::StoreBase::AddItem(StoreItem const&, std::string const&) */

void __thiscall store::StoreBase::AddItem(StoreBase *this,StoreItem *param_1,string *param_2)

{
  StoreInventory::AddItem(*(StoreInventory **)(this + 4),param_1,param_2);
  return;
}



/* 0x00099954 store::StoreBase::Clear */

/* store::StoreBase::Clear() */

void __thiscall store::StoreBase::Clear(StoreBase *this)

{
  StoreInventory::clear(*(StoreInventory **)(this + 4));
  return;
}



/* 0x00099960 store::StoreBase::GetGroupAndIndex */

/* store::StoreBase::GetGroupAndIndex(std::string const&, std::string&, int&) */

void __thiscall
store::StoreBase::GetGroupAndIndex(StoreBase *this,string *param_1,string *param_2,int *param_3)

{
  StoreInventory *this_00;
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  undefined1 *local_4c;
  undefined1 *local_48;
  uint local_3c;
  undefined1 auStack_30 [4];
  undefined1 *local_2c [2];
  
  FUN_001ee510(param_2,0,*(undefined4 *)(*(int *)param_2 + -0xc),0);
  *param_3 = 0;
  this_00 = *(StoreInventory **)(this + 4);
  local_3c = 0;
  if (*(int *)(this_00 + 0x14) - *(int *)(this_00 + 0x10) >> 5 != 0) {
    do {
      iVar1 = StoreInventory::GetGroup(this_00,local_3c);
      iVar5 = *(int *)(iVar1 + 0x14);
      if (*(int *)(iVar1 + 0x18) - iVar5 >> 6 != 0) {
        uVar7 = 0;
        local_48 = &DAT_0024ba2c;
        do {
          uVar4 = DAT_0024ba20;
          piVar6 = (int *)(iVar5 + uVar7 * 0x40);
          local_2c[0] = &DAT_0024ba2c;
          iVar5 = piVar6[0xd];
          if (piVar6[0xe] - iVar5 >> 3 != 0) {
            uVar8 = 0;
            do {
              piVar3 = (int *)(iVar5 + uVar8 * 8);
              if (*piVar3 == 1) {
                    /* WARNING: Subroutine does not return */
                FUN_001ef0c4(local_2c,piVar3 + 1);
              }
              uVar8 = uVar8 + 1;
            } while (uVar8 < (uint)(piVar6[0xe] - iVar5 >> 3));
          }
          puVar2 = &DAT_0024ba20;
          if (DAT_0024ba20 == 0) {
            uVar9 = *(uint *)(*(int *)param_1 + -0xc);
          }
          else {
            uVar9 = *(uint *)((int)*(void **)param_1 + -0xc);
            uVar8 = uVar9;
            if (DAT_0024ba20 < uVar9) {
              uVar8 = DAT_0024ba20;
            }
            iVar5 = memcmp(*(void **)param_1,&DAT_0024ba2c,uVar8);
            if ((iVar5 == 0) && (uVar4 == uVar9)) goto LAB_000a9a76;
          }
          uVar4 = *(uint *)(*piVar6 + -0xc);
          local_4c = local_48;
          if (uVar4 <= uVar9) {
            iVar5 = FUN_001ee204(param_1,uVar9 - uVar4,uVar4,piVar6);
            if (iVar5 == 0) {
LAB_000a9a76:
                    /* WARNING: Subroutine does not return */
              FUN_001ef0c4(param_2,iVar1);
            }
            local_4c = local_2c[0];
            puVar2 = (undefined4 *)(local_2c[0] + -0xc);
          }
          if ((puVar2 != &DAT_0024ba20) &&
             (iVar5 = FUN_001fc7b0(local_4c + -4,0xffffffff), iVar5 < 1)) {
            FUN_001ee4cc(puVar2,auStack_30);
          }
          iVar5 = *(int *)(iVar1 + 0x14);
          uVar7 = uVar7 + 1;
        } while (uVar7 < (uint)(*(int *)(iVar1 + 0x18) - iVar5 >> 6));
      }
      this_00 = *(StoreInventory **)(this + 4);
      local_3c = local_3c + 1;
    } while (local_3c < (uint)(*(int *)(this_00 + 0x14) - *(int *)(this_00 + 0x10) >> 5));
  }
  return;
}



/* 0x00099b00 store::StoreBase::GetItem */

/* store::StoreBase::GetItem(ItemGroup&, int) */

void __thiscall store::StoreBase::GetItem(StoreBase *this,ItemGroup *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = *(int *)(param_1 + 0x14) + param_2 * 0x40;
  iVar2 = *(int *)(iVar1 + 0x20);
  while ((0 < iVar2 && (iVar3 = *(int *)(iVar1 + 0x28), iVar3 != *(int *)(iVar1 + 0x2c)))) {
    iVar2 = *(int *)(iVar3 + 0x20);
    iVar1 = iVar3;
  }
  return;
}



/* 0x00099b20 store::StoreBase::GetItem */

/* store::StoreBase::GetItem(std::string const&, int) */

void __thiscall store::StoreBase::GetItem(StoreBase *this,string *param_1,int param_2)

{
  ItemGroup *pIVar1;
  
  pIVar1 = (ItemGroup *)GetGroup(this,param_1);
  GetItem(this,pIVar1,param_2);
  return;
}



/* 0x00099b38 store::StoreBase::HaveItem */

/* store::StoreBase::HaveItem(std::string const&, int) */

uint __thiscall store::StoreBase::HaveItem(StoreBase *this,string *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = GetItem(this,param_1,param_2);
  uVar2 = *(uint *)(iVar1 + 0x1c);
  if (uVar2 == 0xffffffff) {
    uVar2 = 0;
  }
  else {
    uVar2 = (((int)*(uint *)(iVar1 + 0x20) >> 0x1f) - ((int)uVar2 >> 0x1f)) +
            (uint)(uVar2 <= *(uint *)(iVar1 + 0x20)) & 0xff;
  }
  return uVar2;
}



/* 0x00099b58 store::StoreBase::GetItemPriceAsStr */

/* store::StoreBase::GetItemPriceAsStr(std::string const&, int) */

void __thiscall store::StoreBase::GetItemPriceAsStr(StoreBase *this,string *param_1,int param_2)

{
  int iVar1;
  undefined1 auStack_e0 [4];
  undefined1 auStack_dc [8];
  undefined1 auStack_d4 [4];
  undefined1 auStack_d0 [180];
  
  iVar1 = GetGroup(this,param_1);
  iVar1 = FUN_001ee2c8(iVar1 + 4,&DAT_0021c8bc);
  if (iVar1 != 0) {
    FUN_001d8ab8(auStack_dc,0x18);
    iVar1 = GetItem(this,param_1,param_2);
    FUN_001e9500(auStack_d4,*(undefined4 *)(iVar1 + 0x14));
    FUN_001ee510(this + 8,0,*(undefined4 *)(*(int *)(this + 8) + -0xc),0);
    FUN_001d79a8(auStack_e0,auStack_d0);
                    /* WARNING: Subroutine does not return */
    FUN_001ef0c4(this + 8,auStack_e0);
  }
  (**(code **)(*(int *)this + 0xc))(this,param_1,param_2);
  return;
}



/* 0x00099cd8 store::StoreBase::BuyItem */

/* store::StoreBase::BuyItem(std::string const&, int) */

bool __thiscall store::StoreBase::BuyItem(StoreBase *this,string *param_1,int param_2)

{
  bool bVar1;
  ItemGroup *pIVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  string *psVar6;
  undefined1 auStack_44 [4];
  undefined **local_40;
  undefined4 local_3c;
  undefined1 local_38;
  uint local_34;
  int local_30;
  undefined4 local_2c;
  
  pIVar2 = (ItemGroup *)GetGroup(this,param_1);
  iVar3 = GetItem(this,pIVar2,param_2);
  if ((*(int *)(iVar3 + 0x1c) == -1) || (*(int *)(iVar3 + 0x20) < *(int *)(iVar3 + 0x1c))) {
    psVar6 = (string *)(pIVar2 + 4);
    iVar4 = FUN_001ee2c8(psVar6,&DAT_0021c8bc);
    iVar5 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance;
    if (iVar4 == 0) {
      sys::Mutex::lock((Mutex *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x6c));
      *(undefined1 *)(iVar5 + 0x70) = 1;
                    /* WARNING: Subroutine does not return */
      operator_new(8);
    }
    iVar5 = GetCurrencyAmount(this,psVar6);
    iVar4 = *(int *)(iVar3 + 0x14);
    bVar1 = iVar4 <= iVar5;
    if (bVar1) {
      SetCurrencyAmount(this,psVar6,iVar5 - iVar4);
      iVar4 = *(int *)(iVar3 + 0x14);
      *(int *)(iVar3 + 0x20) = *(int *)(iVar3 + 0x20) + 1;
    }
    iVar5 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance;
    local_34 = (uint)!bVar1;
    local_3c = 0;
    local_40 = &PTR__MsgBoughtItem_1_0023e398;
    local_38 = bVar1;
    FUN_001ef088(&local_30,iVar3);
    local_2c = __floatsisf(iVar4);
    if ((!bVar1) && (local_34 == 0)) {
      local_34 = 2;
    }
    FUN_000a8958(iVar5 + 0x34,&local_40);
    local_40 = &PTR__MsgBoughtItem_1_0023e398;
    if (((undefined4 *)(local_30 + -0xc) != &DAT_0024ba20) &&
       (iVar3 = FUN_001fc7b0(local_30 + -4,0xffffffff), iVar3 < 1)) {
      FUN_001ee4cc((undefined4 *)(local_30 + -0xc),auStack_44);
    }
  }
  else {
    bVar1 = false;
  }
  return bVar1;
}



/* 0x00099e60 store::StoreBase::BuyItem */

/* store::StoreBase::BuyItem(int, int) */

void __thiscall store::StoreBase::BuyItem(StoreBase *this,int param_1,int param_2)

{
  string *psVar1;
  
  psVar1 = (string *)GetGroup(this,param_1);
  BuyItem(this,psVar1,param_2);
  return;
}



/* 0x00099e78 store::StoreBase::GetItemIndex */

/* store::StoreBase::GetItemIndex(std::string const&, std::string const&) */

int __thiscall store::StoreBase::GetItemIndex(StoreBase *this,string *param_1,string *param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  void *__s1;
  uint uVar5;
  size_t sVar6;
  size_t __n;
  undefined4 *puVar7;
  undefined4 *puVar8;
  void *__s2;
  
  iVar1 = GetGroup(this,param_1);
  puVar7 = *(undefined4 **)(iVar1 + 0x14);
  iVar1 = *(int *)(iVar1 + 0x18) - (int)puVar7 >> 6;
  if (iVar1 != 0) {
    uVar2 = iVar1 - 1U & 3;
    __s2 = *(void **)param_2;
    __n = *(size_t *)((int)__s2 + -0xc);
    uVar5 = *(uint *)((int)*puVar7 + -0xc);
    sVar6 = __n;
    if (uVar5 < __n) {
      sVar6 = uVar5;
    }
    iVar3 = memcmp((void *)*puVar7,__s2,sVar6);
    if ((iVar3 == 0) && (uVar5 == __n)) {
      return 0;
    }
    iVar3 = 1;
    puVar8 = puVar7 + 0x10;
    if (iVar1 != 1) {
      if (uVar2 != 0) {
        if (uVar2 != 1) {
          if (uVar2 != 2) {
            uVar2 = *(uint *)((int)*puVar8 + -0xc);
            sVar6 = __n;
            if (uVar2 < __n) {
              sVar6 = uVar2;
            }
            iVar3 = memcmp((void *)*puVar8,__s2,sVar6);
            if ((iVar3 == 0) && (uVar2 == __n)) {
              return 1;
            }
            iVar3 = 2;
            puVar8 = puVar7 + 0x20;
          }
          uVar2 = *(uint *)((int)*puVar8 + -0xc);
          sVar6 = __n;
          if (uVar2 < __n) {
            sVar6 = uVar2;
          }
          iVar4 = memcmp((void *)*puVar8,__s2,sVar6);
          if ((iVar4 == 0) && (uVar2 == __n)) {
            return iVar3;
          }
          iVar3 = iVar3 + 1;
          puVar8 = puVar8 + 0x10;
        }
        __s1 = (void *)*puVar8;
        sVar6 = *(size_t *)((int)__s1 + -0xc);
        if (sVar6 < __n) {
          iVar4 = memcmp(__s1,__s2,sVar6);
        }
        else {
          iVar4 = memcmp(__s1,__s2,__n);
        }
        if ((iVar4 == 0) && (sVar6 == __n)) {
          return iVar3;
        }
        iVar3 = iVar3 + 1;
        puVar8 = puVar8 + 0x10;
        if (iVar3 == iVar1) {
          return -1;
        }
      }
      do {
        uVar2 = *(uint *)((int)*puVar8 + -0xc);
        sVar6 = __n;
        if (uVar2 < __n) {
          sVar6 = uVar2;
        }
        iVar4 = memcmp((void *)*puVar8,__s2,sVar6);
        if ((iVar4 == 0) && (uVar2 == __n)) {
          return iVar3;
        }
        uVar2 = *(uint *)((int)puVar8[0x10] + -0xc);
        sVar6 = __n;
        if (uVar2 < __n) {
          sVar6 = uVar2;
        }
        iVar4 = memcmp((void *)puVar8[0x10],__s2,sVar6);
        if ((iVar4 == 0) && (uVar2 == __n)) {
          return iVar3 + 1;
        }
        uVar2 = *(uint *)((int)puVar8[0x20] + -0xc);
        sVar6 = __n;
        if (uVar2 < __n) {
          sVar6 = uVar2;
        }
        iVar4 = memcmp((void *)puVar8[0x20],__s2,sVar6);
        if ((iVar4 == 0) && (uVar2 == __n)) {
          return iVar3 + 2;
        }
        uVar2 = *(uint *)((int)puVar8[0x30] + -0xc);
        sVar6 = __n;
        if (uVar2 < __n) {
          sVar6 = uVar2;
        }
        iVar4 = memcmp((void *)puVar8[0x30],__s2,sVar6);
        if ((iVar4 == 0) && (uVar2 == __n)) {
          return iVar3 + 3;
        }
        iVar3 = iVar3 + 4;
        puVar8 = puVar8 + 0x40;
      } while (iVar3 != iVar1);
    }
  }
  return -1;
}



/* 0x0009a020 store::StoreBase::PurchaseComplete */

/* store::StoreBase::PurchaseComplete(std::string const&, int, bool) */

void __thiscall
store::StoreBase::PurchaseComplete(StoreBase *this,string *param_1,int param_2,bool param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 auStack_44 [4];
  undefined **local_40;
  undefined4 local_3c;
  undefined1 local_38 [4];
  undefined1 auStack_34 [4];
  undefined1 auStack_30 [4];
  undefined4 local_2c;
  
  iVar2 = GetGroup(this,param_1);
  iVar1 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance;
  if (param_3) {
    iVar4 = *(int *)(iVar2 + 0x14);
    (**(code **)(*(int *)this + 0x14))(auStack_44,this,param_1,param_2);
    uVar3 = (**(code **)(*(int *)this + 0x10))(this,param_1,param_2);
    local_3c = 0;
    local_40 = &PTR__MsgPurchaseDetails_1_0023e3d8;
    FUN_001ef088(local_38,iVar4 + param_2 * 0x40);
    FUN_001ef088(auStack_34,iVar2);
    FUN_001ef088(auStack_30,auStack_44);
    local_2c = uVar3;
    sys::Mutex::lock((Mutex *)(iVar1 + 0x6c));
    *(undefined1 *)(iVar1 + 0x70) = 1;
                    /* WARNING: Subroutine does not return */
    operator_new(0x18);
  }
  local_3c = 0;
  local_40 = &PTR__MsgPurchaseComplete_1_0023e458;
  local_38[0] = param_3;
  FUN_001ef088(auStack_34,*(int *)(iVar2 + 0x14) + param_2 * 0x40);
  sys::Mutex::lock((Mutex *)(iVar1 + 0x6c));
  *(undefined1 *)(iVar1 + 0x70) = 1;
                    /* WARNING: Subroutine does not return */
  operator_new(0x10);
}



/* 0x0009a4f4 store::StoreBase::PurchaseCancelled */

/* store::StoreBase::PurchaseCancelled(std::string const&, int) */

void __thiscall store::StoreBase::PurchaseCancelled(StoreBase *this,string *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_2c [8];
  
  iVar2 = GetGroup(this,param_1);
  iVar1 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance;
  FUN_001ef088(auStack_2c,*(int *)(iVar2 + 0x14) + param_2 * 0x40);
  sys::Mutex::lock((Mutex *)(iVar1 + 0x6c));
  *(undefined1 *)(iVar1 + 0x70) = 1;
                    /* WARNING: Subroutine does not return */
  operator_new(0xc);
}



/* 0x0009a608 store::StoreBase::RestoreItemComplete */

/* store::StoreBase::RestoreItemComplete(std::string const&) */

string * store::StoreBase::RestoreItemComplete(string *param_1)

{
  return param_1;
}



/* 0x0009a60c store::StoreBase::CanAfford */

/* store::StoreBase::CanAfford(std::string const&, int) */

uint __thiscall store::StoreBase::CanAfford(StoreBase *this,string *param_1,int param_2)

{
  ItemGroup *pIVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  pIVar1 = (ItemGroup *)GetGroup(this,param_1);
  iVar2 = GetItem(this,pIVar1,param_2);
  uVar3 = GetCurrencyAmount(this,(string *)(pIVar1 + 4));
  if ((*(int *)(iVar2 + 0x1c) == -1) || (uVar4 = 0, *(int *)(iVar2 + 0x20) < *(int *)(iVar2 + 0x1c))
     ) {
    uVar4 = (((int)uVar3 >> 0x1f) - ((int)*(uint *)(iVar2 + 0x14) >> 0x1f)) +
            (uint)(*(uint *)(iVar2 + 0x14) <= uVar3) & 0xff;
  }
  return uVar4;
}



/* 0x0009a64c store::StoreBase::Consumable */

/* store::StoreBase::Consumable(std::string const&, int) */

bool __thiscall store::StoreBase::Consumable(StoreBase *this,string *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = GetItem(this,param_1,param_2);
  return *(int *)(iVar1 + 0x1c) == -1;
}



/* 0x0009a65c store::StoreBase::load */

/* store::StoreBase::load(TiXmlElement*) */

void __thiscall store::StoreBase::load(StoreBase *this,TiXmlElement *param_1)

{
  TiXmlNode *this_00;
  TiXmlElement *pTVar1;
  StoreInventory *this_01;
  undefined4 *puVar2;
  char *__s;
  int iVar3;
  undefined1 auStack_30 [4];
  undefined4 local_2c [2];
  
  this_00 = (TiXmlNode *)TiXmlNode::FirstChildElement((TiXmlNode *)param_1,"Store");
  if ((this_00 == (TiXmlNode *)0x0) ||
     (pTVar1 = (TiXmlElement *)TiXmlNode::FirstChildElement(this_00,"StoreItem"),
     pTVar1 == (TiXmlElement *)0x0)) {
    pTVar1 = (TiXmlElement *)TiXmlNode::FirstChildElement((TiXmlNode *)param_1,"Currency");
    if ((pTVar1 != (TiXmlElement *)0x0) &&
       (this_01 = *(StoreInventory **)(this + 4),
       0xf < *(int *)(this_01 + 8) - *(int *)(this_01 + 4))) {
      iVar3 = 0;
      do {
        puVar2 = (undefined4 *)StoreInventory::GetCurrency(this_01,iVar3);
        local_2c[0] = 0;
        __s = (char *)TiXmlElement::Attribute(pTVar1,(char *)*puVar2);
        if (__s != (char *)0x0) {
          sscanf(__s,"%u",local_2c);
          return;
        }
        puVar2[3] = 0;
        this_01 = *(StoreInventory **)(this + 4);
        iVar3 = iVar3 + 1;
      } while (iVar3 < *(int *)(this_01 + 8) - *(int *)(this_01 + 4) >> 4);
    }
    return;
  }
  if (((SingletonStatic<store::Store>::_GetHiddenPtr()::_instance & 1) == 0) &&
     (iVar3 = __cxa_guard_acquire(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance),
     iVar3 != 0)) {
    StoreAndroid::StoreAndroid
              ((StoreAndroid *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    SingletonStatic<store::Store>::_GetHiddenPtr()::_instance._0_4_ = &PTR__Store_1_0023e4b8;
    __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    FUN_001cafac(SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,Store::~Store + 1,
                 &DAT_00245000,Store::~Store + 1,Store::~Store + 1);
  }
  iVar3 = TiXmlElement::Attribute(pTVar1,"group");
  if (iVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_001ef628(auStack_30,&DAT_0021c41c,local_2c);
  }
                    /* WARNING: Subroutine does not return */
  FUN_001ef628(auStack_30,iVar3,local_2c);
}



/* 0x0009a8a4 store::StoreBase::save */

/* store::StoreBase::save(TiXmlElement*) */

void store::StoreBase::save(TiXmlElement *param_1)

{
                    /* WARNING: Subroutine does not return */
  operator_new(0x50);
}



/* 0x0009ab48 store::StoreBase::UpdateCurrency */

/* store::StoreBase::UpdateCurrency(std::string const&, std::string const&, int) */

StoreBase * __thiscall
store::StoreBase::UpdateCurrency(StoreBase *this,string *param_1,string *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  if ((uint)param_3 < &UNK_000f4241) {
    if ((-1 < SingletonStatic<store::Store>::_GetHiddenPtr()::_instance << 0x1f) &&
       (iVar2 = __cxa_guard_acquire(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance),
       iVar2 != 0)) {
      StoreAndroid::StoreAndroid
                ((StoreAndroid *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
      SingletonStatic<store::Store>::_GetHiddenPtr()::_instance._0_4_ = &PTR__Store_1_0023e4b8;
      __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
      FUN_001cafac(SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,Store::~Store + 1,
                   &DAT_00245000);
    }
    this = (StoreBase *)
           GetCurrencyAmount((StoreBase *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,
                             param_2);
    if ((int)this <= param_3) {
      if ((-1 < SingletonStatic<store::Store>::_GetHiddenPtr()::_instance << 0x1f) &&
         (iVar2 = __cxa_guard_acquire(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance),
         iVar2 != 0)) {
        StoreAndroid::StoreAndroid
                  ((StoreAndroid *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
        SingletonStatic<store::Store>::_GetHiddenPtr()::_instance._0_4_ = &PTR__Store_1_0023e4b8;
        __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
        FUN_001cafac(SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,Store::~Store + 1,
                     &DAT_00245000);
      }
      iVar2 = GetCurrencyAmount((StoreBase *)
                                SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,param_2);
      if ((-1 < SingletonStatic<store::Store>::_GetHiddenPtr()::_instance << 0x1f) &&
         (iVar1 = __cxa_guard_acquire(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance),
         iVar1 != 0)) {
        StoreAndroid::StoreAndroid
                  ((StoreAndroid *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
        SingletonStatic<store::Store>::_GetHiddenPtr()::_instance._0_4_ = &PTR__Store_1_0023e4b8;
        __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
        FUN_001cafac(SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,Store::~Store + 1,
                     &DAT_00245000);
      }
      SetCurrencyAmount((StoreBase *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,
                        param_2,param_3);
      if (-1 < SingletonStatic<store::Store>::_GetHiddenPtr()::_instance << 0x1f) {
        iVar1 = __cxa_guard_acquire(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
        if (iVar1 != 0) {
          StoreAndroid::StoreAndroid
                    ((StoreAndroid *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
          SingletonStatic<store::Store>::_GetHiddenPtr()::_instance._0_4_ = &PTR__Store_1_0023e4b8;
          __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
          FUN_001cafac(SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,Store::~Store + 1,
                       &DAT_00245000);
        }
        if ((-1 < SingletonStatic<store::Store>::_GetHiddenPtr()::_instance << 0x1f) &&
           (iVar1 = __cxa_guard_acquire(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance),
           iVar1 != 0)) {
          StoreAndroid::StoreAndroid
                    ((StoreAndroid *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
          SingletonStatic<store::Store>::_GetHiddenPtr()::_instance._0_4_ = &PTR__Store_1_0023e4b8;
          __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
          FUN_001cafac(SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,Store::~Store + 1,
                       &DAT_00245000);
        }
      }
      iVar1 = GetCurrencyAmount((StoreBase *)
                                SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,param_1);
      this = (StoreBase *)
             SetCurrencyAmount((StoreBase *)
                               SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,param_1,
                               (param_3 - iVar2) + iVar1);
    }
  }
  return this;
}



/* 0x0009ad24 store::StoreBase::GotMsgRestoreCurrency */

/* store::StoreBase::GotMsgRestoreCurrency(store::msg::MsgRestoreCurrency const&) */

void __thiscall store::StoreBase::GotMsgRestoreCurrency(StoreBase *this,MsgRestoreCurrency *param_1)

{
  UpdateCurrency(this,(string *)(param_1 + 0x10),(string *)(param_1 + 8),*(int *)(param_1 + 0xc));
  return;
}



/* 0x0009ad38 std::vector<VirtualCurrency,std::allocator<VirtualCurrency>>::~vector */

/* std::vector<VirtualCurrency, std::allocator<VirtualCurrency> >::~vector() */

vector<VirtualCurrency,std::allocator<VirtualCurrency>> * __thiscall
std::vector<VirtualCurrency,std::allocator<VirtualCurrency>>::~vector
          (vector<VirtualCurrency,std::allocator<VirtualCurrency>> *this)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int *piVar5;
  undefined4 *puVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  undefined1 auStack_2c [8];
  
  piVar5 = *(int **)(this + 4);
  piVar8 = *(int **)this;
  if (piVar8 == piVar5) goto LAB_000aaf4e;
  piVar3 = piVar8 + 2;
  uVar4 = ((int)piVar5 + (-0x10 - (int)piVar8) & 0x3fU) >> 4;
  puVar6 = (undefined4 *)(*piVar3 + -0xc);
  piVar9 = piVar8 + 1;
  if ((puVar6 != &DAT_0024ba20) && (iVar2 = FUN_001fc7b0(*piVar3 + -4,0xffffffff), iVar2 < 1)) {
    FUN_001ee4cc(puVar6,auStack_2c);
  }
  puVar6 = (undefined4 *)(*piVar9 + -0xc);
  if ((puVar6 != &DAT_0024ba20) && (iVar2 = FUN_001fc7b0(*piVar9 + -4,0xffffffff), iVar2 < 1)) {
    FUN_001ee4cc(puVar6,auStack_2c);
  }
  puVar6 = (undefined4 *)(*piVar8 + -0xc);
  if ((puVar6 != &DAT_0024ba20) && (iVar2 = FUN_001fc7b0(*piVar8 + -4,0xffffffff), iVar2 < 1)) {
    FUN_001ee4cc(puVar6,auStack_2c);
  }
  piVar7 = piVar8 + 4;
  if (piVar5 != piVar7) {
    if (uVar4 != 0) {
      if (uVar4 != 1) {
        if (uVar4 != 2) {
          iVar2 = *(int *)(((int)piVar7 - (int)piVar8) + (int)piVar3);
          puVar6 = (undefined4 *)(iVar2 + -0xc);
          if ((puVar6 != &DAT_0024ba20) && (iVar2 = FUN_001fc7b0(iVar2 + -4,0xffffffff), iVar2 < 1))
          {
            FUN_001ee4cc(puVar6,auStack_2c);
          }
          iVar2 = *(int *)(((int)piVar7 - (int)piVar8) + (int)piVar9);
          puVar6 = (undefined4 *)(iVar2 + -0xc);
          if ((puVar6 != &DAT_0024ba20) && (iVar2 = FUN_001fc7b0(iVar2 + -4,0xffffffff), iVar2 < 1))
          {
            FUN_001ee4cc(puVar6,auStack_2c);
          }
          puVar6 = (undefined4 *)(*piVar7 + -0xc);
          if ((puVar6 != &DAT_0024ba20) &&
             (iVar2 = FUN_001fc7b0(*piVar7 + -4,0xffffffff), iVar2 < 1)) {
            FUN_001ee4cc(puVar6,auStack_2c);
          }
          piVar7 = piVar8 + 8;
        }
        iVar2 = *(int *)(((int)piVar7 - (int)piVar8) + (int)piVar3);
        puVar6 = (undefined4 *)(iVar2 + -0xc);
        if ((puVar6 != &DAT_0024ba20) && (iVar2 = FUN_001fc7b0(iVar2 + -4,0xffffffff), iVar2 < 1)) {
          FUN_001ee4cc(puVar6,auStack_2c);
        }
        iVar2 = *(int *)(((int)piVar7 - (int)piVar8) + (int)piVar9);
        puVar6 = (undefined4 *)(iVar2 + -0xc);
        if ((puVar6 != &DAT_0024ba20) && (iVar2 = FUN_001fc7b0(iVar2 + -4,0xffffffff), iVar2 < 1)) {
          FUN_001ee4cc(puVar6,auStack_2c);
        }
        puVar6 = (undefined4 *)(*piVar7 + -0xc);
        if ((puVar6 != &DAT_0024ba20) && (iVar2 = FUN_001fc7b0(*piVar7 + -4,0xffffffff), iVar2 < 1))
        {
          FUN_001ee4cc(puVar6,auStack_2c);
        }
        piVar7 = piVar7 + 4;
      }
      iVar2 = *(int *)(((int)piVar7 - (int)piVar8) + (int)piVar3);
      puVar6 = (undefined4 *)(iVar2 + -0xc);
      if ((puVar6 != &DAT_0024ba20) && (iVar2 = FUN_001fc7b0(iVar2 + -4,0xffffffff), iVar2 < 1)) {
        FUN_001ee4cc(puVar6,auStack_2c);
      }
      iVar2 = *(int *)(((int)piVar7 - (int)piVar8) + (int)piVar9);
      puVar6 = (undefined4 *)(iVar2 + -0xc);
      if ((puVar6 != &DAT_0024ba20) && (iVar2 = FUN_001fc7b0(iVar2 + -4,0xffffffff), iVar2 < 1)) {
        FUN_001ee4cc(puVar6,auStack_2c);
      }
      puVar6 = (undefined4 *)(*piVar7 + -0xc);
      if ((puVar6 != &DAT_0024ba20) && (iVar2 = FUN_001fc7b0(*piVar7 + -4,0xffffffff), iVar2 < 1)) {
        FUN_001ee4cc(puVar6,auStack_2c);
      }
      piVar7 = piVar7 + 4;
      if (piVar5 == piVar7) goto LAB_000aaf4a;
    }
    do {
      iVar2 = *(int *)(((int)piVar7 - (int)piVar8) + (int)piVar3);
      puVar6 = (undefined4 *)(iVar2 + -0xc);
      if ((puVar6 != &DAT_0024ba20) && (iVar2 = FUN_001fc7b0(iVar2 + -4,0xffffffff), iVar2 < 1)) {
        FUN_001ee4cc(puVar6,auStack_2c);
      }
      iVar2 = *(int *)(((int)piVar7 - (int)piVar8) + (int)piVar9);
      puVar6 = (undefined4 *)(iVar2 + -0xc);
      if ((puVar6 != &DAT_0024ba20) && (iVar2 = FUN_001fc7b0(iVar2 + -4,0xffffffff), iVar2 < 1)) {
        FUN_001ee4cc(puVar6,auStack_2c);
      }
      puVar6 = (undefined4 *)(*piVar7 + -0xc);
      if ((puVar6 != &DAT_0024ba20) && (iVar2 = FUN_001fc7b0(*piVar7 + -4,0xffffffff), iVar2 < 1)) {
        FUN_001ee4cc(puVar6,auStack_2c);
      }
      iVar2 = (int)(piVar7 + 4) - (int)piVar8;
      iVar1 = *(int *)(iVar2 + (int)piVar3);
      puVar6 = (undefined4 *)(iVar1 + -0xc);
      if ((puVar6 != &DAT_0024ba20) && (iVar1 = FUN_001fc7b0(iVar1 + -4,0xffffffff), iVar1 < 1)) {
        FUN_001ee4cc(puVar6,auStack_2c);
      }
      iVar2 = *(int *)(iVar2 + (int)piVar9);
      puVar6 = (undefined4 *)(iVar2 + -0xc);
      if ((puVar6 != &DAT_0024ba20) && (iVar2 = FUN_001fc7b0(iVar2 + -4,0xffffffff), iVar2 < 1)) {
        FUN_001ee4cc(puVar6,auStack_2c);
      }
      iVar2 = piVar7[4];
      puVar6 = (undefined4 *)(iVar2 + -0xc);
      if ((puVar6 != &DAT_0024ba20) && (iVar2 = FUN_001fc7b0(iVar2 + -4,0xffffffff), iVar2 < 1)) {
        FUN_001ee4cc(puVar6,auStack_2c);
      }
      iVar1 = (int)piVar7 + (0x20 - (int)piVar8);
      iVar2 = *(int *)(iVar1 + (int)piVar3);
      puVar6 = (undefined4 *)(iVar2 + -0xc);
      if ((puVar6 != &DAT_0024ba20) && (iVar2 = FUN_001fc7b0(iVar2 + -4,0xffffffff), iVar2 < 1)) {
        FUN_001ee4cc(puVar6,auStack_2c);
      }
      iVar2 = *(int *)(iVar1 + (int)piVar9);
      puVar6 = (undefined4 *)(iVar2 + -0xc);
      if ((puVar6 != &DAT_0024ba20) && (iVar2 = FUN_001fc7b0(iVar2 + -4,0xffffffff), iVar2 < 1)) {
        FUN_001ee4cc(puVar6,auStack_2c);
      }
      puVar6 = (undefined4 *)(piVar7[8] + -0xc);
      if ((puVar6 != &DAT_0024ba20) && (iVar2 = FUN_001fc7b0(piVar7[8] + -4,0xffffffff), iVar2 < 1))
      {
        FUN_001ee4cc(puVar6,auStack_2c);
      }
      iVar1 = (int)piVar7 + (0x30 - (int)piVar8);
      iVar2 = *(int *)(iVar1 + (int)piVar3);
      puVar6 = (undefined4 *)(iVar2 + -0xc);
      if ((puVar6 != &DAT_0024ba20) && (iVar2 = FUN_001fc7b0(iVar2 + -4,0xffffffff), iVar2 < 1)) {
        FUN_001ee4cc(puVar6,auStack_2c);
      }
      iVar2 = *(int *)(iVar1 + (int)piVar9);
      puVar6 = (undefined4 *)(iVar2 + -0xc);
      if ((puVar6 != &DAT_0024ba20) && (iVar2 = FUN_001fc7b0(iVar2 + -4,0xffffffff), iVar2 < 1)) {
        FUN_001ee4cc(puVar6,auStack_2c);
      }
      puVar6 = (undefined4 *)(piVar7[0xc] + -0xc);
      if ((puVar6 != &DAT_0024ba20) &&
         (iVar2 = FUN_001fc7b0(piVar7[0xc] + -4,0xffffffff), iVar2 < 1)) {
        FUN_001ee4cc(puVar6,auStack_2c);
      }
      piVar7 = piVar7 + 0x10;
    } while (piVar5 != piVar7);
  }
LAB_000aaf4a:
  piVar8 = *(int **)this;
LAB_000aaf4e:
  if (piVar8 != (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    operator_delete(piVar8);
  }
  return this;
}



/* 0x0009b1d8 std::list<MsgReceiver_Info,std::allocator<MsgReceiver_Info>>::list */

/* std::list<MsgReceiver_Info, std::allocator<MsgReceiver_Info> >::list(std::list<MsgReceiver_Info,
   std::allocator<MsgReceiver_Info> > const&) */

list<MsgReceiver_Info,std::allocator<MsgReceiver_Info>> * __thiscall
std::list<MsgReceiver_Info,std::allocator<MsgReceiver_Info>>::list
          (list<MsgReceiver_Info,std::allocator<MsgReceiver_Info>> *this,list *param_1)

{
  *(list<MsgReceiver_Info,std::allocator<MsgReceiver_Info>> **)this = this;
  *(list<MsgReceiver_Info,std::allocator<MsgReceiver_Info>> **)(this + 4) = this;
  if (*(list **)param_1 != param_1) {
                    /* WARNING: Subroutine does not return */
    operator_new(0x28);
  }
  return this;
}



/* 0x0009b244 MsgReceiver::AddGeneralListener */

/* MsgReceiver::AddGeneralListener(MsgListener*, int, fastdelegate::FastDelegate1<MsgBase const&,
   void> const&, MsgReceiverListenId, int) */

void MsgReceiver::AddGeneralListener
               (undefined4 param_1,int param_2,undefined4 param_3,int param_4,int param_5)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  list *local_5c;
  list *local_58;
  int local_54;
  list<MsgReceiver_Info,std::allocator<MsgReceiver_Info>> *local_50 [2];
  int local_48;
  list<MsgReceiver_Info,std::allocator<MsgReceiver_Info>> *local_44;
  undefined4 local_40;
  undefined4 local_3c;
  
  iVar2 = param_2 + 0x10;
  if (*(int *)(param_2 + 0x14) != 0) {
    iVar5 = iVar2;
    iVar3 = *(int *)(param_2 + 0x14);
    do {
      while (iVar4 = iVar3, param_4 <= *(int *)(iVar4 + 0x10)) {
        iVar5 = iVar4;
        iVar3 = *(int *)(iVar4 + 8);
        if (*(int *)(iVar4 + 8) == 0) goto LAB_000ab282;
      }
      piVar1 = (int *)(iVar4 + 0xc);
      iVar4 = iVar5;
      iVar3 = *piVar1;
    } while (*piVar1 != 0);
LAB_000ab282:
    if ((iVar2 != iVar4) && (*(int *)(iVar4 + 0x10) <= param_4)) {
      local_40 = *(undefined4 *)(param_5 + 4);
      local_3c = *(undefined4 *)(param_5 + 8);
                    /* WARNING: Subroutine does not return */
      operator_new(0x28);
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
  iVar5 = *(int *)(param_2 + 0x14);
  if (iVar5 == 0) {
LAB_000ab41e:
    if (*(int *)(param_2 + 0x18) == iVar2) goto LAB_000ab438;
    iVar5 = FUN_001cba5c(iVar2);
    iVar3 = *(int *)(iVar5 + 0x10);
  }
  else {
    while( true ) {
      iVar3 = *(int *)(iVar5 + 0x10);
      if (local_48 < iVar3) {
        iVar2 = *(int *)(iVar5 + 8);
      }
      else {
        iVar2 = *(int *)(iVar5 + 0xc);
      }
      if (iVar2 == 0) break;
      iVar5 = iVar2;
    }
    iVar2 = iVar5;
    if (local_48 < iVar3) goto LAB_000ab41e;
  }
  if ((local_48 <= iVar3) || (iVar2 == 0)) {
    if (local_44 != (list<MsgReceiver_Info,std::allocator<MsgReceiver_Info>> *)&local_44) {
                    /* WARNING: Subroutine does not return */
      operator_delete(local_44);
    }
    if (local_50[0] != (list<MsgReceiver_Info,std::allocator<MsgReceiver_Info>> *)local_50) {
                    /* WARNING: Subroutine does not return */
      operator_delete(local_50[0]);
    }
    if (local_5c != (list *)&local_5c) {
                    /* WARNING: Subroutine does not return */
      operator_delete(local_5c);
    }
    for (iVar2 = *(int *)(param_2 + 0x14); iVar2 != 0; iVar2 = *(int *)(iVar2 + 0xc)) {
      while (param_4 <= *(int *)(iVar2 + 0x10)) {
        iVar2 = *(int *)(iVar2 + 8);
        if (iVar2 == 0) goto LAB_000ab3c4;
      }
    }
LAB_000ab3c4:
    local_40 = *(undefined4 *)(param_5 + 4);
    local_3c = *(undefined4 *)(param_5 + 8);
                    /* WARNING: Subroutine does not return */
    operator_new(0x28);
  }
LAB_000ab438:
                    /* WARNING: Subroutine does not return */
  operator_new(0x1c);
}



/* 0x0009b4e0 store::StoreBase::StoreBase */

/* store::StoreBase::StoreBase() */

void __thiscall store::StoreBase::StoreBase(StoreBase *this)

{
  *(undefined ***)this = &PTR__StoreBase_1_0023e4e0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined1 **)(this + 8) = &DAT_0024ba2c;
  *(undefined ***)(this + 0xc) = &PTR__MsgListener_1_0023e2e8;
  *(StoreBase **)(this + 0x10) = this + 0x10;
  *(StoreBase **)(this + 0x14) = this + 0x10;
  this[0x18] = (StoreBase)0x1;
  this[0x1c] = (StoreBase)0x0;
  this[0x1d] = (StoreBase)0x0;
  MsgListener::_ListenerTotalCount = MsgListener::_ListenerTotalCount + 1;
                    /* WARNING: Subroutine does not return */
  operator_new(0x14);
}



/* 0x0009b5cc ItemGroup::~ItemGroup */

/* ItemGroup::~ItemGroup() */

ItemGroup * __thiscall ItemGroup::~ItemGroup(ItemGroup *this)

{
  int iVar1;
  StoreItem *this_00;
  StoreItem *this_01;
  StoreItem *pSVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined1 auStack_1c [8];
  
  this_00 = *(StoreItem **)(this + 0x14);
  pSVar2 = *(StoreItem **)(this + 0x18);
  if (this_00 == pSVar2) goto LAB_000ab694;
  uVar4 = ((uint)(pSVar2 + (-0x40 - (int)this_00)) & 0x1ff) >> 6;
  StoreItem::~StoreItem(this_00);
  this_01 = this_00 + 0x40;
  if (pSVar2 != this_01) {
    if (uVar4 != 0) {
      if (uVar4 != 1) {
        if (uVar4 != 2) {
          if (uVar4 != 3) {
            if (uVar4 != 4) {
              if (uVar4 != 5) {
                if (uVar4 != 6) {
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
      if (pSVar2 == this_01) goto LAB_000ab692;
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
    } while (pSVar2 != this_01);
  }
LAB_000ab692:
  this_00 = *(StoreItem **)(this + 0x14);
LAB_000ab694:
  if (this_00 != (StoreItem *)0x0) {
                    /* WARNING: Subroutine does not return */
    operator_delete(this_00);
  }
  puVar3 = (undefined4 *)(*(int *)(this + 0x10) + -0xc);
  if ((puVar3 != &DAT_0024ba20) &&
     (iVar1 = FUN_001fc7b0(*(int *)(this + 0x10) + -4,0xffffffff), iVar1 < 1)) {
    FUN_001ee4cc(puVar3,auStack_1c);
  }
  puVar3 = (undefined4 *)(*(int *)(this + 0xc) + -0xc);
  if ((puVar3 != &DAT_0024ba20) &&
     (iVar1 = FUN_001fc7b0(*(int *)(this + 0xc) + -4,0xffffffff), iVar1 < 1)) {
    FUN_001ee4cc(puVar3,auStack_1c);
  }
  puVar3 = (undefined4 *)(*(int *)(this + 8) + -0xc);
  if ((puVar3 != &DAT_0024ba20) &&
     (iVar1 = FUN_001fc7b0(*(int *)(this + 8) + -4,0xffffffff), iVar1 < 1)) {
    FUN_001ee4cc(puVar3,auStack_1c);
  }
  puVar3 = (undefined4 *)(*(int *)(this + 4) + -0xc);
  if ((puVar3 != &DAT_0024ba20) &&
     (iVar1 = FUN_001fc7b0(*(int *)(this + 4) + -4,0xffffffff), iVar1 < 1)) {
    FUN_001ee4cc(puVar3,auStack_1c);
  }
  puVar3 = (undefined4 *)(*(int *)this + -0xc);
  if ((puVar3 != &DAT_0024ba20) && (iVar1 = FUN_001fc7b0(*(int *)this + -4,0xffffffff), iVar1 < 1))
  {
    FUN_001ee4cc(puVar3,auStack_1c);
  }
  return this;
}



/* 0x0009b79c StoreData::~StoreData */

/* StoreData::~StoreData() */

StoreData * __thiscall StoreData::~StoreData(StoreData *this)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  ItemGroup *this_00;
  ItemGroup *this_01;
  ItemGroup *pIVar5;
  int *piVar6;
  int *piVar7;
  undefined4 *puVar8;
  int *piVar9;
  int *piVar10;
  undefined1 auStack_2c [8];
  
  this_00 = *(ItemGroup **)(this + 0x10);
  pIVar5 = *(ItemGroup **)(this + 0x14);
  if (this_00 != pIVar5) {
    uVar3 = ((uint)(pIVar5 + (-0x20 - (int)this_00)) & 0xff) >> 5;
    ItemGroup::~ItemGroup(this_00);
    this_01 = this_00 + 0x20;
    if (pIVar5 != this_01) {
      if (uVar3 != 0) {
        if (uVar3 != 1) {
          if (uVar3 != 2) {
            if (uVar3 != 3) {
              if (uVar3 != 4) {
                if (uVar3 != 5) {
                  if (uVar3 != 6) {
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
        if (pIVar5 == this_01) goto LAB_000ab866;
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
      } while (pIVar5 != this_01);
    }
LAB_000ab866:
    this_00 = *(ItemGroup **)(this + 0x10);
  }
  if (this_00 != (ItemGroup *)0x0) {
                    /* WARNING: Subroutine does not return */
    operator_delete(this_00);
  }
  piVar6 = *(int **)(this + 8);
  piVar9 = *(int **)(this + 4);
  if (piVar9 == piVar6) goto LAB_000aba80;
  piVar4 = piVar9 + 2;
  uVar3 = ((int)piVar6 + (-0x10 - (int)piVar9) & 0x3fU) >> 4;
  puVar8 = (undefined4 *)(*piVar4 + -0xc);
  piVar10 = piVar9 + 1;
  if ((puVar8 != &DAT_0024ba20) && (iVar2 = FUN_001fc7b0(*piVar4 + -4,0xffffffff), iVar2 < 1)) {
    FUN_001ee4cc(puVar8,auStack_2c);
  }
  puVar8 = (undefined4 *)(*piVar10 + -0xc);
  if ((puVar8 != &DAT_0024ba20) && (iVar2 = FUN_001fc7b0(*piVar10 + -4,0xffffffff), iVar2 < 1)) {
    FUN_001ee4cc(puVar8,auStack_2c);
  }
  puVar8 = (undefined4 *)(*piVar9 + -0xc);
  if ((puVar8 != &DAT_0024ba20) && (iVar2 = FUN_001fc7b0(*piVar9 + -4,0xffffffff), iVar2 < 1)) {
    FUN_001ee4cc(puVar8,auStack_2c);
  }
  piVar7 = piVar9 + 4;
  if (piVar6 != piVar7) {
    if (uVar3 != 0) {
      if (uVar3 != 1) {
        if (uVar3 != 2) {
          iVar2 = *(int *)(((int)piVar7 - (int)piVar9) + (int)piVar4);
          puVar8 = (undefined4 *)(iVar2 + -0xc);
          if ((puVar8 != &DAT_0024ba20) && (iVar2 = FUN_001fc7b0(iVar2 + -4,0xffffffff), iVar2 < 1))
          {
            FUN_001ee4cc(puVar8,auStack_2c);
          }
          iVar2 = *(int *)(((int)piVar7 - (int)piVar9) + (int)piVar10);
          puVar8 = (undefined4 *)(iVar2 + -0xc);
          if ((puVar8 != &DAT_0024ba20) && (iVar2 = FUN_001fc7b0(iVar2 + -4,0xffffffff), iVar2 < 1))
          {
            FUN_001ee4cc(puVar8,auStack_2c);
          }
          puVar8 = (undefined4 *)(*piVar7 + -0xc);
          if ((puVar8 != &DAT_0024ba20) &&
             (iVar2 = FUN_001fc7b0(*piVar7 + -4,0xffffffff), iVar2 < 1)) {
            FUN_001ee4cc(puVar8,auStack_2c);
          }
          piVar7 = piVar9 + 8;
        }
        iVar2 = *(int *)(((int)piVar7 - (int)piVar9) + (int)piVar4);
        puVar8 = (undefined4 *)(iVar2 + -0xc);
        if ((puVar8 != &DAT_0024ba20) && (iVar2 = FUN_001fc7b0(iVar2 + -4,0xffffffff), iVar2 < 1)) {
          FUN_001ee4cc(puVar8,auStack_2c);
        }
        iVar2 = *(int *)(((int)piVar7 - (int)piVar9) + (int)piVar10);
        puVar8 = (undefined4 *)(iVar2 + -0xc);
        if ((puVar8 != &DAT_0024ba20) && (iVar2 = FUN_001fc7b0(iVar2 + -4,0xffffffff), iVar2 < 1)) {
          FUN_001ee4cc(puVar8,auStack_2c);
        }
        puVar8 = (undefined4 *)(*piVar7 + -0xc);
        if ((puVar8 != &DAT_0024ba20) && (iVar2 = FUN_001fc7b0(*piVar7 + -4,0xffffffff), iVar2 < 1))
        {
          FUN_001ee4cc(puVar8,auStack_2c);
        }
        piVar7 = piVar7 + 4;
      }
      iVar2 = *(int *)(((int)piVar7 - (int)piVar9) + (int)piVar4);
      puVar8 = (undefined4 *)(iVar2 + -0xc);
      if ((puVar8 != &DAT_0024ba20) && (iVar2 = FUN_001fc7b0(iVar2 + -4,0xffffffff), iVar2 < 1)) {
        FUN_001ee4cc(puVar8,auStack_2c);
      }
      iVar2 = *(int *)(((int)piVar7 - (int)piVar9) + (int)piVar10);
      puVar8 = (undefined4 *)(iVar2 + -0xc);
      if ((puVar8 != &DAT_0024ba20) && (iVar2 = FUN_001fc7b0(iVar2 + -4,0xffffffff), iVar2 < 1)) {
        FUN_001ee4cc(puVar8,auStack_2c);
      }
      puVar8 = (undefined4 *)(*piVar7 + -0xc);
      if ((puVar8 != &DAT_0024ba20) && (iVar2 = FUN_001fc7b0(*piVar7 + -4,0xffffffff), iVar2 < 1)) {
        FUN_001ee4cc(puVar8,auStack_2c);
      }
      piVar7 = piVar7 + 4;
      if (piVar6 == piVar7) goto LAB_000aba7c;
    }
    do {
      iVar2 = *(int *)(((int)piVar7 - (int)piVar9) + (int)piVar4);
      puVar8 = (undefined4 *)(iVar2 + -0xc);
      if ((puVar8 != &DAT_0024ba20) && (iVar2 = FUN_001fc7b0(iVar2 + -4,0xffffffff), iVar2 < 1)) {
        FUN_001ee4cc(puVar8,auStack_2c);
      }
      iVar2 = *(int *)(((int)piVar7 - (int)piVar9) + (int)piVar10);
      puVar8 = (undefined4 *)(iVar2 + -0xc);
      if ((puVar8 != &DAT_0024ba20) && (iVar2 = FUN_001fc7b0(iVar2 + -4,0xffffffff), iVar2 < 1)) {
        FUN_001ee4cc(puVar8,auStack_2c);
      }
      puVar8 = (undefined4 *)(*piVar7 + -0xc);
      if ((puVar8 != &DAT_0024ba20) && (iVar2 = FUN_001fc7b0(*piVar7 + -4,0xffffffff), iVar2 < 1)) {
        FUN_001ee4cc(puVar8,auStack_2c);
      }
      iVar2 = (int)(piVar7 + 4) - (int)piVar9;
      iVar1 = *(int *)(iVar2 + (int)piVar4);
      puVar8 = (undefined4 *)(iVar1 + -0xc);
      if ((puVar8 != &DAT_0024ba20) && (iVar1 = FUN_001fc7b0(iVar1 + -4,0xffffffff), iVar1 < 1)) {
        FUN_001ee4cc(puVar8,auStack_2c);
      }
      iVar2 = *(int *)(iVar2 + (int)piVar10);
      puVar8 = (undefined4 *)(iVar2 + -0xc);
      if ((puVar8 != &DAT_0024ba20) && (iVar2 = FUN_001fc7b0(iVar2 + -4,0xffffffff), iVar2 < 1)) {
        FUN_001ee4cc(puVar8,auStack_2c);
      }
      iVar2 = piVar7[4];
      puVar8 = (undefined4 *)(iVar2 + -0xc);
      if ((puVar8 != &DAT_0024ba20) && (iVar2 = FUN_001fc7b0(iVar2 + -4,0xffffffff), iVar2 < 1)) {
        FUN_001ee4cc(puVar8,auStack_2c);
      }
      iVar1 = (int)piVar7 + (0x20 - (int)piVar9);
      iVar2 = *(int *)(iVar1 + (int)piVar4);
      puVar8 = (undefined4 *)(iVar2 + -0xc);
      if ((puVar8 != &DAT_0024ba20) && (iVar2 = FUN_001fc7b0(iVar2 + -4,0xffffffff), iVar2 < 1)) {
        FUN_001ee4cc(puVar8,auStack_2c);
      }
      iVar2 = *(int *)(iVar1 + (int)piVar10);
      puVar8 = (undefined4 *)(iVar2 + -0xc);
      if ((puVar8 != &DAT_0024ba20) && (iVar2 = FUN_001fc7b0(iVar2 + -4,0xffffffff), iVar2 < 1)) {
        FUN_001ee4cc(puVar8,auStack_2c);
      }
      puVar8 = (undefined4 *)(piVar7[8] + -0xc);
      if ((puVar8 != &DAT_0024ba20) && (iVar2 = FUN_001fc7b0(piVar7[8] + -4,0xffffffff), iVar2 < 1))
      {
        FUN_001ee4cc(puVar8,auStack_2c);
      }
      iVar1 = (int)piVar7 + (0x30 - (int)piVar9);
      iVar2 = *(int *)(iVar1 + (int)piVar4);
      puVar8 = (undefined4 *)(iVar2 + -0xc);
      if ((puVar8 != &DAT_0024ba20) && (iVar2 = FUN_001fc7b0(iVar2 + -4,0xffffffff), iVar2 < 1)) {
        FUN_001ee4cc(puVar8,auStack_2c);
      }
      iVar2 = *(int *)(iVar1 + (int)piVar10);
      puVar8 = (undefined4 *)(iVar2 + -0xc);
      if ((puVar8 != &DAT_0024ba20) && (iVar2 = FUN_001fc7b0(iVar2 + -4,0xffffffff), iVar2 < 1)) {
        FUN_001ee4cc(puVar8,auStack_2c);
      }
      puVar8 = (undefined4 *)(piVar7[0xc] + -0xc);
      if ((puVar8 != &DAT_0024ba20) &&
         (iVar2 = FUN_001fc7b0(piVar7[0xc] + -4,0xffffffff), iVar2 < 1)) {
        FUN_001ee4cc(puVar8,auStack_2c);
      }
      piVar7 = piVar7 + 0x10;
    } while (piVar6 != piVar7);
  }
LAB_000aba7c:
  piVar9 = *(int **)(this + 4);
LAB_000aba80:
  if (piVar9 != (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    operator_delete(piVar9);
  }
  puVar8 = (undefined4 *)(*(int *)this + -0xc);
  if ((puVar8 != &DAT_0024ba20) && (iVar2 = FUN_001fc7b0(*(int *)this + -4,0xffffffff), iVar2 < 1))
  {
    FUN_001ee4cc(puVar8,auStack_2c);
  }
  return this;
}



/* 0x0009bd68 store::StoreBase::~StoreBase */

/* store::StoreBase::~StoreBase() */

StoreBase * __thiscall store::StoreBase::~StoreBase(StoreBase *this)

{
  int iVar1;
  StoreData *this_00;
  undefined4 *puVar2;
  undefined1 auStack_14 [4];
  
  this_00 = *(StoreData **)(this + 4);
  *(undefined ***)this = &PTR__StoreBase_1_0023e4e0;
  if (this_00 != (StoreData *)0x0) {
    StoreItem::~StoreItem((StoreItem *)(this_00 + 0x1c));
    StoreData::~StoreData(this_00);
                    /* WARNING: Subroutine does not return */
    operator_delete(this_00);
  }
  *(undefined ***)(this + 0xc) = &PTR__MsgListener_1_0023e2e8;
  MsgListener::StopAllListening((MsgListener *)(this + 0xc));
  MsgListener::_ListenerTotalCount = MsgListener::_ListenerTotalCount + -1;
  if (*(StoreBase **)(this + 0x10) != this + 0x10) {
                    /* WARNING: Subroutine does not return */
    operator_delete(*(StoreBase **)(this + 0x10));
  }
  puVar2 = (undefined4 *)(*(int *)(this + 8) + -0xc);
  if ((puVar2 != &DAT_0024ba20) &&
     (iVar1 = FUN_001fc7b0(*(int *)(this + 8) + -4,0xffffffff), iVar1 < 1)) {
    FUN_001ee4cc(puVar2,auStack_14);
  }
  return this;
}



/* 0x0009be40 store::StoreBase::~StoreBase */

/* store::StoreBase::~StoreBase() */

void __thiscall store::StoreBase::~StoreBase(StoreBase *this)

{
  ~StoreBase(this);
                    /* WARNING: Subroutine does not return */
  operator_delete(this);
}



/* 0x0009be54 store::StoreBase::CreateInventory */

/* store::StoreBase::CreateInventory() */

void __thiscall store::StoreBase::CreateInventory(StoreBase *this)

{
  StoreData *this_00;
  
  this_00 = *(StoreData **)(this + 4);
  if (this_00 == (StoreData *)0x0) {
                    /* WARNING: Subroutine does not return */
    operator_new(0x5c);
  }
  StoreItem::~StoreItem((StoreItem *)(this_00 + 0x1c));
  StoreData::~StoreData(this_00);
                    /* WARNING: Subroutine does not return */
  operator_delete(this_00);
}



/* 0x0009be9c store::StoreBase::CreateInventory */

/* store::StoreBase::CreateInventory(std::string const&) */

void store::StoreBase::CreateInventory(string *param_1)

{
  StoreData *this;
  
  this = *(StoreData **)(param_1 + 4);
  if (this == (StoreData *)0x0) {
                    /* WARNING: Subroutine does not return */
    operator_new(0x5c);
  }
  StoreItem::~StoreItem((StoreItem *)(this + 0x1c));
  StoreData::~StoreData(this);
                    /* WARNING: Subroutine does not return */
  operator_delete(this);
}



/* 0x0009bee8 std::vector<std::string,std::allocator<std::string>>::_M_insert_aux */

/* WARNING: Removing unreachable block (ram,0x000ac084) */
/* std::vector<std::string, std::allocator<std::string >
   >::_M_insert_aux(__gnu_cxx::__normal_iterator<std::string*, std::vector<std::string,
   std::allocator<std::string > > >, std::string const&) */

void __thiscall
std::vector<std::string,std::allocator<std::string>>::_M_insert_aux
          (vector<std::string,std::allocator<std::string>> *this,int *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  int local_38;
  undefined1 auStack_2c [8];
  
  iVar1 = *(int *)(this + 4);
  if (iVar1 != *(int *)(this + 8)) {
    if (iVar1 == 0) {
      iVar1 = 0;
    }
    else {
      FUN_001ef088(iVar1,iVar1 + -4);
      iVar1 = *(int *)(this + 4);
    }
    *(int *)(this + 4) = iVar1 + 4;
    FUN_001ef088(auStack_2c,param_3);
    iVar7 = *(int *)(this + 4);
    iVar1 = iVar7 + -8;
    iVar2 = iVar1 - (int)param_2 >> 2;
    if (iVar2 < 1) {
                    /* WARNING: Subroutine does not return */
      FUN_001ef0c4(param_2,auStack_2c);
    }
    if ((iVar2 - 1U & 7) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_001ef0c4(iVar1,iVar7 + -0xc);
    }
                    /* WARNING: Subroutine does not return */
    FUN_001ef0c4(iVar1,iVar7 + -0xc);
  }
  uVar3 = iVar1 - *(int *)this >> 2;
  if (uVar3 == 0) {
    uVar5 = 1;
  }
  else {
    uVar5 = uVar3 * 2;
    if ((uVar5 < uVar3) || (0x3fffffff < uVar5)) {
      uVar5 = 0xfffffffc;
      goto LAB_000ac050;
    }
    local_38 = 0;
    if (uVar5 == 0) {
      iVar1 = ((int)param_2 - *(int *)this >> 2) * 4;
      if (iVar1 != 0) {
        FUN_001ef088(iVar1,param_3);
      }
      piVar8 = *(int **)this;
      if (piVar8 != param_2) {
        uVar3 = ((int)param_2 + (-4 - (int)piVar8) & 0x1fU) >> 2;
        piVar6 = piVar8 + 1;
        local_38 = 4;
        if (piVar6 != param_2) {
          if (uVar3 != 0) {
            if (uVar3 != 1) {
              if (uVar3 != 2) {
                if (uVar3 != 3) {
                  if (uVar3 != 4) {
                    if (uVar3 != 5) {
                      if (uVar3 != 6) {
                        FUN_001ef088(4,piVar6);
                        piVar6 = piVar8 + 2;
                        local_38 = 8;
                      }
                      if (local_38 != 0) {
                        FUN_001ef088(local_38,piVar6);
                      }
                      piVar6 = piVar6 + 1;
                      local_38 = local_38 + 4;
                    }
                    if (local_38 != 0) {
                      FUN_001ef088(local_38,piVar6);
                    }
                    piVar6 = piVar6 + 1;
                    local_38 = local_38 + 4;
                  }
                  if (local_38 != 0) {
                    FUN_001ef088(local_38,piVar6);
                  }
                  piVar6 = piVar6 + 1;
                  local_38 = local_38 + 4;
                }
                if (local_38 != 0) {
                  FUN_001ef088(local_38,piVar6);
                }
                piVar6 = piVar6 + 1;
                local_38 = local_38 + 4;
              }
              if (local_38 != 0) {
                FUN_001ef088(local_38,piVar6);
              }
              piVar6 = piVar6 + 1;
              local_38 = local_38 + 4;
            }
            if (local_38 != 0) {
              FUN_001ef088(local_38,piVar6);
            }
            piVar6 = piVar6 + 1;
            local_38 = local_38 + 4;
            if (piVar6 == param_2) goto LAB_000ac1bc;
          }
          do {
            if (local_38 != 0) {
              FUN_001ef088(local_38,piVar6);
            }
            if (local_38 + 4 != 0) {
              FUN_001ef088(local_38 + 4,piVar6 + 1);
            }
            if (local_38 + 8 != 0) {
              FUN_001ef088(local_38 + 8,piVar6 + 2);
            }
            if (local_38 + 0xc != 0) {
              FUN_001ef088(local_38 + 0xc,piVar6 + 3);
            }
            if (local_38 + 0x10 != 0) {
              FUN_001ef088(local_38 + 0x10,piVar6 + 4);
            }
            if (local_38 + 0x14 != 0) {
              FUN_001ef088(local_38 + 0x14,piVar6 + 5);
            }
            if (local_38 + 0x18 != 0) {
              FUN_001ef088(local_38 + 0x18,piVar6 + 6);
            }
            if (local_38 + 0x1c != 0) {
              FUN_001ef088(local_38 + 0x1c,piVar6 + 7);
            }
            piVar6 = piVar6 + 8;
            local_38 = local_38 + 0x20;
          } while (piVar6 != param_2);
        }
      }
LAB_000ac1bc:
      piVar8 = *(int **)(this + 4);
      iVar1 = local_38 + 4;
      if (piVar8 != param_2) {
        uVar3 = ((int)piVar8 + (-4 - (int)param_2) & 0x1fU) >> 2;
        if (iVar1 != 0) {
          FUN_001ef088(iVar1,param_2);
        }
        piVar6 = param_2 + 1;
        iVar1 = local_38 + 8;
        if (piVar8 != piVar6) {
          if (uVar3 != 0) {
            if (uVar3 != 1) {
              if (uVar3 != 2) {
                if (uVar3 != 3) {
                  if (uVar3 != 4) {
                    if (uVar3 != 5) {
                      if (uVar3 != 6) {
                        if (iVar1 != 0) {
                          FUN_001ef088(iVar1,piVar6);
                        }
                        iVar1 = local_38 + 0xc;
                        piVar6 = param_2 + 2;
                      }
                      if (iVar1 != 0) {
                        FUN_001ef088(iVar1,piVar6);
                      }
                      iVar1 = iVar1 + 4;
                      piVar6 = piVar6 + 1;
                    }
                    if (iVar1 != 0) {
                      FUN_001ef088(iVar1,piVar6);
                    }
                    iVar1 = iVar1 + 4;
                    piVar6 = piVar6 + 1;
                  }
                  if (iVar1 != 0) {
                    FUN_001ef088(iVar1,piVar6);
                  }
                  iVar1 = iVar1 + 4;
                  piVar6 = piVar6 + 1;
                }
                if (iVar1 != 0) {
                  FUN_001ef088(iVar1,piVar6);
                }
                iVar1 = iVar1 + 4;
                piVar6 = piVar6 + 1;
              }
              if (iVar1 != 0) {
                FUN_001ef088(iVar1,piVar6);
              }
              iVar1 = iVar1 + 4;
              piVar6 = piVar6 + 1;
            }
            if (iVar1 != 0) {
              FUN_001ef088(iVar1,piVar6);
            }
            piVar6 = piVar6 + 1;
            iVar1 = iVar1 + 4;
            if (piVar8 == piVar6) goto LAB_000ac30c;
          }
          do {
            if (iVar1 != 0) {
              FUN_001ef088(iVar1,piVar6);
            }
            if (iVar1 + 4 != 0) {
              FUN_001ef088(iVar1 + 4,piVar6 + 1);
            }
            if (iVar1 + 8 != 0) {
              FUN_001ef088(iVar1 + 8,piVar6 + 2);
            }
            if (iVar1 + 0xc != 0) {
              FUN_001ef088(iVar1 + 0xc,piVar6 + 3);
            }
            if (iVar1 + 0x10 != 0) {
              FUN_001ef088(iVar1 + 0x10,piVar6 + 4);
            }
            if (iVar1 + 0x14 != 0) {
              FUN_001ef088(iVar1 + 0x14,piVar6 + 5);
            }
            if (iVar1 + 0x18 != 0) {
              FUN_001ef088(iVar1 + 0x18,piVar6 + 6);
            }
            if (iVar1 + 0x1c != 0) {
              FUN_001ef088(iVar1 + 0x1c,piVar6 + 7);
            }
            piVar6 = piVar6 + 8;
            iVar1 = iVar1 + 0x20;
          } while (piVar8 != piVar6);
        }
LAB_000ac30c:
        param_2 = *(int **)(this + 4);
      }
      piVar8 = *(int **)this;
      if (piVar8 == param_2) goto LAB_000ac462;
      uVar3 = ((int)param_2 + (-4 - (int)piVar8) & 0x1fU) >> 2;
      puVar4 = (undefined4 *)(*piVar8 + -0xc);
      if ((puVar4 != &DAT_0024ba20) && (iVar2 = FUN_001fc7b0(*piVar8 + -4,0xffffffff), iVar2 < 1)) {
        FUN_001ee4cc(puVar4,auStack_2c);
      }
      piVar6 = piVar8 + 1;
      if (piVar6 != param_2) {
        if (uVar3 != 0) {
          if (uVar3 != 1) {
            if (uVar3 != 2) {
              if (uVar3 != 3) {
                if (uVar3 != 4) {
                  if (uVar3 != 5) {
                    if (uVar3 != 6) {
                      puVar4 = (undefined4 *)(*piVar6 + -0xc);
                      if ((puVar4 != &DAT_0024ba20) &&
                         (iVar2 = FUN_001fc7b0(*piVar6 + -4,0xffffffff), iVar2 < 1)) {
                        FUN_001ee4cc(puVar4,auStack_2c);
                      }
                      piVar6 = piVar8 + 2;
                    }
                    puVar4 = (undefined4 *)(*piVar6 + -0xc);
                    if ((puVar4 != &DAT_0024ba20) &&
                       (iVar2 = FUN_001fc7b0(*piVar6 + -4,0xffffffff), iVar2 < 1)) {
                      FUN_001ee4cc(puVar4,auStack_2c);
                    }
                    piVar6 = piVar6 + 1;
                  }
                  puVar4 = (undefined4 *)(*piVar6 + -0xc);
                  if ((puVar4 != &DAT_0024ba20) &&
                     (iVar2 = FUN_001fc7b0(*piVar6 + -4,0xffffffff), iVar2 < 1)) {
                    FUN_001ee4cc(puVar4,auStack_2c);
                  }
                  piVar6 = piVar6 + 1;
                }
                puVar4 = (undefined4 *)(*piVar6 + -0xc);
                if ((puVar4 != &DAT_0024ba20) &&
                   (iVar2 = FUN_001fc7b0(*piVar6 + -4,0xffffffff), iVar2 < 1)) {
                  FUN_001ee4cc(puVar4,auStack_2c);
                }
                piVar6 = piVar6 + 1;
              }
              puVar4 = (undefined4 *)(*piVar6 + -0xc);
              if ((puVar4 != &DAT_0024ba20) &&
                 (iVar2 = FUN_001fc7b0(*piVar6 + -4,0xffffffff), iVar2 < 1)) {
                FUN_001ee4cc(puVar4,auStack_2c);
              }
              piVar6 = piVar6 + 1;
            }
            puVar4 = (undefined4 *)(*piVar6 + -0xc);
            if ((puVar4 != &DAT_0024ba20) &&
               (iVar2 = FUN_001fc7b0(*piVar6 + -4,0xffffffff), iVar2 < 1)) {
              FUN_001ee4cc(puVar4,auStack_2c);
            }
            piVar6 = piVar6 + 1;
          }
          puVar4 = (undefined4 *)(*piVar6 + -0xc);
          if ((puVar4 != &DAT_0024ba20) &&
             (iVar2 = FUN_001fc7b0(*piVar6 + -4,0xffffffff), iVar2 < 1)) {
            FUN_001ee4cc(puVar4,auStack_2c);
          }
          piVar6 = piVar6 + 1;
          if (piVar6 == param_2) goto LAB_000ac460;
        }
        do {
          puVar4 = (undefined4 *)(*piVar6 + -0xc);
          if ((puVar4 != &DAT_0024ba20) &&
             (iVar2 = FUN_001fc7b0(*piVar6 + -4,0xffffffff), iVar2 < 1)) {
            FUN_001ee4cc(puVar4,auStack_2c);
          }
          puVar4 = (undefined4 *)(piVar6[1] + -0xc);
          if ((puVar4 != &DAT_0024ba20) &&
             (iVar2 = FUN_001fc7b0(piVar6[1] + -4,0xffffffff), iVar2 < 1)) {
            FUN_001ee4cc(puVar4,auStack_2c);
          }
          puVar4 = (undefined4 *)(piVar6[2] + -0xc);
          if ((puVar4 != &DAT_0024ba20) &&
             (iVar2 = FUN_001fc7b0(piVar6[2] + -4,0xffffffff), iVar2 < 1)) {
            FUN_001ee4cc(puVar4,auStack_2c);
          }
          puVar4 = (undefined4 *)(piVar6[3] + -0xc);
          if ((puVar4 != &DAT_0024ba20) &&
             (iVar2 = FUN_001fc7b0(piVar6[3] + -4,0xffffffff), iVar2 < 1)) {
            FUN_001ee4cc(puVar4,auStack_2c);
          }
          puVar4 = (undefined4 *)(piVar6[4] + -0xc);
          if ((puVar4 != &DAT_0024ba20) &&
             (iVar2 = FUN_001fc7b0(piVar6[4] + -4,0xffffffff), iVar2 < 1)) {
            FUN_001ee4cc(puVar4,auStack_2c);
          }
          puVar4 = (undefined4 *)(piVar6[5] + -0xc);
          if ((puVar4 != &DAT_0024ba20) &&
             (iVar2 = FUN_001fc7b0(piVar6[5] + -4,0xffffffff), iVar2 < 1)) {
            FUN_001ee4cc(puVar4,auStack_2c);
          }
          puVar4 = (undefined4 *)(piVar6[6] + -0xc);
          if ((puVar4 != &DAT_0024ba20) &&
             (iVar2 = FUN_001fc7b0(piVar6[6] + -4,0xffffffff), iVar2 < 1)) {
            FUN_001ee4cc(puVar4,auStack_2c);
          }
          puVar4 = (undefined4 *)(piVar6[7] + -0xc);
          if ((puVar4 != &DAT_0024ba20) &&
             (iVar2 = FUN_001fc7b0(piVar6[7] + -4,0xffffffff), iVar2 < 1)) {
            FUN_001ee4cc(puVar4,auStack_2c);
          }
          piVar6 = piVar6 + 8;
        } while (piVar6 != param_2);
      }
LAB_000ac460:
      param_2 = *(int **)this;
LAB_000ac462:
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
  uVar5 = uVar5 << 2;
LAB_000ac050:
                    /* WARNING: Subroutine does not return */
  operator_new(uVar5);
}



/* 0x0009c978 std::vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>::_M_insert_aux */

/* std::vector<MsgBase* (*)(std::string const&), std::allocator<MsgBase* (*)(std::string const&)>
   >::_M_insert_aux(__gnu_cxx::__normal_iterator<MsgBase* (**)(std::string const&),
   std::vector<MsgBase* (*)(std::string const&), std::allocator<MsgBase* (*)(std::string const&)> >
   >, MsgBase* (* const&)(std::string const&)) */

void __thiscall
std::vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>::
_M_insert_aux(vector<MsgBase*(*)(std::string_const&),std::allocator<MsgBase*(*)(std::string_const&)>>
              *this,undefined4 *param_2,undefined4 *param_3)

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



/* 0x0009ca64 initID<store::msg::MsgRestoreCurrency> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<store::msg::MsgRestoreCurrency>() */

int initID<store::msg::MsgRestoreCurrency>(void)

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
  cVar3 = '5';
  local_254 = 1;
  do {
    if ((byte)(cVar3 - 0x30U) < 10) {
      iVar4 = 0;
      do {
        iVar5 = iVar4 + 1;
        local_22c[iVar4] = cVar3;
        cVar3 = "N5store3msg18MsgRestoreCurrencyE"[iVar5 + local_254];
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
      pcVar8 = "N5store3msg18MsgRestoreCurrencyE" + local_254 + iVar7;
      uVar2 = (uint)(pcVar8 + ~(uint)("N5store3msg18MsgRestoreCurrencyE" + iVar7)) & 3;
      iVar4 = *(int *)(local_238[0] + -0xc);
      uVar9 = iVar4 + 1;
      cVar3 = "N5store3msg18MsgRestoreCurrencyE"[iVar7];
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
      pcVar10 = "N5store3msg18MsgRestoreCurrencyE" + iVar7 + 1;
      if (pcVar10 != pcVar8) {
        if (uVar2 != 0) {
          if (uVar2 != 1) {
            if (uVar2 != 2) {
              cVar3 = "N5store3msg18MsgRestoreCurrencyE"[iVar7 + 1];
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
              pcVar10 = "N5store3msg18MsgRestoreCurrencyE" + iVar7 + 2;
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
          if (pcVar10 == pcVar8) goto LAB_000acd68;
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
LAB_000acd68:
    local_254 = local_254 + iVar7;
    cVar3 = "N5store3msg18MsgRestoreCurrencyE"[local_254];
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



/* 0x0009d01c initID<store::msg::MsgPurchaseValidationStatus> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<store::msg::MsgPurchaseValidationStatus>() */

int initID<store::msg::MsgPurchaseValidationStatus>(void)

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
  cVar3 = '5';
  local_254 = 1;
  do {
    if ((byte)(cVar3 - 0x30U) < 10) {
      iVar4 = 0;
      do {
        iVar5 = iVar4 + 1;
        local_22c[iVar4] = cVar3;
        cVar3 = "N5store3msg27MsgPurchaseValidationStatusE"[iVar5 + local_254];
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
      pcVar8 = "N5store3msg27MsgPurchaseValidationStatusE" + local_254 + iVar7;
      uVar2 = (uint)(pcVar8 + ~(uint)("N5store3msg27MsgPurchaseValidationStatusE" + iVar7)) & 3;
      iVar4 = *(int *)(local_238[0] + -0xc);
      uVar9 = iVar4 + 1;
      cVar3 = "N5store3msg27MsgPurchaseValidationStatusE"[iVar7];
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
      pcVar10 = "N5store3msg27MsgPurchaseValidationStatusE" + iVar7 + 1;
      if (pcVar10 != pcVar8) {
        if (uVar2 != 0) {
          if (uVar2 != 1) {
            if (uVar2 != 2) {
              cVar3 = "N5store3msg27MsgPurchaseValidationStatusE"[iVar7 + 1];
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
              pcVar10 = "N5store3msg27MsgPurchaseValidationStatusE" + iVar7 + 2;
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
          if (pcVar10 == pcVar8) goto LAB_000ad320;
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
LAB_000ad320:
    local_254 = local_254 + iVar7;
    cVar3 = "N5store3msg27MsgPurchaseValidationStatusE"[local_254];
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



/* 0x0009d5d4 initID<store::msg::MsgRestoreItem> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<store::msg::MsgRestoreItem>() */

int initID<store::msg::MsgRestoreItem>(void)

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
  cVar3 = '5';
  local_254 = 1;
  do {
    if ((byte)(cVar3 - 0x30U) < 10) {
      iVar4 = 0;
      do {
        iVar5 = iVar4 + 1;
        local_22c[iVar4] = cVar3;
        cVar3 = "N5store3msg14MsgRestoreItemE"[iVar5 + local_254];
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
      pcVar8 = "N5store3msg14MsgRestoreItemE" + local_254 + iVar7;
      uVar2 = (uint)(pcVar8 + ~(uint)("N5store3msg14MsgRestoreItemE" + iVar7)) & 3;
      iVar4 = *(int *)(local_238[0] + -0xc);
      uVar9 = iVar4 + 1;
      cVar3 = "N5store3msg14MsgRestoreItemE"[iVar7];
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
      pcVar10 = "N5store3msg14MsgRestoreItemE" + iVar7 + 1;
      if (pcVar10 != pcVar8) {
        if (uVar2 != 0) {
          if (uVar2 != 1) {
            if (uVar2 != 2) {
              cVar3 = "N5store3msg14MsgRestoreItemE"[iVar7 + 1];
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
              pcVar10 = "N5store3msg14MsgRestoreItemE" + iVar7 + 2;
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
          if (pcVar10 == pcVar8) goto LAB_000ad8d8;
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
LAB_000ad8d8:
    local_254 = local_254 + iVar7;
    cVar3 = "N5store3msg14MsgRestoreItemE"[local_254];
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



/* 0x0009db8c initID<store::msg::MsgPurchaseCancelled> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<store::msg::MsgPurchaseCancelled>() */

int initID<store::msg::MsgPurchaseCancelled>(void)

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
  cVar3 = '5';
  local_254 = 1;
  do {
    if ((byte)(cVar3 - 0x30U) < 10) {
      iVar4 = 0;
      do {
        iVar5 = iVar4 + 1;
        local_22c[iVar4] = cVar3;
        cVar3 = "N5store3msg20MsgPurchaseCancelledE"[iVar5 + local_254];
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
      pcVar8 = "N5store3msg20MsgPurchaseCancelledE" + local_254 + iVar7;
      uVar2 = (uint)(pcVar8 + ~(uint)("N5store3msg20MsgPurchaseCancelledE" + iVar7)) & 3;
      iVar4 = *(int *)(local_238[0] + -0xc);
      uVar9 = iVar4 + 1;
      cVar3 = "N5store3msg20MsgPurchaseCancelledE"[iVar7];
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
      pcVar10 = "N5store3msg20MsgPurchaseCancelledE" + iVar7 + 1;
      if (pcVar10 != pcVar8) {
        if (uVar2 != 0) {
          if (uVar2 != 1) {
            if (uVar2 != 2) {
              cVar3 = "N5store3msg20MsgPurchaseCancelledE"[iVar7 + 1];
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
              pcVar10 = "N5store3msg20MsgPurchaseCancelledE" + iVar7 + 2;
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
          if (pcVar10 == pcVar8) goto LAB_000ade90;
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
LAB_000ade90:
    local_254 = local_254 + iVar7;
    cVar3 = "N5store3msg20MsgPurchaseCancelledE"[local_254];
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



/* 0x0009e144 initID<store::msg::MsgPurchaseComplete> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<store::msg::MsgPurchaseComplete>() */

int initID<store::msg::MsgPurchaseComplete>(void)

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
  cVar3 = '5';
  local_254 = 1;
  do {
    if ((byte)(cVar3 - 0x30U) < 10) {
      iVar4 = 0;
      do {
        iVar5 = iVar4 + 1;
        local_22c[iVar4] = cVar3;
        cVar3 = "N5store3msg19MsgPurchaseCompleteE"[iVar5 + local_254];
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
      pcVar8 = "N5store3msg19MsgPurchaseCompleteE" + local_254 + iVar7;
      uVar2 = (uint)(pcVar8 + ~(uint)("N5store3msg19MsgPurchaseCompleteE" + iVar7)) & 3;
      iVar4 = *(int *)(local_238[0] + -0xc);
      uVar9 = iVar4 + 1;
      cVar3 = "N5store3msg19MsgPurchaseCompleteE"[iVar7];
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
      pcVar10 = "N5store3msg19MsgPurchaseCompleteE" + iVar7 + 1;
      if (pcVar10 != pcVar8) {
        if (uVar2 != 0) {
          if (uVar2 != 1) {
            if (uVar2 != 2) {
              cVar3 = "N5store3msg19MsgPurchaseCompleteE"[iVar7 + 1];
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
              pcVar10 = "N5store3msg19MsgPurchaseCompleteE" + iVar7 + 2;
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
          if (pcVar10 == pcVar8) goto LAB_000ae448;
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
LAB_000ae448:
    local_254 = local_254 + iVar7;
    cVar3 = "N5store3msg19MsgPurchaseCompleteE"[local_254];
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



/* 0x0009e6fc initID<store::msg::MsgAttemptingPurchase> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<store::msg::MsgAttemptingPurchase>() */

int initID<store::msg::MsgAttemptingPurchase>(void)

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
  cVar3 = '5';
  local_254 = 1;
  do {
    if ((byte)(cVar3 - 0x30U) < 10) {
      iVar4 = 0;
      do {
        iVar5 = iVar4 + 1;
        local_22c[iVar4] = cVar3;
        cVar3 = "N5store3msg21MsgAttemptingPurchaseE"[iVar5 + local_254];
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
      pcVar8 = "N5store3msg21MsgAttemptingPurchaseE" + local_254 + iVar7;
      uVar2 = (uint)(pcVar8 + ~(uint)("N5store3msg21MsgAttemptingPurchaseE" + iVar7)) & 3;
      iVar4 = *(int *)(local_238[0] + -0xc);
      uVar9 = iVar4 + 1;
      cVar3 = "N5store3msg21MsgAttemptingPurchaseE"[iVar7];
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
      pcVar10 = "N5store3msg21MsgAttemptingPurchaseE" + iVar7 + 1;
      if (pcVar10 != pcVar8) {
        if (uVar2 != 0) {
          if (uVar2 != 1) {
            if (uVar2 != 2) {
              cVar3 = "N5store3msg21MsgAttemptingPurchaseE"[iVar7 + 1];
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
              pcVar10 = "N5store3msg21MsgAttemptingPurchaseE" + iVar7 + 2;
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
          if (pcVar10 == pcVar8) goto LAB_000aea00;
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
LAB_000aea00:
    local_254 = local_254 + iVar7;
    cVar3 = "N5store3msg21MsgAttemptingPurchaseE"[local_254];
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



/* 0x0009ecb4 initID<store::msg::MsgPurchaseDetails> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<store::msg::MsgPurchaseDetails>() */

int initID<store::msg::MsgPurchaseDetails>(void)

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
  cVar3 = '5';
  local_254 = 1;
  do {
    if ((byte)(cVar3 - 0x30U) < 10) {
      iVar4 = 0;
      do {
        iVar5 = iVar4 + 1;
        local_22c[iVar4] = cVar3;
        cVar3 = "N5store3msg18MsgPurchaseDetailsE"[iVar5 + local_254];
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
      pcVar8 = "N5store3msg18MsgPurchaseDetailsE" + local_254 + iVar7;
      uVar2 = (uint)(pcVar8 + ~(uint)("N5store3msg18MsgPurchaseDetailsE" + iVar7)) & 3;
      iVar4 = *(int *)(local_238[0] + -0xc);
      uVar9 = iVar4 + 1;
      cVar3 = "N5store3msg18MsgPurchaseDetailsE"[iVar7];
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
      pcVar10 = "N5store3msg18MsgPurchaseDetailsE" + iVar7 + 1;
      if (pcVar10 != pcVar8) {
        if (uVar2 != 0) {
          if (uVar2 != 1) {
            if (uVar2 != 2) {
              cVar3 = "N5store3msg18MsgPurchaseDetailsE"[iVar7 + 1];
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
              pcVar10 = "N5store3msg18MsgPurchaseDetailsE" + iVar7 + 2;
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
          if (pcVar10 == pcVar8) goto LAB_000aefb8;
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
LAB_000aefb8:
    local_254 = local_254 + iVar7;
    cVar3 = "N5store3msg18MsgPurchaseDetailsE"[local_254];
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



/* 0x0009f26c initID<store::msg::MsgBoughtItem> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<store::msg::MsgBoughtItem>() */

int initID<store::msg::MsgBoughtItem>(void)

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
  cVar3 = '5';
  local_254 = 1;
  do {
    if ((byte)(cVar3 - 0x30U) < 10) {
      iVar4 = 0;
      do {
        iVar5 = iVar4 + 1;
        local_22c[iVar4] = cVar3;
        cVar3 = "N5store3msg13MsgBoughtItemE"[iVar5 + local_254];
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
      pcVar8 = "N5store3msg13MsgBoughtItemE" + local_254 + iVar7;
      uVar2 = (uint)(pcVar8 + ~(uint)("N5store3msg13MsgBoughtItemE" + iVar7)) & 3;
      iVar4 = *(int *)(local_238[0] + -0xc);
      uVar9 = iVar4 + 1;
      cVar3 = "N5store3msg13MsgBoughtItemE"[iVar7];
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
      pcVar10 = "N5store3msg13MsgBoughtItemE" + iVar7 + 1;
      if (pcVar10 != pcVar8) {
        if (uVar2 != 0) {
          if (uVar2 != 1) {
            if (uVar2 != 2) {
              cVar3 = "N5store3msg13MsgBoughtItemE"[iVar7 + 1];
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
              pcVar10 = "N5store3msg13MsgBoughtItemE" + iVar7 + 2;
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
          if (pcVar10 == pcVar8) goto LAB_000af570;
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
LAB_000af570:
    local_254 = local_254 + iVar7;
    cVar3 = "N5store3msg13MsgBoughtItemE"[local_254];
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



/* 0x0009f824 initID<store::msg::MsgBoughtCurrency> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<store::msg::MsgBoughtCurrency>() */

int initID<store::msg::MsgBoughtCurrency>(void)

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
  cVar3 = '5';
  local_254 = 1;
  do {
    if ((byte)(cVar3 - 0x30U) < 10) {
      iVar4 = 0;
      do {
        iVar5 = iVar4 + 1;
        local_22c[iVar4] = cVar3;
        cVar3 = "N5store3msg17MsgBoughtCurrencyE"[iVar5 + local_254];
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
      pcVar8 = "N5store3msg17MsgBoughtCurrencyE" + local_254 + iVar7;
      uVar2 = (uint)(pcVar8 + ~(uint)("N5store3msg17MsgBoughtCurrencyE" + iVar7)) & 3;
      iVar4 = *(int *)(local_238[0] + -0xc);
      uVar9 = iVar4 + 1;
      cVar3 = "N5store3msg17MsgBoughtCurrencyE"[iVar7];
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
      pcVar10 = "N5store3msg17MsgBoughtCurrencyE" + iVar7 + 1;
      if (pcVar10 != pcVar8) {
        if (uVar2 != 0) {
          if (uVar2 != 1) {
            if (uVar2 != 2) {
              cVar3 = "N5store3msg17MsgBoughtCurrencyE"[iVar7 + 1];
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
              pcVar10 = "N5store3msg17MsgBoughtCurrencyE" + iVar7 + 2;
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
          if (pcVar10 == pcVar8) goto LAB_000afb28;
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
LAB_000afb28:
    local_254 = local_254 + iVar7;
    cVar3 = "N5store3msg17MsgBoughtCurrencyE"[local_254];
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



/* 0x0009fddc initID<store::msg::MsgUpdateCurrency> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<store::msg::MsgUpdateCurrency>() */

int initID<store::msg::MsgUpdateCurrency>(void)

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
  cVar3 = '5';
  local_254 = 1;
  do {
    if ((byte)(cVar3 - 0x30U) < 10) {
      iVar4 = 0;
      do {
        iVar5 = iVar4 + 1;
        local_22c[iVar4] = cVar3;
        cVar3 = "N5store3msg17MsgUpdateCurrencyE"[iVar5 + local_254];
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
      pcVar8 = "N5store3msg17MsgUpdateCurrencyE" + local_254 + iVar7;
      uVar2 = (uint)(pcVar8 + ~(uint)("N5store3msg17MsgUpdateCurrencyE" + iVar7)) & 3;
      iVar4 = *(int *)(local_238[0] + -0xc);
      uVar9 = iVar4 + 1;
      cVar3 = "N5store3msg17MsgUpdateCurrencyE"[iVar7];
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
      pcVar10 = "N5store3msg17MsgUpdateCurrencyE" + iVar7 + 1;
      if (pcVar10 != pcVar8) {
        if (uVar2 != 0) {
          if (uVar2 != 1) {
            if (uVar2 != 2) {
              cVar3 = "N5store3msg17MsgUpdateCurrencyE"[iVar7 + 1];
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
              pcVar10 = "N5store3msg17MsgUpdateCurrencyE" + iVar7 + 2;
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
          if (pcVar10 == pcVar8) goto LAB_000b00e0;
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
LAB_000b00e0:
    local_254 = local_254 + iVar7;
    cVar3 = "N5store3msg17MsgUpdateCurrencyE"[local_254];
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



/* 0x000a0394 FS::ReaderFile::~ReaderFile */

/* FS::ReaderFile::~ReaderFile() */

ReaderFile * __thiscall FS::ReaderFile::~ReaderFile(ReaderFile *this)

{
  *(undefined ***)this = &PTR__ReaderFile_1_0023e510;
  ReaderBuffer::~ReaderBuffer((ReaderBuffer *)this);
  return this;
}



/* 0x000a03b8 FS::ReaderFile::~ReaderFile */

/* FS::ReaderFile::~ReaderFile() */

void __thiscall FS::ReaderFile::~ReaderFile(ReaderFile *this)

{
  *(undefined ***)this = &PTR__ReaderFile_1_0023e510;
  ReaderBuffer::~ReaderBuffer((ReaderBuffer *)this);
                    /* WARNING: Subroutine does not return */
  operator_delete(this);
}



/* 0x000a03e0 store::StoreInventory::setupDefaultItem */

/* store::StoreInventory::setupDefaultItem() */

void store::StoreInventory::setupDefaultItem(void)

{
  return;
}



/* 0x000a03e4 store::StoreInventory::GetPlatformItem */

/* store::StoreInventory::GetPlatformItem(std::string const&) */

StoreInventory * __thiscall
store::StoreInventory::GetPlatformItem(StoreInventory *this,string *param_1)

{
  int iVar1;
  void *__s1;
  void *__s2;
  int iVar2;
  uint __n;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  StoreInventory *pSVar9;
  uint uVar10;
  uint local_2c;
  
  iVar3 = *(int *)(this + 0x14);
  iVar2 = *(int *)(this + 0x10);
  local_2c = 0;
  if (iVar3 - iVar2 >> 5 != 0) {
    do {
      iVar8 = local_2c * 0x20 + iVar2;
      iVar4 = *(int *)(iVar8 + 0x14);
      iVar1 = *(int *)(iVar8 + 0x18);
      if (iVar1 - iVar4 >> 6 != 0) {
        uVar10 = 0;
        do {
          pSVar9 = (StoreInventory *)(iVar4 + uVar10 * 0x40);
          iVar3 = *(int *)(pSVar9 + 0x34);
          iVar2 = *(int *)(pSVar9 + 0x38);
          if (iVar2 - iVar3 >> 3 != 0) {
            uVar5 = 0;
            do {
              iVar1 = uVar5 * 8;
              if (*(int *)(iVar3 + iVar1) == 0) {
                iVar2 = sys::EngineBase::GetPlatform
                                  ((EngineBase *)
                                   (Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4));
                if ((iVar2 == 0) ||
                   (iVar2 = sys::EngineBase::GetPlatform
                                      ((EngineBase *)
                                       (Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4)),
                   iVar2 == 1)) {
                  iVar3 = *(int *)(pSVar9 + 0x34);
                  __s1 = *(void **)(iVar3 + iVar1 + 4);
                  uVar6 = *(uint *)((int)__s1 + -0xc);
                  __s2 = *(void **)param_1;
LAB_000b0494:
                  uVar7 = *(uint *)((int)__s2 + -0xc);
                  __n = uVar7;
                  if (uVar6 < uVar7) {
                    __n = uVar6;
                  }
                  iVar2 = memcmp(__s1,__s2,__n);
                  if ((iVar2 == 0) && (uVar6 == uVar7)) {
                    return pSVar9;
                  }
                  goto LAB_000b044e;
                }
                iVar3 = *(int *)(pSVar9 + 0x34);
                iVar2 = *(int *)(pSVar9 + 0x38);
              }
              else if (*(int *)(iVar3 + iVar1) == 1) {
                iVar2 = sys::EngineBase::GetPlatform
                                  ((EngineBase *)
                                   (Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4));
                iVar3 = *(int *)(pSVar9 + 0x34);
                if (iVar2 == 2) {
                  __s1 = *(void **)(iVar3 + iVar1 + 4);
                  uVar6 = *(uint *)((int)__s1 + -0xc);
                  __s2 = *(void **)param_1;
                  goto LAB_000b0494;
                }
LAB_000b044e:
                iVar2 = *(int *)(pSVar9 + 0x38);
              }
              uVar5 = uVar5 + 1;
            } while (uVar5 < (uint)(iVar2 - iVar3 >> 3));
            iVar4 = *(int *)(iVar8 + 0x14);
            iVar1 = *(int *)(iVar8 + 0x18);
          }
          uVar10 = uVar10 + 1;
        } while (uVar10 < (uint)(iVar1 - iVar4 >> 6));
        iVar2 = *(int *)(this + 0x10);
        iVar3 = *(int *)(this + 0x14);
      }
      local_2c = local_2c + 1;
    } while (local_2c < (uint)(iVar3 - iVar2 >> 5));
  }
  return this + 0x1c;
}



/* 0x000a0504 store::StoreInventory::GetGroup */

/* store::StoreInventory::GetGroup(int) */

int __thiscall store::StoreInventory::GetGroup(StoreInventory *this,int param_1)

{
  return *(int *)(this + 0x10) + param_1 * 0x20;
}



/* 0x000a050c store::StoreInventory::GetCurrency */

/* store::StoreInventory::GetCurrency(int) */

int __thiscall store::StoreInventory::GetCurrency(StoreInventory *this,int param_1)

{
  return *(int *)(this + 4) + param_1 * 0x10;
}



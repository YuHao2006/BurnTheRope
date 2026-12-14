/* Ghidra decompiler output. Inferred types and names require review. */

/* 0x0018e1a0 png_do_gamma */

void png_do_gamma(uint *param_1,byte *param_2,int param_3,int param_4,uint param_5)

{
  undefined2 uVar1;
  int iVar2;
  uint uVar3;
  byte *pbVar4;
  uint uVar5;
  byte *pbVar6;
  byte *pbVar7;
  uint uVar8;
  byte bVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  bool bVar13;
  
  bVar9 = *(byte *)((int)param_1 + 9);
  uVar8 = *param_1;
  iVar2 = param_3;
  if ((8 < bVar9) && (iVar2 = param_4, bVar9 != 0x10)) {
    return;
  }
  if (iVar2 == 0) {
    return;
  }
  switch((char)param_1[2]) {
  case '\0':
    if (bVar9 == 2) {
      if (uVar8 == 0) {
        return;
      }
      uVar10 = 0;
      pbVar4 = param_2;
      do {
        uVar5 = (uint)*pbVar4;
        uVar10 = uVar10 + 4;
        uVar12 = uVar5 & 0x30;
        uVar11 = uVar5 & 0xc0;
        uVar3 = uVar5 & 3;
        uVar5 = uVar5 & 0xc;
        *pbVar4 = *(byte *)(param_3 +
                           ((int)uVar11 >> 4 | uVar11 >> 2 | uVar11 | (uint)(*pbVar4 >> 6))) & 0xc0
                  | *(byte *)(param_3 + (uVar3 << 4 | uVar3 << 6 | uVar3 | uVar3 << 2)) >> 6 |
                  *(byte *)(param_3 + ((int)uVar12 >> 2 | uVar12 << 2 | uVar12 | uVar12 >> 4)) >> 2
                  & 0x30 | *(byte *)(param_3 + (uVar5 << 2 | uVar5 << 4 | uVar5 | uVar5 >> 2)) >> 4
                           & 0xc;
        pbVar4 = pbVar4 + 1;
      } while (uVar10 < uVar8);
      bVar9 = *(byte *)((int)param_1 + 9);
      if (bVar9 == 4) goto LAB_0019e430;
    }
    else if (bVar9 == 4) {
      if (uVar8 == 0) {
        return;
      }
LAB_0019e430:
      uVar10 = 0;
      do {
        bVar9 = *param_2;
        uVar10 = uVar10 + 2;
        uVar3 = bVar9 & 0xf;
        *param_2 = *(byte *)(param_3 + (bVar9 & 0xf0 | (uint)(bVar9 >> 4))) & 0xf0 |
                   *(byte *)(param_3 + (uVar3 | uVar3 << 4)) >> 4;
        param_2 = param_2 + 1;
      } while (uVar10 < uVar8);
      return;
    }
    if (bVar9 == 8) {
      if (uVar8 != 0) {
        pbVar4 = param_2;
        do {
          pbVar6 = pbVar4 + 1;
          *pbVar4 = *(byte *)(param_3 + (uint)*pbVar4);
          pbVar4 = pbVar6;
        } while (pbVar6 != param_2 + uVar8);
      }
    }
    else if ((bVar9 == 0x10) && (uVar8 != 0)) {
      uVar10 = 0;
      pbVar4 = param_2 + 2;
      pbVar6 = param_2 + 2;
      do {
        pbVar7 = pbVar4;
        uVar10 = uVar10 + 1;
        uVar1 = *(undefined2 *)
                 (*(int *)(param_4 + ((int)(uint)param_2[1] >> (param_5 & 0xff)) * 4) +
                 (uint)pbVar6[-2] * 2);
        pbVar6[-2] = (byte)((ushort)uVar1 >> 8);
        param_2[1] = (byte)uVar1;
        pbVar4 = pbVar7 + 2;
        param_2 = pbVar7;
        pbVar6 = pbVar6 + 2;
      } while (uVar10 != uVar8);
    }
    break;
  case '\x01':
    break;
  case '\x02':
    if (bVar9 == 8) {
      if (uVar8 != 0) {
        pbVar4 = param_2 + 3;
        pbVar6 = param_2;
        pbVar7 = param_2 + 3;
        do {
          bVar13 = pbVar7 != param_2 + uVar8 * 3;
          pbVar4[-3] = *(byte *)(param_3 + (uint)pbVar4[-3]);
          pbVar6[1] = *(byte *)(param_3 + (uint)pbVar6[1]);
          pbVar6[2] = *(byte *)(param_3 + (uint)pbVar6[2]);
          pbVar4 = pbVar4 + 3;
          pbVar6 = pbVar7;
          pbVar7 = pbVar7 + 3;
        } while (bVar13);
      }
    }
    else if (uVar8 != 0) {
      uVar10 = 0;
      pbVar4 = param_2 + 6;
      pbVar6 = param_2 + 6;
      do {
        pbVar7 = pbVar4;
        uVar10 = uVar10 + 1;
        uVar1 = *(undefined2 *)
                 (*(int *)(param_4 + ((int)(uint)param_2[1] >> (param_5 & 0xff)) * 4) +
                 (uint)pbVar6[-6] * 2);
        pbVar6[-6] = (byte)((ushort)uVar1 >> 8);
        param_2[1] = (byte)uVar1;
        uVar1 = *(undefined2 *)
                 (*(int *)(param_4 + ((int)(uint)param_2[3] >> (param_5 & 0xff)) * 4) +
                 (uint)param_2[2] * 2);
        param_2[3] = (byte)uVar1;
        param_2[2] = (byte)((ushort)uVar1 >> 8);
        uVar1 = *(undefined2 *)
                 (*(int *)(param_4 + ((int)(uint)param_2[5] >> (param_5 & 0xff)) * 4) +
                 (uint)param_2[4] * 2);
        param_2[5] = (byte)uVar1;
        param_2[4] = (byte)((ushort)uVar1 >> 8);
        pbVar4 = pbVar7 + 6;
        param_2 = pbVar7;
        pbVar6 = pbVar6 + 6;
      } while (uVar10 != uVar8);
    }
    break;
  case '\x03':
    break;
  case '\x04':
    if (bVar9 == 8) {
      if (uVar8 != 0) {
        uVar10 = 0;
        do {
          uVar10 = uVar10 + 1;
          *param_2 = *(byte *)(param_3 + (uint)*param_2);
          param_2 = param_2 + 2;
        } while (uVar10 != uVar8);
      }
    }
    else if (uVar8 != 0) {
      uVar10 = 0;
      pbVar4 = param_2 + 4;
      pbVar6 = param_2 + 4;
      do {
        pbVar7 = pbVar4;
        uVar10 = uVar10 + 1;
        uVar1 = *(undefined2 *)
                 (*(int *)(param_4 + ((int)(uint)param_2[1] >> (param_5 & 0xff)) * 4) +
                 (uint)pbVar6[-4] * 2);
        pbVar6[-4] = (byte)((ushort)uVar1 >> 8);
        param_2[1] = (byte)uVar1;
        pbVar4 = pbVar7 + 4;
        param_2 = pbVar7;
        pbVar6 = pbVar6 + 4;
      } while (uVar10 != uVar8);
    }
    break;
  case '\x05':
    break;
  case '\x06':
    if (bVar9 == 8) {
      if (uVar8 != 0) {
        uVar10 = 0;
        pbVar4 = param_2 + 4;
        pbVar6 = param_2 + 4;
        do {
          pbVar7 = pbVar4;
          uVar10 = uVar10 + 1;
          pbVar6[-4] = *(byte *)(param_3 + (uint)pbVar6[-4]);
          param_2[1] = *(byte *)(param_3 + (uint)param_2[1]);
          param_2[2] = *(byte *)(param_3 + (uint)param_2[2]);
          pbVar4 = pbVar7 + 4;
          param_2 = pbVar7;
          pbVar6 = pbVar6 + 4;
        } while (uVar10 != uVar8);
      }
    }
    else if (uVar8 != 0) {
      uVar10 = 0;
      pbVar4 = param_2 + 8;
      pbVar6 = param_2 + 8;
      do {
        pbVar7 = pbVar4;
        uVar10 = uVar10 + 1;
        uVar1 = *(undefined2 *)
                 (*(int *)(param_4 + ((int)(uint)param_2[1] >> (param_5 & 0xff)) * 4) +
                 (uint)pbVar6[-8] * 2);
        pbVar6[-8] = (byte)((ushort)uVar1 >> 8);
        param_2[1] = (byte)uVar1;
        uVar1 = *(undefined2 *)
                 (*(int *)(param_4 + ((int)(uint)param_2[3] >> (param_5 & 0xff)) * 4) +
                 (uint)param_2[2] * 2);
        param_2[3] = (byte)uVar1;
        param_2[2] = (byte)((ushort)uVar1 >> 8);
        uVar1 = *(undefined2 *)
                 (*(int *)(param_4 + ((int)(uint)param_2[5] >> (param_5 & 0xff)) * 4) +
                 (uint)param_2[4] * 2);
        param_2[5] = (byte)uVar1;
        param_2[4] = (byte)((ushort)uVar1 >> 8);
        pbVar4 = pbVar7 + 8;
        param_2 = pbVar7;
        pbVar6 = pbVar6 + 8;
      } while (uVar10 != uVar8);
    }
  }
  return;
}



/* 0x0018e624 png_do_expand_palette */

void png_do_expand_palette(uint *param_1,int param_2,int param_3,int param_4,int param_5)

{
  uint uVar1;
  byte bVar2;
  undefined1 *puVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  byte *pbVar9;
  byte *pbVar10;
  byte *pbVar11;
  byte *pbVar12;
  bool bVar13;
  
  uVar5 = *param_1;
  if ((char)param_1[2] == '\x03') {
    bVar2 = *(byte *)((int)param_1 + 9);
    if (bVar2 < 8) {
      if (bVar2 == 2) {
        pbVar11 = (byte *)(param_2 + (uVar5 - 1));
        pbVar10 = (byte *)(param_2 + (uVar5 - 1 >> 2));
        uVar4 = (~(uVar5 + 3) & 3) << 1;
        if (uVar5 != 0) {
          pbVar12 = pbVar11;
          do {
            bVar2 = *pbVar10;
            bVar13 = uVar4 == 6;
            if (bVar13) {
              pbVar10 = pbVar10 + -1;
            }
            uVar1 = uVar4 & 0xff;
            uVar4 = uVar4 + 2;
            if (bVar13) {
              uVar4 = 0;
            }
            pbVar9 = pbVar12 + -1;
            *pbVar12 = (byte)((int)(uint)bVar2 >> uVar1) & 3;
            pbVar12 = pbVar9;
          } while (pbVar9 != pbVar11 + -uVar5);
        }
      }
      else if (bVar2 == 4) {
        pbVar11 = (byte *)(param_2 + (uVar5 - 1));
        pbVar10 = (byte *)(param_2 + (uVar5 - 1 >> 1));
        uVar4 = (uVar5 & 1) << 2;
        if (uVar5 != 0) {
          pbVar12 = pbVar11;
          do {
            bVar2 = *pbVar10;
            bVar13 = uVar4 == 4;
            if (bVar13) {
              pbVar10 = pbVar10 + -1;
            }
            uVar1 = uVar4 & 0xff;
            uVar4 = uVar4 + 4;
            if (bVar13) {
              uVar4 = 0;
            }
            pbVar9 = pbVar12 + -1;
            *pbVar12 = (byte)((int)(uint)bVar2 >> uVar1) & 0xf;
            pbVar12 = pbVar9;
          } while (pbVar9 != pbVar11 + -uVar5);
        }
      }
      else if (bVar2 == 1) {
        iVar6 = param_2 + (uVar5 - 1);
        pbVar11 = (byte *)(param_2 + (uVar5 - 1 >> 3));
        uVar4 = ~(uVar5 + 7) & 7;
        if (uVar5 != 0) {
          iVar7 = iVar6 + -1;
          do {
            iVar8 = iVar7 + -1;
            if (((int)(uint)*pbVar11 >> (uVar4 & 0xff) & 1U) == 0) {
              *(undefined1 *)(iVar7 + 1) = 0;
            }
            else {
              *(undefined1 *)(iVar7 + 1) = 1;
            }
            bVar13 = uVar4 == 7;
            uVar4 = uVar4 + 1;
            if (bVar13) {
              pbVar11 = pbVar11 + -1;
              uVar4 = 0;
            }
            iVar7 = iVar8;
          } while (iVar8 != iVar6 + ~uVar5);
        }
      }
      param_1[1] = uVar5;
      *(undefined1 *)((int)param_1 + 9) = 8;
      *(undefined1 *)((int)param_1 + 0xb) = 8;
    }
    else if (bVar2 != 8) {
      return;
    }
    if (param_4 != 0) {
      pbVar11 = (byte *)(param_2 + (uVar5 - 1));
      if (uVar5 != 0) {
        puVar3 = (undefined1 *)(param_2 + uVar5 * 4 + -2);
        pbVar10 = pbVar11;
        do {
          pbVar12 = pbVar10 + -1;
          if ((int)(uint)*pbVar10 < param_5) {
            puVar3[1] = *(undefined1 *)(param_4 + (uint)*pbVar10);
          }
          else {
            puVar3[1] = 0xff;
          }
          *puVar3 = *(undefined1 *)(param_3 + (uint)*pbVar10 * 3 + 2);
          puVar3[-1] = *(undefined1 *)(param_3 + (uint)*pbVar10 * 3 + 1);
          puVar3[-2] = *(undefined1 *)(param_3 + (uint)*pbVar10 * 3);
          puVar3 = puVar3 + -4;
          pbVar10 = pbVar12;
        } while (pbVar12 != pbVar11 + -uVar5);
      }
      param_1[1] = uVar5 * 4;
      *(undefined1 *)((int)param_1 + 9) = 8;
      *(undefined1 *)((int)param_1 + 0xb) = 0x20;
      *(undefined1 *)(param_1 + 2) = 6;
      *(undefined1 *)((int)param_1 + 10) = 4;
      return;
    }
    pbVar11 = (byte *)(param_2 + (uVar5 - 1));
    if (uVar5 != 0) {
      puVar3 = (undefined1 *)(param_2 + (uVar5 * 3 - 1));
      pbVar10 = pbVar11;
      do {
        *puVar3 = *(undefined1 *)(param_3 + (uint)*pbVar10 * 3 + 2);
        pbVar12 = pbVar10 + -1;
        puVar3[-1] = *(undefined1 *)(param_3 + (uint)*pbVar10 * 3 + 1);
        puVar3[-2] = *(undefined1 *)(param_3 + (uint)*pbVar10 * 3);
        puVar3 = puVar3 + -3;
        pbVar10 = pbVar12;
      } while (pbVar12 != pbVar11 + -uVar5);
    }
    *(undefined1 *)((int)param_1 + 9) = 8;
    *(undefined1 *)((int)param_1 + 0xb) = 0x18;
    param_1[1] = uVar5 * 3;
    *(undefined1 *)(param_1 + 2) = 2;
    *(undefined1 *)((int)param_1 + 10) = 3;
  }
  return;
}



/* 0x0018e8c8 png_do_expand */

void png_do_expand(uint *param_1,int param_2,int param_3)

{
  char cVar1;
  char cVar2;
  char cVar3;
  ushort uVar4;
  ushort uVar5;
  ushort uVar6;
  byte *pbVar7;
  byte *pbVar8;
  char *pcVar9;
  char *pcVar10;
  byte *pbVar11;
  char *pcVar12;
  char *pcVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  uint uVar18;
  byte *pbVar19;
  byte bVar20;
  uint uVar21;
  uint uVar22;
  char *pcVar23;
  bool bVar24;
  
  uVar14 = *param_1;
  if ((char)param_1[2] != '\0') {
    if ((char)param_1[2] != '\x02') {
      return;
    }
    if (param_3 == 0) {
      return;
    }
    uVar18 = (uint)*(byte *)((int)param_1 + 9);
    if (uVar18 == 8) {
      cVar1 = *(char *)(param_3 + 2);
      pcVar9 = (char *)(param_2 + (param_1[1] - 1));
      cVar2 = *(char *)(param_3 + 4);
      cVar3 = *(char *)(param_3 + 6);
      if (uVar14 != 0) {
        pcVar13 = pcVar9;
        pcVar23 = (char *)(param_2 + uVar14 * 4 + -2);
        pcVar10 = pcVar9;
        do {
          if (((pcVar13[-2] == cVar1) && (pcVar13[-1] == cVar2)) && (*pcVar10 == cVar3)) {
            pcVar23[1] = '\0';
          }
          else {
            pcVar23[1] = -1;
          }
          pcVar12 = pcVar13 + -3;
          *pcVar23 = *pcVar10;
          pcVar23[-1] = pcVar13[-1];
          pcVar23[-2] = pcVar13[-2];
          pcVar13 = pcVar12;
          pcVar23 = pcVar23 + -4;
          pcVar10 = pcVar10 + -3;
        } while (pcVar12 != pcVar9 + uVar14 * -3);
        goto LAB_0019ecbc;
      }
LAB_0019edfc:
      *(undefined1 *)(param_1 + 2) = 6;
      uVar21 = uVar18 << 2 & 0xff;
      *(undefined1 *)((int)param_1 + 10) = 4;
      *(char *)((int)param_1 + 0xb) = (char)(uVar18 << 2);
    }
    else {
      if (uVar18 == 0x10) {
        uVar4 = *(ushort *)(param_3 + 2);
        uVar5 = *(ushort *)(param_3 + 4);
        iVar15 = param_2 + uVar14 * 8;
        uVar6 = *(ushort *)(param_3 + 6);
        iVar16 = iVar15 + -1;
        pbVar8 = (byte *)(param_2 + (param_1[1] - 1));
        if (uVar14 == 0) goto LAB_0019edfc;
        uVar18 = 0;
        pbVar11 = (byte *)(iVar15 + -3);
        pbVar19 = pbVar8;
        do {
          if (((((ushort)pbVar8[-5] == uVar4 >> 8) && ((ushort)pbVar8[-4] == (uVar4 & 0xff))) &&
              (((ushort)pbVar8[-3] == uVar5 >> 8 &&
               (((ushort)pbVar8[-2] == (uVar5 & 0xff) && ((ushort)pbVar8[-1] == uVar6 >> 8)))))) &&
             ((ushort)*pbVar19 == (uVar6 & 0xff))) {
            pbVar11[2] = 0;
            *(undefined1 *)(iVar16 + -1) = 0;
          }
          else {
            pbVar11[2] = 0xff;
            *(undefined1 *)(iVar16 + -1) = 0xff;
          }
          uVar18 = uVar18 + 1;
          iVar16 = iVar16 + -8;
          *pbVar11 = *pbVar19;
          pbVar11[-1] = pbVar8[-1];
          pbVar11[-2] = pbVar8[-2];
          pbVar11[-3] = pbVar8[-3];
          pbVar11[-4] = pbVar8[-4];
          pbVar11[-5] = pbVar8[-5];
          pbVar8 = pbVar8 + -6;
          pbVar11 = pbVar11 + -8;
          pbVar19 = pbVar19 + -6;
        } while (uVar18 != uVar14);
LAB_0019ecbc:
        uVar18 = (uint)*(byte *)((int)param_1 + 9);
      }
      *(undefined1 *)(param_1 + 2) = 6;
      uVar21 = uVar18 << 2 & 0xff;
      *(undefined1 *)((int)param_1 + 10) = 4;
      *(char *)((int)param_1 + 0xb) = (char)(uVar18 << 2);
      if (uVar21 < 8) {
        uVar14 = uVar14 * uVar21 + 7 >> 3;
        goto LAB_0019e968;
      }
    }
    uVar14 = uVar14 * (uVar21 >> 3);
    goto LAB_0019e968;
  }
  bVar20 = *(byte *)((int)param_1 + 9);
  if (param_3 == 0) {
    uVar18 = 0;
  }
  else {
    uVar18 = (uint)*(ushort *)(param_3 + 8);
  }
  if (bVar20 < 8) {
    if (bVar20 == 2) {
      uVar18 = (uVar18 & 3) * 0x55;
      pbVar19 = (byte *)(param_2 + (uVar14 - 1 >> 2));
      pbVar8 = (byte *)(param_2 + (uVar14 - 1));
      uVar21 = (~(uVar14 + 3) & 3) << 1;
      if (uVar14 != 0) {
        pbVar11 = pbVar8;
        do {
          bVar20 = *pbVar19;
          bVar24 = uVar21 == 6;
          if (bVar24) {
            pbVar19 = pbVar19 + -1;
          }
          uVar22 = uVar21 & 0xff;
          uVar21 = uVar21 + 2;
          uVar22 = (int)(uint)bVar20 >> uVar22 & 3;
          if (bVar24) {
            uVar21 = 0;
          }
          pbVar7 = pbVar11 + -1;
          *pbVar11 = (byte)(uVar22 << 4) | (byte)(uVar22 << 2) | (byte)uVar22 | (byte)(uVar22 << 6);
          pbVar11 = pbVar7;
        } while (pbVar7 != pbVar8 + -uVar14);
      }
    }
    else if (bVar20 == 4) {
      if ((uVar14 & 1) == 0) {
        iVar15 = 0;
      }
      else {
        iVar15 = 4;
      }
      pbVar19 = (byte *)(param_2 + (uVar14 - 1 >> 1));
      uVar18 = (uVar18 & 0xf) * 0x11;
      pbVar8 = (byte *)(param_2 + (uVar14 - 1));
      if (uVar14 != 0) {
        pbVar11 = pbVar8;
        do {
          bVar20 = *pbVar19;
          bVar24 = iVar15 == 4;
          if (bVar24) {
            pbVar19 = pbVar19 + -1;
          }
          uVar21 = (int)(uint)bVar20 >> iVar15;
          iVar15 = 4;
          uVar21 = uVar21 & 0xf;
          if (bVar24) {
            iVar15 = 0;
          }
          pbVar7 = pbVar11 + -1;
          *pbVar11 = (byte)uVar21 | (byte)(uVar21 << 4);
          pbVar11 = pbVar7;
        } while (pbVar7 != pbVar8 + -uVar14);
      }
    }
    else if (bVar20 == 1) {
      iVar15 = param_2 + (uVar14 - 1);
      uVar18 = (uVar18 & 1) * 0xff;
      pbVar8 = (byte *)(param_2 + (uVar14 - 1 >> 3));
      uVar21 = ~(uVar14 + 7) & 7;
      if (uVar14 != 0) {
        iVar16 = iVar15 + -1;
        do {
          iVar17 = iVar16 + -1;
          if (((int)(uint)*pbVar8 >> (uVar21 & 0xff) & 1U) == 0) {
            *(undefined1 *)(iVar16 + 1) = 0;
          }
          else {
            *(undefined1 *)(iVar16 + 1) = 0xff;
          }
          bVar24 = uVar21 == 7;
          uVar21 = uVar21 + 1;
          if (bVar24) {
            pbVar8 = pbVar8 + -1;
            uVar21 = 0;
          }
          iVar16 = iVar17;
        } while (iVar17 != iVar15 + ~uVar14);
      }
    }
    param_1[1] = uVar14;
    *(undefined1 *)((int)param_1 + 9) = 8;
    *(undefined1 *)((int)param_1 + 0xb) = 8;
  }
  if (param_3 == 0) {
    return;
  }
  uVar21 = (uint)*(byte *)((int)param_1 + 9);
  if (uVar21 == 8) {
    pbVar8 = (byte *)(param_2 + (uVar14 - 1));
    if (uVar14 != 0) {
      pbVar19 = pbVar8;
      pbVar11 = (byte *)(param_2 + uVar14 * 2);
      do {
        pbVar7 = pbVar19 + -1;
        if ((uint)*pbVar19 == (uVar18 & 0xff)) {
          bVar20 = 0;
        }
        else {
          bVar20 = 0xff;
        }
        pbVar11[-1] = bVar20;
        pbVar11[-2] = *pbVar19;
        pbVar19 = pbVar7;
        pbVar11 = pbVar11 + -2;
      } while (pbVar7 != pbVar8 + -uVar14);
      goto LAB_0019ea9c;
    }
LAB_0019eddc:
    *(undefined1 *)((int)param_1 + 10) = 2;
    uVar18 = uVar21 << 1 & 0xff;
    *(undefined1 *)(param_1 + 2) = 4;
    *(char *)((int)param_1 + 0xb) = (char)(uVar21 << 1);
  }
  else {
    if (uVar21 == 0x10) {
      iVar15 = param_2 + param_1[1] * 2;
      pbVar8 = (byte *)(param_2 + (param_1[1] - 1));
      iVar16 = iVar15 + -1;
      if (uVar14 == 0) goto LAB_0019eddc;
      uVar21 = 0;
      pbVar11 = (byte *)(iVar15 + -3);
      pbVar19 = pbVar8;
      do {
        if (((uint)pbVar8[-1] == uVar18 >> 8) && ((uint)*pbVar19 == (uVar18 & 0xff))) {
          pbVar11[2] = 0;
          *(undefined1 *)(iVar16 + -1) = 0;
        }
        else {
          pbVar11[2] = 0xff;
          *(undefined1 *)(iVar16 + -1) = 0xff;
        }
        uVar21 = uVar21 + 1;
        iVar16 = iVar16 + -4;
        *pbVar11 = *pbVar19;
        pbVar11[-1] = pbVar8[-1];
        pbVar8 = pbVar8 + -2;
        pbVar11 = pbVar11 + -4;
        pbVar19 = pbVar19 + -2;
      } while (uVar21 != uVar14);
LAB_0019ea9c:
      uVar21 = (uint)*(byte *)((int)param_1 + 9);
    }
    *(undefined1 *)((int)param_1 + 10) = 2;
    uVar18 = uVar21 << 1 & 0xff;
    *(undefined1 *)(param_1 + 2) = 4;
    *(char *)((int)param_1 + 0xb) = (char)(uVar21 << 1);
    if (uVar18 < 8) {
      uVar14 = uVar14 * uVar18 + 7 >> 3;
      goto LAB_0019e968;
    }
  }
  uVar14 = uVar14 * (uVar18 >> 3);
LAB_0019e968:
  param_1[1] = uVar14;
  return;
}



/* 0x0018ee1c png_do_dither */

void png_do_dither(int *param_1,byte *param_2,int param_3,int param_4)

{
  char cVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;
  uint uVar5;
  int iVar6;
  
  cVar1 = (char)param_1[2];
  iVar6 = *param_1;
  if (cVar1 == '\x02') {
    if (param_3 == 0) {
      return;
    }
    if (*(char *)((int)param_1 + 9) != '\b') {
      return;
    }
    if (iVar6 == 0) goto LAB_0019ef70;
    pbVar2 = param_2;
    pbVar3 = param_2;
    do {
      pbVar4 = pbVar2 + 1;
      *pbVar2 = *(byte *)(param_3 +
                         (((int)(uint)pbVar3[1] >> 3) << 5 | ((int)(uint)*pbVar3 >> 3) << 10 |
                         (uint)(pbVar3[2] >> 3)));
      pbVar2 = pbVar4;
      pbVar3 = pbVar3 + 3;
    } while (pbVar4 != param_2 + iVar6);
LAB_0019eeb4:
    uVar5 = (uint)*(byte *)((int)param_1 + 9);
    *(undefined1 *)(param_1 + 2) = 3;
    *(undefined1 *)((int)param_1 + 10) = 1;
    *(byte *)((int)param_1 + 0xb) = *(byte *)((int)param_1 + 9);
    if (uVar5 < 8) {
      uVar5 = iVar6 * uVar5 + 7 >> 3;
      goto LAB_0019eee0;
    }
  }
  else {
    if (cVar1 != '\x06') {
      if ((((cVar1 != '\x03') || (param_4 == 0)) || (*(char *)((int)param_1 + 9) != '\b')) ||
         (iVar6 == 0)) {
        return;
      }
      pbVar2 = param_2;
      do {
        pbVar3 = pbVar2 + 1;
        *pbVar2 = *(byte *)(param_4 + (uint)*pbVar2);
        pbVar2 = pbVar3;
      } while (pbVar3 != param_2 + iVar6);
      return;
    }
    if (param_3 == 0) {
      return;
    }
    if (*(char *)((int)param_1 + 9) != '\b') {
      return;
    }
    if (iVar6 != 0) {
      pbVar2 = param_2;
      pbVar3 = param_2;
      do {
        pbVar4 = pbVar3 + 1;
        *pbVar3 = *(byte *)(param_3 +
                           (((int)(uint)pbVar2[1] >> 3) << 5 | ((int)(uint)*pbVar2 >> 3) << 10 |
                           (uint)(pbVar2[2] >> 3)));
        pbVar2 = pbVar2 + 4;
        pbVar3 = pbVar4;
      } while (pbVar4 != param_2 + iVar6);
      goto LAB_0019eeb4;
    }
LAB_0019ef70:
    uVar5 = 8;
    *(undefined1 *)((int)param_1 + 0xb) = 8;
    *(undefined1 *)(param_1 + 2) = 3;
    *(undefined1 *)((int)param_1 + 10) = 1;
  }
  uVar5 = iVar6 * (uVar5 >> 3);
LAB_0019eee0:
  param_1[1] = uVar5;
  return;
}



/* 0x0018ef90 png_do_read_transformations */

void png_do_read_transformations(int param_1,uint param_2)

{
  byte bVar1;
  uint extraout_r1;
  uint extraout_r1_00;
  uint extraout_r1_01;
  uint extraout_r1_02;
  uint extraout_r1_03;
  uint extraout_r1_04;
  uint extraout_r1_05;
  uint extraout_r1_06;
  uint extraout_r1_07;
  uint extraout_r1_08;
  uint extraout_r1_09;
  uint extraout_r1_10;
  uint extraout_r1_11;
  uint extraout_r1_12;
  uint extraout_r1_13;
  uint extraout_r1_14;
  uint extraout_r1_15;
  uint extraout_r1_16;
  uint extraout_r1_17;
  uint extraout_r1_18;
  uint extraout_r1_19;
  uint extraout_r1_20;
  uint extraout_r1_21;
  uint extraout_r1_22;
  uint extraout_r1_23;
  uint uVar2;
  uint uVar3;
  undefined8 uVar4;
  char acStack_60 [52];
  int local_2c;
  
  local_2c = __stack_chk_guard;
  if (*(int *)(param_1 + 0x1ac) == 0) {
    snprintf(acStack_60,0x32,"NULL row buffer for row %ld, pass %d",*(long *)(param_1 + 0x1a4),
             (uint)*(byte *)(param_1 + 0x1e4));
    png_error(param_1,acStack_60);
    param_2 = extraout_r1_22;
  }
  if ((*(uint *)(param_1 + 300) & 0x40) == 0) {
    png_error(param_1,"Uninitialized row");
    param_2 = extraout_r1_07;
  }
  if ((*(uint *)(param_1 + 0x130) & 0x1000) != 0) {
    if (*(char *)(param_1 + 0x1c8) == '\x03') {
      png_do_expand_palette
                (param_1 + 0x1c0,*(int *)(param_1 + 0x1ac) + 1,*(undefined4 *)(param_1 + 0x1d4),
                 *(undefined4 *)(param_1 + 0x248),*(undefined2 *)(param_1 + 0x1da));
      param_2 = extraout_r1_19;
    }
    else if ((*(short *)(param_1 + 0x1da) == 0) || ((*(uint *)(param_1 + 0x130) & 0x2000000) == 0))
    {
      png_do_expand(param_1 + 0x1c0,*(int *)(param_1 + 0x1ac) + 1,0);
      param_2 = extraout_r1;
    }
    else {
      png_do_expand(param_1 + 0x1c0,*(int *)(param_1 + 0x1ac) + 1,param_1 + 0x24c);
      param_2 = extraout_r1_20;
    }
  }
  uVar2 = *(uint *)(param_1 + 300) & 0x400000;
  if (uVar2 != 0) {
    png_do_strip_filler(param_1 + 0x1c0,*(int *)(param_1 + 0x1ac) + 1,uVar2 | 0x80);
    param_2 = extraout_r1_16;
  }
  uVar2 = *(uint *)(param_1 + 0x130);
  if ((uVar2 & 0x600000) != 0) {
    uVar4 = png_do_rgb_to_gray(param_1,param_1 + 0x1c0,*(int *)(param_1 + 0x1ac) + 1);
    param_2 = (uint)((ulonglong)uVar4 >> 0x20);
    uVar2 = *(uint *)(param_1 + 0x130);
    if ((int)uVar4 != 0) {
      *(undefined1 *)(param_1 + 0x2e8) = 1;
      uVar3 = uVar2 & 0x600000;
      if (uVar3 == 0x400000) {
        png_warning(param_1,"png_do_rgb_to_gray found nongray pixel");
        uVar2 = *(uint *)(param_1 + 0x130);
        uVar3 = uVar2 & 0x600000;
        param_2 = extraout_r1_23;
      }
      if (uVar3 == 0x200000) {
        png_error(param_1,"png_do_rgb_to_gray found nongray pixel");
        uVar2 = *(uint *)(param_1 + 0x130);
        param_2 = extraout_r1_15;
      }
    }
  }
  if (((uVar2 & 0x4000) != 0) && ((*(uint *)(param_1 + 0x128) & 0x800) == 0)) {
    png_do_gray_to_rgb(param_1 + 0x1c0,*(int *)(param_1 + 0x1ac) + 1);
    uVar2 = *(uint *)(param_1 + 0x130);
    param_2 = extraout_r1_18;
  }
  if (((uVar2 & 0x80) != 0) &&
     ((*(short *)(param_1 + 0x1da) != 0 || ((*(byte *)(param_1 + 0x1e6) & 4) != 0)))) {
    png_do_background(param_1 + 0x1c0,*(int *)(param_1 + 0x1ac) + 1,param_1 + 0x24c,param_1 + 0x1f8,
                      param_1 + 0x202,*(undefined4 *)(param_1 + 0x224),
                      *(undefined4 *)(param_1 + 0x228),*(undefined4 *)(param_1 + 0x22c),
                      *(undefined4 *)(param_1 + 0x230),*(undefined4 *)(param_1 + 0x234),
                      *(undefined4 *)(param_1 + 0x238),*(undefined4 *)(param_1 + 0x218));
    uVar2 = *(uint *)(param_1 + 0x130);
    param_2 = extraout_r1_02;
  }
  if ((uVar2 & 0x2000) != 0) {
    if ((uVar2 & 0x80) == 0) {
      bVar1 = *(byte *)(param_1 + 0x1e6);
    }
    else if ((*(short *)(param_1 + 0x1da) != 0) ||
            (bVar1 = *(byte *)(param_1 + 0x1e6), (bVar1 & 4) != 0)) goto LAB_0019f098;
    if (bVar1 != 3) {
      png_do_gamma(param_1 + 0x1c0,*(int *)(param_1 + 0x1ac) + 1,*(undefined4 *)(param_1 + 0x224),
                   *(undefined4 *)(param_1 + 0x230),*(undefined4 *)(param_1 + 0x218));
      uVar2 = *(uint *)(param_1 + 0x130);
      param_2 = extraout_r1_00;
    }
  }
LAB_0019f098:
  if ((uVar2 & 0x400) != 0) {
    png_do_chop(param_1 + 0x1c0,*(int *)(param_1 + 0x1ac) + 1);
    uVar2 = *(uint *)(param_1 + 0x130);
    param_2 = extraout_r1_08;
  }
  if ((uVar2 & 0x40) != 0) {
    png_do_dither(param_1 + 0x1c0,*(int *)(param_1 + 0x1ac) + 1,*(undefined4 *)(param_1 + 0x2ac),
                  *(undefined4 *)(param_1 + 0x2b0));
    param_2 = extraout_r1_09;
    if (*(int *)(param_1 + 0x1c4) == 0) {
      png_error(param_1,"png_do_dither returned rowbytes=0");
      param_2 = extraout_r1_21;
    }
    uVar2 = *(uint *)(param_1 + 0x130);
  }
  if ((uVar2 & 0x20) != 0) {
    png_do_invert(param_1 + 0x1c0,*(int *)(param_1 + 0x1ac) + 1);
    uVar2 = *(uint *)(param_1 + 0x130);
    param_2 = extraout_r1_10;
  }
  if ((uVar2 & 8) != 0) {
    png_do_unshift(param_1 + 0x1c0,*(int *)(param_1 + 0x1ac) + 1,param_1 + 0x241);
    uVar2 = *(uint *)(param_1 + 0x130);
    param_2 = extraout_r1_11;
  }
  if ((uVar2 & 4) != 0) {
    png_do_unpack(param_1 + 0x1c0,*(int *)(param_1 + 0x1ac) + 1);
    uVar2 = *(uint *)(param_1 + 0x130);
    param_2 = extraout_r1_12;
  }
  if ((uVar2 & 1) != 0) {
    png_do_bgr(param_1 + 0x1c0,*(int *)(param_1 + 0x1ac) + 1);
    uVar2 = *(uint *)(param_1 + 0x130);
    param_2 = extraout_r1_13;
  }
  if ((uVar2 & 0x10000) != 0) {
    png_do_packswap(param_1 + 0x1c0,*(int *)(param_1 + 0x1ac) + 1);
    uVar2 = *(uint *)(param_1 + 0x130);
    param_2 = extraout_r1_14;
  }
  if (((uVar2 & 0x4000) != 0) && ((*(uint *)(param_1 + 0x128) & 0x800) != 0)) {
    png_do_gray_to_rgb(param_1 + 0x1c0,*(int *)(param_1 + 0x1ac) + 1);
    uVar2 = *(uint *)(param_1 + 0x130);
    param_2 = extraout_r1_17;
  }
  if ((uVar2 & 0x8000) != 0) {
    png_do_read_filler(param_1 + 0x1c0,*(int *)(param_1 + 0x1ac) + 1,
                       *(undefined2 *)(param_1 + 0x1ee),*(undefined4 *)(param_1 + 300));
    uVar2 = *(uint *)(param_1 + 0x130);
    param_2 = extraout_r1_03;
  }
  if ((uVar2 & 0x80000) != 0) {
    png_do_read_invert_alpha(param_1 + 0x1c0,*(int *)(param_1 + 0x1ac) + 1);
    uVar2 = *(uint *)(param_1 + 0x130);
    param_2 = extraout_r1_04;
  }
  if ((uVar2 & 0x20000) != 0) {
    png_do_read_swap_alpha(param_1 + 0x1c0,*(int *)(param_1 + 0x1ac) + 1);
    uVar2 = *(uint *)(param_1 + 0x130);
    param_2 = extraout_r1_05;
  }
  if ((uVar2 & 0x10) != 0) {
    png_do_swap(param_1 + 0x1c0,*(int *)(param_1 + 0x1ac) + 1);
    uVar2 = *(uint *)(param_1 + 0x130);
    param_2 = extraout_r1_06;
  }
  if ((uVar2 & 0x100000) != 0) {
    if (*(code **)(param_1 + 0x118) != (code *)0x0) {
      (**(code **)(param_1 + 0x118))(param_1,param_1 + 0x1c0,*(int *)(param_1 + 0x1ac) + 1);
      param_2 = extraout_r1_01;
    }
    bVar1 = *(byte *)(param_1 + 0x124);
    uVar2 = (uint)bVar1;
    if (uVar2 != 0) {
      *(byte *)(param_1 + 0x1c9) = bVar1;
      param_2 = uVar2;
    }
    uVar3 = (uint)*(byte *)(param_1 + 0x125);
    if (uVar2 == 0) {
      param_2 = (uint)*(byte *)(param_1 + 0x1c9);
    }
    if (uVar3 == 0) {
      uVar3 = (uint)*(byte *)(param_1 + 0x1ca);
    }
    else {
      *(byte *)(param_1 + 0x1ca) = *(byte *)(param_1 + 0x125);
    }
    uVar2 = param_2 * uVar3 & 0xff;
    *(char *)(param_1 + 0x1cb) = (char)(param_2 * uVar3);
    if (uVar2 < 8) {
      uVar2 = *(int *)(param_1 + 0x1c0) * uVar2 + 7 >> 3;
    }
    else {
      uVar2 = *(int *)(param_1 + 0x1c0) * (uVar2 >> 3);
    }
    *(uint *)(param_1 + 0x1c4) = uVar2;
  }
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}



/* 0x0018f4d8 png_build_gamma_table */

void png_build_gamma_table(int param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  uint uVar5;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  undefined4 extraout_r0_04;
  undefined4 extraout_r0_05;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  uint in_fpscr;
  uint uVar12;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s0_04;
  undefined4 extraout_s0_05;
  undefined4 extraout_s1;
  double dVar13;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s2_01;
  undefined4 extraout_s2_02;
  undefined4 extraout_s2_03;
  undefined4 extraout_s2_04;
  undefined4 extraout_s2_05;
  undefined4 extraout_s3;
  double extraout_d1;
  undefined4 extraout_s3_00;
  double extraout_d1_00;
  undefined4 extraout_s3_01;
  double extraout_d1_01;
  undefined4 extraout_s3_02;
  double extraout_d1_02;
  undefined4 extraout_s3_03;
  double extraout_d1_03;
  undefined4 extraout_s3_04;
  double dVar14;
  double extraout_d1_04;
  undefined4 extraout_s3_05;
  double extraout_d1_05;
  undefined4 uVar15;
  uint uVar16;
  double dVar17;
  int local_58;
  uint local_54;
  int local_50;
  uint local_4c;
  int local_44;
  
  if (*(byte *)(param_1 + 0x1e7) < 9) {
    iVar6 = 0;
    uVar9 = in_fpscr & 0xfffffff;
    iVar4 = png_malloc(param_1,0x100);
    dVar14 = (double)CONCAT44(extraout_s3,extraout_s2);
    dVar13 = (double)CONCAT44(extraout_s1,extraout_s0);
    *(int *)(param_1 + 0x224) = iVar4;
    while( true ) {
      VectorSignedToFloat(iVar6,(byte)(uVar9 >> 0x16) & 3);
      dVar13 = pow(dVar13,dVar14);
      uVar15 = VectorFloatToUnsigned((double)CONCAT44(extraout_r1,extraout_r0) * 255.0 + 0.5,3);
      *(char *)(iVar4 + iVar6) = (char)uVar15;
      iVar6 = iVar6 + 1;
      if (iVar6 == 0x100) break;
      iVar4 = *(int *)(param_1 + 0x224);
      dVar14 = extraout_d1;
    }
    if ((*(uint *)(param_1 + 0x130) & 0x600080) == 0) {
      return;
    }
    iVar6 = 0;
    iVar4 = png_malloc(param_1,0x100);
    dVar14 = (double)CONCAT44(extraout_s3_02,extraout_s2_02);
    dVar13 = (double)CONCAT44(extraout_s1_02,extraout_s0_02);
    *(int *)(param_1 + 0x22c) = iVar4;
    while( true ) {
      VectorSignedToFloat(iVar6,(byte)(uVar9 >> 0x16) & 3);
      dVar13 = pow(dVar13,dVar14);
      uVar15 = VectorFloatToUnsigned
                         ((double)CONCAT44(extraout_r1_02,extraout_r0_02) * 255.0 + 0.5,3);
      *(char *)(iVar4 + iVar6) = (char)uVar15;
      iVar6 = iVar6 + 1;
      if (iVar6 == 0x100) break;
      iVar4 = *(int *)(param_1 + 0x22c);
      dVar14 = extraout_d1_02;
    }
    iVar4 = png_malloc(param_1,0x100);
    dVar14 = (double)CONCAT44(extraout_s3_03,extraout_s2_03);
    dVar13 = (double)CONCAT44(extraout_s1_03,extraout_s0_03);
    iVar6 = 0;
    uVar9 = uVar9 & 0xfffffff;
    *(int *)(param_1 + 0x228) = iVar4;
    while( true ) {
      VectorSignedToFloat(iVar6,(byte)(uVar9 >> 0x16) & 3);
      dVar13 = pow(dVar13,dVar14);
      uVar15 = VectorFloatToUnsigned
                         ((double)CONCAT44(extraout_r1_03,extraout_r0_03) * 255.0 + 0.5,3);
      *(char *)(iVar4 + iVar6) = (char)uVar15;
      iVar6 = iVar6 + 1;
      if (iVar6 == 0x100) break;
      iVar4 = *(int *)(param_1 + 0x228);
      dVar14 = extraout_d1_03;
    }
    return;
  }
  if ((*(byte *)(param_1 + 0x1e6) & 2) == 0) {
    uVar9 = (uint)*(byte *)(param_1 + 0x23f);
LAB_0019f5c4:
    local_4c = uVar9;
    if (local_4c != 0) goto LAB_0019f5cc;
    if ((*(uint *)(param_1 + 0x130) & 0x400) != 0) goto LAB_0019fbd4;
    local_4c = 0;
  }
  else {
    local_4c = (uint)*(byte *)(param_1 + 0x23e);
    uVar9 = (uint)*(byte *)(param_1 + 0x23c);
    if ((uint)*(byte *)(param_1 + 0x23c) < (uint)*(byte *)(param_1 + 0x23d)) {
      uVar9 = (uint)*(byte *)(param_1 + 0x23d);
    }
    if (local_4c <= uVar9) goto LAB_0019f5c4;
LAB_0019f5cc:
    local_4c = 0x10 - local_4c;
    if (((*(uint *)(param_1 + 0x130) & 0x400) != 0) && ((int)local_4c < 5)) {
LAB_0019fbd4:
      local_44 = 0x20;
      local_50 = 8;
      uVar9 = 3;
      local_4c = 5;
      goto LAB_0019f610;
    }
    if (8 < (int)local_4c) {
      uVar9 = 0;
      local_44 = 4;
      local_50 = 1;
      local_4c = 8;
      goto LAB_0019f610;
    }
    if ((int)local_4c < 0) {
      local_44 = 0x400;
      local_50 = 0x100;
      uVar9 = 8;
      local_4c = 0;
      goto LAB_0019f610;
    }
  }
  uVar9 = 8 - local_4c;
  local_50 = 1 << (uVar9 & 0xff);
  local_44 = local_50 << 2;
LAB_0019f610:
  *(uint *)(param_1 + 0x218) = local_4c;
  uVar12 = in_fpscr & 0xfffffff;
  iVar4 = png_malloc(param_1,local_44);
  *(int *)(param_1 + 0x230) = iVar4;
  if ((*(uint *)(param_1 + 0x130) & 0x480) == 0) {
    iVar6 = *(int *)(&UNK_0023154c + local_4c * 4);
    local_58 = 0;
    local_54 = 0;
    while( true ) {
      uVar15 = png_malloc(param_1,0x200);
      dVar14 = (double)CONCAT44(extraout_s3_04,extraout_s2_04);
      dVar13 = (double)CONCAT44(extraout_s1_04,extraout_s0_04);
      iVar8 = 0;
      *(undefined4 *)(iVar4 + local_58 * 4) = uVar15;
      do {
        iVar4 = iVar8 * 0x100;
        iVar2 = iVar8 * 2;
        iVar10 = *(int *)(*(int *)(param_1 + 0x230) + local_58 * 4);
        iVar8 = iVar8 + 1;
        VectorSignedToFloat((local_54 >> 4) + iVar4,(byte)(uVar12 >> 0x16) & 3);
        dVar13 = pow(dVar13,dVar14);
        uVar15 = VectorFloatToUnsigned
                           ((double)CONCAT44(extraout_r1_04,extraout_r0_04) * 65535.0 + 0.5,3);
        *(short *)(iVar10 + iVar2) = (short)uVar15;
        dVar14 = extraout_d1_04;
      } while (iVar8 != 0x100);
      local_58 = local_58 + 1;
      local_54 = local_54 + iVar6;
      if (local_50 <= local_58) break;
      iVar4 = *(int *)(param_1 + 0x230);
    }
  }
  else {
    iVar6 = 0;
    while( true ) {
      uVar15 = png_malloc(param_1,0x200);
      dVar14 = (double)CONCAT44(extraout_s3_00,extraout_s2_00);
      dVar13 = (double)CONCAT44(extraout_s1_00,extraout_s0_00);
      *(undefined4 *)(iVar4 + iVar6 * 4) = uVar15;
      iVar6 = iVar6 + 1;
      if (local_50 <= iVar6) break;
      iVar4 = *(int *)(param_1 + 0x230);
    }
    uVar1 = local_50 * 0x100;
    uVar7 = 0;
    uVar3 = 0xff >> (local_4c & 0xff);
    iVar4 = 0;
    dVar17 = (double)VectorSignedToFloat(uVar1,(byte)(uVar12 >> 0x16) & 3);
    do {
      VectorSignedToFloat(iVar4,(byte)(uVar12 >> 0x16) & 3);
      dVar13 = pow(dVar13,dVar14);
      uVar16 = VectorFloatToUnsigned(dVar17 * (double)CONCAT44(extraout_r1_00,extraout_r0_00),3);
      if (uVar7 <= uVar16) {
        do {
          uVar11 = uVar7 & uVar3;
          uVar5 = uVar7 >> (uVar9 & 0xff);
          uVar7 = uVar7 + 1;
          *(ushort *)(*(int *)(*(int *)(param_1 + 0x230) + uVar11 * 4) + uVar5 * 2) =
               (ushort)iVar4 | (ushort)(iVar4 << 8);
        } while (uVar7 <= uVar16);
      }
      iVar4 = iVar4 + 1;
      dVar14 = extraout_d1_00;
    } while (iVar4 != 0x100);
    if (uVar7 < uVar1) {
      do {
        uVar5 = uVar7 & uVar3;
        uVar16 = uVar7 >> (uVar9 & 0xff);
        uVar7 = uVar7 + 1;
        *(undefined2 *)(*(int *)(*(int *)(param_1 + 0x230) + uVar5 * 4) + uVar16 * 2) = 0xffff;
      } while (uVar7 != uVar1);
    }
  }
  if ((*(uint *)(param_1 + 0x130) & 0x600080) != 0) {
    local_54 = 0;
    local_58 = 0;
    iVar4 = png_malloc(param_1,local_44);
    iVar6 = *(int *)(&UNK_0023154c + local_4c * 4);
    *(int *)(param_1 + 0x238) = iVar4;
    while( true ) {
      uVar15 = png_malloc(param_1,0x200);
      dVar14 = (double)CONCAT44(extraout_s3_01,extraout_s2_01);
      dVar13 = (double)CONCAT44(extraout_s1_01,extraout_s0_01);
      iVar8 = 0;
      *(undefined4 *)(iVar4 + local_58 * 4) = uVar15;
      do {
        iVar4 = iVar8 * 0x100;
        iVar2 = iVar8 * 2;
        iVar10 = *(int *)(*(int *)(param_1 + 0x238) + local_58 * 4);
        iVar8 = iVar8 + 1;
        VectorSignedToFloat((local_54 >> 4) + iVar4,(byte)(uVar12 >> 0x16) & 3);
        dVar13 = pow(dVar13,dVar14);
        uVar15 = VectorFloatToUnsigned
                           ((double)CONCAT44(extraout_r1_01,extraout_r0_01) * 65535.0 + 0.5,3);
        *(short *)(iVar10 + iVar2) = (short)uVar15;
        dVar14 = extraout_d1_01;
      } while (iVar8 != 0x100);
      local_58 = local_58 + 1;
      local_54 = local_54 + iVar6;
      if (local_50 <= local_58) break;
      iVar4 = *(int *)(param_1 + 0x238);
    }
    uVar12 = uVar12 & 0xfffffff;
    iVar4 = png_malloc(param_1,local_44);
    local_54 = 0;
    local_58 = 0;
    *(int *)(param_1 + 0x234) = iVar4;
    while( true ) {
      uVar15 = png_malloc(param_1,0x200);
      dVar14 = (double)CONCAT44(extraout_s3_05,extraout_s2_05);
      dVar13 = (double)CONCAT44(extraout_s1_05,extraout_s0_05);
      iVar8 = 0;
      *(undefined4 *)(iVar4 + local_58 * 4) = uVar15;
      do {
        iVar4 = iVar8 * 0x100;
        iVar2 = iVar8 * 2;
        iVar10 = *(int *)(*(int *)(param_1 + 0x234) + local_58 * 4);
        iVar8 = iVar8 + 1;
        VectorSignedToFloat((local_54 >> 4) + iVar4,(byte)(uVar12 >> 0x16) & 3);
        dVar13 = pow(dVar13,dVar14);
        uVar15 = VectorFloatToUnsigned
                           ((double)CONCAT44(extraout_r1_05,extraout_r0_05) * 65535.0 + 0.5,3);
        *(short *)(iVar10 + iVar2) = (short)uVar15;
        dVar14 = extraout_d1_05;
      } while (iVar8 != 0x100);
      local_58 = local_58 + 1;
      local_54 = local_54 + iVar6;
      if (local_50 <= local_58) break;
      iVar4 = *(int *)(param_1 + 0x234);
    }
  }
  return;
}



/* 0x0018fc60 png_init_read_transformations */

void png_init_read_transformations(int param_1)

{
  char *pcVar1;
  char cVar2;
  ushort uVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  undefined4 extraout_r0_04;
  undefined4 extraout_r0_05;
  undefined4 extraout_r0_06;
  undefined4 extraout_r0_07;
  undefined4 extraout_r0_08;
  undefined4 extraout_r0_09;
  undefined4 extraout_r0_10;
  undefined4 extraout_r0_11;
  undefined4 extraout_r0_12;
  bool bVar6;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  undefined4 extraout_r1_06;
  undefined4 extraout_r1_07;
  undefined4 extraout_r1_08;
  undefined4 extraout_r1_09;
  undefined4 extraout_r1_10;
  undefined4 extraout_r1_11;
  undefined4 extraout_r1_12;
  int iVar7;
  short sVar8;
  byte *pbVar9;
  int iVar10;
  undefined1 *puVar11;
  int iVar12;
  uint uVar13;
  byte bVar14;
  byte bVar15;
  byte bVar16;
  uint uVar17;
  uint uVar18;
  uint in_fpscr;
  undefined4 uVar19;
  undefined4 extraout_s1;
  double dVar20;
  double __x;
  undefined4 extraout_s2;
  undefined4 extraout_s3;
  double __y;
  double __y_00;
  double __y_01;
  double __y_02;
  double __y_03;
  double __y_04;
  double __y_05;
  double __y_06;
  double __y_07;
  double __y_08;
  double __y_09;
  double extraout_d1;
  double dVar21;
  uint local_50;
  uint local_4c;
  
  uVar17 = *(uint *)(param_1 + 0x130);
  bVar15 = *(byte *)(param_1 + 0x1e6);
  if (((uVar17 & 0x100) != 0) && ((bVar15 & 2) == 0)) {
    *(uint *)(param_1 + 0x128) = *(uint *)(param_1 + 0x128) | 0x800;
    if ((uVar17 & 0x1100) == 0x1100) goto LAB_0019fedc;
    goto switchD_001a022c_default;
  }
  if ((((*(uint *)(param_1 + 0x130) & 0x4180) == 0x4080) &&
      (*(short *)(param_1 + 0x1fc) == *(short *)(param_1 + 0x1fa))) &&
     (*(short *)(param_1 + 0x1fe) == *(short *)(param_1 + 0x1fc))) {
    *(short *)(param_1 + 0x200) = *(short *)(param_1 + 0x1fe);
    *(uint *)(param_1 + 0x128) = *(uint *)(param_1 + 0x128) | 0x800;
  }
  if ((*(uint *)(param_1 + 0x130) & 0x1100) != 0x1100) goto switchD_001a022c_default;
LAB_0019fedc:
  if ((bVar15 & 2) != 0) {
    if (bVar15 == 3) {
      iVar10 = (uint)*(byte *)(param_1 + 0x1f8) * 3;
      iVar7 = *(int *)(param_1 + 0x1d4) + iVar10;
      *(ushort *)(param_1 + 0x1fa) = (ushort)*(byte *)(*(int *)(param_1 + 0x1d4) + iVar10);
      *(ushort *)(param_1 + 0x1fc) = (ushort)*(byte *)(iVar7 + 1);
      *(ushort *)(param_1 + 0x1fe) = (ushort)*(byte *)(iVar7 + 2);
      if (((uVar17 & 0x80000) == 0) || ((uVar17 & 0x2000000) != 0)) {
        uVar13 = (uint)*(ushort *)(param_1 + 0x1da);
      }
      else {
        uVar3 = *(ushort *)(param_1 + 0x1da);
        iVar10 = 0;
        if (uVar3 == 0) {
          uVar13 = 0;
        }
        else {
          do {
            *(byte *)(*(int *)(param_1 + 0x248) + iVar10) =
                 ~*(byte *)(*(int *)(param_1 + 0x248) + iVar10);
            iVar10 = iVar10 + 1;
          } while (iVar10 < (int)(uint)uVar3);
          uVar17 = *(uint *)(param_1 + 0x130);
          uVar13 = (uint)*(ushort *)(param_1 + 0x1da);
        }
      }
      *(undefined4 *)(param_1 + 0x202) = *(undefined4 *)(param_1 + 0x1f8);
      *(undefined4 *)(param_1 + 0x206) = *(undefined4 *)(param_1 + 0x1fc);
      *(undefined2 *)(param_1 + 0x20a) = *(undefined2 *)(param_1 + 0x200);
      goto LAB_0019ff1c;
    }
    *(undefined4 *)(param_1 + 0x202) = *(undefined4 *)(param_1 + 0x1f8);
    *(undefined4 *)(param_1 + 0x206) = *(undefined4 *)(param_1 + 0x1fc);
    *(undefined2 *)(param_1 + 0x20a) = *(undefined2 *)(param_1 + 0x200);
    goto LAB_0019fcd4;
  }
  switch(*(undefined1 *)(param_1 + 0x1e7)) {
  case 1:
    sVar8 = *(short *)(param_1 + 0x200) * 0xff;
    *(short *)(param_1 + 0x200) = sVar8;
    *(short *)(param_1 + 0x1fe) = sVar8;
    *(short *)(param_1 + 0x1fc) = sVar8;
    *(short *)(param_1 + 0x1fa) = sVar8;
    if ((uVar17 & 0x2000000) == 0) {
      sVar8 = *(short *)(param_1 + 0x254) * 0xff;
LAB_001a035c:
      *(short *)(param_1 + 0x254) = sVar8;
      *(short *)(param_1 + 0x252) = sVar8;
      *(short *)(param_1 + 0x250) = sVar8;
      *(short *)(param_1 + 0x24e) = sVar8;
    }
    break;
  case 2:
    sVar8 = *(short *)(param_1 + 0x200) * 0x55;
    *(short *)(param_1 + 0x200) = sVar8;
    *(short *)(param_1 + 0x1fe) = sVar8;
    *(short *)(param_1 + 0x1fc) = sVar8;
    *(short *)(param_1 + 0x1fa) = sVar8;
    if ((uVar17 & 0x2000000) == 0) {
      sVar8 = *(short *)(param_1 + 0x254) * 5;
LAB_001a0358:
      sVar8 = sVar8 * 0x11;
      goto LAB_001a035c;
    }
    break;
  case 3:
    break;
  case 4:
    sVar8 = *(short *)(param_1 + 0x200) * 0x11;
    *(short *)(param_1 + 0x200) = sVar8;
    *(short *)(param_1 + 0x1fe) = sVar8;
    *(short *)(param_1 + 0x1fc) = sVar8;
    *(short *)(param_1 + 0x1fa) = sVar8;
    if ((uVar17 & 0x2000000) == 0) {
      sVar8 = *(short *)(param_1 + 0x254);
      goto LAB_001a0358;
    }
    break;
  case 5:
    break;
  case 6:
    break;
  case 7:
    break;
  case 8:
    goto LAB_001a02d8;
  case 9:
    break;
  case 10:
    break;
  case 0xb:
    break;
  case 0xc:
    break;
  case 0xd:
    break;
  case 0xe:
    break;
  case 0xf:
    break;
  case 0x10:
LAB_001a02d8:
    uVar5 = *(undefined2 *)(param_1 + 0x200);
    *(undefined2 *)(param_1 + 0x1fe) = uVar5;
    *(undefined2 *)(param_1 + 0x1fc) = uVar5;
    *(undefined2 *)(param_1 + 0x1fa) = uVar5;
  }
switchD_001a022c_default:
  *(undefined4 *)(param_1 + 0x202) = *(undefined4 *)(param_1 + 0x1f8);
  *(undefined4 *)(param_1 + 0x206) = *(undefined4 *)(param_1 + 0x1fc);
  *(undefined2 *)(param_1 + 0x20a) = *(undefined2 *)(param_1 + 0x200);
  if (bVar15 == 3) {
    uVar13 = (uint)*(ushort *)(param_1 + 0x1da);
LAB_0019ff1c:
    if ((uVar13 != 0) &&
       (in_fpscr = in_fpscr & 0xfffffff,
       ABS(*(float *)(param_1 + 0x220) * *(float *)(param_1 + 0x21c) - 1.0) < 0.05)) {
      bVar6 = false;
      iVar10 = 0;
      do {
        pcVar1 = (char *)(*(int *)(param_1 + 0x248) + iVar10);
        iVar10 = iVar10 + 1;
        if ((byte)(*pcVar1 - 1U) < 0xfe) {
          bVar6 = true;
        }
      } while (iVar10 < (int)uVar13);
      if (!bVar6) {
        uVar17 = uVar17 & 0xffffdfff;
        *(uint *)(param_1 + 0x130) = uVar17;
      }
    }
  }
LAB_0019fcd4:
  if (((uVar17 & 0x602000) == 0) ||
     (uVar13 = in_fpscr & 0xfffffff, *(float *)(param_1 + 0x21c) == 0.0)) {
    if ((uVar17 & 0x80) == 0) {
      if ((uVar17 & 8) == 0) {
        return;
      }
      if (bVar15 != 3) {
        return;
      }
      goto LAB_0019fe1c;
    }
    if (bVar15 != 3) {
      return;
    }
    uVar13 = (uint)*(ushort *)(param_1 + 0x1da);
    bVar15 = *(byte *)(param_1 + 0x1fa);
    bVar16 = *(byte *)(param_1 + 0x1fc);
    bVar14 = *(byte *)(param_1 + 0x1fe);
    if (uVar13 != 0) {
      iVar10 = 0;
      pbVar9 = (byte *)(*(int *)(param_1 + 0x1d4) + 1);
      do {
        while (uVar17 = (uint)*(byte *)(*(int *)(param_1 + 0x248) + iVar10), uVar17 == 0) {
          pbVar9[-1] = bVar15;
          *pbVar9 = bVar16;
          pbVar9[1] = bVar14;
LAB_0019fd5c:
          iVar10 = iVar10 + 1;
          pbVar9 = pbVar9 + 3;
          if ((int)uVar13 <= iVar10) goto LAB_0019fe10;
        }
        if (uVar17 == 0xff) goto LAB_0019fd5c;
        uVar17 = (0xff - uVar17) * (uint)bVar15 + pbVar9[-1] * uVar17 + 0x80 & 0xffff;
        pbVar9[-1] = (byte)(uVar17 + (uVar17 >> 8) >> 8);
        uVar17 = (uint)*(byte *)(*(int *)(param_1 + 0x248) + iVar10);
        uVar17 = (0xff - uVar17) * (uint)bVar16 + *pbVar9 * uVar17 + 0x80 & 0xffff;
        *pbVar9 = (byte)(uVar17 + (uVar17 >> 8) >> 8);
        uVar17 = (uint)*(byte *)(*(int *)(param_1 + 0x248) + iVar10);
        iVar10 = iVar10 + 1;
        uVar17 = (0xff - uVar17) * (uint)bVar14 + pbVar9[1] * uVar17 + 0x80 & 0xffff;
        pbVar9[1] = (byte)(uVar17 + (uVar17 >> 8) >> 8);
        pbVar9 = pbVar9 + 3;
      } while (iVar10 < (int)uVar13);
      goto LAB_0019fe10;
    }
  }
  else {
    uVar19 = png_build_gamma_table(param_1);
    dVar20 = (double)CONCAT44(extraout_s3,extraout_s2);
    __x = (double)CONCAT44(extraout_s1,uVar19);
    uVar17 = *(uint *)(param_1 + 0x130);
    if ((uVar17 & 0x80) == 0) {
      if (bVar15 != 3) {
        return;
      }
      iVar10 = *(int *)(param_1 + 0x1d4);
      uVar3 = *(ushort *)(param_1 + 0x1d8);
      if (uVar3 == 0) goto LAB_0019fe14;
      iVar7 = 0;
      do {
        puVar11 = (undefined1 *)(iVar10 + iVar7);
        *puVar11 = *(undefined1 *)(*(int *)(param_1 + 0x224) + (uint)*(byte *)(iVar10 + iVar7));
        iVar7 = iVar7 + 3;
        puVar11[1] = *(undefined1 *)(*(int *)(param_1 + 0x224) + (uint)(byte)puVar11[1]);
        puVar11[2] = *(undefined1 *)(*(int *)(param_1 + 0x224) + (uint)(byte)puVar11[2]);
      } while (iVar7 != (uint)uVar3 * 3);
    }
    else {
      if (bVar15 != 3) {
        dVar21 = (double)VectorUnsignedToFloat
                                   (~(-1 << *(sbyte *)(param_1 + 0x1e7)),(byte)(uVar13 >> 0x16) & 3)
        ;
        VectorUnsignedToFloat((uint)*(ushort *)(param_1 + 0x200),(byte)(uVar13 >> 0x16) & 3);
        dVar20 = pow(__x,dVar20);
        VectorUnsignedToFloat((uint)*(ushort *)(param_1 + 0x200),(byte)(uVar13 >> 0x16) & 3);
        uVar19 = VectorFloatToUnsigned((double)CONCAT44(extraout_r1,extraout_r0) * dVar21 + 0.5,3);
        *(short *)(param_1 + 0x20a) = (short)uVar19;
        dVar20 = pow(dVar20,__y);
        uVar17 = VectorFloatToUnsigned
                           ((double)CONCAT44(extraout_r1_00,extraout_r0_00) * dVar21 + 0.5,3);
        uVar5 = (undefined2)uVar17;
        *(undefined2 *)(param_1 + 0x200) = uVar5;
        if ((((uint)*(ushort *)(param_1 + 0x1fc) == (uint)*(ushort *)(param_1 + 0x1fa)) &&
            ((uint)*(ushort *)(param_1 + 0x1fe) == (uint)*(ushort *)(param_1 + 0x1fc))) &&
           ((uVar17 & 0xffff) == (uint)*(ushort *)(param_1 + 0x1fe))) {
          uVar4 = *(undefined2 *)(param_1 + 0x20a);
          *(undefined2 *)(param_1 + 0x1fe) = uVar5;
          *(undefined2 *)(param_1 + 0x1fc) = uVar5;
          *(undefined2 *)(param_1 + 0x1fa) = uVar5;
          *(undefined2 *)(param_1 + 0x208) = uVar4;
          *(undefined2 *)(param_1 + 0x206) = uVar4;
          *(undefined2 *)(param_1 + 0x204) = uVar4;
          return;
        }
        VectorUnsignedToFloat((uint)*(ushort *)(param_1 + 0x1fa),(byte)(uVar13 >> 0x16) & 3);
        dVar20 = pow(dVar20,__y_00);
        VectorUnsignedToFloat((uint)*(ushort *)(param_1 + 0x1fc),(byte)(uVar13 >> 0x16) & 3);
        uVar19 = VectorFloatToUnsigned
                           ((double)CONCAT44(extraout_r1_01,extraout_r0_01) * dVar21 + 0.5,3);
        *(short *)(param_1 + 0x204) = (short)uVar19;
        dVar20 = pow(dVar20,__y_01);
        VectorUnsignedToFloat((uint)*(ushort *)(param_1 + 0x1fe),(byte)(uVar13 >> 0x16) & 3);
        uVar19 = VectorFloatToUnsigned
                           ((double)CONCAT44(extraout_r1_02,extraout_r0_02) * dVar21 + 0.5,3);
        *(short *)(param_1 + 0x206) = (short)uVar19;
        dVar20 = pow(dVar20,__y_02);
        VectorUnsignedToFloat((uint)*(ushort *)(param_1 + 0x1fa),(byte)(uVar13 >> 0x16) & 3);
        uVar19 = VectorFloatToUnsigned
                           ((double)CONCAT44(extraout_r1_03,extraout_r0_03) * dVar21 + 0.5,3);
        *(short *)(param_1 + 0x208) = (short)uVar19;
        dVar20 = pow(dVar20,__y_03);
        VectorUnsignedToFloat((uint)*(ushort *)(param_1 + 0x1fc),(byte)(uVar13 >> 0x16) & 3);
        uVar19 = VectorFloatToUnsigned
                           ((double)CONCAT44(extraout_r1_04,extraout_r0_04) * dVar21 + 0.5,3);
        *(short *)(param_1 + 0x1fa) = (short)uVar19;
        dVar20 = pow(dVar20,__y_04);
        VectorUnsignedToFloat((uint)*(ushort *)(param_1 + 0x1fe),(byte)(uVar13 >> 0x16) & 3);
        uVar19 = VectorFloatToUnsigned
                           ((double)CONCAT44(extraout_r1_05,extraout_r0_05) * dVar21 + 0.5,3);
        *(short *)(param_1 + 0x1fc) = (short)uVar19;
        pow(dVar20,__y_05);
        uVar19 = VectorFloatToUnsigned
                           ((double)CONCAT44(extraout_r1_06,extraout_r0_06) * dVar21 + 0.5,3);
        *(short *)(param_1 + 0x1fe) = (short)uVar19;
        return;
      }
      cVar2 = *(char *)(param_1 + 0x1f0);
      uVar3 = *(ushort *)(param_1 + 0x1d8);
      iVar10 = *(int *)(param_1 + 0x1d4);
      if (cVar2 == '\x02') {
        iVar7 = *(int *)(param_1 + 0x224);
        iVar12 = *(int *)(param_1 + 0x22c);
        bVar15 = *(byte *)(iVar7 + (uint)*(ushort *)(param_1 + 0x1fc));
        uVar17 = (uint)*(byte *)(iVar12 + (uint)*(ushort *)(param_1 + 0x1fa));
        local_50 = (uint)*(byte *)(iVar12 + (uint)*(ushort *)(param_1 + 0x1fc));
        local_4c = (uint)*(byte *)(iVar12 + (uint)*(ushort *)(param_1 + 0x1fe));
        bVar16 = *(byte *)(iVar7 + (uint)*(ushort *)(param_1 + 0x1fa));
        bVar14 = *(byte *)(iVar7 + (uint)*(ushort *)(param_1 + 0x1fe));
      }
      else {
        if (cVar2 == '\x01') {
LAB_001a054c:
          bVar15 = *(byte *)(param_1 + 0x1fc);
          uVar18 = (uint)*(ushort *)(param_1 + 0x1fa);
          bVar14 = *(byte *)(param_1 + 0x1fe);
          uVar17 = uVar18;
        }
        else {
          if (cVar2 == '\x03') {
            dVar21 = ABS(1.0 / (double)(*(float *)(param_1 + 500) * *(float *)(param_1 + 0x220)) -
                         1.0);
          }
          else {
            dVar21 = 0.0;
          }
          uVar13 = uVar13 & 0xfffffff;
          if (dVar21 < 0.05) goto LAB_001a054c;
          VectorUnsignedToFloat((uint)*(ushort *)(param_1 + 0x1fa),(byte)(uVar13 >> 0x16) & 3);
          dVar20 = pow(__x,dVar20);
          VectorUnsignedToFloat((uint)*(ushort *)(param_1 + 0x1fc),(byte)(uVar13 >> 0x16) & 3);
          uVar17 = VectorFloatToUnsigned
                             ((double)CONCAT44(extraout_r1_10,extraout_r0_10) * 255.0 + 0.5,3);
          dVar20 = pow(dVar20,__y_08);
          VectorUnsignedToFloat((uint)*(ushort *)(param_1 + 0x1fe),(byte)(uVar13 >> 0x16) & 3);
          uVar19 = VectorFloatToUnsigned
                             ((double)CONCAT44(extraout_r1_11,extraout_r0_11) * 255.0 + 0.5,3);
          bVar15 = (byte)uVar19;
          __x = pow(dVar20,__y_09);
          uVar18 = (uint)*(ushort *)(param_1 + 0x1fa);
          uVar19 = VectorFloatToUnsigned
                             ((double)CONCAT44(extraout_r1_12,extraout_r0_12) * 255.0 + 0.5,3);
          bVar14 = (byte)uVar19;
          dVar20 = extraout_d1;
        }
        bVar16 = (byte)uVar17;
        VectorUnsignedToFloat(uVar18,(byte)(uVar13 >> 0x16) & 3);
        dVar20 = pow(__x,dVar20);
        VectorUnsignedToFloat((uint)*(ushort *)(param_1 + 0x1fc),(byte)(uVar13 >> 0x16) & 3);
        uVar17 = VectorFloatToUnsigned
                           ((double)CONCAT44(extraout_r1_07,extraout_r0_07) * 255.0 + 0.5,3);
        uVar17 = uVar17 & 0xff;
        dVar20 = pow(dVar20,__y_06);
        VectorUnsignedToFloat((uint)*(ushort *)(param_1 + 0x1fe),(byte)(uVar13 >> 0x16) & 3);
        local_50 = VectorFloatToUnsigned
                             ((double)CONCAT44(extraout_r1_08,extraout_r0_08) * 255.0 + 0.5,3);
        local_50 = local_50 & 0xff;
        pow(dVar20,__y_07);
        local_4c = VectorFloatToUnsigned
                             ((double)CONCAT44(extraout_r1_09,extraout_r0_09) * 255.0 + 0.5,3);
        local_4c = local_4c & 0xff;
      }
      if (uVar3 != 0) {
        pbVar9 = (byte *)(iVar10 + 1);
        iVar10 = 0;
        do {
          if ((iVar10 < (int)(uint)*(ushort *)(param_1 + 0x1da)) &&
             (uVar13 = (uint)*(byte *)(*(int *)(param_1 + 0x248) + iVar10), uVar13 != 0xff)) {
            if (uVar13 == 0) {
              pbVar9[-1] = bVar16;
              *pbVar9 = bVar15;
              pbVar9[1] = bVar14;
            }
            else {
              uVar13 = *(byte *)(*(int *)(param_1 + 0x22c) + (uint)pbVar9[-1]) * uVar13 +
                       (0xff - uVar13) * uVar17 + 0x80 & 0xffff;
              pbVar9[-1] = *(byte *)(*(int *)(param_1 + 0x228) +
                                    ((uVar13 + (uVar13 >> 8) & 0xffff) >> 8));
              uVar13 = (uint)*(byte *)(*(int *)(param_1 + 0x248) + iVar10);
              uVar13 = *(byte *)(*(int *)(param_1 + 0x22c) + (uint)*pbVar9) * uVar13 +
                       (0xff - uVar13) * local_50 + 0x80 & 0xffff;
              *pbVar9 = *(byte *)(*(int *)(param_1 + 0x228) +
                                 ((uVar13 + (uVar13 >> 8) & 0xffff) >> 8));
              uVar13 = (uint)*(byte *)(*(int *)(param_1 + 0x248) + iVar10);
              uVar13 = *(byte *)(*(int *)(param_1 + 0x22c) + (uint)pbVar9[1]) * uVar13 +
                       (0xff - uVar13) * local_4c + 0x80 & 0xffff;
              pbVar9[1] = *(byte *)(*(int *)(param_1 + 0x228) +
                                   ((uVar13 + (uVar13 >> 8) & 0xffff) >> 8));
            }
          }
          else {
            pbVar9[-1] = *(byte *)(*(int *)(param_1 + 0x224) + (uint)pbVar9[-1]);
            *pbVar9 = *(byte *)(*(int *)(param_1 + 0x224) + (uint)*pbVar9);
            pbVar9[1] = *(byte *)(*(int *)(param_1 + 0x224) + (uint)pbVar9[1]);
          }
          iVar10 = iVar10 + 1;
          pbVar9 = pbVar9 + 3;
        } while (iVar10 < (int)(uint)uVar3);
      }
    }
LAB_0019fe10:
    uVar17 = *(uint *)(param_1 + 0x130);
  }
LAB_0019fe14:
  if ((uVar17 & 8) == 0) {
    return;
  }
LAB_0019fe1c:
  uVar17 = 8 - *(byte *)(param_1 + 0x23c);
  uVar18 = 8 - *(byte *)(param_1 + 0x23d);
  uVar13 = 8 - *(byte *)(param_1 + 0x23e);
  sVar8 = *(short *)(param_1 + 0x1d8);
  if (8 < uVar17) {
    uVar17 = 0;
  }
  if (8 < uVar18) {
    uVar18 = 0;
  }
  if (8 < uVar13) {
    uVar13 = 0;
  }
  if (sVar8 == 0) {
    return;
  }
  iVar10 = 0;
  do {
    *(char *)(*(int *)(param_1 + 0x1d4) + iVar10) =
         (char)((int)(uint)*(byte *)(*(int *)(param_1 + 0x1d4) + iVar10) >> (uVar17 & 0xff));
    iVar7 = *(int *)(param_1 + 0x1d4) + iVar10;
    *(char *)(iVar7 + 1) = (char)((int)(uint)*(byte *)(iVar7 + 1) >> (uVar18 & 0xff));
    iVar7 = *(int *)(param_1 + 0x1d4) + iVar10;
    iVar10 = iVar10 + 3;
    *(char *)(iVar7 + 2) = (char)((int)(uint)*(byte *)(iVar7 + 2) >> (uVar13 & 0xff));
  } while (iVar10 != ((ushort)(sVar8 - 1) + 1) * 3);
  return;
}



/* 0x001908e8 png_do_read_intrapixel */

void png_do_read_intrapixel(int *param_1,char *param_2)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  bVar1 = *(byte *)(param_1 + 2);
  if ((bVar1 & 2) != 0) {
    iVar5 = *param_1;
    if (*(char *)((int)param_1 + 9) == '\b') {
      if (bVar1 == 2) {
        iVar6 = 3;
      }
      else {
        if (bVar1 != 6) {
          return;
        }
        iVar6 = 4;
      }
      if (iVar5 != 0) {
        iVar4 = 0;
        do {
          iVar4 = iVar4 + 1;
          *param_2 = param_2[1] + *param_2;
          param_2[2] = param_2[1] + param_2[2];
          param_2 = param_2 + iVar6;
        } while (iVar4 != iVar5);
      }
    }
    else if (*(char *)((int)param_1 + 9) == '\x10') {
      if (bVar1 == 2) {
        iVar6 = 6;
      }
      else {
        if (bVar1 != 6) {
          return;
        }
        iVar6 = 8;
      }
      if (iVar5 != 0) {
        iVar4 = 0;
        do {
          iVar4 = iVar4 + 1;
          uVar2 = (uint)CONCAT11(param_2[2],param_2[3]) + (uint)CONCAT11(*param_2,param_2[1]) &
                  0xffff;
          uVar3 = (uint)CONCAT11(param_2[4],param_2[5]) + (uint)CONCAT11(param_2[2],param_2[3]) &
                  0xffff;
          param_2[1] = (char)uVar2;
          param_2[5] = (char)uVar3;
          *param_2 = (char)(uVar2 >> 8);
          param_2[4] = (char)(uVar3 >> 8);
          param_2 = param_2 + iVar6;
        } while (iVar4 != iVar5);
      }
    }
  }
  return;
}



/* 0x001909f8 png_get_uint_32 */

int png_get_uint_32(byte *param_1)

{
  return (uint)param_1[1] * 0x10000 + (uint)*param_1 * 0x1000000 + (uint)param_1[3] +
         (uint)param_1[2] * 0x100;
}



/* 0x00190a1c png_get_uint_31 */

int png_get_uint_31(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = png_get_uint_32(param_2);
  if (iVar1 < 0) {
    png_error(param_1,"PNG unsigned integer out of range.");
    return iVar1;
  }
  return iVar1;
}



/* 0x00190a58 png_get_int_32 */

int png_get_int_32(byte *param_1)

{
  return (uint)param_1[1] * 0x10000 + (uint)*param_1 * 0x1000000 + (uint)param_1[2] * 0x100 +
         (uint)param_1[3];
}



/* 0x00190a7c png_get_uint_16 */

undefined2 png_get_uint_16(undefined1 *param_1)

{
  return CONCAT11(*param_1,param_1[1]);
}



/* 0x00190a90 png_crc_read */

void png_crc_read(int param_1,undefined4 param_2,undefined4 param_3)

{
  if (param_1 == 0) {
    return;
  }
  png_read_data();
  png_calculate_crc(param_1,param_2,param_3);
  return;
}



/* 0x00190abc png_crc_error */

bool png_crc_error(int param_1)

{
  int iVar1;
  undefined1 auStack_14 [8];
  
  if ((*(byte *)(param_1 + 0x1dc) & 0x20) == 0) {
    if ((*(uint *)(param_1 + 300) & 0x800) != 0) goto LAB_001a0b1c;
  }
  else if ((*(uint *)(param_1 + 300) & 0x300) == 0x300) {
LAB_001a0b1c:
    png_read_data(param_1,auStack_14,4);
    return false;
  }
  png_read_data(param_1,auStack_14);
  iVar1 = png_get_uint_32(auStack_14);
  return *(int *)(param_1 + 0x1d0) != iVar1;
}



/* 0x00190b38 png_crc_finish */

undefined4 png_crc_finish(int param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  uVar3 = *(uint *)(param_1 + 0x170);
  if (uVar3 < param_2) {
    uVar2 = uVar3;
    while( true ) {
      param_2 = param_2 - uVar3;
      png_crc_read(param_1,*(undefined4 *)(param_1 + 0x16c),uVar2);
      if (param_2 <= uVar3) break;
      uVar2 = *(uint *)(param_1 + 0x170);
    }
  }
  if (param_2 != 0) {
    png_crc_read(param_1,*(undefined4 *)(param_1 + 0x16c),param_2);
  }
  iVar1 = png_crc_error(param_1);
  if (iVar1 == 0) {
    return 0;
  }
  if ((*(byte *)(param_1 + 0x1dc) & 0x20) == 0) {
    if ((*(uint *)(param_1 + 300) & 0x400) != 0) {
LAB_001a0bc4:
      png_chunk_warning(param_1,"CRC error");
      return 1;
    }
  }
  else if ((*(uint *)(param_1 + 300) & 0x200) == 0) goto LAB_001a0bc4;
  png_chunk_error(param_1,"CRC error");
  return 1;
}



/* 0x00190bf8 png_decompress_chunk */

void png_decompress_chunk
               (int param_1,int param_2,void *param_3,int param_4,size_t param_5,size_t *param_6)

{
  uint uVar1;
  void *__dest;
  void *__dest_00;
  char *pcVar2;
  int iVar3;
  uint uVar4;
  size_t __n;
  size_t __n_00;
  int iVar5;
  char acStack_60 [52];
  int local_2c;
  
  local_2c = __stack_chk_guard;
  if (param_2 == 0) {
    iVar3 = param_4 - param_5;
    iVar5 = param_1 + 0x134;
    *(undefined4 *)(param_1 + 0x140) = *(undefined4 *)(param_1 + 0x16c);
    *(undefined4 *)(param_1 + 0x144) = *(undefined4 *)(param_1 + 0x170);
    *(int *)(param_1 + 0x138) = iVar3;
    *(size_t *)(param_1 + 0x134) = (int)param_3 + param_5;
    __n = 0;
    __dest_00 = (void *)0x0;
    while (iVar3 != 0) {
      uVar1 = inflate(iVar5,1);
      if (1 < uVar1) {
        pcVar2 = *(char **)(param_1 + 0x14c);
        if (pcVar2 == (char *)0x0) {
          pcVar2 = "Error decoding compressed text";
        }
        png_warning(param_1,pcVar2);
        inflateReset(iVar5);
        *(undefined4 *)(param_1 + 0x138) = 0;
        if (__dest_00 == (void *)0x0) {
          __n = param_5 + 0x20;
          __dest_00 = (void *)png_malloc_warn(param_1,__n);
          if (__dest_00 == (void *)0x0) {
            png_free(param_1,param_3);
            png_error(param_1,"Not enough memory to decompress chunk");
          }
          memcpy(__dest_00,param_3,param_5);
        }
        uVar4 = (int)param_3 + ((param_4 + -1) - (int)__dest_00);
        *(undefined1 *)((int)__dest_00 + (__n - 1)) = 0;
        if (0x1e < uVar4) {
          uVar4 = 0x1f;
        }
        memcpy((void *)((int)__dest_00 + param_5),"Error decoding compressed text",uVar4 + 1);
        if (uVar1 == 0xfffffffb) {
          snprintf(acStack_60,0x34,"Buffer error in compressed datastream in %s chunk",
                   (char *)(param_1 + 0x1dc));
          goto LAB_001a0e3c;
        }
        if (uVar1 == 0xfffffffd) {
          snprintf(acStack_60,0x34,"Data error in compressed datastream in %s chunk",
                   (char *)(param_1 + 0x1dc));
          goto LAB_001a0e3c;
        }
        break;
      }
      iVar3 = *(int *)(param_1 + 0x144);
      if ((iVar3 == 0) || (uVar1 == 1)) {
        if (__dest_00 == (void *)0x0) {
          __n_00 = *(int *)(param_1 + 0x170) - iVar3;
          __n = param_5 + __n_00;
          __dest_00 = (void *)png_malloc_warn(param_1,__n + 1);
          if (__dest_00 == (void *)0x0) {
            png_free(param_1,param_3);
            png_error(param_1,"Not enough memory to decompress chunk.");
          }
          memcpy((void *)((int)__dest_00 + param_5),*(void **)(param_1 + 0x16c),__n_00);
          memcpy(__dest_00,param_3,param_5);
          *(undefined1 *)((int)__dest_00 + __n) = 0;
        }
        else {
          __dest = (void *)png_malloc_warn(param_1,((*(int *)(param_1 + 0x170) + 1) - iVar3) + __n);
          if (__dest == (void *)0x0) {
            png_free(param_1,__dest_00);
            png_free(param_1,param_3);
            png_error(param_1,"Not enough memory to decompress chunk..");
          }
          memcpy(__dest,__dest_00,__n);
          png_free(param_1,__dest_00);
          memcpy((void *)((int)__dest + __n),*(void **)(param_1 + 0x16c),
                 *(int *)(param_1 + 0x170) - *(int *)(param_1 + 0x144));
          __n = __n + (*(int *)(param_1 + 0x170) - *(int *)(param_1 + 0x144));
          *(undefined1 *)((int)__dest + __n) = 0;
          __dest_00 = __dest;
        }
        if (uVar1 == 1) {
          param_5 = __n;
          goto LAB_001a0e58;
        }
        *(undefined4 *)(param_1 + 0x140) = *(undefined4 *)(param_1 + 0x16c);
        *(undefined4 *)(param_1 + 0x144) = *(undefined4 *)(param_1 + 0x170);
      }
      iVar3 = *(int *)(param_1 + 0x138);
    }
    snprintf(acStack_60,0x34,"Incomplete compressed datastream in %s chunk",
             (char *)(param_1 + 0x1dc));
LAB_001a0e3c:
    png_warning(param_1,acStack_60);
    if (__dest_00 == (void *)0x0) {
      __dest_00 = (void *)png_malloc_warn(param_1,param_5 + 1);
      if (__dest_00 == (void *)0x0) {
        png_free(param_1,param_3);
        png_error(param_1,"Not enough memory for text.");
      }
      memcpy(__dest_00,param_3,param_5);
    }
    *(undefined1 *)((int)__dest_00 + param_5) = 0;
LAB_001a0e58:
    inflateReset(iVar5);
    *(undefined4 *)(param_1 + 0x138) = 0;
    png_free(param_1,param_3);
    *param_6 = param_5;
    param_3 = __dest_00;
  }
  else {
    snprintf(acStack_60,0x32,"Unknown zTXt compression type %d",param_2);
    png_warning(param_1,acStack_60);
    *(undefined1 *)((int)param_3 + param_5) = 0;
    *param_6 = param_5;
  }
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(param_3);
  }
  return;
}



/* 0x00191030 png_handle_IHDR */

void png_handle_IHDR(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  char cVar4;
  byte bVar3;
  uint uVar5;
  undefined1 auStack_34 [4];
  undefined1 auStack_30 [4];
  char local_2c;
  undefined1 local_2b;
  undefined1 local_2a;
  undefined1 local_29;
  undefined1 local_28;
  int local_24;
  
  local_24 = __stack_chk_guard;
  if ((*(uint *)(param_1 + 0x128) & 1) != 0) {
    png_error(param_1,"Out of place IHDR");
  }
  if (param_3 != 0xd) {
    png_error(param_1,"Invalid IHDR chunk");
  }
  *(uint *)(param_1 + 0x128) = *(uint *)(param_1 + 0x128) | 1;
  png_crc_read(param_1,auStack_34,0xd);
  png_crc_finish(param_1,0);
  iVar1 = png_get_uint_31(param_1,auStack_34);
  uVar2 = png_get_uint_31(param_1,auStack_30);
  *(int *)(param_1 + 0x188) = iVar1;
  *(char *)(param_1 + 0x1e7) = local_2c;
  *(undefined1 *)(param_1 + 0x1e6) = local_2b;
  *(undefined1 *)(param_1 + 800) = local_2a;
  *(undefined1 *)(param_1 + 0x2f8) = local_29;
  *(undefined1 *)(param_1 + 0x1e3) = local_28;
  *(undefined4 *)(param_1 + 0x18c) = uVar2;
  switch(local_2b) {
  case 0:
    goto LAB_001a11a0;
  case 1:
  default:
switchD_001a10f8_default:
    cVar4 = *(char *)(param_1 + 0x1ea);
    break;
  case 2:
    cVar4 = '\x03';
    *(undefined1 *)(param_1 + 0x1ea) = 3;
    break;
  case 3:
LAB_001a11a0:
    cVar4 = '\x01';
    *(undefined1 *)(param_1 + 0x1ea) = 1;
    break;
  case 4:
    cVar4 = '\x02';
    *(undefined1 *)(param_1 + 0x1ea) = 2;
    break;
  case 5:
    goto switchD_001a10f8_default;
  case 6:
    cVar4 = '\x04';
    *(undefined1 *)(param_1 + 0x1ea) = 4;
  }
  bVar3 = local_2c * cVar4;
  *(byte *)(param_1 + 0x1e9) = bVar3;
  if (bVar3 < 8) {
    uVar5 = iVar1 * (uint)bVar3 + 7 >> 3;
  }
  else {
    uVar5 = iVar1 * (uint)(bVar3 >> 3);
  }
  *(uint *)(param_1 + 0x198) = uVar5;
  png_set_IHDR(param_1,param_2,iVar1,uVar2,local_2c,local_2b,local_28,local_2a,local_29);
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}



/* 0x001911d4 png_handle_PLTE */

void png_handle_PLTE(int param_1,int param_2,uint param_3)

{
  uint uVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 local_324;
  byte local_323;
  undefined1 local_322;
  undefined1 local_320 [3];
  undefined1 auStack_31d [765];
  
  uVar1 = *(uint *)(param_1 + 0x128);
  if ((uVar1 & 1) == 0) {
    png_error(param_1,"Missing IHDR before PLTE");
    uVar1 = *(uint *)(param_1 + 0x128);
  }
  else {
    if ((uVar1 & 4) != 0) {
      png_warning(param_1,"Invalid PLTE after IDAT");
      png_crc_finish(param_1,param_3);
      return;
    }
    if ((uVar1 & 2) != 0) {
      png_error(param_1,"Duplicate PLTE chunk");
      uVar1 = *(uint *)(param_1 + 0x128);
    }
  }
  *(uint *)(param_1 + 0x128) = uVar1 | 2;
  if ((*(byte *)(param_1 + 0x1e6) & 2) == 0) {
    png_warning(param_1,"Ignoring PLTE chunk in grayscale PNG");
    png_crc_finish(param_1,param_3);
    return;
  }
  if ((0x300 < param_3) || (param_3 != (param_3 / 3) * 3)) {
    if (*(byte *)(param_1 + 0x1e6) != 3) {
      png_warning(param_1,"Invalid palette chunk");
      png_crc_finish(param_1,param_3);
      return;
    }
    png_error(param_1,"Invalid palette chunk");
  }
  uVar1 = param_3 * 0x55555556;
  param_3 = (int)param_3 / 3;
  if (0 < (int)param_3) {
    puVar2 = auStack_31d;
    do {
      puVar3 = puVar2 + 3;
      png_crc_read(param_1,&local_324,3,uVar1);
      uVar1 = (uint)local_323;
      puVar2[-3] = local_324;
      puVar2[-2] = local_323;
      puVar2[-1] = local_322;
      puVar2 = puVar3;
    } while (puVar3 != auStack_31d + param_3 * 3);
  }
  png_crc_finish(param_1,0);
  png_set_PLTE(param_1,param_2,local_320,param_3);
  if (((*(char *)(param_1 + 0x1e6) == '\x03') && (param_2 != 0)) &&
     ((*(uint *)(param_2 + 8) & 0x10) != 0)) {
    if ((param_3 & 0xffff) < (uint)*(ushort *)(param_1 + 0x1da)) {
      png_warning(param_1,"Truncating incorrect tRNS chunk length");
      *(short *)(param_1 + 0x1da) = (short)param_3;
    }
    if ((param_3 & 0xffff) < (uint)*(ushort *)(param_2 + 0x16)) {
      png_warning(param_1,"Truncating incorrect info tRNS chunk length");
      *(short *)(param_2 + 0x16) = (short)param_3;
    }
  }
  return;
}



/* 0x001913f4 png_handle_IEND */

void png_handle_IEND(int param_1,undefined4 param_2,int param_3)

{
  if ((*(uint *)(param_1 + 0x128) & 5) != 5) {
    png_error(param_1,"No image in file");
  }
  *(uint *)(param_1 + 0x128) = *(uint *)(param_1 + 0x128) | 0x18;
  if (param_3 != 0) {
    png_warning(param_1,"Incorrect IEND chunk length");
  }
  png_crc_finish(param_1,param_3);
  return;
}



/* 0x00191458 png_handle_gAMA */

void png_handle_gAMA(int param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  uint in_fpscr;
  double dVar3;
  float fVar4;
  undefined1 auStack_1c [8];
  
  uVar2 = *(uint *)(param_1 + 0x128);
  if ((uVar2 & 1) == 0) {
    png_error(param_1,"Missing IHDR before gAMA");
  }
  else {
    if ((uVar2 & 4) != 0) {
      png_warning(param_1,"Invalid gAMA after IDAT");
      png_crc_finish(param_1,param_3);
      return;
    }
    if ((uVar2 & 2) != 0) {
      png_warning(param_1,"Out of place gAMA chunk");
    }
  }
  if ((param_2 != 0) && ((*(uint *)(param_2 + 8) & 0x801) == 1)) {
    png_warning(param_1,"Duplicate gAMA chunk");
    png_crc_finish(param_1,param_3);
    return;
  }
  if (param_3 == 4) {
    png_crc_read(param_1,auStack_1c,4);
    iVar1 = png_crc_finish(param_1,0);
    if (iVar1 == 0) {
      iVar1 = png_get_uint_32(auStack_1c);
      if (iVar1 == 0) {
        png_warning(param_1,"Ignoring gAMA chunk with gamma=0");
      }
      else if (((param_2 == 0) || ((*(uint *)(param_2 + 8) & 0x800) == 0)) ||
              (iVar1 - 45000U < 0x3e9)) {
        fVar4 = (float)VectorSignedToFloat(iVar1,(byte)(in_fpscr >> 0x16) & 3);
        dVar3 = (double)(fVar4 / 100000.0);
        *(float *)(param_1 + 0x21c) = fVar4 / 100000.0;
        png_set_gAMA(param_1,param_2,SUB84(dVar3,0),(int)((ulonglong)dVar3 >> 0x20));
        png_set_gAMA_fixed(param_1,param_2,iVar1);
      }
      else {
        png_warning(param_1,"Ignoring incorrect gAMA value when sRGB is also present");
        fprintf((FILE *)pthread_getspecific,"gamma = (%d/100000)\n",iVar1);
      }
    }
  }
  else {
    png_warning(param_1,"Incorrect gAMA chunk length");
    png_crc_finish(param_1,param_3);
  }
  return;
}



/* 0x00191634 png_handle_sBIT */

void png_handle_sBIT(int param_1,int param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  bool bVar3;
  undefined1 local_1c;
  undefined1 local_1b;
  undefined1 local_1a;
  undefined1 local_19;
  
  uVar2 = *(uint *)(param_1 + 0x128);
  local_19 = 0;
  local_1a = 0;
  local_1b = 0;
  local_1c = 0;
  if ((uVar2 & 1) == 0) {
    png_error(param_1,"Missing IHDR before sBIT");
  }
  else {
    if ((uVar2 & 4) != 0) {
      png_warning(param_1,"Invalid sBIT after IDAT");
      png_crc_finish(param_1,param_3);
      return;
    }
    if ((uVar2 & 2) != 0) {
      png_warning(param_1,"Out of place sBIT chunk");
    }
  }
  if ((param_2 != 0) && ((*(uint *)(param_2 + 8) & 2) != 0)) {
    png_warning(param_1,"Duplicate sBIT chunk");
    png_crc_finish(param_1,param_3);
    return;
  }
  uVar2 = (uint)*(byte *)(param_1 + 0x1e6);
  if (uVar2 != 3) {
    uVar2 = (uint)*(byte *)(param_1 + 0x1ea);
  }
  bVar3 = param_3 == 4;
  if (param_3 < 5) {
    bVar3 = param_3 == uVar2;
  }
  if (bVar3) {
    png_crc_read(param_1,&local_1c);
    iVar1 = png_crc_finish(param_1,0);
    if (iVar1 == 0) {
      if ((*(byte *)(param_1 + 0x1e6) & 2) == 0) {
        *(undefined1 *)(param_1 + 0x23f) = local_1c;
        *(undefined1 *)(param_1 + 0x23c) = local_1c;
        *(undefined1 *)(param_1 + 0x23d) = local_1c;
        *(undefined1 *)(param_1 + 0x23e) = local_1c;
        *(undefined1 *)(param_1 + 0x240) = local_1b;
      }
      else {
        *(undefined1 *)(param_1 + 0x23c) = local_1c;
        *(undefined1 *)(param_1 + 0x23d) = local_1b;
        *(undefined1 *)(param_1 + 0x23e) = local_1a;
        *(undefined1 *)(param_1 + 0x240) = local_19;
      }
      png_set_sBIT(param_1,param_2,param_1 + 0x23c);
      return;
    }
  }
  else {
    png_warning(param_1,"Incorrect sBIT chunk length");
    png_crc_finish(param_1,param_3);
  }
  return;
}



/* 0x001917c8 png_handle_cHRM */

void png_handle_cHRM(int param_1,int param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint in_fpscr;
  float fVar10;
  double dVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  undefined1 auStack_4c [8];
  
  uVar9 = *(uint *)(param_1 + 0x128);
  if ((uVar9 & 1) == 0) {
    png_error(param_1,"Missing IHDR before cHRM");
  }
  else {
    if ((uVar9 & 4) != 0) {
      png_warning(param_1,"Invalid cHRM after IDAT");
      png_crc_finish(param_1,param_3);
      return;
    }
    if ((uVar9 & 2) != 0) {
      png_warning(param_1,"Missing PLTE before cHRM");
    }
  }
  if ((param_2 == 0) || ((*(uint *)(param_2 + 8) & 0x804) != 4)) {
    if (param_3 == 0x20) {
      png_crc_read(param_1,auStack_4c,4);
      uVar1 = png_get_uint_32(auStack_4c);
      png_crc_read(param_1,auStack_4c,4);
      uVar2 = png_get_uint_32(auStack_4c);
      uVar9 = uVar2;
      if (uVar2 < 0x13881) {
        uVar9 = uVar1;
      }
      if ((80000 < uVar9) || (100000 < uVar2 + uVar1)) {
        png_warning(param_1,"Invalid cHRM white point");
        png_crc_finish(param_1,0x18);
        return;
      }
      png_crc_read(param_1,auStack_4c,4);
      iVar3 = png_get_uint_32(auStack_4c);
      png_crc_read(param_1,auStack_4c,4);
      iVar4 = png_get_uint_32(auStack_4c);
      if ((uint)(iVar4 + iVar3) < 0x186a1) {
        png_crc_read(param_1,auStack_4c,4);
        iVar5 = png_get_uint_32(auStack_4c);
        png_crc_read(param_1,auStack_4c,4);
        iVar6 = png_get_uint_32(auStack_4c);
        if ((uint)(iVar6 + iVar5) < 0x186a1) {
          png_crc_read(param_1,auStack_4c,4);
          iVar7 = png_get_uint_32(auStack_4c);
          png_crc_read(param_1,auStack_4c,4);
          iVar8 = png_get_uint_32(auStack_4c);
          if ((uint)(iVar8 + iVar7) < 0x186a1) {
            fVar13 = (float)VectorSignedToFloat(uVar1,(byte)(in_fpscr >> 0x16) & 3);
            fVar10 = (float)VectorSignedToFloat(uVar2,(byte)(in_fpscr >> 0x16) & 3);
            fVar18 = (float)VectorSignedToFloat(iVar3,(byte)(in_fpscr >> 0x16) & 3);
            fVar17 = (float)VectorSignedToFloat(iVar4,(byte)(in_fpscr >> 0x16) & 3);
            fVar15 = (float)VectorSignedToFloat(iVar5,(byte)(in_fpscr >> 0x16) & 3);
            fVar16 = (float)VectorSignedToFloat(iVar6,(byte)(in_fpscr >> 0x16) & 3);
            fVar14 = (float)VectorSignedToFloat(iVar7,(byte)(in_fpscr >> 0x16) & 3);
            fVar12 = (float)VectorSignedToFloat(iVar8,(byte)(in_fpscr >> 0x16) & 3);
            if ((param_2 == 0) || ((*(uint *)(param_2 + 8) & 0x800) == 0)) {
              dVar11 = (double)(fVar13 / 100000.0);
              png_set_cHRM(param_1,param_2,SUB84(dVar11,0),(int)((ulonglong)dVar11 >> 0x20),
                           (double)(fVar10 / 100000.0),(double)(fVar18 / 100000.0),
                           (double)(fVar17 / 100000.0),(double)(fVar15 / 100000.0),
                           (double)(fVar16 / 100000.0),(double)(fVar14 / 100000.0),
                           (double)(fVar12 / 100000.0),iVar4);
              png_set_cHRM_fixed(param_1,param_2,uVar1,uVar2,iVar3,iVar4,iVar5,iVar6,iVar7,iVar8);
            }
            else if (((((2000 < uVar1 - 0x763e) || (2000 < uVar2 - 0x7c9c)) ||
                      (2000 < iVar3 - 63000U)) ||
                     ((2000 < iVar4 - 32000U || (2000 < iVar5 - 29000U)))) ||
                    ((2000 < iVar6 - 59000U || ((2000 < iVar7 - 14000U || (2000 < iVar8 - 5000U)))))
                    ) {
              png_warning(param_1,"Ignoring incorrect cHRM value when sRGB is also present");
              fprintf((FILE *)pthread_getspecific,"wx=%f, wy=%f, rx=%f, ry=%f\n",
                      (double)(fVar13 / 100000.0),(double)(fVar10 / 100000.0),
                      (double)(fVar18 / 100000.0),(double)(fVar17 / 100000.0));
              fprintf((FILE *)pthread_getspecific,"gx=%f, gy=%f, bx=%f, by=%f\n",
                      (double)(fVar15 / 100000.0),(double)(fVar16 / 100000.0),
                      (double)(fVar14 / 100000.0),(double)(fVar12 / 100000.0));
            }
            png_crc_finish(param_1,0);
          }
          else {
            png_warning(param_1,"Invalid cHRM blue point");
            png_crc_finish(param_1,0);
          }
        }
        else {
          png_warning(param_1,"Invalid cHRM green point");
          png_crc_finish(param_1,8);
        }
      }
      else {
        png_warning(param_1,"Invalid cHRM red point");
        png_crc_finish(param_1,0x10);
      }
    }
    else {
      png_warning(param_1,"Incorrect cHRM chunk length");
      png_crc_finish(param_1,param_3);
    }
  }
  else {
    png_warning(param_1,"Duplicate cHRM chunk");
    png_crc_finish(param_1,param_3);
  }
  return;
}



/* 0x00191ccc png_handle_sRGB */

void png_handle_sRGB(int param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  byte local_14 [4];
  
  uVar2 = *(uint *)(param_1 + 0x128);
  if ((uVar2 & 1) == 0) {
    png_error(param_1,"Missing IHDR before sRGB");
  }
  else {
    if ((uVar2 & 4) != 0) {
      png_warning(param_1,"Invalid sRGB after IDAT");
      png_crc_finish(param_1,param_3);
      return;
    }
    if ((uVar2 & 2) != 0) {
      png_warning(param_1,"Out of place sRGB chunk");
    }
  }
  if ((param_2 != 0) && ((*(uint *)(param_2 + 8) & 0x800) != 0)) {
    png_warning(param_1,"Duplicate sRGB chunk");
    png_crc_finish(param_1,param_3);
    return;
  }
  if (param_3 == 1) {
    png_crc_read(param_1,local_14,1);
    iVar1 = png_crc_finish(param_1,0);
    if (iVar1 == 0) {
      if (local_14[0] < 4) {
        if (param_2 != 0) {
          uVar2 = *(uint *)(param_2 + 8);
          if (((uVar2 & 1) != 0) && (1000 < *(int *)(param_2 + 0xfc) - 45000U)) {
            png_warning(param_1,"Ignoring incorrect gAMA value when sRGB is also present");
            fprintf((FILE *)pthread_getspecific,"incorrect gamma=(%d/100000)\n",
                    *(int *)(param_1 + 0x2f4));
            uVar2 = *(uint *)(param_2 + 8);
          }
          if (((uVar2 & 4) != 0) &&
             (((((2000 < *(int *)(param_2 + 0x100) - 0x763eU ||
                 (2000 < *(int *)(param_2 + 0x104) - 0x7c9cU)) ||
                (2000 < *(int *)(param_2 + 0x108) - 63000U)) ||
               ((2000 < *(int *)(param_2 + 0x10c) - 32000U ||
                (2000 < *(int *)(param_2 + 0x110) - 29000U)))) ||
              ((2000 < *(int *)(param_2 + 0x114) - 59000U ||
               ((2000 < *(int *)(param_2 + 0x118) - 14000U ||
                (2000 < *(int *)(param_2 + 0x11c) - 5000U)))))))) {
            png_warning(param_1,"Ignoring incorrect cHRM value when sRGB is also present");
          }
        }
        png_set_sRGB_gAMA_and_cHRM(param_1,param_2,local_14[0]);
      }
      else {
        png_warning(param_1,"Unknown sRGB intent");
      }
    }
  }
  else {
    png_warning(param_1,"Incorrect sRGB chunk length");
    png_crc_finish(param_1,param_3);
  }
  return;
}



/* 0x00191f2c png_handle_iCCP */

void png_handle_iCCP(int param_1,int param_2,int param_3)

{
  char *pcVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  char *local_1c;
  
  uVar4 = *(uint *)(param_1 + 0x128);
  if ((uVar4 & 1) == 0) {
    png_error(param_1,"Missing IHDR before iCCP");
  }
  else {
    if ((uVar4 & 4) != 0) {
      png_warning(param_1,"Invalid iCCP after IDAT");
      png_crc_finish(param_1,param_3);
      return;
    }
    if ((uVar4 & 2) != 0) {
      png_warning(param_1,"Out of place iCCP chunk");
    }
  }
  if ((param_2 == 0) || ((*(uint *)(param_2 + 8) & 0x1000) == 0)) {
    pcVar1 = (char *)png_malloc(param_1,param_3 + 1);
    png_crc_read(param_1,pcVar1,param_3);
    iVar2 = png_crc_finish(param_1,0);
    if (iVar2 != 0) {
      png_free(param_1,pcVar1);
      return;
    }
    pcVar1[param_3] = '\0';
    pcVar5 = pcVar1;
    if (*pcVar1 != '\0') {
      do {
        pcVar5 = pcVar5 + 1;
      } while (*pcVar5 != '\0');
    }
    if (pcVar1 + param_3 + -1 <= pcVar5 + 1) {
      png_free(param_1,pcVar1);
      png_warning(param_1,"Malformed iCCP chunk");
      return;
    }
    if (pcVar5[1] != '\0') {
      png_warning(param_1,"Ignoring nonzero compression type in iCCP chunk");
    }
    pcVar5 = pcVar5 + (2 - (int)pcVar1);
    iVar2 = png_decompress_chunk(param_1,0,pcVar1,param_3,pcVar5,&local_1c);
    if ((local_1c < pcVar5) || (uVar4 = (int)local_1c - (int)pcVar5, uVar4 < 4)) {
      png_free(param_1,iVar2);
      png_warning(param_1,"Profile size field missing from iCCP chunk");
      return;
    }
    pcVar1 = pcVar5 + iVar2;
    uVar3 = (uint)(byte)pcVar1[1] << 0x10 | (uint)(byte)pcVar5[iVar2] << 0x18 |
            (uint)(byte)pcVar1[3] | (uint)(byte)pcVar1[2] << 8;
    if (uVar4 <= uVar3) {
      if (uVar4 < uVar3) {
        png_free(param_1,iVar2);
        png_warning(param_1,"Ignoring truncated iCCP profile.");
        return;
      }
      uVar3 = uVar4;
    }
    png_set_iCCP(param_1,param_2,iVar2,0,pcVar1,uVar3);
    png_free(param_1,iVar2);
  }
  else {
    png_warning(param_1,"Duplicate iCCP chunk");
    png_crc_finish(param_1,param_3);
  }
  return;
}



/* 0x001921ac png_handle_sPLT */

void png_handle_sPLT(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined2 uVar2;
  char *pcVar3;
  int iVar4;
  int extraout_r1;
  char *pcVar5;
  byte *pbVar6;
  int iVar7;
  undefined4 uVar8;
  byte *pbVar9;
  int iVar10;
  char *local_38;
  char local_34;
  int local_30;
  uint local_2c;
  
  if ((*(uint *)(param_1 + 0x128) & 1) == 0) {
    png_error(param_1,"Missing IHDR before sPLT");
  }
  else if ((*(uint *)(param_1 + 0x128) & 4) != 0) {
    png_warning(param_1,"Invalid sPLT after IDAT");
    png_crc_finish(param_1,param_3);
    return;
  }
  pcVar3 = (char *)png_malloc(param_1,param_3 + 1);
  png_crc_read(param_1,pcVar3,param_3);
  iVar4 = png_crc_finish(param_1,0);
  if (iVar4 == 0) {
    pcVar3[param_3] = '\0';
    pcVar5 = pcVar3;
    if (*pcVar3 != '\0') {
      do {
        pcVar5 = pcVar5 + 1;
      } while (*pcVar5 != '\0');
    }
    if (pcVar3 + param_3 + -2 < pcVar5 + 1) {
      png_free(param_1,pcVar3);
      png_warning(param_1,"malformed sPLT chunk");
      return;
    }
    local_34 = pcVar5[1];
    pbVar6 = (byte *)(pcVar5 + 2);
    if (local_34 == '\b') {
      uVar8 = 6;
    }
    else {
      uVar8 = 10;
    }
    __aeabi_idivmod(pcVar3 + (param_3 - (int)pbVar6),uVar8);
    if (extraout_r1 != 0) {
      png_free(param_1,pcVar3);
      png_warning(param_1,"sPLT chunk has bad length");
      return;
    }
    local_2c = __divsi3(pcVar3 + (param_3 - (int)pbVar6),uVar8);
    if (0x19999999 < local_2c) {
      png_warning(param_1,"sPLT chunk too long");
      return;
    }
    local_30 = png_malloc_warn(param_1,local_2c * 10);
    if (local_30 != 0) {
      if (0 < (int)local_2c) {
        iVar4 = 0;
        iVar10 = 0;
        do {
          iVar1 = local_30;
          pbVar9 = pbVar6 + 8;
          iVar7 = local_30 + iVar4;
          if (local_34 == '\b') {
            pbVar9 = pbVar6 + 4;
            *(ushort *)(local_30 + iVar4) = (ushort)*pbVar6;
            *(ushort *)(iVar7 + 2) = (ushort)pbVar6[1];
            *(ushort *)(iVar7 + 4) = (ushort)pbVar6[2];
            *(ushort *)(iVar7 + 6) = (ushort)pbVar6[3];
          }
          else {
            uVar2 = png_get_uint_16(pbVar6);
            *(undefined2 *)(iVar1 + iVar4) = uVar2;
            uVar2 = png_get_uint_16(pbVar6 + 2);
            *(undefined2 *)(iVar7 + 2) = uVar2;
            uVar2 = png_get_uint_16(pbVar6 + 4);
            *(undefined2 *)(iVar7 + 4) = uVar2;
            uVar2 = png_get_uint_16(pbVar6 + 6);
            *(undefined2 *)(iVar7 + 6) = uVar2;
          }
          iVar10 = iVar10 + 1;
          uVar2 = png_get_uint_16(pbVar9);
          iVar4 = iVar4 + 10;
          pbVar6 = pbVar9 + 2;
          *(undefined2 *)(iVar7 + 8) = uVar2;
        } while (iVar10 < (int)local_2c);
      }
      local_38 = pcVar3;
      png_set_sPLT(param_1,param_2,&local_38,1);
      png_free(param_1,pcVar3);
      png_free(param_1,local_30);
      return;
    }
    png_warning(param_1,"sPLT chunk requires too much memory");
  }
  else {
    png_free(param_1,pcVar3);
  }
  return;
}



/* 0x00192470 png_handle_tRNS */

void png_handle_tRNS(int param_1,int param_2,uint param_3)

{
  sbyte sVar1;
  char cVar2;
  ushort uVar3;
  ushort uVar4;
  int iVar5;
  undefined1 auStack_12c [2];
  undefined1 auStack_12a [2];
  undefined1 auStack_128 [4];
  undefined1 auStack_124 [256];
  int local_24;
  
  sVar1 = *(sbyte *)(param_1 + 0x1e7);
  local_24 = __stack_chk_guard;
  if ((*(uint *)(param_1 + 0x128) & 1) == 0) {
    png_error(param_1,"Missing IHDR before tRNS");
  }
  else {
    if ((*(uint *)(param_1 + 0x128) & 4) != 0) {
      png_warning(param_1,"Invalid tRNS after IDAT");
      png_crc_finish(param_1,param_3);
      goto LAB_001a24fc;
    }
    if ((param_2 != 0) && ((*(uint *)(param_2 + 8) & 0x10) != 0)) {
      png_warning(param_1,"Duplicate tRNS chunk");
      png_crc_finish(param_1,param_3);
      goto LAB_001a24fc;
    }
  }
  cVar2 = *(char *)(param_1 + 0x1e6);
  uVar3 = (short)(1 << sVar1) - 1;
  if (cVar2 == '\0') {
    if (param_3 != 2) {
      png_warning(param_1,"Incorrect tRNS chunk length");
      png_crc_finish(param_1,param_3);
      goto LAB_001a24fc;
    }
    png_crc_read(param_1,auStack_12c,2);
    *(undefined2 *)(param_1 + 0x1da) = 1;
    uVar4 = png_get_uint_16(auStack_12c);
    *(ushort *)(param_1 + 0x254) = uVar4 & uVar3;
  }
  else if (cVar2 == '\x02') {
    if (param_3 != 6) {
      png_warning(param_1,"Incorrect tRNS chunk length");
      png_crc_finish(param_1,param_3);
      goto LAB_001a24fc;
    }
    png_crc_read(param_1,auStack_12c,6);
    *(undefined2 *)(param_1 + 0x1da) = 1;
    uVar4 = png_get_uint_16(auStack_12c);
    *(ushort *)(param_1 + 0x24e) = uVar4 & uVar3;
    uVar4 = png_get_uint_16(auStack_12a);
    *(ushort *)(param_1 + 0x250) = uVar3 & uVar4;
    uVar4 = png_get_uint_16(auStack_128);
    *(ushort *)(param_1 + 0x252) = uVar3 & uVar4;
  }
  else {
    if (cVar2 != '\x03') {
      png_warning(param_1,"tRNS chunk not allowed with alpha channel");
      png_crc_finish(param_1,param_3);
      goto LAB_001a24fc;
    }
    if ((*(uint *)(param_1 + 0x128) & 2) == 0) {
      png_warning(param_1,"Missing PLTE before tRNS");
    }
    if ((*(ushort *)(param_1 + 0x1d8) < param_3) || (0x100 < param_3)) {
      png_warning(param_1,"Incorrect tRNS chunk length");
      png_crc_finish(param_1,param_3);
      goto LAB_001a24fc;
    }
    if (param_3 == 0) {
      png_warning(param_1,"Zero length tRNS chunk");
      png_crc_finish(param_1,0);
      goto LAB_001a24fc;
    }
    png_crc_read(param_1,auStack_124,param_3);
    *(short *)(param_1 + 0x1da) = (short)param_3;
  }
  iVar5 = png_crc_finish(param_1,0);
  if (iVar5 == 0) {
    png_set_tRNS(param_1,param_2,auStack_124,*(undefined2 *)(param_1 + 0x1da),param_1 + 0x24c);
  }
  else {
    *(undefined2 *)(param_1 + 0x1da) = 0;
  }
LAB_001a24fc:
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}



/* 0x00192748 png_handle_bKGD */

void png_handle_bKGD(int param_1,int param_2,int param_3)

{
  undefined2 uVar1;
  int iVar2;
  byte bVar3;
  uint uVar4;
  int iVar5;
  byte local_20 [2];
  undefined1 auStack_1e [2];
  undefined1 auStack_1c [8];
  
  uVar4 = *(uint *)(param_1 + 0x128);
  if ((uVar4 & 1) == 0) {
    png_error(param_1,"Missing IHDR before bKGD");
    bVar3 = *(byte *)(param_1 + 0x1e6);
  }
  else {
    if ((uVar4 & 4) != 0) {
      png_warning(param_1,"Invalid bKGD after IDAT");
      png_crc_finish(param_1,param_3);
      return;
    }
    bVar3 = *(byte *)(param_1 + 0x1e6);
    if ((bVar3 == 3) && ((uVar4 & 2) == 0)) {
      png_warning(param_1,"Missing PLTE before bKGD");
      png_crc_finish(param_1,param_3);
      return;
    }
    if ((param_2 != 0) && ((*(uint *)(param_2 + 8) & 0x20) != 0)) {
      png_warning(param_1,"Duplicate bKGD chunk");
      png_crc_finish(param_1,param_3);
      return;
    }
  }
  if (bVar3 == 3) {
    iVar5 = 1;
  }
  else if ((bVar3 & 2) == 0) {
    iVar5 = 2;
  }
  else {
    iVar5 = 6;
  }
  if (param_3 == iVar5) {
    png_crc_read(param_1,local_20,param_3);
    iVar5 = png_crc_finish(param_1,0);
    if (iVar5 == 0) {
      if (*(byte *)(param_1 + 0x1e6) == 3) {
        *(byte *)(param_1 + 0x1f8) = local_20[0];
        if (*(ushort *)(param_2 + 0x14) != 0) {
          if ((uint)*(ushort *)(param_2 + 0x14) < (uint)local_20[0]) {
            png_warning(param_1,"Incorrect bKGD chunk index value");
            return;
          }
          iVar5 = (uint)local_20[0] * 3;
          iVar2 = *(int *)(param_1 + 0x1d4) + iVar5;
          *(ushort *)(param_1 + 0x1fa) = (ushort)*(byte *)(*(int *)(param_1 + 0x1d4) + iVar5);
          *(ushort *)(param_1 + 0x1fc) = (ushort)*(byte *)(iVar2 + 1);
          *(ushort *)(param_1 + 0x1fe) = (ushort)*(byte *)(iVar2 + 2);
        }
      }
      else if ((*(byte *)(param_1 + 0x1e6) & 2) == 0) {
        uVar1 = png_get_uint_16(local_20);
        *(undefined2 *)(param_1 + 0x200) = uVar1;
        *(undefined2 *)(param_1 + 0x1fe) = uVar1;
        *(undefined2 *)(param_1 + 0x1fc) = uVar1;
        *(undefined2 *)(param_1 + 0x1fa) = uVar1;
      }
      else {
        uVar1 = png_get_uint_16(local_20);
        *(undefined2 *)(param_1 + 0x1fa) = uVar1;
        uVar1 = png_get_uint_16(auStack_1e);
        *(undefined2 *)(param_1 + 0x1fc) = uVar1;
        uVar1 = png_get_uint_16(auStack_1c);
        *(undefined2 *)(param_1 + 0x1fe) = uVar1;
      }
      png_set_bKGD(param_1,param_2,param_1 + 0x1f8);
    }
  }
  else {
    png_warning(param_1,"Incorrect bKGD chunk length");
    png_crc_finish(param_1,param_3);
  }
  return;
}



/* 0x00192974 png_handle_hIST */

void png_handle_hIST(int param_1,int param_2,uint param_3)

{
  undefined2 uVar1;
  int iVar2;
  uint uVar3;
  undefined2 *puVar4;
  undefined2 *puVar5;
  undefined1 auStack_21c [2];
  undefined2 auStack_21a [257];
  
  uVar3 = *(uint *)(param_1 + 0x128);
  if ((uVar3 & 1) == 0) {
    png_error(param_1,"Missing IHDR before hIST");
  }
  else {
    if ((uVar3 & 4) != 0) {
      png_warning(param_1,"Invalid hIST after IDAT");
      png_crc_finish(param_1,param_3);
      return;
    }
    if ((uVar3 & 2) == 0) {
      png_warning(param_1,"Missing PLTE before hIST");
      png_crc_finish(param_1,param_3);
      return;
    }
    if ((param_2 != 0) && ((*(uint *)(param_2 + 8) & 0x40) != 0)) {
      png_warning(param_1,"Duplicate hIST chunk");
      png_crc_finish(param_1,param_3);
      return;
    }
  }
  uVar3 = (uint)*(ushort *)(param_1 + 0x1d8);
  if ((uVar3 == param_3 >> 1) && (uVar3 < 0x101)) {
    if (uVar3 != 0) {
      puVar4 = auStack_21a;
      puVar5 = puVar4 + uVar3;
      do {
        png_crc_read(param_1,auStack_21c,2);
        uVar1 = png_get_uint_16(auStack_21c);
        puVar4 = puVar4 + 1;
        *puVar4 = uVar1;
      } while (puVar4 != puVar5);
    }
    iVar2 = png_crc_finish(param_1,0);
    if (iVar2 == 0) {
      png_set_hIST(param_1,param_2,auStack_21a + 1);
    }
  }
  else {
    png_warning(param_1,"Incorrect hIST chunk length");
    png_crc_finish(param_1,param_3);
  }
  return;
}



/* 0x00192ad8 png_handle_pHYs */

void png_handle_pHYs(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 auStack_28 [4];
  undefined1 auStack_24 [4];
  undefined1 local_20;
  int local_1c;
  
  local_1c = __stack_chk_guard;
  if ((*(uint *)(param_1 + 0x128) & 1) == 0) {
    png_error(param_1,"Missing IHDR before pHYs");
  }
  else {
    if ((*(uint *)(param_1 + 0x128) & 4) != 0) {
      png_warning(param_1,"Invalid pHYs after IDAT");
      png_crc_finish(param_1,param_3);
      goto LAB_001a2b48;
    }
    if ((param_2 != 0) && ((*(uint *)(param_2 + 8) & 0x80) != 0)) {
      png_warning(param_1,"Duplicate pHYs chunk");
      png_crc_finish(param_1,param_3);
      goto LAB_001a2b48;
    }
  }
  if (param_3 == 9) {
    png_crc_read(param_1,auStack_28,9);
    iVar1 = png_crc_finish(param_1,0);
    if (iVar1 == 0) {
      uVar2 = png_get_uint_32(auStack_28);
      uVar3 = png_get_uint_32(auStack_24);
      png_set_pHYs(param_1,param_2,uVar2,uVar3,local_20);
    }
  }
  else {
    png_warning(param_1,"Incorrect pHYs chunk length");
    png_crc_finish(param_1,param_3);
  }
LAB_001a2b48:
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}



/* 0x00192c24 png_handle_oFFs */

void png_handle_oFFs(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 auStack_28 [4];
  undefined1 auStack_24 [4];
  undefined1 local_20;
  int local_1c;
  
  local_1c = __stack_chk_guard;
  if ((*(uint *)(param_1 + 0x128) & 1) == 0) {
    png_error(param_1,"Missing IHDR before oFFs");
  }
  else {
    if ((*(uint *)(param_1 + 0x128) & 4) != 0) {
      png_warning(param_1,"Invalid oFFs after IDAT");
      png_crc_finish(param_1,param_3);
      goto LAB_001a2c94;
    }
    if ((param_2 != 0) && ((*(uint *)(param_2 + 8) & 0x100) != 0)) {
      png_warning(param_1,"Duplicate oFFs chunk");
      png_crc_finish(param_1,param_3);
      goto LAB_001a2c94;
    }
  }
  if (param_3 == 9) {
    png_crc_read(param_1,auStack_28,9);
    iVar1 = png_crc_finish(param_1,0);
    if (iVar1 == 0) {
      uVar2 = png_get_int_32(auStack_28);
      uVar3 = png_get_int_32(auStack_24);
      png_set_oFFs(param_1,param_2,uVar2,uVar3,local_20);
    }
  }
  else {
    png_warning(param_1,"Incorrect oFFs chunk length");
    png_crc_finish(param_1,param_3);
  }
LAB_001a2c94:
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}



/* 0x00192d70 png_handle_pCAL */

void png_handle_pCAL(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  char *pcVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  char *pcVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  
  if ((*(uint *)(param_1 + 0x128) & 1) == 0) {
    png_error(param_1,"Missing IHDR before pCAL");
  }
  else {
    pcVar5 = "Invalid pCAL after IDAT";
    if ((*(uint *)(param_1 + 0x128) & 4) != 0) {
LAB_001a2fa4:
      png_warning(param_1,pcVar5);
      png_crc_finish(param_1,param_3);
      return;
    }
    if ((param_2 != 0) && ((*(uint *)(param_2 + 8) & 0x400) != 0)) {
      pcVar5 = "Duplicate pCAL chunk";
      goto LAB_001a2fa4;
    }
  }
  pcVar5 = (char *)png_malloc_warn(param_1,param_3 + 1);
  if (pcVar5 == (char *)0x0) {
    pcVar5 = "No memory for pCAL purpose.";
LAB_001a3028:
    png_warning(param_1,pcVar5);
    return;
  }
  png_crc_read(param_1,pcVar5,param_3);
  iVar1 = png_crc_finish(param_1,0);
  if (iVar1 == 0) {
    pcVar5[param_3] = '\0';
    pcVar9 = pcVar5 + param_3;
    pcVar6 = pcVar5;
    if (*pcVar5 != '\0') {
      do {
        pcVar6 = pcVar6 + 1;
      } while (*pcVar6 != '\0');
    }
    if (pcVar9 <= pcVar6 + 0xc) {
      png_warning(param_1,"Invalid pCAL data");
      png_free(param_1,pcVar5);
      return;
    }
    uVar2 = png_get_int_32(pcVar6 + 1);
    uVar3 = png_get_int_32(pcVar6 + 5);
    uVar10 = (uint)(byte)pcVar6[10];
    uVar11 = (uint)(byte)pcVar6[9];
    if (((uVar11 != 0 || uVar10 == 2) && (uVar10 == 3 || 1 < uVar11 - 1)) &&
       (uVar11 != 3 || uVar10 == 4)) {
      if (3 < uVar11) {
        png_warning(param_1,"Unrecognized equation type for pCAL chunk");
      }
      if (pcVar6[0xb] == '\0') {
        pcVar8 = pcVar6 + 0xb;
      }
      else {
        pcVar7 = pcVar6 + 0xc;
        do {
          pcVar8 = pcVar7;
          pcVar7 = pcVar8 + 1;
        } while (*pcVar8 != '\0');
      }
      iVar1 = png_malloc_warn(param_1,uVar10 << 2);
      if (iVar1 != 0) {
        if (uVar10 != 0) {
          puVar4 = (undefined4 *)(iVar1 + -4);
          iVar12 = 0;
          do {
            pcVar7 = pcVar8 + 1;
            puVar4 = puVar4 + 1;
            *puVar4 = pcVar7;
            if (pcVar9 < pcVar7) {
LAB_001a2f38:
              png_warning(param_1,"Invalid pCAL data");
              goto LAB_001a2f48;
            }
            if (pcVar8[1] != '\0') {
              pcVar8 = pcVar8 + 2;
              do {
                pcVar7 = pcVar8;
                if (pcVar7 == pcVar9 + 1) goto LAB_001a2f38;
                pcVar8 = pcVar7 + 1;
              } while (*pcVar7 != '\0');
            }
            iVar12 = iVar12 + 1;
            pcVar8 = pcVar7;
          } while (iVar12 < (int)uVar10);
        }
        png_set_pCAL(param_1,param_2,pcVar5,uVar2,uVar3,uVar11,uVar10,pcVar6 + 0xb,iVar1);
LAB_001a2f48:
        png_free(param_1,pcVar5);
        png_free(param_1,iVar1);
        return;
      }
      png_free(param_1,pcVar5);
      pcVar5 = "No memory for pCAL params.";
      goto LAB_001a3028;
    }
    png_warning(param_1,"Invalid pCAL parameters for equation type");
  }
  png_free(param_1,pcVar5);
  return;
}



/* 0x001930a0 png_handle_sCAL */

void png_handle_sCAL(int param_1,int param_2,int param_3)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  char *pcVar4;
  char *__nptr;
  char *local_2c [2];
  
  if ((*(uint *)(param_1 + 0x128) & 1) == 0) {
    png_error(param_1,"Missing IHDR before sCAL");
  }
  else {
    if ((*(uint *)(param_1 + 0x128) & 4) != 0) {
      png_warning(param_1,"Invalid sCAL after IDAT");
      png_crc_finish(param_1,param_3);
      return;
    }
    if ((param_2 != 0) && ((*(uint *)(param_2 + 8) & 0x4000) != 0)) {
      png_warning(param_1,"Duplicate sCAL chunk");
      png_crc_finish(param_1,param_3);
      return;
    }
  }
  pcVar2 = (char *)png_malloc_warn(param_1,param_3 + 1);
  if (pcVar2 == (char *)0x0) {
    png_warning(param_1,"Out of memory while processing sCAL chunk");
    return;
  }
  png_crc_read(param_1,pcVar2,param_3);
  iVar3 = png_crc_finish(param_1,0);
  if (iVar3 == 0) {
    __nptr = pcVar2 + 1;
    pcVar2[param_3] = '\0';
    strtod(__nptr,local_2c);
    if (*local_2c[0] != '\0') {
      png_warning(param_1,"malformed width string in sCAL chunk");
      return;
    }
    if (*pcVar2 != '\0') {
      pcVar4 = __nptr;
      do {
        __nptr = pcVar4 + 1;
        cVar1 = *pcVar4;
        pcVar4 = __nptr;
      } while (cVar1 != '\0');
    }
    if (pcVar2 + param_3 < __nptr) {
      png_warning(param_1,"Truncated sCAL chunk");
      png_free(param_1,pcVar2);
      return;
    }
    strtod(__nptr,local_2c);
    if (*local_2c[0] != '\0') {
      png_warning(param_1,"malformed height string in sCAL chunk");
      return;
    }
    if (((double)CONCAT44(extraout_r1,extraout_r0) <= 0.0) ||
       ((double)CONCAT44(extraout_r1_00,extraout_r0_00) <= 0.0)) {
      png_warning(param_1,"Invalid sCAL data");
      png_free(param_1,pcVar2);
      return;
    }
    png_set_sCAL(param_1,param_2,(int)*pcVar2,0,CONCAT44(extraout_r1,extraout_r0),
                 CONCAT44(extraout_r1_00,extraout_r0_00));
  }
  png_free(param_1,pcVar2);
  return;
}



/* 0x001932e4 png_handle_tIME */

void png_handle_tIME(int param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  undefined1 auStack_28 [2];
  undefined1 local_26;
  undefined1 local_25;
  undefined1 local_24;
  undefined1 local_23;
  undefined1 local_22;
  undefined2 local_20;
  undefined1 local_1e;
  undefined1 local_1d;
  undefined1 local_1c;
  undefined1 local_1b;
  undefined1 local_1a;
  
  uVar2 = *(uint *)(param_1 + 0x128);
  if ((uVar2 & 1) == 0) {
    png_error(param_1,"Out of place tIME chunk");
    uVar2 = *(uint *)(param_1 + 0x128);
  }
  else if ((param_2 != 0) && ((*(uint *)(param_2 + 8) & 0x200) != 0)) {
    png_warning(param_1,"Duplicate tIME chunk");
    png_crc_finish(param_1,param_3);
    return;
  }
  if ((uVar2 & 4) != 0) {
    *(uint *)(param_1 + 0x128) = uVar2 | 8;
  }
  if (param_3 == 7) {
    png_crc_read(param_1,auStack_28,7);
    iVar1 = png_crc_finish(param_1,0);
    if (iVar1 == 0) {
      local_1c = local_24;
      local_1d = local_25;
      local_1a = local_22;
      local_1b = local_23;
      local_1e = local_26;
      local_20 = png_get_uint_16(auStack_28);
      png_set_tIME(param_1,param_2);
    }
  }
  else {
    png_warning(param_1,"Incorrect tIME chunk length");
    png_crc_finish(param_1,param_3);
  }
  return;
}



/* 0x001933fc png_handle_tEXt */

void png_handle_tEXt(int param_1,undefined4 param_2,int param_3)

{
  char *pcVar1;
  int iVar2;
  undefined4 *puVar3;
  size_t sVar4;
  uint uVar5;
  char *__s;
  
  uVar5 = *(uint *)(param_1 + 0x128);
  if ((uVar5 & 1) == 0) {
    png_error(param_1,"Missing IHDR before tEXt");
    uVar5 = *(uint *)(param_1 + 0x128);
  }
  if ((uVar5 & 4) != 0) {
    *(uint *)(param_1 + 0x128) = uVar5 | 8;
  }
  pcVar1 = (char *)png_malloc_warn(param_1,param_3 + 1);
  if (pcVar1 == (char *)0x0) {
    png_warning(param_1,"No memory to process text chunk.");
    return;
  }
  png_crc_read(param_1,pcVar1,param_3);
  iVar2 = png_crc_finish(param_1,0);
  if (iVar2 == 0) {
    pcVar1[param_3] = '\0';
    __s = pcVar1;
    if (*pcVar1 != '\0') {
      do {
        __s = __s + 1;
      } while (*__s != '\0');
    }
    if (__s != pcVar1 + param_3) {
      __s = __s + 1;
    }
    puVar3 = (undefined4 *)png_malloc_warn(param_1,0x10);
    if (puVar3 != (undefined4 *)0x0) {
      puVar3[2] = __s;
      *puVar3 = 0xffffffff;
      puVar3[1] = pcVar1;
      sVar4 = strlen(__s);
      puVar3[3] = sVar4;
      iVar2 = png_set_text_2(param_1,param_2,puVar3,1);
      png_free(param_1,pcVar1);
      png_free(param_1,puVar3);
      if (iVar2 == 0) {
        return;
      }
      png_warning(param_1,"Insufficient memory to process text chunk.");
      return;
    }
    png_warning(param_1,"Not enough memory to process text chunk.");
  }
  png_free(param_1,pcVar1);
  return;
}



/* 0x00193568 png_handle_zTXt */

void png_handle_zTXt(int param_1,undefined4 param_2,int param_3)

{
  char *pcVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  char *pcVar6;
  undefined4 local_24 [2];
  
  uVar5 = *(uint *)(param_1 + 0x128);
  if ((uVar5 & 1) == 0) {
    png_error(param_1,"Missing IHDR before zTXt");
    uVar5 = *(uint *)(param_1 + 0x128);
  }
  if ((uVar5 & 4) != 0) {
    *(uint *)(param_1 + 0x128) = uVar5 | 8;
  }
  pcVar1 = (char *)png_malloc_warn(param_1,param_3 + 1);
  if (pcVar1 == (char *)0x0) {
    png_warning(param_1,"Out of memory processing zTXt chunk.");
    return;
  }
  png_crc_read(param_1,pcVar1,param_3);
  iVar2 = png_crc_finish(param_1,0);
  if (iVar2 == 0) {
    pcVar1[param_3] = '\0';
    pcVar6 = pcVar1;
    if (*pcVar1 != '\0') {
      do {
        pcVar6 = pcVar6 + 1;
      } while (*pcVar6 != '\0');
    }
    if (pcVar6 < pcVar1 + param_3 + -2) {
      if (pcVar6[1] != '\0') {
        png_warning(param_1,"Unknown compression type in zTXt chunk");
      }
      iVar2 = png_decompress_chunk(param_1,0,pcVar1,param_3,pcVar6 + (2 - (int)pcVar1),local_24);
      puVar3 = (undefined4 *)png_malloc_warn(param_1,0x10);
      if (puVar3 == (undefined4 *)0x0) {
        png_warning(param_1,"Not enough memory to process zTXt chunk.");
        png_free(param_1,iVar2);
      }
      else {
        *puVar3 = 0;
        puVar3[1] = iVar2;
        puVar3[3] = local_24[0];
        puVar3[2] = pcVar6 + (2 - (int)pcVar1) + iVar2;
        iVar4 = png_set_text_2(param_1,param_2,puVar3,1);
        png_free(param_1,puVar3);
        png_free(param_1,iVar2);
        if (iVar4 != 0) {
          png_error(param_1,"Insufficient memory to store zTXt chunk.");
        }
      }
      return;
    }
    png_warning(param_1,"Truncated zTXt chunk");
  }
  png_free(param_1,pcVar1);
  return;
}



/* 0x0019375c png_check_chunk_name */

void png_check_chunk_name(undefined4 param_1,byte *param_2)

{
  if ((((*param_2 - 0x5b < 6 || 0x39 < *param_2 - 0x41) ||
       (param_2[1] - 0x5b < 6 || 0x39 < param_2[1] - 0x41)) ||
      (param_2[2] - 0x5b < 6 || 0x39 < param_2[2] - 0x41)) ||
     (param_2[3] - 0x5b < 6 || 0x39 < param_2[3] - 0x41)) {
    png_chunk_error(param_1,"invalid chunk type");
    return;
  }
  return;
}



/* 0x00193820 png_handle_unknown */

void png_handle_unknown(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *__s1;
  uint uVar3;
  
  uVar3 = *(uint *)(param_1 + 0x128);
  __s1 = (undefined4 *)(param_1 + 0x1dc);
  if (((uVar3 & 4) != 0) && (iVar1 = memcmp(__s1,&png_IDAT,4), iVar1 != 0)) {
    *(uint *)(param_1 + 0x128) = uVar3 | 8;
  }
  png_check_chunk_name(param_1,__s1);
  if ((((*(byte *)(param_1 + 0x1dc) & 0x20) == 0) &&
      (iVar1 = png_handle_as_unknown(param_1,__s1), iVar1 != 3)) && (*(int *)(param_1 + 0x2dc) == 0)
     ) {
    png_chunk_error(param_1,"unknown critical chunk");
  }
  if (((*(uint *)(param_1 + 300) & 0x8000) != 0) || (*(int *)(param_1 + 0x2dc) != 0)) {
    *(undefined1 *)(param_1 + 0x330) = 0;
    *(undefined4 *)(param_1 + 0x32c) = *__s1;
    uVar2 = png_malloc(param_1,param_3);
    *(undefined4 *)(param_1 + 0x338) = param_3;
    *(undefined4 *)(param_1 + 0x334) = uVar2;
    png_crc_read(param_1,uVar2,param_3);
    if (*(code **)(param_1 + 0x2dc) != (code *)0x0) {
      iVar1 = (**(code **)(param_1 + 0x2dc))(param_1,param_1 + 0x32c);
      if (iVar1 < 0) {
        png_chunk_error(param_1,"error in user chunk");
      }
      else if (iVar1 == 0) {
        if (((*(byte *)(param_1 + 0x1dc) & 0x20) == 0) &&
           (iVar1 = png_handle_as_unknown(param_1,__s1), iVar1 != 3)) {
          png_chunk_error(param_1,"unknown critical chunk");
        }
        png_set_unknown_chunks(param_1,param_2,param_1 + 0x32c,1);
      }
    }
    png_free(param_1,*(undefined4 *)(param_1 + 0x334));
    param_3 = 0;
    *(undefined4 *)(param_1 + 0x334) = 0;
  }
  png_crc_finish(param_1,param_3);
  return;
}



/* 0x001939b4 png_combine_row */

void png_combine_row(int param_1,byte *param_2,uint param_3)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  byte *pbVar7;
  void *__src;
  uint uVar8;
  int iVar9;
  bool bVar10;
  uint local_2c;
  
  if (param_3 == 0xff) {
    bVar1 = *(byte *)(param_1 + 0x1cb);
    if (bVar1 < 8) {
      uVar8 = *(int *)(param_1 + 0x188) * (uint)bVar1 + 7 >> 3;
    }
    else {
      uVar8 = *(int *)(param_1 + 0x188) * (uint)(bVar1 >> 3);
    }
    memcpy(param_2,(void *)(*(int *)(param_1 + 0x1ac) + 1),uVar8);
    return;
  }
  bVar1 = *(byte *)(param_1 + 0x1cb);
  if (bVar1 == 2) {
    iVar9 = *(int *)(param_1 + 0x188);
    pbVar7 = (byte *)(*(int *)(param_1 + 0x1ac) + 1);
    if ((*(uint *)(param_1 + 0x130) & 0x10000) == 0) {
      uVar8 = 6;
      iVar6 = -2;
      uVar5 = 0;
    }
    else {
      uVar8 = 0;
      iVar6 = 2;
      uVar5 = 6;
    }
    if (iVar9 != 0) {
      iVar2 = 0;
      uVar4 = 0x80;
      uVar3 = uVar8;
      do {
        if ((uVar4 & param_3) != 0) {
          *param_2 = *param_2 & (byte)(0x3f3f >> (6 - uVar3 & 0xff)) |
                     (byte)(((int)(uint)*pbVar7 >> (uVar3 & 0xff) & 3U) << (uVar3 & 0xff));
        }
        bVar10 = uVar3 == uVar5;
        uVar3 = uVar3 + iVar6;
        if (bVar10) {
          pbVar7 = pbVar7 + 1;
          param_2 = param_2 + 1;
          uVar3 = uVar8;
        }
        bVar10 = uVar4 == 1;
        iVar2 = iVar2 + 1;
        uVar4 = (int)uVar4 >> 1;
        if (bVar10) {
          uVar4 = 0x80;
        }
      } while (iVar2 != iVar9);
      return;
    }
  }
  else if (bVar1 == 4) {
    iVar9 = *(int *)(param_1 + 0x188);
    if ((*(uint *)(param_1 + 0x130) & 0x10000) == 0) {
      iVar6 = -4;
      local_2c = 4;
      uVar8 = 0;
    }
    else {
      local_2c = 0;
      iVar6 = 4;
      uVar8 = 4;
    }
    pbVar7 = (byte *)(*(int *)(param_1 + 0x1ac) + 1);
    if (iVar9 != 0) {
      iVar2 = 0;
      uVar5 = 0x80;
      uVar4 = local_2c;
      do {
        if ((uVar5 & param_3) != 0) {
          *param_2 = *param_2 & (byte)(0xf0f >> (4 - uVar4 & 0xff)) |
                     (byte)(((int)(uint)*pbVar7 >> (uVar4 & 0xff) & 0xfU) << (uVar4 & 0xff));
        }
        bVar10 = uVar4 == uVar8;
        uVar4 = uVar4 + iVar6;
        if (bVar10) {
          pbVar7 = pbVar7 + 1;
          param_2 = param_2 + 1;
          uVar4 = local_2c;
        }
        bVar10 = uVar5 == 1;
        iVar2 = iVar2 + 1;
        uVar5 = (int)uVar5 >> 1;
        if (bVar10) {
          uVar5 = 0x80;
        }
      } while (iVar2 != iVar9);
      return;
    }
  }
  else if (bVar1 == 1) {
    iVar9 = *(int *)(param_1 + 0x188);
    pbVar7 = (byte *)(*(int *)(param_1 + 0x1ac) + 1);
    if ((*(uint *)(param_1 + 0x130) & 0x10000) == 0) {
      uVar5 = 7;
      uVar8 = 0;
      iVar6 = -1;
    }
    else {
      uVar5 = 0;
      uVar8 = 7;
      iVar6 = 1;
    }
    if (iVar9 != 0) {
      iVar2 = 0;
      uVar4 = 0x80;
      uVar3 = uVar5;
      do {
        if ((uVar4 & param_3) != 0) {
          *param_2 = *param_2 & (byte)(0x7f7f >> (7 - uVar3 & 0xff)) |
                     (byte)(((int)(uint)*pbVar7 >> (uVar3 & 0xff) & 1U) << (uVar3 & 0xff));
        }
        bVar10 = uVar3 == uVar8;
        uVar3 = uVar3 + iVar6;
        if (bVar10) {
          pbVar7 = pbVar7 + 1;
          param_2 = param_2 + 1;
          uVar3 = uVar5;
        }
        bVar10 = uVar4 == 1;
        iVar2 = iVar2 + 1;
        uVar4 = (int)uVar4 >> 1;
        if (bVar10) {
          uVar4 = 0x80;
        }
      } while (iVar2 != iVar9);
    }
  }
  else {
    iVar9 = *(int *)(param_1 + 0x188);
    uVar8 = (uint)(bVar1 >> 3);
    __src = (void *)(*(int *)(param_1 + 0x1ac) + 1);
    if (iVar9 != 0) {
      uVar5 = 0x80;
      iVar6 = 0;
      do {
        if ((uVar5 & param_3) != 0) {
          param_2 = memcpy(param_2,__src,uVar8);
        }
        bVar10 = uVar5 == 1;
        iVar6 = iVar6 + 1;
        uVar5 = uVar5 >> 1;
        __src = (void *)((int)__src + uVar8);
        if (bVar10) {
          uVar5 = 0x80;
        }
        param_2 = param_2 + uVar8;
      } while (iVar6 != iVar9);
    }
  }
  return;
}



/* 0x00193c6c png_do_read_interlace */

void png_do_read_interlace(int param_1)

{
  byte bVar1;
  int iVar2;
  void *pvVar3;
  uint uVar4;
  byte *pbVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  void *__src;
  void *pvVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  bool bVar16;
  byte *local_48;
  undefined1 auStack_34 [8];
  int local_2c;
  
  local_2c = __stack_chk_guard;
  iVar2 = *(int *)(param_1 + 0x1ac) + 1;
  uVar4 = *(uint *)(param_1 + 0x130);
  if (param_1 == -0x1c0 || *(int *)(param_1 + 0x1ac) == -1) goto LAB_001a3d94;
  uVar6 = *(uint *)(param_1 + 0x1c0);
  uVar10 = (uint)*(byte *)(param_1 + 0x1cb);
  iVar7 = *(int *)(png_pass_inc + (uint)*(byte *)(param_1 + 0x1e4) * 4);
  iVar8 = uVar6 * iVar7;
  if (uVar10 == 2) {
    uVar10 = uVar6 + 3;
    local_48 = (byte *)(iVar2 + (uVar6 - 1 >> 2));
    pbVar5 = (byte *)(iVar2 + (iVar8 - 1U >> 2));
    if ((uVar4 & 0x10000) == 0) {
      uVar10 = ~uVar10;
      uVar9 = 6;
      uVar12 = ~(iVar8 + 3U);
      iVar2 = 2;
      uVar4 = 0;
    }
    else {
      uVar12 = iVar8 + 3;
      iVar2 = -2;
      uVar9 = 0;
      uVar4 = 6;
    }
    uVar14 = (uVar10 & 3) << 1;
    uVar10 = (uVar12 & 3) << 1;
    if (uVar6 != 0) {
      uVar12 = 0;
      do {
        bVar1 = *local_48;
        if (0 < iVar7) {
          iVar13 = 0;
          do {
            bVar16 = uVar10 == uVar9;
            uVar15 = 6 - uVar10;
            iVar13 = iVar13 + 1;
            uVar6 = uVar10 & 0xff;
            if (bVar16) {
              uVar10 = uVar4;
            }
            *pbVar5 = *pbVar5 & (byte)(0x3f3f >> (uVar15 & 0xff)) |
                      (byte)(((int)(uint)bVar1 >> (uVar14 & 0xff) & 3U) << uVar6);
            if (bVar16) {
              pbVar5 = pbVar5 + -1;
            }
            else {
              uVar10 = uVar10 + iVar2;
            }
          } while (iVar13 != iVar7);
          uVar6 = *(uint *)(param_1 + 0x1c0);
        }
        uVar12 = uVar12 + 1;
        if (uVar14 == uVar9) {
          local_48 = local_48 + -1;
          uVar14 = uVar4;
        }
        else {
          uVar14 = uVar14 + iVar2;
        }
      } while (uVar12 < uVar6);
      uVar10 = (uint)*(byte *)(param_1 + 0x1cb);
      goto LAB_001a3d78;
    }
    uVar10 = 2;
LAB_001a3db4:
    *(int *)(param_1 + 0x1c0) = iVar8;
LAB_001a3dbc:
    uVar4 = iVar8 * uVar10 + 7 >> 3;
  }
  else {
    if (uVar10 == 4) {
      local_48 = (byte *)(iVar2 + (uVar6 - 1 >> 1));
      pbVar5 = (byte *)(iVar2 + (iVar8 - 1U >> 1));
      if ((uVar4 & 0x10000) == 0) {
        if ((uVar6 & 1) == 0) {
          uVar4 = 0;
        }
        else {
          uVar4 = 4;
        }
        if ((iVar8 + 1U & 1) == 0) {
          uVar10 = 4;
        }
        else {
          uVar10 = 0;
        }
        uVar12 = 0;
        iVar2 = 4;
        uVar9 = 4;
      }
      else {
        iVar2 = -4;
        uVar9 = 0;
        uVar4 = (uVar6 + 1 & 1) << 2;
        uVar10 = (iVar8 + 1U & 1) << 2;
        uVar12 = 4;
      }
      if (uVar6 == 0) {
        uVar10 = 4;
        goto LAB_001a3db4;
      }
      uVar14 = 0;
      do {
        bVar1 = *local_48;
        if (0 < iVar7) {
          iVar13 = 0;
          do {
            bVar16 = uVar10 == uVar9;
            uVar15 = 4 - uVar10;
            iVar13 = iVar13 + 1;
            uVar6 = uVar10 & 0xff;
            if (bVar16) {
              uVar10 = uVar12;
            }
            *pbVar5 = *pbVar5 & (byte)(0xf0f >> (uVar15 & 0xff)) |
                      (byte)(((int)(uint)bVar1 >> (uVar4 & 0xff) & 0xfU) << uVar6);
            if (bVar16) {
              pbVar5 = pbVar5 + -1;
            }
            else {
              uVar10 = uVar10 + iVar2;
            }
          } while (iVar13 != iVar7);
          uVar6 = *(uint *)(param_1 + 0x1c0);
        }
        uVar14 = uVar14 + 1;
        if (uVar4 == uVar9) {
          local_48 = local_48 + -1;
          uVar4 = uVar12;
        }
        else {
          uVar4 = uVar4 + iVar2;
        }
      } while (uVar14 < uVar6);
      uVar10 = (uint)*(byte *)(param_1 + 0x1cb);
    }
    else if (uVar10 == 1) {
      uVar10 = uVar6 + 7;
      local_48 = (byte *)(iVar2 + (uVar6 - 1 >> 3));
      pbVar5 = (byte *)(iVar2 + (iVar8 - 1U >> 3));
      if ((uVar4 & 0x10000) == 0) {
        uVar10 = ~uVar10;
        uVar9 = 7;
        uVar4 = ~(iVar8 + 7U);
        iVar2 = 1;
        uVar12 = 0;
      }
      else {
        uVar4 = iVar8 + 7;
        iVar2 = -1;
        uVar9 = 0;
        uVar12 = 7;
      }
      uVar10 = uVar10 & 7;
      uVar4 = uVar4 & 7;
      if (uVar6 == 0) {
        uVar10 = 1;
        goto LAB_001a3db4;
      }
      uVar14 = 0;
      do {
        bVar1 = *local_48;
        if (0 < iVar7) {
          iVar13 = 0;
          do {
            bVar16 = uVar4 == uVar9;
            uVar15 = 7 - uVar4;
            iVar13 = iVar13 + 1;
            uVar6 = uVar4 & 0xff;
            if (bVar16) {
              uVar4 = uVar12;
            }
            *pbVar5 = *pbVar5 & (byte)(0x7f7f >> (uVar15 & 0xff)) |
                      (byte)(((int)(uint)bVar1 >> (uVar10 & 0xff) & 1U) << uVar6);
            if (bVar16) {
              pbVar5 = pbVar5 + -1;
            }
            else {
              uVar4 = uVar4 + iVar2;
            }
          } while (iVar13 != iVar7);
          uVar6 = *(uint *)(param_1 + 0x1c0);
        }
        uVar14 = uVar14 + 1;
        if (uVar10 == uVar9) {
          local_48 = local_48 + -1;
          uVar10 = uVar12;
        }
        else {
          uVar10 = uVar10 + iVar2;
        }
      } while (uVar14 < uVar6);
      uVar10 = (uint)*(byte *)(param_1 + 0x1cb);
    }
    else {
      uVar4 = (uint)(*(byte *)(param_1 + 0x1cb) >> 3);
      __src = (void *)((uVar6 - 1) * uVar4 + iVar2);
      pvVar11 = (void *)(uVar4 * (iVar8 + -1) + iVar2);
      if (uVar6 != 0) {
        iVar2 = -uVar4;
        uVar6 = 0;
        do {
          memcpy(auStack_34,__src,uVar4);
          if (0 < iVar7) {
            iVar13 = 0;
            pvVar3 = pvVar11;
            do {
              iVar13 = iVar13 + 1;
              pvVar3 = memcpy(pvVar3,auStack_34,uVar4);
              pvVar3 = (void *)((int)pvVar3 + iVar2);
            } while (iVar13 != iVar7);
            pvVar11 = (void *)((int)pvVar11 + iVar2 * iVar7);
          }
          uVar6 = uVar6 + 1;
          __src = (void *)((int)__src + iVar2);
        } while (uVar6 < *(uint *)(param_1 + 0x1c0));
        uVar10 = (uint)*(byte *)(param_1 + 0x1cb);
      }
    }
LAB_001a3d78:
    *(int *)(param_1 + 0x1c0) = iVar8;
    if (uVar10 < 8) goto LAB_001a3dbc;
    uVar4 = iVar8 * (uVar10 >> 3);
  }
  *(uint *)(param_1 + 0x1c4) = uVar4;
LAB_001a3d94:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}



/* 0x001940fc png_read_filter_row */

void png_read_filter_row(undefined4 param_1,int param_2,char *param_3,byte *param_4,
                        undefined4 param_5)

{
  byte bVar1;
  int iVar2;
  byte bVar3;
  char *pcVar4;
  byte *pbVar6;
  byte *pbVar5;
  int iVar7;
  char *pcVar8;
  char *pcVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  
  switch(param_5) {
  case 0:
    break;
  case 1:
    uVar15 = *(uint *)(param_2 + 4);
    uVar11 = (int)(*(byte *)(param_2 + 0xb) + 7) >> 3;
    if (uVar11 < uVar15) {
      pcVar4 = param_3;
      pcVar9 = param_3 + uVar11;
      do {
        pcVar8 = pcVar4 + 1;
        *pcVar9 = *pcVar9 + *pcVar4;
        pcVar4 = pcVar8;
        pcVar9 = pcVar9 + 1;
      } while (pcVar8 != param_3 + (uVar15 - uVar11));
      return;
    }
    break;
  case 2:
    iVar16 = *(int *)(param_2 + 4);
    if (iVar16 != 0) {
      pbVar6 = param_4;
      do {
        pbVar5 = pbVar6 + 1;
        *param_3 = *param_3 + *pbVar6;
        param_3 = param_3 + 1;
        pbVar6 = pbVar5;
      } while (pbVar5 != param_4 + iVar16);
      return;
    }
    break;
  case 3:
    iVar13 = *(int *)(param_2 + 4);
    iVar16 = (int)(*(byte *)(param_2 + 0xb) + 7) >> 3;
    if (iVar16 == 0) {
      pcVar4 = param_3;
    }
    else {
      pcVar4 = param_3;
      pbVar6 = param_4;
      do {
        pbVar5 = pbVar6 + 1;
        *pcVar4 = *pcVar4 + (*pbVar6 >> 1);
        pcVar4 = pcVar4 + 1;
        pbVar6 = pbVar5;
      } while (pbVar5 != param_4 + iVar16);
      param_4 = param_4 + iVar16;
      pcVar4 = param_3 + iVar16;
    }
    if (iVar13 != iVar16) {
      iVar7 = 0;
      do {
        pcVar4[iVar7] =
             pcVar4[iVar7] + (char)((uint)param_4[iVar7] + (uint)(byte)param_3[iVar7] >> 1);
        iVar7 = iVar7 + 1;
      } while (iVar7 != iVar13 - iVar16);
      return;
    }
    break;
  case 4:
    iVar13 = *(int *)(param_2 + 4);
    iVar16 = (int)(*(byte *)(param_2 + 0xb) + 7) >> 3;
    if (iVar16 == 0) {
      pbVar6 = param_4;
      pcVar4 = param_3;
    }
    else {
      pcVar4 = param_3;
      pbVar6 = param_4;
      do {
        pbVar5 = pbVar6 + 1;
        *pcVar4 = *pcVar4 + *pbVar6;
        pcVar4 = pcVar4 + 1;
        pbVar6 = pbVar5;
      } while (pbVar5 != param_4 + iVar16);
      pbVar6 = param_4 + iVar16;
      pcVar4 = param_3 + iVar16;
    }
    if (iVar13 != iVar16) {
      iVar7 = 0;
      do {
        bVar1 = param_4[iVar7];
        uVar11 = (uint)(byte)param_3[iVar7] - (uint)bVar1;
        iVar10 = (uint)pbVar6[iVar7] - (uint)bVar1;
        iVar14 = (uVar11 ^ (int)uVar11 >> 0x1f) - ((int)uVar11 >> 0x1f);
        iVar12 = iVar10 + uVar11;
        if (iVar10 < 0) {
          iVar10 = -iVar10;
        }
        if (iVar12 < 0) {
          iVar12 = -iVar12;
        }
        iVar2 = iVar14;
        if (iVar10 <= iVar14) {
          iVar2 = iVar12;
        }
        bVar3 = param_3[iVar7];
        if (iVar2 < iVar10) {
          if (iVar12 < iVar14) {
            bVar3 = bVar1;
          }
          else {
            bVar3 = pbVar6[iVar7];
          }
        }
        pcVar4[iVar7] = bVar3 + pcVar4[iVar7];
        iVar7 = iVar7 + 1;
      } while (iVar7 != iVar13 - iVar16);
      return;
    }
    break;
  default:
    png_warning(param_1,"Ignoring bad adaptive filter type");
    *param_3 = '\0';
  }
  return;
}



/* 0x0019430c png_read_finish_row */

void png_read_finish_row(int param_1)

{
  undefined1 uVar1;
  undefined4 uVar2;
  char *pcVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined1 uStack_2d;
  undefined1 auStack_2c [8];
  
  uVar6 = *(int *)(param_1 + 0x1a4) + 1;
  *(uint *)(param_1 + 0x1a4) = uVar6;
  if (*(uint *)(param_1 + 400) <= uVar6) {
    if (*(char *)(param_1 + 0x1e3) != '\0') {
      *(undefined4 *)(param_1 + 0x1a4) = 0;
      png_memset_check(param_1,*(undefined4 *)(param_1 + 0x1a8),0,*(int *)(param_1 + 0x198) + 1);
      uVar6 = (uint)*(byte *)(param_1 + 0x1e4);
      do {
        uVar4 = uVar6 + 1;
        uVar6 = uVar4 & 0xff;
        uVar1 = (undefined1)uVar4;
        if (6 < uVar6) {
          *(undefined1 *)(param_1 + 0x1e4) = uVar1;
          goto LAB_001a4344;
        }
        iVar7 = __udivsi3((*(int *)(param_1 + 0x188) + -1 + *(int *)(png_pass_inc + uVar6 * 4)) -
                          *(int *)(png_pass_start + uVar6 * 4));
        uVar4 = (uint)*(byte *)(param_1 + 0x1e9);
        *(int *)(param_1 + 0x1a0) = iVar7;
        if (uVar4 < 8) {
          uVar5 = uVar4 * iVar7 + 7 >> 3;
        }
        else {
          uVar5 = (uint)(*(byte *)(param_1 + 0x1e9) >> 3) * iVar7 + 1;
        }
        if (uVar4 < 8) {
          uVar5 = uVar5 + 1;
        }
        *(uint *)(param_1 + 0x19c) = uVar5;
        if ((*(uint *)(param_1 + 0x130) & 2) != 0) break;
        uVar2 = __udivsi3((*(int *)(param_1 + 0x18c) + -1 + *(int *)(png_pass_yinc + uVar6 * 4)) -
                          *(int *)(png_pass_ystart + uVar6 * 4));
        *(undefined4 *)(param_1 + 400) = uVar2;
      } while (iVar7 == 0);
      *(undefined1 *)(param_1 + 0x1e4) = uVar1;
      return;
    }
LAB_001a4344:
    if ((*(uint *)(param_1 + 300) & 0x20) == 0) {
      *(undefined4 *)(param_1 + 0x144) = 1;
      *(undefined1 **)(param_1 + 0x140) = &uStack_2d;
      do {
        if (*(int *)(param_1 + 0x138) == 0) {
          uVar6 = *(uint *)(param_1 + 0x1cc);
          while (uVar6 == 0) {
            while( true ) {
              png_crc_finish(param_1,0);
              png_read_data(param_1,auStack_2c,4);
              uVar2 = png_get_uint_31(param_1,auStack_2c);
              *(undefined4 *)(param_1 + 0x1cc) = uVar2;
              png_reset_crc(param_1);
              png_crc_read(param_1,(void *)(param_1 + 0x1dc),4);
              iVar7 = memcmp((void *)(param_1 + 0x1dc),&png_IDAT,4);
              if (iVar7 == 0) break;
              png_error(param_1,"Not enough image data");
              uVar6 = *(uint *)(param_1 + 0x1cc);
              if (uVar6 != 0) goto LAB_001a4468;
            }
            uVar6 = *(uint *)(param_1 + 0x1cc);
          }
LAB_001a4468:
          uVar4 = *(uint *)(param_1 + 0x170);
          *(uint *)(param_1 + 0x138) = uVar4;
          *(undefined4 *)(param_1 + 0x134) = *(undefined4 *)(param_1 + 0x16c);
          if (uVar6 < uVar4) {
            *(uint *)(param_1 + 0x138) = uVar6;
            uVar4 = uVar6;
          }
          png_crc_read(param_1,*(undefined4 *)(param_1 + 0x16c),uVar4);
          *(int *)(param_1 + 0x1cc) = *(int *)(param_1 + 0x1cc) - *(int *)(param_1 + 0x138);
        }
        iVar7 = inflate(param_1 + 0x134,1);
        if (iVar7 == 1) {
          if (((*(int *)(param_1 + 0x144) == 0) || (*(int *)(param_1 + 0x138) != 0)) ||
             (iVar7 = 0, *(int *)(param_1 + 0x1cc) != 0)) {
            png_warning(param_1,"Extra compressed data");
            iVar7 = *(int *)(param_1 + 0x1cc);
          }
          goto LAB_001a44ec;
        }
        if (iVar7 != 0) {
          pcVar3 = *(char **)(param_1 + 0x14c);
          if (*(char **)(param_1 + 0x14c) == (char *)0x0) {
            pcVar3 = "Decompression Error";
          }
          png_error(param_1,pcVar3);
        }
      } while (*(int *)(param_1 + 0x144) != 0);
      png_warning(param_1,"Extra compressed data.");
      iVar7 = *(int *)(param_1 + 0x1cc);
LAB_001a44ec:
      *(uint *)(param_1 + 0x128) = *(uint *)(param_1 + 0x128) | 8;
      *(uint *)(param_1 + 300) = *(uint *)(param_1 + 300) | 0x20;
      *(undefined4 *)(param_1 + 0x144) = 0;
    }
    else {
      iVar7 = *(int *)(param_1 + 0x1cc);
    }
    if ((iVar7 != 0) || (*(int *)(param_1 + 0x138) != 0)) {
      png_warning(param_1,"Extra compression data");
    }
    inflateReset(param_1 + 0x134);
    *(uint *)(param_1 + 0x128) = *(uint *)(param_1 + 0x128) | 8;
  }
  return;
}



/* 0x0019466c png_read_start_row */

void png_read_start_row(int param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  uint extraout_r2;
  uint uVar5;
  int iVar6;
  uint uVar7;
  
  *(undefined4 *)(param_1 + 0x138) = 0;
  png_init_read_transformations();
  if (*(char *)(param_1 + 0x1e3) == '\0') {
    iVar6 = *(int *)(param_1 + 0x188);
    uVar5 = (uint)*(byte *)(param_1 + 0x1e9);
    uVar7 = *(uint *)(param_1 + 0x130);
    *(int *)(param_1 + 0x1a0) = iVar6;
    *(undefined4 *)(param_1 + 400) = *(undefined4 *)(param_1 + 0x18c);
    *(int *)(param_1 + 0x19c) = *(int *)(param_1 + 0x198) + 1;
  }
  else {
    uVar7 = *(uint *)(param_1 + 0x130);
    if ((uVar7 & 2) == 0) {
      uVar4 = __udivsi3(*(int *)(param_1 + 0x18c) + 7);
      *(undefined4 *)(param_1 + 400) = uVar4;
    }
    else {
      *(undefined4 *)(param_1 + 400) = *(undefined4 *)(param_1 + 0x18c);
    }
    iVar6 = *(int *)(param_1 + 0x188);
    iVar2 = __udivsi3((iVar6 + -1 + *(int *)(png_pass_inc + (uint)*(byte *)(param_1 + 0x1e4) * 4)) -
                      *(int *)(png_pass_start + (uint)*(byte *)(param_1 + 0x1e4) * 4));
    uVar5 = (uint)*(byte *)(param_1 + 0x1e9);
    uVar3 = extraout_r2;
    if (7 < uVar5) {
      uVar3 = (uint)(*(byte *)(param_1 + 0x1e9) >> 3);
    }
    *(int *)(param_1 + 0x1a0) = iVar2;
    if (uVar5 < 8) {
      uVar3 = uVar5 * iVar2 + 7 >> 3;
    }
    else {
      uVar3 = uVar3 * iVar2;
    }
    *(uint *)(param_1 + 0x19c) = uVar3 + 1;
  }
  if (((uVar7 & 4) != 0) && (*(byte *)(param_1 + 0x1e7) < 8)) {
    uVar5 = 8;
  }
  if ((uVar7 & 0x1000) != 0) {
    cVar1 = *(char *)(param_1 + 0x1e6);
    if (cVar1 == '\x03') {
      if (*(short *)(param_1 + 0x1da) == 0) {
        uVar5 = 0x18;
      }
      else {
        uVar5 = 0x20;
      }
    }
    else if (cVar1 == '\0') {
      if (uVar5 < 8) {
        uVar5 = 8;
      }
      if (*(short *)(param_1 + 0x1da) != 0) {
        uVar5 = uVar5 << 1;
      }
    }
    else if ((cVar1 == '\x02') && (*(short *)(param_1 + 0x1da) != 0)) {
      uVar5 = (uVar5 << 2) / 3;
    }
  }
  if ((uVar7 & 0x8000) != 0) {
    cVar1 = *(char *)(param_1 + 0x1e6);
    if (cVar1 == '\x03') {
      uVar5 = 0x20;
    }
    else if (cVar1 == '\0') {
      if (uVar5 < 9) {
        uVar5 = 0x10;
      }
      else {
        uVar5 = 0x20;
      }
    }
    else if (cVar1 == '\x02') {
      if (uVar5 < 0x21) {
        uVar5 = 0x20;
      }
      else {
        uVar5 = 0x40;
      }
    }
  }
  if ((uVar7 & 0x4000) != 0) {
    if ((((*(short *)(param_1 + 0x1da) == 0) || ((uVar7 & 0x1000) == 0)) && ((uVar7 & 0x8000) == 0))
       && (cVar1 = *(char *)(param_1 + 0x1e6), cVar1 != '\x04')) {
      if (uVar5 < 9) {
        if (cVar1 == '\x06') {
          uVar5 = 0x20;
        }
        else {
          uVar5 = 0x18;
        }
      }
      else if (cVar1 == '\x06') {
        uVar5 = 0x40;
      }
      else {
        uVar5 = 0x30;
      }
    }
    else if (uVar5 < 0x11) {
      uVar5 = 0x20;
    }
    else {
      uVar5 = 0x40;
    }
  }
  if (((uVar7 & 0x100000) != 0) &&
     (uVar7 = (int)(short)(ushort)*(byte *)(param_1 + 0x124) *
              (int)(short)(ushort)*(byte *)(param_1 + 0x125), uVar5 < uVar7)) {
    uVar5 = uVar7;
  }
  uVar7 = iVar6 + 7U & 0xfffffff8;
  if (uVar5 < 8) {
    uVar7 = uVar7 * uVar5 >> 3;
  }
  else {
    uVar7 = uVar7 * (uVar5 >> 3);
  }
  iVar6 = png_malloc(param_1,uVar7 + ((int)(uVar5 + 7) >> 3) + 0x41);
  iVar2 = *(int *)(param_1 + 0x198);
  *(int *)(param_1 + 0x310) = iVar6;
  *(int *)(param_1 + 0x1ac) = iVar6 + 0x20;
  if (iVar2 == -1) {
    png_error(param_1,"Row has too many bytes to allocate in memory.");
    iVar2 = *(int *)(param_1 + 0x198);
  }
  uVar4 = png_malloc(param_1,iVar2 + 1);
  *(undefined4 *)(param_1 + 0x1a8) = uVar4;
  png_memset_check(param_1,uVar4,0,*(int *)(param_1 + 0x198) + 1);
  *(uint *)(param_1 + 300) = *(uint *)(param_1 + 300) | 0x40;
  return;
}



/* 0x00194970 png_set_bKGD */

void png_set_bKGD(int param_1,int param_2,undefined4 *param_3)

{
  undefined2 uVar1;
  undefined4 uVar2;
  
  if (param_2 == 0 || param_1 == 0) {
    return;
  }
  uVar2 = param_3[1];
  *(undefined4 *)(param_2 + 0x5a) = *param_3;
  *(undefined4 *)(param_2 + 0x5e) = uVar2;
  uVar1 = *(undefined2 *)(param_3 + 2);
  *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 0x20;
  *(undefined2 *)(param_2 + 0x62) = uVar1;
  return;
}



/* 0x001949a8 png_set_cHRM */

void png_set_cHRM(int param_1,int param_2,undefined4 param_3,undefined4 param_4,double param_5,
                 double param_6,double param_7,double param_8,double param_9,double param_10,
                 double param_11)

{
  char *pcVar1;
  double dVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  dVar2 = (double)CONCAT44(param_4,param_3);
  if (param_2 == 0 || param_1 == 0) {
    return;
  }
  if ((((param_5 == 0.0 && dVar2 == 0.0) && (param_7 == 0.0 && param_6 == 0.0)) &&
      (param_9 == 0.0 && param_8 == 0.0)) && (param_11 == 0.0 && param_10 == 0.0)) {
    pcVar1 = "Ignoring attempt to set all-zero chromaticity values";
  }
  else {
    if ((((0.0 <= dVar2) && (0.0 <= param_5)) &&
        ((0.0 <= param_6 && ((0.0 <= param_7 && (0.0 <= param_8)))))) &&
       ((0.0 <= param_9 && ((0.0 <= param_10 && (0.0 <= param_11)))))) {
      if ((((dVar2 <= 21474.83) &&
           ((((param_5 <= 21474.83 && (param_6 <= 21474.83)) && (param_7 <= 21474.83)) &&
            ((param_8 <= 21474.83 && (param_9 <= 21474.83)))))) && (param_10 <= 21474.83)) &&
         (param_11 <= 21474.83)) {
        *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 4;
        uVar3 = VectorFloatToSigned(dVar2 * 100000.0 + 0.5,3);
        *(undefined4 *)(param_2 + 0x100) = uVar3;
        *(float *)(param_2 + 0x80) = (float)dVar2;
        uVar3 = VectorFloatToSigned(param_5 * 100000.0 + 0.5,3);
        *(float *)(param_2 + 0x84) = (float)param_5;
        *(undefined4 *)(param_2 + 0x104) = uVar3;
        uVar3 = VectorFloatToSigned(param_6 * 100000.0 + 0.5,3);
        *(float *)(param_2 + 0x88) = (float)param_6;
        *(undefined4 *)(param_2 + 0x108) = uVar3;
        uVar3 = VectorFloatToSigned(param_7 * 100000.0 + 0.5,3);
        *(float *)(param_2 + 0x8c) = (float)param_7;
        *(undefined4 *)(param_2 + 0x10c) = uVar3;
        uVar3 = VectorFloatToSigned(param_8 * 100000.0 + 0.5,3);
        *(float *)(param_2 + 0x90) = (float)param_8;
        *(undefined4 *)(param_2 + 0x110) = uVar3;
        uVar3 = VectorFloatToSigned(param_9 * 100000.0 + 0.5,3);
        *(float *)(param_2 + 0x94) = (float)param_9;
        *(undefined4 *)(param_2 + 0x114) = uVar3;
        *(float *)(param_2 + 0x98) = (float)param_10;
        uVar4 = VectorFloatToSigned(param_10 * 100000.0 + 0.5,3);
        *(float *)(param_2 + 0x9c) = (float)param_11;
        uVar3 = VectorFloatToSigned(param_11 * 100000.0 + 0.5,3);
        *(undefined4 *)(param_2 + 0x118) = uVar4;
        *(undefined4 *)(param_2 + 0x11c) = uVar3;
        return;
      }
      png_warning(param_1,"Ignoring attempt to set chromaticity value exceeding 21474.83");
      return;
    }
    pcVar1 = "Ignoring attempt to set negative chromaticity value";
  }
  png_warning(param_1,pcVar1);
  return;
}



/* 0x00194c90 png_set_cHRM_fixed */

void png_set_cHRM_fixed(int param_1,int param_2,uint param_3,uint param_4,uint param_5,uint param_6,
                       uint param_7,uint param_8,uint param_9,uint param_10)

{
  uint in_fpscr;
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  
  if (param_2 != 0 && param_1 != 0) {
    if (((((((param_9 == 0 && param_10 == 0) && param_8 == 0) && param_7 == 0) && param_6 == 0) &&
         param_5 == 0) && param_4 == 0) && param_3 == 0) {
      png_warning(param_1,"Ignoring attempt to set all-zero chromaticity values");
      return;
    }
    if (((((int)(param_3 | param_4) < 0) || ((int)(param_5 | param_6) < 0)) ||
        ((int)(param_7 | param_8) < 0)) || ((int)(param_9 | param_10) < 0)) {
      png_warning(param_1,"Ignoring attempt to set negative chromaticity value");
      return;
    }
    *(uint *)(param_2 + 0x100) = param_3;
    dVar2 = (double)VectorSignedToFloat(param_4,(byte)(in_fpscr >> 0x16) & 3);
    *(uint *)(param_2 + 0x104) = param_4;
    *(uint *)(param_2 + 0x108) = param_5;
    *(uint *)(param_2 + 0x10c) = param_6;
    *(uint *)(param_2 + 0x110) = param_7;
    *(uint *)(param_2 + 0x114) = param_8;
    *(uint *)(param_2 + 0x118) = param_9;
    dVar3 = (double)VectorSignedToFloat(param_5,(byte)(in_fpscr >> 0x16) & 3);
    *(uint *)(param_2 + 0x11c) = param_10;
    *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 4;
    dVar1 = (double)VectorSignedToFloat(param_3,(byte)(in_fpscr >> 0x16) & 3);
    dVar5 = (double)VectorSignedToFloat(param_7,(byte)(in_fpscr >> 0x16) & 3);
    dVar6 = (double)VectorSignedToFloat(param_8,(byte)(in_fpscr >> 0x16) & 3);
    dVar4 = (double)VectorSignedToFloat(param_6,(byte)(in_fpscr >> 0x16) & 3);
    dVar7 = (double)VectorSignedToFloat(param_9,(byte)(in_fpscr >> 0x16) & 3);
    dVar8 = (double)VectorSignedToFloat(param_10,(byte)(in_fpscr >> 0x16) & 3);
    *(float *)(param_2 + 0x80) = (float)(dVar1 / 100000.0);
    *(float *)(param_2 + 0x84) = (float)(dVar2 / 100000.0);
    *(float *)(param_2 + 0x88) = (float)(dVar3 / 100000.0);
    *(float *)(param_2 + 0x8c) = (float)(dVar4 / 100000.0);
    *(float *)(param_2 + 0x90) = (float)(dVar5 / 100000.0);
    *(float *)(param_2 + 0x94) = (float)(dVar6 / 100000.0);
    *(float *)(param_2 + 0x98) = (float)(dVar7 / 100000.0);
    *(float *)(param_2 + 0x9c) = (float)(dVar8 / 100000.0);
  }
  return;
}



/* 0x00194e18 png_set_gAMA */

void png_set_gAMA(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  double dVar2;
  
  dVar2 = (double)CONCAT44(param_4,param_3);
  if (param_2 == 0 || param_1 == 0) {
    return;
  }
  if (dVar2 <= 21474.83) {
    *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 1;
    uVar1 = VectorFloatToSigned(dVar2 * 100000.0 + 0.5,3);
    *(float *)(param_2 + 0x28) = (float)dVar2;
    *(undefined4 *)(param_2 + 0xfc) = uVar1;
    if (dVar2 == 0.0) {
      png_warning(param_1,"Setting gamma=0");
      return;
    }
    return;
  }
  png_warning(param_1,"Limiting gamma to 21474.83");
  *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 1;
  *(undefined4 *)(param_2 + 0x28) = 0x46a7c5a9;
  *(undefined4 *)(param_2 + 0xfc) = 0x7ffffd78;
  return;
}



/* 0x00194ed0 png_set_gAMA_fixed */

void png_set_gAMA_fixed(int param_1,int param_2,int param_3)

{
  uint in_fpscr;
  double dVar1;
  
  if (param_2 == 0 || param_1 == 0) {
    return;
  }
  if (param_3 < 0) {
    png_warning(param_1,"Setting negative gamma to zero");
    *(undefined4 *)(param_2 + 0xfc) = 0;
    *(undefined4 *)(param_2 + 0x28) = 0;
    *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 1;
  }
  else {
    *(int *)(param_2 + 0xfc) = param_3;
    dVar1 = (double)VectorSignedToFloat(param_3,(byte)(in_fpscr >> 0x16) & 3);
    *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 1;
    *(float *)(param_2 + 0x28) = (float)(dVar1 / 100000.0);
    if (param_3 != 0) {
      return;
    }
  }
  png_warning(param_1,"Setting gamma=0");
  return;
}



/* 0x00194f70 png_set_hIST */

void png_set_hIST(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_2 == 0 || param_1 == 0) {
    return;
  }
  iVar2 = 0;
  if (0xff < *(ushort *)(param_2 + 0x14) - 1) {
    png_warning(param_1,"Invalid palette size, hIST allocation skipped.");
    return;
  }
  png_free_data(param_1,param_2,8,0);
  iVar1 = png_malloc_warn(param_1,0x200);
  *(int *)(param_1 + 0x2b4) = iVar1;
  if (iVar1 == 0) {
    png_warning(param_1,"Insufficient memory for hIST chunk data.");
    return;
  }
  iVar3 = iVar2;
  if (*(short *)(param_2 + 0x14) != 0) {
    while( true ) {
      *(undefined2 *)(iVar1 + iVar2) = *(undefined2 *)(param_3 + iVar2);
      iVar2 = iVar2 + 2;
      if ((int)(uint)*(ushort *)(param_2 + 0x14) <= iVar3 + 1) break;
      iVar1 = *(int *)(param_1 + 0x2b4);
      iVar3 = iVar3 + 1;
    }
    iVar1 = *(int *)(param_1 + 0x2b4);
  }
  *(int *)(param_2 + 0x7c) = iVar1;
  *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 0x40;
  *(uint *)(param_2 + 0xb8) = *(uint *)(param_2 + 0xb8) | 8;
  return;
}



/* 0x00195054 png_set_IHDR */

void png_set_IHDR(int param_1,uint *param_2,uint param_3,uint param_4,uint param_5,uint param_6,
                 int param_7,int param_8,int param_9)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  
  if (param_2 == (uint *)0x0 || param_1 == 0) {
    return;
  }
  if (param_4 == 0 || param_3 == 0) {
    png_error(param_1,"Image width or height is zero in IHDR",param_3,param_4,param_4);
    uVar1 = *(uint *)(param_1 + 0x324);
  }
  else {
    uVar1 = *(uint *)(param_1 + 0x324);
  }
  if ((uVar1 < param_3) || (*(uint *)(param_1 + 0x328) < param_4)) {
    png_error(param_1,"image size exceeds user limits in IHDR");
  }
  if ((int)(param_3 | param_4) < 0) {
    png_error(param_1,"Invalid image size in IHDR");
  }
  if (0x1fffff7e < param_3) {
    png_warning(param_1,"Width is too large for libpng to process pixels");
  }
  bVar3 = 3 < param_5;
  if (param_5 != 4) {
    bVar3 = param_5 != 1;
  }
  if ((bVar3 && (param_5 != 4 && param_5 != 2)) && (param_5 != 8 && param_5 != 0x10)) {
    png_error(param_1,"Invalid bit depth in IHDR");
  }
  uVar1 = param_6 & 0xfffffffb;
  if ((uVar1 == 1) || (6 < param_6)) {
    png_error(param_1,"Invalid color type in IHDR");
  }
  if ((param_6 == 3 && 8 < (int)param_5) || ((param_6 == 4 || uVar1 == 2 && ((int)param_5 < 8)))) {
    png_error(param_1,"Invalid color type/bit depth combination in IHDR");
  }
  if (1 < param_7) {
    png_error(param_1,"Unknown interlace method in IHDR");
  }
  if (param_8 != 0) {
    png_error(param_1,"Unknown compression method in IHDR");
  }
  if (((*(uint *)(param_1 + 0x128) & 0x1000) != 0) && (*(int *)(param_1 + 0x2f0) != 0)) {
    png_warning(param_1,"MNG features are not allowed in a PNG datastream");
  }
  if (((param_9 != 0) &&
      (((((*(uint *)(param_1 + 0x2f0) & 4) == 0 || (param_9 != 0x40)) ||
        ((*(uint *)(param_1 + 0x128) & 0x1000) != 0)) || (uVar1 != 2)))) &&
     (png_error(param_1,"Unknown filter method in IHDR"), (*(uint *)(param_1 + 0x128) & 0x1000) != 0
     )) {
    png_warning(param_1,"Invalid filter method in IHDR");
  }
  bVar3 = (param_6 & 0xff) == 3;
  *(char *)((int)param_2 + 0x19) = (char)param_6;
  *(char *)((int)param_2 + 0x1a) = (char)param_8;
  uVar1 = param_5;
  if (bVar3) {
    uVar1 = 1;
  }
  *(char *)(param_2 + 6) = (char)param_5;
  *param_2 = param_3;
  param_2[1] = param_4;
  *(char *)((int)param_2 + 0x1b) = (char)param_9;
  *(char *)(param_2 + 7) = (char)param_7;
  if (bVar3) {
    *(char *)((int)param_2 + 0x1d) = (char)uVar1;
  }
  else {
    if ((param_6 & 2) == 0) {
      uVar1 = 1;
    }
    else {
      uVar1 = 3;
    }
    *(char *)((int)param_2 + 0x1d) = (char)uVar1;
    if ((param_6 & 4) != 0) {
      uVar1 = uVar1 + 1;
      *(char *)((int)param_2 + 0x1d) = (char)uVar1;
    }
  }
  uVar1 = (param_5 & 0xff) * uVar1;
  if (0x1fffff7e < param_3) {
    param_2[3] = 0;
  }
  uVar2 = uVar1 & 0xff;
  *(char *)((int)param_2 + 0x1e) = (char)uVar1;
  if (0x1fffff7e < param_3) {
    return;
  }
  if (uVar2 < 8) {
    param_3 = param_3 * uVar2 + 7 >> 3;
  }
  else {
    param_3 = param_3 * (uVar2 >> 3);
  }
  param_2[3] = param_3;
  return;
}



/* 0x00195344 png_set_oFFs */

void png_set_oFFs(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined1 param_5)

{
  if (param_2 == 0 || param_1 == 0) {
    return;
  }
  *(undefined4 *)(param_2 + 0x68) = param_4;
  *(undefined4 *)(param_2 + 100) = param_3;
  *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 0x100;
  *(undefined1 *)(param_2 + 0x6c) = param_5;
  return;
}



/* 0x00195370 png_set_pCAL */

void png_set_pCAL(int param_1,int param_2,char *param_3,undefined4 param_4,undefined4 param_5,
                 undefined1 param_6,uint param_7,char *param_8,undefined4 *param_9)

{
  size_t sVar1;
  void *pvVar2;
  int iVar3;
  undefined4 uVar4;
  char *pcVar5;
  uint uVar6;
  int iVar7;
  
  uVar6 = (uint)(param_2 == 0 || param_1 == 0);
  if (param_2 == 0 || param_1 == 0) {
    return;
  }
  sVar1 = strlen(param_3);
  pvVar2 = (void *)png_malloc_warn(param_1,sVar1 + 1);
  *(void **)(param_2 + 0xa0) = pvVar2;
  if (pvVar2 == (void *)0x0) {
    pcVar5 = "Insufficient memory for pCAL purpose.";
  }
  else {
    memcpy(pvVar2,param_3,sVar1 + 1);
    *(undefined1 *)(param_2 + 0xb4) = param_6;
    *(undefined4 *)(param_2 + 0xa8) = param_5;
    *(undefined4 *)(param_2 + 0xa4) = param_4;
    *(char *)(param_2 + 0xb5) = (char)param_7;
    sVar1 = strlen(param_8);
    pvVar2 = (void *)png_malloc_warn(param_1,sVar1 + 1);
    *(void **)(param_2 + 0xac) = pvVar2;
    if (pvVar2 == (void *)0x0) {
      pcVar5 = "Insufficient memory for pCAL units.";
    }
    else {
      iVar7 = (param_7 + 1) * 4;
      memcpy(pvVar2,param_8,sVar1 + 1);
      iVar3 = png_malloc_warn(param_1,iVar7);
      *(int *)(param_2 + 0xb0) = iVar3;
      if (iVar3 != 0) {
        *(uint *)(iVar3 + iVar7 + -4) = uVar6;
        if (0 < (int)param_7) {
          do {
            sVar1 = strlen((char *)*param_9);
            iVar7 = *(int *)(param_2 + 0xb0);
            uVar4 = png_malloc_warn(param_1,sVar1 + 1);
            *(undefined4 *)(iVar7 + uVar6 * 4) = uVar4;
            pvVar2 = *(void **)(*(int *)(param_2 + 0xb0) + uVar6 * 4);
            uVar6 = uVar6 + 1;
            if (pvVar2 == (void *)0x0) {
              pcVar5 = "Insufficient memory for pCAL parameter.";
              goto LAB_001a54c8;
            }
            memcpy(pvVar2,(void *)*param_9,sVar1 + 1);
            param_9 = param_9 + 1;
          } while (uVar6 != param_7);
        }
        *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 0x400;
        *(uint *)(param_2 + 0xb8) = *(uint *)(param_2 + 0xb8) | 0x80;
        return;
      }
      pcVar5 = "Insufficient memory for pCAL params.";
    }
  }
LAB_001a54c8:
  png_warning(param_1,pcVar5);
  return;
}



/* 0x00195534 png_set_sCAL */

void png_set_sCAL(int param_1,int param_2,undefined1 param_3,undefined4 param_4,undefined8 param_5,
                 undefined8 param_6)

{
  if (param_2 == 0 || param_1 == 0) {
    return;
  }
  *(undefined1 *)(param_2 + 0xdc) = param_3;
  *(undefined8 *)(param_2 + 0xe0) = param_5;
  *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 0x4000;
  *(undefined8 *)(param_2 + 0xe8) = param_6;
  return;
}



/* 0x00195564 png_set_pHYs */

void png_set_pHYs(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined1 param_5)

{
  if (param_2 == 0 || param_1 == 0) {
    return;
  }
  *(undefined4 *)(param_2 + 0x74) = param_4;
  *(undefined4 *)(param_2 + 0x70) = param_3;
  *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 0x80;
  *(undefined1 *)(param_2 + 0x78) = param_5;
  return;
}



/* 0x00195590 png_set_PLTE */

void png_set_PLTE(int param_1,int param_2,void *param_3,uint param_4)

{
  void *__s;
  
  if (param_2 == 0 || param_1 == 0) {
    return;
  }
  if (0x100 < param_4) {
    if (*(char *)(param_2 + 0x19) != '\x03') {
      png_warning(param_1,"Invalid palette length",param_3,param_4);
      return;
    }
    png_error(param_1,"Invalid palette length");
  }
  png_free_data(param_1,param_2,0x1000,0);
  __s = (void *)png_malloc(param_1,0x300);
  *(void **)(param_1 + 0x1d4) = __s;
  memset(__s,0,0x300);
  memcpy(*(void **)(param_1 + 0x1d4),param_3,param_4 * 3);
  *(undefined4 *)(param_2 + 0x10) = *(undefined4 *)(param_1 + 0x1d4);
  *(short *)(param_1 + 0x1d8) = (short)param_4;
  *(short *)(param_2 + 0x14) = (short)param_4;
  *(uint *)(param_2 + 0xb8) = *(uint *)(param_2 + 0xb8) | 0x1000;
  *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 8;
  return;
}



/* 0x0019565c png_set_sBIT */

void png_set_sBIT(int param_1,int param_2,undefined4 *param_3)

{
  undefined1 uVar1;
  
  if (param_2 == 0 || param_1 == 0) {
    return;
  }
  *(undefined4 *)(param_2 + 0x44) = *param_3;
  uVar1 = *(undefined1 *)(param_3 + 1);
  *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 2;
  *(undefined1 *)(param_2 + 0x48) = uVar1;
  return;
}



/* 0x00195688 png_set_sRGB */

void png_set_sRGB(int param_1,int param_2,undefined1 param_3)

{
  if (param_2 != 0 && param_1 != 0) {
    *(undefined1 *)(param_2 + 0x2c) = param_3;
    *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 0x800;
  }
  return;
}



/* 0x001956a4 png_set_sRGB_gAMA_and_cHRM */

void png_set_sRGB_gAMA_and_cHRM(int param_1,int param_2)

{
  if (param_2 != 0 && param_1 != 0) {
    png_set_sRGB();
    png_set_gAMA(param_1,param_2,0xe0000000,0x3fdd1758);
    png_set_gAMA_fixed(param_1,param_2,0xb18f);
    png_set_cHRM_fixed(param_1,param_2,0x7a26,0x8084,64000,33000,30000,60000,15000,6000);
    png_set_cHRM(param_1,param_2,0xe0000000,0x3fd40346,0,0x3fd50e56,0x40000000,0x3fe47ae1,0x60000000
                 ,0x3fd51eb8,0x40000000,0x3fd33333,0x40000000,0x3fe33333,0x40000000,0x3fc33333,
                 0xe0000000,0x3faeb851);
  }
  return;
}



/* 0x001957bc png_set_iCCP */

void png_set_iCCP(int param_1,int param_2,char *param_3,undefined1 param_4,void *param_5,
                 size_t param_6)

{
  size_t sVar1;
  void *__dest;
  void *__dest_00;
  char *pcVar2;
  
  if ((param_2 == 0 || param_1 == 0) || (param_5 == (void *)0x0 || param_3 == (char *)0x0)) {
    return;
  }
  sVar1 = strlen(param_3);
  __dest = (void *)png_malloc_warn(param_1,sVar1 + 1);
  if (__dest == (void *)0x0) {
    pcVar2 = "Insufficient memory to process iCCP chunk.";
  }
  else {
    memcpy(__dest,param_3,sVar1 + 1);
    __dest_00 = (void *)png_malloc_warn(param_1,param_6);
    if (__dest_00 != (void *)0x0) {
      memcpy(__dest_00,param_5,param_6);
      png_free_data(param_1,param_2,0x10,0);
      *(size_t *)(param_2 + 0xcc) = param_6;
      *(void **)(param_2 + 0xc4) = __dest;
      *(void **)(param_2 + 200) = __dest_00;
      *(undefined1 *)(param_2 + 0xd0) = param_4;
      *(uint *)(param_2 + 0xb8) = *(uint *)(param_2 + 0xb8) | 0x10;
      *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 0x1000;
      return;
    }
    png_free(param_1,__dest);
    pcVar2 = "Insufficient memory to process iCCP profile.";
  }
  png_warning(param_1,pcVar2);
  return;
}



/* 0x001958d4 png_set_text_2 */

undefined4 png_set_text_2(int param_1,int param_2,int param_3,int param_4)

{
  size_t __n;
  char *__s;
  size_t __n_00;
  void *pvVar1;
  void *__dest;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  if ((param_2 != 0 && param_1 != 0) && (param_4 != 0)) {
    iVar5 = *(int *)(param_2 + 0x34);
    iVar4 = param_4 + *(int *)(param_2 + 0x30);
    if (iVar5 < iVar4) {
      pvVar1 = *(void **)(param_2 + 0x38);
      if (pvVar1 == (void *)0x0) {
        *(undefined4 *)(param_2 + 0x30) = 0;
        *(int *)(param_2 + 0x34) = param_4 + 8;
        iVar4 = png_malloc_warn(param_1,(param_4 + 8) * 0x10);
        *(int *)(param_2 + 0x38) = iVar4;
        if (iVar4 == 0) {
          return 1;
        }
        *(uint *)(param_2 + 0xb8) = *(uint *)(param_2 + 0xb8) | 0x4000;
      }
      else {
        iVar4 = iVar4 + 8;
        *(int *)(param_2 + 0x34) = iVar4;
        __dest = (void *)png_malloc_warn(param_1,iVar4 * 0x10);
        *(void **)(param_2 + 0x38) = __dest;
        if (__dest == (void *)0x0) {
          png_free(param_1,pvVar1);
          return 1;
        }
        memcpy(__dest,pvVar1,iVar5 << 4);
        png_free(param_1,pvVar1);
      }
    }
    if (0 < param_4) {
      iVar5 = 0;
      iVar4 = param_3 + 8;
      do {
        iVar2 = *(int *)(param_2 + 0x38);
        iVar7 = *(int *)(param_2 + 0x30);
        if (*(char **)(iVar4 + -4) != (char *)0x0) {
          __n = strlen(*(char **)(iVar4 + -4));
          iVar3 = *(int *)(iVar4 + -8);
          if (iVar3 < 1) {
            __s = *(char **)(param_3 + 8);
            iVar6 = iVar2 + iVar7 * 0x10;
            if ((__s == (char *)0x0) || (*__s == '\0')) {
              __n_00 = 0;
              *(undefined4 *)(iVar2 + iVar7 * 0x10) = 0xffffffff;
            }
            else {
              __n_00 = strlen(__s);
              *(int *)(iVar2 + iVar7 * 0x10) = iVar3;
            }
            pvVar1 = (void *)png_malloc_warn(param_1,__n + 4 + __n_00);
            *(void **)(iVar6 + 4) = pvVar1;
            if (pvVar1 == (void *)0x0) {
              return 1;
            }
            memcpy(pvVar1,*(void **)(iVar4 + -4),__n);
            *(undefined1 *)(*(int *)(iVar6 + 4) + __n) = 0;
            pvVar1 = (void *)(*(int *)(iVar6 + 4) + __n + 1);
            *(void **)(iVar6 + 8) = pvVar1;
            if (__n_00 != 0) {
              memcpy(pvVar1,*(void **)(param_3 + 8),__n_00);
              pvVar1 = *(void **)(iVar6 + 8);
            }
            *(undefined1 *)((int)pvVar1 + __n_00) = 0;
            *(size_t *)(iVar6 + 0xc) = __n_00;
            *(int *)(param_2 + 0x30) = *(int *)(param_2 + 0x30) + 1;
          }
          else {
            png_warning(param_1,"iTXt chunk not supported.");
          }
        }
        iVar5 = iVar5 + 1;
        param_3 = param_3 + 0x10;
        iVar4 = iVar4 + 0x10;
      } while (iVar5 != param_4);
    }
  }
  return 0;
}



/* 0x00195afc png_set_text */

void png_set_text(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = png_set_text_2();
  if (iVar1 == 0) {
    return;
  }
  png_error(param_1,"Insufficient memory to store text");
  return;
}



/* 0x00195b28 png_set_tIME */

void png_set_tIME(int param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  
  if (param_2 == 0 || param_1 == 0) {
    return;
  }
  if ((*(uint *)(param_1 + 0x128) & 0x200) == 0) {
    uVar1 = param_3[1];
    *(undefined4 *)(param_2 + 0x3c) = *param_3;
    *(undefined4 *)(param_2 + 0x40) = uVar1;
    *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 0x200;
    return;
  }
  return;
}



/* 0x00195b60 png_set_tRNS */

void png_set_tRNS(int param_1,int param_2,void *param_3,size_t param_4,undefined4 *param_5)

{
  undefined4 uVar1;
  undefined2 uVar2;
  bool bVar3;
  
  if (param_2 == 0 || param_1 == 0) {
    return;
  }
  if (param_3 != (void *)0x0) {
    png_free_data(param_1,param_2,0x2000,param_2 == 0 || param_1 == 0);
    uVar1 = png_malloc(param_1,0x100);
    *(undefined4 *)(param_2 + 0x4c) = uVar1;
    *(undefined4 *)(param_1 + 0x248) = uVar1;
    if ((int)param_4 < 0x101) {
      memcpy(*(void **)(param_2 + 0x4c),param_3,param_4);
    }
    *(uint *)(param_2 + 0xb8) = *(uint *)(param_2 + 0xb8) | 0x2000;
  }
  if (param_5 != (undefined4 *)0x0) {
    bVar3 = param_4 == 0;
    uVar1 = *param_5;
    if (bVar3) {
      param_4 = 1;
    }
    uVar2 = (undefined2)param_4;
    *(undefined4 *)(param_2 + 0x54) = param_5[1];
    *(undefined4 *)(param_2 + 0x50) = uVar1;
    *(undefined2 *)(param_2 + 0x58) = *(undefined2 *)(param_5 + 2);
    if (bVar3) goto LAB_001a5bf8;
  }
  uVar2 = (undefined2)param_4;
LAB_001a5bf8:
  *(undefined2 *)(param_2 + 0x16) = uVar2;
  *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 0x10;
  return;
}



/* 0x00195c20 png_set_sPLT */

void png_set_sPLT(int param_1,int param_2,int param_3,uint param_4)

{
  void *__dest;
  size_t sVar1;
  void *pvVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  
  uVar4 = (uint)(param_2 == 0 || param_1 == 0);
  if (param_2 == 0 || param_1 == 0) {
    return;
  }
  __dest = (void *)png_malloc_warn(param_1,(param_4 + *(int *)(param_2 + 0xd8)) * 0x10);
  if (__dest == (void *)0x0) {
    png_warning(param_1,"No memory for sPLT palettes.");
    return;
  }
  memcpy(__dest,*(void **)(param_2 + 0xd4),*(int *)(param_2 + 0xd8) << 4);
  png_free(param_1,*(undefined4 *)(param_2 + 0xd4));
  *(uint *)(param_2 + 0xd4) = uVar4;
  if (0 < (int)param_4) {
    iVar3 = param_3 + 8;
    do {
      sVar1 = strlen(*(char **)(iVar3 + -8));
      iVar5 = uVar4 + *(int *)(param_2 + 0xd8);
      pvVar2 = (void *)png_malloc_warn(param_1,sVar1 + 1);
      *(void **)((int)__dest + iVar5 * 0x10) = pvVar2;
      if (pvVar2 == (void *)0x0) {
        png_warning(param_1,"Out of memory while processing sPLT chunk");
        pvVar2 = *(void **)((int)__dest + iVar5 * 0x10);
      }
      memcpy(pvVar2,*(void **)(iVar3 + -8),sVar1 + 1);
      pvVar2 = (void *)png_malloc_warn(param_1,*(int *)(param_3 + 0xc) * 10);
      *(void **)((int)__dest + iVar5 * 0x10 + 8) = pvVar2;
      if (pvVar2 == (void *)0x0) {
        png_warning(param_1,"Out of memory while processing sPLT chunk");
        png_free(param_1,*(undefined4 *)((int)__dest + iVar5 * 0x10));
        *(undefined4 *)((int)__dest + iVar5 * 0x10) = 0;
        pvVar2 = *(void **)((int)__dest + iVar5 * 0x10 + 8);
      }
      uVar4 = uVar4 + 1;
      memcpy(pvVar2,*(void **)(param_3 + 8),*(int *)(param_3 + 0xc) * 10);
      *(undefined4 *)((int)__dest + iVar5 * 0x10 + 0xc) = *(undefined4 *)(param_3 + 0xc);
      *(undefined1 *)((int)__dest + iVar5 * 0x10 + 4) = *(undefined1 *)(iVar3 + -4);
      iVar3 = iVar3 + 0x10;
      param_3 = param_3 + 0x10;
    } while (uVar4 != param_4);
  }
  *(void **)(param_2 + 0xd4) = __dest;
  *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 0x2000;
  *(uint *)(param_2 + 0xd8) = *(int *)(param_2 + 0xd8) + param_4;
  *(uint *)(param_2 + 0xb8) = *(uint *)(param_2 + 0xb8) | 0x20;
  return;
}



/* 0x00195df8 png_set_unknown_chunks */

void png_set_unknown_chunks(int param_1,int param_2,undefined4 *param_3,int param_4)

{
  void *__dest;
  void *__dest_00;
  int iVar1;
  int iVar2;
  
  if ((param_2 == 0 || param_1 == 0) || (iVar2 = 0, param_4 == 0)) {
    return;
  }
  __dest = (void *)png_malloc_warn(param_1,(param_4 + *(int *)(param_2 + 0xc0)) * 0x14);
  if (__dest == (void *)0x0) {
    png_warning(param_1,"Out of memory while processing unknown chunk.");
    return;
  }
  memcpy(__dest,*(void **)(param_2 + 0xbc),*(int *)(param_2 + 0xc0) * 0x14);
  png_free(param_1,*(undefined4 *)(param_2 + 0xbc));
  *(undefined4 *)(param_2 + 0xbc) = 0;
  if (0 < param_4) {
    do {
      while( true ) {
        iVar1 = iVar2 + *(int *)(param_2 + 0xc0);
        *(undefined4 *)((int)__dest + iVar1 * 0x14) = *param_3;
        *(undefined1 *)((int)__dest + iVar1 * 0x14 + 4) = 0;
        __dest_00 = (void *)png_malloc_warn(param_1,param_3[3]);
        *(void **)((int)__dest + iVar1 * 0x14 + 8) = __dest_00;
        if (__dest_00 != (void *)0x0) break;
        iVar2 = iVar2 + 1;
        png_warning(param_1,"Out of memory while processing unknown chunk.");
        param_3 = param_3 + 5;
        if (iVar2 == param_4) goto LAB_001a5f10;
      }
      iVar2 = iVar2 + 1;
      memcpy(__dest_00,(void *)param_3[2],param_3[3]);
      *(undefined4 *)((int)__dest + iVar1 * 0x14 + 0xc) = param_3[3];
      *(char *)((int)__dest + iVar1 * 0x14 + 0x10) = (char)*(undefined4 *)(param_1 + 0x128);
      param_3 = param_3 + 5;
    } while (iVar2 != param_4);
  }
LAB_001a5f10:
  *(void **)(param_2 + 0xbc) = __dest;
  *(int *)(param_2 + 0xc0) = *(int *)(param_2 + 0xc0) + param_4;
  *(uint *)(param_2 + 0xb8) = *(uint *)(param_2 + 0xb8) | 0x200;
  return;
}



/* 0x00195f54 png_set_unknown_chunk_location */

void png_set_unknown_chunk_location(int param_1,int param_2,int param_3,undefined1 param_4)

{
  if (param_1 == 0 || param_2 == 0) {
    return;
  }
  if (param_3 < 0) {
    return;
  }
  if (param_3 < *(int *)(param_2 + 0xc0)) {
    *(undefined1 *)(*(int *)(param_2 + 0xbc) + param_3 * 0x14 + 0x10) = param_4;
  }
  return;
}



/* 0x00195f84 png_permit_empty_plte */

void png_permit_empty_plte(int param_1,uint param_2)

{
  if (param_1 != 0) {
    *(uint *)(param_1 + 0x2f0) = *(uint *)(param_1 + 0x2f0) & 0xfe | param_2 & 1;
  }
  return;
}



/* 0x00195fa0 png_permit_mng_features */

uint png_permit_mng_features(int param_1,uint param_2)

{
  if (param_1 == 0) {
    param_2 = 0;
  }
  else {
    param_2 = param_2 & 5;
    *(uint *)(param_1 + 0x2f0) = param_2;
  }
  return param_2;
}



/* 0x00195fb4 png_set_keep_unknown_chunks */

void png_set_keep_unknown_chunks(int param_1,int param_2,void *param_3,int param_4)

{
  size_t __n;
  void *__dest;
  int iVar1;
  uint uVar2;
  int iVar3;
  
  if (param_1 == 0) {
    return;
  }
  if (param_4 == 0) {
    if (param_2 - 2U < 2) {
      if (param_2 == 3) {
        *(uint *)(param_1 + 300) = *(uint *)(param_1 + 300) | 0x18000;
        return;
      }
      uVar2 = *(uint *)(param_1 + 300) | 0x8000;
    }
    else {
      uVar2 = *(uint *)(param_1 + 300) & 0xffff7fff;
    }
    *(uint *)(param_1 + 300) = uVar2 & 0xfffeffff;
    return;
  }
  if (param_3 == (void *)0x0) {
    return;
  }
  iVar3 = param_4 + *(int *)(param_1 + 0x2e0);
  __n = *(int *)(param_1 + 0x2e0) * 5;
  __dest = (void *)png_malloc(param_1,iVar3 * 5,param_3,param_4,param_4);
  if (*(void **)(param_1 + 0x2e4) != (void *)0x0) {
    memcpy(__dest,*(void **)(param_1 + 0x2e4),__n);
    png_free(param_1,*(undefined4 *)(param_1 + 0x2e4));
    *(undefined4 *)(param_1 + 0x2e4) = 0;
  }
  memcpy((void *)((int)__dest + __n),param_3,param_4 * 5);
  if (0 < param_4) {
    iVar1 = (int)__dest + __n + 9;
    do {
      *(char *)(iVar1 + -5) = (char)param_2;
      iVar1 = iVar1 + 5;
    } while (iVar1 != (int)__dest + param_4 * 5 + __n + 9);
  }
  *(int *)(param_1 + 0x2e0) = iVar3;
  *(void **)(param_1 + 0x2e4) = __dest;
  *(uint *)(param_1 + 0x2d4) = *(uint *)(param_1 + 0x2d4) | 0x400;
  return;
}



/* 0x001960b4 png_set_read_user_chunk_fn */

void png_set_read_user_chunk_fn(int param_1,undefined4 param_2,undefined4 param_3)

{
  if (param_1 != 0) {
    *(undefined4 *)(param_1 + 0x2dc) = param_3;
    *(undefined4 *)(param_1 + 0x2d8) = param_2;
  }
  return;
}



/* 0x001960c4 png_set_rows */

void png_set_rows(int param_1,int param_2,int param_3,undefined4 param_4)

{
  if (param_2 == 0 || param_1 == 0) {
    return;
  }
  if (*(int *)(param_2 + 0xf8) != 0) {
    if (*(int *)(param_2 + 0xf8) == param_3) goto LAB_001a610c;
    png_free_data(param_1,param_2,0x40,0,param_4);
  }
  *(int *)(param_2 + 0xf8) = param_3;
  if (param_3 == 0) {
    return;
  }
LAB_001a610c:
  *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 0x8000;
  return;
}



/* 0x0019611c png_set_compression_buffer_size */

void png_set_compression_buffer_size(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    return;
  }
  if (*(int *)(param_1 + 0x16c) != 0) {
    png_free();
  }
  *(undefined4 *)(param_1 + 0x170) = param_2;
  uVar1 = png_malloc(param_1,param_2);
  *(undefined4 *)(param_1 + 0x144) = *(undefined4 *)(param_1 + 0x170);
  *(undefined4 *)(param_1 + 0x16c) = uVar1;
  *(undefined4 *)(param_1 + 0x140) = uVar1;
  return;
}



/* 0x00196160 png_set_invalid */

void png_set_invalid(int param_1,int param_2,uint param_3)

{
  if (param_1 != 0 && param_2 != 0) {
    *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) & ~param_3;
  }
  return;
}



/* 0x00196178 png_set_asm_flags */

void png_set_asm_flags(int param_1)

{
  if (param_1 != 0) {
    *(undefined4 *)(param_1 + 0x300) = 0;
  }
  return;
}



/* 0x00196188 png_set_mmx_thresholds */

void png_set_mmx_thresholds(void)

{
  return;
}



/* 0x0019618c png_set_user_limits */

void png_set_user_limits(int param_1,undefined4 param_2,undefined4 param_3)

{
  if (param_1 != 0) {
    *(undefined4 *)(param_1 + 0x324) = param_2;
    *(undefined4 *)(param_1 + 0x328) = param_3;
  }
  return;
}



/* 0x0019619c png_set_bgr */

void png_set_bgr(int param_1)

{
  if (param_1 != 0) {
    *(uint *)(param_1 + 0x130) = *(uint *)(param_1 + 0x130) | 1;
  }
  return;
}



/* 0x001961b0 png_set_swap */

void png_set_swap(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  if (*(char *)(param_1 + 0x1e7) == '\x10') {
    *(uint *)(param_1 + 0x130) = *(uint *)(param_1 + 0x130) | 0x10;
  }
  return;
}



/* 0x001961d0 png_set_packing */

void png_set_packing(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  if (*(byte *)(param_1 + 0x1e7) < 8) {
    *(undefined1 *)(param_1 + 0x1e8) = 8;
    *(uint *)(param_1 + 0x130) = *(uint *)(param_1 + 0x130) | 4;
  }
  return;
}



/* 0x001961f8 png_set_packswap */

void png_set_packswap(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  if (*(byte *)(param_1 + 0x1e7) < 8) {
    *(uint *)(param_1 + 0x130) = *(uint *)(param_1 + 0x130) | 0x10000;
  }
  return;
}



/* 0x00196218 png_set_shift */

void png_set_shift(int param_1,undefined4 *param_2)

{
  if (param_1 == 0) {
    return;
  }
  *(uint *)(param_1 + 0x130) = *(uint *)(param_1 + 0x130) | 8;
  *(undefined4 *)(param_1 + 0x241) = *param_2;
  *(undefined1 *)(param_1 + 0x245) = *(undefined1 *)(param_2 + 1);
  return;
}



/* 0x00196240 png_set_interlace_handling */

undefined4 png_set_interlace_handling(int param_1)

{
  if ((param_1 == 0) || (*(char *)(param_1 + 0x1e3) == '\0')) {
    return 1;
  }
  *(uint *)(param_1 + 0x130) = *(uint *)(param_1 + 0x130) | 2;
  return 7;
}



/* 0x00196270 png_set_filler */

void png_set_filler(int param_1,ushort param_2,int param_3)

{
  uint uVar1;
  
  if (param_1 == 0) {
    return;
  }
  *(ushort *)(param_1 + 0x1ee) = param_2 & 0xff;
  *(uint *)(param_1 + 0x130) = *(uint *)(param_1 + 0x130) | 0x8000;
  if (param_3 == 1) {
    uVar1 = *(uint *)(param_1 + 300) | 0x80;
  }
  else {
    uVar1 = *(uint *)(param_1 + 300) & 0xffffff7f;
  }
  *(uint *)(param_1 + 300) = uVar1;
  if (*(char *)(param_1 + 0x1e6) == '\x02') {
    *(undefined1 *)(param_1 + 0x1eb) = 4;
    return;
  }
  if (*(char *)(param_1 + 0x1e6) != '\0') {
    return;
  }
  if (7 < *(byte *)(param_1 + 0x1e7)) {
    *(undefined1 *)(param_1 + 0x1eb) = 2;
  }
  return;
}



/* 0x001962d4 png_set_add_alpha */

void png_set_add_alpha(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  png_set_filler();
  *(uint *)(param_1 + 0x130) = *(uint *)(param_1 + 0x130) | 0x1000000;
  return;
}



/* 0x001962f4 png_set_swap_alpha */

void png_set_swap_alpha(int param_1)

{
  if (param_1 != 0) {
    *(uint *)(param_1 + 0x130) = *(uint *)(param_1 + 0x130) | 0x20000;
  }
  return;
}



/* 0x00196308 png_set_invert_alpha */

void png_set_invert_alpha(int param_1)

{
  if (param_1 != 0) {
    *(uint *)(param_1 + 0x130) = *(uint *)(param_1 + 0x130) | 0x80000;
  }
  return;
}



/* 0x0019631c png_set_invert_mono */

void png_set_invert_mono(int param_1)

{
  if (param_1 != 0) {
    *(uint *)(param_1 + 0x130) = *(uint *)(param_1 + 0x130) | 0x20;
  }
  return;
}



/* 0x00196330 png_do_invert */

void png_do_invert(int param_1,byte *param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  
  if (*(char *)(param_1 + 8) == '\0') {
    iVar3 = *(int *)(param_1 + 4);
    if (iVar3 == 0) {
      return;
    }
    pbVar1 = param_2;
    do {
      pbVar2 = pbVar1 + 1;
      *pbVar1 = ~*pbVar1;
      pbVar1 = pbVar2;
    } while (pbVar2 != param_2 + iVar3);
    return;
  }
  if (*(short *)(param_1 + 8) == 0x804) {
    uVar5 = *(uint *)(param_1 + 4);
    if (uVar5 == 0) {
      return;
    }
    uVar4 = 0;
    do {
      param_2[uVar4] = ~param_2[uVar4];
      uVar4 = uVar4 + 2;
    } while (uVar4 < uVar5);
    return;
  }
  if (*(short *)(param_1 + 8) != 0x1004) {
    return;
  }
  uVar5 = *(uint *)(param_1 + 4);
  if (uVar5 == 0) {
    return;
  }
  uVar4 = 0;
  pbVar1 = param_2;
  do {
    param_2[uVar4] = ~param_2[uVar4];
    uVar4 = uVar4 + 4;
    pbVar1[1] = ~pbVar1[1];
    pbVar1 = pbVar1 + 4;
  } while (uVar4 < uVar5);
  return;
}



/* 0x001963ec png_do_swap */

void png_do_swap(int *param_1,int param_2)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  if ((*(char *)((int)param_1 + 9) != '\x10') ||
     (iVar5 = *param_1 * (uint)*(byte *)((int)param_1 + 10), iVar5 == 0)) {
    return;
  }
  iVar2 = 0;
  iVar3 = param_2 + 2;
  iVar4 = param_2 + 2;
  do {
    uVar1 = *(undefined1 *)(iVar4 + -2);
    iVar2 = iVar2 + 1;
    *(undefined1 *)(iVar4 + -2) = *(undefined1 *)(param_2 + 1);
    *(undefined1 *)(param_2 + 1) = uVar1;
    param_2 = iVar3;
    iVar3 = iVar3 + 2;
    iVar4 = iVar4 + 2;
  } while (iVar2 != iVar5);
  return;
}



/* 0x00196454 png_do_packswap */

void png_do_packswap(int param_1,byte *param_2)

{
  byte bVar1;
  undefined *puVar2;
  byte *pbVar3;
  byte *pbVar4;
  int iVar5;
  
  bVar1 = *(byte *)(param_1 + 9);
  if (7 < bVar1) {
    return;
  }
  iVar5 = *(int *)(param_1 + 4);
  if (bVar1 == 1) {
    puVar2 = &DAT_00231590;
  }
  else if (bVar1 == 2) {
    puVar2 = &DAT_00231690;
  }
  else {
    if (bVar1 != 4) {
      return;
    }
    puVar2 = &DAT_00231790;
  }
  pbVar3 = param_2;
  if (param_2 + iVar5 <= param_2) {
    return;
  }
  do {
    pbVar4 = pbVar3 + 1;
    *pbVar3 = puVar2[*pbVar3];
    pbVar3 = pbVar4;
  } while (pbVar4 != param_2 + iVar5);
  return;
}



/* 0x001964d4 png_do_strip_filler */

void png_do_strip_filler(uint *param_1,undefined1 *param_2,uint param_3)

{
  char cVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  uint uVar5;
  undefined1 *puVar6;
  int iVar7;
  uint uVar8;
  
  cVar1 = (char)param_1[2];
  uVar8 = *param_1;
  if (cVar1 == '\x02') {
LAB_001a6538:
    if (*(char *)((int)param_1 + 10) == '\x04') {
      if (*(char *)((int)param_1 + 9) == '\b') {
        if ((param_3 & 0x80) == 0) {
          if (uVar8 == 0) {
            iVar7 = 0;
          }
          else {
            iVar7 = uVar8 * 2;
            puVar3 = param_2;
            puVar6 = param_2;
            do {
              puVar4 = puVar6 + 3;
              *puVar6 = puVar3[1];
              puVar6[1] = puVar3[2];
              puVar6[2] = puVar3[3];
              puVar3 = puVar3 + 4;
              puVar6 = puVar4;
            } while (puVar4 != param_2 + uVar8 * 3);
          }
        }
        else {
          iVar7 = uVar8 * 2;
          if (1 < uVar8) {
            puVar6 = param_2 + 3;
            puVar3 = param_2;
            do {
              puVar4 = puVar6 + 3;
              *puVar6 = puVar3[4];
              puVar6[1] = puVar3[5];
              puVar6[2] = puVar3[6];
              puVar6 = puVar4;
              puVar3 = puVar3 + 4;
            } while (puVar4 != param_2 + uVar8 * 3);
          }
        }
        param_1[1] = iVar7 + uVar8;
        *(undefined1 *)((int)param_1 + 0xb) = 0x18;
      }
      else {
        if ((param_3 & 0x80) == 0) {
          if (uVar8 != 0) {
            uVar5 = 0;
            puVar3 = param_2;
            do {
              uVar5 = uVar5 + 1;
              *puVar3 = param_2[2];
              puVar3[1] = param_2[3];
              puVar3[2] = param_2[4];
              puVar3[3] = param_2[5];
              puVar3[4] = param_2[6];
              puVar3[5] = param_2[7];
              param_2 = param_2 + 8;
              puVar3 = puVar3 + 6;
            } while (uVar5 != uVar8);
          }
        }
        else if (1 < uVar8) {
          uVar5 = 1;
          puVar3 = param_2;
          do {
            uVar5 = uVar5 + 1;
            param_2[6] = puVar3[8];
            param_2[7] = puVar3[9];
            param_2[8] = puVar3[10];
            param_2[9] = puVar3[0xb];
            param_2[10] = puVar3[0xc];
            param_2[0xb] = puVar3[0xd];
            param_2 = param_2 + 6;
            puVar3 = puVar3 + 8;
          } while (uVar5 != uVar8);
        }
        *(undefined1 *)((int)param_1 + 0xb) = 0x30;
        param_1[1] = uVar8 * 6;
      }
      *(undefined1 *)((int)param_1 + 10) = 3;
      goto LAB_001a6508;
    }
  }
  else if (cVar1 == '\x06') {
    if ((param_3 & 0x400000) == 0) {
      return;
    }
    goto LAB_001a6538;
  }
  if (cVar1 != '\0') {
    if (cVar1 != '\x04') goto LAB_001a6508;
    if ((param_3 & 0x400000) == 0) {
      return;
    }
  }
  if (*(char *)((int)param_1 + 10) == '\x02') {
    if (*(char *)((int)param_1 + 9) == '\b') {
      if ((param_3 & 0x80) == 0) {
        if (uVar8 != 0) {
          puVar6 = param_2 + uVar8;
          puVar3 = param_2;
          do {
            puVar4 = param_2 + 1;
            param_2 = param_2 + 2;
            puVar2 = puVar3 + 1;
            *puVar3 = *puVar4;
            puVar3 = puVar2;
          } while (puVar2 != puVar6);
        }
      }
      else if (uVar8 != 0) {
        puVar6 = param_2;
        puVar3 = param_2;
        do {
          puVar4 = puVar6 + 1;
          *puVar6 = *puVar3;
          puVar6 = puVar4;
          puVar3 = puVar3 + 2;
        } while (puVar4 != param_2 + uVar8);
      }
      param_1[1] = uVar8;
      *(undefined1 *)((int)param_1 + 0xb) = 8;
    }
    else {
      if ((param_3 & 0x80) == 0) {
        if (uVar8 != 0) {
          uVar5 = 0;
          puVar3 = param_2;
          do {
            uVar5 = uVar5 + 1;
            *param_2 = puVar3[2];
            param_2[1] = puVar3[3];
            param_2 = param_2 + 2;
            puVar3 = puVar3 + 4;
          } while (uVar5 != uVar8);
        }
      }
      else if (1 < uVar8) {
        uVar5 = 1;
        puVar3 = param_2;
        do {
          uVar5 = uVar5 + 1;
          param_2[2] = puVar3[4];
          param_2[3] = puVar3[5];
          param_2 = param_2 + 2;
          puVar3 = puVar3 + 4;
        } while (uVar5 != uVar8);
      }
      param_1[1] = uVar8 << 1;
      *(undefined1 *)((int)param_1 + 0xb) = 0x10;
    }
    *(undefined1 *)((int)param_1 + 10) = 1;
  }
LAB_001a6508:
  if ((param_3 & 0x400000) != 0) {
    *(byte *)(param_1 + 2) = (byte)param_1[2] & 0xfb;
  }
  return;
}



/* 0x001967e0 png_do_bgr */

void png_do_bgr(int *param_1,int param_2)

{
  byte bVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  bool bVar9;
  
  bVar1 = *(byte *)(param_1 + 2);
  if ((bVar1 & 2) != 0) {
    iVar7 = *param_1;
    if (*(char *)((int)param_1 + 9) == '\b') {
      if (bVar1 == 2) {
        if (iVar7 != 0) {
          iVar5 = param_2 + 3;
          iVar6 = param_2;
          iVar8 = param_2 + 3;
          do {
            uVar2 = *(undefined1 *)(iVar5 + -3);
            bVar9 = iVar8 != param_2 + iVar7 * 3;
            *(undefined1 *)(iVar5 + -3) = *(undefined1 *)(iVar6 + 2);
            *(undefined1 *)(iVar6 + 2) = uVar2;
            iVar5 = iVar5 + 3;
            iVar6 = iVar8;
            iVar8 = iVar8 + 3;
          } while (bVar9);
        }
      }
      else if ((bVar1 == 6) && (iVar7 != 0)) {
        iVar8 = 0;
        iVar5 = param_2 + 4;
        iVar6 = param_2 + 4;
        do {
          iVar4 = iVar5;
          uVar2 = *(undefined1 *)(iVar6 + -4);
          iVar8 = iVar8 + 1;
          *(undefined1 *)(iVar6 + -4) = *(undefined1 *)(param_2 + 2);
          *(undefined1 *)(param_2 + 2) = uVar2;
          iVar5 = iVar4 + 4;
          param_2 = iVar4;
          iVar6 = iVar6 + 4;
        } while (iVar8 != iVar7);
      }
    }
    else if (*(char *)((int)param_1 + 9) == '\x10') {
      if (bVar1 == 2) {
        if (iVar7 != 0) {
          iVar8 = 0;
          iVar5 = param_2 + 6;
          iVar6 = param_2 + 6;
          do {
            iVar4 = iVar5;
            iVar8 = iVar8 + 1;
            uVar2 = *(undefined1 *)(iVar6 + -6);
            *(undefined1 *)(iVar6 + -6) = *(undefined1 *)(param_2 + 4);
            uVar3 = *(undefined1 *)(param_2 + 5);
            *(undefined1 *)(param_2 + 4) = uVar2;
            *(undefined1 *)(param_2 + 5) = *(undefined1 *)(param_2 + 1);
            *(undefined1 *)(param_2 + 1) = uVar3;
            iVar5 = iVar4 + 6;
            param_2 = iVar4;
            iVar6 = iVar6 + 6;
          } while (iVar8 != iVar7);
        }
      }
      else if ((bVar1 == 6) && (iVar7 != 0)) {
        iVar8 = 0;
        iVar5 = param_2 + 8;
        iVar6 = param_2 + 8;
        do {
          iVar4 = iVar5;
          iVar8 = iVar8 + 1;
          uVar2 = *(undefined1 *)(iVar6 + -8);
          *(undefined1 *)(iVar6 + -8) = *(undefined1 *)(param_2 + 4);
          uVar3 = *(undefined1 *)(param_2 + 5);
          *(undefined1 *)(param_2 + 4) = uVar2;
          *(undefined1 *)(param_2 + 5) = *(undefined1 *)(param_2 + 1);
          *(undefined1 *)(param_2 + 1) = uVar3;
          iVar5 = iVar4 + 8;
          param_2 = iVar4;
          iVar6 = iVar6 + 8;
        } while (iVar8 != iVar7);
      }
    }
  }
  return;
}



/* 0x00196950 png_set_user_transform_info */

void png_set_user_transform_info
               (int param_1,undefined4 param_2,undefined1 param_3,undefined1 param_4)

{
  if (param_1 != 0) {
    *(undefined4 *)(param_1 + 0x120) = param_2;
    *(undefined1 *)(param_1 + 0x124) = param_3;
    *(undefined1 *)(param_1 + 0x125) = param_4;
  }
  return;
}



/* 0x00196964 png_get_user_transform_ptr */

undefined4 png_get_user_transform_ptr(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (param_1 != 0) {
    uVar1 = *(undefined4 *)(param_1 + 0x120);
  }
  return uVar1;
}



/* 0x001969e4 curl_global_init */

undefined4 curl_global_init(undefined4 param_1)

{
  bool bVar1;
  
  bVar1 = DAT_0023cbdc == 0;
  DAT_0023cbdc = DAT_0023cbdc + 1;
  if (bVar1) {
    Curl_cmalloc = malloc;
    Curl_cfree = free;
    Curl_crealloc = realloc;
    Curl_cstrdup = strdup;
    Curl_ccalloc = calloc;
    DAT_0023cbe0 = param_1;
    Curl_srand();
  }
  return 0;
}



/* 0x00196ab0 curl_global_init_mem */

int curl_global_init_mem
              (undefined4 param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

{
  int iVar1;
  
  if (((param_3 == 0 || param_2 == 0) || (param_5 == 0 || param_4 == 0)) ||
     (iVar1 = 0, param_6 == 0)) {
    iVar1 = 2;
  }
  else if ((DAT_0023cbdc == 0) && (iVar1 = curl_global_init(param_1), iVar1 == 0)) {
    Curl_cstrdup = param_5;
    Curl_ccalloc = param_6;
    Curl_crealloc = param_4;
    Curl_cfree = param_3;
    Curl_cmalloc = param_2;
  }
  return iVar1;
}



/* 0x00196b9c curl_global_cleanup */

void curl_global_cleanup(void)

{
  if (DAT_0023cbdc == 0) {
    return;
  }
  DAT_0023cbdc = DAT_0023cbdc + -1;
  if (DAT_0023cbdc == 0) {
    Curl_global_host_cache_dtor();
    DAT_0023cbe0 = 0;
    return;
  }
  return;
}



/* 0x00196bd4 curl_easy_init */

undefined4 curl_easy_init(void)

{
  int iVar1;
  undefined4 local_c [2];
  
  if (((DAT_0023cbdc == 0) && (iVar1 = curl_global_init(3), iVar1 != 0)) ||
     (iVar1 = Curl_open(local_c), iVar1 != 0)) {
    return 0;
  }
  return local_c[0];
}



/* 0x00196c2c curl_easy_setopt */

void curl_easy_setopt(int param_1,undefined4 param_2)

{
  if (param_1 != 0) {
    Curl_setopt(param_1,param_2);
  }
  return;
}



/* 0x00196c64 curl_easy_perform */

undefined4 curl_easy_perform(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_1 == (int *)0x0) {
    return 0x2b;
  }
  if ((param_1[4] == 0) || (*(int *)(param_1[4] + 0x14) == 0)) {
    if ((*(char *)((int)param_1 + 0x251) != '\0') && (param_1[1] != 2)) {
      if (param_1[1] == 1) {
        Curl_hash_destroy(*param_1);
        param_1[1] = 0;
        *param_1 = 0;
      }
      iVar2 = Curl_global_host_cache_init();
      if (iVar2 != 0) {
        *param_1 = iVar2;
        param_1[1] = 2;
        goto LAB_001a6c88;
      }
    }
    if (*param_1 == 0) {
      param_1[1] = 1;
      iVar2 = Curl_mk_dnscache();
      *param_1 = iVar2;
      if (iVar2 == 0) {
        return 0x1b;
      }
    }
  }
LAB_001a6c88:
  if (param_1[0x105] == 0) {
    iVar2 = Curl_mk_connc(0,0xffffffff);
    param_1[0x105] = iVar2;
    if (iVar2 == 0) {
      return 0x1b;
    }
  }
  uVar1 = Curl_perform(param_1);
  return uVar1;
}



/* 0x00196d3c curl_easy_cleanup */

void curl_easy_cleanup(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  Curl_close();
  return;
}



/* 0x00196d48 Curl_easy_addmulti */

void Curl_easy_addmulti(int param_1,int param_2)

{
  *(int *)(param_1 + 8) = param_2;
  if (param_2 == 0) {
    *(undefined4 *)(param_1 + 0x410) = 0;
  }
  return;
}



/* 0x00196d58 Curl_easy_initHandleData */

void Curl_easy_initHandleData(int param_1)

{
  memset((void *)(param_1 + 0x14),0,0xa0);
  *(undefined4 *)(param_1 + 0x1c) = 0xffffffff;
  return;
}



/* 0x00196d7c curl_easy_getinfo */

void curl_easy_getinfo(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  Curl_getinfo(param_1,param_2,param_3);
  return;
}



/* 0x00196dac curl_easy_duphandle */

int curl_easy_duphandle(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (*Curl_ccalloc)(1,0x8600);
  if (iVar1 == 0) {
    return 0;
  }
  iVar2 = (*Curl_cmalloc)(0x100);
  *(int *)(iVar1 + 0x424) = iVar2;
  if (iVar2 != 0) {
    *(undefined4 *)(iVar1 + 0x428) = 0x100;
    iVar2 = Curl_dupset(iVar1,param_1);
    if (iVar2 == 0) {
      *(undefined4 *)(iVar1 + 0x414) = 0;
      *(undefined4 *)(iVar1 + 0x420) = 0xffffffff;
      *(undefined4 *)(iVar1 + 0x368) = *(undefined4 *)(param_1 + 0x368);
      *(undefined1 *)(iVar1 + 0x360) = *(undefined1 *)(param_1 + 0x360);
      if (*(int *)(param_1 + 0x344) != 0) {
        iVar2 = Curl_cookie_init(param_1,*(undefined4 *)(*(int *)(param_1 + 0x344) + 4),
                                 *(undefined4 *)(iVar1 + 0x344),*(undefined1 *)(param_1 + 0x184));
        *(int *)(iVar1 + 0x344) = iVar2;
        if (iVar2 == 0) goto LAB_001a6efc;
      }
      if (*(int *)(param_1 + 0x33c) != 0) {
        iVar2 = Curl_slist_duplicate();
        *(int *)(iVar1 + 0x33c) = iVar2;
        if (iVar2 == 0) goto LAB_001a6efc;
      }
      if (*(int *)(param_1 + 0x32c) != 0) {
        iVar2 = (*Curl_cstrdup)();
        *(int *)(iVar1 + 0x32c) = iVar2;
        if (iVar2 == 0) goto LAB_001a6efc;
        *(undefined1 *)(iVar1 + 0x330) = 1;
      }
      if (*(int *)(param_1 + 0x334) != 0) {
        iVar2 = (*Curl_cstrdup)();
        *(int *)(iVar1 + 0x334) = iVar2;
        if (iVar2 == 0) goto LAB_001a6efc;
        *(undefined1 *)(iVar1 + 0x338) = 1;
      }
      Curl_easy_initHandleData(iVar1);
      *(undefined4 *)(iVar1 + 0x85f8) = 0xc0dedbad;
      return iVar1;
    }
  }
LAB_001a6efc:
  if ((*(int *)(iVar1 + 0x414) != 0) && (*(int *)(*(int *)(iVar1 + 0x414) + 8) == 0)) {
    Curl_rm_connc();
  }
  if (*(int *)(iVar1 + 0x424) != 0) {
    (*Curl_cfree)();
  }
  if (*(int *)(iVar1 + 0x33c) != 0) {
    curl_slist_free_all();
  }
  if (*(int *)(iVar1 + 0x32c) != 0) {
    (*Curl_cfree)();
  }
  if (*(int *)(iVar1 + 0x334) != 0) {
    (*Curl_cfree)();
  }
  Curl_freeset(iVar1);
  (*Curl_cfree)(iVar1);
  return 0;
}



/* 0x00196fa8 curl_easy_reset */

void curl_easy_reset(int param_1)

{
  Curl_safefree(*(undefined4 *)(param_1 + 0x8510));
  *(undefined4 *)(param_1 + 0x8510) = 0;
  Curl_safefree(*(undefined4 *)(param_1 + 0x8530));
  *(undefined4 *)(param_1 + 0x8530) = 0;
  Curl_freeset(param_1);
  memset((void *)(param_1 + 0xb4),0,0x278);
  Curl_init_userdefined((void *)(param_1 + 0xb4));
  memset((void *)(param_1 + 0x348),0,200);
  Curl_easy_initHandleData(param_1);
  *(undefined4 *)(param_1 + 0x8430) = 0xffffffff;
  *(uint *)(param_1 + 0x368) = *(uint *)(param_1 + 0x368) | 0x10;
  return;
}



/* 0x0019702c curl_easy_pause */

int curl_easy_pause(int param_1,uint param_2)

{
  void *__dest;
  void *pvVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  void *__src;
  undefined4 uVar5;
  
  if ((param_2 & 1) == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = 0x10;
  }
  if ((param_2 & 4) == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = 0x20;
  }
  *(uint *)(param_1 + 0x98) = uVar2 | *(uint *)(param_1 + 0x98) & 0xffffffcf | uVar3;
  if (uVar2 == 0) {
    pvVar1 = *(void **)(param_1 + 0x8444);
    if (pvVar1 == (void *)0x0) {
      iVar4 = 0;
    }
    else {
      uVar2 = *(uint *)(param_1 + 0x8448);
      uVar5 = *(undefined4 *)(param_1 + 0x844c);
      *(undefined4 *)(param_1 + 0x8444) = 0;
      __src = pvVar1;
      do {
        uVar3 = uVar2;
        if (0x3fff < uVar2) {
          uVar3 = 0x4000;
        }
        iVar4 = Curl_client_write(*(undefined4 *)(param_1 + 0x8534),uVar5,__src,uVar3);
        if (iVar4 != 0) break;
        if (*(int *)(param_1 + 0x8444) != 0) {
          if (uVar2 != uVar3) {
            __dest = (void *)(*Curl_crealloc)(*(int *)(param_1 + 0x8444),uVar2);
            if (__dest == (void *)0x0) {
              (*Curl_cfree)(*(undefined4 *)(param_1 + 0x8444));
              *(undefined4 *)(param_1 + 0x8444) = 0;
              iVar4 = 0x1b;
            }
            else {
              *(void **)(param_1 + 0x8444) = __dest;
              memcpy(__dest,__src,uVar2);
              *(uint *)(param_1 + 0x8448) = uVar2;
            }
          }
          break;
        }
        uVar2 = uVar2 - uVar3;
        __src = (void *)((int)__src + uVar3);
      } while (uVar2 != 0);
      (*Curl_cfree)(pvVar1);
    }
  }
  else {
    iVar4 = 0;
  }
  return iVar4;
}



/* 0x001971b4 curl_easy_recv */

int curl_easy_recv(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  iVar1 = FUN_001a6970(param_1,&local_1c,&local_14);
  if (iVar1 == 0) {
    *param_4 = 0;
    iVar1 = Curl_read(local_14,local_1c,param_2,param_3,&local_18);
    if (iVar1 == 0) {
      *param_4 = local_18;
    }
  }
  return iVar1;
}



/* 0x00197214 curl_easy_send */

int curl_easy_send(undefined4 param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  undefined4 local_1c;
  int local_18;
  undefined4 local_14;
  
  local_14 = 0;
  iVar1 = FUN_001a6970(param_1,&local_1c,&local_14);
  if (iVar1 == 0) {
    *param_4 = 0;
    iVar1 = Curl_write(local_14,local_1c,param_2,param_3,&local_18);
    if (local_18 == -1) {
      iVar1 = 0x37;
    }
    else {
      if ((iVar1 != 0) || (local_18 != 0)) {
        *param_4 = local_18;
        return iVar1;
      }
      iVar1 = 0x51;
    }
  }
  return iVar1;
}



/* 0x001972a0 Curl_initinfo */

undefined4 Curl_initinfo(int param_1)

{
  *(undefined4 *)(param_1 + 0x8558) = 0;
  *(undefined4 *)(param_1 + 0x380) = 0;
  *(undefined4 *)(param_1 + 900) = 0;
  *(undefined4 *)(param_1 + 0x388) = 0;
  *(undefined4 *)(param_1 + 0x38c) = 0;
  *(undefined4 *)(param_1 + 0x398) = 0;
  *(undefined4 *)(param_1 + 0x39c) = 0;
  *(undefined4 *)(param_1 + 0x3a0) = 0;
  *(undefined4 *)(param_1 + 0x3a4) = 0;
  *(undefined4 *)(param_1 + 0x370) = 0;
  *(undefined4 *)(param_1 + 0x374) = 0;
  *(undefined4 *)(param_1 + 0x3a8) = 0;
  *(undefined4 *)(param_1 + 0x3ac) = 0;
  *(undefined4 *)(param_1 + 0x8560) = 0;
  *(undefined4 *)(param_1 + 0x8564) = 0xffffffff;
  if (*(int *)(param_1 + 0x8580) != 0) {
    (*Curl_cfree)();
  }
  *(undefined4 *)(param_1 + 0x8580) = 0;
  *(undefined4 *)(param_1 + 0x856c) = 0;
  *(undefined4 *)(param_1 + 0x8570) = 0;
  *(undefined4 *)(param_1 + 0x857c) = 0;
  *(undefined1 *)(param_1 + 0x8588) = 0;
  *(undefined1 *)(param_1 + 0x85bc) = 0;
  *(undefined4 *)(param_1 + 0x85b8) = 0;
  *(undefined4 *)(param_1 + 0x85ec) = 0;
  return 0;
}



/* 0x00197348 Curl_getinfo */

undefined4 Curl_getinfo(int param_1,undefined *param_2,uint *param_3)

{
  uint uVar1;
  undefined *puVar2;
  undefined1 *puVar3;
  uint *puVar4;
  uint *puVar5;
  uint *puVar6;
  uint *puVar7;
  uint in_fpscr;
  undefined8 uVar8;
  
  if (param_1 == 0) {
    return 0x2b;
  }
  puVar2 = (undefined *)((uint)param_2 & 0xf00000);
  if (puVar2 == (undefined *)0x200000) {
    if (param_3 == (uint *)0x0) {
      return 0x2b;
    }
    puVar4 = (uint *)0x0;
    puVar5 = (uint *)0x0;
    puVar7 = (uint *)0x0;
    puVar6 = param_3;
  }
  else if (puVar2 < &UNK_00200001) {
    if (puVar2 != (undefined *)0x100000) {
      return 0x2b;
    }
    if (param_3 == (uint *)0x0) {
      return 0x2b;
    }
    puVar4 = (uint *)0x0;
    puVar7 = (uint *)0x0;
    puVar5 = param_3;
    puVar6 = (uint *)0x0;
  }
  else if (puVar2 == (undefined *)0x300000) {
    if (param_3 == (uint *)0x0) {
      return 0x2b;
    }
    puVar4 = (uint *)0x0;
    puVar5 = (uint *)0x0;
    puVar6 = (uint *)0x0;
    puVar7 = param_3;
  }
  else {
    if (puVar2 != (undefined *)0x400000) {
      return 0x2b;
    }
    if (param_3 == (uint *)0x0) {
      return 0x2b;
    }
    puVar4 = param_3;
    puVar5 = (uint *)0x0;
    puVar6 = (uint *)0x0;
    puVar7 = (uint *)0x0;
  }
  if (param_2 == &UNK_00200023) {
    *puVar6 = (uint)*(byte *)(param_1 + 0x8568);
    return 0;
  }
  if (param_2 <= &UNK_00200023) {
    if (param_2 == &UNK_0020000b) {
      *puVar6 = *(uint *)(param_1 + 0x856c);
      return 0;
    }
    if (&UNK_0020000b < param_2) {
      if (param_2 == &UNK_00200016) {
        *puVar6 = *(uint *)(param_1 + 0x855c);
        return 0;
      }
      if (param_2 < &UNK_00200017) {
        if (param_2 == &UNK_0020000d) {
          *puVar6 = *(uint *)(param_1 + 0x1bc);
          return 0;
        }
        if (param_2 < &UNK_0020000d) {
          *puVar6 = *(uint *)(param_1 + 0x8570);
          return 0;
        }
        if (param_2 == &UNK_0020000e) {
          *puVar6 = *(uint *)(param_1 + 0x8564);
          return 0;
        }
        if (param_2 == &UNK_00200014) {
          *puVar6 = *(uint *)(param_1 + 0xe0);
          return 0;
        }
        return 0x2b;
      }
      if (param_2 == &UNK_00200019) {
        *puVar6 = *(uint *)(param_1 + 0x8458);
        return 0;
      }
      if (&UNK_00200019 < param_2) {
        if (param_2 == &UNK_0020001a) {
          *puVar6 = *(uint *)(param_1 + 0x857c);
          return 0;
        }
        if (param_2 == &DAT_0020001d) {
          uVar1 = Curl_getconnectinfo(param_1,0);
          *puVar6 = uVar1;
          return 0;
        }
        return 0x2b;
      }
      if (param_2 == &UNK_00200017) {
        *puVar6 = *(uint *)(param_1 + 0x8578);
        return 0;
      }
      if (param_2 == &UNK_00200018) {
        *puVar6 = *(uint *)(param_1 + 0x8574);
        return 0;
      }
      return 0x2b;
    }
    if (param_2 == (undefined *)0x10001f) {
      *puVar5 = *(uint *)(param_1 + 0x8584);
      return 0;
    }
    if (param_2 < (undefined *)0x100020) {
      if (param_2 == (undefined *)0x100012) {
        *puVar5 = *(uint *)(param_1 + 0x8580);
        return 0;
      }
      if (param_2 < (undefined *)0x100013) {
        if (param_2 != (undefined *)0x100001) {
          return 0x2b;
        }
        puVar3 = *(undefined1 **)(param_1 + 0x32c);
        if (puVar3 == (undefined1 *)0x0) {
          puVar3 = &DAT_002141ec;
        }
        *puVar5 = (uint)puVar3;
        return 0;
      }
      if (param_2 == (undefined *)0x100015) {
        *puVar5 = *(uint *)(param_1 + 0x200);
        return 0;
      }
      if (param_2 == (undefined *)0x10001e) {
        *puVar5 = *(uint *)(param_1 + 0x84f4);
        return 0;
      }
      return 0x2b;
    }
    if (param_2 == (undefined *)0x100024) {
      *puVar5 = *(uint *)(param_1 + 0x2f0);
      return 0;
    }
    if (param_2 < (undefined *)0x100025) {
      if (param_2 == (undefined *)0x100020) {
        *puVar5 = param_1 + 0x8588;
        return 0;
      }
      return 0x2b;
    }
    if (param_2 == (undefined *)0x100029) {
      *puVar5 = param_1 + 0x85bc;
      return 0;
    }
    if (param_2 == &UNK_00200002) {
      *puVar6 = *(uint *)(param_1 + 0x8558);
      return 0;
    }
    return 0x2b;
  }
  if (param_2 == (undefined *)0x300008) {
    uVar8 = VectorSignedToFloat(*(undefined4 *)(param_1 + 0x354),(byte)(in_fpscr >> 0x16) & 3);
    *(undefined8 *)puVar7 = uVar8;
    return 0;
  }
  if (param_2 < (undefined *)0x300009) {
    if (param_2 == &UNK_0020002a) {
      *puVar6 = *(uint *)(param_1 + 0x85ec);
      return 0;
    }
    if (param_2 < &UNK_0020002b) {
      if (param_2 == &UNK_00200026) {
        *puVar6 = *(uint *)(param_1 + 0x8528);
        return 0;
      }
      if (param_2 < &UNK_00200027) {
        if (param_2 == &UNK_00200025) {
          *puVar6 = *(uint *)(param_1 + 0x8524);
          return 0;
        }
        return 0x2b;
      }
      if (param_2 == &UNK_00200027) {
        *puVar6 = *(uint *)(param_1 + 0x852c);
        return 0;
      }
      if (param_2 == &UNK_00200028) {
        *puVar6 = *(uint *)(param_1 + 0x85b8);
        return 0;
      }
      return 0x2b;
    }
    if (param_2 == (undefined *)0x300005) {
      uVar1 = *(uint *)(param_1 + 0x38c);
      *puVar7 = *(uint *)(param_1 + 0x388);
      puVar7[1] = uVar1;
      return 0;
    }
    if ((undefined *)0x300005 < param_2) {
      if (param_2 == (undefined *)0x300006) {
        uVar1 = *(uint *)(param_1 + 0x39c);
        *puVar7 = *(uint *)(param_1 + 0x398);
        puVar7[1] = uVar1;
        return 0;
      }
      if (param_2 == (undefined *)0x300007) {
        uVar8 = VectorSignedToFloat(*(undefined4 *)(param_1 + 0x358),(byte)(in_fpscr >> 0x16) & 3);
        *(undefined8 *)puVar7 = uVar8;
        return 0;
      }
      return 0x2b;
    }
    if (param_2 == (undefined *)0x300003) {
      uVar1 = *(uint *)(param_1 + 0x374);
      *puVar7 = *(uint *)(param_1 + 0x370);
      puVar7[1] = uVar1;
      return 0;
    }
    if (param_2 == (undefined *)0x300004) {
      uVar1 = *(uint *)(param_1 + 900);
      *puVar7 = *(uint *)(param_1 + 0x380);
      puVar7[1] = uVar1;
      return 0;
    }
    return 0x2b;
  }
  if (param_2 == (undefined *)0x300011) {
    uVar1 = *(uint *)(param_1 + 0x3a4);
    *puVar7 = *(uint *)(param_1 + 0x3a0);
    puVar7[1] = uVar1;
    return 0;
  }
  if ((undefined *)0x300011 < param_2) {
    if (param_2 == (undefined *)0x40001b) {
      *puVar4 = 0;
      return 0;
    }
    if ((undefined *)0x40001b < param_2) {
      if (param_2 == (undefined *)0x40001c) {
        uVar1 = Curl_cookie_list();
        *puVar4 = uVar1;
        return 0;
      }
      if (param_2 == (undefined *)0x400022) {
        *puVar4 = param_1 + 0x85f0;
        return 0;
      }
      return 0x2b;
    }
    if (param_2 == (undefined *)0x300013) {
      uVar1 = *(uint *)(param_1 + 0x3ac);
      *puVar7 = *(uint *)(param_1 + 0x3a8);
      puVar7[1] = uVar1;
      return 0;
    }
    if (param_2 == (undefined *)0x300021) {
      uVar1 = *(uint *)(param_1 + 0x394);
      *puVar7 = *(uint *)(param_1 + 0x390);
      puVar7[1] = uVar1;
      return 0;
    }
    return 0x2b;
  }
  if (param_2 == (undefined *)0x30000a) {
    uVar8 = VectorSignedToFloat(*(undefined4 *)(param_1 + 0x37c),(byte)(in_fpscr >> 0x16) & 3);
    *(undefined8 *)puVar7 = uVar8;
    return 0;
  }
  if (param_2 < (undefined *)0x30000a) {
    uVar8 = VectorSignedToFloat(*(undefined4 *)(param_1 + 0x378),(byte)(in_fpscr >> 0x16) & 3);
    *(undefined8 *)puVar7 = uVar8;
    return 0;
  }
  if (param_2 == (undefined *)0x30000f) {
    if ((*(uint *)(param_1 + 0x368) & 0x40) != 0) {
      uVar8 = VectorSignedToFloat(*(undefined4 *)(param_1 + 0x34c),(byte)(in_fpscr >> 0x16) & 3);
      goto LAB_001a7658;
    }
  }
  else {
    if (param_2 != (undefined *)0x300010) {
      return 0x2b;
    }
    if ((*(uint *)(param_1 + 0x368) & 0x20) != 0) {
      uVar8 = VectorSignedToFloat(*(undefined4 *)(param_1 + 0x350),(byte)(in_fpscr >> 0x16) & 3);
      goto LAB_001a7658;
    }
  }
  uVar8 = 0xbff0000000000000;
LAB_001a7658:
  *(undefined8 *)puVar7 = uVar8;
  return 0;
}



/* 0x00197aa4 Curl_hash_init */

undefined4 Curl_hash_init(int *param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  
  if ((param_3 != 0 && param_2 != 0) && (param_5 != 0 && param_4 != 0)) {
    iVar3 = 0;
    param_1[2] = param_4;
    param_1[1] = param_3;
    param_1[5] = 0;
    param_1[3] = param_5;
    param_1[4] = param_2;
    iVar1 = (*Curl_cmalloc)(param_2 << 2);
    *param_1 = iVar1;
    if (iVar1 != 0) {
      if (0 < param_2) {
        do {
          uVar2 = Curl_llist_alloc(FUN_001a7a44);
          *(undefined4 *)(iVar1 + iVar3 * 4) = uVar2;
          iVar1 = *param_1;
          if (*(int *)(iVar1 + iVar3 * 4) == 0) {
            if (iVar3 != 0) {
              iVar5 = (iVar3 + -1) * 4;
              iVar4 = 0;
              do {
                Curl_llist_destroy(*(undefined4 *)(iVar1 + iVar5),0);
                bVar6 = iVar4 != iVar3 + -1;
                iVar1 = *param_1;
                iVar4 = iVar4 + 1;
                iVar5 = iVar5 + -4;
              } while (bVar6);
            }
            (*Curl_cfree)(iVar1);
            return 1;
          }
          iVar3 = iVar3 + 1;
        } while (iVar3 != param_2);
      }
      return 0;
    }
  }
  return 1;
}



/* 0x00197bb8 Curl_hash_alloc */

int Curl_hash_alloc(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  
  if (((param_2 == 0 || param_1 == 0) || (param_4 == 0 || param_3 == 0)) ||
     (iVar1 = (*Curl_cmalloc)(0x18), iVar1 == 0)) {
    iVar1 = 0;
  }
  else {
    iVar2 = Curl_hash_init(iVar1,param_1,param_2,param_3,param_4);
    if (iVar2 != 0) {
      (*Curl_cfree)(iVar1);
      return 0;
    }
  }
  return iVar1;
}



/* 0x00197c60 Curl_hash_add */

undefined4 Curl_hash_add(int *param_1,void *param_2,size_t param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  void *__dest;
  int iVar3;
  int *piVar4;
  int *piVar5;
  
  iVar3 = *param_1;
  iVar1 = (*(code *)param_1[1])(param_2,param_3,param_1[4],param_4,param_4);
  piVar5 = *(int **)(iVar3 + iVar1 * 4);
  piVar4 = (int *)*piVar5;
  do {
    if (piVar4 == (int *)0x0) {
LAB_001a7cf0:
      puVar2 = (undefined4 *)(*Curl_cmalloc)(0xc);
      if (puVar2 != (undefined4 *)0x0) {
        __dest = (void *)(*Curl_cmalloc)(param_3);
        if (__dest != (void *)0x0) {
          memcpy(__dest,param_2,param_3);
          puVar2[1] = __dest;
          puVar2[2] = param_3;
          *puVar2 = param_4;
          iVar1 = Curl_llist_insert_next(piVar5,piVar5[1],puVar2);
          if (iVar1 == 0) {
            (*Curl_cfree)(puVar2[1]);
            (*Curl_cfree)(puVar2);
            return 0;
          }
          param_1[5] = param_1[5] + 1;
          return param_4;
        }
        (*Curl_cfree)(puVar2);
      }
      return 0;
    }
    iVar1 = (*(code *)param_1[2])
                      (*(undefined4 *)(*piVar4 + 4),*(undefined4 *)(*piVar4 + 8),param_2,param_3);
    if (iVar1 != 0) {
      Curl_llist_remove(piVar5,piVar4,param_1);
      param_1[5] = param_1[5] + -1;
      goto LAB_001a7cf0;
    }
    piVar4 = (int *)piVar4[2];
  } while( true );
}



/* 0x00197db4 Curl_hash_delete */

undefined4 Curl_hash_delete(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  
  iVar2 = *param_1;
  iVar1 = (*(code *)param_1[1])(param_2,param_3,param_1[4],(code *)param_1[1],param_4);
  piVar4 = *(int **)(iVar2 + iVar1 * 4);
  piVar3 = (int *)*piVar4;
  while( true ) {
    if (piVar3 == (int *)0x0) {
      return 1;
    }
    iVar1 = (*(code *)param_1[2])
                      (*(undefined4 *)(*piVar3 + 4),*(undefined4 *)(*piVar3 + 8),param_2,param_3);
    if (iVar1 != 0) break;
    piVar3 = (int *)piVar3[2];
  }
  Curl_llist_remove(piVar4,piVar3,param_1);
  return 0;
}



/* 0x00197e3c Curl_hash_pick */

undefined4 Curl_hash_pick(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  iVar2 = *param_1;
  iVar1 = (*(code *)param_1[1])(param_2,param_3,param_1[4]);
  puVar3 = (undefined4 *)**(int **)(iVar2 + iVar1 * 4);
  while( true ) {
    if (puVar3 == (undefined4 *)0x0) {
      return 0;
    }
    puVar4 = (undefined4 *)*puVar3;
    iVar1 = (*(code *)param_1[2])(puVar4[1],puVar4[2],param_2,param_3);
    if (iVar1 != 0) break;
    puVar3 = (undefined4 *)puVar3[2];
  }
  return *puVar4;
}



/* 0x00197eb4 Curl_hash_clean */

void Curl_hash_clean(int *param_1)

{
  int iVar1;
  
  if (0 < param_1[4]) {
    iVar1 = 0;
    do {
      Curl_llist_destroy(*(undefined4 *)(*param_1 + iVar1 * 4),param_1);
      *(undefined4 *)(*param_1 + iVar1 * 4) = 0;
      iVar1 = iVar1 + 1;
    } while (iVar1 < param_1[4]);
  }
  (*Curl_cfree)(*param_1);
  return;
}



/* 0x00197f14 Curl_hash_clean_with_criterium */

void Curl_hash_clean_with_criterium(int *param_1,undefined4 param_2,code *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  
  iVar1 = param_1[4];
  if (iVar1 < 1) {
    return;
  }
  iVar5 = 0;
  do {
    puVar4 = *(undefined4 **)(*param_1 + iVar5 * 4);
    puVar2 = (undefined4 *)*puVar4;
    if (puVar2 != (undefined4 *)0x0) {
      do {
        while( true ) {
          puVar3 = (undefined4 *)puVar2[2];
          iVar1 = (*param_3)(param_2,*(undefined4 *)*puVar2);
          if (iVar1 == 0) break;
          Curl_llist_remove(puVar4,puVar2,param_1);
          param_1[5] = param_1[5] + -1;
          puVar2 = puVar3;
          if (puVar3 == (undefined4 *)0x0) goto LAB_001a7f9c;
        }
        puVar2 = puVar3;
      } while (puVar3 != (undefined4 *)0x0);
LAB_001a7f9c:
      iVar1 = param_1[4];
    }
    iVar5 = iVar5 + 1;
    if (iVar1 <= iVar5) {
      return;
    }
  } while( true );
}



/* 0x00197fb0 Curl_hash_destroy */

void Curl_hash_destroy(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  Curl_hash_clean();
  (*Curl_cfree)(param_1);
  return;
}



/* 0x00197fdc Curl_hash_str */

undefined4 Curl_hash_str(char *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  char *pcVar2;
  undefined4 extraout_r1;
  char *pcVar3;
  
  pcVar2 = param_1 + param_2;
  uVar1 = 0x1505;
  pcVar3 = param_1;
  if (param_1 < pcVar2) {
    do {
      param_1 = pcVar3 + 1;
      uVar1 = uVar1 * 0x21 ^ (int)*pcVar3;
      pcVar3 = param_1;
    } while (param_1 != pcVar2);
  }
  __aeabi_uidivmod(uVar1,param_3,param_3,param_1,param_4);
  return extraout_r1;
}



/* 0x00198018 Curl_str_key_compare */

int Curl_str_key_compare(char *param_1,size_t param_2,char *param_3,size_t param_4)

{
  uint uVar1;
  int iVar2;
  
  if ((param_2 != param_4) || (*param_1 != *param_3)) {
    return 0;
  }
  uVar1 = memcmp(param_1,param_3,param_2);
  iVar2 = 1 - uVar1;
  if (1 < uVar1) {
    iVar2 = 0;
  }
  return iVar2;
}



/* 0x001980d0 Curl_global_host_cache_init */

undefined * Curl_global_host_cache_init(void)

{
  int iVar1;
  
  if (DAT_0023cbfc == 0) {
    iVar1 = Curl_hash_init(&DAT_0023cbe4,7,Curl_hash_str,Curl_str_key_compare,FUN_001a8090);
    if (iVar1 != 0) {
      return (undefined *)0x0;
    }
    DAT_0023cbfc = 1;
  }
  return &DAT_0023cbe4;
}



/* 0x00198154 Curl_global_host_cache_dtor */

void Curl_global_host_cache_dtor(void)

{
  if (DAT_0023cbfc == 0) {
    return;
  }
  Curl_hash_clean(&DAT_0023cbe4);
  DAT_0023cbfc = 0;
  return;
}



/* 0x00198184 Curl_num_addresses */

int Curl_num_addresses(int param_1)

{
  int iVar1;
  
  if (param_1 == 0) {
    return 0;
  }
  iVar1 = 0;
  do {
    param_1 = *(int *)(param_1 + 0x1c);
    iVar1 = iVar1 + 1;
  } while (param_1 != 0);
  return iVar1;
}



/* 0x001981ac Curl_printable_address */

char * Curl_printable_address(int param_1,char *param_2,socklen_t param_3)

{
  char *pcVar1;
  
  if (*(int *)(param_1 + 4) == 2) {
    pcVar1 = inet_ntop(2,(void *)(*(int *)(param_1 + 0x18) + 4),param_2,param_3);
    return pcVar1;
  }
  return (char *)0x0;
}



/* 0x001981e4 Curl_hostcache_prune */

void Curl_hostcache_prune(int *param_1)

{
  time_t local_14;
  int local_10;
  time_t local_c;
  
  if ((param_1[0x7e] != -1) && (*param_1 != 0)) {
    if (param_1[4] != 0) {
      Curl_share_lock(param_1,3,2);
    }
    time(&local_14);
    local_10 = param_1[0x7e];
    local_c = local_14;
    Curl_hash_clean_with_criterium(*param_1,&local_10,&LAB_001a8058);
    if (param_1[4] != 0) {
      Curl_share_unlock(param_1,3);
    }
  }
  return;
}



/* 0x00198270 Curl_cache_addr */

int Curl_cache_addr(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char *__s;
  size_t sVar1;
  undefined4 *puVar2;
  int iVar3;
  
  __s = (char *)curl_maprintf("%s:%d",param_3,param_4,param_4,param_4);
  if (__s == (char *)0x0) {
    return 0;
  }
  sVar1 = strlen(__s);
  puVar2 = (undefined4 *)(*Curl_ccalloc)(1,0xc);
  if (puVar2 == (undefined4 *)0x0) {
    (*Curl_cfree)(__s);
    return 0;
  }
  puVar2[2] = 0;
  *puVar2 = param_2;
  time(puVar2 + 1);
  if (puVar2[1] == 0) {
    puVar2[1] = 1;
  }
  iVar3 = Curl_hash_add(*param_1,__s,sVar1 + 1,puVar2);
  if (iVar3 == 0) {
    (*Curl_cfree)(puVar2);
    (*Curl_cfree)(__s);
    return 0;
  }
  *(int *)(iVar3 + 8) = *(int *)(iVar3 + 8) + 1;
  (*Curl_cfree)(__s);
  return iVar3;
}



/* 0x00198388 Curl_resolv */

undefined4 Curl_resolv(undefined4 *param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  char *__s;
  size_t sVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  int local_28;
  int local_24;
  
  piVar4 = (int *)*param_1;
  *param_4 = 0;
  __s = (char *)curl_maprintf("%s:%d");
  if (__s == (char *)0x0) {
LAB_001a854c:
    uVar5 = 0xffffffff;
  }
  else {
    sVar1 = strlen(__s);
    if (piVar4[4] != 0) {
      Curl_share_lock(piVar4,3,2);
    }
    iVar2 = Curl_hash_pick(*piVar4,__s,sVar1 + 1);
    (*Curl_cfree)(__s);
    if (iVar2 == 0) {
LAB_001a84a8:
      uVar5 = 0xffffffff;
    }
    else {
      if ((piVar4[0x7e] != -1) && (*piVar4 != 0)) {
        time(&local_24);
        local_28 = piVar4[0x7e];
        if (local_28 <= local_24 - *(int *)(iVar2 + 4)) {
          iVar2 = 0;
          Curl_hash_clean_with_criterium(*piVar4,&local_28,&LAB_001a8058);
          goto LAB_001a84a8;
        }
      }
      uVar5 = 0;
      *(int *)(iVar2 + 8) = *(int *)(iVar2 + 8) + 1;
    }
    if (piVar4[4] != 0) {
      Curl_share_unlock(piVar4,3);
    }
    if (iVar2 == 0) {
      iVar3 = Curl_ipvalid(param_1);
      if (iVar3 == 0) goto LAB_001a854c;
      iVar3 = Curl_getaddrinfo(param_1,param_2,param_3,&local_28);
      if (iVar3 == 0) {
        if (local_28 != 0) goto LAB_001a854c;
      }
      else {
        if (piVar4[4] != 0) {
          Curl_share_lock(piVar4,3,2);
        }
        iVar2 = Curl_cache_addr(piVar4,iVar3,param_2,param_3);
        if (piVar4[4] != 0) {
          Curl_share_unlock(piVar4,3);
        }
        if (iVar2 == 0) {
          Curl_freeaddrinfo(iVar3);
        }
        else {
          uVar5 = 0;
        }
      }
    }
    *param_4 = iVar2;
  }
  return uVar5;
}



/* 0x00198560 Curl_resolv_timeout */

/* WARNING: Removing unreachable block (ram,0x001a8678) */
/* WARNING: Removing unreachable block (ram,0x001a8680) */

undefined4
Curl_resolv_timeout(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
                   int param_5)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int local_40;
  undefined4 local_38;
  undefined4 uStack_34;
  _union_1051 local_30;
  undefined4 uStack_2c;
  uint uStack_28;
  undefined4 uStack_24;
  _union_1051 local_20;
  undefined4 uStack_1c;
  uint local_18;
  undefined4 uStack_14;
  
  iVar1 = *param_1;
  *param_4 = 0;
  if (*(char *)(iVar1 + 0x250) == '\0') {
    local_40 = param_5;
  }
  else {
    local_40 = 0;
  }
  if (local_40 == 0) {
    uVar4 = Curl_resolv(param_1,param_2,param_3,param_4);
    return uVar4;
  }
  if (local_40 < 1000) {
    uVar4 = 0xfffffffe;
  }
  else {
    sigaction(0xe,(sigaction *)0x0,(sigaction *)&local_20);
    local_30.sa_handler = local_20.sa_handler;
    uStack_2c = uStack_1c;
    uStack_28 = local_18;
    uStack_24 = uStack_14;
    local_20.sa_handler = (__sighandler_t)&DAT_001a8078;
    local_18 = local_18 & 0xefffffff;
    sigaction(0xe,(sigaction *)&local_20,(sigaction *)0x0);
    uVar2 = curlx_sltoui(local_40 / 1000,local_40 * 0x10624dd3);
    uVar2 = alarm(uVar2);
    iVar3 = sigsetjmp(curl_jmpenv,1);
    if (iVar3 == 0) {
      uVar4 = Curl_resolv(param_1,param_2,param_3,param_4);
    }
    else {
      uVar4 = 0xffffffff;
      Curl_failf(iVar1,"name lookup timed out");
    }
    if (uVar2 == 0) {
      alarm(0);
    }
    sigaction(0xe,(sigaction *)&local_30,(sigaction *)0x0);
    if (uVar2 != 0) {
      curlx_tvnow(&local_38);
      uVar5 = curlx_tvdiff(local_38,uStack_34,param_1[0x4a],param_1[0x4b]);
      uVar5 = uVar2 - uVar5 / 1000;
      if ((uVar5 == 0) || (((int)uVar5 < 0 && (-1 < (int)uVar2)))) {
        alarm(1);
        Curl_failf(iVar1,"Previous alarm fired off!");
        return 0xfffffffe;
      }
      alarm(uVar5);
    }
  }
  return uVar4;
}



/* 0x00198790 Curl_resolv_unlock */

void Curl_resolv_unlock(int param_1,undefined4 *param_2)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x10) != 0) {
    Curl_share_lock(param_1,3,2);
  }
  iVar1 = param_2[2];
  param_2[2] = iVar1 + -1;
  if ((iVar1 + -1 == 0) && (param_2[1] == 0)) {
    Curl_freeaddrinfo(*param_2);
    (*Curl_cfree)(param_2);
  }
  if (*(int *)(param_1 + 0x10) == 0) {
    return;
  }
  Curl_share_unlock(param_1,3);
  return;
}



/* 0x00198814 Curl_mk_dnscache */

void Curl_mk_dnscache(void)

{
  Curl_hash_alloc(7,Curl_hash_str,Curl_str_key_compare,FUN_001a8090);
  return;
}



/* 0x00198840 Curl_ipvalid */

bool Curl_ipvalid(int param_1)

{
  return *(int *)(param_1 + 0x1c8) != 2;
}



/* 0x00198850 Curl_ipv4_resolve_r */

void Curl_ipv4_resolve_r(char *param_1,int param_2)

{
  int iVar1;
  undefined4 local_64;
  undefined1 auStack_60 [4];
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined1 auStack_3c [32];
  int local_1c;
  
  local_1c = __stack_chk_guard;
  local_64 = 0;
  iVar1 = inet_pton(2,param_1,auStack_60);
  if (iVar1 < 1) {
    local_5c = 0;
    local_50 = 0;
    local_4c = 0;
    local_48 = 0;
    local_44 = 0;
    local_40 = 0;
    local_58 = 2;
    local_54 = 1;
    if (param_2 != 0) {
      curl_msnprintf(auStack_3c,0x20,&DAT_00214444,param_2);
    }
    Curl_getaddrinfo_ex(param_1);
  }
  else {
    local_64 = Curl_ip2addr(2,auStack_60,param_1,param_2);
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(local_64);
  }
  return;
}



/* 0x0019893c Curl_getaddrinfo */

int Curl_getaddrinfo(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  
  *param_4 = 0;
  iVar1 = Curl_ipv4_resolve_r(param_2,param_3);
  if (iVar1 == 0) {
    Curl_infof(*param_1,"Curl_ipv4_resolve_r failed for %s\n",param_2);
    return 0;
  }
  return iVar1;
}



/* 0x0019898c Curl_llist_alloc */

void Curl_llist_alloc(undefined4 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(*Curl_cmalloc)(0x10);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[2] = param_1;
    puVar1[3] = 0;
    *puVar1 = 0;
    puVar1[1] = 0;
  }
  return;
}



/* 0x001989c8 Curl_llist_insert_next */

void Curl_llist_insert_next(int *param_1,int param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  
  puVar1 = (undefined4 *)(*Curl_cmalloc)(0xc);
  if (puVar1 == (undefined4 *)0x0) {
    return;
  }
  *puVar1 = param_3;
  if (param_1[3] == 0) {
    *param_1 = (int)puVar1;
    puVar1[1] = 0;
    *(undefined4 *)(*param_1 + 8) = 0;
    param_1[1] = (int)puVar1;
  }
  else if (param_2 == 0) {
    iVar3 = *param_1;
    puVar1[1] = 0;
    puVar1[2] = iVar3;
    *(undefined4 **)(*param_1 + 4) = puVar1;
    *param_1 = (int)puVar1;
  }
  else {
    uVar2 = *(undefined4 *)(param_2 + 8);
    puVar1[1] = param_2;
    puVar1[2] = uVar2;
    if (*(int *)(param_2 + 8) == 0) {
      param_1[1] = (int)puVar1;
    }
    else {
      *(undefined4 **)(*(int *)(param_2 + 8) + 4) = puVar1;
    }
    *(undefined4 **)(param_2 + 8) = puVar1;
  }
  param_1[3] = param_1[3] + 1;
  return;
}



/* 0x00198a80 Curl_llist_remove */

undefined4 Curl_llist_remove(int *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  if (param_2 == (undefined4 *)0x0) {
    return 1;
  }
  if (param_1[3] == 0) {
    return 1;
  }
  if ((undefined4 *)*param_1 == param_2) {
    iVar1 = param_2[2];
    *param_1 = iVar1;
    iVar2 = 0;
    if (iVar1 != 0) {
      *(undefined4 *)(param_2[2] + 4) = 0;
      goto LAB_001a8ac8;
    }
  }
  else {
    *(undefined4 *)(param_2[1] + 8) = param_2[2];
    if (param_2[2] != 0) {
      *(undefined4 *)(param_2[2] + 4) = param_2[1];
      goto LAB_001a8ac8;
    }
    iVar2 = param_2[1];
  }
  param_1[1] = iVar2;
LAB_001a8ac8:
  (*(code *)param_1[2])(param_3,*param_2,param_3,(code *)param_1[2],param_4);
  (*Curl_cfree)(param_2);
  param_1[3] = param_1[3] + -1;
  return 1;
}



/* 0x00198b30 Curl_llist_destroy */

void Curl_llist_destroy(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 == 0) {
    return;
  }
  while (*(int *)(param_1 + 0xc) != 0) {
    Curl_llist_remove(param_1,*(undefined4 *)(param_1 + 4),param_2,*(int *)(param_1 + 0xc),param_4);
  }
  (*Curl_cfree)(param_1);
  return;
}



/* 0x00198b7c Curl_llist_count */

undefined4 Curl_llist_count(int param_1)

{
  return *(undefined4 *)(param_1 + 0xc);
}



/* 0x00198b84 Curl_llist_move */

undefined4 Curl_llist_move(int *param_1,int param_2,int *param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if (param_2 == 0) {
    return 0;
  }
  iVar4 = param_1[3];
  if (iVar4 == 0) {
    return 0;
  }
  if (*param_1 == param_2) {
    iVar3 = *(int *)(param_2 + 8);
    *param_1 = iVar3;
    iVar2 = 0;
    if (iVar3 != 0) {
      *(undefined4 *)(*(int *)(param_2 + 8) + 4) = 0;
      iVar4 = param_1[3];
      goto LAB_001a8bcc;
    }
  }
  else {
    *(undefined4 *)(*(int *)(param_2 + 4) + 8) = *(undefined4 *)(param_2 + 8);
    iVar2 = *(int *)(param_2 + 4);
    if (*(int *)(param_2 + 8) != 0) {
      *(int *)(*(int *)(param_2 + 8) + 4) = iVar2;
      iVar4 = param_1[3];
      goto LAB_001a8bcc;
    }
    iVar4 = param_1[3];
  }
  param_1[1] = iVar2;
LAB_001a8bcc:
  param_1[3] = iVar4 + -1;
  if (param_3[3] == 0) {
    *param_3 = param_2;
    *(undefined4 *)(param_2 + 4) = 0;
    *(undefined4 *)(*param_3 + 8) = 0;
    param_3[1] = param_2;
  }
  else {
    uVar1 = *(undefined4 *)(param_4 + 8);
    *(int *)(param_2 + 4) = param_4;
    *(undefined4 *)(param_2 + 8) = uVar1;
    if (*(int *)(param_4 + 8) == 0) {
      param_3[1] = param_2;
    }
    else {
      *(int *)(*(int *)(param_4 + 8) + 4) = param_2;
    }
    *(int *)(param_4 + 8) = param_2;
  }
  param_3[3] = param_3[3] + 1;
  return 1;
}



/* 0x00198d90 curl_msnprintf */

void curl_msnprintf(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  curl_mvsnprintf(param_1,param_2,param_3);
  return;
}



/* 0x0019a458 curl_mvsnprintf */

void curl_mvsnprintf(undefined1 *param_1,int param_2)

{
  undefined1 *local_14;
  int local_10;
  int local_c;
  
  local_10 = 0;
  local_14 = param_1;
  local_c = param_2;
  FUN_001a8dbc(&local_14,&LAB_001a8c6c);
  if (local_c != 0) {
    if (local_c == local_10) {
      local_14[-1] = 0;
    }
    else {
      *local_14 = 0;
    }
  }
  return;
}



/* 0x0019a4ac curl_maprintf */

int curl_maprintf(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  uStack_c = param_2;
  uStack_8 = param_3;
  uStack_4 = param_4;
  iVar1 = FUN_001a8dbc(&local_28,FUN_001a8ca0,param_1,&uStack_c);
  if ((iVar1 == -1) || (local_1c != 0)) {
    iVar1 = 0;
    if (local_20 != 0) {
      (*Curl_cfree)(local_28);
      return 0;
    }
  }
  else {
    if (local_20 == 0) {
      iVar1 = (*Curl_cstrdup)(&DAT_002141ec);
      return iVar1;
    }
    *(undefined1 *)(local_28 + local_24) = 0;
    iVar1 = local_28;
  }
  return iVar1;
}



/* 0x0019a598 curl_mvaprintf */

int curl_mvaprintf(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  
  local_18 = 0;
  local_14 = 0;
  local_10 = 0;
  local_c = 0;
  iVar1 = FUN_001a8dbc(&local_18,FUN_001a8ca0,param_1,param_2);
  if ((iVar1 == -1) || (local_c != 0)) {
    iVar1 = 0;
    if (local_10 != 0) {
      (*Curl_cfree)(local_18);
      return 0;
    }
  }
  else {
    if (local_10 == 0) {
      iVar1 = (*Curl_cstrdup)(&DAT_002141ec);
      return iVar1;
    }
    *(undefined1 *)(local_18 + local_14) = 0;
    iVar1 = local_18;
  }
  return iVar1;
}



/* 0x0019a65c curl_msprintf */

void curl_msprintf(undefined1 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 *local_1c [2];
  undefined4 *local_14;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  local_14 = &uStack_8;
  local_1c[0] = param_1;
  uStack_8 = param_3;
  uStack_4 = param_4;
  FUN_001a8dbc(local_1c,&LAB_001a8d70,param_2,local_14);
  *local_1c[0] = 0;
  return;
}



/* 0x0019a6ac curl_mprintf */

void curl_mprintf(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_c = param_2;
  uStack_8 = param_3;
  uStack_4 = param_4;
  FUN_001a8dbc(bind,fputc,param_1,&uStack_c);
  return;
}



/* 0x0019a6f8 curl_mfprintf */

void curl_mfprintf(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_8 = param_3;
  uStack_4 = param_4;
  FUN_001a8dbc(param_1,fputc,param_2,&uStack_8);
  return;
}



/* 0x0019a734 curl_mvsprintf */

void curl_mvsprintf(undefined1 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 *local_c [2];
  
  local_c[0] = param_1;
  FUN_001a8dbc(local_c,&LAB_001a8d70,param_2,param_3);
  *local_c[0] = 0;
  return;
}



/* 0x0019a774 curl_mvprintf */

void curl_mvprintf(undefined4 param_1,undefined4 param_2)

{
  FUN_001a8dbc(bind,fputc,param_1,param_2);
  return;
}



/* 0x0019a7a4 curl_mvfprintf */

void curl_mvfprintf(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_001a8dbc(param_1,fputc,param_2,param_3);
  return;
}



/* 0x0019afe8 curl_multi_init */

undefined4 * curl_multi_init(void)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)(*Curl_ccalloc)(1,0x80);
  if (puVar1 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  *puVar1 = 0xbab1e;
  iVar2 = Curl_mk_dnscache();
  puVar1[0x15] = iVar2;
  if (iVar2 != 0) {
    iVar2 = Curl_hash_alloc(0x38f,FUN_001aa7f8,&LAB_001aa7e0,&LAB_001aa7bc);
    puVar1[0x17] = iVar2;
    if (iVar2 == 0) goto LAB_001ab0a8;
    iVar2 = Curl_mk_connc(1,0xffffffff);
    puVar1[0x19] = iVar2;
    if (iVar2 != 0) {
      iVar2 = Curl_llist_alloc(&DAT_001aa810);
      puVar1[0x12] = iVar2;
      if (iVar2 != 0) {
        puVar1[1] = puVar1 + 1;
        puVar1[2] = puVar1 + 1;
        return puVar1;
      }
    }
  }
  if (puVar1[0x17] != 0) {
    Curl_hash_destroy();
  }
LAB_001ab0a8:
  if (puVar1[0x15] != 0) {
    Curl_hash_destroy();
  }
  if (puVar1[0x19] != 0) {
    Curl_rm_connc();
  }
  (*Curl_cfree)(puVar1);
  return (undefined4 *)0x0;
}



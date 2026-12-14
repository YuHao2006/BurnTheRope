/* Ghidra decompiler output. Inferred types and names require review. */

/* 0x0018eb7c png_build_grayscale_palette */

void png_build_grayscale_palette(int param_1,int param_2)

{
  undefined1 uVar1;
  uint uVar2;
  int iVar3;
  undefined1 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  if ((param_2 != 0) && (uVar2 = param_1 - 1, uVar2 < 8)) {
    iVar5 = *(int *)(&DAT_00239f10 + uVar2 * 4);
    iVar6 = *(int *)(&DAT_00239f30 + uVar2 * 4);
    if (0 < iVar5) {
      iVar3 = 0;
      iVar7 = 0;
      do {
        uVar1 = (undefined1)iVar7;
        puVar4 = (undefined1 *)(param_2 + iVar3);
        *puVar4 = uVar1;
        iVar3 = iVar3 + 3;
        iVar7 = iVar7 + iVar6;
        puVar4[1] = uVar1;
        puVar4[2] = uVar1;
      } while (iVar3 != iVar5 * 3);
    }
  }
  return;
}



/* 0x0018ebec png_do_background */

void png_do_background(uint *param_1,uint *param_2,int param_3,int param_4,int param_5,uint *param_6
                      ,uint *param_7,uint *param_8,uint *param_9,uint *param_10,int param_11,
                      uint param_12)

{
  byte bVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined2 uVar4;
  byte bVar5;
  char cVar6;
  int iVar7;
  uint *puVar8;
  uint *puVar9;
  uint uVar10;
  int iVar11;
  ushort uVar12;
  undefined1 uVar13;
  uint *puVar14;
  uint uVar15;
  byte bVar16;
  short sVar17;
  uint *puVar18;
  uint *puVar19;
  ushort uVar20;
  uint *puVar21;
  uint *unaff_r8;
  uint uVar22;
  
  puVar14 = (uint *)*param_1;
  if (param_4 == 0) {
    return;
  }
  bVar16 = (byte)param_1[2];
  bVar5 = bVar16 & 4;
  if (((bVar16 & 4) != 0) && (param_3 == 0)) {
    return;
  }
  switch(bVar16) {
  case 0:
    switch(*(undefined1 *)((int)param_1 + 9)) {
    case 1:
      if (puVar14 == (uint *)0x0) {
        return;
      }
      uVar15 = 7;
      puVar9 = (uint *)0x0;
      do {
        if (((int)(uint)(byte)*param_2 >> (uVar15 & 0xff) & 1U) == (uint)*(ushort *)(param_3 + 8)) {
          bVar16 = (byte)*param_2 & (byte)(0x7f7f >> (7 - uVar15 & 0xff));
          *(byte *)param_2 = bVar16;
          *(byte *)param_2 = bVar16 | (char)*(undefined2 *)(param_4 + 8) << (uVar15 & 0xff);
        }
        puVar9 = (uint *)((int)puVar9 + 1);
        if (uVar15 == 0) {
          param_2 = (uint *)((int)param_2 + 1);
          uVar15 = 7;
        }
        else {
          uVar15 = uVar15 - 1;
        }
      } while (puVar9 != puVar14);
      goto LAB_0019f7a0;
    case 2:
      if (param_6 == (uint *)0x0) {
        if (puVar14 == (uint *)0x0) {
          return;
        }
        uVar15 = 6;
        param_6 = (uint *)0x0;
        do {
          if (((int)(uint)(byte)*param_2 >> (uVar15 & 0xff) & 3U) == (uint)*(ushort *)(param_3 + 8))
          {
            bVar16 = (byte)*param_2 & (byte)(0x3f3f >> (6 - uVar15 & 0xff));
            *(byte *)param_2 = bVar16;
            *(byte *)param_2 = bVar16 | (char)*(undefined2 *)(param_4 + 8) << (uVar15 & 0xff);
          }
          param_6 = (uint *)((int)param_6 + 1);
          if (uVar15 == 0) {
            param_2 = (uint *)((int)param_2 + 1);
            uVar15 = 6;
          }
          else {
            uVar15 = uVar15 - 2;
          }
        } while (param_6 != puVar14);
        bVar16 = (byte)param_1[2];
        bVar5 = bVar16 & 4;
        unaff_r8 = puVar14;
      }
      else {
        if (puVar14 == (uint *)0x0) {
          return;
        }
        param_8 = (uint *)0x3f3f;
        uVar15 = 6;
        puVar9 = (uint *)0x0;
        do {
          bVar16 = (byte)*param_2;
          uVar22 = (int)(uint)bVar16 >> (uVar15 & 0xff) & 3;
          if (uVar22 == *(ushort *)(param_3 + 8)) {
            bVar16 = bVar16 & (byte)(0x3f3f >> (6 - uVar15 & 0xff));
            *(byte *)param_2 = bVar16;
            bVar16 = bVar16 | (char)*(undefined2 *)(param_4 + 8) << (uVar15 & 0xff);
          }
          else {
            bVar16 = bVar16 & (byte)(0x3f3f >> (6 - uVar15 & 0xff)) |
                     (*(byte *)((int)param_6 + (uVar22 << 4 | uVar22 << 2 | uVar22 | uVar22 << 6))
                     >> 6) << (uVar15 & 0xff);
          }
          puVar9 = (uint *)((int)puVar9 + 1);
          *(byte *)param_2 = bVar16;
          if (uVar15 == 0) {
            uVar15 = 6;
            param_2 = (uint *)((int)param_2 + 1);
          }
          else {
            uVar15 = uVar15 - 2;
          }
        } while (puVar9 != puVar14);
LAB_0019f680:
        bVar16 = (byte)param_1[2];
        bVar5 = bVar16 & 4;
        unaff_r8 = param_8;
      }
      goto switchD_0019ec20_default;
    case 3:
      break;
    case 4:
      if (param_6 != (uint *)0x0) {
        if (puVar14 == (uint *)0x0) {
          return;
        }
        unaff_r8 = (uint *)0xf0f;
        uVar15 = 4;
        puVar9 = (uint *)0x0;
        do {
          bVar16 = (byte)*param_2;
          uVar22 = (int)(uint)bVar16 >> (uVar15 & 0xff) & 0xf;
          if (uVar22 == *(ushort *)(param_3 + 8)) {
            bVar16 = bVar16 & (byte)(0xf0f >> (4 - uVar15 & 0xff));
            *(byte *)param_2 = bVar16;
            bVar16 = bVar16 | (char)*(undefined2 *)(param_4 + 8) << (uVar15 & 0xff);
          }
          else {
            bVar16 = bVar16 & (byte)(0xf0f >> (4 - uVar15 & 0xff)) |
                     (*(byte *)((int)param_6 + (uVar22 | uVar22 << 4)) >> 4) << (uVar15 & 0xff);
          }
          puVar9 = (uint *)((int)puVar9 + 1);
          *(byte *)param_2 = bVar16;
          if (uVar15 == 0) {
            uVar15 = 4;
            param_2 = (uint *)((int)param_2 + 1);
          }
          else {
            uVar15 = uVar15 - 4;
          }
        } while (puVar9 != puVar14);
        goto LAB_0019eccc;
      }
      if (puVar14 == (uint *)0x0) {
        return;
      }
      uVar15 = 4;
      param_6 = (uint *)0x0;
      do {
        if (((int)(uint)(byte)*param_2 >> (uVar15 & 0xff) & 0xfU) == (uint)*(ushort *)(param_3 + 8))
        {
          bVar16 = (byte)*param_2 & (byte)(0xf0f >> (4 - uVar15 & 0xff));
          *(byte *)param_2 = bVar16;
          *(byte *)param_2 = bVar16 | (char)*(undefined2 *)(param_4 + 8) << (uVar15 & 0xff);
        }
        param_6 = (uint *)((int)param_6 + 1);
        if (uVar15 == 0) {
          param_2 = (uint *)((int)param_2 + 1);
          uVar15 = 4;
        }
        else {
          uVar15 = uVar15 - 4;
        }
      } while (param_6 != puVar14);
LAB_0019f7a0:
      bVar16 = (byte)param_1[2];
      bVar5 = bVar16 & 4;
      goto switchD_0019ec20_default;
    case 5:
      break;
    case 6:
      break;
    case 7:
      break;
    case 8:
      if (param_6 != (uint *)0x0) {
        if (puVar14 == (uint *)0x0) {
          return;
        }
        puVar9 = param_2;
        do {
          puVar8 = (uint *)((int)puVar9 + 1);
          if ((uint)*(ushort *)(param_3 + 8) == (uint)(byte)*puVar9) {
            uVar13 = (undefined1)*(undefined2 *)(param_4 + 8);
          }
          else {
            uVar13 = *(undefined1 *)((int)param_6 + (uint)(byte)*puVar9);
          }
          *(undefined1 *)puVar9 = uVar13;
          puVar9 = puVar8;
          param_8 = unaff_r8;
        } while (puVar8 != (uint *)((int)param_2 + (int)puVar14));
        goto LAB_0019f680;
      }
      if (puVar14 == (uint *)0x0) {
        return;
      }
      puVar9 = param_2;
      do {
        puVar8 = (uint *)((int)puVar9 + 1);
        if (*(ushort *)(param_3 + 8) == (ushort)(byte)*puVar9) {
          *(char *)puVar9 = (char)*(undefined2 *)(param_4 + 8);
        }
        puVar9 = puVar8;
        unaff_r8 = puVar14;
        param_9 = param_6;
      } while (puVar8 != (uint *)((int)param_2 + (int)puVar14));
LAB_0019f4ec:
      bVar16 = (byte)param_1[2];
      param_6 = param_9;
      if ((bVar16 & 4) == 0) {
        return;
      }
      goto LAB_0019ece0;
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
      if (param_9 == (uint *)0x0) {
        if (puVar14 == (uint *)0x0) {
          return;
        }
        puVar9 = (uint *)0x0;
        puVar8 = (uint *)((int)param_2 + 2U);
        puVar21 = (uint *)((int)param_2 + 2U);
        while( true ) {
          puVar9 = (uint *)((int)puVar9 + 1);
          if (*(short *)(param_3 + 8) ==
              CONCAT11(*(undefined1 *)((int)puVar8 - 2),*(undefined1 *)((int)param_2 + 1))) {
            *(char *)((int)puVar8 - 2) = (char)((ushort)*(undefined2 *)(param_4 + 8) >> 8);
            *(char *)((int)param_2 + 1) = (char)*(undefined2 *)(param_4 + 8);
          }
          if (puVar9 == puVar14) break;
          puVar8 = (uint *)((int)puVar8 + 2);
          param_2 = puVar21;
          puVar21 = (uint *)((int)puVar21 + 2);
        }
        bVar16 = (byte)param_1[2];
        bVar5 = bVar16 & 4;
      }
      else {
        if (puVar14 == (uint *)0x0) {
          return;
        }
        puVar21 = (uint *)0x0;
        puVar9 = (uint *)((int)param_2 + 2U);
        puVar8 = (uint *)((int)param_2 + 2U);
        while( true ) {
          puVar21 = (uint *)((int)puVar21 + 1);
          if (*(short *)(param_3 + 8) ==
              CONCAT11(*(byte *)((int)puVar9 - 2),*(byte *)((int)param_2 + 1))) {
            *(char *)((int)puVar9 - 2) = (char)((ushort)*(undefined2 *)(param_4 + 8) >> 8);
            uVar4 = *(undefined2 *)(param_4 + 8);
          }
          else {
            uVar4 = *(undefined2 *)
                     (param_9[(int)(uint)*(byte *)((int)param_2 + 1) >> (param_12 & 0xff)] +
                     (uint)*(byte *)((int)puVar9 - 2) * 2);
            *(char *)((int)puVar9 - 2) = (char)((ushort)uVar4 >> 8);
          }
          *(char *)((int)param_2 + 1) = (char)uVar4;
          if (puVar21 == puVar14) break;
          puVar9 = (uint *)((int)puVar9 + 2);
          param_2 = puVar8;
          puVar8 = (uint *)((int)puVar8 + 2);
        }
LAB_0019f638:
        bVar16 = (byte)param_1[2];
        bVar5 = bVar16 & 4;
        unaff_r8 = param_9;
        param_6 = param_1;
      }
      goto switchD_0019ec20_default;
    }
    bVar16 = 0;
    break;
  case 1:
    break;
  case 2:
    if (*(char *)((int)param_1 + 9) == '\b') {
      if (param_6 != (uint *)0x0) {
        if (puVar14 == (uint *)0x0) {
          return;
        }
        puVar21 = (uint *)((int)param_2 + 3);
        puVar9 = param_2;
        puVar8 = puVar21;
        do {
          if ((uint)*(ushort *)(param_3 + 2) == (uint)*(byte *)((int)puVar21 - 3)) {
            uVar22 = (uint)*(ushort *)(param_3 + 4);
            uVar15 = (uint)*(byte *)((int)puVar9 + 1);
            if (uVar22 != *(byte *)((int)puVar9 + 1)) goto LAB_0019fa50;
            puVar18 = (uint *)(uint)*(byte *)((int)puVar9 + 2);
            unaff_r8 = puVar18;
            if ((uint *)(uint)*(ushort *)(param_3 + 6) != puVar18) goto LAB_0019fa54;
            *(char *)((int)puVar21 - 3) = (char)*(undefined2 *)(param_4 + 2);
            *(char *)((int)puVar9 + 1) = (char)*(undefined2 *)(param_4 + 4);
            *(char *)((int)puVar9 + 2) = (char)*(undefined2 *)(param_4 + 6);
          }
          else {
            uVar15 = (uint)*(byte *)((int)puVar9 + 1);
LAB_0019fa50:
            uVar22 = uVar15;
            puVar18 = (uint *)(uint)*(byte *)((int)puVar9 + 2);
LAB_0019fa54:
            *(undefined1 *)((int)puVar21 - 3) =
                 *(undefined1 *)((int)param_6 + (uint)*(byte *)((int)puVar21 - 3));
            *(undefined1 *)((int)puVar9 + 1) = *(undefined1 *)((int)param_6 + uVar22);
            *(undefined1 *)((int)puVar9 + 2) = *(undefined1 *)((int)param_6 + (int)puVar18);
          }
          puVar21 = (uint *)((int)puVar21 + 3);
          if (puVar8 == (uint *)((int)param_2 + (int)puVar14 * 3)) goto LAB_0019eccc;
          puVar9 = puVar8;
          puVar8 = (uint *)((int)puVar8 + 3);
        } while( true );
      }
      if (puVar14 == (uint *)0x0) {
        return;
      }
      puVar21 = (uint *)((int)param_2 + 3);
      puVar9 = param_2;
      puVar8 = puVar21;
      while( true ) {
        if ((((ushort)*(byte *)((int)puVar21 - 3) == *(ushort *)(param_3 + 2)) &&
            ((ushort)*(byte *)((int)puVar9 + 1) == *(ushort *)(param_3 + 4))) &&
           ((ushort)*(byte *)((int)puVar9 + 2) == *(ushort *)(param_3 + 6))) {
          *(char *)((int)puVar21 - 3) = (char)*(undefined2 *)(param_4 + 2);
          *(char *)((int)puVar9 + 1) = (char)*(undefined2 *)(param_4 + 4);
          *(char *)((int)puVar9 + 2) = (char)*(undefined2 *)(param_4 + 6);
        }
        puVar21 = (uint *)((int)puVar21 + 3);
        if (puVar8 == (uint *)((int)param_2 + (int)puVar14 * 3)) break;
        puVar9 = puVar8;
        puVar8 = (uint *)((int)puVar8 + 3);
      }
LAB_0019f528:
      bVar16 = (byte)param_1[2];
      bVar5 = bVar16 & 4;
      unaff_r8 = param_1;
    }
    else {
      if (param_9 != (uint *)0x0) {
        if (puVar14 == (uint *)0x0) {
          return;
        }
        puVar21 = (uint *)((int)param_2 + 6);
        puVar8 = (uint *)0x0;
        puVar9 = puVar21;
        while( true ) {
          bVar16 = *(byte *)((int)param_2 + 2);
          bVar5 = *(byte *)((int)param_2 + 3);
          uVar15 = param_2[1];
          bVar1 = *(byte *)((int)param_2 + 5);
          if (((*(short *)(param_3 + 2) ==
                CONCAT11(*(byte *)((int)puVar21 - 6),*(byte *)((int)param_2 + 1))) &&
              (*(short *)(param_3 + 4) == CONCAT11(bVar16,bVar5))) &&
             (unaff_r8 = (uint *)(uint)*(ushort *)(param_3 + 6),
             unaff_r8 == (uint *)(uint)CONCAT11((byte)uVar15,bVar1))) {
            *(char *)((int)puVar21 - 6) = (char)((ushort)*(undefined2 *)(param_4 + 2) >> 8);
            *(char *)((int)param_2 + 1) = (char)*(undefined2 *)(param_4 + 2);
            *(char *)((int)param_2 + 2) = (char)((ushort)*(undefined2 *)(param_4 + 4) >> 8);
            *(char *)((int)param_2 + 3) = (char)*(undefined2 *)(param_4 + 4);
            *(char *)(param_2 + 1) = (char)((ushort)*(undefined2 *)(param_4 + 6) >> 8);
            *(char *)((int)param_2 + 5) = (char)*(undefined2 *)(param_4 + 6);
          }
          else {
            uVar12 = *(ushort *)
                      (param_9[(int)(uint)*(byte *)((int)param_2 + 1) >> (param_12 & 0xff)] +
                      (uint)*(byte *)((int)puVar21 - 6) * 2);
            unaff_r8 = (uint *)(uint)(uVar12 >> 8);
            *(char *)((int)puVar21 - 6) = (char)(uVar12 >> 8);
            *(char *)((int)param_2 + 1) = (char)uVar12;
            uVar4 = *(undefined2 *)
                     (param_9[(int)(uint)bVar5 >> (param_12 & 0xff)] + (uint)bVar16 * 2);
            *(char *)((int)param_2 + 2) = (char)((ushort)uVar4 >> 8);
            *(char *)((int)param_2 + 3) = (char)uVar4;
            uVar4 = *(undefined2 *)
                     (param_9[(int)(uint)bVar1 >> (param_12 & 0xff)] + (uint)(byte)uVar15 * 2);
            *(char *)(param_2 + 1) = (char)((ushort)uVar4 >> 8);
            *(char *)((int)param_2 + 5) = (char)uVar4;
          }
          puVar8 = (uint *)((int)puVar8 + 1);
          puVar21 = (uint *)((int)puVar21 + 6);
          if (puVar8 == puVar14) break;
          param_2 = puVar9;
          puVar9 = (uint *)((int)puVar9 + 6);
        }
        goto LAB_0019f4ec;
      }
      if (puVar14 == (uint *)0x0) {
        return;
      }
      puVar21 = (uint *)((int)param_2 + 6);
      puVar9 = (uint *)0x0;
      puVar8 = puVar21;
      param_6 = param_9;
      while( true ) {
        puVar9 = (uint *)((int)puVar9 + 1);
        unaff_r8 = (uint *)(uint)*(byte *)((int)param_2 + 2);
        if (((*(short *)(param_3 + 2) ==
              CONCAT11(*(undefined1 *)((int)puVar21 - 6),*(undefined1 *)((int)param_2 + 1))) &&
            (param_6 = (uint *)(uint)*(ushort *)(param_3 + 4),
            param_6 ==
            (uint *)(uint)CONCAT11(*(byte *)((int)param_2 + 2),*(undefined1 *)((int)param_2 + 3))))
           && (*(short *)(param_3 + 6) ==
               CONCAT11((char)param_2[1],*(undefined1 *)((int)param_2 + 5)))) {
          *(char *)((int)puVar21 - 6) = (char)((ushort)*(undefined2 *)(param_4 + 2) >> 8);
          *(char *)((int)param_2 + 1) = (char)*(undefined2 *)(param_4 + 2);
          *(char *)((int)param_2 + 2) = (char)((ushort)*(undefined2 *)(param_4 + 4) >> 8);
          *(char *)((int)param_2 + 3) = (char)*(undefined2 *)(param_4 + 4);
          *(char *)(param_2 + 1) = (char)((ushort)*(undefined2 *)(param_4 + 6) >> 8);
          *(char *)((int)param_2 + 5) = (char)*(undefined2 *)(param_4 + 6);
        }
        puVar21 = (uint *)((int)puVar21 + 6);
        if (puVar9 == puVar14) break;
        param_2 = puVar8;
        puVar8 = (uint *)((int)puVar8 + 6);
      }
LAB_0019eccc:
      bVar16 = (byte)param_1[2];
      bVar5 = bVar16 & 4;
    }
    break;
  case 3:
    break;
  case 4:
    cVar6 = *(char *)((int)param_1 + 9);
    if (cVar6 == '\b') {
      unaff_r8 = param_8;
      if ((param_8 == (uint *)0x0 || param_7 == (uint *)0x0) || (param_6 == (uint *)0x0)) {
        if (puVar14 != (uint *)0x0) {
          puVar21 = (uint *)((int)param_2 + 2);
          iVar7 = (int)param_2 + 1;
          puVar9 = param_2;
          puVar8 = puVar21;
          while( true ) {
            uVar15 = (uint)*(byte *)((int)puVar9 + 1);
            if (uVar15 == 0xff) {
              *(undefined1 *)(iVar7 + -1) = *(undefined1 *)((int)puVar21 - 2);
            }
            else if (uVar15 == 0) {
              *(char *)(iVar7 + -1) = (char)*(undefined2 *)(param_4 + 8);
            }
            else {
              uVar15 = (0xff - uVar15) * (uint)*(ushort *)(param_5 + 8) +
                       *(byte *)((int)puVar21 - 2) * uVar15 + 0x80;
              *(char *)(iVar7 + -1) = (char)(((uVar15 & 0xffff) >> 8) + (uVar15 & 0xffff) >> 8);
            }
            iVar7 = iVar7 + 1;
            puVar21 = (uint *)((int)puVar21 + 2);
            if (iVar7 == (int)param_2 + (int)puVar14 + 1U) break;
            puVar9 = puVar8;
            puVar8 = (uint *)((int)puVar8 + 2);
          }
          goto LAB_0019f680;
        }
LAB_0019fde0:
        cVar6 = '\b';
      }
      else if (puVar14 != (uint *)0x0) {
        puVar21 = (uint *)((int)param_2 + 2);
        iVar7 = (int)param_2 + 1;
        puVar9 = param_2;
        puVar8 = puVar21;
        param_9 = param_8;
        while( true ) {
          uVar12 = (ushort)*(byte *)((int)puVar9 + 1);
          if (uVar12 == 0xff) {
            *(undefined1 *)(iVar7 + -1) =
                 *(undefined1 *)((int)param_6 + (uint)*(byte *)((int)puVar21 - 2));
          }
          else if (uVar12 == 0) {
            *(char *)(iVar7 + -1) = (char)*(undefined2 *)(param_4 + 8);
          }
          else {
            uVar12 = *(byte *)((int)param_8 + (uint)*(byte *)((int)puVar21 - 2)) * uVar12 +
                     (0xff - uVar12) * *(short *)(param_5 + 8) + 0x80;
            *(undefined1 *)(iVar7 + -1) =
                 *(undefined1 *)
                  ((int)param_7 + ((int)((uint)(uVar12 >> 8) + (uint)uVar12) >> 8 & 0xffU));
            param_9 = param_7;
          }
          iVar7 = iVar7 + 1;
          puVar21 = (uint *)((int)puVar21 + 2);
          if (iVar7 == (int)param_2 + (int)puVar14 + 1U) break;
          puVar9 = puVar8;
          puVar8 = (uint *)((int)puVar8 + 2);
        }
        goto LAB_0019f638;
      }
    }
    else if ((param_9 == (uint *)0x0 || param_10 == (uint *)0x0) || (param_11 == 0)) {
      if (puVar14 != (uint *)0x0) {
        puVar21 = (uint *)((int)param_2 + 2);
        puVar18 = (uint *)0x0;
        puVar9 = param_2;
        puVar8 = puVar21;
        while( true ) {
          uVar15 = (uint)CONCAT11(*(undefined1 *)((int)param_2 + 2),
                                  *(undefined1 *)((int)param_2 + 3));
          if (uVar15 == 0xffff) {
            *(char *)puVar9 = (char)*param_2;
            *(undefined1 *)((int)puVar9 + 1) = *(undefined1 *)((int)param_2 + 1);
          }
          else if (uVar15 == 0) {
            *(char *)((int)puVar21 - 2) = (char)((ushort)*(undefined2 *)(param_4 + 8) >> 8);
            *(char *)((int)puVar9 + 1) = (char)*(undefined2 *)(param_4 + 8);
          }
          else {
            param_6 = (uint *)(0xffff - uVar15);
            uVar15 = (uint)*(ushort *)(param_5 + 8) * (int)param_6 +
                     CONCAT11((char)*param_2,*(undefined1 *)((int)param_2 + 1)) * uVar15 + 0x8000;
            iVar7 = uVar15 + (uVar15 >> 0x10);
            *(char *)((int)puVar21 - 2) = (char)((uint)iVar7 >> 0x18);
            *(char *)((int)puVar9 + 1) = (char)((uint)iVar7 >> 0x10);
          }
          puVar18 = (uint *)((int)puVar18 + 1);
          param_2 = param_2 + 1;
          puVar21 = (uint *)((int)puVar21 + 2);
          if (puVar18 == puVar14) break;
          puVar9 = puVar8;
          puVar8 = (uint *)((int)puVar8 + 2);
        }
        goto LAB_0019f528;
      }
    }
    else if (puVar14 != (uint *)0x0) {
      puVar19 = param_2 + 1;
      param_6 = (uint *)0xffff;
      puVar18 = (uint *)0x0;
      puVar8 = param_2;
      puVar21 = puVar19;
      puVar9 = param_2;
      do {
        uVar15 = (uint)CONCAT11(*(undefined1 *)((int)puVar8 + 2),*(undefined1 *)((int)puVar8 + 3));
        if (uVar15 == 0xffff) {
          uVar15 = (uint)(byte)puVar19[-1];
          iVar7 = (int)(uint)*(byte *)((int)puVar8 + 1) >> (param_12 & 0xff);
          puVar8 = param_9;
LAB_0019f268:
          uVar4 = *(undefined2 *)(puVar8[iVar7] + uVar15 * 2);
          *(char *)puVar9 = (char)((ushort)uVar4 >> 8);
          *(char *)((int)param_2 + 1) = (char)uVar4;
        }
        else {
          if (uVar15 != 0) {
            uVar15 = *(ushort *)
                      (*(int *)(param_11 +
                               ((int)(uint)*(byte *)((int)puVar8 + 1) >> (param_12 & 0xff)) * 4) +
                      (uint)(byte)puVar19[-1] * 2) * uVar15 +
                     (uint)*(ushort *)(param_5 + 8) * (0xffff - uVar15) + 0x8000;
            uVar15 = uVar15 + (uVar15 >> 0x10);
            iVar7 = (int)(uVar15 >> 0x10 & 0xff) >> (param_12 & 0xff);
            uVar15 = uVar15 >> 0x18;
            puVar8 = param_10;
            goto LAB_0019f268;
          }
          *(char *)puVar9 = (char)((ushort)*(undefined2 *)(param_4 + 8) >> 8);
          *(char *)((int)param_2 + 1) = (char)*(undefined2 *)(param_4 + 8);
        }
        puVar18 = (uint *)((int)puVar18 + 1);
        param_2 = (uint *)((int)param_2 + 2);
        puVar19 = puVar19 + 1;
        unaff_r8 = puVar14;
        if (puVar18 == puVar14) goto LAB_0019f7a0;
        puVar8 = puVar21;
        puVar21 = puVar21 + 1;
        puVar9 = (uint *)((int)puVar9 + 2);
      } while( true );
    }
    goto LAB_0019ece8;
  case 5:
    break;
  case 6:
    cVar6 = *(char *)((int)param_1 + 9);
    if (cVar6 == '\b') {
      if ((param_8 == (uint *)0x0 || param_7 == (uint *)0x0) || (param_6 == (uint *)0x0)) {
        if (puVar14 == (uint *)0x0) goto LAB_0019fde0;
        puVar18 = param_2 + 1;
        puVar19 = (uint *)((int)param_2 + (int)puVar14 * 3);
        puVar8 = param_2;
        puVar21 = puVar18;
        puVar9 = param_2;
        while( true ) {
          uVar15 = (uint)*(byte *)((int)puVar8 + 3);
          if (uVar15 == 0xff) {
            *(char *)puVar9 = (char)puVar18[-1];
            *(undefined1 *)((int)param_2 + 1) = *(undefined1 *)((int)puVar8 + 1);
            *(undefined1 *)((int)param_2 + 2) = *(undefined1 *)((int)puVar8 + 2);
          }
          else {
            uVar22 = 0xff - uVar15 & 0xffff;
            if (uVar15 == 0) {
              *(char *)puVar9 = (char)*(undefined2 *)(param_4 + 2);
              *(char *)((int)param_2 + 1) = (char)*(undefined2 *)(param_4 + 4);
              *(char *)((int)param_2 + 2) = (char)*(undefined2 *)(param_4 + 6);
            }
            else {
              uVar10 = (byte)puVar18[-1] * uVar15 + uVar22 * *(ushort *)(param_4 + 2) + 0x80;
              *(char *)puVar9 = (char)(((uVar10 & 0xffff) >> 8) + (uVar10 & 0xffff) >> 8);
              uVar10 = *(ushort *)(param_4 + 4) * uVar22 +
                       uVar15 * *(byte *)((int)puVar8 + 1) + 0x80;
              *(char *)((int)param_2 + 1) =
                   (char)(((uVar10 & 0xffff) >> 8) + (uVar10 & 0xffff) >> 8);
              uVar15 = *(ushort *)(param_4 + 6) * uVar22 +
                       *(byte *)((int)puVar8 + 2) * uVar15 + 0x80;
              *(char *)((int)param_2 + 2) =
                   (char)(((uVar15 & 0xffff) >> 8) + (uVar15 & 0xffff) >> 8);
            }
          }
          param_2 = (uint *)((int)param_2 + 3);
          puVar18 = puVar18 + 1;
          if (param_2 == puVar19) break;
          puVar8 = puVar21;
          puVar21 = puVar21 + 1;
          puVar9 = (uint *)((int)puVar9 + 3);
        }
        goto LAB_0019f528;
      }
      if (puVar14 != (uint *)0x0) {
        puVar18 = (uint *)((int)param_2 + 3);
        unaff_r8 = (uint *)((int)param_2 + (int)puVar14 * 3);
        puVar8 = param_2;
        puVar21 = puVar18;
        puVar9 = param_2;
        while( true ) {
          uVar12 = (ushort)*(byte *)((int)param_2 + 3);
          if (uVar12 == 0xff) {
            *(undefined1 *)((int)puVar18 - 3) = *(undefined1 *)((int)param_6 + (uint)(byte)*puVar9);
            *(undefined1 *)((int)puVar8 + 1) =
                 *(undefined1 *)((int)param_6 + (uint)*(byte *)((int)param_2 + 1));
            *(undefined1 *)((int)puVar8 + 2) =
                 *(undefined1 *)((int)param_6 + (uint)*(byte *)((int)param_2 + 2));
          }
          else {
            sVar17 = 0xff - uVar12;
            if (uVar12 == 0) {
              *(char *)((int)puVar18 - 3) = (char)*(undefined2 *)(param_4 + 2);
              *(char *)((int)puVar8 + 1) = (char)*(undefined2 *)(param_4 + 4);
              *(char *)((int)puVar8 + 2) = (char)*(undefined2 *)(param_4 + 6);
            }
            else {
              uVar20 = *(byte *)((int)param_8 + (uint)(byte)*puVar9) * uVar12 +
                       sVar17 * *(short *)(param_5 + 2) + 0x80;
              *(undefined1 *)((int)puVar18 - 3) =
                   *(undefined1 *)
                    ((int)param_7 + ((int)((uint)(uVar20 >> 8) + (uint)uVar20) >> 8 & 0xffU));
              uVar20 = *(byte *)((int)param_8 + (uint)*(byte *)((int)param_2 + 1)) * uVar12 +
                       sVar17 * *(short *)(param_5 + 4) + 0x80;
              *(undefined1 *)((int)puVar8 + 1) =
                   *(undefined1 *)
                    ((int)param_7 + ((int)((uint)(uVar20 >> 8) + (uint)uVar20) >> 8 & 0xffU));
              uVar12 = *(byte *)((int)param_8 + (uint)*(byte *)((int)param_2 + 2)) * uVar12 +
                       *(short *)(param_5 + 6) * sVar17 + 0x80;
              *(undefined1 *)((int)puVar8 + 2) =
                   *(undefined1 *)
                    ((int)param_7 + ((int)((uint)(uVar12 >> 8) + (uint)uVar12) >> 8 & 0xffU));
            }
          }
          param_2 = param_2 + 1;
          puVar18 = (uint *)((int)puVar18 + 3);
          if (puVar21 == unaff_r8) break;
          puVar8 = puVar21;
          puVar21 = (uint *)((int)puVar21 + 3);
          puVar9 = puVar9 + 1;
        }
        goto LAB_0019eccc;
      }
    }
    else if ((param_9 == (uint *)0x0 || param_10 == (uint *)0x0) || (param_11 == 0)) {
      param_6 = param_9;
      if (puVar14 != (uint *)0x0) {
        puVar21 = (uint *)((int)param_2 + 6);
        puVar18 = (uint *)0x0;
        puVar9 = param_2;
        puVar8 = puVar21;
        while( true ) {
          uVar15 = (uint)CONCAT11(*(undefined1 *)((int)param_2 + 6),
                                  *(undefined1 *)((int)param_2 + 7));
          iVar7 = 0xffff - uVar15;
          if (uVar15 == 0xffff) {
            memcpy(puVar9,param_2,6);
          }
          else if (uVar15 == 0) {
            *(char *)((int)puVar21 + -6) = (char)((ushort)*(undefined2 *)(param_4 + 2) >> 8);
            *(char *)((int)puVar9 + 1) = (char)*(undefined2 *)(param_4 + 2);
            *(char *)((int)puVar9 + 2) = (char)((ushort)*(undefined2 *)(param_4 + 4) >> 8);
            *(char *)((int)puVar9 + 3) = (char)*(undefined2 *)(param_4 + 4);
            *(char *)(puVar9 + 1) = (char)((ushort)*(undefined2 *)(param_4 + 6) >> 8);
            *(char *)((int)puVar9 + 5) = (char)*(undefined2 *)(param_4 + 6);
          }
          else {
            uVar13 = *(undefined1 *)((int)param_2 + 2);
            uVar2 = *(undefined1 *)((int)param_2 + 3);
            uVar22 = param_2[1];
            uVar10 = (uint)*(ushort *)(param_4 + 2) * iVar7 +
                     uVar15 * CONCAT11((char)*param_2,*(undefined1 *)((int)param_2 + 1)) + 0x8000;
            iVar11 = uVar10 + (uVar10 >> 0x10);
            uVar3 = *(undefined1 *)((int)param_2 + 5);
            *(char *)((int)puVar21 + -6) = (char)((uint)iVar11 >> 0x18);
            *(char *)((int)puVar9 + 1) = (char)((uint)iVar11 >> 0x10);
            uVar10 = (uint)*(ushort *)(param_4 + 4) * iVar7 +
                     uVar15 * CONCAT11(uVar13,uVar2) + 0x8000;
            uVar10 = uVar10 + (uVar10 >> 0x10);
            param_9 = (uint *)(uVar10 >> 0x10);
            *(char *)((int)puVar9 + 3) = (char)(uVar10 >> 0x10);
            *(char *)((int)puVar9 + 2) = (char)(uVar10 >> 0x18);
            uVar15 = (uint)*(ushort *)(param_4 + 6) * iVar7 +
                     CONCAT11((char)uVar22,uVar3) * uVar15 + 0x8000;
            iVar7 = uVar15 + (uVar15 >> 0x10);
            *(char *)((int)puVar9 + 5) = (char)((uint)iVar7 >> 0x10);
            *(char *)(puVar9 + 1) = (char)((uint)iVar7 >> 0x18);
          }
          puVar18 = (uint *)((int)puVar18 + 1);
          param_2 = param_2 + 2;
          puVar21 = (uint *)((int)puVar21 + 6);
          unaff_r8 = (uint *)0xffff;
          if (puVar18 == puVar14) break;
          puVar9 = puVar8;
          puVar8 = (uint *)((int)puVar8 + 6);
        }
        goto LAB_0019f4ec;
      }
    }
    else {
      param_6 = param_9;
      if (puVar14 != (uint *)0x0) {
        unaff_r8 = (uint *)((int)param_2 + 6);
        param_6 = param_2 + 2;
        puVar21 = (uint *)0x0;
        puVar9 = param_2;
        puVar8 = unaff_r8;
        do {
          uVar15 = (uint)CONCAT11(*(undefined1 *)((int)param_2 + 6),
                                  *(undefined1 *)((int)param_2 + 7));
          if (uVar15 == 0xffff) {
            uVar4 = *(undefined2 *)
                     (param_9[(int)(uint)*(byte *)((int)param_2 + 1) >> (param_12 & 0xff)] +
                     (uint)(byte)param_6[-2] * 2);
            *(char *)((int)unaff_r8 - 6) = (char)((ushort)uVar4 >> 8);
            *(char *)((int)puVar9 + 1) = (char)uVar4;
            uVar4 = *(undefined2 *)
                     (param_9[(int)(uint)*(byte *)((int)param_2 + 3) >> (param_12 & 0xff)] +
                     (uint)*(byte *)((int)param_2 + 2) * 2);
            *(char *)((int)puVar9 + 3) = (char)uVar4;
            *(char *)((int)puVar9 + 2) = (char)((ushort)uVar4 >> 8);
            uVar15 = (uint)(byte)param_2[1];
            uVar22 = param_9[(int)(uint)*(byte *)((int)param_2 + 5) >> (param_12 & 0xff)];
LAB_0019ef68:
            uVar4 = *(undefined2 *)(uVar22 + uVar15 * 2);
            *(char *)((int)puVar9 + 5) = (char)uVar4;
            *(char *)(puVar9 + 1) = (char)((ushort)uVar4 >> 8);
          }
          else {
            if (uVar15 != 0) {
              iVar7 = 0xffff - uVar15;
              uVar22 = uVar15 * *(ushort *)
                                 (*(int *)(param_11 +
                                          ((int)(uint)*(byte *)((int)param_2 + 1) >>
                                          (param_12 & 0xff)) * 4) + (uint)(byte)param_6[-2] * 2) +
                       iVar7 * (uint)*(ushort *)(param_5 + 2) + 0x8000;
              uVar22 = uVar22 + (uVar22 >> 0x10);
              uVar4 = *(undefined2 *)
                       (param_10[(int)(uVar22 >> 0x10 & 0xff) >> (param_12 & 0xff)] +
                       (uVar22 >> 0x18) * 2);
              *(char *)((int)unaff_r8 - 6) = (char)((ushort)uVar4 >> 8);
              *(char *)((int)puVar9 + 1) = (char)uVar4;
              uVar22 = uVar15 * *(ushort *)
                                 (*(int *)(param_11 +
                                          ((int)(uint)*(byte *)((int)param_2 + 3) >>
                                          (param_12 & 0xff)) * 4) +
                                 (uint)*(byte *)((int)param_2 + 2) * 2) +
                       iVar7 * (uint)*(ushort *)(param_5 + 4) + 0x8000;
              uVar22 = uVar22 + (uVar22 >> 0x10);
              uVar4 = *(undefined2 *)
                       (param_10[(int)(uVar22 >> 0x10 & 0xff) >> (param_12 & 0xff)] +
                       (uVar22 >> 0x18) * 2);
              *(char *)((int)puVar9 + 3) = (char)uVar4;
              *(char *)((int)puVar9 + 2) = (char)((ushort)uVar4 >> 8);
              uVar15 = *(ushort *)
                        (*(int *)(param_11 +
                                 ((int)(uint)*(byte *)((int)param_2 + 5) >> (param_12 & 0xff)) * 4)
                        + (uint)(byte)param_2[1] * 2) * uVar15 +
                       (uint)*(ushort *)(param_5 + 6) * iVar7 + 0x8000;
              uVar15 = uVar15 + (uVar15 >> 0x10);
              uVar22 = param_10[(int)(uVar15 >> 0x10 & 0xff) >> (param_12 & 0xff)];
              uVar15 = uVar15 >> 0x18;
              goto LAB_0019ef68;
            }
            *(char *)((int)unaff_r8 - 6) = (char)((ushort)*(undefined2 *)(param_4 + 2) >> 8);
            *(char *)((int)puVar9 + 1) = (char)*(undefined2 *)(param_4 + 2);
            *(char *)((int)puVar9 + 2) = (char)((ushort)*(undefined2 *)(param_4 + 4) >> 8);
            *(char *)((int)puVar9 + 3) = (char)*(undefined2 *)(param_4 + 4);
            *(char *)(puVar9 + 1) = (char)((ushort)*(undefined2 *)(param_4 + 6) >> 8);
            *(char *)((int)puVar9 + 5) = (char)*(undefined2 *)(param_4 + 6);
          }
          puVar21 = (uint *)((int)puVar21 + 1);
          param_2 = param_2 + 2;
          param_6 = param_6 + 2;
          unaff_r8 = (uint *)((int)unaff_r8 + 6);
          if (puVar21 == puVar14) goto LAB_0019eccc;
          puVar9 = puVar8;
          puVar8 = (uint *)((int)puVar8 + 6);
        } while( true );
      }
    }
    goto LAB_0019ece8;
  }
switchD_0019ec20_default:
  if (bVar5 != 0) {
LAB_0019ece0:
    cVar6 = *(char *)((int)param_1 + 9);
LAB_0019ece8:
    *(byte *)(param_1 + 2) = bVar16 & 0xfb;
    bVar16 = (*(char *)((int)param_1 + 10) + -1) * cVar6;
    uVar15 = (uint)bVar16;
    if (uVar15 < 8) {
      param_6 = puVar14;
    }
    else {
      unaff_r8 = puVar14;
    }
    *(byte *)((int)param_1 + 0xb) = bVar16;
    if (uVar15 < 8) {
      uVar15 = (int)param_6 * uVar15 + 7 >> 3;
    }
    else {
      uVar15 = (int)unaff_r8 * (uint)(bVar16 >> 3);
    }
    *(char *)((int)param_1 + 10) = *(char *)((int)param_1 + 10) + -1;
    param_1[1] = uVar15;
  }
  return;
}



/* 0x0018ff4c png_do_gamma */

void png_do_gamma(uint *param_1,byte *param_2,int param_3,int param_4,uint param_5)

{
  undefined2 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte *pbVar8;
  uint uVar9;
  byte bVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  
  bVar10 = *(byte *)((int)param_1 + 9);
  uVar9 = *param_1;
  iVar2 = param_3;
  if ((8 < bVar10) && (iVar2 = param_4, bVar10 != 0x10)) {
    return;
  }
  if (iVar2 == 0) {
    return;
  }
  switch((char)param_1[2]) {
  case '\0':
    if (bVar10 == 2) {
      if (uVar9 == 0) {
        return;
      }
      uVar3 = 0;
      pbVar6 = param_2;
      do {
        uVar4 = (uint)*pbVar6;
        uVar3 = uVar3 + 4;
        uVar13 = uVar4 & 0xc0;
        uVar12 = uVar4 & 0x30;
        uVar11 = uVar4 & 3;
        uVar4 = uVar4 & 0xc;
        *pbVar6 = *(byte *)(param_3 +
                           ((int)uVar13 >> 4 | uVar13 >> 2 | uVar13 | (uint)(*pbVar6 >> 6))) & 0xc0
                  | *(byte *)(param_3 + (uVar11 << 4 | uVar11 << 6 | uVar11 | uVar11 << 2)) >> 6 |
                  *(byte *)(param_3 + ((int)uVar12 >> 2 | uVar12 << 2 | uVar12 | uVar12 >> 4)) >> 2
                  & 0x30 | *(byte *)(param_3 + (uVar4 << 2 | uVar4 << 4 | uVar4 | uVar4 >> 2)) >> 4
                           & 0xc;
        pbVar6 = pbVar6 + 1;
      } while (uVar3 < uVar9);
      bVar10 = *(byte *)((int)param_1 + 9);
      if (bVar10 == 4) goto LAB_001a01ec;
    }
    else if (bVar10 == 4) {
      if (uVar9 == 0) {
        return;
      }
LAB_001a01ec:
      uVar3 = 0;
      do {
        bVar10 = *param_2;
        uVar3 = uVar3 + 2;
        uVar4 = bVar10 & 0xf;
        *param_2 = *(byte *)(param_3 + (bVar10 & 0xf0 | (uint)(bVar10 >> 4))) & 0xf0 |
                   *(byte *)(param_3 + (uVar4 | uVar4 << 4)) >> 4;
        param_2 = param_2 + 1;
      } while (uVar3 < uVar9);
      return;
    }
    if (bVar10 == 8) {
      if (uVar9 != 0) {
        pbVar6 = param_2;
        do {
          pbVar7 = pbVar6 + 1;
          *pbVar6 = *(byte *)(param_3 + (uint)*pbVar6);
          pbVar6 = pbVar7;
        } while (pbVar7 != param_2 + uVar9);
      }
    }
    else if ((bVar10 == 0x10) && (uVar9 != 0)) {
      uVar3 = 0;
      pbVar6 = param_2 + 2;
      pbVar7 = param_2 + 2;
      while( true ) {
        uVar3 = uVar3 + 1;
        uVar1 = *(undefined2 *)
                 (*(int *)(param_4 + ((int)(uint)param_2[1] >> (param_5 & 0xff)) * 4) +
                 (uint)pbVar6[-2] * 2);
        pbVar6[-2] = (byte)((ushort)uVar1 >> 8);
        param_2[1] = (byte)uVar1;
        if (uVar3 == uVar9) break;
        param_2 = pbVar7;
        pbVar6 = pbVar6 + 2;
        pbVar7 = pbVar7 + 2;
      }
    }
    break;
  case '\x01':
    break;
  case '\x02':
    if (bVar10 == 8) {
      if (uVar9 != 0) {
        pbVar6 = param_2 + 3;
        pbVar7 = param_2;
        pbVar8 = param_2 + 3;
        while( true ) {
          pbVar5 = pbVar6;
          pbVar8[-3] = *(byte *)(param_3 + (uint)pbVar8[-3]);
          pbVar7[1] = *(byte *)(param_3 + (uint)pbVar7[1]);
          pbVar7[2] = *(byte *)(param_3 + (uint)pbVar7[2]);
          if (pbVar5 == param_2 + uVar9 * 3) break;
          pbVar6 = pbVar5 + 3;
          pbVar7 = pbVar5;
          pbVar8 = pbVar8 + 3;
        }
      }
    }
    else if (uVar9 != 0) {
      uVar3 = 0;
      pbVar6 = param_2 + 6;
      pbVar7 = param_2 + 6;
      while( true ) {
        uVar3 = uVar3 + 1;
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
        if (uVar3 == uVar9) break;
        param_2 = pbVar7;
        pbVar6 = pbVar6 + 6;
        pbVar7 = pbVar7 + 6;
      }
    }
    break;
  case '\x03':
    break;
  case '\x04':
    if (bVar10 == 8) {
      if (uVar9 != 0) {
        uVar3 = 0;
        do {
          uVar3 = uVar3 + 1;
          *param_2 = *(byte *)(param_3 + (uint)*param_2);
          param_2 = param_2 + 2;
        } while (uVar3 != uVar9);
      }
    }
    else if (uVar9 != 0) {
      uVar3 = 0;
      pbVar6 = param_2 + 4;
      pbVar7 = param_2 + 4;
      while( true ) {
        pbVar8 = pbVar6;
        uVar3 = uVar3 + 1;
        uVar1 = *(undefined2 *)
                 (*(int *)(param_4 + ((int)(uint)param_2[1] >> (param_5 & 0xff)) * 4) +
                 (uint)pbVar7[-4] * 2);
        pbVar7[-4] = (byte)((ushort)uVar1 >> 8);
        param_2[1] = (byte)uVar1;
        if (uVar3 == uVar9) break;
        pbVar6 = pbVar8 + 4;
        param_2 = pbVar8;
        pbVar7 = pbVar7 + 4;
      }
    }
    break;
  case '\x05':
    break;
  case '\x06':
    if (bVar10 == 8) {
      if (uVar9 != 0) {
        uVar3 = 0;
        pbVar6 = param_2 + 4;
        pbVar7 = param_2 + 4;
        while( true ) {
          pbVar8 = pbVar6;
          uVar3 = uVar3 + 1;
          pbVar7[-4] = *(byte *)(param_3 + (uint)pbVar7[-4]);
          param_2[1] = *(byte *)(param_3 + (uint)param_2[1]);
          param_2[2] = *(byte *)(param_3 + (uint)param_2[2]);
          if (uVar3 == uVar9) break;
          pbVar6 = pbVar8 + 4;
          param_2 = pbVar8;
          pbVar7 = pbVar7 + 4;
        }
      }
    }
    else if (uVar9 != 0) {
      uVar3 = 0;
      pbVar6 = param_2 + 8;
      pbVar7 = param_2 + 8;
      while( true ) {
        uVar3 = uVar3 + 1;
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
        if (uVar3 == uVar9) break;
        param_2 = pbVar7;
        pbVar6 = pbVar6 + 8;
        pbVar7 = pbVar7 + 8;
      }
    }
  }
  return;
}



/* 0x001903e8 png_do_expand_palette */

void png_do_expand_palette(uint *param_1,int param_2,int param_3,int param_4,int param_5)

{
  byte bVar1;
  undefined1 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  byte *pbVar8;
  byte *pbVar9;
  byte *pbVar10;
  byte *pbVar11;
  
  uVar6 = *param_1;
  if ((char)param_1[2] == '\x03') {
    bVar1 = *(byte *)((int)param_1 + 9);
    if (bVar1 < 8) {
      if (bVar1 == 2) {
        uVar7 = (~(uVar6 + 3) & 3) << 1;
        pbVar9 = (byte *)(param_2 + (uVar6 - 1 >> 2));
        pbVar10 = (byte *)(param_2 + (uVar6 - 1));
        if (uVar6 != 0) {
          pbVar11 = pbVar10;
          do {
            bVar1 = *pbVar9;
            if (uVar7 == 6) {
              pbVar9 = pbVar9 + -1;
            }
            pbVar8 = pbVar11 + -1;
            *pbVar11 = (byte)((int)(uint)bVar1 >> (uVar7 & 0xff)) & 3;
            if (uVar7 == 6) {
              uVar7 = 0;
            }
            else {
              uVar7 = uVar7 + 2;
            }
            pbVar11 = pbVar8;
          } while (pbVar8 != pbVar10 + -uVar6);
        }
      }
      else if (bVar1 == 4) {
        pbVar9 = (byte *)(param_2 + (uVar6 - 1 >> 1));
        pbVar10 = (byte *)(param_2 + (uVar6 - 1));
        uVar7 = (uVar6 & 1) << 2;
        if (uVar6 != 0) {
          pbVar11 = pbVar10;
          do {
            bVar1 = *pbVar9;
            if (uVar7 == 4) {
              pbVar9 = pbVar9 + -1;
            }
            pbVar8 = pbVar11 + -1;
            *pbVar11 = (byte)((int)(uint)bVar1 >> (uVar7 & 0xff)) & 0xf;
            if (uVar7 == 4) {
              uVar7 = 0;
            }
            else {
              uVar7 = uVar7 + 4;
            }
            pbVar11 = pbVar8;
          } while (pbVar8 != pbVar10 + -uVar6);
        }
      }
      else if (bVar1 == 1) {
        uVar7 = ~(uVar6 + 7) & 7;
        pbVar10 = (byte *)(param_2 + (uVar6 - 1 >> 3));
        iVar3 = param_2 + (uVar6 - 1);
        if (uVar6 != 0) {
          iVar4 = iVar3 + -1;
          do {
            iVar5 = iVar4 + -1;
            if (((int)(uint)*pbVar10 >> (uVar7 & 0xff) & 1U) == 0) {
              *(undefined1 *)(iVar4 + 1) = 0;
            }
            else {
              *(undefined1 *)(iVar4 + 1) = 1;
            }
            if (uVar7 == 7) {
              pbVar10 = pbVar10 + -1;
              uVar7 = 0;
            }
            else {
              uVar7 = uVar7 + 1;
            }
            iVar4 = iVar5;
          } while (iVar5 != iVar3 + ~uVar6);
        }
      }
      param_1[1] = uVar6;
      *(undefined1 *)((int)param_1 + 9) = 8;
      *(undefined1 *)((int)param_1 + 0xb) = 8;
    }
    else if (bVar1 != 8) {
      return;
    }
    if (param_4 != 0) {
      pbVar10 = (byte *)(param_2 + (uVar6 - 1));
      if (uVar6 != 0) {
        puVar2 = (undefined1 *)(param_2 + uVar6 * 4 + -2);
        pbVar9 = pbVar10;
        do {
          pbVar11 = pbVar9 + -1;
          if ((int)(uint)*pbVar9 < param_5) {
            puVar2[1] = *(undefined1 *)(param_4 + (uint)*pbVar9);
          }
          else {
            puVar2[1] = 0xff;
          }
          *puVar2 = *(undefined1 *)(param_3 + (uint)*pbVar9 * 3 + 2);
          puVar2[-1] = *(undefined1 *)(param_3 + (uint)*pbVar9 * 3 + 1);
          puVar2[-2] = *(undefined1 *)(param_3 + (uint)*pbVar9 * 3);
          puVar2 = puVar2 + -4;
          pbVar9 = pbVar11;
        } while (pbVar11 != pbVar10 + -uVar6);
      }
      param_1[1] = uVar6 * 4;
      *(undefined1 *)((int)param_1 + 9) = 8;
      *(undefined1 *)((int)param_1 + 0xb) = 0x20;
      *(undefined1 *)(param_1 + 2) = 6;
      *(undefined1 *)((int)param_1 + 10) = 4;
      return;
    }
    pbVar10 = (byte *)(param_2 + (uVar6 - 1));
    if (uVar6 != 0) {
      puVar2 = (undefined1 *)(param_2 + (uVar6 * 3 - 1));
      pbVar9 = pbVar10;
      do {
        *puVar2 = *(undefined1 *)(param_3 + (uint)*pbVar9 * 3 + 2);
        pbVar11 = pbVar9 + -1;
        puVar2[-1] = *(undefined1 *)(param_3 + (uint)*pbVar9 * 3 + 1);
        puVar2[-2] = *(undefined1 *)(param_3 + (uint)*pbVar9 * 3);
        puVar2 = puVar2 + -3;
        pbVar9 = pbVar11;
      } while (pbVar11 != pbVar10 + -uVar6);
    }
    param_1[1] = uVar6 * 3;
    *(undefined1 *)((int)param_1 + 9) = 8;
    *(undefined1 *)((int)param_1 + 0xb) = 0x18;
    *(undefined1 *)(param_1 + 2) = 2;
    *(undefined1 *)((int)param_1 + 10) = 3;
  }
  return;
}



/* 0x0019068c png_do_expand */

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
  uint uVar17;
  byte bVar18;
  uint uVar19;
  uint uVar20;
  int iVar21;
  byte *pbVar22;
  char *pcVar23;
  
  uVar14 = *param_1;
  if ((char)param_1[2] != '\0') {
    if ((char)param_1[2] != '\x02') {
      return;
    }
    if (param_3 == 0) {
      return;
    }
    uVar17 = (uint)*(byte *)((int)param_1 + 9);
    if (uVar17 == 8) {
      pcVar9 = (char *)(param_2 + (param_1[1] - 1));
      cVar1 = *(char *)(param_3 + 2);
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
        goto LAB_001a0a88;
      }
LAB_001a0bc8:
      uVar19 = uVar17 << 2 & 0xff;
      *(char *)((int)param_1 + 0xb) = (char)(uVar17 << 2);
      *(undefined1 *)(param_1 + 2) = 6;
      *(undefined1 *)((int)param_1 + 10) = 4;
    }
    else {
      if (uVar17 == 0x10) {
        uVar4 = *(ushort *)(param_3 + 2);
        uVar5 = *(ushort *)(param_3 + 4);
        uVar6 = *(ushort *)(param_3 + 6);
        iVar15 = param_2 + uVar14 * 8;
        pbVar8 = (byte *)(param_2 + (param_1[1] - 1));
        iVar16 = iVar15 + -1;
        if (uVar14 == 0) goto LAB_001a0bc8;
        uVar17 = 0;
        pbVar11 = (byte *)(iVar15 + -3);
        pbVar22 = pbVar8;
        do {
          if (((((ushort)pbVar8[-5] == uVar4 >> 8) && ((ushort)pbVar8[-4] == (uVar4 & 0xff))) &&
              (((ushort)pbVar8[-3] == uVar5 >> 8 &&
               (((ushort)pbVar8[-2] == (uVar5 & 0xff) && ((ushort)pbVar8[-1] == uVar6 >> 8)))))) &&
             ((ushort)*pbVar22 == (uVar6 & 0xff))) {
            pbVar11[2] = 0;
            *(undefined1 *)(iVar16 + -1) = 0;
          }
          else {
            pbVar11[2] = 0xff;
            *(undefined1 *)(iVar16 + -1) = 0xff;
          }
          uVar17 = uVar17 + 1;
          *pbVar11 = *pbVar22;
          iVar16 = iVar16 + -8;
          pbVar11[-1] = pbVar8[-1];
          pbVar11[-2] = pbVar8[-2];
          pbVar11[-3] = pbVar8[-3];
          pbVar11[-4] = pbVar8[-4];
          pbVar11[-5] = pbVar8[-5];
          pbVar8 = pbVar8 + -6;
          pbVar11 = pbVar11 + -8;
          pbVar22 = pbVar22 + -6;
        } while (uVar17 != uVar14);
LAB_001a0a88:
        uVar17 = (uint)*(byte *)((int)param_1 + 9);
      }
      uVar19 = uVar17 << 2 & 0xff;
      *(char *)((int)param_1 + 0xb) = (char)(uVar17 << 2);
      *(undefined1 *)(param_1 + 2) = 6;
      *(undefined1 *)((int)param_1 + 10) = 4;
      if (uVar19 < 8) {
        uVar14 = uVar19 * uVar14 + 7 >> 3;
        goto LAB_001a072c;
      }
    }
    uVar14 = (uVar19 >> 3) * uVar14;
    goto LAB_001a072c;
  }
  bVar18 = *(byte *)((int)param_1 + 9);
  if (param_3 == 0) {
    uVar17 = 0;
  }
  else {
    uVar17 = (uint)*(ushort *)(param_3 + 8);
  }
  if (bVar18 < 8) {
    if (bVar18 == 2) {
      pbVar22 = (byte *)(param_2 + (uVar14 - 1 >> 2));
      uVar17 = (uVar17 & 3) * 0x55;
      uVar19 = (~(uVar14 + 3) & 3) << 1;
      pbVar8 = (byte *)(param_2 + (uVar14 - 1));
      if (uVar14 != 0) {
        pbVar11 = pbVar8;
        do {
          bVar18 = *pbVar22;
          if (uVar19 == 6) {
            pbVar22 = pbVar22 + -1;
          }
          uVar20 = (int)(uint)bVar18 >> (uVar19 & 0xff) & 3;
          pbVar7 = pbVar11 + -1;
          *pbVar11 = (byte)(uVar20 << 4) | (byte)(uVar20 << 2) | (byte)uVar20 | (byte)(uVar20 << 6);
          if (uVar19 == 6) {
            uVar19 = 0;
          }
          else {
            uVar19 = uVar19 + 2;
          }
          pbVar11 = pbVar7;
        } while (pbVar7 != pbVar8 + -uVar14);
      }
    }
    else if (bVar18 == 4) {
      if ((uVar14 & 1) == 0) {
        iVar15 = 0;
      }
      else {
        iVar15 = 4;
      }
      pbVar8 = (byte *)(param_2 + (uVar14 - 1 >> 1));
      uVar17 = (uVar17 & 0xf) * 0x11;
      pbVar22 = (byte *)(param_2 + (uVar14 - 1));
      if (uVar14 != 0) {
        pbVar11 = pbVar22;
        do {
          bVar18 = *pbVar8;
          if (iVar15 == 4) {
            pbVar8 = pbVar8 + -1;
          }
          uVar19 = (int)(uint)bVar18 >> iVar15 & 0xf;
          pbVar7 = pbVar11 + -1;
          *pbVar11 = (byte)uVar19 | (byte)(uVar19 << 4);
          if (iVar15 == 4) {
            iVar15 = 0;
          }
          else {
            iVar15 = 4;
          }
          pbVar11 = pbVar7;
        } while (pbVar7 != pbVar22 + -uVar14);
      }
    }
    else if (bVar18 == 1) {
      uVar17 = (uVar17 & 1) * 0xff;
      pbVar8 = (byte *)(param_2 + (uVar14 - 1 >> 3));
      uVar19 = ~(uVar14 + 7) & 7;
      iVar15 = param_2 + (uVar14 - 1);
      if (uVar14 != 0) {
        iVar16 = iVar15 + -1;
        do {
          iVar21 = iVar16 + -1;
          if (((int)(uint)*pbVar8 >> (uVar19 & 0xff) & 1U) == 0) {
            *(undefined1 *)(iVar16 + 1) = 0;
          }
          else {
            *(undefined1 *)(iVar16 + 1) = 0xff;
          }
          if (uVar19 == 7) {
            pbVar8 = pbVar8 + -1;
            uVar19 = 0;
          }
          else {
            uVar19 = uVar19 + 1;
          }
          iVar16 = iVar21;
        } while (iVar21 != iVar15 + ~uVar14);
      }
    }
    param_1[1] = uVar14;
    *(undefined1 *)((int)param_1 + 9) = 8;
    *(undefined1 *)((int)param_1 + 0xb) = 8;
  }
  if (param_3 == 0) {
    return;
  }
  uVar19 = (uint)*(byte *)((int)param_1 + 9);
  if (uVar19 == 8) {
    pbVar8 = (byte *)(param_2 + (uVar14 - 1));
    if (uVar14 != 0) {
      pbVar22 = pbVar8;
      pbVar11 = (byte *)(param_2 + uVar14 * 2);
      do {
        pbVar7 = pbVar22 + -1;
        if ((uint)*pbVar22 == (uVar17 & 0xff)) {
          bVar18 = 0;
        }
        else {
          bVar18 = 0xff;
        }
        pbVar11[-1] = bVar18;
        pbVar11[-2] = *pbVar22;
        pbVar22 = pbVar7;
        pbVar11 = pbVar11 + -2;
      } while (pbVar7 != pbVar8 + -uVar14);
      goto LAB_001a0860;
    }
LAB_001a0ba8:
    uVar17 = uVar19 << 1 & 0xff;
    *(char *)((int)param_1 + 0xb) = (char)(uVar19 << 1);
    *(undefined1 *)(param_1 + 2) = 4;
    *(undefined1 *)((int)param_1 + 10) = 2;
  }
  else {
    if (uVar19 == 0x10) {
      iVar15 = param_2 + param_1[1] * 2;
      iVar16 = iVar15 + -1;
      pbVar8 = (byte *)(param_2 + (param_1[1] - 1));
      if (uVar14 == 0) goto LAB_001a0ba8;
      uVar19 = 0;
      pbVar11 = (byte *)(iVar15 + -3);
      pbVar22 = pbVar8;
      do {
        if (((uint)pbVar8[-1] == uVar17 >> 8) && ((uint)*pbVar22 == (uVar17 & 0xff))) {
          pbVar11[2] = 0;
          *(undefined1 *)(iVar16 + -1) = 0;
        }
        else {
          pbVar11[2] = 0xff;
          *(undefined1 *)(iVar16 + -1) = 0xff;
        }
        uVar19 = uVar19 + 1;
        *pbVar11 = *pbVar22;
        iVar16 = iVar16 + -4;
        pbVar11[-1] = pbVar8[-1];
        pbVar8 = pbVar8 + -2;
        pbVar11 = pbVar11 + -4;
        pbVar22 = pbVar22 + -2;
      } while (uVar19 != uVar14);
LAB_001a0860:
      uVar19 = (uint)*(byte *)((int)param_1 + 9);
    }
    uVar17 = uVar19 << 1 & 0xff;
    *(char *)((int)param_1 + 0xb) = (char)(uVar19 << 1);
    *(undefined1 *)(param_1 + 2) = 4;
    *(undefined1 *)((int)param_1 + 10) = 2;
    if (uVar17 < 8) {
      uVar14 = uVar17 * uVar14 + 7 >> 3;
      goto LAB_001a072c;
    }
  }
  uVar14 = (uVar17 >> 3) * uVar14;
LAB_001a072c:
  param_1[1] = uVar14;
  return;
}



/* 0x00190be8 png_do_dither */

void png_do_dither(int *param_1,byte *param_2,int param_3,int param_4)

{
  byte *pbVar1;
  byte *pbVar2;
  char cVar3;
  byte bVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  uint uVar8;
  int iVar9;
  
  cVar3 = (char)param_1[2];
  iVar9 = *param_1;
  if (cVar3 == '\x02') {
    if (param_3 == 0) {
      return;
    }
    if (*(char *)((int)param_1 + 9) != '\b') {
      return;
    }
    if (iVar9 == 0) goto LAB_001a0d3c;
    pbVar6 = param_2 + iVar9;
    pbVar5 = param_2;
    do {
      pbVar1 = param_2 + 1;
      bVar4 = *param_2;
      pbVar2 = param_2 + 2;
      param_2 = param_2 + 3;
      pbVar7 = pbVar5 + 1;
      *pbVar5 = *(byte *)(param_3 +
                         (((int)(uint)*pbVar1 >> 3) << 5 | ((int)(uint)bVar4 >> 3) << 10 |
                         (uint)(*pbVar2 >> 3)));
      pbVar5 = pbVar7;
    } while (pbVar7 != pbVar6);
LAB_001a0c80:
    uVar8 = (uint)*(byte *)((int)param_1 + 9);
    *(byte *)((int)param_1 + 0xb) = *(byte *)((int)param_1 + 9);
    *(undefined1 *)(param_1 + 2) = 3;
    *(undefined1 *)((int)param_1 + 10) = 1;
    if (uVar8 < 8) {
      uVar8 = uVar8 * iVar9 + 7 >> 3;
      goto LAB_001a0cac;
    }
  }
  else {
    if (cVar3 != '\x06') {
      if ((((cVar3 != '\x03') || (param_4 == 0)) || (*(char *)((int)param_1 + 9) != '\b')) ||
         (iVar9 == 0)) {
        return;
      }
      pbVar5 = param_2;
      do {
        pbVar6 = pbVar5 + 1;
        *pbVar5 = *(byte *)(param_4 + (uint)*pbVar5);
        pbVar5 = pbVar6;
      } while (pbVar6 != param_2 + iVar9);
      return;
    }
    if (param_3 == 0) {
      return;
    }
    if (*(char *)((int)param_1 + 9) != '\b') {
      return;
    }
    if (iVar9 != 0) {
      pbVar6 = param_2 + iVar9;
      pbVar5 = param_2;
      do {
        pbVar1 = param_2 + 1;
        bVar4 = *param_2;
        pbVar2 = param_2 + 2;
        param_2 = param_2 + 4;
        pbVar7 = pbVar5 + 1;
        *pbVar5 = *(byte *)(param_3 +
                           (((int)(uint)*pbVar1 >> 3) << 5 | ((int)(uint)bVar4 >> 3) << 10 |
                           (uint)(*pbVar2 >> 3)));
        pbVar5 = pbVar7;
      } while (pbVar7 != pbVar6);
      goto LAB_001a0c80;
    }
LAB_001a0d3c:
    uVar8 = 8;
    *(undefined1 *)((int)param_1 + 0xb) = 8;
    *(undefined1 *)(param_1 + 2) = 3;
    *(undefined1 *)((int)param_1 + 10) = 1;
  }
  uVar8 = (uVar8 >> 3) * iVar9;
LAB_001a0cac:
  param_1[1] = uVar8;
  return;
}



/* 0x00190d5c png_do_read_transformations */

void png_do_read_transformations(int param_1)

{
  char cVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  byte bVar6;
  char acStack_50 [52];
  int local_1c;
  
  local_1c = __stack_chk_guard;
  if (*(int *)(param_1 + 0x1ac) == 0) {
    snprintf(acStack_50,0x32,"NULL row buffer for row %ld, pass %d",*(long *)(param_1 + 0x1a4),
             (uint)*(byte *)(param_1 + 0x1e4));
    png_error(param_1,acStack_50);
  }
  if ((*(uint *)(param_1 + 300) & 0x40) == 0) {
    png_error(param_1,"Uninitialized row");
  }
  if ((*(uint *)(param_1 + 0x130) & 0x1000) != 0) {
    if (*(char *)(param_1 + 0x1c8) == '\x03') {
      png_do_expand_palette
                (param_1 + 0x1c0,*(int *)(param_1 + 0x1ac) + 1,*(undefined4 *)(param_1 + 0x1d4),
                 *(undefined4 *)(param_1 + 0x248),*(undefined2 *)(param_1 + 0x1da));
    }
    else if ((*(short *)(param_1 + 0x1da) == 0) || ((*(uint *)(param_1 + 0x130) & 0x2000000) == 0))
    {
      png_do_expand(param_1 + 0x1c0,*(int *)(param_1 + 0x1ac) + 1,0);
    }
    else {
      png_do_expand(param_1 + 0x1c0,*(int *)(param_1 + 0x1ac) + 1,param_1 + 0x24c);
    }
  }
  uVar4 = *(uint *)(param_1 + 300) & 0x400000;
  if (uVar4 != 0) {
    png_do_strip_filler(param_1 + 0x1c0,*(int *)(param_1 + 0x1ac) + 1,uVar4 | 0x80);
  }
  uVar4 = *(uint *)(param_1 + 0x130);
  if ((uVar4 & 0x600000) != 0) {
    iVar3 = png_do_rgb_to_gray(param_1,param_1 + 0x1c0,*(int *)(param_1 + 0x1ac) + 1);
    uVar4 = *(uint *)(param_1 + 0x130);
    if (iVar3 != 0) {
      *(undefined1 *)(param_1 + 0x2e8) = 1;
      uVar5 = uVar4 & 0x600000;
      if (uVar5 == 0x400000) {
        png_warning(param_1,"png_do_rgb_to_gray found nongray pixel");
        uVar4 = *(uint *)(param_1 + 0x130);
        uVar5 = uVar4 & 0x600000;
      }
      if (uVar5 == 0x200000) {
        png_error(param_1,"png_do_rgb_to_gray found nongray pixel");
        uVar4 = *(uint *)(param_1 + 0x130);
      }
    }
  }
  if (((uVar4 & 0x4000) != 0) && ((*(uint *)(param_1 + 0x128) & 0x800) == 0)) {
    png_do_gray_to_rgb(param_1 + 0x1c0,*(int *)(param_1 + 0x1ac) + 1);
    uVar4 = *(uint *)(param_1 + 0x130);
  }
  if (((uVar4 & 0x80) != 0) &&
     ((*(short *)(param_1 + 0x1da) != 0 || ((*(byte *)(param_1 + 0x1e6) & 4) != 0)))) {
    png_do_background(param_1 + 0x1c0,*(int *)(param_1 + 0x1ac) + 1,param_1 + 0x24c,param_1 + 0x1f8,
                      param_1 + 0x202,*(undefined4 *)(param_1 + 0x224),
                      *(undefined4 *)(param_1 + 0x228),*(undefined4 *)(param_1 + 0x22c),
                      *(undefined4 *)(param_1 + 0x230),*(undefined4 *)(param_1 + 0x234),
                      *(undefined4 *)(param_1 + 0x238),*(undefined4 *)(param_1 + 0x218));
    uVar4 = *(uint *)(param_1 + 0x130);
  }
  if ((uVar4 & 0x2000) != 0) {
    if ((uVar4 & 0x80) == 0) {
      bVar6 = *(byte *)(param_1 + 0x1e6);
    }
    else if ((*(short *)(param_1 + 0x1da) != 0) ||
            (bVar6 = *(byte *)(param_1 + 0x1e6), (bVar6 & 4) != 0)) goto LAB_001a0e6c;
    if (bVar6 != 3) {
      png_do_gamma(param_1 + 0x1c0,*(int *)(param_1 + 0x1ac) + 1,*(undefined4 *)(param_1 + 0x224),
                   *(undefined4 *)(param_1 + 0x230),*(undefined4 *)(param_1 + 0x218));
      uVar4 = *(uint *)(param_1 + 0x130);
    }
  }
LAB_001a0e6c:
  if ((uVar4 & 0x400) != 0) {
    png_do_chop(param_1 + 0x1c0,*(int *)(param_1 + 0x1ac) + 1);
    uVar4 = *(uint *)(param_1 + 0x130);
  }
  if ((uVar4 & 0x40) != 0) {
    png_do_dither(param_1 + 0x1c0,*(int *)(param_1 + 0x1ac) + 1,*(undefined4 *)(param_1 + 0x2ac),
                  *(undefined4 *)(param_1 + 0x2b0));
    if (*(int *)(param_1 + 0x1c4) == 0) {
      png_error(param_1,"png_do_dither returned rowbytes=0");
    }
    uVar4 = *(uint *)(param_1 + 0x130);
  }
  if ((uVar4 & 0x20) != 0) {
    png_do_invert(param_1 + 0x1c0,*(int *)(param_1 + 0x1ac) + 1);
    uVar4 = *(uint *)(param_1 + 0x130);
  }
  if ((uVar4 & 8) != 0) {
    png_do_unshift(param_1 + 0x1c0,*(int *)(param_1 + 0x1ac) + 1,param_1 + 0x241);
    uVar4 = *(uint *)(param_1 + 0x130);
  }
  if ((uVar4 & 4) != 0) {
    png_do_unpack(param_1 + 0x1c0,*(int *)(param_1 + 0x1ac) + 1);
    uVar4 = *(uint *)(param_1 + 0x130);
  }
  if ((uVar4 & 1) != 0) {
    png_do_bgr(param_1 + 0x1c0,*(int *)(param_1 + 0x1ac) + 1);
    uVar4 = *(uint *)(param_1 + 0x130);
  }
  if ((uVar4 & 0x10000) != 0) {
    png_do_packswap(param_1 + 0x1c0,*(int *)(param_1 + 0x1ac) + 1);
    uVar4 = *(uint *)(param_1 + 0x130);
  }
  if (((uVar4 & 0x4000) != 0) && ((*(uint *)(param_1 + 0x128) & 0x800) != 0)) {
    png_do_gray_to_rgb(param_1 + 0x1c0,*(int *)(param_1 + 0x1ac) + 1);
    uVar4 = *(uint *)(param_1 + 0x130);
  }
  if ((uVar4 & 0x8000) != 0) {
    png_do_read_filler(param_1 + 0x1c0,*(int *)(param_1 + 0x1ac) + 1,
                       *(undefined2 *)(param_1 + 0x1ee),*(undefined4 *)(param_1 + 300));
    uVar4 = *(uint *)(param_1 + 0x130);
  }
  if ((uVar4 & 0x80000) != 0) {
    png_do_read_invert_alpha(param_1 + 0x1c0,*(int *)(param_1 + 0x1ac) + 1);
    uVar4 = *(uint *)(param_1 + 0x130);
  }
  if ((uVar4 & 0x20000) != 0) {
    png_do_read_swap_alpha(param_1 + 0x1c0,*(int *)(param_1 + 0x1ac) + 1);
    uVar4 = *(uint *)(param_1 + 0x130);
  }
  if ((uVar4 & 0x10) != 0) {
    png_do_swap(param_1 + 0x1c0,*(int *)(param_1 + 0x1ac) + 1);
    uVar4 = *(uint *)(param_1 + 0x130);
  }
  if ((uVar4 & 0x100000) != 0) {
    if (*(code **)(param_1 + 0x118) != (code *)0x0) {
      (**(code **)(param_1 + 0x118))(param_1,param_1 + 0x1c0,*(int *)(param_1 + 0x1ac) + 1);
    }
    cVar1 = *(char *)(param_1 + 0x124);
    cVar2 = *(char *)(param_1 + 0x125);
    if (cVar1 == '\0') {
      cVar1 = *(char *)(param_1 + 0x1c9);
    }
    else {
      *(char *)(param_1 + 0x1c9) = cVar1;
    }
    if (cVar2 == '\0') {
      cVar2 = *(char *)(param_1 + 0x1ca);
    }
    else {
      *(char *)(param_1 + 0x1ca) = cVar2;
    }
    bVar6 = cVar2 * cVar1;
    *(byte *)(param_1 + 0x1cb) = bVar6;
    if (bVar6 < 8) {
      uVar4 = *(int *)(param_1 + 0x1c0) * (uint)bVar6 + 7 >> 3;
    }
    else {
      uVar4 = *(int *)(param_1 + 0x1c0) * (uint)(bVar6 >> 3);
    }
    *(uint *)(param_1 + 0x1c4) = uVar4;
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}



/* 0x001912b0 png_build_gamma_table */

void png_build_gamma_table(int param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined1 uVar4;
  undefined2 uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  undefined8 uVar17;
  double dVar18;
  double dVar19;
  undefined4 in_stack_ffffffb8;
  undefined4 in_stack_ffffffbc;
  undefined4 in_stack_ffffffc0;
  undefined4 in_stack_ffffffc4;
  int local_38;
  uint local_34;
  int local_2c;
  
  if (*(byte *)(param_1 + 0x1e7) < 9) {
    uVar10 = *(undefined4 *)(param_1 + 0x220);
    uVar17 = __extendsfdf2(uVar10);
    iVar6 = __aeabi_dcmpgt((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),0xa0b5ed8d,0x3eb0c6f7);
    if (iVar6 != 0) {
      __mulsf3(uVar10,*(undefined4 *)(param_1 + 0x21c));
      uVar17 = __extendsfdf2();
      __divdf3(0,0x3ff00000,(int)uVar17,(int)((ulonglong)uVar17 >> 0x20));
    }
    iVar6 = png_malloc(param_1,0x100);
    iVar11 = 0;
    *(int *)(param_1 + 0x224) = iVar6;
    while( true ) {
      uVar17 = __floatsidf(iVar11);
      __divdf3((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),0,0x406fe000);
      dVar18 = pow((double)CONCAT44(in_stack_ffffffbc,in_stack_ffffffb8),
                   (double)CONCAT44(in_stack_ffffffc4,in_stack_ffffffc0));
      uVar17 = __muldf3(SUB84(dVar18,0),(int)((ulonglong)dVar18 >> 0x20),0,0x406fe000);
      __adddf3((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),0,0x3fe00000);
      uVar4 = __fixunsdfsi();
      *(undefined1 *)(iVar6 + iVar11) = uVar4;
      iVar11 = iVar11 + 1;
      if (iVar11 == 0x100) break;
      iVar6 = *(int *)(param_1 + 0x224);
    }
    if ((*(uint *)(param_1 + 0x130) & 0x600080) == 0) {
      return;
    }
    uVar17 = __extendsfdf2(*(undefined4 *)(param_1 + 0x21c));
    __divdf3(0,0x3ff00000,(int)uVar17,(int)((ulonglong)uVar17 >> 0x20));
    iVar6 = png_malloc(param_1,0x100);
    iVar11 = 0;
    *(int *)(param_1 + 0x22c) = iVar6;
    while( true ) {
      uVar17 = __floatsidf(iVar11);
      __divdf3((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),0,0x406fe000);
      dVar18 = pow((double)CONCAT44(in_stack_ffffffbc,in_stack_ffffffb8),
                   (double)CONCAT44(in_stack_ffffffc4,in_stack_ffffffc0));
      uVar17 = __muldf3(SUB84(dVar18,0),(int)((ulonglong)dVar18 >> 0x20),0,0x406fe000);
      __adddf3((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),0,0x3fe00000);
      uVar4 = __fixunsdfsi();
      *(undefined1 *)(iVar6 + iVar11) = uVar4;
      iVar11 = iVar11 + 1;
      if (iVar11 == 0x100) break;
      iVar6 = *(int *)(param_1 + 0x22c);
    }
    iVar6 = png_malloc(param_1,0x100);
    *(int *)(param_1 + 0x228) = iVar6;
    uVar17 = __extendsfdf2(*(undefined4 *)(param_1 + 0x220));
    uVar10 = (undefined4)((ulonglong)uVar17 >> 0x20);
    iVar11 = __aeabi_dcmpgt((int)uVar17,uVar10,0xa0b5ed8d,0x3eb0c6f7);
    if (iVar11 == 0) {
      __extendsfdf2(*(undefined4 *)(param_1 + 0x21c));
    }
    else {
      __divdf3(0,0x3ff00000,(int)uVar17,uVar10);
    }
    iVar11 = 0;
    while( true ) {
      uVar17 = __floatsidf(iVar11);
      __divdf3((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),0,0x406fe000);
      dVar18 = pow((double)CONCAT44(in_stack_ffffffbc,in_stack_ffffffb8),
                   (double)CONCAT44(in_stack_ffffffc4,in_stack_ffffffc0));
      uVar17 = __muldf3(SUB84(dVar18,0),(int)((ulonglong)dVar18 >> 0x20),0,0x406fe000);
      __adddf3((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),0,0x3fe00000);
      uVar4 = __fixunsdfsi();
      *(undefined1 *)(iVar6 + iVar11) = uVar4;
      iVar11 = iVar11 + 1;
      if (iVar11 == 0x100) break;
      iVar6 = *(int *)(param_1 + 0x228);
    }
    return;
  }
  if ((*(byte *)(param_1 + 0x1e6) & 2) == 0) {
    uVar14 = (uint)*(byte *)(param_1 + 0x23f);
LAB_001a1394:
    local_34 = uVar14;
    if (local_34 != 0) goto LAB_001a139c;
    if ((*(uint *)(param_1 + 0x130) & 0x400) != 0) goto LAB_001a1a40;
    local_34 = 0;
  }
  else {
    local_34 = (uint)*(byte *)(param_1 + 0x23e);
    uVar14 = (uint)*(byte *)(param_1 + 0x23c);
    if ((uint)*(byte *)(param_1 + 0x23c) < (uint)*(byte *)(param_1 + 0x23d)) {
      uVar14 = (uint)*(byte *)(param_1 + 0x23d);
    }
    if (local_34 <= uVar14) goto LAB_001a1394;
LAB_001a139c:
    local_34 = 0x10 - local_34;
    if (((*(uint *)(param_1 + 0x130) & 0x400) != 0) && ((int)local_34 < 5)) {
LAB_001a1a40:
      local_38 = 8;
      local_2c = 0x20;
      uVar14 = 3;
      local_34 = 5;
      goto LAB_001a13e0;
    }
    if (8 < (int)local_34) {
      local_38 = 1;
      local_2c = 4;
      uVar14 = 0;
      local_34 = 8;
      goto LAB_001a13e0;
    }
    if ((int)local_34 < 0) {
      local_38 = 0x100;
      local_2c = 0x400;
      uVar14 = 8;
      local_34 = 0;
      goto LAB_001a13e0;
    }
  }
  uVar14 = 8 - local_34;
  local_38 = 1 << (uVar14 & 0xff);
  local_2c = local_38 << 2;
LAB_001a13e0:
  uVar10 = *(undefined4 *)(param_1 + 0x220);
  *(uint *)(param_1 + 0x218) = local_34;
  uVar17 = __extendsfdf2(uVar10);
  iVar6 = __aeabi_dcmpgt((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),0xa0b5ed8d,0x3eb0c6f7);
  if (iVar6 == 0) {
    uVar17 = 0x3ff0000000000000;
  }
  else {
    __mulsf3(uVar10,*(undefined4 *)(param_1 + 0x21c));
    uVar17 = __extendsfdf2();
    uVar17 = __divdf3(0,0x3ff00000,(int)uVar17,(int)((ulonglong)uVar17 >> 0x20));
  }
  iVar6 = png_malloc(param_1,local_2c);
  *(int *)(param_1 + 0x230) = iVar6;
  if ((*(uint *)(param_1 + 0x130) & 0x480) == 0) {
    iVar9 = *(int *)(&UNK_00239f50 + local_34 * 4);
    iVar11 = 0;
    uVar14 = 0;
    while( true ) {
      uVar10 = png_malloc(param_1,0x200);
      *(undefined4 *)(iVar6 + iVar11 * 4) = uVar10;
      iVar6 = iVar11 * 4;
      uVar1 = uVar14 >> 4;
      iVar13 = 0;
      do {
        iVar2 = iVar13 * 2;
        iVar15 = *(int *)(*(int *)(param_1 + 0x230) + iVar6);
        uVar17 = __floatunsidf(uVar1 + iVar13 * 0x100);
        __divdf3((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),0,0x40efffe0);
        dVar18 = pow((double)CONCAT44(in_stack_ffffffbc,iVar11),
                     (double)CONCAT44(uVar14,in_stack_ffffffc0));
        uVar17 = __muldf3(SUB84(dVar18,0),(int)((ulonglong)dVar18 >> 0x20),0,0x40efffe0);
        __adddf3((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),0,0x3fe00000);
        uVar5 = __fixunsdfsi();
        iVar13 = iVar13 + 1;
        *(undefined2 *)(iVar15 + iVar2) = uVar5;
      } while (iVar13 != 0x100);
      iVar11 = iVar11 + 1;
      uVar14 = uVar14 + iVar9;
      if (local_38 <= iVar11) break;
      iVar6 = *(int *)(param_1 + 0x230);
    }
  }
  else {
    iVar11 = 0;
    while( true ) {
      uVar10 = png_malloc(param_1,0x200);
      *(undefined4 *)(iVar6 + iVar11 * 4) = uVar10;
      iVar11 = iVar11 + 1;
      if (local_38 <= iVar11) break;
      iVar6 = *(int *)(param_1 + 0x230);
    }
    dVar18 = (double)__divdf3(0,0x3ff00000,(int)uVar17,(int)((ulonglong)uVar17 >> 0x20));
    uVar3 = 0xff >> (local_34 & 0xff);
    uVar12 = 0;
    uVar1 = local_38 * 0x100;
    iVar6 = 0;
    do {
      uVar17 = __floatsidf(iVar6);
      uVar17 = __adddf3((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),0,0x3fe00000);
      __muldf3((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),0,0x3f700000);
      dVar19 = pow(dVar18,(double)CONCAT44(in_stack_ffffffc4,in_stack_ffffffc0));
      uVar17 = __floatunsidf(uVar1);
      __muldf3((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),SUB84(dVar19,0),
               (int)((ulonglong)dVar19 >> 0x20));
      uVar7 = __fixunsdfsi();
      in_stack_ffffffbc = (undefined4)((ulonglong)dVar18 >> 0x20);
      if (uVar12 <= uVar7) {
        do {
          uVar16 = uVar12 & uVar3;
          uVar8 = uVar12 >> (uVar14 & 0xff);
          uVar12 = uVar12 + 1;
          *(ushort *)(*(int *)(*(int *)(param_1 + 0x230) + uVar16 * 4) + uVar8 * 2) =
               (ushort)iVar6 | (ushort)(iVar6 << 8);
        } while (uVar12 <= uVar7);
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 != 0x100);
    if (uVar12 < uVar1) {
      do {
        uVar8 = uVar12 & uVar3;
        uVar7 = uVar12 >> (uVar14 & 0xff);
        uVar12 = uVar12 + 1;
        *(undefined2 *)(*(int *)(*(int *)(param_1 + 0x230) + uVar8 * 4) + uVar7 * 2) = 0xffff;
      } while (uVar12 != uVar1);
    }
  }
  if ((*(uint *)(param_1 + 0x130) & 0x600080) != 0) {
    uVar17 = __extendsfdf2(*(undefined4 *)(param_1 + 0x21c));
    __divdf3(0,0x3ff00000,(int)uVar17,(int)((ulonglong)uVar17 >> 0x20));
    iVar6 = png_malloc(param_1,local_2c);
    uVar14 = 0;
    *(int *)(param_1 + 0x238) = iVar6;
    iVar9 = *(int *)(&UNK_00239f50 + local_34 * 4);
    iVar11 = 0;
    while( true ) {
      uVar10 = png_malloc(param_1,0x200);
      *(undefined4 *)(iVar6 + iVar11 * 4) = uVar10;
      iVar6 = iVar11 * 4;
      uVar1 = uVar14 >> 4;
      iVar13 = 0;
      do {
        iVar2 = iVar13 * 2;
        iVar15 = *(int *)(*(int *)(param_1 + 0x238) + iVar6);
        uVar17 = __floatunsidf(uVar1 + iVar13 * 0x100);
        __divdf3((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),0,0x40efffe0);
        dVar18 = pow((double)CONCAT44(in_stack_ffffffbc,iVar11),
                     (double)CONCAT44(uVar14,in_stack_ffffffc0));
        uVar17 = __muldf3(SUB84(dVar18,0),(int)((ulonglong)dVar18 >> 0x20),0,0x40efffe0);
        __adddf3((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),0,0x3fe00000);
        uVar5 = __fixunsdfsi();
        iVar13 = iVar13 + 1;
        *(undefined2 *)(iVar15 + iVar2) = uVar5;
      } while (iVar13 != 0x100);
      iVar11 = iVar11 + 1;
      uVar14 = uVar14 + iVar9;
      if (local_38 <= iVar11) break;
      iVar6 = *(int *)(param_1 + 0x238);
    }
    uVar17 = __extendsfdf2(*(undefined4 *)(param_1 + 0x220));
    uVar10 = (undefined4)((ulonglong)uVar17 >> 0x20);
    iVar6 = __aeabi_dcmpgt((int)uVar17,uVar10,0xa0b5ed8d,0x3eb0c6f7);
    if (iVar6 == 0) {
      __extendsfdf2(*(undefined4 *)(param_1 + 0x21c));
    }
    else {
      __divdf3(0,0x3ff00000,(int)uVar17,uVar10);
    }
    iVar6 = png_malloc(param_1,local_2c);
    uVar14 = 0;
    *(int *)(param_1 + 0x234) = iVar6;
    iVar11 = 0;
    while( true ) {
      uVar10 = png_malloc(param_1,0x200);
      *(undefined4 *)(iVar6 + iVar11 * 4) = uVar10;
      iVar6 = iVar11 * 4;
      uVar1 = uVar14 >> 4;
      iVar13 = 0;
      do {
        iVar2 = iVar13 * 2;
        iVar15 = *(int *)(*(int *)(param_1 + 0x234) + iVar6);
        uVar17 = __floatunsidf(uVar1 + iVar13 * 0x100);
        __divdf3((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),0,0x40efffe0);
        dVar18 = pow((double)CONCAT44(in_stack_ffffffbc,iVar11),
                     (double)CONCAT44(uVar14,in_stack_ffffffc0));
        uVar17 = __muldf3(SUB84(dVar18,0),(int)((ulonglong)dVar18 >> 0x20),0,0x40efffe0);
        __adddf3((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),0,0x3fe00000);
        uVar5 = __fixunsdfsi();
        iVar13 = iVar13 + 1;
        *(undefined2 *)(iVar15 + iVar2) = uVar5;
      } while (iVar13 != 0x100);
      iVar11 = iVar11 + 1;
      uVar14 = uVar14 + iVar9;
      if (local_38 <= iVar11) break;
      iVar6 = *(int *)(param_1 + 0x234);
    }
  }
  return;
}



/* 0x00191b0c png_init_read_transformations */

void png_init_read_transformations(int param_1)

{
  char *pcVar1;
  byte bVar2;
  char cVar3;
  ushort uVar4;
  bool bVar5;
  byte bVar6;
  undefined2 uVar7;
  short sVar8;
  undefined2 uVar9;
  int iVar10;
  undefined4 uVar11;
  int iVar12;
  byte *pbVar13;
  undefined1 *puVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  byte bVar20;
  uint uVar21;
  undefined8 uVar22;
  double dVar23;
  double dVar24;
  undefined4 in_stack_ffffffc0;
  int in_stack_ffffffc4;
  undefined4 in_stack_ffffffc8;
  undefined4 in_stack_ffffffcc;
  uint local_30;
  byte local_2c;
  
  uVar17 = *(uint *)(param_1 + 0x130);
  bVar20 = *(byte *)(param_1 + 0x1e6);
  if (((uVar17 & 0x100) != 0) && ((bVar20 & 2) == 0)) {
    *(uint *)(param_1 + 0x128) = *(uint *)(param_1 + 0x128) | 0x800;
    if ((uVar17 & 0x1100) == 0x1100) goto LAB_001a1d90;
    goto switchD_001a2164_default;
  }
  if ((((*(uint *)(param_1 + 0x130) & 0x4180) == 0x4080) &&
      (*(short *)(param_1 + 0x1fc) == *(short *)(param_1 + 0x1fa))) &&
     (*(short *)(param_1 + 0x1fe) == *(short *)(param_1 + 0x1fc))) {
    *(short *)(param_1 + 0x200) = *(short *)(param_1 + 0x1fe);
    *(uint *)(param_1 + 0x128) = *(uint *)(param_1 + 0x128) | 0x800;
  }
  if ((*(uint *)(param_1 + 0x130) & 0x1100) != 0x1100) goto switchD_001a2164_default;
LAB_001a1d90:
  if ((bVar20 & 2) != 0) {
    if (bVar20 == 3) {
      iVar10 = (uint)*(byte *)(param_1 + 0x1f8) * 3;
      iVar12 = *(int *)(param_1 + 0x1d4) + iVar10;
      *(ushort *)(param_1 + 0x1fa) = (ushort)*(byte *)(*(int *)(param_1 + 0x1d4) + iVar10);
      *(ushort *)(param_1 + 0x1fc) = (ushort)*(byte *)(iVar12 + 1);
      *(ushort *)(param_1 + 0x1fe) = (ushort)*(byte *)(iVar12 + 2);
      if (((uVar17 & 0x80000) == 0) || ((uVar17 & 0x2000000) != 0)) {
        uVar16 = (uint)*(ushort *)(param_1 + 0x1da);
      }
      else {
        uVar4 = *(ushort *)(param_1 + 0x1da);
        iVar10 = 0;
        uVar16 = 0;
        if (uVar4 != 0) {
          do {
            *(byte *)(*(int *)(param_1 + 0x248) + iVar10) =
                 ~*(byte *)(*(int *)(param_1 + 0x248) + iVar10);
            iVar10 = iVar10 + 1;
          } while (iVar10 < (int)(uint)uVar4);
          uVar16 = (uint)*(ushort *)(param_1 + 0x1da);
          uVar17 = *(uint *)(param_1 + 0x130);
        }
      }
      memcpy((void *)(param_1 + 0x202),(void *)(param_1 + 0x1f8),10);
      goto LAB_001a1dc4;
    }
    memcpy((void *)(param_1 + 0x202),(void *)(param_1 + 0x1f8),10);
    goto LAB_001a1b78;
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
LAB_001a22a0:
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
      sVar8 = *(short *)(param_1 + 0x254) * 0x55;
      goto LAB_001a22a0;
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
      sVar8 = *(short *)(param_1 + 0x254) * 0x11;
      goto LAB_001a22a0;
    }
    break;
  case 5:
    break;
  case 6:
    break;
  case 7:
    break;
  case 8:
    goto LAB_001a2210;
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
LAB_001a2210:
    uVar7 = *(undefined2 *)(param_1 + 0x200);
    *(undefined2 *)(param_1 + 0x1fe) = uVar7;
    *(undefined2 *)(param_1 + 0x1fc) = uVar7;
    *(undefined2 *)(param_1 + 0x1fa) = uVar7;
  }
switchD_001a2164_default:
  memcpy((void *)(param_1 + 0x202),(void *)(param_1 + 0x1f8),10);
  if (bVar20 == 3) {
    uVar16 = (uint)*(ushort *)(param_1 + 0x1da);
LAB_001a1dc4:
    if (uVar16 != 0) {
      __mulsf3(*(undefined4 *)(param_1 + 0x220),*(undefined4 *)(param_1 + 0x21c));
      uVar22 = __extendsfdf2();
      uVar22 = __subdf3((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),0,0x3ff00000);
      iVar10 = __aeabi_dcmplt((int)uVar22,(uint)((ulonglong)uVar22 >> 0x20) & 0x7fffffff,0x9999999a,
                              0x3fa99999);
      if (iVar10 != 0) {
        bVar5 = false;
        iVar10 = 0;
        do {
          pcVar1 = (char *)(*(int *)(param_1 + 0x248) + iVar10);
          iVar10 = iVar10 + 1;
          if ((byte)(*pcVar1 - 1U) < 0xfe) {
            bVar5 = true;
          }
        } while (iVar10 < (int)uVar16);
        if (!bVar5) {
          uVar17 = uVar17 & 0xffffdfff;
          *(uint *)(param_1 + 0x130) = uVar17;
        }
      }
    }
  }
LAB_001a1b78:
  if (((uVar17 & 0x602000) == 0) ||
     (iVar10 = __aeabi_fcmpeq(*(undefined4 *)(param_1 + 0x21c),0), iVar10 != 0)) {
    if ((uVar17 & 0x80) == 0) {
      if ((uVar17 & 8) == 0) {
        return;
      }
      if (bVar20 != 3) {
        return;
      }
      goto LAB_001a1cd0;
    }
    if (bVar20 != 3) {
      return;
    }
    uVar16 = (uint)*(ushort *)(param_1 + 0x1da);
    bVar20 = *(byte *)(param_1 + 0x1fa);
    bVar6 = *(byte *)(param_1 + 0x1fc);
    bVar2 = *(byte *)(param_1 + 0x1fe);
    if (uVar16 != 0) {
      iVar10 = 0;
      pbVar13 = (byte *)(*(int *)(param_1 + 0x1d4) + 1);
      do {
        while (uVar17 = (uint)*(byte *)(*(int *)(param_1 + 0x248) + iVar10), uVar17 == 0) {
          pbVar13[-1] = bVar20;
          *pbVar13 = bVar6;
          pbVar13[1] = bVar2;
LAB_001a1c04:
          iVar10 = iVar10 + 1;
          pbVar13 = pbVar13 + 3;
          if ((int)uVar16 <= iVar10) goto LAB_001a1cc4;
        }
        if (uVar17 == 0xff) goto LAB_001a1c04;
        uVar17 = (0xff - uVar17) * (uint)bVar20 + pbVar13[-1] * uVar17 + 0x80;
        pbVar13[-1] = (byte)(((uVar17 & 0xffff) >> 8) + (uVar17 & 0xffff) >> 8);
        uVar17 = (uint)*(byte *)(*(int *)(param_1 + 0x248) + iVar10);
        uVar17 = (uint)bVar6 * (0xff - uVar17) + *pbVar13 * uVar17 + 0x80;
        *pbVar13 = (byte)(((uVar17 & 0xffff) >> 8) + (uVar17 & 0xffff) >> 8);
        uVar17 = (uint)*(byte *)(*(int *)(param_1 + 0x248) + iVar10);
        iVar10 = iVar10 + 1;
        uVar17 = (uint)bVar2 * (0xff - uVar17) + uVar17 * pbVar13[1] + 0x80;
        pbVar13[1] = (byte)(((uVar17 & 0xffff) >> 8) + (uVar17 & 0xffff) >> 8);
        pbVar13 = pbVar13 + 3;
      } while (iVar10 < (int)uVar16);
      goto LAB_001a1cc4;
    }
  }
  else {
    png_build_gamma_table(param_1);
    uVar17 = *(uint *)(param_1 + 0x130);
    if ((uVar17 & 0x80) == 0) {
      if (bVar20 != 3) {
        return;
      }
      uVar4 = *(ushort *)(param_1 + 0x1d8);
      iVar10 = *(int *)(param_1 + 0x1d4);
      if (uVar4 == 0) goto LAB_001a1cc8;
      iVar12 = 0;
      do {
        puVar14 = (undefined1 *)(iVar10 + iVar12);
        *puVar14 = *(undefined1 *)(*(int *)(param_1 + 0x224) + (uint)*(byte *)(iVar10 + iVar12));
        iVar12 = iVar12 + 3;
        puVar14[1] = *(undefined1 *)(*(int *)(param_1 + 0x224) + (uint)(byte)puVar14[1]);
        puVar14[2] = *(undefined1 *)(*(int *)(param_1 + 0x224) + (uint)(byte)puVar14[2]);
      } while (iVar12 != (uint)uVar4 * 3);
    }
    else {
      if (bVar20 != 3) {
        uVar22 = __floatunsidf(~(-1 << (uint)*(byte *)(param_1 + 0x1e7)));
        uVar11 = (undefined4)((ulonglong)uVar22 >> 0x20);
        uVar18 = (undefined4)uVar22;
        cVar3 = *(char *)(param_1 + 0x1f0);
        if (cVar3 == '\x02') {
          uVar19 = *(undefined4 *)(param_1 + 0x21c);
        }
        else {
          if (cVar3 != '\x03') {
            if (cVar3 == '\x01') {
              dVar24 = (double)__extendsfdf2(*(undefined4 *)(param_1 + 0x220));
            }
            else {
              dVar24 = 1.0;
            }
            goto LAB_001a1ee4;
          }
          uVar19 = *(undefined4 *)(param_1 + 500);
        }
        uVar22 = __extendsfdf2(uVar19);
        dVar24 = (double)__divdf3(0,0x3ff00000,(int)uVar22,(int)((ulonglong)uVar22 >> 0x20));
        __mulsf3(uVar19,*(undefined4 *)(param_1 + 0x220));
        uVar22 = __extendsfdf2();
        __divdf3(0,0x3ff00000,(int)uVar22,(int)((ulonglong)uVar22 >> 0x20));
LAB_001a1ee4:
        uVar22 = __floatunsidf(*(undefined2 *)(param_1 + 0x200));
        __divdf3((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),uVar18,uVar11);
        dVar23 = pow((double)CONCAT44(in_stack_ffffffc4,in_stack_ffffffc0),dVar24);
        uVar22 = __muldf3(SUB84(dVar23,0),(int)((ulonglong)dVar23 >> 0x20),uVar18,uVar11);
        __adddf3((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),0,0x3fe00000);
        uVar7 = __fixunsdfsi();
        *(undefined2 *)(param_1 + 0x20a) = uVar7;
        uVar22 = __floatunsidf(*(undefined2 *)(param_1 + 0x200));
        __divdf3((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),uVar18,uVar11);
        dVar23 = pow((double)CONCAT44(in_stack_ffffffc4,in_stack_ffffffc0),dVar24);
        uVar22 = __muldf3(SUB84(dVar23,0),(int)((ulonglong)dVar23 >> 0x20),uVar18,uVar11);
        __adddf3((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),0,0x3fe00000);
        sVar8 = __fixunsdfsi();
        *(short *)(param_1 + 0x200) = sVar8;
        if (((*(short *)(param_1 + 0x1fc) == *(short *)(param_1 + 0x1fa)) &&
            (*(short *)(param_1 + 0x1fe) == *(short *)(param_1 + 0x1fc))) &&
           (sVar8 == *(short *)(param_1 + 0x1fe))) {
          uVar7 = *(undefined2 *)(param_1 + 0x20a);
          *(undefined2 *)(param_1 + 0x208) = uVar7;
          *(undefined2 *)(param_1 + 0x206) = uVar7;
          *(undefined2 *)(param_1 + 0x204) = uVar7;
          *(short *)(param_1 + 0x1fe) = sVar8;
          *(short *)(param_1 + 0x1fc) = sVar8;
          *(short *)(param_1 + 0x1fa) = sVar8;
          return;
        }
        uVar22 = __floatunsidf();
        __divdf3((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),uVar18,uVar11);
        dVar23 = pow((double)CONCAT44(in_stack_ffffffc4,in_stack_ffffffc0),dVar24);
        uVar22 = __muldf3(SUB84(dVar23,0),(int)((ulonglong)dVar23 >> 0x20),uVar18,uVar11);
        __adddf3((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),0,0x3fe00000);
        uVar7 = __fixunsdfsi();
        *(undefined2 *)(param_1 + 0x204) = uVar7;
        uVar22 = __floatunsidf(*(undefined2 *)(param_1 + 0x1fc));
        __divdf3((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),uVar18,uVar11);
        dVar23 = pow((double)CONCAT44(in_stack_ffffffc4,in_stack_ffffffc0),dVar24);
        uVar22 = __muldf3(SUB84(dVar23,0),(int)((ulonglong)dVar23 >> 0x20),uVar18,uVar11);
        __adddf3((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),0,0x3fe00000);
        uVar7 = __fixunsdfsi();
        *(undefined2 *)(param_1 + 0x206) = uVar7;
        uVar22 = __floatunsidf(*(undefined2 *)(param_1 + 0x1fe));
        __divdf3((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),uVar18,uVar11);
        dVar23 = pow((double)CONCAT44(in_stack_ffffffc4,in_stack_ffffffc0),dVar24);
        uVar22 = __muldf3(SUB84(dVar23,0),(int)((ulonglong)dVar23 >> 0x20),uVar18,uVar11);
        __adddf3((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),0,0x3fe00000);
        uVar7 = __fixunsdfsi();
        *(undefined2 *)(param_1 + 0x208) = uVar7;
        uVar22 = __floatunsidf(*(undefined2 *)(param_1 + 0x1fa));
        __divdf3((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),uVar18,uVar11);
        dVar23 = pow((double)CONCAT44(in_stack_ffffffc4,in_stack_ffffffc0),dVar24);
        uVar22 = __muldf3(SUB84(dVar23,0),(int)((ulonglong)dVar23 >> 0x20),uVar18,uVar11);
        __adddf3((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),0,0x3fe00000);
        uVar7 = __fixunsdfsi();
        *(undefined2 *)(param_1 + 0x1fa) = uVar7;
        uVar22 = __floatunsidf(*(undefined2 *)(param_1 + 0x1fc));
        __divdf3((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),uVar18,uVar11);
        dVar23 = pow((double)CONCAT44(in_stack_ffffffc4,in_stack_ffffffc0),dVar24);
        uVar22 = __muldf3(SUB84(dVar23,0),(int)((ulonglong)dVar23 >> 0x20),uVar18,uVar11);
        __adddf3((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),0,0x3fe00000);
        uVar7 = __fixunsdfsi();
        *(undefined2 *)(param_1 + 0x1fc) = uVar7;
        uVar22 = __floatunsidf(*(undefined2 *)(param_1 + 0x1fe));
        __divdf3((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),uVar18,uVar11);
        dVar24 = pow((double)CONCAT44(in_stack_ffffffc4,in_stack_ffffffc0),dVar24);
        uVar22 = __muldf3(SUB84(dVar24,0),(int)((ulonglong)dVar24 >> 0x20),uVar18,uVar11);
        __adddf3((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),0,0x3fe00000);
        uVar7 = __fixunsdfsi();
        *(undefined2 *)(param_1 + 0x1fe) = uVar7;
        return;
      }
      cVar3 = *(char *)(param_1 + 0x1f0);
      uVar4 = *(ushort *)(param_1 + 0x1d8);
      iVar10 = *(int *)(param_1 + 0x1d4);
      if (cVar3 == '\x02') {
        iVar12 = *(int *)(param_1 + 0x224);
        iVar15 = *(int *)(param_1 + 0x22c);
        bVar20 = *(byte *)(iVar12 + (uint)*(ushort *)(param_1 + 0x1fa));
        bVar6 = *(byte *)(iVar12 + (uint)*(ushort *)(param_1 + 0x1fe));
        local_30 = (uint)*(byte *)(iVar15 + (uint)*(ushort *)(param_1 + 0x1fa));
        local_2c = *(byte *)(iVar12 + (uint)*(ushort *)(param_1 + 0x1fc));
        uVar16 = (uint)*(byte *)(iVar15 + (uint)*(ushort *)(param_1 + 0x1fe));
        uVar17 = (uint)*(byte *)(iVar15 + (uint)*(ushort *)(param_1 + 0x1fc));
      }
      else {
        if (cVar3 == '\x01') {
          __extendsfdf2(*(undefined4 *)(param_1 + 0x220));
LAB_001a2558:
          uVar7 = *(undefined2 *)(param_1 + 0x1fa);
          local_2c = *(byte *)(param_1 + 0x1fc);
          bVar6 = *(byte *)(param_1 + 0x1fe);
          uVar9 = uVar7;
        }
        else {
          if (cVar3 == '\x03') {
            uVar18 = *(undefined4 *)(param_1 + 500);
            uVar22 = __extendsfdf2(uVar18);
            __divdf3(0,0x3ff00000,(int)uVar22,(int)((ulonglong)uVar22 >> 0x20));
            __mulsf3(uVar18,*(undefined4 *)(param_1 + 0x220));
            uVar22 = __extendsfdf2();
            uVar22 = __divdf3(0,0x3ff00000,(int)uVar22,(int)((ulonglong)uVar22 >> 0x20));
            uVar22 = __subdf3((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),0,0x3ff00000);
            uVar18 = (undefined4)uVar22;
            uVar17 = (uint)((ulonglong)uVar22 >> 0x20) & 0x7fffffff;
          }
          else {
            uVar17 = 0;
            uVar18 = 0;
          }
          iVar12 = __aeabi_dcmplt(uVar18,uVar17,0x9999999a,0x3fa99999);
          if (iVar12 != 0) goto LAB_001a2558;
          in_stack_ffffffc4 = 0x1fa;
          uVar22 = __floatunsidf(*(undefined2 *)(param_1 + 0x1fa));
          __divdf3((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),0,0x406fe000);
          dVar24 = pow((double)CONCAT44(in_stack_ffffffc4,in_stack_ffffffc0),
                       (double)CONCAT44(in_stack_ffffffcc,in_stack_ffffffc8));
          uVar22 = __muldf3(SUB84(dVar24,0),(int)((ulonglong)dVar24 >> 0x20),0,0x406fe000);
          __adddf3((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),0,0x3fe00000);
          uVar9 = __fixunsdfsi();
          uVar22 = __floatunsidf(*(undefined2 *)(param_1 + 0x1fc));
          __divdf3((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),0,0x406fe000);
          dVar24 = pow((double)CONCAT44(in_stack_ffffffc4,in_stack_ffffffc0),
                       (double)CONCAT44(in_stack_ffffffcc,in_stack_ffffffc8));
          uVar22 = __muldf3(SUB84(dVar24,0),(int)((ulonglong)dVar24 >> 0x20),0,0x406fe000);
          __adddf3((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),0,0x3fe00000);
          local_2c = __fixunsdfsi();
          uVar22 = __floatunsidf(*(undefined2 *)(param_1 + 0x1fe));
          __divdf3((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),0,0x406fe000);
          dVar24 = pow((double)CONCAT44(in_stack_ffffffc4,in_stack_ffffffc0),
                       (double)CONCAT44(in_stack_ffffffcc,in_stack_ffffffc8));
          uVar22 = __muldf3(SUB84(dVar24,0),(int)((ulonglong)dVar24 >> 0x20),0,0x406fe000);
          __adddf3((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),0,0x3fe00000);
          bVar6 = __fixunsdfsi();
          uVar7 = *(undefined2 *)(param_1 + in_stack_ffffffc4);
        }
        bVar20 = (byte)uVar9;
        uVar22 = __floatunsidf(uVar7);
        __divdf3((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),0,0x406fe000);
        dVar24 = pow((double)CONCAT44(in_stack_ffffffc4,in_stack_ffffffc0),
                     (double)CONCAT44(in_stack_ffffffcc,in_stack_ffffffc8));
        uVar22 = __muldf3(SUB84(dVar24,0),(int)((ulonglong)dVar24 >> 0x20),0,0x406fe000);
        __adddf3((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),0,0x3fe00000);
        local_30 = __fixunsdfsi();
        local_30 = local_30 & 0xff;
        uVar22 = __floatunsidf(*(undefined2 *)(param_1 + 0x1fc));
        __divdf3((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),0,0x406fe000);
        dVar24 = pow((double)CONCAT44(in_stack_ffffffc4,in_stack_ffffffc0),
                     (double)CONCAT44(in_stack_ffffffcc,in_stack_ffffffc8));
        uVar22 = __muldf3(SUB84(dVar24,0),(int)((ulonglong)dVar24 >> 0x20),0,0x406fe000);
        __adddf3((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),0,0x3fe00000);
        uVar17 = __fixunsdfsi();
        uVar22 = __floatunsidf(*(undefined2 *)(param_1 + 0x1fe));
        __divdf3((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),0,0x406fe000);
        dVar24 = pow((double)CONCAT44(in_stack_ffffffc4,in_stack_ffffffc0),
                     (double)CONCAT44(in_stack_ffffffcc,in_stack_ffffffc8));
        uVar22 = __muldf3(SUB84(dVar24,0),(int)((ulonglong)dVar24 >> 0x20),0,0x406fe000);
        __adddf3((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),0,0x3fe00000);
        uVar16 = __fixunsdfsi();
        uVar17 = uVar17 & 0xff;
        uVar16 = uVar16 & 0xff;
      }
      if (uVar4 != 0) {
        pbVar13 = (byte *)(iVar10 + 1);
        iVar10 = 0;
        do {
          if ((iVar10 < (int)(uint)*(ushort *)(param_1 + 0x1da)) &&
             (uVar21 = (uint)*(byte *)(*(int *)(param_1 + 0x248) + iVar10), uVar21 != 0xff)) {
            if (uVar21 == 0) {
              pbVar13[-1] = bVar20;
              pbVar13[1] = bVar6;
              *pbVar13 = local_2c;
            }
            else {
              uVar21 = *(byte *)(*(int *)(param_1 + 0x22c) + (uint)pbVar13[-1]) * uVar21 +
                       local_30 * (0xff - uVar21) + 0x80;
              pbVar13[-1] = *(byte *)(*(int *)(param_1 + 0x228) +
                                     ((int)(((uVar21 & 0xffff) >> 8) + (uVar21 & 0xffff)) >> 8 &
                                     0xffU));
              uVar21 = (uint)*(byte *)(*(int *)(param_1 + 0x248) + iVar10);
              uVar21 = *(byte *)(*(int *)(param_1 + 0x22c) + (uint)*pbVar13) * uVar21 +
                       uVar17 * (0xff - uVar21) + 0x80;
              *pbVar13 = *(byte *)(*(int *)(param_1 + 0x228) +
                                  ((int)(((uVar21 & 0xffff) >> 8) + (uVar21 & 0xffff)) >> 8 & 0xffU)
                                  );
              uVar21 = (uint)*(byte *)(*(int *)(param_1 + 0x248) + iVar10);
              uVar21 = *(byte *)(*(int *)(param_1 + 0x22c) + (uint)pbVar13[1]) * uVar21 +
                       uVar16 * (0xff - uVar21) + 0x80;
              pbVar13[1] = *(byte *)(*(int *)(param_1 + 0x228) +
                                    ((int)(((uVar21 & 0xffff) >> 8) + (uVar21 & 0xffff)) >> 8 &
                                    0xffU));
            }
          }
          else {
            pbVar13[-1] = *(byte *)(*(int *)(param_1 + 0x224) + (uint)pbVar13[-1]);
            *pbVar13 = *(byte *)(*(int *)(param_1 + 0x224) + (uint)*pbVar13);
            pbVar13[1] = *(byte *)(*(int *)(param_1 + 0x224) + (uint)pbVar13[1]);
          }
          iVar10 = iVar10 + 1;
          pbVar13 = pbVar13 + 3;
        } while (iVar10 < (int)(uint)uVar4);
      }
    }
LAB_001a1cc4:
    uVar17 = *(uint *)(param_1 + 0x130);
  }
LAB_001a1cc8:
  if ((uVar17 & 8) == 0) {
    return;
  }
LAB_001a1cd0:
  uVar17 = 8 - *(byte *)(param_1 + 0x23c);
  uVar21 = 8 - *(byte *)(param_1 + 0x23d);
  sVar8 = *(short *)(param_1 + 0x1d8);
  uVar16 = 8 - *(byte *)(param_1 + 0x23e);
  if (8 < uVar17) {
    uVar17 = 0;
  }
  if (8 < uVar21) {
    uVar21 = 0;
  }
  if (8 < uVar16) {
    uVar16 = 0;
  }
  if (sVar8 == 0) {
    return;
  }
  iVar10 = 0;
  do {
    *(char *)(*(int *)(param_1 + 0x1d4) + iVar10) =
         (char)((int)(uint)*(byte *)(*(int *)(param_1 + 0x1d4) + iVar10) >> (uVar17 & 0xff));
    iVar12 = *(int *)(param_1 + 0x1d4) + iVar10;
    *(char *)(iVar12 + 1) = (char)((int)(uint)*(byte *)(iVar12 + 1) >> (uVar21 & 0xff));
    iVar12 = *(int *)(param_1 + 0x1d4) + iVar10;
    iVar10 = iVar10 + 3;
    *(char *)(iVar12 + 2) = (char)((int)(uint)*(byte *)(iVar12 + 2) >> (uVar16 & 0xff));
  } while (iVar10 != ((ushort)(sVar8 - 1) + 1) * 3);
  return;
}



/* 0x001929a4 png_do_read_intrapixel */

void png_do_read_intrapixel(int *param_1,char *param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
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
          iVar2 = (uint)CONCAT11(param_2[2],param_2[3]) + (uint)CONCAT11(*param_2,param_2[1]);
          iVar3 = (uint)CONCAT11(param_2[4],param_2[5]) + (uint)CONCAT11(param_2[2],param_2[3]);
          iVar4 = iVar4 + 1;
          param_2[1] = (char)iVar2;
          *param_2 = (char)((uint)iVar2 >> 8);
          param_2[5] = (char)iVar3;
          param_2[4] = (char)((uint)iVar3 >> 8);
          param_2 = param_2 + iVar6;
        } while (iVar4 != iVar5);
      }
    }
  }
  return;
}



/* 0x00192abc png_get_uint_32 */

int png_get_uint_32(byte *param_1)

{
  return (uint)param_1[1] * 0x10000 + (uint)*param_1 * 0x1000000 + (uint)param_1[3] +
         (uint)param_1[2] * 0x100;
}



/* 0x00192ae0 png_get_uint_31 */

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



/* 0x00192b1c png_get_int_32 */

int png_get_int_32(byte *param_1)

{
  return (uint)param_1[1] * 0x10000 + (uint)*param_1 * 0x1000000 + (uint)param_1[2] * 0x100 +
         (uint)param_1[3];
}



/* 0x00192b40 png_get_uint_16 */

undefined2 png_get_uint_16(undefined1 *param_1)

{
  return CONCAT11(*param_1,param_1[1]);
}



/* 0x00192b58 png_crc_read */

void png_crc_read(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 unaff_r4;
  undefined4 in_lr;
  
  if (param_1 == 0) {
    return;
  }
  png_read_data();
  uVar2 = *(uint *)(param_1 + 300);
  if ((*(byte *)(param_1 + 0x1dc) & 0x20) == 0) {
    if ((uVar2 & 0x800) != 0) {
      return;
    }
  }
  else {
    uVar2 = uVar2 & 0x300;
    if (uVar2 == 0x300) {
      return;
    }
  }
  uVar1 = crc32(*(undefined4 *)(param_1 + 0x1d0),param_2,param_3,uVar2,unaff_r4,in_lr);
  *(undefined4 *)(param_1 + 0x1d0) = uVar1;
  return;
}



/* 0x00192b88 png_crc_error */

bool png_crc_error(int param_1)

{
  int iVar1;
  undefined1 auStack_14 [8];
  
  if ((*(byte *)(param_1 + 0x1dc) & 0x20) == 0) {
    if ((*(uint *)(param_1 + 300) & 0x800) != 0) goto LAB_001a2be8;
  }
  else if ((*(uint *)(param_1 + 300) & 0x300) == 0x300) {
LAB_001a2be8:
    png_read_data(param_1,auStack_14,4);
    return false;
  }
  png_read_data(param_1,auStack_14,4);
  iVar1 = png_get_uint_32(auStack_14);
  return *(int *)(param_1 + 0x1d0) != iVar1;
}



/* 0x00192c04 png_crc_finish */

undefined4 png_crc_finish(int param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  
  uVar4 = *(uint *)(param_1 + 0x170);
  if (uVar4 < param_2) {
    uVar3 = uVar4;
    while( true ) {
      param_2 = param_2 - uVar4;
      png_crc_read(param_1,*(undefined4 *)(param_1 + 0x16c),uVar3);
      if (param_2 <= uVar4) break;
      uVar3 = *(uint *)(param_1 + 0x170);
    }
  }
  if (param_2 != 0) {
    png_crc_read(param_1,*(undefined4 *)(param_1 + 0x16c),param_2);
  }
  iVar1 = png_crc_error(param_1);
  uVar2 = 0;
  if (iVar1 != 0) {
    if ((*(byte *)(param_1 + 0x1dc) & 0x20) == 0) {
      if ((*(uint *)(param_1 + 300) & 0x400) != 0) {
LAB_001a2c90:
        png_chunk_warning(param_1,"CRC error");
        return 1;
      }
    }
    else if ((*(uint *)(param_1 + 300) & 0x200) == 0) goto LAB_001a2c90;
    png_chunk_error(param_1,"CRC error");
    uVar2 = 1;
  }
  return uVar2;
}



/* 0x00192cc4 png_decompress_chunk */

void png_decompress_chunk
               (int param_1,int param_2,void *param_3,int param_4,size_t param_5,size_t *param_6)

{
  uint uVar1;
  void *__dest;
  void *__dest_00;
  char *pcVar2;
  uint uVar3;
  int iVar4;
  size_t __n;
  int iVar5;
  size_t __n_00;
  char acStack_60 [52];
  int local_2c;
  
  local_2c = __stack_chk_guard;
  if (param_2 == 0) {
    iVar4 = param_4 - param_5;
    *(undefined4 *)(param_1 + 0x140) = *(undefined4 *)(param_1 + 0x16c);
    *(undefined4 *)(param_1 + 0x144) = *(undefined4 *)(param_1 + 0x170);
    *(size_t *)(param_1 + 0x134) = (int)param_3 + param_5;
    *(int *)(param_1 + 0x138) = iVar4;
    iVar5 = param_1 + 0x134;
    __n = 0;
    __dest_00 = (void *)0x0;
    while (iVar4 != 0) {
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
        uVar3 = (int)param_3 + ((param_4 + -1) - (int)__dest_00);
        *(undefined1 *)((int)__dest_00 + (__n - 1)) = 0;
        if (0x1e < uVar3) {
          uVar3 = 0x1f;
        }
        memcpy((void *)((int)__dest_00 + param_5),"Error decoding compressed text",uVar3 + 1);
        if (uVar1 == 0xfffffffb) {
          snprintf(acStack_60,0x34,"Buffer error in compressed datastream in %s chunk",
                   (char *)(param_1 + 0x1dc));
          goto LAB_001a2ef8;
        }
        if (uVar1 == 0xfffffffd) {
          snprintf(acStack_60,0x34,"Data error in compressed datastream in %s chunk",
                   (char *)(param_1 + 0x1dc));
          goto LAB_001a2ef8;
        }
        break;
      }
      iVar4 = *(int *)(param_1 + 0x144);
      if ((iVar4 == 0) || (uVar1 == 1)) {
        if (__dest_00 == (void *)0x0) {
          __n_00 = *(int *)(param_1 + 0x170) - iVar4;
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
          __dest = (void *)png_malloc_warn(param_1,((*(int *)(param_1 + 0x170) + 1) - iVar4) + __n);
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
          goto LAB_001a2f14;
        }
        *(undefined4 *)(param_1 + 0x140) = *(undefined4 *)(param_1 + 0x16c);
        *(undefined4 *)(param_1 + 0x144) = *(undefined4 *)(param_1 + 0x170);
      }
      iVar4 = *(int *)(param_1 + 0x138);
    }
    snprintf(acStack_60,0x34,"Incomplete compressed datastream in %s chunk",
             (char *)(param_1 + 0x1dc));
LAB_001a2ef8:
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
LAB_001a2f14:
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



/* 0x001930f0 png_handle_IHDR */

void png_handle_IHDR(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  char cVar4;
  byte bVar3;
  uint uVar5;
  undefined1 auStack_2c [4];
  undefined1 auStack_28 [4];
  char local_24;
  undefined1 local_23;
  undefined1 local_22;
  undefined1 local_21;
  undefined1 local_20;
  int local_1c;
  
  local_1c = __stack_chk_guard;
  if ((*(uint *)(param_1 + 0x128) & 1) != 0) {
    png_error(param_1,"Out of place IHDR");
  }
  if (param_3 != 0xd) {
    png_error(param_1,"Invalid IHDR chunk");
  }
  *(uint *)(param_1 + 0x128) = *(uint *)(param_1 + 0x128) | 1;
  png_crc_read(param_1,auStack_2c,0xd);
  png_crc_finish(param_1,0);
  iVar1 = png_get_uint_31(param_1,auStack_2c);
  uVar2 = png_get_uint_31(param_1,auStack_28);
  *(int *)(param_1 + 0x188) = iVar1;
  *(undefined4 *)(param_1 + 0x18c) = uVar2;
  *(char *)(param_1 + 0x1e7) = local_24;
  *(undefined1 *)(param_1 + 0x1e6) = local_23;
  *(undefined1 *)(param_1 + 800) = local_22;
  *(undefined1 *)(param_1 + 0x2f8) = local_21;
  *(undefined1 *)(param_1 + 0x1e3) = local_20;
  switch(local_23) {
  case 0:
    goto LAB_001a3260;
  case 1:
  default:
switchD_001a31b8_default:
    cVar4 = *(char *)(param_1 + 0x1ea);
    break;
  case 2:
    cVar4 = '\x03';
    *(undefined1 *)(param_1 + 0x1ea) = 3;
    break;
  case 3:
LAB_001a3260:
    cVar4 = '\x01';
    *(undefined1 *)(param_1 + 0x1ea) = 1;
    break;
  case 4:
    cVar4 = '\x02';
    *(undefined1 *)(param_1 + 0x1ea) = 2;
    break;
  case 5:
    goto switchD_001a31b8_default;
  case 6:
    cVar4 = '\x04';
    *(undefined1 *)(param_1 + 0x1ea) = 4;
  }
  bVar3 = local_24 * cVar4;
  *(byte *)(param_1 + 0x1e9) = bVar3;
  if (bVar3 < 8) {
    uVar5 = iVar1 * (uint)bVar3 + 7 >> 3;
  }
  else {
    uVar5 = iVar1 * (uint)(bVar3 >> 3);
  }
  *(uint *)(param_1 + 0x198) = uVar5;
  png_set_IHDR(param_1,param_2,iVar1,uVar2,local_24,local_23,local_20,local_22,local_21);
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}



/* 0x00193294 png_handle_PLTE */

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
    puVar3 = puVar2 + param_3 * 3;
    do {
      png_crc_read(param_1,&local_324,3,uVar1);
      uVar1 = (uint)local_323;
      puVar2[-3] = local_324;
      puVar2[-2] = local_323;
      puVar2[-1] = local_322;
      puVar2 = puVar2 + 3;
    } while (puVar2 != puVar3);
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



/* 0x001934bc png_handle_IEND */

undefined4 png_handle_IEND(int param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  
  uVar4 = *(uint *)(param_1 + 0x128) & 5;
  if (uVar4 != 5) {
    png_error(param_1,"No image in file",param_3,uVar4,param_4);
  }
  *(uint *)(param_1 + 0x128) = *(uint *)(param_1 + 0x128) | 0x18;
  if (param_3 != 0) {
    png_warning(param_1,"Incorrect IEND chunk length");
  }
  uVar4 = *(uint *)(param_1 + 0x170);
  if (uVar4 < param_3) {
    uVar3 = uVar4;
    while( true ) {
      param_3 = param_3 - uVar4;
      png_crc_read(param_1,*(undefined4 *)(param_1 + 0x16c),uVar3);
      if (param_3 <= uVar4) break;
      uVar3 = *(uint *)(param_1 + 0x170);
    }
  }
  if (param_3 != 0) {
    png_crc_read(param_1,*(undefined4 *)(param_1 + 0x16c),param_3);
  }
  iVar1 = png_crc_error(param_1);
  uVar2 = 0;
  if (iVar1 != 0) {
    if ((*(byte *)(param_1 + 0x1dc) & 0x20) == 0) {
      if ((*(uint *)(param_1 + 300) & 0x400) != 0) {
LAB_001a2c90:
        png_chunk_warning(param_1,"CRC error");
        return 1;
      }
    }
    else if ((*(uint *)(param_1 + 300) & 0x200) == 0) goto LAB_001a2c90;
    png_chunk_error(param_1,"CRC error");
    uVar2 = 1;
  }
  return uVar2;
}



/* 0x00193520 png_handle_gAMA */

void png_handle_gAMA(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined8 uVar4;
  undefined1 auStack_1c [4];
  
  uVar3 = *(uint *)(param_1 + 0x128);
  if ((uVar3 & 1) == 0) {
    png_error(param_1,"Missing IHDR before gAMA");
  }
  else {
    if ((uVar3 & 4) != 0) {
      png_warning(param_1,"Invalid gAMA after IDAT");
      png_crc_finish(param_1,param_3);
      return;
    }
    if ((uVar3 & 2) != 0) {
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
        uVar2 = __floatsisf(iVar1);
        uVar2 = __divsf3(uVar2,0x47c35000);
        *(undefined4 *)(param_1 + 0x21c) = uVar2;
        uVar4 = __extendsfdf2();
        png_set_gAMA(param_1,param_2,(int)uVar4,(int)((ulonglong)uVar4 >> 0x20));
        png_set_gAMA_fixed(param_1,param_2,iVar1);
      }
      else {
        png_warning(param_1,"Ignoring incorrect gAMA value when sRGB is also present");
        fprintf((FILE *)pthread_cond_broadcast,"gamma = (%d/100000)\n",iVar1);
      }
    }
  }
  else {
    png_warning(param_1,"Incorrect gAMA chunk length");
    png_crc_finish(param_1,param_3);
  }
  return;
}



/* 0x00193704 png_handle_sBIT */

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



/* 0x00193898 png_handle_cHRM */

void png_handle_cHRM(int param_1,int param_2,int param_3)

{
  double dVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  uint uVar18;
  double dVar19;
  double dVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined4 in_stack_ffffff78;
  undefined4 in_stack_ffffff7c;
  undefined1 auStack_2c [8];
  
  uVar18 = *(uint *)(param_1 + 0x128);
  if ((uVar18 & 1) == 0) {
    png_error(param_1,"Missing IHDR before cHRM");
  }
  else {
    if ((uVar18 & 4) != 0) {
      png_warning(param_1,"Invalid cHRM after IDAT");
      png_crc_finish(param_1,param_3);
      return;
    }
    if ((uVar18 & 2) != 0) {
      png_warning(param_1,"Missing PLTE before cHRM");
    }
  }
  if ((param_2 == 0) || ((*(uint *)(param_2 + 8) & 0x804) != 4)) {
    if (param_3 == 0x20) {
      png_crc_read(param_1,auStack_2c,4);
      uVar2 = png_get_uint_32(auStack_2c);
      png_crc_read(param_1,auStack_2c,4);
      uVar3 = png_get_uint_32(auStack_2c);
      uVar18 = uVar3;
      if (uVar3 < 0x13881) {
        uVar18 = uVar2;
      }
      if ((80000 < uVar18) || (100000 < uVar3 + uVar2)) {
        png_warning(param_1,"Invalid cHRM white point");
        png_crc_finish(param_1,0x18);
        return;
      }
      png_crc_read(param_1,auStack_2c,4);
      iVar4 = png_get_uint_32(auStack_2c);
      png_crc_read(param_1,auStack_2c,4);
      iVar5 = png_get_uint_32(auStack_2c);
      if ((uint)(iVar5 + iVar4) < 0x186a1) {
        png_crc_read(param_1,auStack_2c,4);
        iVar6 = png_get_uint_32(auStack_2c);
        png_crc_read(param_1,auStack_2c,4);
        iVar7 = png_get_uint_32(auStack_2c);
        if ((uint)(iVar7 + iVar6) < 0x186a1) {
          png_crc_read(param_1,auStack_2c,4);
          iVar8 = png_get_uint_32(auStack_2c);
          png_crc_read(param_1,auStack_2c,4);
          iVar9 = png_get_uint_32(auStack_2c);
          if ((uint)(iVar9 + iVar8) < 0x186a1) {
            uVar10 = __floatsisf(uVar2);
            uVar10 = __divsf3(uVar10,0x47c35000);
            uVar11 = __floatsisf(uVar3);
            uVar11 = __divsf3(uVar11,0x47c35000);
            uVar12 = __floatsisf(iVar4);
            uVar12 = __divsf3(uVar12,0x47c35000);
            uVar13 = __floatsisf(iVar5);
            uVar13 = __divsf3(uVar13,0x47c35000);
            uVar14 = __floatsisf(iVar6);
            uVar14 = __divsf3(uVar14,0x47c35000);
            uVar15 = __floatsisf(iVar7);
            uVar15 = __divsf3(uVar15,0x47c35000);
            uVar16 = __floatsisf(iVar8);
            uVar16 = __divsf3(uVar16,0x47c35000);
            uVar17 = __floatsisf(iVar9);
            uVar17 = __divsf3(uVar17,0x47c35000);
            if ((param_2 == 0) || ((*(uint *)(param_2 + 8) & 0x800) == 0)) {
              uVar21 = __extendsfdf2(uVar10);
              __extendsfdf2(uVar11);
              __extendsfdf2(uVar12);
              __extendsfdf2(uVar13);
              uVar22 = __extendsfdf2(uVar14);
              uVar23 = __extendsfdf2(uVar15);
              uVar24 = __extendsfdf2(uVar16);
              uVar25 = __extendsfdf2(uVar17);
              png_set_cHRM(param_1,param_2,(int)uVar21,(int)((ulonglong)uVar21 >> 0x20));
              png_set_cHRM_fixed(param_1,param_2,uVar2,uVar3,iVar4,iVar5,iVar6,iVar7,iVar8,iVar9,
                                 uVar22,uVar23,uVar24,uVar25);
            }
            else if (((((2000 < uVar2 - 0x763e) || (2000 < uVar3 - 0x7c9c)) ||
                      (2000 < iVar4 - 63000U)) ||
                     ((2000 < iVar5 - 32000U || (2000 < iVar6 - 29000U)))) ||
                    ((2000 < iVar7 - 59000U || ((2000 < iVar8 - 14000U || (2000 < iVar9 - 5000U)))))
                    ) {
              png_warning(param_1,"Ignoring incorrect cHRM value when sRGB is also present");
              __extendsfdf2(uVar10);
              dVar19 = (double)__extendsfdf2(uVar11);
              dVar20 = (double)__extendsfdf2(uVar12);
              dVar1 = (double)__extendsfdf2(uVar13);
              fprintf((FILE *)pthread_cond_broadcast,"wx=%f, wy=%f, rx=%f, ry=%f\n",dVar19,dVar20,
                      dVar1,(double)CONCAT44(in_stack_ffffff7c,in_stack_ffffff78));
              __extendsfdf2(uVar14);
              dVar19 = (double)__extendsfdf2(uVar15);
              dVar20 = (double)__extendsfdf2(uVar16);
              dVar1 = (double)__extendsfdf2(uVar17);
              fprintf((FILE *)pthread_cond_broadcast,"gx=%f, gy=%f, bx=%f, by=%f\n",dVar19,dVar20,
                      dVar1,(double)CONCAT44(in_stack_ffffff7c,in_stack_ffffff78));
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



/* 0x00193e3c png_handle_sRGB */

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
            fprintf((FILE *)pthread_cond_broadcast,"incorrect gamma=(%d/100000)\n",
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



/* 0x0019409c png_handle_iCCP */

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



/* 0x0019431c png_handle_sPLT */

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
          iVar7 = local_30 + iVar4;
          pbVar9 = pbVar6 + 8;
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
          uVar2 = png_get_uint_16(pbVar9);
          *(undefined2 *)(iVar7 + 8) = uVar2;
          iVar10 = iVar10 + 1;
          iVar4 = iVar4 + 10;
          pbVar6 = pbVar9 + 2;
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



/* 0x001945e0 png_handle_tRNS */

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
  
  local_24 = __stack_chk_guard;
  sVar1 = *(sbyte *)(param_1 + 0x1e7);
  if ((*(uint *)(param_1 + 0x128) & 1) == 0) {
    png_error(param_1,"Missing IHDR before tRNS");
  }
  else {
    if ((*(uint *)(param_1 + 0x128) & 4) != 0) {
      png_warning(param_1,"Invalid tRNS after IDAT");
      png_crc_finish(param_1,param_3);
      goto LAB_001a466c;
    }
    if ((param_2 != 0) && ((*(uint *)(param_2 + 8) & 0x10) != 0)) {
      png_warning(param_1,"Duplicate tRNS chunk");
      png_crc_finish(param_1,param_3);
      goto LAB_001a466c;
    }
  }
  cVar2 = *(char *)(param_1 + 0x1e6);
  uVar3 = (short)(1 << sVar1) - 1;
  if (cVar2 == '\0') {
    if (param_3 != 2) {
      png_warning(param_1,"Incorrect tRNS chunk length");
      png_crc_finish(param_1,param_3);
      goto LAB_001a466c;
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
      goto LAB_001a466c;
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
      goto LAB_001a466c;
    }
    if ((*(uint *)(param_1 + 0x128) & 2) == 0) {
      png_warning(param_1,"Missing PLTE before tRNS");
    }
    if ((*(ushort *)(param_1 + 0x1d8) < param_3) || (0x100 < param_3)) {
      png_warning(param_1,"Incorrect tRNS chunk length");
      png_crc_finish(param_1,param_3);
      goto LAB_001a466c;
    }
    if (param_3 == 0) {
      png_warning(param_1,"Zero length tRNS chunk");
      png_crc_finish(param_1,0);
      goto LAB_001a466c;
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
LAB_001a466c:
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}



/* 0x001948d4 png_handle_bKGD */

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



/* 0x00194b18 png_handle_hIST */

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



/* 0x00194c7c png_handle_pHYs */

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
      goto LAB_001a4cec;
    }
    if ((param_2 != 0) && ((*(uint *)(param_2 + 8) & 0x80) != 0)) {
      png_warning(param_1,"Duplicate pHYs chunk");
      png_crc_finish(param_1,param_3);
      goto LAB_001a4cec;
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
LAB_001a4cec:
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}



/* 0x00194dc8 png_handle_oFFs */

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
      goto LAB_001a4e38;
    }
    if ((param_2 != 0) && ((*(uint *)(param_2 + 8) & 0x100) != 0)) {
      png_warning(param_1,"Duplicate oFFs chunk");
      png_crc_finish(param_1,param_3);
      goto LAB_001a4e38;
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
LAB_001a4e38:
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}



/* 0x00194f14 png_handle_pCAL */

int png_handle_pCAL(int param_1,int param_2,uint param_3)

{
  char cVar1;
  int extraout_r0;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char *pcVar5;
  char *pcVar6;
  char *pcVar7;
  int iVar8;
  char *pcVar9;
  char *pcVar10;
  char *pcVar11;
  char *pcVar12;
  uint uVar13;
  uint uVar14;
  char cStack_25;
  
  if ((*(uint *)(param_1 + 0x128) & 1) == 0) {
    png_error(param_1,"Missing IHDR before pCAL");
LAB_001a4f58:
    pcVar7 = (char *)png_malloc_warn(param_1,param_3 + 1);
    if (pcVar7 == (char *)0x0) {
      pcVar7 = "No memory for pCAL purpose.";
code_r0x00199750:
      iVar2 = __stack_chk_guard;
      if (param_1 == 0) {
        if (*pcVar7 == '#') {
          iVar8 = 0;
          pcVar9 = pcVar7;
          do {
            cVar1 = *pcVar9;
            *(char *)((int)register0x00000054 + -0x24 + iVar8) = pcVar9[1];
            if (cVar1 == ' ') {
              if (iVar8 - 2U < 0xd) {
                (&cStack_25)[iVar8] = '\0';
                param_1 = fprintf((FILE *)pthread_cond_broadcast,"libpng warning no. %s: %s\n",
                                  (int)register0x00000054 + -0x24,pcVar9);
                goto LAB_00199798;
              }
              break;
            }
            iVar8 = iVar8 + 1;
            pcVar9 = pcVar9 + 1;
          } while (iVar8 != 0xf);
          param_1 = fprintf((FILE *)pthread_cond_broadcast,"libpng warning: %s\n",pcVar7);
        }
        else {
          param_1 = fprintf((FILE *)pthread_cond_broadcast,"libpng warning: %s\n",pcVar7);
        }
      }
      else {
        iVar8 = 0;
        if ((*(uint *)(param_1 + 300) & 0xc0000) != 0) {
          if (*pcVar7 == '#') {
            iVar8 = 1;
            pcVar9 = pcVar7;
            do {
              pcVar9 = pcVar9 + 1;
              if (*pcVar9 == ' ') break;
              iVar8 = iVar8 + 1;
            } while (iVar8 != 0xf);
          }
          else {
            iVar8 = 0;
          }
        }
        if (*(code **)(param_1 + 0x104) != (code *)0x0) {
          param_1 = (**(code **)(param_1 + 0x104))(param_1,pcVar7 + iVar8);
        }
      }
LAB_00199798:
      if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return param_1;
    }
    png_crc_read(param_1,pcVar7,param_3);
    iVar2 = png_crc_finish(param_1,0);
    if (iVar2 == 0) {
      pcVar7[param_3] = '\0';
      pcVar12 = pcVar7 + param_3;
      pcVar9 = pcVar7;
      if (*pcVar7 != '\0') {
        do {
          pcVar9 = pcVar9 + 1;
        } while (*pcVar9 != '\0');
      }
      if (pcVar9 + 0xc < pcVar12) {
        uVar3 = png_get_int_32(pcVar9 + 1);
        uVar4 = png_get_int_32(pcVar9 + 5);
        uVar13 = (uint)(byte)pcVar9[10];
        uVar14 = (uint)(byte)pcVar9[9];
        if (((!(uVar14 != 0 || uVar13 == 2)) || (!(uVar13 == 3 || 1 < uVar14 - 1))) ||
           (!(uVar14 != 3 || uVar13 == 4))) {
          png_warning(param_1,"Invalid pCAL parameters for equation type");
        }
        else {
          if (3 < uVar14) {
            png_warning(param_1,"Unrecognized equation type for pCAL chunk");
          }
          if (pcVar9[0xb] == '\0') {
            pcVar11 = pcVar9 + 0xb;
          }
          else {
            pcVar5 = pcVar9 + 0xc;
            do {
              pcVar11 = pcVar5;
              pcVar5 = pcVar11 + 1;
            } while (*pcVar11 != '\0');
          }
          pcVar5 = (char *)png_malloc_warn(param_1,uVar13 << 2);
          if (pcVar5 == (char *)0x0) {
            png_free(param_1,pcVar7);
            pcVar7 = "No memory for pCAL params.";
            goto code_r0x00199750;
          }
          if (uVar13 != 0) {
            pcVar6 = pcVar5 + -4;
            iVar2 = 0;
            do {
              pcVar10 = pcVar11 + 1;
              pcVar6 = pcVar6 + 4;
              *(char **)pcVar6 = pcVar10;
              if (pcVar12 < pcVar10) {
LAB_001a50dc:
                png_warning(param_1,"Invalid pCAL data");
                goto LAB_001a50ec;
              }
              if (pcVar11[1] != '\0') {
                pcVar11 = pcVar11 + 2;
                do {
                  pcVar10 = pcVar11;
                  if (pcVar10 == pcVar12 + 1) goto LAB_001a50dc;
                  pcVar11 = pcVar10 + 1;
                } while (*pcVar10 != '\0');
              }
              iVar2 = iVar2 + 1;
              pcVar11 = pcVar10;
            } while (iVar2 < (int)uVar13);
          }
          png_set_pCAL(param_1,param_2,pcVar7,uVar3,uVar4,uVar14,uVar13,pcVar9 + 0xb,pcVar5);
LAB_001a50ec:
          png_free(param_1,pcVar7);
          pcVar7 = pcVar5;
        }
      }
      else {
        png_warning(param_1,"Invalid pCAL data");
      }
    }
    if (pcVar7 == (char *)0x0 || param_1 == 0) {
      return param_1;
    }
    if (*(code **)(param_1 + 0x30c) != (code *)0x0) {
      iVar2 = (**(code **)(param_1 + 0x30c))();
      return iVar2;
    }
    if (pcVar7 == (char *)0x0 || param_1 == 0) {
      return param_1;
    }
    free(pcVar7);
    return extraout_r0;
  }
  pcVar7 = "Invalid pCAL after IDAT";
  if ((*(uint *)(param_1 + 0x128) & 4) == 0) {
    if ((param_2 == 0) || ((*(uint *)(param_2 + 8) & 0x400) == 0)) goto LAB_001a4f58;
    pcVar7 = "Duplicate pCAL chunk";
  }
  png_warning(param_1,pcVar7);
  uVar13 = *(uint *)(param_1 + 0x170);
  if (uVar13 < param_3) {
    uVar14 = uVar13;
    while( true ) {
      param_3 = param_3 - uVar13;
      png_crc_read(param_1,*(undefined4 *)(param_1 + 0x16c),uVar14);
      if (param_3 <= uVar13) break;
      uVar14 = *(uint *)(param_1 + 0x170);
    }
  }
  if (param_3 != 0) {
    png_crc_read(param_1,*(undefined4 *)(param_1 + 0x16c),param_3);
  }
  iVar8 = png_crc_error(param_1);
  iVar2 = 0;
  if (iVar8 != 0) {
    if ((*(byte *)(param_1 + 0x1dc) & 0x20) == 0) {
      if ((*(uint *)(param_1 + 300) & 0x400) != 0) goto LAB_001a2c90;
    }
    else if ((*(uint *)(param_1 + 300) & 0x200) == 0) {
LAB_001a2c90:
      png_chunk_warning(param_1,"CRC error");
      return 1;
    }
    png_chunk_error(param_1,"CRC error");
    iVar2 = 1;
  }
  return iVar2;
}



/* 0x00195244 png_handle_sCAL */

void png_handle_sCAL(int param_1,int param_2,int param_3)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  char *__nptr;
  double dVar4;
  double dVar5;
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
    dVar4 = strtod(__nptr,local_2c);
    if (*local_2c[0] != '\0') {
      png_warning(param_1,"malformed width string in sCAL chunk");
      return;
    }
    if (*pcVar2 != '\0') {
      do {
        cVar1 = *__nptr;
        __nptr = __nptr + 1;
      } while (cVar1 != '\0');
    }
    if (pcVar2 + param_3 < __nptr) {
      png_warning(param_1,"Truncated sCAL chunk");
      png_free(param_1,pcVar2);
      return;
    }
    dVar5 = strtod(__nptr,local_2c);
    if (*local_2c[0] != '\0') {
      png_warning(param_1,"malformed height string in sCAL chunk");
      return;
    }
    iVar3 = __aeabi_dcmple(SUB84(dVar4,0),(int)((ulonglong)dVar4 >> 0x20),0,0);
    if ((iVar3 != 0) ||
       (iVar3 = __aeabi_dcmple(SUB84(dVar5,0),(int)((ulonglong)dVar5 >> 0x20),0,0), iVar3 != 0)) {
      png_warning(param_1,"Invalid sCAL data");
      png_free(param_1,pcVar2);
      return;
    }
    png_set_sCAL(param_1,param_2,(int)*pcVar2);
  }
  png_free(param_1,pcVar2);
  return;
}



/* 0x00195494 png_handle_tIME */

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



/* 0x001955ac png_handle_tEXt */

void png_handle_tEXt(int param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  undefined4 *puVar4;
  size_t sVar5;
  int iVar6;
  uint uVar7;
  char *pcVar8;
  char acStack_25 [13];
  
  uVar7 = *(uint *)(param_1 + 0x128);
  if ((uVar7 & 1) == 0) {
    png_error(param_1,"Missing IHDR before tEXt");
    uVar7 = *(uint *)(param_1 + 0x128);
  }
  if ((uVar7 & 4) != 0) {
    *(uint *)(param_1 + 0x128) = uVar7 | 8;
  }
  pcVar2 = (char *)png_malloc_warn(param_1,param_3 + 1);
  if (pcVar2 == (char *)0x0) {
    pcVar2 = "No memory to process text chunk.";
code_r0x00199750:
    iVar3 = __stack_chk_guard;
    if (param_1 == 0) {
      if (*pcVar2 == '#') {
        iVar6 = 0;
        pcVar8 = pcVar2;
        do {
          cVar1 = *pcVar8;
          (acStack_25 + 1)[iVar6] = pcVar8[1];
          if (cVar1 == ' ') {
            if (iVar6 - 2U < 0xd) {
              acStack_25[iVar6] = '\0';
              fprintf((FILE *)pthread_cond_broadcast,"libpng warning no. %s: %s\n",acStack_25 + 1,
                      pcVar8);
              goto LAB_00199798;
            }
            break;
          }
          iVar6 = iVar6 + 1;
          pcVar8 = pcVar8 + 1;
        } while (iVar6 != 0xf);
        fprintf((FILE *)pthread_cond_broadcast,"libpng warning: %s\n",pcVar2);
      }
      else {
        fprintf((FILE *)pthread_cond_broadcast,"libpng warning: %s\n",pcVar2);
      }
    }
    else {
      iVar6 = 0;
      if ((*(uint *)(param_1 + 300) & 0xc0000) != 0) {
        if (*pcVar2 == '#') {
          iVar6 = 1;
          pcVar8 = pcVar2;
          do {
            pcVar8 = pcVar8 + 1;
            if (*pcVar8 == ' ') break;
            iVar6 = iVar6 + 1;
          } while (iVar6 != 0xf);
        }
        else {
          iVar6 = 0;
        }
      }
      if (*(code **)(param_1 + 0x104) != (code *)0x0) {
        (**(code **)(param_1 + 0x104))(param_1,pcVar2 + iVar6);
      }
    }
LAB_00199798:
    if (iVar3 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    return;
  }
  png_crc_read(param_1,pcVar2,param_3);
  iVar3 = png_crc_finish(param_1,0);
  if (iVar3 == 0) {
    pcVar2[param_3] = '\0';
    pcVar8 = pcVar2;
    if (*pcVar2 != '\0') {
      do {
        pcVar8 = pcVar8 + 1;
      } while (*pcVar8 != '\0');
    }
    if (pcVar8 != pcVar2 + param_3) {
      pcVar8 = pcVar8 + 1;
    }
    puVar4 = (undefined4 *)png_malloc_warn(param_1,0x10);
    if (puVar4 != (undefined4 *)0x0) {
      puVar4[2] = pcVar8;
      *puVar4 = 0xffffffff;
      puVar4[1] = pcVar2;
      sVar5 = strlen(pcVar8);
      puVar4[3] = sVar5;
      iVar3 = png_set_text_2(param_1,param_2,puVar4,1);
      png_free(param_1,pcVar2);
      png_free(param_1,puVar4);
      if (iVar3 == 0) {
        return;
      }
      pcVar2 = "Insufficient memory to process text chunk.";
      goto code_r0x00199750;
    }
    png_warning(param_1,"Not enough memory to process text chunk.");
  }
  if (pcVar2 == (char *)0x0 || param_1 == 0) {
    return;
  }
  if (*(code **)(param_1 + 0x30c) != (code *)0x0) {
    (**(code **)(param_1 + 0x30c))();
    return;
  }
  if (pcVar2 == (char *)0x0 || param_1 == 0) {
    return;
  }
  free(pcVar2);
  return;
}



/* 0x0019571c png_handle_zTXt */

void png_handle_zTXt(int param_1,undefined4 param_2,int param_3)

{
  char *pcVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  char *pcVar6;
  undefined4 local_1c;
  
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
      iVar2 = png_decompress_chunk(param_1,0,pcVar1,param_3,pcVar6 + (2 - (int)pcVar1),&local_1c);
      puVar3 = (undefined4 *)png_malloc_warn(param_1,0x10);
      if (puVar3 == (undefined4 *)0x0) {
        png_warning(param_1,"Not enough memory to process zTXt chunk.");
        png_free(param_1,iVar2);
      }
      else {
        *puVar3 = 0;
        puVar3[2] = pcVar6 + (2 - (int)pcVar1) + iVar2;
        puVar3[3] = local_1c;
        puVar3[1] = iVar2;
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



/* 0x00195910 png_check_chunk_name */

void png_check_chunk_name(int param_1,byte *param_2)

{
  char *pcVar1;
  char acStack_68 [84];
  int iStack_14;
  
  if ((((5 < *param_2 - 0x5b && *param_2 - 0x41 < 0x3a) &&
       (5 < param_2[1] - 0x5b && param_2[1] - 0x41 < 0x3a)) &&
      (5 < param_2[2] - 0x5b && param_2[2] - 0x41 < 0x3a)) &&
     (5 < param_2[3] - 0x5b && param_2[3] - 0x41 < 0x3a)) {
    return;
  }
  iStack_14 = __stack_chk_guard;
  pcVar1 = "invalid chunk type";
  if (param_1 != 0) {
    FUN_00199490(param_1,acStack_68,"invalid chunk type");
    pcVar1 = acStack_68;
  }
  png_error(param_1,pcVar1);
  if (iStack_14 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}



/* 0x001959d4 png_handle_unknown */

undefined4 png_handle_unknown(int param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  void *__src;
  uint uVar4;
  void *__dest;
  
  uVar4 = *(uint *)(param_1 + 0x128);
  if (((uVar4 & 4) != 0) && (iVar1 = memcmp((void *)(param_1 + 0x1dc),&png_IDAT,4), iVar1 != 0)) {
    *(uint *)(param_1 + 0x128) = uVar4 | 8;
  }
  __src = (void *)(param_1 + 0x1dc);
  png_check_chunk_name(param_1,__src);
  if ((((*(byte *)(param_1 + 0x1dc) & 0x20) == 0) &&
      (iVar1 = png_handle_as_unknown(param_1,__src), iVar1 != 3)) &&
     (*(int *)(param_1 + 0x2dc) == 0)) {
    png_chunk_error(param_1,"unknown critical chunk");
  }
  if (((*(uint *)(param_1 + 300) & 0x8000) != 0) || (*(int *)(param_1 + 0x2dc) != 0)) {
    __dest = (void *)(param_1 + 0x32c);
    memcpy(__dest,__src,5);
    *(undefined1 *)(param_1 + 0x330) = 0;
    uVar2 = png_malloc(param_1,param_3);
    *(uint *)(param_1 + 0x338) = param_3;
    *(undefined4 *)(param_1 + 0x334) = uVar2;
    png_crc_read(param_1,uVar2,param_3);
    if (*(code **)(param_1 + 0x2dc) != (code *)0x0) {
      iVar1 = (**(code **)(param_1 + 0x2dc))(param_1,__dest);
      if (iVar1 < 0) {
        png_chunk_error(param_1,"error in user chunk");
      }
      else if (iVar1 == 0) {
        if (((*(byte *)(param_1 + 0x1dc) & 0x20) == 0) &&
           (iVar1 = png_handle_as_unknown(param_1,__src), iVar1 != 3)) {
          png_chunk_error(param_1,"unknown critical chunk");
        }
        png_set_unknown_chunks(param_1,param_2,__dest,1);
      }
    }
    param_3 = 0;
    png_free(param_1,*(undefined4 *)(param_1 + 0x334));
    *(undefined4 *)(param_1 + 0x334) = 0;
  }
  uVar4 = *(uint *)(param_1 + 0x170);
  if (uVar4 < param_3) {
    uVar3 = uVar4;
    while( true ) {
      param_3 = param_3 - uVar4;
      png_crc_read(param_1,*(undefined4 *)(param_1 + 0x16c),uVar3);
      if (param_3 <= uVar4) break;
      uVar3 = *(uint *)(param_1 + 0x170);
    }
  }
  if (param_3 != 0) {
    png_crc_read(param_1,*(undefined4 *)(param_1 + 0x16c),param_3);
  }
  iVar1 = png_crc_error(param_1);
  uVar2 = 0;
  if (iVar1 != 0) {
    if ((*(byte *)(param_1 + 0x1dc) & 0x20) == 0) {
      if ((*(uint *)(param_1 + 300) & 0x400) != 0) {
LAB_001a2c90:
        png_chunk_warning(param_1,"CRC error");
        return 1;
      }
    }
    else if ((*(uint *)(param_1 + 300) & 0x200) == 0) goto LAB_001a2c90;
    png_chunk_error(param_1,"CRC error");
    uVar2 = 1;
  }
  return uVar2;
}



/* 0x00195b70 png_combine_row */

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
  uint local_2c;
  
  if (param_3 == 0xff) {
    bVar1 = *(byte *)(param_1 + 0x1cb);
    if (bVar1 < 8) {
      uVar8 = (uint)bVar1 * *(int *)(param_1 + 0x188) + 7 >> 3;
    }
    else {
      uVar8 = (uint)(bVar1 >> 3) * *(int *)(param_1 + 0x188);
    }
    memcpy(param_2,(void *)(*(int *)(param_1 + 0x1ac) + 1),uVar8);
    return;
  }
  bVar1 = *(byte *)(param_1 + 0x1cb);
  if (bVar1 == 2) {
    iVar9 = *(int *)(param_1 + 0x188);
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
    pbVar7 = (byte *)(*(int *)(param_1 + 0x1ac) + 1);
    if (iVar9 != 0) {
      iVar2 = 0;
      uVar3 = 0x80;
      uVar4 = uVar8;
      do {
        if ((uVar3 & param_3) != 0) {
          *param_2 = *param_2 & (byte)(0x3f3f >> (6 - uVar4 & 0xff)) |
                     (byte)(((int)(uint)*pbVar7 >> (uVar4 & 0xff) & 3U) << (uVar4 & 0xff));
        }
        if (uVar4 == uVar5) {
          pbVar7 = pbVar7 + 1;
          param_2 = param_2 + 1;
          uVar4 = uVar8;
        }
        else {
          uVar4 = uVar4 + iVar6;
        }
        iVar2 = iVar2 + 1;
        if (uVar3 == 1) {
          uVar3 = 0x80;
        }
        else {
          uVar3 = (int)uVar3 >> 1;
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
      uVar3 = local_2c;
      do {
        if ((uVar5 & param_3) != 0) {
          *param_2 = *param_2 & (byte)(0xf0f >> (4 - uVar3 & 0xff)) |
                     (byte)(((int)(uint)*pbVar7 >> (uVar3 & 0xff) & 0xfU) << (uVar3 & 0xff));
        }
        if (uVar3 == uVar8) {
          pbVar7 = pbVar7 + 1;
          param_2 = param_2 + 1;
          uVar3 = local_2c;
        }
        else {
          uVar3 = uVar3 + iVar6;
        }
        iVar2 = iVar2 + 1;
        if (uVar5 == 1) {
          uVar5 = 0x80;
        }
        else {
          uVar5 = (int)uVar5 >> 1;
        }
      } while (iVar2 != iVar9);
      return;
    }
  }
  else if (bVar1 == 1) {
    iVar9 = *(int *)(param_1 + 0x188);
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
    pbVar7 = (byte *)(*(int *)(param_1 + 0x1ac) + 1);
    if (iVar9 != 0) {
      iVar2 = 0;
      uVar3 = 0x80;
      uVar4 = uVar5;
      do {
        if ((uVar3 & param_3) != 0) {
          *param_2 = *param_2 & (byte)(0x7f7f >> (7 - uVar4 & 0xff)) |
                     (byte)(((int)(uint)*pbVar7 >> (uVar4 & 0xff) & 1U) << (uVar4 & 0xff));
        }
        if (uVar4 == uVar8) {
          pbVar7 = pbVar7 + 1;
          param_2 = param_2 + 1;
          uVar4 = uVar5;
        }
        else {
          uVar4 = uVar4 + iVar6;
        }
        iVar2 = iVar2 + 1;
        if (uVar3 == 1) {
          uVar3 = 0x80;
        }
        else {
          uVar3 = (int)uVar3 >> 1;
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
        iVar6 = iVar6 + 1;
        if (uVar5 == 1) {
          uVar5 = 0x80;
        }
        else {
          uVar5 = uVar5 >> 1;
        }
        __src = (void *)((int)__src + uVar8);
        param_2 = param_2 + uVar8;
      } while (iVar6 != iVar9);
    }
  }
  return;
}



/* 0x00195e30 png_do_read_interlace */

void png_do_read_interlace(int param_1)

{
  byte bVar1;
  int iVar2;
  void *pvVar3;
  uint uVar4;
  byte *pbVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  void *__src;
  void *pvVar12;
  int iVar13;
  uint uVar14;
  byte *local_48;
  undefined1 auStack_34 [8];
  int local_2c;
  
  local_2c = __stack_chk_guard;
  iVar2 = *(int *)(param_1 + 0x1ac) + 1;
  uVar4 = *(uint *)(param_1 + 0x130);
  if (param_1 == -0x1c0 || *(int *)(param_1 + 0x1ac) == -1) goto LAB_001a5f5c;
  uVar6 = *(uint *)(param_1 + 0x1c0);
  uVar11 = (uint)*(byte *)(param_1 + 0x1cb);
  iVar8 = *(int *)(png_pass_inc + (uint)*(byte *)(param_1 + 0x1e4) * 4);
  iVar9 = uVar6 * iVar8;
  if (uVar11 == 2) {
    local_48 = (byte *)(iVar2 + (uVar6 - 1 >> 2));
    uVar11 = uVar6 + 3;
    pbVar5 = (byte *)(iVar2 + (iVar9 - 1U >> 2));
    if ((uVar4 & 0x10000) == 0) {
      uVar11 = ~uVar11;
      uVar7 = ~(iVar9 + 3U);
      uVar10 = 6;
      iVar2 = 2;
      uVar4 = 0;
    }
    else {
      uVar7 = iVar9 + 3;
      iVar2 = -2;
      uVar10 = 0;
      uVar4 = 6;
    }
    uVar14 = (uVar11 & 3) << 1;
    uVar11 = (uVar7 & 3) << 1;
    if (uVar6 != 0) {
      uVar7 = 0;
      do {
        bVar1 = *local_48;
        if (0 < iVar8) {
          iVar13 = 0;
          do {
            iVar13 = iVar13 + 1;
            *pbVar5 = *pbVar5 & (byte)(0x3f3f >> (6 - uVar11 & 0xff)) |
                      (byte)(((int)(uint)bVar1 >> (uVar14 & 0xff) & 3U) << (uVar11 & 0xff));
            if (uVar11 == uVar10) {
              pbVar5 = pbVar5 + -1;
              uVar11 = uVar4;
            }
            else {
              uVar11 = uVar11 + iVar2;
            }
          } while (iVar13 != iVar8);
          uVar6 = *(uint *)(param_1 + 0x1c0);
        }
        if (uVar14 == uVar10) {
          local_48 = local_48 + -1;
          uVar14 = uVar4;
        }
        else {
          uVar14 = uVar14 + iVar2;
        }
        uVar7 = uVar7 + 1;
      } while (uVar7 < uVar6);
      uVar11 = (uint)*(byte *)(param_1 + 0x1cb);
      goto LAB_001a5f40;
    }
    uVar11 = 2;
LAB_001a5f7c:
    *(int *)(param_1 + 0x1c0) = iVar9;
LAB_001a5f84:
    uVar4 = iVar9 * uVar11 + 7 >> 3;
  }
  else {
    if (uVar11 == 4) {
      local_48 = (byte *)(iVar2 + (uVar6 - 1 >> 1));
      pbVar5 = (byte *)(iVar2 + (iVar9 - 1U >> 1));
      if ((uVar4 & 0x10000) == 0) {
        if ((uVar6 & 1) == 0) {
          uVar4 = 0;
        }
        else {
          uVar4 = 4;
        }
        if ((iVar9 + 1U & 1) == 0) {
          uVar11 = 4;
        }
        else {
          uVar11 = 0;
        }
        uVar7 = 0;
        iVar2 = 4;
        uVar10 = 4;
      }
      else {
        uVar4 = (uVar6 + 1 & 1) << 2;
        uVar11 = (iVar9 + 1U & 1) << 2;
        iVar2 = -4;
        uVar10 = 0;
        uVar7 = 4;
      }
      if (uVar6 == 0) {
        uVar11 = 4;
        goto LAB_001a5f7c;
      }
      uVar14 = 0;
      do {
        bVar1 = *local_48;
        if (0 < iVar8) {
          iVar13 = 0;
          do {
            iVar13 = iVar13 + 1;
            *pbVar5 = *pbVar5 & (byte)(0xf0f >> (4 - uVar11 & 0xff)) |
                      (byte)(((int)(uint)bVar1 >> (uVar4 & 0xff) & 0xfU) << (uVar11 & 0xff));
            if (uVar11 == uVar10) {
              pbVar5 = pbVar5 + -1;
              uVar11 = uVar7;
            }
            else {
              uVar11 = uVar11 + iVar2;
            }
          } while (iVar13 != iVar8);
          uVar6 = *(uint *)(param_1 + 0x1c0);
        }
        if (uVar4 == uVar10) {
          local_48 = local_48 + -1;
          uVar4 = uVar7;
        }
        else {
          uVar4 = uVar4 + iVar2;
        }
        uVar14 = uVar14 + 1;
      } while (uVar14 < uVar6);
      uVar11 = (uint)*(byte *)(param_1 + 0x1cb);
    }
    else if (uVar11 == 1) {
      local_48 = (byte *)(iVar2 + (uVar6 - 1 >> 3));
      uVar11 = uVar6 + 7;
      pbVar5 = (byte *)(iVar2 + (iVar9 - 1U >> 3));
      if ((uVar4 & 0x10000) == 0) {
        uVar11 = ~uVar11;
        uVar7 = ~(iVar9 + 7U);
        uVar10 = 7;
        iVar2 = 1;
        uVar4 = 0;
      }
      else {
        uVar7 = iVar9 + 7;
        iVar2 = -1;
        uVar10 = 0;
        uVar4 = 7;
      }
      uVar11 = uVar11 & 7;
      uVar7 = uVar7 & 7;
      if (uVar6 == 0) {
        uVar11 = 1;
        goto LAB_001a5f7c;
      }
      uVar14 = 0;
      do {
        bVar1 = *local_48;
        if (0 < iVar8) {
          iVar13 = 0;
          do {
            iVar13 = iVar13 + 1;
            *pbVar5 = *pbVar5 & (byte)(0x7f7f >> (7 - uVar7 & 0xff)) |
                      (byte)(((int)(uint)bVar1 >> (uVar11 & 0xff) & 1U) << (uVar7 & 0xff));
            if (uVar7 == uVar10) {
              pbVar5 = pbVar5 + -1;
              uVar7 = uVar4;
            }
            else {
              uVar7 = uVar7 + iVar2;
            }
          } while (iVar13 != iVar8);
          uVar6 = *(uint *)(param_1 + 0x1c0);
        }
        if (uVar11 == uVar10) {
          local_48 = local_48 + -1;
          uVar11 = uVar4;
        }
        else {
          uVar11 = uVar11 + iVar2;
        }
        uVar14 = uVar14 + 1;
      } while (uVar14 < uVar6);
      uVar11 = (uint)*(byte *)(param_1 + 0x1cb);
    }
    else {
      uVar4 = (uint)(*(byte *)(param_1 + 0x1cb) >> 3);
      __src = (void *)((uVar6 - 1) * uVar4 + iVar2);
      pvVar12 = (void *)(uVar4 * (iVar9 + -1) + iVar2);
      if (uVar6 != 0) {
        iVar2 = -uVar4;
        uVar6 = 0;
        do {
          memcpy(auStack_34,__src,uVar4);
          if (0 < iVar8) {
            iVar13 = 0;
            pvVar3 = pvVar12;
            do {
              pvVar3 = memcpy(pvVar3,auStack_34,uVar4);
              iVar13 = iVar13 + 1;
              pvVar3 = (void *)((int)pvVar3 + iVar2);
            } while (iVar13 != iVar8);
            pvVar12 = (void *)((int)pvVar12 + iVar2 * iVar8);
          }
          uVar6 = uVar6 + 1;
          __src = (void *)((int)__src + iVar2);
        } while (uVar6 < *(uint *)(param_1 + 0x1c0));
        uVar11 = (uint)*(byte *)(param_1 + 0x1cb);
      }
    }
LAB_001a5f40:
    *(int *)(param_1 + 0x1c0) = iVar9;
    if (uVar11 < 8) goto LAB_001a5f84;
    uVar4 = iVar9 * (uVar11 >> 3);
  }
  *(uint *)(param_1 + 0x1c4) = uVar4;
LAB_001a5f5c:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}



/* 0x001962d0 png_read_filter_row */

void png_read_filter_row(undefined4 param_1,int param_2,char *param_3,byte *param_4,
                        undefined4 param_5)

{
  uint uVar1;
  byte bVar2;
  int iVar3;
  byte bVar4;
  char *pcVar5;
  byte *pbVar7;
  byte *pbVar6;
  int iVar8;
  char *pcVar9;
  char *pcVar10;
  int iVar11;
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
    uVar1 = (int)(*(byte *)(param_2 + 0xb) + 7) >> 3;
    if (uVar1 < uVar15) {
      pcVar5 = param_3;
      pcVar10 = param_3 + uVar1;
      do {
        pcVar9 = pcVar5 + 1;
        *pcVar10 = *pcVar10 + *pcVar5;
        pcVar5 = pcVar9;
        pcVar10 = pcVar10 + 1;
      } while (pcVar9 != param_3 + (uVar15 - uVar1));
      return;
    }
    break;
  case 2:
    iVar16 = *(int *)(param_2 + 4);
    if (iVar16 != 0) {
      pbVar7 = param_4;
      do {
        pbVar6 = pbVar7 + 1;
        *param_3 = *param_3 + *pbVar7;
        param_3 = param_3 + 1;
        pbVar7 = pbVar6;
      } while (pbVar6 != param_4 + iVar16);
      return;
    }
    break;
  case 3:
    iVar13 = *(int *)(param_2 + 4);
    iVar16 = (int)(*(byte *)(param_2 + 0xb) + 7) >> 3;
    if (iVar16 == 0) {
      pcVar5 = param_3;
    }
    else {
      pcVar5 = param_3;
      pbVar7 = param_4;
      do {
        pbVar6 = pbVar7 + 1;
        *pcVar5 = *pcVar5 + (*pbVar7 >> 1);
        pcVar5 = pcVar5 + 1;
        pbVar7 = pbVar6;
      } while (pbVar6 != param_4 + iVar16);
      param_4 = param_4 + iVar16;
      pcVar5 = param_3 + iVar16;
    }
    if (iVar13 != iVar16) {
      iVar8 = 0;
      do {
        pcVar5[iVar8] =
             pcVar5[iVar8] + (char)((uint)param_4[iVar8] + (uint)(byte)param_3[iVar8] >> 1);
        iVar8 = iVar8 + 1;
      } while (iVar8 != iVar13 - iVar16);
      return;
    }
    break;
  case 4:
    iVar13 = *(int *)(param_2 + 4);
    iVar16 = (int)(*(byte *)(param_2 + 0xb) + 7) >> 3;
    if (iVar16 == 0) {
      pbVar7 = param_4;
      pcVar5 = param_3;
    }
    else {
      pcVar5 = param_3;
      pbVar7 = param_4;
      do {
        pbVar6 = pbVar7 + 1;
        *pcVar5 = *pcVar5 + *pbVar7;
        pcVar5 = pcVar5 + 1;
        pbVar7 = pbVar6;
      } while (pbVar6 != param_4 + iVar16);
      pbVar7 = param_4 + iVar16;
      pcVar5 = param_3 + iVar16;
    }
    if (iVar13 != iVar16) {
      iVar8 = 0;
      do {
        bVar2 = param_4[iVar8];
        iVar12 = (uint)(byte)param_3[iVar8] - (uint)bVar2;
        iVar11 = (uint)pbVar7[iVar8] - (uint)bVar2;
        iVar14 = iVar11 + iVar12;
        if (iVar14 < 0) {
          iVar14 = -iVar14;
        }
        if (iVar11 < 0) {
          iVar11 = -iVar11;
        }
        if (iVar12 < 0) {
          iVar12 = -iVar12;
        }
        iVar3 = iVar12;
        if (iVar11 <= iVar12) {
          iVar3 = iVar14;
        }
        bVar4 = param_3[iVar8];
        if (iVar3 < iVar11) {
          if (iVar14 < iVar12) {
            bVar4 = bVar2;
          }
          else {
            bVar4 = pbVar7[iVar8];
          }
        }
        pcVar5[iVar8] = bVar4 + pcVar5[iVar8];
        iVar8 = iVar8 + 1;
      } while (iVar8 != iVar13 - iVar16);
      return;
    }
    break;
  default:
    png_warning(param_1,"Ignoring bad adaptive filter type");
    *param_3 = '\0';
  }
  return;
}



/* 0x001964e0 png_read_finish_row */

void png_read_finish_row(int param_1)

{
  undefined1 uVar1;
  undefined4 uVar2;
  char *pcVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  undefined1 uStack_2d;
  undefined1 auStack_2c [8];
  
  uVar5 = *(int *)(param_1 + 0x1a4) + 1;
  *(uint *)(param_1 + 0x1a4) = uVar5;
  if (*(uint *)(param_1 + 400) <= uVar5) {
    if (*(char *)(param_1 + 0x1e3) != '\0') {
      *(undefined4 *)(param_1 + 0x1a4) = 0;
      png_memset_check(param_1,*(undefined4 *)(param_1 + 0x1a8),0,*(int *)(param_1 + 0x198) + 1);
      uVar5 = (uint)*(byte *)(param_1 + 0x1e4);
      do {
        uVar4 = uVar5 + 1;
        uVar5 = uVar4 & 0xff;
        uVar1 = (undefined1)uVar4;
        if (6 < uVar5) {
          *(undefined1 *)(param_1 + 0x1e4) = uVar1;
          goto LAB_001a6518;
        }
        iVar6 = __udivsi3((*(int *)(param_1 + 0x188) + -1 + *(int *)(png_pass_inc + uVar5 * 4)) -
                          *(int *)(png_pass_start + uVar5 * 4));
        uVar7 = (uint)*(byte *)(param_1 + 0x1e9);
        *(int *)(param_1 + 0x1a0) = iVar6;
        uVar4 = uVar7;
        if (7 < uVar7) {
          uVar4 = (uint)(*(byte *)(param_1 + 0x1e9) >> 3);
        }
        uVar4 = uVar4 * iVar6;
        if (uVar7 < 8) {
          uVar4 = uVar4 + 7 >> 3;
        }
        *(uint *)(param_1 + 0x19c) = uVar4 + 1;
        if ((*(uint *)(param_1 + 0x130) & 2) != 0) break;
        uVar2 = __udivsi3((*(int *)(param_1 + 0x18c) + -1 + *(int *)(png_pass_yinc + uVar5 * 4)) -
                          *(int *)(png_pass_ystart + uVar5 * 4));
        *(undefined4 *)(param_1 + 400) = uVar2;
      } while (iVar6 == 0);
      *(undefined1 *)(param_1 + 0x1e4) = uVar1;
      return;
    }
LAB_001a6518:
    if ((*(uint *)(param_1 + 300) & 0x20) == 0) {
      *(undefined1 **)(param_1 + 0x140) = &uStack_2d;
      *(undefined4 *)(param_1 + 0x144) = 1;
      do {
        if (*(int *)(param_1 + 0x138) == 0) {
          uVar5 = *(uint *)(param_1 + 0x1cc);
          while (uVar5 == 0) {
            while( true ) {
              png_crc_finish(param_1,0);
              png_read_data(param_1,auStack_2c,4);
              uVar2 = png_get_uint_31(param_1,auStack_2c);
              *(undefined4 *)(param_1 + 0x1cc) = uVar2;
              png_reset_crc(param_1);
              png_crc_read(param_1,(void *)(param_1 + 0x1dc),4);
              iVar6 = memcmp((void *)(param_1 + 0x1dc),&png_IDAT,4);
              if (iVar6 == 0) break;
              png_error(param_1,"Not enough image data");
              uVar5 = *(uint *)(param_1 + 0x1cc);
              if (uVar5 != 0) goto LAB_001a663c;
            }
            uVar5 = *(uint *)(param_1 + 0x1cc);
          }
LAB_001a663c:
          uVar4 = *(uint *)(param_1 + 0x170);
          *(uint *)(param_1 + 0x138) = uVar4;
          *(undefined4 *)(param_1 + 0x134) = *(undefined4 *)(param_1 + 0x16c);
          if (uVar5 < uVar4) {
            *(uint *)(param_1 + 0x138) = uVar5;
            uVar4 = uVar5;
          }
          png_crc_read(param_1,*(undefined4 *)(param_1 + 0x16c),uVar4);
          *(int *)(param_1 + 0x1cc) = *(int *)(param_1 + 0x1cc) - *(int *)(param_1 + 0x138);
        }
        iVar6 = inflate(param_1 + 0x134,1);
        if (iVar6 == 1) {
          if (((*(int *)(param_1 + 0x144) == 0) || (*(int *)(param_1 + 0x138) != 0)) ||
             (iVar6 = 0, *(int *)(param_1 + 0x1cc) != 0)) {
            png_warning(param_1,"Extra compressed data");
            iVar6 = *(int *)(param_1 + 0x1cc);
          }
          *(uint *)(param_1 + 0x128) = *(uint *)(param_1 + 0x128) | 8;
          *(uint *)(param_1 + 300) = *(uint *)(param_1 + 300) | 0x20;
          goto LAB_001a66d8;
        }
        if (iVar6 != 0) {
          pcVar3 = *(char **)(param_1 + 0x14c);
          if (*(char **)(param_1 + 0x14c) == (char *)0x0) {
            pcVar3 = "Decompression Error";
          }
          png_error(param_1,pcVar3);
        }
      } while (*(int *)(param_1 + 0x144) != 0);
      png_warning(param_1,"Extra compressed data.");
      iVar6 = *(int *)(param_1 + 0x1cc);
      *(uint *)(param_1 + 0x128) = *(uint *)(param_1 + 0x128) | 8;
      *(uint *)(param_1 + 300) = *(uint *)(param_1 + 300) | 0x20;
LAB_001a66d8:
      *(undefined4 *)(param_1 + 0x144) = 0;
    }
    else {
      iVar6 = *(int *)(param_1 + 0x1cc);
    }
    if ((iVar6 != 0) || (*(int *)(param_1 + 0x138) != 0)) {
      png_warning(param_1,"Extra compression data");
    }
    inflateReset(param_1 + 0x134);
    *(uint *)(param_1 + 0x128) = *(uint *)(param_1 + 0x128) | 8;
  }
  return;
}



/* 0x00196850 png_read_start_row */

void png_read_start_row(int param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  
  *(undefined4 *)(param_1 + 0x138) = 0;
  png_init_read_transformations();
  if (*(char *)(param_1 + 0x1e3) == '\0') {
    iVar6 = *(int *)(param_1 + 0x188);
    uVar5 = (uint)*(byte *)(param_1 + 0x1e9);
    uVar7 = *(uint *)(param_1 + 0x130);
    *(int *)(param_1 + 0x19c) = *(int *)(param_1 + 0x198) + 1;
    *(undefined4 *)(param_1 + 400) = *(undefined4 *)(param_1 + 0x18c);
    *(int *)(param_1 + 0x1a0) = iVar6;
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
    *(int *)(param_1 + 0x1a0) = iVar2;
    if (uVar5 < 8) {
      uVar3 = uVar5 * iVar2 + 7 >> 3;
    }
    else {
      uVar3 = (uint)(*(byte *)(param_1 + 0x1e9) >> 3) * iVar2;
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
    uVar7 = uVar5 * uVar7 >> 3;
  }
  else {
    uVar7 = (uVar5 >> 3) * uVar7;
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



/* 0x00196b60 png_set_bKGD */

void png_set_bKGD(int param_1,int param_2,void *param_3)

{
  if (param_2 != 0 && param_1 != 0) {
    memcpy((void *)(param_2 + 0x5a),param_3,10);
    *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 0x20;
  }
  return;
}



/* 0x00196b94 png_set_cHRM */

void png_set_cHRM(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
                 undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
                 undefined4 param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
                 undefined4 param_14,undefined4 param_15,undefined4 param_16,undefined4 param_17,
                 undefined4 param_18)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  char *pcVar5;
  char *pcVar6;
  undefined8 uVar7;
  char cStack_25;
  
  if (param_2 == 0 || param_1 == 0) {
    return;
  }
  iVar2 = __aeabi_dcmpeq(param_3,param_4,0,0);
  iVar3 = __aeabi_dcmpeq(param_5,param_6,0,0);
  if (iVar2 != 0 && iVar3 != 0) {
    iVar2 = __aeabi_dcmpeq(param_7,param_8,0,0);
    iVar3 = __aeabi_dcmpeq(param_9,param_10,0,0);
    if (iVar2 != 0 && iVar3 != 0) {
      iVar2 = __aeabi_dcmpeq(param_11,param_12,0,0);
      iVar3 = __aeabi_dcmpeq(param_13,param_14,0,0);
      if (iVar2 != 0 && iVar3 != 0) {
        iVar2 = __aeabi_dcmpeq(param_15,param_16,0,0);
        iVar3 = __aeabi_dcmpeq(param_17,param_18,0,0);
        pcVar5 = "Ignoring attempt to set all-zero chromaticity values";
        if (iVar2 != 0 && iVar3 != 0) goto png_warning;
      }
    }
  }
  iVar2 = __aeabi_dcmplt(param_3,param_4,0,0);
  if (((((iVar2 == 0) && (iVar2 = __aeabi_dcmplt(param_5,param_6,0,0), iVar2 == 0)) &&
       (iVar2 = __aeabi_dcmplt(param_7,param_8,0,0), iVar2 == 0)) &&
      ((iVar2 = __aeabi_dcmplt(param_9,param_10,0,0), iVar2 == 0 &&
       (iVar2 = __aeabi_dcmplt(param_11,param_12,0,0), iVar2 == 0)))) &&
     ((iVar2 = __aeabi_dcmplt(param_13,param_14,0,0), iVar2 == 0 &&
      ((iVar2 = __aeabi_dcmplt(param_15,param_16,0,0), iVar2 == 0 &&
       (iVar2 = __aeabi_dcmplt(param_17,param_18,0,0), iVar2 == 0)))))) {
    iVar2 = __aeabi_dcmpgt(param_3,param_4,0x1eb851ec,0x40d4f8b5);
    if ((((iVar2 == 0) &&
         (iVar2 = __aeabi_dcmpgt(param_5,param_6,0x1eb851ec,0x40d4f8b5), iVar2 == 0)) &&
        (iVar2 = __aeabi_dcmpgt(param_7,param_8,0x1eb851ec,0x40d4f8b5), iVar2 == 0)) &&
       (((iVar2 = __aeabi_dcmpgt(param_9,param_10,0x1eb851ec,0x40d4f8b5), iVar2 == 0 &&
         (iVar2 = __aeabi_dcmpgt(param_11,param_12,0x1eb851ec,0x40d4f8b5), iVar2 == 0)) &&
        ((iVar2 = __aeabi_dcmpgt(param_13,param_14,0x1eb851ec,0x40d4f8b5), iVar2 == 0 &&
         ((iVar2 = __aeabi_dcmpgt(param_15,param_16,0x1eb851ec,0x40d4f8b5), iVar2 == 0 &&
          (iVar2 = __aeabi_dcmpgt(param_17,param_18,0x1eb851ec,0x40d4f8b5), iVar2 == 0)))))))) {
      uVar4 = __truncdfsf2(param_3,param_4);
      *(undefined4 *)(param_2 + 0x80) = uVar4;
      uVar4 = __truncdfsf2(param_5,param_6);
      *(undefined4 *)(param_2 + 0x84) = uVar4;
      uVar4 = __truncdfsf2(param_7,param_8);
      *(undefined4 *)(param_2 + 0x88) = uVar4;
      uVar4 = __truncdfsf2(param_9,param_10);
      *(undefined4 *)(param_2 + 0x8c) = uVar4;
      uVar4 = __truncdfsf2(param_11,param_12);
      *(undefined4 *)(param_2 + 0x90) = uVar4;
      uVar4 = __truncdfsf2(param_13,param_14);
      *(undefined4 *)(param_2 + 0x94) = uVar4;
      uVar4 = __truncdfsf2(param_15,param_16);
      *(undefined4 *)(param_2 + 0x98) = uVar4;
      uVar4 = __truncdfsf2(param_17,param_18);
      *(undefined4 *)(param_2 + 0x9c) = uVar4;
      uVar7 = __muldf3(param_3,param_4,0,0x40f86a00);
      __adddf3((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0,0x3fe00000);
      uVar4 = __fixdfsi();
      *(undefined4 *)(param_2 + 0x100) = uVar4;
      uVar7 = __muldf3(param_5,param_6,0,0x40f86a00);
      __adddf3((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0,0x3fe00000);
      uVar4 = __fixdfsi();
      *(undefined4 *)(param_2 + 0x104) = uVar4;
      uVar7 = __muldf3(param_7,param_8,0,0x40f86a00);
      __adddf3((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0,0x3fe00000);
      uVar4 = __fixdfsi();
      *(undefined4 *)(param_2 + 0x108) = uVar4;
      uVar7 = __muldf3(param_9,param_10,0,0x40f86a00);
      __adddf3((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0,0x3fe00000);
      uVar4 = __fixdfsi();
      *(undefined4 *)(param_2 + 0x10c) = uVar4;
      uVar7 = __muldf3(param_11,param_12,0,0x40f86a00);
      __adddf3((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0,0x3fe00000);
      uVar4 = __fixdfsi();
      *(undefined4 *)(param_2 + 0x110) = uVar4;
      uVar7 = __muldf3(param_13,param_14,0,0x40f86a00);
      __adddf3((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0,0x3fe00000);
      uVar4 = __fixdfsi();
      *(undefined4 *)(param_2 + 0x114) = uVar4;
      uVar7 = __muldf3(param_15,param_16,0,0x40f86a00);
      __adddf3((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0,0x3fe00000);
      uVar4 = __fixdfsi();
      *(undefined4 *)(param_2 + 0x118) = uVar4;
      uVar7 = __muldf3(param_17,param_18,0,0x40f86a00);
      __adddf3((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0,0x3fe00000);
      uVar4 = __fixdfsi();
      *(undefined4 *)(param_2 + 0x11c) = uVar4;
      *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 4;
      return;
    }
    pcVar5 = "Ignoring attempt to set chromaticity value exceeding 21474.83";
  }
  else {
    pcVar5 = "Ignoring attempt to set negative chromaticity value";
  }
png_warning:
  iVar2 = __stack_chk_guard;
  if (param_1 == 0) {
    if (*pcVar5 == '#') {
      iVar3 = 0;
      pcVar6 = pcVar5;
      do {
        cVar1 = *pcVar6;
        *(char *)((int)register0x00000054 + -0x24 + iVar3) = pcVar6[1];
        if (cVar1 == ' ') {
          if (iVar3 - 2U < 0xd) {
            (&cStack_25)[iVar3] = '\0';
            fprintf((FILE *)pthread_cond_broadcast,"libpng warning no. %s: %s\n",
                    (int)register0x00000054 + -0x24,pcVar6);
            goto LAB_00199798;
          }
          break;
        }
        iVar3 = iVar3 + 1;
        pcVar6 = pcVar6 + 1;
      } while (iVar3 != 0xf);
      fprintf((FILE *)pthread_cond_broadcast,"libpng warning: %s\n",pcVar5);
    }
    else {
      fprintf((FILE *)pthread_cond_broadcast,"libpng warning: %s\n",pcVar5);
    }
  }
  else {
    iVar3 = 0;
    if ((*(uint *)(param_1 + 300) & 0xc0000) != 0) {
      if (*pcVar5 == '#') {
        iVar3 = 1;
        pcVar6 = pcVar5;
        do {
          pcVar6 = pcVar6 + 1;
          if (*pcVar6 == ' ') break;
          iVar3 = iVar3 + 1;
        } while (iVar3 != 0xf);
      }
      else {
        iVar3 = 0;
      }
    }
    if (*(code **)(param_1 + 0x104) != (code *)0x0) {
      (**(code **)(param_1 + 0x104))(param_1,pcVar5 + iVar3);
    }
  }
LAB_00199798:
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}



/* 0x001970e0 png_set_cHRM_fixed */

void png_set_cHRM_fixed(int param_1,int param_2,uint param_3,uint param_4,uint param_5,uint param_6,
                       uint param_7,uint param_8,uint param_9,uint param_10)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  int iVar5;
  char *pcVar6;
  undefined8 uVar7;
  char acStackY_a8 [128];
  
  iVar2 = __stack_chk_guard;
  if (param_2 == 0 || param_1 == 0) {
    return;
  }
  if (((((((param_9 == 0 && param_10 == 0) && param_8 == 0) && param_7 == 0) && param_6 == 0) &&
       param_5 == 0) && param_4 == 0) && param_3 == 0) {
    pcVar4 = "Ignoring attempt to set all-zero chromaticity values";
  }
  else {
    if ((((-1 < (int)(param_3 | param_4)) && (-1 < (int)(param_5 | param_6))) &&
        (-1 < (int)(param_7 | param_8))) && (-1 < (int)(param_9 | param_10))) {
      *(uint *)(param_2 + 0x100) = param_3;
      *(uint *)(param_2 + 0x104) = param_4;
      *(uint *)(param_2 + 0x108) = param_5;
      *(uint *)(param_2 + 0x10c) = param_6;
      *(uint *)(param_2 + 0x110) = param_7;
      *(uint *)(param_2 + 0x114) = param_8;
      *(uint *)(param_2 + 0x118) = param_9;
      *(uint *)(param_2 + 0x11c) = param_10;
      uVar7 = __floatsidf(param_3);
      __divdf3((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0,0x40f86a00);
      uVar3 = __truncdfsf2();
      *(undefined4 *)(param_2 + 0x80) = uVar3;
      uVar7 = __floatsidf(param_4);
      __divdf3((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0,0x40f86a00);
      uVar3 = __truncdfsf2();
      *(undefined4 *)(param_2 + 0x84) = uVar3;
      uVar7 = __floatsidf(param_5);
      __divdf3((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0,0x40f86a00);
      uVar3 = __truncdfsf2();
      *(undefined4 *)(param_2 + 0x88) = uVar3;
      uVar7 = __floatsidf(param_6);
      __divdf3((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0,0x40f86a00);
      uVar3 = __truncdfsf2();
      *(undefined4 *)(param_2 + 0x8c) = uVar3;
      uVar7 = __floatsidf(param_7);
      __divdf3((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0,0x40f86a00);
      uVar3 = __truncdfsf2();
      *(undefined4 *)(param_2 + 0x90) = uVar3;
      uVar7 = __floatsidf(param_8);
      __divdf3((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0,0x40f86a00);
      uVar3 = __truncdfsf2();
      *(undefined4 *)(param_2 + 0x94) = uVar3;
      uVar7 = __floatsidf(param_9);
      __divdf3((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0,0x40f86a00);
      uVar3 = __truncdfsf2();
      *(undefined4 *)(param_2 + 0x98) = uVar3;
      uVar7 = __floatsidf(param_10);
      __divdf3((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0,0x40f86a00);
      uVar3 = __truncdfsf2();
      *(undefined4 *)(param_2 + 0x9c) = uVar3;
      *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 4;
      return;
    }
    pcVar4 = "Ignoring attempt to set negative chromaticity value";
  }
  if (param_1 == 0) {
    if (*pcVar4 == '#') {
      iVar5 = 0;
      pcVar6 = pcVar4;
      do {
        cVar1 = *pcVar6;
        (acStackY_a8 + 0x84)[iVar5] = pcVar6[1];
        if (cVar1 == ' ') {
          if (iVar5 - 2U < 0xd) {
            acStackY_a8[iVar5 + 0x83] = '\0';
            fprintf((FILE *)pthread_cond_broadcast,"libpng warning no. %s: %s\n",acStackY_a8 + 0x84,
                    pcVar6);
            goto LAB_00199798;
          }
          break;
        }
        iVar5 = iVar5 + 1;
        pcVar6 = pcVar6 + 1;
      } while (iVar5 != 0xf);
      fprintf((FILE *)pthread_cond_broadcast,"libpng warning: %s\n",pcVar4);
    }
    else {
      fprintf((FILE *)pthread_cond_broadcast,"libpng warning: %s\n",pcVar4,0xfffffd00,param_4);
    }
  }
  else {
    iVar5 = 0;
    if ((*(uint *)(param_1 + 300) & 0xc0000) != 0) {
      if (*pcVar4 == '#') {
        iVar5 = 1;
        pcVar6 = pcVar4;
        do {
          pcVar6 = pcVar6 + 1;
          if (*pcVar6 == ' ') break;
          iVar5 = iVar5 + 1;
        } while (iVar5 != 0xf);
      }
      else {
        iVar5 = 0;
      }
    }
    if (*(code **)(param_1 + 0x104) != (code *)0x0) {
      (**(code **)(param_1 + 0x104))(param_1,pcVar4 + iVar5);
    }
  }
LAB_00199798:
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}



/* 0x00197294 png_set_gAMA */

/* WARNING: Removing unreachable block (ram,0x001997c0) */
/* WARNING: Removing unreachable block (ram,0x001997c8) */
/* WARNING: Removing unreachable block (ram,0x001997d4) */
/* WARNING: Removing unreachable block (ram,0x001997e0) */
/* WARNING: Removing unreachable block (ram,0x00199810) */
/* WARNING: Removing unreachable block (ram,0x00199818) */
/* WARNING: Removing unreachable block (ram,0x0019985c) */
/* WARNING: Removing unreachable block (ram,0x00199868) */
/* WARNING: Removing unreachable block (ram,0x00199830) */
/* WARNING: Removing unreachable block (ram,0x0019983c) */

void png_set_gAMA(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 uVar4;
  
  if (param_2 != 0 && param_1 != 0) {
    iVar1 = __aeabi_dcmpgt(param_3,param_4,0x1eb851ec,0x40d4f8b5);
    if (iVar1 != 0) {
      png_warning(param_1,"Limiting gamma to 21474.83");
      *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 1;
      *(undefined4 *)(param_2 + 0xfc) = 0x7ffffd78;
      *(undefined4 *)(param_2 + 0x28) = 0x46a7c5a9;
      return;
    }
    uVar2 = __truncdfsf2(param_3,param_4);
    *(undefined4 *)(param_2 + 0x28) = uVar2;
    uVar4 = __muldf3(param_3,param_4,0,0x40f86a00);
    __adddf3((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0,0x3fe00000);
    uVar2 = __fixdfsi();
    *(undefined4 *)(param_2 + 0xfc) = uVar2;
    *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 1;
    iVar3 = __aeabi_dcmpeq(param_3,param_4,0,0);
    iVar1 = __stack_chk_guard;
    if (iVar3 != 0) {
      if (param_1 == 0) {
        fprintf((FILE *)pthread_cond_broadcast,"libpng warning: %s\n","Setting gamma=0");
      }
      else if (*(code **)(param_1 + 0x104) != (code *)0x0) {
        (**(code **)(param_1 + 0x104))(param_1,"Setting gamma=0");
      }
      if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return;
    }
  }
  return;
}



/* 0x00197398 png_set_gAMA_fixed */

/* WARNING: Removing unreachable block (ram,0x001997c0) */
/* WARNING: Removing unreachable block (ram,0x001997c8) */
/* WARNING: Removing unreachable block (ram,0x001997d4) */
/* WARNING: Removing unreachable block (ram,0x001997e0) */
/* WARNING: Removing unreachable block (ram,0x00199810) */
/* WARNING: Removing unreachable block (ram,0x00199818) */
/* WARNING: Removing unreachable block (ram,0x0019985c) */
/* WARNING: Removing unreachable block (ram,0x00199868) */
/* WARNING: Removing unreachable block (ram,0x00199830) */
/* WARNING: Removing unreachable block (ram,0x0019983c) */

void png_set_gAMA_fixed(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  
  if (param_2 == 0 || param_1 == 0) {
    return;
  }
  if (param_3 < 0) {
    png_warning(param_1,"Setting negative gamma to zero");
    *(undefined4 *)(param_2 + 0xfc) = 0;
    *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 1;
    *(undefined4 *)(param_2 + 0x28) = 0;
  }
  else {
    uVar3 = __floatsidf(param_3);
    __divdf3((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),0,0x40f86a00);
    uVar2 = __truncdfsf2();
    *(undefined4 *)(param_2 + 0x28) = uVar2;
    *(int *)(param_2 + 0xfc) = param_3;
    *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 1;
    if (param_3 != 0) {
      return;
    }
  }
  iVar1 = __stack_chk_guard;
  if (param_1 == 0) {
    fprintf((FILE *)pthread_cond_broadcast,"libpng warning: %s\n","Setting gamma=0");
  }
  else if (*(code **)(param_1 + 0x104) != (code *)0x0) {
    (**(code **)(param_1 + 0x104))(param_1,"Setting gamma=0");
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}



/* 0x00197440 png_set_hIST */

void png_set_hIST(int param_1,int param_2,int param_3)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;
  char acStack_25 [13];
  
  if (param_2 == 0 || param_1 == 0) {
    return;
  }
  iVar4 = 0;
  if ((ushort)(*(short *)(param_2 + 0x14) - 1U) < 0x100) {
    png_free_data(param_1,param_2,8,0);
    iVar2 = png_malloc_warn(param_1,0x200);
    *(int *)(param_1 + 0x2b4) = iVar2;
    if (iVar2 != 0) {
      iVar6 = iVar4;
      if (*(short *)(param_2 + 0x14) != 0) {
        while( true ) {
          *(undefined2 *)(iVar2 + iVar4) = *(undefined2 *)(param_3 + iVar4);
          iVar4 = iVar4 + 2;
          if ((int)(uint)*(ushort *)(param_2 + 0x14) <= iVar6 + 1) break;
          iVar2 = *(int *)(param_1 + 0x2b4);
          iVar6 = iVar6 + 1;
        }
        iVar2 = *(int *)(param_1 + 0x2b4);
      }
      *(int *)(param_2 + 0x7c) = iVar2;
      *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 0x40;
      *(uint *)(param_2 + 0xb8) = *(uint *)(param_2 + 0xb8) | 8;
      return;
    }
    pcVar3 = "Insufficient memory for hIST chunk data.";
  }
  else {
    pcVar3 = "Invalid palette size, hIST allocation skipped.";
  }
  iVar4 = __stack_chk_guard;
  if (param_1 == 0) {
    if (*pcVar3 == '#') {
      iVar2 = 0;
      pcVar5 = pcVar3;
      do {
        cVar1 = *pcVar5;
        (acStack_25 + 1)[iVar2] = pcVar5[1];
        if (cVar1 == ' ') {
          if (iVar2 - 2U < 0xd) {
            acStack_25[iVar2] = '\0';
            fprintf((FILE *)pthread_cond_broadcast,"libpng warning no. %s: %s\n",acStack_25 + 1,
                    pcVar5);
            goto LAB_00199798;
          }
          break;
        }
        iVar2 = iVar2 + 1;
        pcVar5 = pcVar5 + 1;
      } while (iVar2 != 0xf);
      fprintf((FILE *)pthread_cond_broadcast,"libpng warning: %s\n",pcVar3);
    }
    else {
      fprintf((FILE *)pthread_cond_broadcast,"libpng warning: %s\n",pcVar3);
    }
  }
  else {
    iVar2 = 0;
    if ((*(uint *)(param_1 + 300) & 0xc0000) != 0) {
      if (*pcVar3 == '#') {
        iVar2 = 1;
        pcVar5 = pcVar3;
        do {
          pcVar5 = pcVar5 + 1;
          if (*pcVar5 == ' ') break;
          iVar2 = iVar2 + 1;
        } while (iVar2 != 0xf);
      }
      else {
        iVar2 = 0;
      }
    }
    if (*(code **)(param_1 + 0x104) != (code *)0x0) {
      (**(code **)(param_1 + 0x104))(param_1,pcVar3 + iVar2);
    }
  }
LAB_00199798:
  if (iVar4 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}



/* 0x00197528 png_set_IHDR */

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
  *(char *)((int)param_2 + 0x19) = (char)param_6;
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
  uVar2 = uVar1 & 0xff;
  *(char *)((int)param_2 + 0x1e) = (char)uVar1;
  if (0x1fffff7e < param_3) {
    param_2[3] = 0;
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



/* 0x0019781c png_set_oFFs */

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



/* 0x00197848 png_set_pCAL */

void png_set_pCAL(int param_1,int param_2,char *param_3,undefined4 param_4,undefined4 param_5,
                 undefined1 param_6,uint param_7,char *param_8,undefined4 *param_9)

{
  char cVar1;
  size_t sVar2;
  void *pvVar3;
  int iVar4;
  undefined4 uVar5;
  char *pcVar6;
  uint uVar7;
  int iVar8;
  char *pcVar9;
  char cStack_25;
  
  uVar7 = (uint)(param_2 == 0 || param_1 == 0);
  if (param_2 == 0 || param_1 == 0) {
    return;
  }
  sVar2 = strlen(param_3);
  pvVar3 = (void *)png_malloc_warn(param_1,sVar2 + 1);
  *(void **)(param_2 + 0xa0) = pvVar3;
  if (pvVar3 == (void *)0x0) {
    pcVar6 = "Insufficient memory for pCAL purpose.";
  }
  else {
    memcpy(pvVar3,param_3,sVar2 + 1);
    *(undefined1 *)(param_2 + 0xb4) = param_6;
    *(undefined4 *)(param_2 + 0xa4) = param_4;
    *(undefined4 *)(param_2 + 0xa8) = param_5;
    *(char *)(param_2 + 0xb5) = (char)param_7;
    sVar2 = strlen(param_8);
    pvVar3 = (void *)png_malloc_warn(param_1,sVar2 + 1);
    *(void **)(param_2 + 0xac) = pvVar3;
    if (pvVar3 == (void *)0x0) {
      pcVar6 = "Insufficient memory for pCAL units.";
    }
    else {
      iVar8 = (param_7 + 1) * 4;
      memcpy(pvVar3,param_8,sVar2 + 1);
      iVar4 = png_malloc_warn(param_1,iVar8);
      *(int *)(param_2 + 0xb0) = iVar4;
      if (iVar4 != 0) {
        *(uint *)(iVar4 + iVar8 + -4) = uVar7;
        if (0 < (int)param_7) {
          do {
            sVar2 = strlen((char *)*param_9);
            iVar8 = *(int *)(param_2 + 0xb0);
            uVar5 = png_malloc_warn(param_1,sVar2 + 1);
            *(undefined4 *)(iVar8 + uVar7 * 4) = uVar5;
            pvVar3 = *(void **)(*(int *)(param_2 + 0xb0) + uVar7 * 4);
            uVar7 = uVar7 + 1;
            if (pvVar3 == (void *)0x0) {
              pcVar6 = "Insufficient memory for pCAL parameter.";
              goto png_warning;
            }
            memcpy(pvVar3,(void *)*param_9,sVar2 + 1);
            param_9 = param_9 + 1;
          } while (uVar7 != param_7);
        }
        *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 0x400;
        *(uint *)(param_2 + 0xb8) = *(uint *)(param_2 + 0xb8) | 0x80;
        return;
      }
      pcVar6 = "Insufficient memory for pCAL params.";
    }
  }
png_warning:
  iVar8 = __stack_chk_guard;
  if (param_1 == 0) {
    if (*pcVar6 == '#') {
      iVar4 = 0;
      pcVar9 = pcVar6;
      do {
        cVar1 = *pcVar9;
        *(char *)((int)register0x00000054 + -0x24 + iVar4) = pcVar9[1];
        if (cVar1 == ' ') {
          if (iVar4 - 2U < 0xd) {
            (&cStack_25)[iVar4] = '\0';
            fprintf((FILE *)pthread_cond_broadcast,"libpng warning no. %s: %s\n",
                    (int)register0x00000054 + -0x24,pcVar9);
            goto LAB_00199798;
          }
          break;
        }
        iVar4 = iVar4 + 1;
        pcVar9 = pcVar9 + 1;
      } while (iVar4 != 0xf);
      fprintf((FILE *)pthread_cond_broadcast,"libpng warning: %s\n",pcVar6);
    }
    else {
      fprintf((FILE *)pthread_cond_broadcast,"libpng warning: %s\n",pcVar6);
    }
  }
  else {
    iVar4 = 0;
    if ((*(uint *)(param_1 + 300) & 0xc0000) != 0) {
      if (*pcVar6 == '#') {
        iVar4 = 1;
        pcVar9 = pcVar6;
        do {
          pcVar9 = pcVar9 + 1;
          if (*pcVar9 == ' ') break;
          iVar4 = iVar4 + 1;
        } while (iVar4 != 0xf);
      }
      else {
        iVar4 = 0;
      }
    }
    if (*(code **)(param_1 + 0x104) != (code *)0x0) {
      (**(code **)(param_1 + 0x104))(param_1,pcVar6 + iVar4);
    }
  }
LAB_00199798:
  if (iVar8 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}



/* 0x00197a0c png_set_sCAL */

void png_set_sCAL(int param_1,int param_2,undefined1 param_3,undefined4 param_4,undefined4 param_5,
                 undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  if (param_2 != 0 && param_1 != 0) {
    *(undefined4 *)(param_2 + 0xe0) = param_5;
    *(undefined4 *)(param_2 + 0xe4) = param_6;
    *(undefined4 *)(param_2 + 0xe8) = param_7;
    *(undefined4 *)(param_2 + 0xec) = param_8;
    *(undefined1 *)(param_2 + 0xdc) = param_3;
    *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 0x4000;
  }
  return;
}



/* 0x00197a44 png_set_pHYs */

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



/* 0x00197a70 png_set_PLTE */

/* WARNING: Removing unreachable block (ram,0x001997c0) */
/* WARNING: Removing unreachable block (ram,0x001997c8) */
/* WARNING: Removing unreachable block (ram,0x001997d4) */
/* WARNING: Removing unreachable block (ram,0x001997e0) */
/* WARNING: Removing unreachable block (ram,0x00199810) */
/* WARNING: Removing unreachable block (ram,0x00199818) */
/* WARNING: Removing unreachable block (ram,0x0019985c) */
/* WARNING: Removing unreachable block (ram,0x00199868) */
/* WARNING: Removing unreachable block (ram,0x00199830) */
/* WARNING: Removing unreachable block (ram,0x0019983c) */

void png_set_PLTE(int param_1,int param_2,void *param_3,uint param_4)

{
  int iVar1;
  void *__s;
  
  iVar1 = __stack_chk_guard;
  if (param_2 != 0 && param_1 != 0) {
    if (0x100 < param_4) {
      if (*(char *)(param_2 + 0x19) != '\x03') {
        if (param_1 == 0) {
          fprintf((FILE *)pthread_cond_broadcast,"libpng warning: %s\n","Invalid palette length");
        }
        else if (*(code **)(param_1 + 0x104) != (code *)0x0) {
          (**(code **)(param_1 + 0x104))(param_1,"Invalid palette length");
        }
        if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
          __stack_chk_fail();
        }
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
  }
  return;
}



/* 0x00197b40 png_set_sBIT */

void png_set_sBIT(int param_1,int param_2,void *param_3)

{
  if (param_2 != 0 && param_1 != 0) {
    memcpy((void *)(param_2 + 0x44),param_3,5);
    *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 2;
  }
  return;
}



/* 0x00197b74 png_set_sRGB */

void png_set_sRGB(int param_1,int param_2,undefined1 param_3)

{
  if (param_2 != 0 && param_1 != 0) {
    *(undefined1 *)(param_2 + 0x2c) = param_3;
    *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 0x800;
  }
  return;
}



/* 0x00197b90 png_set_sRGB_gAMA_and_cHRM */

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



/* 0x00197ccc png_set_iCCP */

void png_set_iCCP(int param_1,int param_2,char *param_3,undefined1 param_4,void *param_5,
                 size_t param_6)

{
  char cVar1;
  int iVar2;
  size_t sVar3;
  void *__dest;
  void *__dest_00;
  char *pcVar4;
  int iVar5;
  char *pcVar6;
  char cStack_25;
  
  if ((param_2 == 0 || param_1 == 0) || (param_5 == (void *)0x0 || param_3 == (char *)0x0)) {
    return;
  }
  sVar3 = strlen(param_3);
  __dest = (void *)png_malloc_warn(param_1,sVar3 + 1);
  if (__dest == (void *)0x0) {
    pcVar4 = "Insufficient memory to process iCCP chunk.";
  }
  else {
    memcpy(__dest,param_3,sVar3 + 1);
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
    pcVar4 = "Insufficient memory to process iCCP profile.";
  }
  iVar2 = __stack_chk_guard;
  if (param_1 == 0) {
    if (*pcVar4 == '#') {
      iVar5 = 0;
      pcVar6 = pcVar4;
      do {
        cVar1 = *pcVar6;
        *(char *)((int)register0x00000054 + -0x24 + iVar5) = pcVar6[1];
        if (cVar1 == ' ') {
          if (iVar5 - 2U < 0xd) {
            (&cStack_25)[iVar5] = '\0';
            fprintf((FILE *)pthread_cond_broadcast,"libpng warning no. %s: %s\n",
                    (int)register0x00000054 + -0x24,pcVar6);
            goto LAB_00199798;
          }
          break;
        }
        iVar5 = iVar5 + 1;
        pcVar6 = pcVar6 + 1;
      } while (iVar5 != 0xf);
      fprintf((FILE *)pthread_cond_broadcast,"libpng warning: %s\n",pcVar4);
    }
    else {
      fprintf((FILE *)pthread_cond_broadcast,"libpng warning: %s\n",pcVar4);
    }
  }
  else {
    iVar5 = 0;
    if ((*(uint *)(param_1 + 300) & 0xc0000) != 0) {
      if (*pcVar4 == '#') {
        iVar5 = 1;
        pcVar6 = pcVar4;
        do {
          pcVar6 = pcVar6 + 1;
          if (*pcVar6 == ' ') break;
          iVar5 = iVar5 + 1;
        } while (iVar5 != 0xf);
      }
      else {
        iVar5 = 0;
      }
    }
    if (*(code **)(param_1 + 0x104) != (code *)0x0) {
      (**(code **)(param_1 + 0x104))(param_1,pcVar4 + iVar5);
    }
  }
LAB_00199798:
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}



/* 0x00197de4 png_set_text_2 */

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



/* 0x00198010 png_set_text */

/* WARNING: Removing unreachable block (ram,0x001996b4) */
/* WARNING: Removing unreachable block (ram,0x001996bc) */
/* WARNING: Removing unreachable block (ram,0x001996c8) */
/* WARNING: Removing unreachable block (ram,0x001996d4) */
/* WARNING: Removing unreachable block (ram,0x001996d8) */
/* WARNING: Removing unreachable block (ram,0x001996e0) */
/* WARNING: Removing unreachable block (ram,0x00199720) */
/* WARNING: Removing unreachable block (ram,0x001996e8) */
/* WARNING: Removing unreachable block (ram,0x001996f4) */
/* WARNING: Removing unreachable block (ram,0x00199704) */
/* WARNING: Removing unreachable block (ram,0x00199708) */

void png_set_text(__jmp_buf_tag *param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  code *pcVar5;
  char *pcVar6;
  char acStack_44 [15];
  char acStack_35 [17];
  int iStack_24;
  
  iVar2 = png_set_text_2();
  if (iVar2 == 0) {
    return;
  }
  pcVar4 = "Insufficient memory to store text";
  iStack_24 = __stack_chk_guard;
  if (param_1 != (__jmp_buf_tag *)0x0) {
    uVar3 = param_1[1].__saved_mask.__val[0x1d];
    if (((uVar3 & 0xc0000) != 0) && ((uVar3 & 0x80000) != 0)) {
      acStack_44[0] = '0';
      acStack_44[1] = 0;
      pcVar4 = acStack_44;
    }
    pcVar5 = (code *)param_1[1].__saved_mask.__val[0x12];
    if (pcVar5 != (code *)0x0) {
      (*pcVar5)(param_1,pcVar4);
    }
  }
  if (*pcVar4 == '#') {
    iVar2 = 0;
    pcVar6 = pcVar4;
    do {
      cVar1 = *pcVar6;
      (acStack_35 + 1)[iVar2] = pcVar6[1];
      if (cVar1 == ' ') {
        if (iVar2 - 2U < 0xd) {
          acStack_35[iVar2] = '\0';
          fprintf((FILE *)pthread_cond_broadcast,"libpng error no. %s: %s\n",acStack_35 + 1,pcVar6);
          goto LAB_001995d8;
        }
        break;
      }
      iVar2 = iVar2 + 1;
      pcVar6 = pcVar6 + 1;
    } while (iVar2 != 0xf);
    fprintf((FILE *)pthread_cond_broadcast,"libpng error: %s, offset=%d\n",pcVar4);
  }
  else {
    fprintf((FILE *)pthread_cond_broadcast,"libpng error: %s\n",pcVar4);
  }
LAB_001995d8:
  if (param_1 != (__jmp_buf_tag *)0x0) {
                    /* WARNING: Subroutine does not return */
    longjmp(param_1,1);
  }
  if (iStack_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}



/* 0x00198040 png_set_tIME */

void png_set_tIME(int param_1,int param_2,void *param_3)

{
  if ((param_2 == 0 || param_1 == 0) || ((*(uint *)(param_1 + 0x128) & 0x200) != 0)) {
    return;
  }
  memcpy((void *)(param_2 + 0x3c),param_3,8);
  *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 0x200;
  return;
}



/* 0x00198084 png_set_tRNS */

void png_set_tRNS(int param_1,int param_2,void *param_3,size_t param_4,void *param_5)

{
  undefined4 uVar1;
  undefined2 uVar2;
  
  if (param_2 != 0 && param_1 != 0) {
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
    if ((param_5 == (void *)0x0) || (memcpy((void *)(param_2 + 0x50),param_5,10), param_4 != 0)) {
      uVar2 = (undefined2)param_4;
    }
    else {
      uVar2 = 1;
    }
    *(undefined2 *)(param_2 + 0x16) = uVar2;
    *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 0x10;
  }
  return;
}



/* 0x00198140 png_set_sPLT */

/* WARNING: Removing unreachable block (ram,0x001997c0) */
/* WARNING: Removing unreachable block (ram,0x001997c8) */
/* WARNING: Removing unreachable block (ram,0x001997d4) */
/* WARNING: Removing unreachable block (ram,0x001997e0) */
/* WARNING: Removing unreachable block (ram,0x00199810) */
/* WARNING: Removing unreachable block (ram,0x00199818) */
/* WARNING: Removing unreachable block (ram,0x0019985c) */
/* WARNING: Removing unreachable block (ram,0x00199868) */
/* WARNING: Removing unreachable block (ram,0x00199830) */
/* WARNING: Removing unreachable block (ram,0x0019983c) */

void png_set_sPLT(int param_1,int param_2,int param_3,uint param_4)

{
  undefined1 *puVar1;
  void *__dest;
  size_t sVar2;
  void *pvVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  
  uVar5 = (uint)(param_2 == 0 || param_1 == 0);
  if (param_2 == 0 || param_1 == 0) {
    return;
  }
  __dest = (void *)png_malloc_warn(param_1,(param_4 + *(int *)(param_2 + 0xd8)) * 0x10);
  iVar4 = __stack_chk_guard;
  if (__dest == (void *)0x0) {
    if (param_1 == 0) {
      fprintf((FILE *)pthread_cond_broadcast,"libpng warning: %s\n","No memory for sPLT palettes.");
    }
    else if (*(code **)(param_1 + 0x104) != (code *)0x0) {
      (**(code **)(param_1 + 0x104))(param_1,"No memory for sPLT palettes.");
    }
    if (iVar4 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    return;
  }
  memcpy(__dest,*(void **)(param_2 + 0xd4),*(int *)(param_2 + 0xd8) << 4);
  png_free(param_1,*(undefined4 *)(param_2 + 0xd4));
  *(uint *)(param_2 + 0xd4) = uVar5;
  if (0 < (int)param_4) {
    iVar4 = param_3 + 8;
    do {
      sVar2 = strlen(*(char **)(iVar4 + -8));
      iVar6 = *(int *)(param_2 + 0xd8);
      pvVar3 = (void *)png_malloc_warn(param_1,sVar2 + 1);
      iVar6 = uVar5 + iVar6;
      *(void **)((int)__dest + iVar6 * 0x10) = pvVar3;
      if (pvVar3 == (void *)0x0) {
        png_warning(param_1,"Out of memory while processing sPLT chunk");
        pvVar3 = *(void **)((int)__dest + iVar6 * 0x10);
      }
      memcpy(pvVar3,*(void **)(iVar4 + -8),sVar2 + 1);
      pvVar3 = (void *)png_malloc_warn(param_1,*(int *)(param_3 + 0xc) * 10);
      *(void **)((int)__dest + iVar6 * 0x10 + 8) = pvVar3;
      if (pvVar3 == (void *)0x0) {
        png_warning(param_1,"Out of memory while processing sPLT chunk");
        png_free(param_1,*(undefined4 *)((int)__dest + iVar6 * 0x10));
        *(undefined4 *)((int)__dest + iVar6 * 0x10) = 0;
        pvVar3 = *(void **)((int)__dest + iVar6 * 0x10 + 8);
      }
      memcpy(pvVar3,*(void **)(param_3 + 8),*(int *)(param_3 + 0xc) * 10);
      uVar5 = uVar5 + 1;
      *(undefined4 *)((int)__dest + iVar6 * 0x10 + 0xc) = *(undefined4 *)(param_3 + 0xc);
      puVar1 = (undefined1 *)(iVar4 + -4);
      param_3 = param_3 + 0x10;
      iVar4 = iVar4 + 0x10;
      *(undefined1 *)((int)__dest + iVar6 * 0x10 + 4) = *puVar1;
    } while (uVar5 != param_4);
  }
  *(void **)(param_2 + 0xd4) = __dest;
  *(uint *)(param_2 + 0xd8) = *(int *)(param_2 + 0xd8) + param_4;
  *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 0x2000;
  *(uint *)(param_2 + 0xb8) = *(uint *)(param_2 + 0xb8) | 0x20;
  return;
}



/* 0x00198318 png_set_unknown_chunks */

/* WARNING: Removing unreachable block (ram,0x001997c0) */
/* WARNING: Removing unreachable block (ram,0x001997c8) */
/* WARNING: Removing unreachable block (ram,0x001997d4) */
/* WARNING: Removing unreachable block (ram,0x001997e0) */
/* WARNING: Removing unreachable block (ram,0x00199810) */
/* WARNING: Removing unreachable block (ram,0x00199818) */
/* WARNING: Removing unreachable block (ram,0x0019985c) */
/* WARNING: Removing unreachable block (ram,0x00199868) */
/* WARNING: Removing unreachable block (ram,0x00199830) */
/* WARNING: Removing unreachable block (ram,0x0019983c) */

void png_set_unknown_chunks(int param_1,int param_2,void *param_3,int param_4)

{
  int iVar1;
  void *__dest;
  void *__dest_00;
  int iVar2;
  void *__dest_01;
  
  if ((param_2 == 0 || param_1 == 0) || (iVar2 = 0, param_4 == 0)) {
    return;
  }
  __dest = (void *)png_malloc_warn(param_1,(param_4 + *(int *)(param_2 + 0xc0)) * 0x14);
  iVar1 = __stack_chk_guard;
  if (__dest == (void *)0x0) {
    if (param_1 == 0) {
      fprintf((FILE *)pthread_cond_broadcast,"libpng warning: %s\n",
              "Out of memory while processing unknown chunk.");
    }
    else if (*(code **)(param_1 + 0x104) != (code *)0x0) {
      (**(code **)(param_1 + 0x104))(param_1,"Out of memory while processing unknown chunk.");
    }
    if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    return;
  }
  memcpy(__dest,*(void **)(param_2 + 0xbc),*(int *)(param_2 + 0xc0) * 0x14);
  png_free(param_1,*(undefined4 *)(param_2 + 0xbc));
  *(undefined4 *)(param_2 + 0xbc) = 0;
  if (0 < param_4) {
    do {
      while( true ) {
        __dest_01 = (void *)((iVar2 + *(int *)(param_2 + 0xc0)) * 0x14 + (int)__dest);
        memcpy(__dest_01,param_3,5);
        *(undefined1 *)((int)__dest_01 + 4) = 0;
        __dest_00 = (void *)png_malloc_warn(param_1,*(undefined4 *)((int)param_3 + 0xc));
        *(void **)((int)__dest_01 + 8) = __dest_00;
        if (__dest_00 != (void *)0x0) break;
        iVar2 = iVar2 + 1;
        png_warning(param_1,"Out of memory while processing unknown chunk.");
        param_3 = (void *)((int)param_3 + 0x14);
        if (iVar2 == param_4) goto LAB_001a8430;
      }
      memcpy(__dest_00,*(void **)((int)param_3 + 8),*(size_t *)((int)param_3 + 0xc));
      iVar2 = iVar2 + 1;
      *(undefined4 *)((int)__dest_01 + 0xc) = *(undefined4 *)((int)param_3 + 0xc);
      param_3 = (void *)((int)param_3 + 0x14);
      *(char *)((int)__dest_01 + 0x10) = (char)*(undefined4 *)(param_1 + 0x128);
    } while (iVar2 != param_4);
  }
LAB_001a8430:
  *(void **)(param_2 + 0xbc) = __dest;
  *(int *)(param_2 + 0xc0) = *(int *)(param_2 + 0xc0) + param_4;
  *(uint *)(param_2 + 0xb8) = *(uint *)(param_2 + 0xb8) | 0x200;
  return;
}



/* 0x00198474 png_set_unknown_chunk_location */

void png_set_unknown_chunk_location(int param_1,int param_2,int param_3,undefined1 param_4)

{
  if (param_1 == 0 || param_2 == 0) {
    return;
  }
  if (param_3 < 0) {
    return;
  }
  if (param_3 < *(int *)(param_2 + 0xc0)) {
    *(undefined1 *)(param_3 * 0x14 + *(int *)(param_2 + 0xbc) + 0x10) = param_4;
  }
  return;
}



/* 0x001984a4 png_permit_empty_plte */

void png_permit_empty_plte(int param_1,uint param_2)

{
  if (param_1 != 0) {
    *(uint *)(param_1 + 0x2f0) = *(uint *)(param_1 + 0x2f0) & 0xfe | param_2 & 1;
  }
  return;
}



/* 0x001984c0 png_permit_mng_features */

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



/* 0x001984d4 png_set_keep_unknown_chunks */

void png_set_keep_unknown_chunks(int param_1,int param_2,void *param_3,int param_4)

{
  size_t __n;
  void *__dest;
  uint uVar1;
  int iVar2;
  int iVar3;
  
  if (param_1 != 0) {
    if (param_4 == 0) {
      if (param_2 - 2U < 2) {
        if (param_2 == 3) {
          *(uint *)(param_1 + 300) = *(uint *)(param_1 + 300) | 0x18000;
          return;
        }
        uVar1 = *(uint *)(param_1 + 300) | 0x8000;
      }
      else {
        uVar1 = *(uint *)(param_1 + 300) & 0xffff7fff;
      }
      *(uint *)(param_1 + 300) = uVar1 & 0xfffeffff;
      return;
    }
    if (param_3 != (void *)0x0) {
      iVar3 = *(int *)(param_1 + 0x2e0);
      iVar2 = param_4 + iVar3;
      __dest = (void *)png_malloc(param_1,iVar2 * 5,param_3,param_4,param_4);
      __n = iVar3 * 5;
      if (*(void **)(param_1 + 0x2e4) != (void *)0x0) {
        memcpy(__dest,*(void **)(param_1 + 0x2e4),__n);
        png_free(param_1,*(undefined4 *)(param_1 + 0x2e4));
        *(undefined4 *)(param_1 + 0x2e4) = 0;
      }
      memcpy((void *)((int)__dest + __n),param_3,param_4 * 5);
      if (0 < param_4) {
        iVar3 = (int)__dest + __n + 9;
        do {
          *(char *)(iVar3 + -5) = (char)param_2;
          iVar3 = iVar3 + 5;
        } while (iVar3 != (int)__dest + param_4 * 5 + __n + 9);
      }
      *(int *)(param_1 + 0x2e0) = iVar2;
      *(void **)(param_1 + 0x2e4) = __dest;
      *(uint *)(param_1 + 0x2d4) = *(uint *)(param_1 + 0x2d4) | 0x400;
      return;
    }
  }
  return;
}



/* 0x001985dc png_set_read_user_chunk_fn */

void png_set_read_user_chunk_fn(int param_1,undefined4 param_2,undefined4 param_3)

{
  if (param_1 != 0) {
    *(undefined4 *)(param_1 + 0x2dc) = param_3;
    *(undefined4 *)(param_1 + 0x2d8) = param_2;
  }
  return;
}



/* 0x001985ec png_set_rows */

void png_set_rows(int param_1,int param_2,int param_3,undefined4 param_4)

{
  if (param_2 != 0 && param_1 != 0) {
    if (*(int *)(param_2 + 0xf8) != 0) {
      if (*(int *)(param_2 + 0xf8) == param_3) goto LAB_001a8634;
      png_free_data(param_1,param_2,0x40,0,param_4);
    }
    *(int *)(param_2 + 0xf8) = param_3;
    if (param_3 != 0) {
LAB_001a8634:
      *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 0x8000;
      return;
    }
  }
  return;
}



/* 0x00198648 png_set_compression_buffer_size */

void png_set_compression_buffer_size(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  if (param_1 != 0) {
    if (*(int *)(param_1 + 0x16c) != 0) {
      png_free();
    }
    *(undefined4 *)(param_1 + 0x170) = param_2;
    uVar1 = png_malloc(param_1,param_2);
    *(undefined4 *)(param_1 + 0x16c) = uVar1;
    *(undefined4 *)(param_1 + 0x140) = uVar1;
    *(undefined4 *)(param_1 + 0x144) = *(undefined4 *)(param_1 + 0x170);
  }
  return;
}



/* 0x0019868c png_set_invalid */

void png_set_invalid(int param_1,int param_2,uint param_3)

{
  if (param_1 != 0 && param_2 != 0) {
    *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) & ~param_3;
  }
  return;
}



/* 0x001986a4 png_set_asm_flags */

void png_set_asm_flags(int param_1)

{
  if (param_1 != 0) {
    *(undefined4 *)(param_1 + 0x300) = 0;
  }
  return;
}



/* 0x001986b4 png_set_mmx_thresholds */

void png_set_mmx_thresholds(void)

{
  return;
}



/* 0x001986b8 png_set_user_limits */

void png_set_user_limits(int param_1,undefined4 param_2,undefined4 param_3)

{
  if (param_1 != 0) {
    *(undefined4 *)(param_1 + 0x324) = param_2;
    *(undefined4 *)(param_1 + 0x328) = param_3;
  }
  return;
}



/* 0x001986c8 png_set_bgr */

void png_set_bgr(int param_1)

{
  if (param_1 != 0) {
    *(uint *)(param_1 + 0x130) = *(uint *)(param_1 + 0x130) | 1;
  }
  return;
}



/* 0x001986dc png_set_swap */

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



/* 0x001986fc png_set_packing */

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



/* 0x00198724 png_set_packswap */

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



/* 0x00198744 png_set_shift */

void png_set_shift(int param_1,void *param_2)

{
  if (param_1 != 0) {
    *(uint *)(param_1 + 0x130) = *(uint *)(param_1 + 0x130) | 8;
    memcpy((void *)(param_1 + 0x241),param_2,5);
  }
  return;
}



/* 0x00198770 png_set_interlace_handling */

undefined4 png_set_interlace_handling(int param_1)

{
  if ((param_1 == 0) || (*(char *)(param_1 + 0x1e3) == '\0')) {
    return 1;
  }
  *(uint *)(param_1 + 0x130) = *(uint *)(param_1 + 0x130) | 2;
  return 7;
}



/* 0x001987a0 png_set_filler */

void png_set_filler(int param_1,ushort param_2,int param_3)

{
  uint uVar1;
  
  if (param_1 == 0) {
    return;
  }
  *(uint *)(param_1 + 0x130) = *(uint *)(param_1 + 0x130) | 0x8000;
  *(ushort *)(param_1 + 0x1ee) = param_2 & 0xff;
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



/* 0x00198808 png_set_add_alpha */

void png_set_add_alpha(int param_1)

{
  if (param_1 != 0) {
    png_set_filler();
    *(uint *)(param_1 + 0x130) = *(uint *)(param_1 + 0x130) | 0x1000000;
  }
  return;
}



/* 0x00198828 png_set_swap_alpha */

void png_set_swap_alpha(int param_1)

{
  if (param_1 != 0) {
    *(uint *)(param_1 + 0x130) = *(uint *)(param_1 + 0x130) | 0x20000;
  }
  return;
}



/* 0x0019883c png_set_invert_alpha */

void png_set_invert_alpha(int param_1)

{
  if (param_1 != 0) {
    *(uint *)(param_1 + 0x130) = *(uint *)(param_1 + 0x130) | 0x80000;
  }
  return;
}



/* 0x00198850 png_set_invert_mono */

void png_set_invert_mono(int param_1)

{
  if (param_1 != 0) {
    *(uint *)(param_1 + 0x130) = *(uint *)(param_1 + 0x130) | 0x20;
  }
  return;
}



/* 0x00198864 png_do_invert */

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



/* 0x00198928 png_do_swap */

void png_do_swap(int *param_1,int param_2)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  if ((*(char *)((int)param_1 + 9) != '\x10') ||
     (iVar6 = (uint)*(byte *)((int)param_1 + 10) * *param_1, iVar6 == 0)) {
    return;
  }
  iVar3 = param_2 + 2;
  iVar5 = 0;
  iVar2 = iVar3;
  while( true ) {
    iVar4 = iVar2;
    uVar1 = *(undefined1 *)(iVar3 + -2);
    iVar5 = iVar5 + 1;
    *(undefined1 *)(iVar3 + -2) = *(undefined1 *)(param_2 + 1);
    *(undefined1 *)(param_2 + 1) = uVar1;
    iVar3 = iVar3 + 2;
    if (iVar5 == iVar6) break;
    iVar2 = iVar4 + 2;
    param_2 = iVar4;
  }
  return;
}



/* 0x00198990 png_do_packswap */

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
    puVar2 = &DAT_00239f98;
  }
  else if (bVar1 == 2) {
    puVar2 = &DAT_0023a098;
  }
  else {
    if (bVar1 != 4) {
      return;
    }
    puVar2 = &DAT_0023a198;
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



/* 0x00198a10 png_do_strip_filler */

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
LAB_001a8a74:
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
        param_1[1] = uVar8 * 6;
        *(undefined1 *)((int)param_1 + 0xb) = 0x30;
      }
      *(undefined1 *)((int)param_1 + 10) = 3;
      goto LAB_001a8a44;
    }
  }
  else if (cVar1 == '\x06') {
    if ((param_3 & 0x400000) == 0) {
      return;
    }
    goto LAB_001a8a74;
  }
  if (cVar1 != '\0') {
    if (cVar1 != '\x04') goto LAB_001a8a44;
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
            *puVar3 = param_2[2];
            puVar6 = param_2 + 3;
            param_2 = param_2 + 4;
            puVar3[1] = *puVar6;
            puVar3 = puVar3 + 2;
          } while (uVar5 != uVar8);
        }
      }
      else if (1 < uVar8) {
        uVar5 = 1;
        puVar3 = param_2;
        do {
          uVar5 = uVar5 + 1;
          puVar3[2] = param_2[4];
          puVar3[3] = param_2[5];
          param_2 = param_2 + 4;
          puVar3 = puVar3 + 2;
        } while (uVar5 != uVar8);
      }
      param_1[1] = uVar8 << 1;
      *(undefined1 *)((int)param_1 + 0xb) = 0x10;
    }
    *(undefined1 *)((int)param_1 + 10) = 1;
  }
LAB_001a8a44:
  if ((param_3 & 0x400000) != 0) {
    *(byte *)(param_1 + 2) = (byte)param_1[2] & 0xfb;
  }
  return;
}



/* 0x00198d1c png_do_bgr */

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
  
  bVar1 = *(byte *)(param_1 + 2);
  if ((bVar1 & 2) != 0) {
    iVar6 = *param_1;
    if (*(char *)((int)param_1 + 9) == '\b') {
      if (bVar1 == 2) {
        if (iVar6 != 0) {
          iVar8 = param_2 + 3;
          iVar4 = param_2;
          iVar7 = param_2 + 3;
          while( true ) {
            iVar5 = iVar8;
            uVar2 = *(undefined1 *)(iVar7 + -3);
            *(undefined1 *)(iVar7 + -3) = *(undefined1 *)(iVar4 + 2);
            *(undefined1 *)(iVar4 + 2) = uVar2;
            if (iVar5 == param_2 + iVar6 * 3) break;
            iVar8 = iVar5 + 3;
            iVar4 = iVar5;
            iVar7 = iVar7 + 3;
          }
        }
      }
      else if ((bVar1 == 6) && (iVar6 != 0)) {
        iVar7 = param_2 + 4;
        iVar4 = 0;
        iVar8 = iVar7;
        while( true ) {
          uVar2 = *(undefined1 *)(iVar7 + -4);
          iVar4 = iVar4 + 1;
          *(undefined1 *)(iVar7 + -4) = *(undefined1 *)(param_2 + 2);
          *(undefined1 *)(param_2 + 2) = uVar2;
          iVar7 = iVar7 + 4;
          if (iVar4 == iVar6) break;
          param_2 = iVar8;
          iVar8 = iVar8 + 4;
        }
      }
    }
    else if (*(char *)((int)param_1 + 9) == '\x10') {
      if (bVar1 == 2) {
        if (iVar6 != 0) {
          iVar7 = param_2 + 6;
          iVar4 = 0;
          iVar8 = iVar7;
          while( true ) {
            uVar2 = *(undefined1 *)(iVar7 + -6);
            iVar4 = iVar4 + 1;
            *(undefined1 *)(iVar7 + -6) = *(undefined1 *)(param_2 + 4);
            uVar3 = *(undefined1 *)(param_2 + 5);
            *(undefined1 *)(param_2 + 4) = uVar2;
            *(undefined1 *)(param_2 + 5) = *(undefined1 *)(param_2 + 1);
            *(undefined1 *)(param_2 + 1) = uVar3;
            iVar7 = iVar7 + 6;
            if (iVar4 == iVar6) break;
            param_2 = iVar8;
            iVar8 = iVar8 + 6;
          }
        }
      }
      else if ((bVar1 == 6) && (iVar6 != 0)) {
        iVar7 = param_2 + 8;
        iVar4 = 0;
        iVar8 = iVar7;
        while( true ) {
          uVar2 = *(undefined1 *)(iVar7 + -8);
          iVar4 = iVar4 + 1;
          *(undefined1 *)(iVar7 + -8) = *(undefined1 *)(param_2 + 4);
          uVar3 = *(undefined1 *)(param_2 + 5);
          *(undefined1 *)(param_2 + 4) = uVar2;
          *(undefined1 *)(param_2 + 5) = *(undefined1 *)(param_2 + 1);
          *(undefined1 *)(param_2 + 1) = uVar3;
          iVar7 = iVar7 + 8;
          if (iVar4 == iVar6) break;
          param_2 = iVar8;
          iVar8 = iVar8 + 8;
        }
      }
    }
  }
  return;
}



/* 0x00198e9c png_set_user_transform_info */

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



/* 0x00198eb0 png_get_user_transform_ptr */

undefined4 png_get_user_transform_ptr(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (param_1 != 0) {
    uVar1 = *(undefined4 *)(param_1 + 0x120);
  }
  return uVar1;
}



/* 0x00198f30 curl_global_init */

undefined4 curl_global_init(undefined4 param_1)

{
  bool bVar1;
  
  bVar1 = DAT_00245bdc == 0;
  DAT_00245bdc = DAT_00245bdc + 1;
  if (bVar1) {
    Curl_cmalloc = malloc;
    Curl_cfree = free;
    Curl_crealloc = realloc;
    Curl_cstrdup = strdup;
    Curl_ccalloc = calloc;
    DAT_00245be0 = param_1;
    Curl_srand();
  }
  return 0;
}



/* 0x00198ffc curl_global_init_mem */

int curl_global_init_mem
              (undefined4 param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

{
  int iVar1;
  
  if (((param_3 == 0 || param_2 == 0) || (param_5 == 0 || param_4 == 0)) ||
     (iVar1 = 0, param_6 == 0)) {
    iVar1 = 2;
  }
  else if ((DAT_00245bdc == 0) && (iVar1 = curl_global_init(param_1), iVar1 == 0)) {
    Curl_cstrdup = param_5;
    Curl_ccalloc = param_6;
    Curl_crealloc = param_4;
    Curl_cfree = param_3;
    Curl_cmalloc = param_2;
  }
  return iVar1;
}



/* 0x001990e8 curl_global_cleanup */

void curl_global_cleanup(void)

{
  if (DAT_00245bdc != 0) {
    DAT_00245bdc = DAT_00245bdc + -1;
    if (DAT_00245bdc == 0) {
      Curl_global_host_cache_dtor();
      DAT_00245be0 = 0;
      return;
    }
  }
  return;
}



/* 0x00199124 curl_easy_init */

undefined4 curl_easy_init(void)

{
  int iVar1;
  undefined4 local_c [3];
  
  if (((DAT_00245bdc == 0) && (iVar1 = curl_global_init(3), iVar1 != 0)) ||
     (iVar1 = Curl_open(local_c), iVar1 != 0)) {
    return 0;
  }
  return local_c[0];
}



/* 0x0019917c curl_easy_setopt */

void curl_easy_setopt(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (param_1 != 0) {
    uStack_8 = param_3;
    uStack_4 = param_4;
    Curl_setopt(param_1,param_2,&uStack_8);
  }
  return;
}



/* 0x001991b8 curl_easy_perform */

int curl_easy_perform(int *param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  uint uVar10;
  char cStack_32;
  char cStack_31;
  int *piStack_30;
  int aiStack_2c [5];
  int iStack_18;
  
  if (param_1 == (int *)0x0) {
    return 0x2b;
  }
  if ((param_1[4] == 0) || (iVar5 = *(int *)(param_1[4] + 0x14), iVar5 == 0)) {
    if ((*(char *)((int)param_1 + 0x251) != '\0') && (param_1[1] != 2)) {
      if (param_1[1] == 1) {
        Curl_hash_destroy(*param_1);
        param_1[1] = 0;
        *param_1 = 0;
      }
      iVar6 = Curl_global_host_cache_init();
      if (iVar6 != 0) {
        iVar5 = 2;
        *param_1 = iVar6;
        param_1[1] = 2;
        goto LAB_001a91dc;
      }
    }
    iVar5 = *param_1;
    if (iVar5 == 0) {
      iVar5 = 1;
      param_1[1] = 1;
      iVar6 = Curl_mk_dnscache();
      *param_1 = iVar6;
      if (iVar6 == 0) {
        return 0x1b;
      }
    }
  }
LAB_001a91dc:
  if (param_1[0x105] == 0) {
    iVar6 = Curl_mk_connc(0,0xffffffff);
    param_1[0x105] = iVar6;
    if (iVar6 == 0) {
      return 0x1b;
    }
  }
  if ((char)param_1[0xc6] != '\0') {
    piVar8 = param_1 + 0x214f;
    iStack_18 = iVar5;
    iVar5 = Curl_wildcard_init(piVar8);
    if (iVar5 != 0) {
      return iVar5;
    }
    iVar5 = FUN_001b4304(param_1);
    if (iVar5 != 0) {
      Curl_wildcard_dtor(piVar8);
      return iVar5;
    }
    do {
      if (param_1[0x214f] == 6) {
        iVar5 = 0;
        break;
      }
      iVar5 = FUN_001b4304(param_1);
    } while (iVar5 == 0);
    Curl_wildcard_dtor(piVar8);
    param_1[0x214f] = 0;
    return iVar5;
  }
  param_1[0x104] = 1;
  piStack_30 = (int *)0x0;
  aiStack_2c[0] = 0;
  iVar5 = Curl_pretransfer();
  if (iVar5 == 0) {
    do {
      cStack_31 = '\x01';
      Curl_pgrsTime(param_1,7);
      iVar5 = Curl_connect(param_1,&piStack_30,&cStack_32,&cStack_31);
      if (iVar5 != 0) {
LAB_001b45cc:
        if (aiStack_2c[0] != 0) {
          (*Curl_cfree)();
        }
        if (iVar5 != 0) {
          if ((char)param_1[0x2115] == '\0') {
            iVar6 = curl_easy_strerror(iVar5);
            if (iVar6 == 0) {
              Curl_failf(param_1,"unspecified error %d",iVar5);
            }
            else {
              Curl_failf(param_1,&DAT_00236440);
            }
          }
          Curl_posttransfer(param_1);
          return iVar5;
        }
        break;
      }
      if (cStack_32 != '\0') {
        Curl_disconnect(piStack_30,0);
        iVar5 = 6;
        goto LAB_001b45cc;
      }
      if (*(char *)((int)param_1 + 0x255) != '\0') {
        *(undefined1 *)(piStack_30 + 0x65) = 0;
        iVar5 = Curl_done(&piStack_30,0,0);
        goto LAB_001b45cc;
      }
      iVar5 = Curl_do(&piStack_30,&cStack_32);
      piVar8 = piStack_30;
      if (iVar5 != 0) {
        if (piStack_30 != (int *)0x0) {
          Curl_done(&piStack_30,iVar5,0);
        }
        goto LAB_001b45cc;
      }
      iVar6 = *piStack_30;
      if ((*(char *)(iVar6 + 0x318) != '\0') && ((*(uint *)(iVar6 + 0x853c) & 0xfffffffd) == 4)) {
        *(undefined1 *)(piStack_30 + 0x65) = 0;
        iVar5 = Curl_done(&piStack_30,0,0);
        goto LAB_001b45cc;
      }
      cStack_31 = '\0';
      iVar9 = piStack_30[0x73];
      if (((iVar9 != -1) || (piStack_30[0x74] != -1)) &&
         ((*(char *)(iVar6 + 0xb2) != '\0' || (*(char *)(iVar6 + 0x233) == '\0')))) {
        bVar4 = true;
        while( true ) {
          iVar7 = piVar8[0x74];
          if (piVar8[0xf4] == 0) {
            uVar10 = *(uint *)(iVar6 + 0x98);
          }
          else {
            uVar10 = piVar8[0xf4] & 3;
          }
          if (((uVar10 & 2) == 0) ||
             ((*(int *)(iVar6 + 0x170) != 0 && (*(int *)(iVar6 + 0x170) <= *(int *)(iVar6 + 0x37c)))
             )) {
            if ((*(char *)(iVar6 + 0x235) != '\0') &&
               ((*(int *)(iVar6 + 0x170) != 0 && (*(int *)(iVar6 + 0x170) < *(int *)(iVar6 + 0x37c))
                ))) {
              Curl_sleep_time();
            }
            if ((uVar10 & 2) != 0) {
              *(uint *)(iVar6 + 0x98) = *(uint *)(iVar6 + 0x98) | 8;
            }
            iVar7 = -1;
          }
          else {
            *(uint *)(iVar6 + 0x98) = *(uint *)(iVar6 + 0x98) & 0xfffffff7;
          }
          if (((uVar10 & 1) == 0) ||
             ((*(int *)(iVar6 + 0x174) != 0 && (*(int *)(iVar6 + 0x174) <= *(int *)(iVar6 + 0x378)))
             )) {
            if ((*(char *)(iVar6 + 0x235) == '\0') &&
               ((iVar9 = *(int *)(iVar6 + 0x174), iVar9 != 0 && (iVar9 < *(int *)(iVar6 + 0x378)))))
            {
              iVar2 = *(int *)(iVar6 + 0x1fc);
              if (iVar2 == 0) {
                iVar2 = 0x4000;
              }
              Curl_sleep_time(iVar9,*(int *)(iVar6 + 0x378),iVar2);
            }
            uVar3 = *(uint *)(iVar6 + 0x98);
            iVar9 = -1;
            if ((uVar10 & 1) != 0) {
              uVar3 = uVar3 | 4;
              *(uint *)(iVar6 + 0x98) = uVar3;
            }
          }
          else {
            uVar3 = *(uint *)(iVar6 + 0x98) & 0xfffffffb;
            *(uint *)(iVar6 + 0x98) = uVar3;
          }
          if ((uVar3 & 0x10) != 0) {
            iVar9 = -1;
          }
          if ((uVar3 & 0x20) != 0) {
            iVar7 = -1;
          }
          if (((!bVar4) || (iVar7 == -1 && iVar9 == -1)) &&
             (iVar2 = Curl_timeleft(iVar6,iVar6 + 0x3c,0), iVar2 < 0)) {
            iVar9 = 0x1c;
            goto LAB_001b4568;
          }
          iVar9 = Curl_socket_ready(iVar9,iVar7);
          if (iVar9 == -1) {
            piVar1 = (int *)__errno();
            if (*piVar1 != 4) {
              iVar5 = 0x38;
              goto LAB_001b44d8;
            }
          }
          else {
            iVar9 = Curl_readwrite(piVar8,&cStack_31);
            if (iVar9 != 0) {
              if (iVar9 != 0x38) goto LAB_001b4568;
              iVar5 = iVar9;
              goto LAB_001b44d8;
            }
            bVar4 = false;
          }
          if (cStack_31 != '\0') break;
          iVar9 = piVar8[0x73];
        }
      }
LAB_001b44d8:
      iVar9 = Curl_retry_request(piStack_30,aiStack_2c);
      if (iVar9 != 0) {
LAB_001b4568:
        *(undefined1 *)(piStack_30 + 0x65) = 1;
        if (piStack_30[0x4d] != -1) {
          Curl_closesocket();
          piStack_30[0x4d] = -1;
        }
        Curl_done(&piStack_30,iVar9,0);
        iVar5 = iVar9;
        goto LAB_001b45cc;
      }
      if (aiStack_2c[0] == 0) {
        if (iVar5 != 0) {
          iVar9 = iVar5;
          goto LAB_001b4568;
        }
        if (param_1[0x29] == 0) {
          if (param_1[0x28] == 0) {
            bVar4 = false;
            iVar6 = 0;
          }
          else {
            aiStack_2c[0] = (*Curl_cstrdup)();
            if (aiStack_2c[0] == 0) goto LAB_001b48a4;
            bVar4 = true;
            iVar6 = 1;
          }
        }
        else {
          aiStack_2c[0] = (*Curl_cstrdup)();
          if (aiStack_2c[0] == 0) {
LAB_001b48a4:
            iVar9 = 0x1b;
            goto LAB_001b4568;
          }
          bVar4 = true;
          iVar6 = 3;
        }
      }
      else {
        bVar4 = true;
        iVar6 = 2;
      }
      iVar5 = Curl_done(&piStack_30,0,0);
      if (iVar5 != 0) {
        bVar4 = false;
      }
      if ((!bVar4) || (iVar5 = Curl_follow(param_1,aiStack_2c[0],iVar6), iVar5 != 0))
      goto LAB_001b45cc;
      aiStack_2c[0] = 0;
    } while (iVar6 != 1);
    iVar5 = Curl_posttransfer(param_1);
  }
  return iVar5;
}



/* 0x00199290 curl_easy_cleanup */

undefined4
curl_easy_cleanup(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  if (param_1 == (undefined4 *)0x0) {
    return 0;
  }
  iVar1 = param_1[2];
  Curl_expire(param_1,0,param_3,param_4,param_4);
  if (iVar1 != 0) {
    curl_multi_remove_handle(param_1[2],param_1);
  }
  if (param_1[0x213c] != 0) {
    Curl_llist_destroy(param_1[0x213c],0);
    param_1[0x213c] = 0;
  }
  param_1[0x217e] = 0;
  if ((param_1[0x105] != 0) && (*(int *)(param_1[0x105] + 8) == 0)) {
    do {
      iVar1 = FUN_001b55a8(param_1);
    } while (iVar1 != -1);
    Curl_rm_connc(param_1[0x105]);
  }
  if (param_1[0x2142] != 0) {
    *(undefined1 *)(param_1 + 0x2143) = 1;
    return 0;
  }
  if (param_1[1] == 1) {
    Curl_hash_destroy(*param_1);
    param_1[1] = 0;
    *param_1 = 0;
  }
  if (*(char *)((int)param_1 + 0x851a) != '\0') {
    (*Curl_cfree)(param_1[0x2147]);
  }
  Curl_safefree(param_1[0x2144]);
  Curl_safefree(param_1[0x214c]);
  Curl_safefree(param_1[0x210e]);
  Curl_safefree(param_1[0x2114]);
  if (*(char *)(param_1 + 0xce) != '\0') {
    (*Curl_cfree)(param_1[0xcd]);
  }
  if (*(char *)(param_1 + 0xcc) != '\0') {
    (*Curl_cfree)(param_1[0xcb]);
  }
  Curl_safefree(param_1[0x109]);
  Curl_flush_cookies(param_1,1);
  Curl_digest_cleanup(param_1);
  Curl_safefree(param_1[0x2160]);
  Curl_safefree(param_1[0x2161]);
  if (param_1[4] != 0) {
    Curl_share_lock(param_1,1,2);
    *(int *)(param_1[4] + 4) = *(int *)(param_1[4] + 4) + -1;
    Curl_share_unlock(param_1,1);
  }
  Curl_freeset(param_1);
  (*Curl_cfree)(param_1);
  return 0;
}



/* 0x0019929c Curl_easy_addmulti */

void Curl_easy_addmulti(int param_1,int param_2)

{
  *(int *)(param_1 + 8) = param_2;
  if (param_2 == 0) {
    *(undefined4 *)(param_1 + 0x410) = 0;
  }
  return;
}



/* 0x001992ac Curl_easy_initHandleData */

void Curl_easy_initHandleData(int param_1)

{
  memset((void *)(param_1 + 0x14),0,0xa0);
  *(undefined4 *)(param_1 + 0x1c) = 0xffffffff;
  return;
}



/* 0x001992d0 curl_easy_getinfo */

void curl_easy_getinfo(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  Curl_getinfo(param_1,param_2,param_3);
  return;
}



/* 0x00199300 curl_easy_duphandle */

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
        if (iVar2 == 0) goto LAB_001a9450;
      }
      if (*(int *)(param_1 + 0x33c) != 0) {
        iVar2 = Curl_slist_duplicate();
        *(int *)(iVar1 + 0x33c) = iVar2;
        if (iVar2 == 0) goto LAB_001a9450;
      }
      if (*(int *)(param_1 + 0x32c) != 0) {
        iVar2 = (*Curl_cstrdup)();
        *(int *)(iVar1 + 0x32c) = iVar2;
        if (iVar2 == 0) goto LAB_001a9450;
        *(undefined1 *)(iVar1 + 0x330) = 1;
      }
      if (*(int *)(param_1 + 0x334) != 0) {
        iVar2 = (*Curl_cstrdup)();
        *(int *)(iVar1 + 0x334) = iVar2;
        if (iVar2 == 0) goto LAB_001a9450;
        *(undefined1 *)(iVar1 + 0x338) = 1;
      }
      Curl_easy_initHandleData(iVar1);
      *(undefined4 *)(iVar1 + 0x85f8) = 0xc0dedbad;
      return iVar1;
    }
  }
LAB_001a9450:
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



/* 0x00199500 curl_easy_reset */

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
  *(uint *)(param_1 + 0x368) = *(uint *)(param_1 + 0x368) | 0x10;
  *(undefined4 *)(param_1 + 0x8430) = 0xffffffff;
  return;
}



/* 0x0019958c curl_easy_pause */

int curl_easy_pause(int param_1,uint param_2)

{
  void *__dest;
  uint uVar1;
  void *pvVar2;
  uint uVar3;
  int iVar4;
  void *__src;
  undefined4 uVar5;
  
  if ((param_2 & 1) == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = 0x10;
  }
  if ((param_2 & 4) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = 0x20;
  }
  *(uint *)(param_1 + 0x98) = uVar3 | *(uint *)(param_1 + 0x98) & 0xffffffcf | uVar1;
  if (uVar3 == 0) {
    pvVar2 = *(void **)(param_1 + 0x8444);
    if (pvVar2 == (void *)0x0) {
      iVar4 = 0;
    }
    else {
      uVar3 = *(uint *)(param_1 + 0x8448);
      uVar5 = *(undefined4 *)(param_1 + 0x844c);
      *(undefined4 *)(param_1 + 0x8444) = 0;
      __src = pvVar2;
      do {
        uVar1 = uVar3;
        if (0x3fff < uVar3) {
          uVar1 = 0x4000;
        }
        iVar4 = Curl_client_write(*(undefined4 *)(param_1 + 0x8534),uVar5,__src,uVar1);
        if (iVar4 != 0) break;
        if (*(int *)(param_1 + 0x8444) != 0) {
          if (uVar3 != uVar1) {
            __dest = (void *)(*Curl_crealloc)(*(int *)(param_1 + 0x8444),uVar3);
            if (__dest == (void *)0x0) {
              (*Curl_cfree)(*(undefined4 *)(param_1 + 0x8444));
              *(undefined4 *)(param_1 + 0x8444) = 0;
              iVar4 = 0x1b;
            }
            else {
              *(void **)(param_1 + 0x8444) = __dest;
              memcpy(__dest,__src,uVar3);
              *(uint *)(param_1 + 0x8448) = uVar3;
            }
          }
          break;
        }
        uVar3 = uVar3 - uVar1;
        __src = (void *)((int)__src + uVar1);
      } while (uVar3 != 0);
      (*Curl_cfree)(pvVar2);
    }
  }
  else {
    iVar4 = 0;
  }
  return iVar4;
}



/* 0x00199730 curl_easy_recv */

int curl_easy_recv(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  iVar1 = FUN_001a8ebc(param_1,&local_1c,&local_14);
  if (iVar1 == 0) {
    *param_4 = 0;
    iVar1 = Curl_read(local_14,local_1c,param_2,param_3,&local_18);
    if (iVar1 == 0) {
      *param_4 = local_18;
    }
  }
  return iVar1;
}



/* 0x00199790 curl_easy_send */

int curl_easy_send(undefined4 param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  undefined4 local_1c;
  int local_18;
  undefined4 local_14;
  
  local_14 = 0;
  iVar1 = FUN_001a8ebc(param_1,&local_1c,&local_14);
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



/* 0x0019981c Curl_initinfo */

void Curl_initinfo(int param_1)

{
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
  *(undefined4 *)(param_1 + 0x8558) = 0;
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
  return;
}



/* 0x001998c4 Curl_getinfo */

undefined4 Curl_getinfo(int param_1,undefined *param_2,uint *param_3)

{
  uint uVar1;
  uint *puVar2;
  undefined *puVar3;
  undefined1 *puVar4;
  uint *puVar5;
  uint *puVar6;
  undefined8 uVar7;
  
  if (param_1 == 0) {
    return 0x2b;
  }
  puVar3 = (undefined *)((uint)param_2 & 0xf00000);
  if (puVar3 == (undefined *)0x200000) {
    if (param_3 == (uint *)0x0) {
      return 0x2b;
    }
    puVar6 = (uint *)0x0;
    puVar2 = (uint *)0x0;
    puVar5 = (uint *)0x0;
  }
  else if (puVar3 < &UNK_00200001) {
    if (puVar3 != (undefined *)0x100000) {
      return 0x2b;
    }
    if (param_3 == (uint *)0x0) {
      return 0x2b;
    }
    puVar6 = (uint *)0x0;
    puVar5 = (uint *)0x0;
    puVar2 = param_3;
    param_3 = (uint *)0x0;
  }
  else if (puVar3 == (undefined *)0x300000) {
    if (param_3 == (uint *)0x0) {
      return 0x2b;
    }
    puVar6 = (uint *)0x0;
    puVar2 = (uint *)0x0;
    puVar5 = param_3;
    param_3 = (uint *)0x0;
  }
  else {
    if (puVar3 != (undefined *)0x400000) {
      return 0x2b;
    }
    if (param_3 == (uint *)0x0) {
      return 0x2b;
    }
    puVar2 = (uint *)0x0;
    puVar5 = (uint *)0x0;
    puVar6 = param_3;
    param_3 = (uint *)0x0;
  }
  if (param_2 == &UNK_00200023) {
    *param_3 = (uint)*(byte *)(param_1 + 0x8568);
    return 0;
  }
  if (param_2 <= &UNK_00200023) {
    if (param_2 == &UNK_0020000b) {
      *param_3 = *(uint *)(param_1 + 0x856c);
      return 0;
    }
    if (param_2 <= &UNK_0020000b) {
      if (param_2 == (undefined *)0x10001f) {
        *puVar2 = *(uint *)(param_1 + 0x8584);
        return 0;
      }
      if (param_2 < (undefined *)0x100020) {
        if (param_2 == (undefined *)0x100012) {
          *puVar2 = *(uint *)(param_1 + 0x8580);
          return 0;
        }
        if ((undefined *)0x100012 < param_2) {
          if (param_2 == (undefined *)0x100015) {
            *puVar2 = *(uint *)(param_1 + 0x200);
            return 0;
          }
          if (param_2 == (undefined *)0x10001e) {
            *puVar2 = *(uint *)(param_1 + 0x84f4);
            return 0;
          }
          return 0x2b;
        }
        if (param_2 != (undefined *)0x100001) {
          return 0x2b;
        }
        puVar4 = *(undefined1 **)(param_1 + 0x32c);
        if (puVar4 == (undefined1 *)0x0) {
          puVar4 = &DAT_00234026;
        }
      }
      else {
        if (param_2 == (undefined *)0x100024) {
          *puVar2 = *(uint *)(param_1 + 0x2f0);
          return 0;
        }
        if (param_2 < (undefined *)0x100025) {
          if (param_2 == (undefined *)0x100020) {
            *puVar2 = param_1 + 0x8588;
            return 0;
          }
          return 0x2b;
        }
        if (param_2 != (undefined *)0x100029) {
          if (param_2 == &UNK_00200002) {
            *param_3 = *(uint *)(param_1 + 0x8558);
            return 0;
          }
          return 0x2b;
        }
        puVar4 = (undefined1 *)(param_1 + 0x85bc);
      }
      *puVar2 = (uint)puVar4;
      return 0;
    }
    if (param_2 == &UNK_00200016) {
      *param_3 = *(uint *)(param_1 + 0x855c);
      return 0;
    }
    if (param_2 < &UNK_00200017) {
      if (param_2 == &UNK_0020000d) {
        *param_3 = *(uint *)(param_1 + 0x1bc);
        return 0;
      }
      if (param_2 < &UNK_0020000d) {
        *param_3 = *(uint *)(param_1 + 0x8570);
        return 0;
      }
      if (param_2 == &UNK_0020000e) {
        *param_3 = *(uint *)(param_1 + 0x8564);
        return 0;
      }
      if (param_2 == &UNK_00200014) {
        *param_3 = *(uint *)(param_1 + 0xe0);
        return 0;
      }
      return 0x2b;
    }
    if (param_2 == &UNK_00200019) {
      *param_3 = *(uint *)(param_1 + 0x8458);
      return 0;
    }
    if (&UNK_00200019 < param_2) {
      if (param_2 == &UNK_0020001a) {
        *param_3 = *(uint *)(param_1 + 0x857c);
        return 0;
      }
      if (param_2 == &DAT_0020001d) {
        uVar1 = Curl_getconnectinfo(param_1,0);
        *param_3 = uVar1;
        return 0;
      }
      return 0x2b;
    }
    if (param_2 == &UNK_00200017) {
      *param_3 = *(uint *)(param_1 + 0x8578);
      return 0;
    }
    if (param_2 == &UNK_00200018) {
      *param_3 = *(uint *)(param_1 + 0x8574);
      return 0;
    }
    return 0x2b;
  }
  if (param_2 == (undefined *)0x300008) {
    uVar7 = __floatsidf(*(undefined4 *)(param_1 + 0x354));
    *(undefined8 *)puVar5 = uVar7;
    return 0;
  }
  if (param_2 < (undefined *)0x300009) {
    if (param_2 == &UNK_0020002a) {
      *param_3 = *(uint *)(param_1 + 0x85ec);
      return 0;
    }
    if (param_2 < &UNK_0020002b) {
      if (param_2 == &UNK_00200026) {
        *param_3 = *(uint *)(param_1 + 0x8528);
        return 0;
      }
      if (param_2 < &UNK_00200027) {
        if (param_2 == &UNK_00200025) {
          *param_3 = *(uint *)(param_1 + 0x8524);
          return 0;
        }
        return 0x2b;
      }
      if (param_2 == &UNK_00200027) {
        *param_3 = *(uint *)(param_1 + 0x852c);
        return 0;
      }
      if (param_2 == &UNK_00200028) {
        *param_3 = *(uint *)(param_1 + 0x85b8);
        return 0;
      }
      return 0x2b;
    }
    if (param_2 == (undefined *)0x300005) {
      uVar1 = *(uint *)(param_1 + 0x38c);
      *puVar5 = *(uint *)(param_1 + 0x388);
      puVar5[1] = uVar1;
      return 0;
    }
    if ((undefined *)0x300005 < param_2) {
      if (param_2 == (undefined *)0x300006) {
        uVar1 = *(uint *)(param_1 + 0x39c);
        *puVar5 = *(uint *)(param_1 + 0x398);
        puVar5[1] = uVar1;
        return 0;
      }
      if (param_2 == (undefined *)0x300007) {
        uVar7 = __floatsidf(*(undefined4 *)(param_1 + 0x358));
        *(undefined8 *)puVar5 = uVar7;
        return 0;
      }
      return 0x2b;
    }
    if (param_2 == (undefined *)0x300003) {
      uVar1 = *(uint *)(param_1 + 0x374);
      *puVar5 = *(uint *)(param_1 + 0x370);
      puVar5[1] = uVar1;
      return 0;
    }
    if (param_2 == (undefined *)0x300004) {
      uVar1 = *(uint *)(param_1 + 900);
      *puVar5 = *(uint *)(param_1 + 0x380);
      puVar5[1] = uVar1;
      return 0;
    }
    return 0x2b;
  }
  if (param_2 == (undefined *)0x300011) {
    uVar1 = *(uint *)(param_1 + 0x3a4);
    *puVar5 = *(uint *)(param_1 + 0x3a0);
    puVar5[1] = uVar1;
    return 0;
  }
  if ((undefined *)0x300011 < param_2) {
    if (param_2 == (undefined *)0x40001b) {
      *puVar6 = 0;
      return 0;
    }
    if ((undefined *)0x40001b < param_2) {
      if (param_2 == (undefined *)0x40001c) {
        uVar1 = Curl_cookie_list();
        *puVar6 = uVar1;
        return 0;
      }
      if (param_2 == (undefined *)0x400022) {
        *puVar6 = param_1 + 0x85f0;
        return 0;
      }
      return 0x2b;
    }
    if (param_2 == (undefined *)0x300013) {
      uVar1 = *(uint *)(param_1 + 0x3ac);
      *puVar5 = *(uint *)(param_1 + 0x3a8);
      puVar5[1] = uVar1;
      return 0;
    }
    if (param_2 == (undefined *)0x300021) {
      uVar1 = *(uint *)(param_1 + 0x394);
      *puVar5 = *(uint *)(param_1 + 0x390);
      puVar5[1] = uVar1;
      return 0;
    }
    return 0x2b;
  }
  if (param_2 == (undefined *)0x30000a) {
    uVar7 = __floatsidf(*(undefined4 *)(param_1 + 0x37c));
    *(undefined8 *)puVar5 = uVar7;
    return 0;
  }
  if (param_2 < (undefined *)0x30000a) {
    uVar7 = __floatsidf(*(undefined4 *)(param_1 + 0x378));
    *(undefined8 *)puVar5 = uVar7;
    return 0;
  }
  if (param_2 == (undefined *)0x30000f) {
    if ((*(uint *)(param_1 + 0x368) & 0x40) != 0) {
      uVar7 = __floatsidf(*(undefined4 *)(param_1 + 0x34c));
      goto LAB_001a9bdc;
    }
  }
  else {
    if (param_2 != (undefined *)0x300010) {
      return 0x2b;
    }
    if ((*(uint *)(param_1 + 0x368) & 0x20) != 0) {
      uVar7 = __floatsidf(*(undefined4 *)(param_1 + 0x350));
      goto LAB_001a9bdc;
    }
  }
  uVar7 = 0xbff0000000000000;
LAB_001a9bdc:
  *(undefined8 *)puVar5 = uVar7;
  return 0;
}



/* 0x0019a050 Curl_hash_init */

undefined4 Curl_hash_init(int *param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  if ((param_3 != 0 && param_2 != 0) && (param_5 != 0 && param_4 != 0)) {
    iVar3 = 0;
    param_1[2] = param_4;
    param_1[1] = param_3;
    param_1[3] = param_5;
    param_1[5] = 0;
    param_1[4] = param_2;
    iVar1 = (*Curl_cmalloc)(param_2 << 2);
    *param_1 = iVar1;
    if (iVar1 != 0) {
      if (0 < param_2) {
        do {
          uVar2 = Curl_llist_alloc(&LAB_001a9fec);
          *(undefined4 *)(iVar1 + iVar3 * 4) = uVar2;
          iVar1 = *param_1;
          if (*(int *)(iVar1 + iVar3 * 4) == 0) {
            if (iVar3 != 0) {
              iVar4 = (iVar3 + -1) * 4;
              iVar5 = 0;
              while( true ) {
                Curl_llist_destroy(*(undefined4 *)(iVar1 + iVar4),0);
                iVar4 = iVar4 + -4;
                if (iVar5 == iVar3 + -1) break;
                iVar1 = *param_1;
                iVar5 = iVar5 + 1;
              }
              iVar1 = *param_1;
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



/* 0x0019a16c Curl_hash_alloc */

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



/* 0x0019a214 Curl_hash_add */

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
LAB_001aa2a8:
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
      goto LAB_001aa2a8;
    }
    piVar4 = (int *)piVar4[2];
  } while( true );
}



/* 0x0019a36c Curl_hash_delete */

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



/* 0x0019a3f8 Curl_hash_pick */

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



/* 0x0019a474 Curl_hash_clean */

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



/* 0x0019a4d4 Curl_hash_clean_with_criterium */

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
      while( true ) {
        puVar3 = (undefined4 *)puVar2[2];
        iVar1 = (*param_3)(param_2,*(undefined4 *)*puVar2);
        if (iVar1 != 0) {
          Curl_llist_remove(puVar4,puVar2,param_1);
          param_1[5] = param_1[5] + -1;
        }
        if (puVar3 == (undefined4 *)0x0) break;
        puVar2 = puVar3;
      }
      iVar1 = param_1[4];
    }
    iVar5 = iVar5 + 1;
  } while (iVar5 < iVar1);
  return;
}



/* 0x0019a570 Curl_hash_destroy */

void Curl_hash_destroy(int param_1)

{
  if (param_1 != 0) {
    Curl_hash_clean();
    (*Curl_cfree)(param_1);
  }
  return;
}



/* 0x0019a59c Curl_hash_str */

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



/* 0x0019a5dc Curl_str_key_compare */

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



/* 0x0019a694 Curl_global_host_cache_init */

undefined * Curl_global_host_cache_init(void)

{
  int iVar1;
  
  if (DAT_00245bfc == 0) {
    iVar1 = Curl_hash_init(&DAT_00245be4,7,Curl_hash_str,Curl_str_key_compare,FUN_001aa654);
    if (iVar1 != 0) {
      return (undefined *)0x0;
    }
    DAT_00245bfc = 1;
  }
  return &DAT_00245be4;
}



/* 0x0019a718 Curl_global_host_cache_dtor */

void Curl_global_host_cache_dtor(void)

{
  if (DAT_00245bfc != 0) {
    Curl_hash_clean(&DAT_00245be4);
    DAT_00245bfc = 0;
  }
  return;
}



/* 0x0019a748 Curl_num_addresses */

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



/* 0x0019a770 Curl_printable_address */

char * Curl_printable_address(int param_1,char *param_2,socklen_t param_3)

{
  char *pcVar1;
  
  if (*(int *)(param_1 + 4) == 2) {
    pcVar1 = inet_ntop(2,(void *)(*(int *)(param_1 + 0x18) + 4),param_2,param_3);
    return pcVar1;
  }
  return (char *)0x0;
}



/* 0x0019a7a8 Curl_hostcache_prune */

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
    Curl_hash_clean_with_criterium(*param_1,&local_10,&LAB_001aa61c);
    if (param_1[4] != 0) {
      Curl_share_unlock(param_1,3);
    }
  }
  return;
}



/* 0x0019a834 Curl_cache_addr */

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



/* 0x0019a950 Curl_resolv */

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
LAB_001aab14:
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
LAB_001aaa70:
      uVar5 = 0xffffffff;
    }
    else {
      if ((piVar4[0x7e] != -1) && (*piVar4 != 0)) {
        time(&local_24);
        local_28 = piVar4[0x7e];
        if (local_28 <= local_24 - *(int *)(iVar2 + 4)) {
          iVar2 = 0;
          Curl_hash_clean_with_criterium(*piVar4,&local_28,&LAB_001aa61c);
          goto LAB_001aaa70;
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
      if (iVar3 == 0) goto LAB_001aab14;
      iVar3 = Curl_getaddrinfo(param_1,param_2,param_3,&local_28);
      if (iVar3 == 0) {
        if (local_28 != 0) goto LAB_001aab14;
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



/* 0x0019ab28 Curl_resolv_timeout */

/* WARNING: Removing unreachable block (ram,0x001aac40) */
/* WARNING: Removing unreachable block (ram,0x001aac48) */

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
  undefined4 local_34;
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
    local_18 = local_18 & 0xefffffff;
    local_20.sa_handler = (__sighandler_t)&LAB_001aa63c;
    sigaction(0xe,(sigaction *)&local_20,(sigaction *)0x0);
    uVar2 = curlx_sltoui(local_40 / 1000,0x10624dd3,local_40 * 0x10624dd3);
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
      uVar5 = curlx_tvdiff(local_38,local_34,param_1[0x4a],param_1[0x4b]);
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



/* 0x0019ad5c Curl_resolv_unlock */

int Curl_resolv_unlock(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  uint *puVar3;
  undefined4 unaff_r4;
  undefined4 in_lr;
  
  iVar1 = param_1;
  if (*(int *)(param_1 + 0x10) != 0) {
    iVar1 = Curl_share_lock(param_1,3,2,*(int *)(param_1 + 0x10),param_4);
  }
  iVar2 = param_2[2];
  param_2[2] = iVar2 + -1;
  if ((iVar2 + -1 == 0) && (param_2[1] == 0)) {
    Curl_freeaddrinfo(*param_2);
    iVar1 = (*Curl_cfree)(param_2);
  }
  if (*(int *)(param_1 + 0x10) == 0) {
    return iVar1;
  }
  puVar3 = *(uint **)(param_1 + 0x10);
  if (puVar3 == (uint *)0x0) {
    return 3;
  }
  if (((*puVar3 & 8) != 0) && ((code *)puVar3[3] != (code *)0x0)) {
    (*(code *)puVar3[3])(param_1,3,puVar3[4],puVar3,unaff_r4,in_lr);
  }
  return 0;
}



/* 0x0019ade4 Curl_mk_dnscache */

/* WARNING: Removing unreachable block (ram,0x001aa19c) */

int Curl_mk_dnscache(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (*Curl_cmalloc)(0x18);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar2 = Curl_hash_init(iVar1,7,Curl_hash_str,Curl_str_key_compare,FUN_001aa654);
    if (iVar2 != 0) {
      (*Curl_cfree)(iVar1);
      return 0;
    }
  }
  return iVar1;
}



/* 0x0019ae10 Curl_ipvalid */

bool Curl_ipvalid(int param_1)

{
  return *(int *)(param_1 + 0x1c8) != 2;
}



/* 0x0019ae20 Curl_ipv4_resolve_r */

void Curl_ipv4_resolve_r(char *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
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
    if (param_2 == 0) {
      puVar3 = (undefined1 *)0x0;
    }
    else {
      puVar3 = auStack_3c;
      curl_msnprintf(puVar3,0x20,&DAT_002360e8,param_2);
    }
    Curl_getaddrinfo_ex(param_1,puVar3,&local_5c,&local_64);
    uVar2 = local_64;
  }
  else {
    uVar2 = Curl_ip2addr(2,auStack_60,param_1,param_2);
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}



/* 0x0019af0c Curl_getaddrinfo */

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



/* 0x0019af5c Curl_llist_alloc */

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



/* 0x0019af98 Curl_llist_insert_next */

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



/* 0x0019b054 Curl_llist_remove */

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
      goto LAB_001ab09c;
    }
  }
  else {
    *(undefined4 *)(param_2[1] + 8) = param_2[2];
    if (param_2[2] != 0) {
      *(undefined4 *)(param_2[2] + 4) = param_2[1];
      goto LAB_001ab09c;
    }
    iVar2 = param_2[1];
  }
  param_1[1] = iVar2;
LAB_001ab09c:
  (*(code *)param_1[2])(param_3,*param_2,param_3,(code *)param_1[2],param_4);
  (*Curl_cfree)(param_2);
  param_1[3] = param_1[3] + -1;
  return 1;
}



/* 0x0019b104 Curl_llist_destroy */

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



/* 0x0019b154 Curl_llist_count */

undefined4 Curl_llist_count(int param_1)

{
  return *(undefined4 *)(param_1 + 0xc);
}



/* 0x0019b15c Curl_llist_move */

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
      goto LAB_001ab1a8;
    }
  }
  else {
    *(undefined4 *)(*(int *)(param_2 + 4) + 8) = *(undefined4 *)(param_2 + 8);
    iVar2 = *(int *)(param_2 + 4);
    if (*(int *)(param_2 + 8) != 0) {
      *(int *)(*(int *)(param_2 + 8) + 4) = iVar2;
      iVar4 = param_1[3];
      goto LAB_001ab1a8;
    }
    iVar4 = param_1[3];
  }
  param_1[1] = iVar2;
LAB_001ab1a8:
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



/* 0x0019b374 curl_msnprintf */

void curl_msnprintf(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_4;
  
  uStack_4 = param_4;
  curl_mvsnprintf(param_1,param_2,param_3,&uStack_4);
  return;
}



/* 0x0019cb3c curl_mvsnprintf */

void curl_mvsnprintf(undefined1 *param_1,int param_2)

{
  undefined1 *local_14;
  int local_10;
  int local_c;
  
  local_10 = 0;
  local_14 = param_1;
  local_c = param_2;
  FUN_001ab3a4(&local_14,&LAB_001ab248);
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



/* 0x0019cb90 curl_maprintf */

int curl_maprintf(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  undefined4 local_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  local_10 = param_1;
  uStack_c = param_2;
  uStack_8 = param_3;
  uStack_4 = param_4;
  iVar1 = FUN_001ab3a4(&local_28,FUN_001ab284,param_1,&uStack_c);
  if ((iVar1 == -1) || (local_1c != 0)) {
    iVar1 = 0;
    if (local_20 != 0) {
      (*Curl_cfree)(local_28);
      return 0;
    }
  }
  else {
    if (local_20 == 0) {
      iVar1 = (*Curl_cstrdup)(&DAT_00234026);
      return iVar1;
    }
    *(undefined1 *)(local_28 + local_24) = 0;
    iVar1 = local_28;
  }
  return iVar1;
}



/* 0x0019cc7c curl_mvaprintf */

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
  iVar1 = FUN_001ab3a4(&local_18,FUN_001ab284,param_1,param_2);
  if ((iVar1 == -1) || (local_c != 0)) {
    iVar1 = 0;
    if (local_10 != 0) {
      (*Curl_cfree)(local_18);
      return 0;
    }
  }
  else {
    if (local_10 == 0) {
      iVar1 = (*Curl_cstrdup)(&DAT_00234026);
      return iVar1;
    }
    *(undefined1 *)(local_18 + local_14) = 0;
    iVar1 = local_18;
  }
  return iVar1;
}



/* 0x0019cd44 curl_msprintf */

void curl_msprintf(undefined1 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 *local_1c [2];
  undefined4 *local_14;
  undefined4 local_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  local_14 = &uStack_8;
  local_1c[0] = param_1;
  local_c = param_2;
  uStack_8 = param_3;
  uStack_4 = param_4;
  FUN_001ab3a4(local_1c,&LAB_001ab354,param_2,local_14);
  *local_1c[0] = 0;
  return;
}



/* 0x0019cd94 curl_mprintf */

void curl_mprintf(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_c = param_2;
  uStack_8 = param_3;
  uStack_4 = param_4;
  FUN_001ab3a4(bind,fputc,param_1,&uStack_c);
  return;
}



/* 0x0019cde0 curl_mfprintf */

void curl_mfprintf(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_8 = param_3;
  uStack_4 = param_4;
  FUN_001ab3a4(param_1,fputc,param_2,&uStack_8);
  return;
}



/* 0x0019ce1c curl_mvsprintf */

void curl_mvsprintf(undefined1 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 *local_c [3];
  
  local_c[0] = param_1;
  FUN_001ab3a4(local_c,&LAB_001ab354,param_2,param_3);
  *local_c[0] = 0;
  return;
}



/* 0x0019ce5c curl_mvprintf */

void curl_mvprintf(byte *param_1,uint *param_2)

{
  bool bVar1;
  byte bVar2;
  byte *pbVar3;
  uint uVar4;
  int iVar5;
  size_t sVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  uint uVar10;
  char cVar11;
  uint uVar12;
  uint *puVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  uint *puVar17;
  uint uVar18;
  undefined4 uVar19;
  int iVar20;
  char *pcVar21;
  uint uVar22;
  byte *pbVar23;
  char *pcVar24;
  int iVar25;
  undefined4 *puVar26;
  bool bVar27;
  bool bVar28;
  longlong lVar29;
  uint uStack_f9c;
  int iStack_f98;
  undefined4 *puStack_f94;
  uint uStack_f84;
  char *pcStack_f80;
  byte *pbStack_f54;
  undefined4 auStack_f50 [128];
  uint auStack_d50 [769];
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  char acStack_12c [252];
  byte abStack_30 [3];
  char cStack_2d;
  int iStack_2c;
  
  uVar14 = 0;
  iStack_2c = __stack_chk_guard;
  puStack_f94 = auStack_f50;
  uStack_f9c = 0;
  pbVar3 = param_1;
LAB_001ab420:
  while( true ) {
    pbStack_f54 = pbVar3;
    pbVar3 = pbStack_f54 + 1;
    if (*pbStack_f54 == 0) break;
    if (*pbStack_f54 == 0x25) {
      uVar4 = (uint)pbStack_f54[1];
      iVar7 = uVar4 << 0x18;
      iVar20 = iVar7 >> 0x18;
      if (iVar20 != 0x25) {
        uStack_f9c = uStack_f9c + 1;
        if (uVar4 - 0x30 < 10) {
          uVar18 = 0;
          pbVar23 = pbVar3;
          while( true ) {
            cVar11 = (char)uVar4;
            uVar4 = (uint)pbVar23[1];
            uVar18 = uVar18 * 10 + cVar11 + -0x30;
            if (9 < uVar4 - 0x30) break;
            pbVar23 = pbVar23 + 1;
          }
          if ((uVar18 != 0) && (uVar4 == 0x24)) {
            pbStack_f54 = pbVar23 + 2;
            iVar7 = (uint)pbVar23[2] << 0x18;
            iVar20 = iVar7 >> 0x18;
            goto LAB_001ab7d0;
          }
        }
        uVar18 = uStack_f9c;
        pbStack_f54 = pbVar3;
LAB_001ab7d0:
        uVar4 = 0;
        if ((int)uVar14 < (int)uVar18) {
          uVar14 = uVar18;
        }
        uVar22 = 0;
        uVar15 = 0;
        do {
          pbVar3 = pbStack_f54;
          switch(iVar20) {
          case 0x20:
            break;
          case 0x21:
            goto switchD_001ab7ec_caseD_21;
          case 0x22:
            goto switchD_001ab7ec_default;
          case 0x23:
            break;
          case 0x24:
            goto switchD_001ab7ec_default;
          case 0x25:
            goto switchD_001ab7ec_default;
          case 0x26:
            goto switchD_001ab7ec_default;
          case 0x27:
            goto switchD_001ab7ec_default;
          case 0x28:
            goto switchD_001ab7ec_default;
          case 0x29:
            goto switchD_001ab7ec_default;
          case 0x2a:
            break;
          case 0x2b:
            break;
          case 0x2c:
            goto switchD_001ab7ec_default;
          case 0x2d:
            break;
          case 0x2e:
            break;
          case 0x2f:
            goto switchD_001ab7ec_default;
          case 0x30:
            break;
          case 0x31:
            break;
          case 0x32:
            break;
          case 0x33:
            break;
          case 0x34:
            break;
          case 0x35:
            break;
          case 0x36:
            break;
          case 0x37:
            break;
          case 0x38:
            break;
          case 0x39:
            break;
          case 0x3a:
            goto switchD_001ab7ec_default;
          case 0x3b:
            goto switchD_001ab7ec_default;
          case 0x3c:
            goto switchD_001ab7ec_default;
          case 0x3d:
            goto switchD_001ab7ec_default;
          case 0x3e:
            goto switchD_001ab7ec_default;
          case 0x3f:
            goto switchD_001ab7ec_default;
          case 0x40:
            goto switchD_001ab7ec_default;
          case 0x41:
            goto switchD_001ab7ec_default;
          case 0x42:
            goto switchD_001ab7ec_default;
          case 0x43:
            goto switchD_001ab7ec_default;
          case 0x44:
            goto switchD_001ab7ec_default;
          case 0x45:
            goto switchD_001ab7ec_default;
          case 0x46:
            goto switchD_001ab7ec_default;
          case 0x47:
            goto switchD_001ab7ec_default;
          case 0x48:
            goto switchD_001ab7ec_default;
          case 0x49:
            goto switchD_001ab7ec_default;
          case 0x4a:
            goto switchD_001ab7ec_default;
          case 0x4b:
            goto switchD_001ab7ec_default;
          case 0x4c:
            break;
          case 0x4d:
            goto switchD_001ab7ec_default;
          case 0x4e:
            goto switchD_001ab7ec_default;
          case 0x4f:
            break;
          case 0x50:
            goto switchD_001ab7ec_default;
          case 0x51:
            goto switchD_001ab7ec_default;
          case 0x52:
            goto switchD_001ab7ec_default;
          case 0x53:
            goto switchD_001ab7ec_default;
          case 0x54:
            goto switchD_001ab7ec_default;
          case 0x55:
            goto switchD_001ab7ec_default;
          case 0x56:
            goto switchD_001ab7ec_default;
          case 0x57:
            goto switchD_001ab7ec_default;
          case 0x58:
            goto switchD_001ab7ec_default;
          case 0x59:
            goto switchD_001ab7ec_default;
          case 0x5a:
            goto switchD_001ab7ec_default;
          case 0x5b:
            goto switchD_001ab7ec_default;
          case 0x5c:
            goto switchD_001ab7ec_default;
          case 0x5d:
            goto switchD_001ab7ec_default;
          case 0x5e:
            goto switchD_001ab7ec_default;
          case 0x5f:
            goto switchD_001ab7ec_default;
          case 0x60:
            goto switchD_001ab7ec_default;
          case 0x61:
            goto switchD_001ab7ec_default;
          case 0x62:
            goto switchD_001ab7ec_default;
          case 99:
            goto switchD_001ab7ec_default;
          case 100:
            goto switchD_001ab7ec_default;
          case 0x65:
            goto switchD_001ab7ec_default;
          case 0x66:
            goto switchD_001ab7ec_default;
          case 0x67:
            goto switchD_001ab7ec_default;
          case 0x68:
            break;
          case 0x69:
            goto switchD_001ab7ec_default;
          case 0x6a:
            goto switchD_001ab7ec_default;
          case 0x6b:
            goto switchD_001ab7ec_default;
          case 0x6c:
            break;
          case 0x6d:
            goto switchD_001ab7ec_default;
          case 0x6e:
            goto switchD_001ab7ec_default;
          case 0x6f:
            goto switchD_001ab7ec_default;
          case 0x70:
            goto switchD_001ab7ec_default;
          case 0x71:
            break;
          case 0x72:
            goto switchD_001ab7ec_default;
          case 0x73:
            goto switchD_001ab7ec_default;
          case 0x74:
            goto switchD_001ab7ec_default;
          case 0x75:
            goto switchD_001ab7ec_default;
          case 0x76:
            goto switchD_001ab7ec_default;
          case 0x77:
            goto switchD_001ab7ec_default;
          case 0x78:
            goto switchD_001ab7ec_default;
          case 0x79:
            goto switchD_001ab7ec_default;
          case 0x7a:
            break;
          default:
            goto switchD_001ab7ec_default;
          }
          pbVar23 = pbStack_f54 + 1;
          switch(*pbStack_f54) {
          case 0x20:
            uVar12 = (uint)pbStack_f54[1];
            uVar4 = uVar4 | 1;
            pbStack_f54 = pbVar23;
            goto LAB_001abbdc;
          case 0x21:
            break;
          case 0x22:
            break;
          case 0x23:
            uVar12 = (uint)pbStack_f54[1];
            uVar4 = uVar4 | 8;
            pbStack_f54 = pbVar23;
            goto LAB_001abbdc;
          case 0x24:
            break;
          case 0x25:
            break;
          case 0x26:
            break;
          case 0x27:
            break;
          case 0x28:
            break;
          case 0x29:
            break;
          case 0x2a:
            uVar12 = (uint)pbStack_f54[1];
            uVar4 = uVar4 | 0x4000;
            uStack_f9c = uStack_f9c + 1;
            if (uVar12 - 0x30 < 10) {
              uVar15 = 0;
              pbVar3 = pbVar23;
              uVar10 = uVar12;
              while( true ) {
                cVar11 = (char)uVar10;
                uVar10 = (uint)pbVar3[1];
                uVar15 = uVar15 * 10 + cVar11 + -0x30;
                if (9 < uVar10 - 0x30) break;
                pbVar3 = pbVar3 + 1;
              }
              if ((uVar15 == 0) || (uVar10 != 0x24)) goto LAB_001ac190;
              pbStack_f54 = pbVar3 + 2;
              uVar12 = (uint)pbVar3[2];
            }
            else {
LAB_001ac190:
              uVar15 = uStack_f9c;
              pbStack_f54 = pbVar23;
            }
            if ((int)uVar14 < (int)uVar15) {
              uVar14 = uVar15;
            }
            goto LAB_001abbdc;
          case 0x2b:
            uVar12 = (uint)pbStack_f54[1];
            uVar4 = uVar4 | 2;
            pbStack_f54 = pbVar23;
            goto LAB_001abbdc;
          case 0x2c:
            break;
          case 0x2d:
            uVar12 = (uint)pbStack_f54[1];
            uVar4 = uVar4 & 0xfffffeff | 4;
            pbStack_f54 = pbVar23;
            goto LAB_001abbdc;
          case 0x2e:
            if (pbStack_f54[1] == 0x2a) {
              uVar12 = (uint)pbStack_f54[2];
              uVar4 = uVar4 | 0x18000;
              uStack_f9c = uStack_f9c + 1;
              if (uVar12 - 0x30 < 10) {
                uVar22 = 0;
                pbVar3 = pbStack_f54 + 2;
                uVar10 = uVar12;
                while( true ) {
                  cVar11 = (char)uVar10;
                  uVar10 = (uint)pbVar3[1];
                  uVar22 = uVar22 * 10 + cVar11 + -0x30;
                  if (9 < uVar10 - 0x30) break;
                  pbVar3 = pbVar3 + 1;
                }
                if ((uVar22 == 0) || (uVar10 != 0x24)) goto LAB_001ac0e0;
                pbStack_f54 = pbVar3 + 2;
                uVar12 = (uint)pbVar3[2];
              }
              else {
LAB_001ac0e0:
                uVar22 = uStack_f9c;
                pbStack_f54 = pbStack_f54 + 2;
              }
              if ((int)uVar14 < (int)uVar22) {
                uVar14 = uVar22;
              }
            }
            else {
              pbStack_f54 = pbVar23;
              uVar22 = strtol((char *)pbVar23,(char **)&pbStack_f54,10);
              uVar4 = uVar4 | 0x8000;
              uVar12 = (uint)*pbStack_f54;
            }
            goto LAB_001abbdc;
          case 0x2f:
            break;
          case 0x30:
            if ((uVar4 & 4) == 0) {
              uVar4 = uVar4 | 0x100;
            }
            goto LAB_001abbf4;
          case 0x31:
            goto LAB_001abbf4;
          case 0x32:
            goto LAB_001abbf4;
          case 0x33:
            goto LAB_001abbf4;
          case 0x34:
            goto LAB_001abbf4;
          case 0x35:
            goto LAB_001abbf4;
          case 0x36:
            goto LAB_001abbf4;
          case 0x37:
            goto LAB_001abbf4;
          case 0x38:
            goto LAB_001abbf4;
          case 0x39:
LAB_001abbf4:
            pbStack_f54 = pbVar23;
            uVar15 = strtol((char *)pbVar3,(char **)&pbStack_f54,10);
            uVar4 = uVar4 | 0x2000;
            uVar12 = (uint)*pbStack_f54;
            goto LAB_001abbdc;
          case 0x3a:
            break;
          case 0x3b:
            break;
          case 0x3c:
            break;
          case 0x3d:
            break;
          case 0x3e:
            break;
          case 0x3f:
            break;
          case 0x40:
            break;
          case 0x41:
            break;
          case 0x42:
            break;
          case 0x43:
            break;
          case 0x44:
            break;
          case 0x45:
            break;
          case 0x46:
            break;
          case 0x47:
            break;
          case 0x48:
            break;
          case 0x49:
            break;
          case 0x4a:
            break;
          case 0x4b:
            break;
          case 0x4c:
            uVar12 = (uint)pbStack_f54[1];
            uVar4 = uVar4 | 0x80;
            pbStack_f54 = pbVar23;
            goto LAB_001abbdc;
          case 0x4d:
            break;
          case 0x4e:
            break;
          case 0x4f:
            goto LAB_001abbd0;
          case 0x50:
            break;
          case 0x51:
            break;
          case 0x52:
            break;
          case 0x53:
            break;
          case 0x54:
            break;
          case 0x55:
            break;
          case 0x56:
            break;
          case 0x57:
            break;
          case 0x58:
            break;
          case 0x59:
            break;
          case 0x5a:
            break;
          case 0x5b:
            break;
          case 0x5c:
            break;
          case 0x5d:
            break;
          case 0x5e:
            break;
          case 0x5f:
            break;
          case 0x60:
            break;
          case 0x61:
            break;
          case 0x62:
            break;
          case 99:
            break;
          case 100:
            break;
          case 0x65:
            break;
          case 0x66:
            break;
          case 0x67:
            break;
          case 0x68:
            uVar12 = (uint)pbStack_f54[1];
            uVar4 = uVar4 | 0x10;
            pbStack_f54 = pbVar23;
            goto LAB_001abbdc;
          case 0x69:
            break;
          case 0x6a:
            break;
          case 0x6b:
            break;
          case 0x6c:
            uVar12 = (uint)pbStack_f54[1];
            if ((uVar4 & 0x20) != 0) goto LAB_001ac028;
            goto LAB_001abbd4;
          case 0x6d:
            break;
          case 0x6e:
            break;
          case 0x6f:
            break;
          case 0x70:
            break;
          case 0x71:
            uVar12 = (uint)pbStack_f54[1];
LAB_001ac028:
            uVar4 = uVar4 | 0x40;
            pbStack_f54 = pbVar23;
            goto LAB_001abbdc;
          case 0x72:
            break;
          case 0x73:
            break;
          case 0x74:
            break;
          case 0x75:
            break;
          case 0x76:
            break;
          case 0x77:
            break;
          case 0x78:
            break;
          case 0x79:
            break;
          case 0x7a:
LAB_001abbd0:
            uVar12 = (uint)pbStack_f54[1];
LAB_001abbd4:
            uVar4 = uVar4 | 0x20;
            pbStack_f54 = pbVar23;
            goto LAB_001abbdc;
          }
          uVar12 = (uint)pbStack_f54[1];
          pbStack_f54 = pbVar23;
LAB_001abbdc:
          iVar7 = uVar12 << 0x18;
          iVar20 = iVar7 >> 0x18;
        } while( true );
      }
      pbVar3 = pbStack_f54 + 2;
    }
  }
  if (0 < (int)uVar14) {
    puVar13 = auStack_d50;
    uVar4 = 0;
    do {
      puVar13 = puVar13 + 6;
      uVar4 = uVar4 + 1;
      if (((int)uVar4 < (int)uVar14) && (*puVar13 == 9)) {
        uVar18 = *param_2;
        param_2 = param_2 + 1;
        puVar13[4] = uVar18;
        puVar13[5] = (int)uVar18 >> 0x1f;
      }
      switch(puVar13[-6]) {
      case 0:
        goto LAB_001ab4a0;
      case 1:
        goto LAB_001ab4a0;
      case 2:
        goto LAB_001ab4a0;
      case 3:
        if (((puVar13[-5] & 0x240) == 0x240) || (uVar18 = puVar13[-5], (uVar18 & 0x40) != 0)) {
          puVar17 = (uint *)((int)param_2 + 7U & 0xfffffff8);
          uVar18 = puVar17[1];
          param_2 = puVar17 + 2;
          puVar13[-2] = *puVar17;
          puVar13[-1] = uVar18;
        }
        else if ((puVar13[-5] & 0x220) == 0x220) {
          uVar18 = *param_2;
          puVar13[-1] = 0;
          param_2 = param_2 + 1;
          puVar13[-2] = uVar18;
        }
        else if (((uVar18 & 0x20) == 0) && ((uVar18 & 0x200) != 0)) {
          uVar18 = *param_2;
          puVar13[-1] = 0;
          param_2 = param_2 + 1;
          puVar13[-2] = uVar18;
        }
        else {
          uVar18 = *param_2;
          param_2 = param_2 + 1;
          puVar13[-2] = uVar18;
          puVar13[-1] = (int)uVar18 >> 0x1f;
        }
        break;
      case 4:
LAB_001ab4a0:
        uVar18 = *param_2;
        param_2 = param_2 + 1;
        puVar13[-2] = uVar18;
        break;
      case 5:
        break;
      case 6:
        break;
      case 7:
        puVar17 = (uint *)((int)param_2 + 7U & 0xfffffff8);
        uVar18 = puVar17[1];
        param_2 = puVar17 + 2;
        puVar13[-2] = *puVar17;
        puVar13[-1] = uVar18;
        break;
      case 8:
        break;
      case 9:
        puVar13[-6] = 3;
      }
    } while (uVar14 != uVar4);
  }
  puVar26 = auStack_f50;
  bVar2 = *param_1;
  pcStack_f80 = "0123456789abcdefghijklmnopqrstuvwxyz";
  iVar7 = 0;
  iVar20 = 0;
joined_r0x001ab524:
  do {
    pbVar3 = param_1;
    iVar25 = iVar20;
    iVar20 = iVar25;
    if (bVar2 == 0) {
LAB_001ab57c:
      if (iStack_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail(iVar20);
      }
      return;
    }
    if (bVar2 != 0x25) goto code_r0x001ab530;
    pbVar23 = pbVar3 + 1;
    iVar5 = (uint)pbVar3[1] << 0x18;
    if (iVar5 >> 0x18 == 0x25) {
      iVar5 = fputc(0x25,(FILE *)bind);
      if (iVar5 == -1) goto LAB_001ab57c;
      bVar2 = pbVar3[2];
      iVar20 = iVar25 + 1;
      param_1 = pbVar3 + 2;
      goto joined_r0x001ab524;
    }
    if (pbVar3[1] - 0x30 < 10) {
      iVar9 = 0;
      while( true ) {
        pbVar23 = pbVar23 + 1;
        uVar14 = (uint)*pbVar23;
        iVar9 = iVar9 * 10 + (iVar5 >> 0x18) + -0x30;
        if (9 < uVar14 - 0x30) break;
        iVar5 = uVar14 << 0x18;
      }
      if ((iVar9 == 0) || (uVar14 != 0x24)) goto LAB_001ab680;
      iVar9 = iVar9 + -1;
    }
    else {
LAB_001ab680:
      iVar9 = iVar7;
    }
    uVar14 = auStack_d50[iVar9 * 6 + 1];
    iStack_f98 = iVar7 + 1;
    uVar4 = uVar14 & 0x4000;
    if (uVar4 != 0) {
      pbVar23 = abStack_30;
    }
    uVar18 = auStack_d50[iVar9 * 6 + 2];
    if (uVar4 != 0) {
      uStack_f84 = *(uint *)(pbVar23 + uVar18 * 0x18 + -0xd10);
    }
    else {
      uStack_f84 = uVar18;
    }
    if ((uVar14 & 0x10000) == 0) {
      if ((uVar14 & 0x8000) == 0) {
        puStack_f94 = (undefined4 *)0xffffffff;
      }
      else {
        puStack_f94 = (undefined4 *)auStack_d50[iVar9 * 6 + 3];
      }
    }
    else {
      iStack_f98 = iVar7 + 2;
      puStack_f94 = (undefined4 *)auStack_d50[auStack_d50[iVar9 * 6 + 3] * 6 + 4];
    }
    uVar15 = uVar14 & 8;
    bVar27 = uVar15 != 0;
    switch(auStack_d50[iVar9 * 6]) {
    case 1:
      pcVar21 = (char *)auStack_d50[iVar9 * 6 + 4];
      if (pcVar21 == (char *)0x0) {
        if (4 < (int)puStack_f94 || puStack_f94 == (undefined4 *)0xffffffff) {
          uVar14 = uVar14 & 0xfffffff7;
          auStack_d50[iVar9 * 6 + 1] = uVar14;
          uVar4 = 5;
          pcVar21 = "(nil)";
          uVar15 = 0;
          goto LAB_001abfac;
        }
        pcVar21 = "";
        puStack_f94 = (undefined4 *)0x0;
      }
      else {
        uVar4 = strlen(pcVar21);
LAB_001abfac:
        bVar27 = 0xfffffffe < puStack_f94;
        if (puStack_f94 != (undefined4 *)0xffffffff) {
          bVar27 = uVar4 <= puStack_f94;
        }
        if (bVar27) {
          puStack_f94 = (undefined4 *)uVar4;
        }
      }
      iVar7 = uStack_f84 - (int)puStack_f94;
      if (uVar15 != 0) {
        iVar5 = fputc(0x22,(FILE *)bind);
        if (iVar5 == -1) goto LAB_001ab57c;
        iVar25 = iVar25 + 1;
        uVar14 = auStack_d50[iVar9 * 6 + 1];
      }
      iVar5 = iVar7;
      if ((uVar14 & 4) == 0) {
        iVar5 = iVar7 + -1;
        iVar16 = iVar5;
        iVar20 = iVar25;
        if (0 < iVar7) {
          do {
            iVar7 = fputc(0x20,(FILE *)bind);
            if (iVar7 == -1) goto LAB_001ab57c;
            iVar5 = iVar16 + -1;
            bVar27 = iVar16 != 0;
            iVar25 = iVar20 + 1;
            iVar16 = iVar5;
            iVar20 = iVar25;
          } while (bVar27);
        }
      }
      iVar20 = iVar25;
      if (puStack_f94 != (undefined4 *)0x0) {
        do {
          iVar7 = fputc((int)pcVar21[iVar20 - iVar25],(FILE *)bind);
          if (iVar7 == -1) goto LAB_001ab57c;
          puStack_f94 = (undefined4 *)((int)puStack_f94 - 1);
          iVar20 = iVar20 + 1;
        } while (puStack_f94 != (undefined4 *)0x0);
      }
      uVar14 = auStack_d50[iVar9 * 6 + 1];
      if (((uVar14 & 4) != 0) && (0 < iVar5)) {
        iVar5 = iVar20 + iVar5;
        do {
          iVar7 = fputc(0x20,(FILE *)bind);
          if (iVar7 == -1) goto LAB_001ab57c;
          iVar20 = iVar20 + 1;
        } while (iVar20 != iVar5);
        uVar14 = auStack_d50[iVar9 * 6 + 1];
      }
      if ((uVar14 & 8) != 0) {
        iVar7 = fputc(0x22,(FILE *)bind);
        if (iVar7 == -1) goto LAB_001ab57c;
        iVar20 = iVar20 + 1;
      }
      break;
    case 2:
      uVar4 = auStack_d50[iVar9 * 6 + 4];
      if (uVar4 != 0) {
        pcStack_f80 = "0123456789abcdefghijklmnopqrstuvwxyz";
        uVar18 = 0;
        if ((uVar14 & 0x1000) != 0) {
          pcStack_f80 = "0123456789ABCDEFGHIJKLMNOPQRSTUVWXYZ";
        }
        bVar27 = false;
        bVar28 = false;
        bVar1 = true;
        iVar7 = 0x10;
LAB_001abe70:
        lVar29 = CONCAT44(uVar18,uVar4);
        if (puStack_f94 == (undefined4 *)0xffffffff) {
          puStack_f94 = (undefined4 *)0x1;
        }
        pcVar21 = &cStack_2d;
        if (uVar4 == 0 && uVar18 == 0) {
          iVar7 = 0;
          pcVar24 = &cStack_2d;
        }
        else {
          do {
            uVar19 = (undefined4)((ulonglong)lVar29 >> 0x20);
            iVar20 = iVar7;
            __aeabi_uldivmod((int)lVar29,uVar19,iVar7,0);
            pcVar24 = pcVar21 + -1;
            *pcVar21 = pcStack_f80[iVar20];
            lVar29 = __aeabi_uldivmod((int)lVar29,uVar19,iVar7,0);
            pcVar21 = pcVar24;
          } while (lVar29 != 0);
          iVar7 = (int)pcVar24 - (int)&cStack_2d;
        }
        iVar20 = uStack_f84 + iVar7;
        iVar7 = (int)puStack_f94 + iVar7;
        if (bVar27) {
          if (0 < iVar7) goto LAB_001abf14;
          *pcVar24 = '0';
          iVar20 = iVar20 + -1;
          pcVar24 = pcVar24 + -1;
        }
        else if (0 < iVar7) {
LAB_001abf14:
          iVar20 = iVar20 - iVar7;
          iVar7 = iVar7 - (int)pcVar24;
          pcVar21 = pcVar24;
          do {
            pcVar24 = pcVar21 + -1;
            *pcVar21 = '0';
            pcVar21 = pcVar24;
          } while (0 < (int)(pcVar24 + iVar7));
        }
        if (bVar1) {
          iVar20 = iVar20 + -2;
        }
        if (bVar28) {
          uVar14 = auStack_d50[iVar9 * 6 + 1];
LAB_001abf50:
          iVar20 = iVar20 + -1;
        }
        else {
          uVar14 = auStack_d50[iVar9 * 6 + 1];
          if ((uVar14 & 3) != 0) goto LAB_001abf50;
        }
        iVar7 = iVar20;
        if ((uVar14 & 0x104) == 0) {
          iVar7 = iVar20 + -1;
          iVar5 = iVar7;
          if (0 < iVar20) {
            do {
              iVar7 = fputc(0x20,(FILE *)bind);
              iVar20 = iVar25;
              if (iVar7 == -1) goto LAB_001ab57c;
              iVar7 = iVar5 + -1;
              bVar27 = iVar5 != 0;
              iVar25 = iVar25 + 1;
              iVar5 = iVar7;
            } while (bVar27);
          }
        }
        iVar20 = iVar25;
        if (bVar28) {
          iVar5 = fputc(0x2d,(FILE *)bind);
          if (iVar5 == -1) goto LAB_001ab57c;
LAB_001ac64c:
          iVar25 = iVar25 + 1;
        }
        else {
          if ((auStack_d50[iVar9 * 6 + 1] & 2) != 0) {
            iVar5 = fputc(0x2b,(FILE *)bind);
joined_r0x001ac7ac:
            if (iVar5 != -1) goto LAB_001ac64c;
            goto LAB_001ab57c;
          }
          if ((auStack_d50[iVar9 * 6 + 1] & 1) != 0) {
            iVar5 = fputc(0x20,(FILE *)bind);
            goto joined_r0x001ac7ac;
          }
        }
        if (bVar1) {
          iVar5 = fputc(0x30,(FILE *)bind);
          iVar20 = iVar25;
          if (iVar5 == -1) goto LAB_001ab57c;
          iVar20 = iVar25 + 1;
          if ((auStack_d50[iVar9 * 6 + 1] & 0x1000) == 0) {
            iVar5 = fputc(0x78,(FILE *)bind);
          }
          else {
            iVar5 = fputc(0x58,(FILE *)bind);
          }
          if (iVar5 == -1) goto LAB_001ab57c;
          iVar25 = iVar25 + 2;
        }
        iVar5 = iVar7;
        if ((auStack_d50[iVar9 * 6 + 1] & 0x104) == 0x100) {
          iVar5 = iVar7 + -1;
          iVar16 = iVar5;
          if (0 < iVar7) {
            do {
              iVar7 = fputc(0x30,(FILE *)bind);
              iVar20 = iVar25;
              if (iVar7 == -1) goto LAB_001ab57c;
              iVar5 = iVar16 + -1;
              bVar27 = iVar16 != 0;
              iVar25 = iVar25 + 1;
              iVar16 = iVar5;
            } while (bVar27);
          }
        }
        if (pcVar24 + 1 <= &cStack_2d) {
          do {
            pcVar24 = pcVar24 + 1;
            iVar7 = fputc((int)*pcVar24,(FILE *)bind);
            iVar20 = iVar25;
            if (iVar7 == -1) goto LAB_001ab57c;
            iVar25 = iVar25 + 1;
          } while (pcVar24 != &cStack_2d);
        }
        if (((auStack_d50[iVar9 * 6 + 1] & 4) != 0) && (0 < iVar5)) {
          iVar5 = iVar25 + iVar5;
          do {
            iVar7 = fputc(0x20,(FILE *)bind);
            iVar20 = iVar25;
            if (iVar7 == -1) goto LAB_001ab57c;
            iVar25 = iVar25 + 1;
          } while (iVar25 != iVar5);
        }
        goto switchD_001ab714_default;
      }
      iVar7 = uStack_f84 - 5;
      if ((uVar14 & 4) != 0) {
        iVar7 = uStack_f84 - 6;
        iVar5 = iVar7;
        if (0 < (int)(uStack_f84 - 5)) {
          do {
            iVar7 = fputc(0x20,(FILE *)bind);
            if (iVar7 == -1) goto LAB_001ab57c;
            iVar7 = iVar5 + -1;
            bVar27 = iVar5 != 0;
            iVar25 = iVar20 + 1;
            iVar5 = iVar7;
            iVar20 = iVar25;
          } while (bVar27);
        }
      }
      cVar11 = '(';
      iVar20 = iVar25;
      do {
        iVar5 = fputc((int)cVar11,(FILE *)bind);
        if (iVar5 == -1) goto LAB_001ab57c;
        iVar20 = iVar20 + 1;
        cVar11 = (&DAT_0023a2f0)[iVar20 - iVar25];
      } while (cVar11 != '\0');
      if (((auStack_d50[iVar9 * 6 + 1] & 4) == 0) && (0 < iVar7)) {
        iVar7 = iVar20 + iVar7;
        do {
          iVar25 = fputc(0x20,(FILE *)bind);
          if (iVar25 == -1) goto LAB_001ab57c;
          iVar20 = iVar20 + 1;
        } while (iVar20 != iVar7);
      }
      break;
    case 3:
      uVar4 = auStack_d50[iVar9 * 6 + 4];
      uVar18 = auStack_d50[iVar9 * 6 + 5];
      if ((uVar14 & 0x20000) == 0) {
        if ((uVar14 & 0x200) == 0) {
          if ((uVar14 & 0x400) == 0) {
            if ((uVar14 & 0x800) == 0) {
              bVar1 = false;
              bVar27 = bVar1;
              if ((int)uVar18 < 0) {
                bVar28 = uVar4 != 0;
                uVar4 = -uVar4;
                uVar18 = -(uVar18 + bVar28);
                iVar7 = 10;
                bVar28 = true;
              }
              else {
                iVar7 = 10;
                bVar28 = false;
              }
            }
            else {
              bVar1 = bVar27;
              if ((uVar14 & 0x1000) == 0) {
                iVar7 = 0x10;
                pcStack_f80 = "0123456789abcdefghijklmnopqrstuvwxyz";
                bVar28 = false;
                bVar27 = false;
              }
              else {
                pcStack_f80 = "0123456789ABCDEFGHIJKLMNOPQRSTUVWXYZ";
                iVar7 = 0x10;
                bVar28 = false;
                bVar27 = false;
              }
            }
          }
          else {
            iVar7 = 8;
            bVar1 = false;
            bVar28 = false;
          }
        }
        else {
          iVar7 = 10;
          bVar27 = false;
          bVar1 = false;
          bVar28 = false;
        }
        goto LAB_001abe70;
      }
      if (((uVar14 & 4) == 0) && (uStack_f84 = uStack_f84 - 1, 0 < (int)uStack_f84)) {
        do {
          iVar7 = fputc(0x20,(FILE *)bind);
          iVar20 = iVar25;
          if (iVar7 == -1) goto LAB_001ab57c;
          uStack_f84 = uStack_f84 - 1;
          iVar25 = iVar25 + 1;
        } while (uStack_f84 != 0);
        uStack_f84 = 0;
      }
      iVar7 = fputc(uVar4 & 0xff,(FILE *)bind);
      iVar20 = iVar25;
      if (iVar7 == -1) goto LAB_001ab57c;
      iVar20 = iVar25 + 1;
      if (((auStack_d50[iVar9 * 6 + 1] & 4) != 0) && (1 < (int)uStack_f84)) {
        do {
          iVar7 = fputc(0x20,(FILE *)bind);
          if (iVar7 == -1) goto LAB_001ab57c;
          iVar20 = iVar20 + 1;
        } while (iVar20 != iVar25 + uStack_f84);
      }
      break;
    case 4:
      if ((uVar14 & 0x40) == 0) {
        if ((uVar14 & 0x20) == 0) {
          if ((uVar14 & 0x10) == 0) {
            *(int *)auStack_d50[iVar9 * 6 + 4] = iVar25;
          }
          else {
            *(short *)auStack_d50[iVar9 * 6 + 4] = (short)iVar25;
          }
        }
        else {
          *(int *)auStack_d50[iVar9 * 6 + 4] = iVar25;
        }
      }
      else {
        piVar8 = (int *)auStack_d50[iVar9 * 6 + 4];
        *piVar8 = iVar25;
        piVar8[1] = iVar25 >> 0x1f;
      }
      break;
    case 5:
    default:
switchD_001ab714_default:
      iVar20 = iVar25;
      break;
    case 6:
      goto switchD_001ab714_default;
    case 7:
      uStack_14c = 0x25;
      uStack_148 = 0;
      uStack_144 = 0;
      uStack_140 = 0;
      uStack_13c = 0;
      uStack_138 = 0;
      uStack_134 = 0;
      uStack_130 = 0;
      sVar6 = strlen((char *)&uStack_14c);
      puStack_f94 = (undefined4 *)(0x20 - sVar6);
      if ((uVar14 & 0x2000) == 0) {
        if (uVar4 == 0) {
          uVar18 = 0xffffffff;
        }
        else {
          uVar18 = auStack_d50[uVar18 * 6 + 4];
        }
        if ((uVar14 & 0x8000) != 0) goto LAB_001ac3dc;
LAB_001abc80:
        if ((uVar14 & 0x10000) == 0) {
          uVar4 = 0xffffffff;
        }
        else {
          uVar4 = auStack_d50[auStack_d50[iVar9 * 6 + 3] * 6 + 4];
        }
      }
      else {
        if ((uVar14 & 0x8000) == 0) goto LAB_001abc80;
LAB_001ac3dc:
        uVar4 = auStack_d50[iVar9 * 6 + 3];
      }
      if ((uVar14 & 4) != 0) {
        *(char *)((int)&uStack_14c + sVar6) = '-';
        *(undefined1 *)((int)auStack_d50 + sVar6 + 0xc05) = 0;
        sVar6 = strlen((char *)&uStack_14c);
      }
      if ((uVar14 & 2) != 0) {
        *(char *)((int)&uStack_14c + sVar6) = '+';
        *(undefined1 *)((int)auStack_d50 + sVar6 + 0xc05) = 0;
        sVar6 = strlen((char *)&uStack_14c);
      }
      if ((uVar14 & 1) != 0) {
        *(char *)((int)&uStack_14c + sVar6) = ' ';
        *(undefined1 *)((int)auStack_d50 + sVar6 + 0xc05) = 0;
        sVar6 = strlen((char *)&uStack_14c);
      }
      if (bVar27) {
        *(char *)((int)&uStack_14c + sVar6) = '#';
        *(undefined1 *)((int)auStack_d50 + sVar6 + 0xc05) = 0;
        sVar6 = strlen((char *)&uStack_14c);
      }
      pcVar21 = (char *)((int)&uStack_14c + sVar6);
      if (-1 < (int)uVar18) {
        iVar7 = curl_msnprintf(pcVar21,puStack_f94,&DAT_00236118,uVar18);
        pcVar21 = pcVar21 + iVar7;
        puStack_f94 = (undefined4 *)((int)puStack_f94 - iVar7);
      }
      if (-1 < (int)uVar4) {
        iVar7 = curl_msnprintf(pcVar21,puStack_f94,&DAT_00236120,uVar4);
        pcVar21 = pcVar21 + iVar7;
      }
      uVar14 = auStack_d50[iVar9 * 6 + 1];
      if ((uVar14 & 0x20) != 0) {
        *pcVar21 = 'l';
        uVar14 = auStack_d50[iVar9 * 6 + 1];
        pcVar21 = pcVar21 + 1;
      }
      if ((uVar14 & 0x40000) == 0) {
        if ((uVar14 & 0x80000) == 0) {
          *pcVar21 = 'f';
        }
        else {
          if ((uVar14 & 0x1000) == 0) {
            cVar11 = 'g';
          }
          else {
            cVar11 = 'G';
          }
          *pcVar21 = cVar11;
        }
      }
      else {
        if ((uVar14 & 0x1000) == 0) {
          cVar11 = 'e';
        }
        else {
          cVar11 = 'E';
        }
        *pcVar21 = cVar11;
      }
      pcVar21[1] = '\0';
      sprintf(acStack_12c,(char *)&uStack_14c,auStack_d50[iVar9 * 6 + 4],auStack_d50[iVar9 * 6 + 5])
      ;
      if (acStack_12c[0] != '\0') {
        cVar11 = acStack_12c[0];
        do {
          iVar7 = fputc((int)cVar11,(FILE *)bind);
          if (iVar7 == -1) goto LAB_001ab57c;
          iVar20 = iVar20 + 1;
          cVar11 = acStack_12c[iVar20 - iVar25];
        } while (cVar11 != '\0');
      }
    }
    param_1 = (byte *)*puVar26;
    puVar26 = puVar26 + 1;
    bVar2 = *param_1;
    iVar7 = iStack_f98;
  } while( true );
switchD_001ab7ec_caseD_21:
switchD_001ab7ec_default:
  uVar18 = uVar18 - 1;
  switch(iVar7 >> 0x18) {
  case 0x45:
    uVar4 = uVar4 | 0x41000;
    auStack_d50[uVar18 * 6] = 7;
    puVar13 = auStack_d50 + uVar18 * 6;
    goto LAB_001ac254;
  case 0x46:
    break;
  case 0x47:
    uVar4 = uVar4 | 0x81000;
    auStack_d50[uVar18 * 6] = 7;
    puVar13 = auStack_d50 + uVar18 * 6;
    goto LAB_001ac254;
  case 0x48:
    break;
  case 0x49:
    break;
  case 0x4a:
    break;
  case 0x4b:
    break;
  case 0x4c:
    break;
  case 0x4d:
    break;
  case 0x4e:
    break;
  case 0x4f:
    break;
  case 0x50:
    break;
  case 0x51:
    break;
  case 0x52:
    break;
  case 0x53:
    uVar4 = uVar4 | 8;
    goto LAB_001ac23c;
  case 0x54:
    break;
  case 0x55:
    break;
  case 0x56:
    break;
  case 0x57:
    break;
  case 0x58:
    uVar4 = uVar4 | 0x1800;
    auStack_d50[uVar18 * 6] = 3;
    puVar13 = auStack_d50 + uVar18 * 6;
    goto LAB_001ac254;
  case 0x59:
    break;
  case 0x5a:
    break;
  case 0x5b:
    break;
  case 0x5c:
    break;
  case 0x5d:
    break;
  case 0x5e:
    break;
  case 0x5f:
    break;
  case 0x60:
    break;
  case 0x61:
    break;
  case 0x62:
    break;
  case 99:
    uVar4 = uVar4 | 0x20000;
    auStack_d50[uVar18 * 6] = 3;
    puVar13 = auStack_d50 + uVar18 * 6;
    goto LAB_001ac254;
  case 100:
    goto LAB_001ac8c8;
  case 0x65:
    uVar4 = uVar4 | 0x40000;
    auStack_d50[uVar18 * 6] = 7;
    puVar13 = auStack_d50 + uVar18 * 6;
    goto LAB_001ac254;
  case 0x66:
    auStack_d50[uVar18 * 6] = 7;
    puVar13 = auStack_d50 + uVar18 * 6;
    goto LAB_001ac254;
  case 0x67:
    uVar4 = uVar4 | 0x80000;
    auStack_d50[uVar18 * 6] = 7;
    puVar13 = auStack_d50 + uVar18 * 6;
    goto LAB_001ac254;
  case 0x68:
    break;
  case 0x69:
LAB_001ac8c8:
    auStack_d50[uVar18 * 6] = 3;
    puVar13 = auStack_d50 + uVar18 * 6;
    goto LAB_001ac254;
  case 0x6a:
    break;
  case 0x6b:
    break;
  case 0x6c:
    break;
  case 0x6d:
    break;
  case 0x6e:
    auStack_d50[uVar18 * 6] = 4;
    puVar13 = auStack_d50 + uVar18 * 6;
    goto LAB_001ac254;
  case 0x6f:
    uVar4 = uVar4 | 0x400;
    auStack_d50[uVar18 * 6] = 3;
    puVar13 = auStack_d50 + uVar18 * 6;
    goto LAB_001ac254;
  case 0x70:
    auStack_d50[uVar18 * 6] = 2;
    puVar13 = auStack_d50 + uVar18 * 6;
    goto LAB_001ac254;
  case 0x71:
    break;
  case 0x72:
    break;
  case 0x73:
LAB_001ac23c:
    auStack_d50[uVar18 * 6] = 1;
    puVar13 = auStack_d50 + uVar18 * 6;
    goto LAB_001ac254;
  case 0x74:
    break;
  case 0x75:
    uVar4 = uVar4 | 0x200;
    auStack_d50[uVar18 * 6] = 3;
    puVar13 = auStack_d50 + uVar18 * 6;
    goto LAB_001ac254;
  case 0x76:
    break;
  case 0x77:
    break;
  case 0x78:
    uVar4 = uVar4 | 0x800;
    auStack_d50[uVar18 * 6] = 3;
    puVar13 = auStack_d50 + uVar18 * 6;
    goto LAB_001ac254;
  }
  auStack_d50[uVar18 * 6] = 0;
  puVar13 = auStack_d50 + uVar18 * 6;
LAB_001ac254:
  puVar13[1] = uVar4;
  puVar13[2] = uVar15;
  puVar13[3] = uVar22;
  if ((uVar4 & 0x4000) != 0) {
    uVar18 = uVar15 - 1;
    puVar13[2] = uVar18;
    auStack_d50[uVar18 * 6] = 9;
    auStack_d50[uVar18 * 6 + 1] = 0;
    auStack_d50[uVar18 * 6 + 2] = 0;
    auStack_d50[uVar18 * 6 + 3] = 0;
  }
  if ((uVar4 & 0x10000) != 0) {
    uVar22 = uVar22 - 1;
    auStack_d50[uVar18 * 6 + 3] = uVar22;
    auStack_d50[uVar22 * 6] = 9;
    auStack_d50[uVar22 * 6 + 1] = 0;
    auStack_d50[uVar22 * 6 + 2] = 0;
    auStack_d50[uVar22 * 6 + 3] = 0;
  }
  *puStack_f94 = pbStack_f54 + 1;
  puStack_f94 = puStack_f94 + 1;
  goto LAB_001ab420;
code_r0x001ab530:
  pbVar23 = pbVar3;
  do {
    iVar5 = fputc((int)bVar2,(FILE *)bind);
    if (iVar5 == -1) goto LAB_001ab57c;
    bVar2 = pbVar23[1];
    iVar20 = iVar20 + 1;
    param_1 = pbVar3 + (iVar20 - iVar25);
    if (bVar2 == 0) break;
    pbVar23 = pbVar23 + 1;
  } while (bVar2 != 0x25);
  goto joined_r0x001ab524;
}



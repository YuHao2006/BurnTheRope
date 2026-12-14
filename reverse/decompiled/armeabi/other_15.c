/* Ghidra decompiler output. Inferred types and names require review. */

/* 0x0019ce8c curl_mvfprintf */

void curl_mvfprintf(FILE *param_1,byte *param_2,uint *param_3)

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
  pbVar3 = param_2;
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
        uVar18 = *param_3;
        param_3 = param_3 + 1;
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
          puVar17 = (uint *)((int)param_3 + 7U & 0xfffffff8);
          uVar18 = puVar17[1];
          param_3 = puVar17 + 2;
          puVar13[-2] = *puVar17;
          puVar13[-1] = uVar18;
        }
        else if ((puVar13[-5] & 0x220) == 0x220) {
          uVar18 = *param_3;
          puVar13[-1] = 0;
          param_3 = param_3 + 1;
          puVar13[-2] = uVar18;
        }
        else if (((uVar18 & 0x20) == 0) && ((uVar18 & 0x200) != 0)) {
          uVar18 = *param_3;
          puVar13[-1] = 0;
          param_3 = param_3 + 1;
          puVar13[-2] = uVar18;
        }
        else {
          uVar18 = *param_3;
          param_3 = param_3 + 1;
          puVar13[-2] = uVar18;
          puVar13[-1] = (int)uVar18 >> 0x1f;
        }
        break;
      case 4:
LAB_001ab4a0:
        uVar18 = *param_3;
        param_3 = param_3 + 1;
        puVar13[-2] = uVar18;
        break;
      case 5:
        break;
      case 6:
        break;
      case 7:
        puVar17 = (uint *)((int)param_3 + 7U & 0xfffffff8);
        uVar18 = puVar17[1];
        param_3 = puVar17 + 2;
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
  bVar2 = *param_2;
  pcStack_f80 = "0123456789abcdefghijklmnopqrstuvwxyz";
  iVar7 = 0;
  iVar20 = 0;
joined_r0x001ab524:
  do {
    pbVar3 = param_2;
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
      iVar5 = fputc(0x25,param_1);
      if (iVar5 == -1) goto LAB_001ab57c;
      bVar2 = pbVar3[2];
      iVar20 = iVar25 + 1;
      param_2 = pbVar3 + 2;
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
        iVar5 = fputc(0x22,param_1);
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
            iVar7 = fputc(0x20,param_1);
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
          iVar7 = fputc((int)pcVar21[iVar20 - iVar25],param_1);
          if (iVar7 == -1) goto LAB_001ab57c;
          puStack_f94 = (undefined4 *)((int)puStack_f94 - 1);
          iVar20 = iVar20 + 1;
        } while (puStack_f94 != (undefined4 *)0x0);
      }
      uVar14 = auStack_d50[iVar9 * 6 + 1];
      if (((uVar14 & 4) != 0) && (0 < iVar5)) {
        iVar5 = iVar20 + iVar5;
        do {
          iVar7 = fputc(0x20,param_1);
          if (iVar7 == -1) goto LAB_001ab57c;
          iVar20 = iVar20 + 1;
        } while (iVar20 != iVar5);
        uVar14 = auStack_d50[iVar9 * 6 + 1];
      }
      if ((uVar14 & 8) != 0) {
        iVar7 = fputc(0x22,param_1);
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
              iVar7 = fputc(0x20,param_1);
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
          iVar5 = fputc(0x2d,param_1);
          if (iVar5 == -1) goto LAB_001ab57c;
LAB_001ac64c:
          iVar25 = iVar25 + 1;
        }
        else {
          if ((auStack_d50[iVar9 * 6 + 1] & 2) != 0) {
            iVar5 = fputc(0x2b,param_1);
joined_r0x001ac7ac:
            if (iVar5 != -1) goto LAB_001ac64c;
            goto LAB_001ab57c;
          }
          if ((auStack_d50[iVar9 * 6 + 1] & 1) != 0) {
            iVar5 = fputc(0x20,param_1);
            goto joined_r0x001ac7ac;
          }
        }
        if (bVar1) {
          iVar5 = fputc(0x30,param_1);
          iVar20 = iVar25;
          if (iVar5 == -1) goto LAB_001ab57c;
          iVar20 = iVar25 + 1;
          if ((auStack_d50[iVar9 * 6 + 1] & 0x1000) == 0) {
            iVar5 = fputc(0x78,param_1);
          }
          else {
            iVar5 = fputc(0x58,param_1);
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
              iVar7 = fputc(0x30,param_1);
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
            iVar7 = fputc((int)*pcVar24,param_1);
            iVar20 = iVar25;
            if (iVar7 == -1) goto LAB_001ab57c;
            iVar25 = iVar25 + 1;
          } while (pcVar24 != &cStack_2d);
        }
        if (((auStack_d50[iVar9 * 6 + 1] & 4) != 0) && (0 < iVar5)) {
          iVar5 = iVar25 + iVar5;
          do {
            iVar7 = fputc(0x20,param_1);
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
            iVar7 = fputc(0x20,param_1);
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
        iVar5 = fputc((int)cVar11,param_1);
        if (iVar5 == -1) goto LAB_001ab57c;
        iVar20 = iVar20 + 1;
        cVar11 = (&DAT_0023a2f0)[iVar20 - iVar25];
      } while (cVar11 != '\0');
      if (((auStack_d50[iVar9 * 6 + 1] & 4) == 0) && (0 < iVar7)) {
        iVar7 = iVar20 + iVar7;
        do {
          iVar25 = fputc(0x20,param_1);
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
          iVar7 = fputc(0x20,param_1);
          iVar20 = iVar25;
          if (iVar7 == -1) goto LAB_001ab57c;
          uStack_f84 = uStack_f84 - 1;
          iVar25 = iVar25 + 1;
        } while (uStack_f84 != 0);
        uStack_f84 = 0;
      }
      iVar7 = fputc(uVar4 & 0xff,param_1);
      iVar20 = iVar25;
      if (iVar7 == -1) goto LAB_001ab57c;
      iVar20 = iVar25 + 1;
      if (((auStack_d50[iVar9 * 6 + 1] & 4) != 0) && (1 < (int)uStack_f84)) {
        do {
          iVar7 = fputc(0x20,param_1);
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
          iVar7 = fputc((int)cVar11,param_1);
          if (iVar7 == -1) goto LAB_001ab57c;
          iVar20 = iVar20 + 1;
          cVar11 = acStack_12c[iVar20 - iVar25];
        } while (cVar11 != '\0');
      }
    }
    param_2 = (byte *)*puVar26;
    puVar26 = puVar26 + 1;
    bVar2 = *param_2;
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
    iVar5 = fputc((int)bVar2,param_1);
    if (iVar5 == -1) goto LAB_001ab57c;
    bVar2 = pbVar23[1];
    iVar20 = iVar20 + 1;
    param_2 = pbVar3 + (iVar20 - iVar25);
    if (bVar2 == 0) break;
    pbVar23 = pbVar23 + 1;
  } while (bVar2 != 0x25);
  goto joined_r0x001ab524;
}



/* 0x0019d6f8 curl_multi_init */

undefined4 * curl_multi_init(void)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)(*Curl_ccalloc)(1,0x80);
  if (puVar1 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  *puVar1 = &LAB_000bab1e;
  iVar2 = Curl_mk_dnscache();
  puVar1[0x15] = iVar2;
  if (iVar2 != 0) {
    iVar2 = Curl_hash_alloc(0x38f,FUN_001acee0,&LAB_001acec8,&LAB_001acea4);
    puVar1[0x17] = iVar2;
    if (iVar2 == 0) goto LAB_001ad7b8;
    iVar2 = Curl_mk_connc(1,0xffffffff);
    puVar1[0x19] = iVar2;
    if (iVar2 != 0) {
      iVar2 = Curl_llist_alloc(&DAT_001acef8);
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
LAB_001ad7b8:
  if (puVar1[0x15] != 0) {
    Curl_hash_destroy();
  }
  if (puVar1[0x19] != 0) {
    Curl_rm_connc();
  }
  (*Curl_cfree)(puVar1);
  return (undefined4 *)0x0;
}



/* 0x0019d818 Curl_multi_canPipeline */

undefined1 Curl_multi_canPipeline(int param_1)

{
  return *(undefined1 *)(param_1 + 0x60);
}



/* 0x0019d820 Curl_multi_handlePipeBreak */

void Curl_multi_handlePipeBreak(int param_1)

{
  if (*(int *)(param_1 + 0x204) != 0) {
    *(undefined4 *)(*(int *)(param_1 + 0x204) + 0xc) = 0;
  }
  return;
}



/* 0x0019d834 curl_multi_fdset */

undefined4
curl_multi_fdset(undefined4 *param_1,int param_2,int param_3,undefined4 param_4,uint *param_5)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;
  int iVar7;
  uint local_3c [6];
  
  if ((param_1 == (undefined4 *)0x0) || ((undefined1 *)*param_1 != &LAB_000bab1e)) {
    return 1;
  }
  param_1 = param_1 + 1;
  puVar6 = (undefined4 *)*param_1;
  uVar5 = 0xffffffff;
  if (puVar6 != param_1) {
    do {
      iVar1 = FUN_001ad270(puVar6,local_3c);
      iVar7 = 0;
      uVar3 = 0;
      do {
        if ((iVar1 >> (uVar3 & 0xff) & 1U) == 0) {
          uVar4 = 0xffffffff;
        }
        else {
          uVar4 = *(uint *)((int)local_3c + iVar7);
          *(uint *)(param_2 + ((int)uVar4 >> 5) * 4) =
               *(uint *)(param_2 + ((int)uVar4 >> 5) * 4) | 1 << (uVar4 & 0x1f);
        }
        uVar2 = uVar3 + 0x10;
        uVar3 = uVar3 + 1;
        if ((iVar1 >> (uVar2 & 0xff) & 1U) != 0) {
          uVar4 = *(uint *)((int)local_3c + iVar7);
          *(uint *)(param_3 + ((int)uVar4 >> 5) * 4) =
               *(uint *)(param_3 + ((int)uVar4 >> 5) * 4) | 1 << (uVar4 & 0x1f);
        }
        if (uVar4 == 0xffffffff) break;
        if ((int)uVar5 < (int)uVar4) {
          uVar5 = uVar4;
        }
        iVar7 = iVar7 + 4;
      } while (uVar3 != 5);
      puVar6 = (undefined4 *)*puVar6;
    } while (puVar6 != param_1);
  }
  *param_5 = uVar5;
  return 0;
}



/* 0x0019d930 curl_multi_cleanup */

undefined4 curl_multi_cleanup(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  
  if ((param_1 == (undefined4 *)0x0) || ((undefined1 *)*param_1 != &LAB_000bab1e)) {
    return 1;
  }
  iVar5 = 0;
  *param_1 = 0;
  Curl_hash_destroy(param_1[0x15]);
  Curl_hash_destroy(param_1[0x17]);
  piVar3 = (int *)param_1[0x19];
  param_1[0x15] = 0;
  param_1[0x17] = 0;
  if (0 < piVar3[1]) {
    do {
      while( true ) {
        iVar1 = iVar5 * 4;
        iVar2 = *(int *)(*piVar3 + iVar5 * 4);
        iVar5 = iVar5 + 1;
        if ((iVar2 == 0) || ((*(uint *)(*(int *)(iVar2 + 0x1c0) + 0x3c) & 4) == 0)) break;
        Curl_disconnect(iVar2,0);
        *(undefined4 *)(*(int *)param_1[0x19] + iVar1) = 0;
        piVar3 = (int *)param_1[0x19];
        if (piVar3[1] <= iVar5) goto LAB_001ad9e4;
      }
    } while (iVar5 < piVar3[1]);
  }
LAB_001ad9e4:
  piVar6 = (int *)param_1[0x1b];
  if (piVar6 != (int *)0x0) {
    while( true ) {
      *(undefined4 *)(piVar6[1] + 0x8508) = 0;
      if (*(char *)(piVar6[1] + 0x850c) != '\0') {
        Curl_close();
      }
      piVar3 = (int *)*piVar6;
      (*Curl_cfree)(piVar6);
      if (piVar3 == (int *)0x0) break;
      piVar6 = piVar3;
    }
    piVar3 = (int *)param_1[0x19];
  }
  Curl_rm_connc(piVar3);
  Curl_llist_destroy(param_1[0x12],0);
  puVar9 = param_1 + 1;
  puVar7 = (undefined4 *)*puVar9;
  if (puVar7 != puVar9) {
    while( true ) {
      puVar4 = (undefined4 *)puVar7[2];
      puVar8 = (undefined4 *)*puVar7;
      if (puVar4[1] == 3) {
        *puVar4 = 0;
        *(undefined4 *)(puVar7[2] + 4) = 0;
        puVar4 = (undefined4 *)puVar7[2];
      }
      puVar4[0x105] = 0;
      Curl_easy_addmulti(puVar7[2],0);
      (*Curl_cfree)(puVar7);
      if (puVar8 == puVar9) break;
      puVar7 = puVar8;
    }
  }
  (*Curl_cfree)(param_1);
  return 0;
}



/* 0x0019daf0 curl_multi_info_read */

undefined4 curl_multi_info_read(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  
  *param_2 = 0;
  if (param_1 != (undefined4 *)0x0) {
    if (((undefined1 *)*param_1 == &LAB_000bab1e) &&
       (iVar1 = Curl_llist_count(param_1[0x12]), iVar1 != 0)) {
      puVar3 = *(undefined4 **)param_1[0x12];
      uVar4 = *puVar3;
      Curl_llist_remove((undefined4 *)param_1[0x12],puVar3,0);
      Curl_llist_count(param_1[0x12]);
      uVar2 = curlx_uztosi();
      *param_2 = uVar2;
      return uVar4;
    }
  }
  return 0;
}



/* 0x0019db6c curl_multi_setopt */

undefined4 curl_multi_setopt(undefined4 *param_1,uint param_2,int param_3)

{
  if ((param_1 == (undefined4 *)0x0) || ((undefined1 *)*param_1 != &LAB_000bab1e)) {
    return 1;
  }
  if (param_2 == 0x2712) {
    param_1[0x14] = param_3;
    return 0;
  }
  if (param_2 < 0x2713) {
    if (param_2 == 3) {
      *(bool *)(param_1 + 0x18) = param_3 != 0;
      return 0;
    }
    if (param_2 == 6) {
      param_1[0x1a] = param_3;
      return 0;
    }
  }
  else {
    if (param_2 == 0x4e21) {
      param_1[0x13] = param_3;
      return 0;
    }
    if (param_2 == 0x4e24) {
      param_1[0x1c] = param_3;
      return 0;
    }
    if (param_2 == 0x2715) {
      param_1[0x1d] = param_3;
      return 0;
    }
  }
  return 6;
}



/* 0x0019dc80 curl_multi_timeout */

undefined4 curl_multi_timeout(undefined4 *param_1,undefined4 *param_2)

{
  if ((param_1 == (undefined4 *)0x0) || ((undefined1 *)*param_1 != &LAB_000bab1e)) {
    return 1;
  }
  if (param_1[0x16] == 0) {
    *param_2 = 0xffffffff;
    return 0;
  }
  FUN_001ad000(param_1 + 0x16);
  return 0;
}



/* 0x0019dcd4 Curl_expire */

void Curl_expire(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  
  iVar2 = *(int *)(param_1 + 8);
  if (iVar2 != 0) {
    if (param_2 != 0) {
      curlx_tvnow(&local_28);
      local_1c = (param_2 % 1000) * 1000 + local_24;
      local_20 = param_2 / 1000 + local_28;
      if (999999 < local_1c) {
        local_20 = local_20 + 1;
      }
      if (999999 < local_1c) {
        local_1c = local_1c + -1000000;
      }
      if ((*(int *)(param_1 + 34000) != 0) || (*(int *)(param_1 + 0x84d4) != 0)) {
        iVar3 = curlx_tvdiff(local_20,local_1c,*(undefined4 *)(param_1 + 34000),
                             *(undefined4 *)(param_1 + 0x84d4));
        if (0 < iVar3) {
          FUN_001acf1c(*(undefined4 *)(param_1 + 0x84f0),&local_20);
          return;
        }
        FUN_001acf1c(*(undefined4 *)(param_1 + 0x84f0),param_1 + 34000);
        iVar3 = Curl_splayremovebyaddr(*(undefined4 *)(iVar2 + 0x58),param_1 + 0x84d8);
        if (iVar3 != 0) {
          Curl_infof(param_1,"Internal error removing splay node = %d\n");
        }
      }
      *(int *)(param_1 + 34000) = local_20;
      *(int *)(param_1 + 0x84d4) = local_1c;
      *(int *)(param_1 + 0x84ec) = param_1;
      uVar1 = Curl_splayinsert(*(undefined4 *)(param_1 + 34000),*(undefined4 *)(param_1 + 0x84d4),
                               *(undefined4 *)(iVar2 + 0x58),param_1 + 0x84d8);
      *(undefined4 *)(iVar2 + 0x58) = uVar1;
      return;
    }
    if ((*(int *)(param_1 + 34000) != 0) || (*(int *)(param_1 + 0x84d4) != 0)) {
      iVar3 = *(int *)(param_1 + 0x84f0);
      iVar2 = Curl_splayremovebyaddr(*(undefined4 *)(iVar2 + 0x58),param_1 + 0x84d8);
      if (iVar2 != 0) {
        Curl_infof(param_1,"Internal error clearing splay node = %d\n");
      }
      while (*(int *)(iVar3 + 0xc) != 0) {
        Curl_llist_remove(iVar3,*(undefined4 *)(iVar3 + 4),0);
      }
      *(undefined4 *)(param_1 + 34000) = 0;
      *(undefined4 *)(param_1 + 0x84d4) = 0;
    }
  }
  return;
}



/* 0x0019dee4 curl_multi_remove_handle */

undefined4 curl_multi_remove_handle(undefined4 *param_1,int param_2)

{
  bool bVar1;
  code *pcVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  int *piVar10;
  int *piVar11;
  int iVar12;
  undefined4 *puVar13;
  int iVar14;
  bool bVar15;
  
  if ((param_1 == (undefined4 *)0x0) || ((undefined1 *)*param_1 != &LAB_000bab1e)) {
    uVar3 = 1;
  }
  else {
    if ((*(int *)(param_2 + 0x85f8) != -0x3f212453) ||
       (piVar11 = *(int **)(param_2 + 0xc), piVar11 == (int *)0x0)) {
      return 2;
    }
    piVar6 = (int *)piVar11[3];
    if (piVar6 == (int *)0x0) {
      bVar15 = false;
    }
    else {
      bVar15 = *piVar6 == piVar11[2];
    }
    if ((uint)piVar11[4] < 0xf) {
      param_1[0x11] = param_1[0x11] + -1;
      piVar6 = (int *)piVar11[3];
    }
    if (((piVar6 != (int *)0x0) &&
        (1 < (uint)(*(int *)(piVar6[0x82] + 0xc) + *(int *)(piVar6[0x81] + 0xc)))) &&
       (piVar11[4] - 7U < 8)) {
      *(undefined1 *)(piVar6 + 0x65) = 1;
      *(int *)piVar11[3] = piVar11[2];
    }
    Curl_expire(piVar11[2],0);
    if (*(int *)(param_2 + 0x84f0) != 0) {
      Curl_llist_destroy(*(int *)(param_2 + 0x84f0),0);
      *(undefined4 *)(param_2 + 0x84f0) = 0;
    }
    if (((undefined4 *)piVar11[2])[1] == 3) {
      *(undefined4 *)piVar11[2] = 0;
      *(undefined4 *)(piVar11[2] + 4) = 0;
    }
    if (piVar11[3] != 0) {
      if (bVar15) {
        Curl_done(piVar11 + 3,piVar11[5]);
        if ((int *)piVar11[3] != (int *)0x0) {
          *(int *)piVar11[3] = piVar11[2];
        }
      }
      else {
        Curl_getoff_all_pipelines(piVar11[2]);
      }
    }
    piVar6 = (int *)param_1[0x19];
    iVar12 = piVar11[2];
    if (0 < piVar6[1]) {
      iVar8 = 0;
      do {
        piVar10 = *(int **)(*piVar6 + iVar8 * 4);
        if ((piVar10 != (int *)0x0) && (iVar12 == *piVar10)) {
          if ((*(uint *)(piVar10[0x70] + 0x3c) & 4) == 0) {
            *piVar10 = 0;
            piVar6 = (int *)param_1[0x19];
          }
          else {
            if ((undefined4 *)param_1[0x1b] == (undefined4 *)0x0) {
LAB_001ae35c:
              puVar5 = (undefined4 *)(*Curl_ccalloc)(1,8);
              if (puVar5 == (undefined4 *)0x0) {
                Curl_disconnect(piVar10,0);
                *(undefined4 *)(*(int *)param_1[0x19] + iVar8 * 4) = 0;
                piVar6 = (int *)param_1[0x19];
                goto LAB_001ae0b4;
              }
              puVar5[1] = iVar12;
              *puVar5 = param_1[0x1b];
              param_1[0x1b] = puVar5;
            }
            else {
              bVar1 = true;
              puVar9 = (undefined4 *)0x0;
              puVar5 = (undefined4 *)param_1[0x1b];
              do {
                iVar14 = ((int *)param_1[0x19])[1];
                if (iVar14 < 1) {
                  iVar4 = puVar5[1];
                }
                else {
                  iVar4 = puVar5[1];
                  iVar7 = 0;
                  piVar6 = (int *)(*(int *)param_1[0x19] + -4);
                  do {
                    piVar6 = piVar6 + 1;
                    iVar7 = iVar7 + 1;
                    if (((int *)*piVar6 != (int *)0x0) && (*(int *)*piVar6 == iVar4)) {
                      puVar13 = (undefined4 *)*puVar5;
                      if (iVar12 == iVar4) {
                        bVar1 = false;
                      }
                      goto LAB_001ae2a8;
                    }
                  } while (iVar7 != iVar14);
                }
                puVar13 = (undefined4 *)*puVar5;
                *(undefined4 *)(iVar4 + 0x8508) = 0;
                if (*(char *)(puVar5[1] + 0x850c) != '\0') {
                  Curl_infof(iVar12,"Delayed kill of easy handle %p\n");
                  Curl_close(puVar5[1]);
                }
                if (puVar9 == (undefined4 *)0x0) {
                  param_1[0x1b] = puVar13;
                }
                else {
                  *puVar9 = puVar13;
                }
                (*Curl_cfree)(puVar5);
                puVar5 = puVar9;
LAB_001ae2a8:
                puVar9 = puVar5;
                puVar5 = puVar13;
              } while (puVar13 != (undefined4 *)0x0);
              if (bVar1) goto LAB_001ae35c;
            }
            *(undefined4 **)(iVar12 + 0x8508) = param_1;
            piVar6 = (int *)param_1[0x19];
          }
        }
LAB_001ae0b4:
        iVar8 = iVar8 + 1;
      } while (iVar8 < piVar6[1]);
      iVar12 = piVar11[2];
    }
    if (*(int *)(*(int *)(iVar12 + 0x414) + 8) == 1) {
      *(undefined4 *)(iVar12 + 0x414) = 0;
      *(undefined4 *)(piVar11[2] + 0x420) = 0xffffffff;
      iVar12 = piVar11[3];
      if (((iVar12 != 0) && (bVar15)) &&
         (*(int *)(*(int *)(iVar12 + 0x208) + 0xc) + *(int *)(*(int *)(iVar12 + 0x204) + 0xc) == 0))
      {
        *(undefined4 *)(iVar12 + 0x34) = 0xffffffff;
      }
    }
    piVar11[4] = 0xf;
    FUN_001ad35c(param_1,piVar11);
    Curl_easy_addmulti(piVar11[2],0);
    piVar6 = *(int **)param_1[0x12];
    if (piVar6 != (int *)0x0) {
      iVar12 = *(int *)(*piVar6 + 4);
      while (iVar12 != piVar11[2]) {
        piVar6 = (int *)piVar6[2];
        if (piVar6 == (int *)0x0) goto LAB_001ae17c;
        iVar12 = *(int *)(*piVar6 + 4);
      }
      Curl_llist_remove();
    }
LAB_001ae17c:
    if ((int *)piVar11[1] != (int *)0x0) {
      *(int *)piVar11[1] = *piVar11;
    }
    if (*piVar11 != 0) {
      *(int *)(*piVar11 + 4) = piVar11[1];
    }
    pcVar2 = Curl_cfree;
    *(undefined4 *)(piVar11[2] + 0x204) = 0;
    *(undefined4 *)(piVar11[2] + 0xc) = 0;
    (*pcVar2)(piVar11);
    param_1[0x10] = param_1[0x10] + -1;
    FUN_001ad0a0(param_1);
    uVar3 = 0;
  }
  return uVar3;
}



/* 0x0019e3dc curl_multi_add_handle */

undefined4 curl_multi_add_handle(undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  
  if ((param_1 == (undefined4 *)0x0) || ((undefined1 *)*param_1 != &LAB_000bab1e)) {
    return 1;
  }
  if ((*(int *)(param_2 + 0x85f8) != -0x3f212453) || (*(int *)(param_2 + 8) != 0)) {
    return 2;
  }
  iVar1 = Curl_llist_alloc(FUN_001acefc);
  *(int *)(param_2 + 0x84f0) = iVar1;
  if (iVar1 == 0) {
    return 3;
  }
  puVar2 = (undefined4 *)(*Curl_ccalloc)(1,0x3c);
  if (puVar2 == (undefined4 *)0x0) {
    return 3;
  }
  puVar8 = (undefined4 *)param_1[0x1b];
  if (puVar8 != (undefined4 *)0x0) {
    puVar6 = (undefined4 *)*puVar8;
    if (puVar8[1] == param_2) {
      (*Curl_cfree)(puVar8);
      param_1[0x1b] = puVar6;
    }
    else {
      while (puVar7 = puVar6, puVar7 != (undefined4 *)0x0) {
        puVar6 = (undefined4 *)*puVar7;
        if (puVar7[1] == param_2) {
          (*Curl_cfree)(puVar7);
          *puVar8 = puVar6;
          break;
        }
        puVar8 = puVar7;
      }
    }
  }
  puVar2[2] = param_2;
  if (puVar2[4] != 0) {
    puVar2[4] = 0;
  }
  *(undefined4 **)(param_2 + 0xc) = puVar2;
  piVar4 = (int *)puVar2[2];
  if (*piVar4 == 0) {
LAB_001ae4f8:
    *piVar4 = param_1[0x15];
    *(undefined4 *)(puVar2[2] + 4) = 3;
    piVar4 = (int *)puVar2[2];
  }
  else {
    if (piVar4[1] == 1) {
      Curl_hash_destroy();
      *(undefined4 *)puVar2[2] = 0;
      *(undefined4 *)(puVar2[2] + 4) = 0;
      piVar4 = (int *)puVar2[2];
      if (*piVar4 == 0) goto LAB_001ae4f8;
    }
    if (piVar4[1] == 0) goto LAB_001ae4f8;
  }
  if (piVar4[0x105] == 0) {
    piVar4[0x105] = param_1[0x19];
    piVar4 = (int *)puVar2[2];
  }
  else if (*(int *)(piVar4[0x105] + 8) == 0) {
    Curl_rm_connc();
    *(undefined4 *)(puVar2[2] + 0x414) = param_1[0x19];
    piVar4 = (int *)puVar2[2];
  }
  *(undefined4 *)(piVar4[0x105] + 8) = 1;
  *puVar2 = param_1 + 1;
  puVar2[1] = param_1[2];
  param_1[2] = puVar2;
  *(undefined4 **)puVar2[1] = puVar2;
  Curl_easy_addmulti(param_2,param_1);
  *(undefined4 **)(puVar2[2] + 0x204) = puVar2;
  Curl_expire(puVar2[2],1);
  iVar1 = param_1[0x10];
  param_1[0x10] = iVar1 + 1;
  iVar3 = *(int *)(param_1[0x19] + 4);
  iVar1 = (iVar1 + 1) * 4;
  if (iVar3 < iVar1) {
    iVar5 = param_1[0x1a];
    if ((iVar5 != 0) && (iVar5 < iVar1)) {
      if (iVar5 <= iVar3) goto LAB_001ae5c0;
      iVar1 = iVar5;
    }
    iVar1 = Curl_ch_connc(param_2,param_1[0x19],iVar1);
    if (iVar1 != 0) {
      curl_multi_remove_handle(param_1,param_2);
      return 3;
    }
  }
LAB_001ae5c0:
  param_1[0x11] = param_1[0x11] + 1;
  memset(param_1 + 0x1e,0,8);
  FUN_001ad0a0(param_1);
  return 0;
}



/* 0x0019f6c8 curl_multi_perform */

int curl_multi_perform(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  int local_34;
  undefined4 local_30;
  undefined4 local_2c;
  
  curlx_tvnow(&local_30);
  if ((param_1 == (undefined4 *)0x0) || ((undefined1 *)*param_1 != &LAB_000bab1e)) {
    return 1;
  }
  puVar6 = param_1 + 1;
  puVar3 = (undefined4 *)*puVar6;
  if (puVar3 == puVar6) {
    iVar5 = 0;
  }
  else {
    iVar5 = 0;
    do {
      iVar4 = puVar3[2];
      if (((*(char *)(iVar4 + 0x318) != '\0') && (*(int *)(iVar4 + 0x8548) == 0)) &&
         (iVar1 = Curl_wildcard_init(iVar4 + 0x853c), iVar1 != 0)) {
        return 3;
      }
      do {
        iVar1 = FUN_001ae79c(param_1,local_30,local_2c,puVar3);
      } while (iVar1 == -1);
      if (*(char *)(puVar3[2] + 0x318) == '\0') {
LAB_001af79c:
        if (iVar1 != 0) {
          iVar5 = iVar1;
        }
      }
      else if ((*(int *)(iVar4 + 0x853c) == 6) || (iVar1 != 0)) {
        Curl_wildcard_dtor(iVar4 + 0x853c);
        goto LAB_001af79c;
      }
      puVar3 = (undefined4 *)*puVar3;
    } while (puVar3 != puVar6);
  }
  do {
    uVar2 = Curl_splaygetbest(local_30,local_2c,param_1[0x16],&local_34);
    param_1[0x16] = uVar2;
    if (local_34 == 0) break;
    FUN_001ad17c(local_30,local_2c,param_1 + 0x16,*(undefined4 *)(local_34 + 0x14));
  } while (local_34 != 0);
  *param_2 = param_1[0x11];
  if (iVar5 < 1) {
    FUN_001ad0a0(param_1);
  }
  return iVar5;
}



/* 0x0019fac4 curl_multi_socket */

int curl_multi_socket(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = FUN_001af84c(param_1,0,param_2,0,param_3);
  if (iVar1 < 1) {
    FUN_001ad0a0(param_1);
    return iVar1;
  }
  return iVar1;
}



/* 0x0019fb10 curl_multi_socket_action */

int curl_multi_socket_action
              (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = FUN_001af84c(param_1,0,param_2,param_3,param_4);
  if (iVar1 < 1) {
    FUN_001ad0a0(param_1);
    return iVar1;
  }
  return iVar1;
}



/* 0x0019fb5c curl_multi_socket_all */

int curl_multi_socket_all(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_001af84c(param_1,1,0xffffffff,0,param_2);
  if (iVar1 < 1) {
    FUN_001ad0a0(param_1);
    return iVar1;
  }
  return iVar1;
}



/* 0x0019fba4 curl_multi_assign */

undefined4 curl_multi_assign(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int local_c;
  
  if ((param_2 == -1) ||
     (local_c = param_2, iVar1 = Curl_hash_pick(*(undefined4 *)(param_1 + 0x5c),&local_c,4),
     iVar1 == 0)) {
    return 5;
  }
  *(undefined4 *)(iVar1 + 0x10) = param_3;
  return 0;
}



/* 0x0019fdfc Curl_pgrsResetTimes */

void Curl_pgrsResetTimes(int param_1)

{
  *(undefined4 *)(param_1 + 0x380) = 0;
  *(undefined4 *)(param_1 + 900) = 0;
  *(undefined4 *)(param_1 + 0x388) = 0;
  *(undefined4 *)(param_1 + 0x38c) = 0;
  *(undefined4 *)(param_1 + 0x398) = 0;
  *(undefined4 *)(param_1 + 0x39c) = 0;
  *(undefined4 *)(param_1 + 0x3a0) = 0;
  *(undefined4 *)(param_1 + 0x3a4) = 0;
  return;
}



/* 0x0019fe30 Curl_pgrsTime */

void Curl_pgrsTime(int param_1,undefined4 param_2)

{
  undefined8 uVar1;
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
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  switch(param_2) {
  case 1:
    curlx_tvnow(&local_40);
    uVar1 = curlx_tvdiff_secs(local_40,local_3c,*(undefined4 *)(param_1 + 0x3b8),
                              *(undefined4 *)(param_1 + 0x3bc));
    *(undefined8 *)(param_1 + 0x380) = uVar1;
    return;
  case 2:
    curlx_tvnow(&local_38);
    uVar1 = curlx_tvdiff_secs(local_38,local_34,*(undefined4 *)(param_1 + 0x3b8),
                              *(undefined4 *)(param_1 + 0x3bc));
    *(undefined8 *)(param_1 + 0x388) = uVar1;
    return;
  case 3:
    curlx_tvnow(&local_30);
    uVar1 = curlx_tvdiff_secs(local_30,local_2c,*(undefined4 *)(param_1 + 0x3b8),
                              *(undefined4 *)(param_1 + 0x3bc));
    *(undefined8 *)(param_1 + 0x390) = uVar1;
    return;
  case 4:
    curlx_tvnow(&local_28);
    uVar1 = curlx_tvdiff_secs(local_28,local_24,*(undefined4 *)(param_1 + 0x3b8),
                              *(undefined4 *)(param_1 + 0x3bc));
    *(undefined8 *)(param_1 + 0x398) = uVar1;
    return;
  case 5:
    curlx_tvnow(&local_20);
    uVar1 = curlx_tvdiff_secs(local_20,local_1c,*(undefined4 *)(param_1 + 0x3b8),
                              *(undefined4 *)(param_1 + 0x3bc));
    *(undefined8 *)(param_1 + 0x3a0) = uVar1;
    return;
  case 6:
    break;
  case 7:
    curlx_tvnow(&local_48);
    *(undefined4 *)(param_1 + 0x3b8) = local_48;
    *(undefined4 *)(param_1 + 0x3bc) = local_44;
    return;
  case 8:
    curlx_tvnow(&local_18);
    uVar1 = curlx_tvdiff_secs(local_18,local_14,*(undefined4 *)(param_1 + 0x3b0),
                              *(undefined4 *)(param_1 + 0x3b4));
    *(undefined8 *)(param_1 + 0x3a8) = uVar1;
  }
  return;
}



/* 0x0019ffac Curl_pgrsStartNow */

void Curl_pgrsStartNow(int param_1)

{
  undefined4 local_10;
  undefined4 local_c;
  
  *(undefined4 *)(param_1 + 0x408) = 0;
  curlx_tvnow(&local_10);
  *(undefined4 *)(param_1 + 0x3b0) = local_10;
  *(undefined4 *)(param_1 + 0x3b4) = local_c;
  return;
}



/* 0x0019ffe0 Curl_pgrsSetDownloadCounter */

void Curl_pgrsSetDownloadCounter(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x354) = param_2;
  return;
}



/* 0x0019ffe8 Curl_pgrsSetUploadCounter */

void Curl_pgrsSetUploadCounter(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x358) = param_2;
  return;
}



/* 0x0019fff0 Curl_pgrsSetDownloadSize */

void Curl_pgrsSetDownloadSize(int param_1,int param_2)

{
  uint uVar1;
  
  *(int *)(param_1 + 0x34c) = param_2;
  if (param_2 < 0) {
    uVar1 = *(uint *)(param_1 + 0x368) & 0xffffffbf;
  }
  else {
    uVar1 = *(uint *)(param_1 + 0x368) | 0x40;
  }
  *(uint *)(param_1 + 0x368) = uVar1;
  return;
}



/* 0x001a000c Curl_pgrsSetUploadSize */

void Curl_pgrsSetUploadSize(int param_1,int param_2)

{
  uint uVar1;
  
  *(int *)(param_1 + 0x350) = param_2;
  if (param_2 < 0) {
    uVar1 = *(uint *)(param_1 + 0x368) & 0xffffffdf;
  }
  else {
    uVar1 = *(uint *)(param_1 + 0x368) | 0x20;
  }
  *(uint *)(param_1 + 0x368) = uVar1;
  return;
}



/* 0x001a0028 Curl_pgrsUpdate */

void Curl_pgrsUpdate(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  undefined4 uVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  code *pcVar16;
  undefined4 uVar17;
  bool bVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  int local_a0;
  int local_9c;
  int local_94;
  int local_90;
  undefined1 auStack_8c [10];
  undefined1 auStack_82 [10];
  undefined1 auStack_78 [10];
  undefined1 auStack_6e [10];
  undefined1 auStack_64 [10];
  undefined1 auStack_5a [10];
  undefined1 auStack_50 [12];
  undefined1 auStack_44 [12];
  undefined1 auStack_38 [12];
  int local_2c;
  
  iVar13 = *param_1;
  local_2c = __stack_chk_guard;
  iVar14 = *(int *)(iVar13 + 0x408);
  curlx_tvnow(&local_94);
  iVar9 = local_94;
  uVar19 = __floatsidf(local_94 - *(int *)(iVar13 + 0x3b0));
  uVar20 = __floatsidf(local_90 - *(int *)(iVar13 + 0x3b4));
  uVar20 = __divdf3((int)uVar20,(int)((ulonglong)uVar20 >> 0x20),0,0x412e8480);
  uVar19 = __adddf3((int)uVar19,(int)((ulonglong)uVar19 >> 0x20),(int)uVar20,
                    (int)((ulonglong)uVar20 >> 0x20));
  uVar4 = (undefined4)((ulonglong)uVar19 >> 0x20);
  uVar12 = (undefined4)uVar19;
  *(undefined8 *)(iVar13 + 0x370) = uVar19;
  iVar1 = __aeabi_dcmpgt(uVar12,uVar4,0,0);
  iVar15 = *(int *)(iVar13 + 0x354);
  if (iVar1 == 0) {
    iVar1 = *(int *)(iVar13 + 0x358);
    *(int *)(iVar13 + 0x378) = iVar15;
    uVar19 = __floatsidf(iVar1);
    __aeabi_dcmpgt(uVar12,uVar4,0,0);
    local_a0 = iVar15;
  }
  else {
    uVar19 = __floatsidf(iVar15);
    __divdf3((int)uVar19,(int)((ulonglong)uVar19 >> 0x20),uVar12,uVar4);
    local_a0 = __fixdfsi();
    iVar1 = *(int *)(iVar13 + 0x358);
    *(int *)(iVar13 + 0x378) = local_a0;
    uVar19 = __floatsidf(iVar1);
  }
  __divdf3((int)uVar19,(int)((ulonglong)uVar19 >> 0x20));
  iVar2 = __fixdfsi();
  *(int *)(iVar13 + 0x37c) = iVar2;
  if (*(int *)(iVar13 + 0x348) == iVar9) {
    bVar18 = false;
  }
  else {
    iVar14 = iVar14 % 6;
    iVar10 = iVar13 + iVar14 * 4;
    iVar14 = iVar14 + 0x7b;
    *(int *)(iVar13 + 0x348) = iVar9;
    if (iVar1 < iVar15) {
      *(int *)(iVar10 + 0x3c0) = iVar15;
    }
    else {
      *(int *)(iVar10 + 0x3c0) = iVar1;
    }
    *(int *)(iVar13 + iVar14 * 8) = local_94;
    *(int *)(iVar13 + iVar14 * 8 + 4) = local_90;
    iVar9 = *(int *)(iVar13 + 0x408) + 1;
    *(int *)(iVar13 + 0x408) = iVar9;
    if (iVar9 == 1) {
      if (iVar2 < local_a0) {
        *(int *)(iVar13 + 0x35c) = local_a0;
      }
      else {
        *(int *)(iVar13 + 0x35c) = iVar2;
      }
      bVar18 = true;
    }
    else {
      if (iVar9 < 6) {
        iVar9 = 0;
      }
      else {
        iVar9 = iVar9 % 6;
      }
      iVar1 = curlx_tvdiff(local_94,local_90,*(undefined4 *)(iVar13 + (iVar9 + 0x7b) * 8),
                           *(undefined4 *)(iVar13 + (iVar9 + 0x7b) * 8 + 4));
      iVar9 = *(int *)(iVar10 + 0x3c0) - *(int *)(iVar13 + (iVar9 + 0xf0) * 4);
      if (iVar1 == 0) {
        iVar1 = 1;
      }
      if (iVar9 < 0x418938) {
        uVar3 = __divsi3(iVar9 * 1000,iVar1);
        bVar18 = true;
        *(undefined4 *)(iVar13 + 0x35c) = uVar3;
      }
      else {
        uVar19 = __floatsidf(iVar9);
        uVar20 = __floatsidf(iVar1);
        uVar20 = __divdf3((int)uVar20,(int)((ulonglong)uVar20 >> 0x20),0,0x408f4000);
        __divdf3((int)uVar19,(int)((ulonglong)uVar19 >> 0x20),(int)uVar20,
                 (int)((ulonglong)uVar20 >> 0x20));
        uVar3 = __fixdfsi();
        bVar18 = true;
        *(undefined4 *)(iVar13 + 0x35c) = uVar3;
      }
    }
  }
  uVar11 = *(uint *)(iVar13 + 0x368);
  if ((uVar11 & 0x10) == 0) {
    pcVar16 = *(code **)(iVar13 + 0x118);
    iVar9 = 0;
    if (pcVar16 == (code *)0x0) {
      if (bVar18) {
        if ((uVar11 & 0x80) == 0) {
          if (*(int *)(iVar13 + 0x8520) != 0) {
            curl_mfprintf(*(undefined4 *)(iVar13 + 0xb4),
                          "** Resuming transfer from byte position %ld\n");
          }
          curl_mfprintf(*(undefined4 *)(iVar13 + 0xb4),
                        "  %% Total    %% Received %% Xferd  Average Speed   Time    Time     Time  Current\n                                 Dload  Upload   Total   Spent    Left  Speed\n"
                       );
          uVar11 = *(uint *)(iVar13 + 0x368) | 0x80;
          *(uint *)(iVar13 + 0x368) = uVar11;
        }
        if (((uVar11 & 0x20) == 0) || (*(int *)(iVar13 + 0x37c) < 1)) {
          iVar1 = 0;
          local_9c = iVar1;
        }
        else {
          iVar14 = *(int *)(iVar13 + 0x350);
          iVar1 = __divsi3(iVar14);
          if (iVar14 < 0x2711) {
            if (iVar14 < 1) {
              local_9c = 0;
            }
            else {
              local_9c = __divsi3(*(int *)(iVar13 + 0x358) * 100,iVar14);
            }
          }
          else {
            local_9c = __divsi3(*(undefined4 *)(iVar13 + 0x358),iVar14 / 100);
          }
        }
        if (((uVar11 & 0x40) == 0) || (*(int *)(iVar13 + 0x378) < 1)) {
          iVar14 = 0;
          local_a0 = iVar14;
        }
        else {
          iVar15 = *(int *)(iVar13 + 0x34c);
          iVar14 = __divsi3(iVar15);
          if (iVar15 < 0x2711) {
            if (iVar15 < 1) {
              local_a0 = 0;
            }
            else {
              local_a0 = __divsi3(*(int *)(iVar13 + 0x354) * 100,iVar15);
            }
          }
          else {
            local_a0 = __divsi3(*(undefined4 *)(iVar13 + 0x354),iVar15 / 100);
          }
        }
        iVar15 = __fixdfsi(uVar12,uVar4);
        if (iVar14 < iVar1) {
          iVar14 = iVar1;
        }
        if (iVar14 < 1) {
          iVar1 = 0;
        }
        else {
          iVar1 = iVar14 - iVar15;
        }
        FUN_001afbf0(auStack_50,iVar1);
        FUN_001afbf0(auStack_44,iVar14);
        iVar1 = FUN_001afbf0(auStack_38,iVar15);
        if ((*(uint *)(iVar13 + 0x368) & 0x20) == 0) {
          iVar15 = *(int *)(iVar13 + 0x358);
          iVar14 = iVar15;
        }
        else {
          iVar15 = *(int *)(iVar13 + 0x358);
          iVar14 = *(int *)(iVar13 + 0x350);
        }
        bVar18 = (*(uint *)(iVar13 + 0x368) & 0x40) == 0;
        if (bVar18) {
          iVar2 = *(int *)(iVar13 + 0x354);
        }
        else {
          iVar2 = *(int *)(iVar13 + 0x34c);
          iVar1 = *(int *)(iVar13 + 0x354);
        }
        iVar14 = iVar14 + iVar2;
        if (bVar18) {
          iVar1 = iVar2;
        }
        if (iVar14 < 0x2711) {
          if (iVar14 < 1) {
            uVar12 = 0;
          }
          else {
            uVar12 = __divsi3((iVar15 + iVar1) * 100,iVar14);
          }
        }
        else {
          uVar12 = __divsi3(iVar15 + iVar1,iVar14 / 100,iVar14 * 0x51eb851f);
        }
        uVar17 = *(undefined4 *)(iVar13 + 0xb4);
        uVar4 = FUN_001afd08(iVar14,auStack_78);
        uVar3 = FUN_001afd08(*(undefined4 *)(iVar13 + 0x354),auStack_8c);
        uVar5 = FUN_001afd08(*(undefined4 *)(iVar13 + 0x358),auStack_82);
        uVar6 = FUN_001afd08(*(undefined4 *)(iVar13 + 0x378),auStack_6e);
        uVar7 = FUN_001afd08(*(undefined4 *)(iVar13 + 0x37c),auStack_64);
        uVar8 = FUN_001afd08(*(undefined4 *)(iVar13 + 0x35c),auStack_5a);
        curl_mfprintf(uVar17,"\r%3ld %s  %3ld %s  %3ld %s  %s  %s %s %s %s %s",uVar12,uVar4,local_a0
                      ,uVar3,local_9c,uVar5,uVar6,uVar7,auStack_44,auStack_38,auStack_50,uVar8);
        fflush(*(FILE **)(iVar13 + 0xb4));
      }
    }
    else {
      uVar19 = __floatsidf(*(undefined4 *)(iVar13 + 0x34c));
      uVar20 = __floatsidf(*(undefined4 *)(iVar13 + 0x354));
      uVar12 = *(undefined4 *)(iVar13 + 0x14c);
      uVar21 = __floatsidf(*(undefined4 *)(iVar13 + 0x350));
      uVar22 = __floatsidf(*(undefined4 *)(iVar13 + 0x358));
      iVar1 = (*pcVar16)(uVar12,(int)((ulonglong)uVar22 >> 0x20),(int)uVar19,
                         (int)((ulonglong)uVar19 >> 0x20),uVar20,uVar21,uVar22);
      if (iVar1 != 0) {
        Curl_failf(iVar13,"Callback aborted");
        iVar9 = iVar1;
      }
    }
  }
  else {
    iVar9 = 0;
  }
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar9);
  }
  return;
}



/* 0x001a0658 Curl_pgrsDone */

void Curl_pgrsDone(int *param_1)

{
  int iVar1;
  
  iVar1 = *param_1;
  *(undefined4 *)(iVar1 + 0x348) = 0;
  Curl_pgrsUpdate();
  if (((*(uint *)(iVar1 + 0x368) & 0x10) == 0) && (*(char *)(iVar1 + 0x360) == '\0')) {
    curl_mfprintf(*(undefined4 *)(iVar1 + 0xb4),&DAT_00236408);
  }
  *(undefined4 *)(iVar1 + 0x408) = 0;
  return;
}



/* 0x001a072c Curl_write */

/* WARNING: Removing unreachable block (ram,0x001b078c) */
/* WARNING: Removing unreachable block (ram,0x001b0790) */
/* WARNING: Removing unreachable block (ram,0x001b0798) */

undefined4 Curl_write(int param_1,int param_2,undefined4 param_3,undefined4 param_4,int *param_5)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = (**(code **)(param_1 + ((*(int *)(param_1 + 0x134) == param_2) + 0x50) * 4))();
  *param_5 = iVar1;
  if (iVar1 < 0) {
    uVar2 = 0x37;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}



/* 0x001a07a0 Curl_read_plain */

undefined4 Curl_read_plain(int param_1,void *param_2,size_t param_3,ssize_t *param_4)

{
  ssize_t sVar1;
  int *piVar2;
  undefined4 uVar3;
  
  sVar1 = recv(param_1,param_2,param_3,0);
  if (sVar1 != -1) {
    *param_4 = sVar1;
    return 0;
  }
  piVar2 = (int *)__errno();
  if (*piVar2 == 0xb || *piVar2 == 4) {
    uVar3 = 0x51;
  }
  else {
    uVar3 = 0x38;
  }
  return uVar3;
}



/* 0x001a07e0 Curl_read */

undefined4 Curl_read(int *param_1,int param_2,void *param_3,uint param_4,size_t *param_5)

{
  int iVar1;
  size_t __n;
  uint uVar2;
  undefined4 local_24 [2];
  
  local_24[0] = 0x38;
  if ((*(int *)(*param_1 + 8) == 0) || (iVar1 = Curl_multi_canPipeline(), iVar1 == 0)) {
    iVar1 = param_1[0x4d];
    *param_5 = 0;
    uVar2 = *(uint *)(*param_1 + 0x1fc);
    if (uVar2 == 0) {
      uVar2 = 0x4000;
    }
    if ((int)param_4 <= (int)uVar2) {
      uVar2 = param_4;
    }
    __n = (*(code *)param_1[(iVar1 == param_2) + 0x4e])
                    (param_1,(uint)(iVar1 == param_2),param_3,uVar2,local_24);
    if ((int)__n < 0) {
      return local_24[0];
    }
  }
  else {
    iVar1 = param_1[0x4d];
    *param_5 = 0;
    uVar2 = param_1[0x87] - param_1[0x86];
    if (param_4 < uVar2) {
      uVar2 = param_4;
    }
    if (uVar2 != 0) {
      memcpy(param_3,(void *)(param_1[0x85] + param_1[0x86]),uVar2);
      *(undefined1 *)((int)param_1 + 0x1a9) = 0;
      param_1[0x86] = param_1[0x86] + uVar2;
      *param_5 = uVar2;
      return 0;
    }
    if (0x3fff < param_4) {
      param_4 = 0x4000;
    }
    __n = (*(code *)param_1[(iVar1 == param_2) + 0x4e])
                    (param_1,(uint)(iVar1 == param_2),param_1[0x85],param_4,local_24);
    if ((int)__n < 0) {
      return local_24[0];
    }
    memcpy(param_3,(void *)param_1[0x85],__n);
    param_1[0x87] = __n;
    param_1[0x86] = __n;
  }
  *param_5 = *param_5 + __n;
  return 0;
}



/* 0x001a094c Curl_debug */

void Curl_debug(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  size_t sVar1;
  int iVar2;
  undefined *puVar3;
  char *pcVar4;
  char acStack_c4 [160];
  int local_24;
  
  local_24 = __stack_chk_guard;
  if (((*(char *)(param_1 + 0x224) != '\0') && (param_5 != 0)) && (*(int *)(param_5 + 0x84) != 0)) {
    switch(param_2) {
    case 1:
      pcVar4 = "Header";
      puVar3 = &DAT_00236418;
      break;
    case 2:
      pcVar4 = "Header";
      puVar3 = &DAT_00236420;
      break;
    case 3:
      pcVar4 = "Data";
      puVar3 = &DAT_00236418;
      break;
    case 4:
      pcVar4 = "Data";
      puVar3 = &DAT_00236420;
      break;
    default:
      goto switchD_001b09a0_default;
    }
    curl_msnprintf(acStack_c4,0xa0,"[%s %s %s]",pcVar4,puVar3,*(int *)(param_5 + 0x84));
    sVar1 = strlen(acStack_c4);
    iVar2 = FUN_001b06a8(param_1,0,acStack_c4,sVar1);
    if (iVar2 != 0) goto LAB_001b0a20;
  }
switchD_001b09a0_default:
  FUN_001b06a8(param_1,param_2,param_3,param_4);
LAB_001b0a20:
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}



/* 0x001a0aa0 Curl_infof */

void Curl_infof(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  size_t sVar1;
  char acStack_828 [2052];
  int local_24;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  local_24 = __stack_chk_guard;
  uStack_8 = param_3;
  uStack_4 = param_4;
  if ((param_1 != 0) && (*(char *)(param_1 + 0x23c) != '\0')) {
    curl_mvsnprintf(acStack_828,0x801,param_2,&uStack_8);
    sVar1 = strlen(acStack_828);
    Curl_debug(param_1,0,acStack_828,sVar1,0);
  }
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}



/* 0x001a0b44 Curl_failf */

void Curl_failf(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  size_t sVar1;
  size_t sVar2;
  char *__s;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  __s = (char *)(param_1 + 0x42c);
  uStack_8 = param_3;
  uStack_4 = param_4;
  curl_mvsnprintf(__s,0x4000,param_2,&uStack_8);
  if ((*(int *)(param_1 + 0xbc) != 0) && (*(char *)(param_1 + 0x8454) == '\0')) {
    curl_msnprintf(*(int *)(param_1 + 0xbc),0x100,&DAT_00236440,__s);
    *(undefined1 *)(param_1 + 0x8454) = 1;
  }
  if (*(char *)(param_1 + 0x23c) != '\0') {
    sVar1 = strlen(__s);
    sVar2 = sVar1;
    if (sVar1 < 0x3fff) {
      sVar2 = sVar1 + 1;
      *(undefined1 *)(param_1 + sVar1 + 0x42c) = 10;
      *(undefined1 *)(param_1 + sVar2 + 0x42c) = 0;
    }
    Curl_debug(param_1,0,__s,sVar2,0);
  }
  return;
}



/* 0x001a0c28 Curl_send_plain */

ssize_t Curl_send_plain(int *param_1,int param_2,void *param_3,size_t param_4,undefined4 *param_5)

{
  ssize_t sVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  
  sVar1 = send(param_1[param_2 + 0x4c],param_3,param_4,0x4000);
  *param_5 = 0;
  if (sVar1 == -1) {
    piVar2 = (int *)__errno();
    iVar5 = *piVar2;
    if (iVar5 == 0xb || iVar5 == 4) {
      *param_5 = 0x51;
      return 0;
    }
    iVar4 = *param_1;
    uVar3 = Curl_strerror(param_1,iVar5);
    Curl_failf(iVar4,"Send failure: %s",uVar3);
    *(int *)(*param_1 + 0x8458) = iVar5;
    *param_5 = 0x37;
  }
  return sVar1;
}



/* 0x001a0cd4 Curl_write_plain */

undefined4
Curl_write_plain(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 *param_5)

{
  undefined4 uVar1;
  undefined4 local_c;
  
  uVar1 = Curl_send_plain(param_1,*(int *)(param_1 + 0x134) == param_2,param_3,param_4,&local_c);
  *param_5 = uVar1;
  return local_c;
}



/* 0x001a0d0c Curl_recv_plain */

ssize_t Curl_recv_plain(int *param_1,int param_2,void *param_3,size_t param_4,undefined4 *param_5)

{
  ssize_t sVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  
  sVar1 = recv(param_1[param_2 + 0x4c],param_3,param_4,0);
  *param_5 = 0;
  if (sVar1 == -1) {
    piVar2 = (int *)__errno();
    iVar4 = *piVar2;
    if (iVar4 == 0xb || iVar4 == 4) {
      *param_5 = 0x51;
    }
    else {
      iVar5 = *param_1;
      uVar3 = Curl_strerror(param_1,iVar4);
      Curl_failf(iVar5,"Recv failure: %s",uVar3);
      *(int *)(*param_1 + 0x8458) = iVar4;
      *param_5 = 0x38;
    }
  }
  return sVar1;
}



/* 0x001a0dac Curl_client_write */

undefined4 Curl_client_write(int *param_1,uint param_2,char *param_3,size_t param_4)

{
  char *pcVar1;
  size_t sVar2;
  int iVar3;
  char *pcVar4;
  void *pvVar5;
  char *pcVar6;
  int iVar7;
  char *pcVar8;
  int iVar9;
  code *pcVar10;
  undefined8 uVar11;
  
  iVar7 = *param_1;
  if (param_4 == 0) {
    param_4 = strlen(param_3);
  }
  if ((*(uint *)(iVar7 + 0x98) & 0x10) == 0) {
    if ((param_2 & 1) != 0) {
      if ((((*(uint *)(param_1[0x70] + 0x38) & 4) != 0) && ((char)param_1[0xec] == 'A')) &&
         (param_3 != (char *)0x0 && param_4 != 0)) {
        if (*(char *)(iVar7 + 0x8502) != '\0') {
          if (*param_3 == '\n') {
            param_4 = param_4 - 1;
            memmove(param_3,param_3 + 1,param_4);
            *(int *)(iVar7 + 0x8504) = *(int *)(iVar7 + 0x8504) + 1;
          }
          *(undefined1 *)(iVar7 + 0x8502) = 0;
        }
        pcVar4 = memchr(param_3,0xd,param_4);
        if (pcVar4 != (char *)0x0) {
          pcVar8 = pcVar4;
          if (pcVar4 < param_3 + (param_4 - 1)) {
            pcVar6 = pcVar4;
            do {
              pcVar4 = pcVar6 + 1;
              iVar3 = memcmp(pcVar8,&DAT_00236478,2);
              if (iVar3 == 0) {
                pcVar1 = pcVar8 + 1;
                pcVar8 = pcVar8 + 1;
                *pcVar6 = *pcVar1;
                *(int *)(iVar7 + 0x8504) = *(int *)(iVar7 + 0x8504) + 1;
              }
              else if (*pcVar8 == '\r') {
                *pcVar6 = '\n';
              }
              else {
                *pcVar6 = *pcVar8;
              }
              pcVar8 = pcVar8 + 1;
              pcVar6 = pcVar4;
            } while (pcVar8 < param_3 + (param_4 - 1));
          }
          pcVar6 = pcVar4;
          if (pcVar8 < param_3 + param_4) {
            pcVar6 = pcVar4 + 1;
            if (*pcVar8 == '\r') {
              *pcVar4 = '\n';
              *(undefined1 *)(iVar7 + 0x8502) = 1;
            }
            else {
              *pcVar4 = *pcVar8;
            }
          }
          if (pcVar6 < param_3 + param_4) {
            *pcVar6 = '\0';
          }
          param_4 = (int)pcVar6 - (int)param_3;
        }
      }
      if (param_4 != 0) {
        uVar11 = (**(code **)(iVar7 + 0x100))(param_3,1,param_4,*(undefined4 *)(iVar7 + 0xc4));
        sVar2 = (size_t)uVar11;
        if (sVar2 == 0x10000001) {
          pvVar5 = (void *)(*Curl_cmalloc)(param_4,(int)((ulonglong)uVar11 >> 0x20),0x10000001);
          if (pvVar5 == (void *)0x0) {
            return 0x1b;
          }
          memcpy(pvVar5,param_3,param_4);
          *(void **)(iVar7 + 0x8444) = pvVar5;
          *(size_t *)(iVar7 + 0x8448) = param_4;
          *(uint *)(iVar7 + 0x844c) = param_2;
          *(uint *)(iVar7 + 0x98) = *(uint *)(iVar7 + 0x98) | 0x10;
          return 0;
        }
        if (param_4 != sVar2) {
          Curl_failf(iVar7,"Failed writing body (%zu != %zu)",sVar2,param_4);
          return 0x17;
        }
      }
    }
    if ((param_2 & 2) == 0) {
      return 0;
    }
    pcVar10 = *(code **)(iVar7 + 0x104);
    if (pcVar10 == (code *)0x0) {
      if (*(int *)(iVar7 + 0xcc) == 0) {
        return 0;
      }
      pcVar10 = *(code **)(iVar7 + 0x100);
    }
    sVar2 = (*pcVar10)(param_3,1,param_4);
    if (sVar2 != 0x10000001) {
      if (sVar2 == param_4) {
        return 0;
      }
      Curl_failf(iVar7,"Failed writing header");
      return 0x17;
    }
    pvVar5 = (void *)(*Curl_cmalloc)(param_4);
    if (pvVar5 != (void *)0x0) {
      memcpy(pvVar5,param_3,param_4);
      *(void **)(iVar7 + 0x8444) = pvVar5;
      *(size_t *)(iVar7 + 0x8448) = param_4;
      *(undefined4 *)(iVar7 + 0x844c) = 2;
      *(uint *)(iVar7 + 0x98) = *(uint *)(iVar7 + 0x98) | 0x10;
      return 0;
    }
  }
  else {
    if (*(uint *)(iVar7 + 0x844c) != param_2) {
      return 0x38;
    }
    iVar9 = param_4 + *(int *)(iVar7 + 0x8448);
    iVar3 = (*Curl_crealloc)(*(undefined4 *)(iVar7 + 0x8444),iVar9);
    if (iVar3 != 0) {
      memcpy((void *)(iVar3 + *(int *)(iVar7 + 0x8448)),param_3,param_4);
      *(int *)(iVar7 + 0x8444) = iVar3;
      *(int *)(iVar7 + 0x8448) = iVar9;
      return 0;
    }
  }
  return 0x1b;
}



/* 0x001a11c4 Curl_sendf */

int Curl_sendf(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  char *__s;
  int iVar1;
  size_t sVar2;
  char *pcVar3;
  int iVar4;
  size_t local_38;
  undefined4 *local_34;
  undefined4 uStack_4;
  
  local_34 = &uStack_4;
  iVar4 = *param_2;
  uStack_4 = param_4;
  __s = (char *)curl_mvaprintf(param_3,local_34);
  if (__s == (char *)0x0) {
    iVar1 = 0x1b;
  }
  else {
    local_38 = 0;
    sVar2 = strlen(__s);
    pcVar3 = __s;
    while (iVar1 = Curl_write(param_2,param_1,pcVar3,sVar2,&local_38), iVar1 == 0) {
      if (*(char *)(iVar4 + 0x23c) != '\0') {
        Curl_debug(iVar4,4,pcVar3,local_38,param_2);
      }
      if (local_38 == sVar2) break;
      sVar2 = sVar2 - local_38;
      pcVar3 = pcVar3 + local_38;
    }
    (*Curl_cfree)(__s);
  }
  return iVar1;
}



/* 0x001a12a8 curl_share_init */

void curl_share_init(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint *puVar1;
  
  puVar1 = (uint *)(*Curl_ccalloc)(1,0x1c,param_3,Curl_ccalloc,param_4);
  if (puVar1 != (uint *)0x0) {
    *puVar1 = *puVar1 | 2;
  }
  return;
}



/* 0x001a12dc curl_share_setopt */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 curl_share_setopt(uint *param_1,undefined4 param_2,uint param_3)

{
  undefined4 uVar1;
  uint uVar2;
  
  if (param_1[1] != 0) {
    return 2;
  }
  switch(param_2) {
  case 1:
    *param_1 = *param_1 | 1 << (param_3 & 0xff);
    if (param_3 == 2) {
      if (param_1[6] == 0) {
        uVar2 = Curl_cookie_init(0,0,0);
        param_1[6] = uVar2;
joined_r0x001b145c:
        if (uVar2 == 0) {
          return 4;
        }
      }
    }
    else {
      if (param_3 != 3) goto switchD_001b1320_default;
      if (param_1[5] == 0) {
        uVar2 = Curl_mk_dnscache();
        param_1[5] = uVar2;
        goto joined_r0x001b145c;
      }
    }
    goto LAB_001b13f4;
  case 2:
    *param_1 = *param_1 & ~(1 << (param_3 & 0xff));
    switch(param_3) {
    case 2:
      if (param_1[6] != 0) {
        Curl_cookie_cleanup();
        param_1[6] = 0;
        return 0;
      }
      break;
    case 3:
      if (param_1[5] != 0) {
        Curl_hash_destroy();
        param_1[5] = 0;
        return 0;
      }
      break;
    case 4:
      break;
    case 5:
      break;
    default:
      goto switchD_001b1320_default;
    }
LAB_001b13f4:
    uVar1 = 0;
    break;
  case 3:
    uVar1 = 0;
    param_1[2] = param_3;
    break;
  case 4:
    uVar1 = 0;
    param_1[3] = param_3;
    break;
  case 5:
    uVar1 = 0;
    param_1[4] = param_3;
    break;
  default:
switchD_001b1320_default:
    uVar1 = 1;
  }
  return uVar1;
}



/* 0x001a147c curl_share_cleanup */

undefined4 curl_share_cleanup(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 == 0) {
    return 3;
  }
  if (*(code **)(param_1 + 8) != (code *)0x0) {
    (**(code **)(param_1 + 8))(0,1,2,*(undefined4 *)(param_1 + 0x10),param_4);
  }
  if (*(int *)(param_1 + 4) != 0) {
    if (*(code **)(param_1 + 0xc) == (code *)0x0) {
      return 2;
    }
    (**(code **)(param_1 + 0xc))(0,1,*(undefined4 *)(param_1 + 0x10));
    return 2;
  }
  if (*(int *)(param_1 + 0x14) != 0) {
    Curl_hash_destroy();
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  if (*(int *)(param_1 + 0x18) != 0) {
    Curl_cookie_cleanup();
  }
  if (*(code **)(param_1 + 0xc) != (code *)0x0) {
    (**(code **)(param_1 + 0xc))(0,1,*(undefined4 *)(param_1 + 0x10));
  }
  (*Curl_cfree)(param_1);
  return 0;
}



/* 0x001a1548 Curl_share_lock */

undefined4 Curl_share_lock(int param_1,uint param_2)

{
  uint *puVar1;
  
  puVar1 = *(uint **)(param_1 + 0x10);
  if (puVar1 == (uint *)0x0) {
    return 3;
  }
  if (((*puVar1 & 1 << (param_2 & 0xff)) != 0) && ((code *)puVar1[2] != (code *)0x0)) {
    (*(code *)puVar1[2])();
  }
  return 0;
}



/* 0x001a1590 Curl_share_unlock */

undefined4 Curl_share_unlock(int param_1,uint param_2)

{
  uint *puVar1;
  
  puVar1 = *(uint **)(param_1 + 0x10);
  if (puVar1 == (uint *)0x0) {
    return 3;
  }
  if (((*puVar1 & 1 << (param_2 & 0xff)) != 0) && ((code *)puVar1[3] != (code *)0x0)) {
    (*(code *)puVar1[3])(param_1,param_2,puVar1[4]);
  }
  return 0;
}



/* 0x001a15d8 curl_slist_append */

int * curl_slist_append(int *param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  piVar1 = (int *)(*Curl_cmalloc)(8);
  if (piVar1 != (int *)0x0) {
    iVar2 = (*Curl_cstrdup)(param_2);
    if (iVar2 == 0) {
      (*Curl_cfree)(piVar1);
      return (int *)0x0;
    }
    *piVar1 = iVar2;
    piVar1[1] = 0;
    if (param_1 != (int *)0x0) {
      piVar3 = param_1;
      while ((int *)piVar3[1] != (int *)0x0) {
        piVar3 = (int *)piVar3[1];
      }
      piVar3[1] = (int)piVar1;
      return param_1;
    }
  }
  return piVar1;
}



/* 0x001a1684 curl_slist_free_all */

void curl_slist_free_all(int *param_1)

{
  int *piVar1;
  
  if (param_1 != (int *)0x0) {
    while( true ) {
      piVar1 = (int *)param_1[1];
      if (*param_1 != 0) {
        (*Curl_cfree)();
      }
      (*Curl_cfree)(param_1);
      if (piVar1 == (int *)0x0) break;
      param_1 = piVar1;
    }
  }
  return;
}



/* 0x001a16d4 Curl_slist_duplicate */

int Curl_slist_duplicate(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  
  if (param_1 == (undefined4 *)0x0) {
    return 0;
  }
  iVar2 = 0;
  do {
    iVar1 = curl_slist_append(iVar2,*param_1);
    if (iVar1 == 0) {
      curl_slist_free_all(iVar2);
      return 0;
    }
    param_1 = (undefined4 *)param_1[1];
    iVar2 = iVar1;
  } while (param_1 != (undefined4 *)0x0);
  return iVar1;
}



/* 0x001a172c Curl_splay */

int * Curl_splay(int param_1,int param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int local_20;
  int local_1c;
  
  if (param_3 == (int *)0x0) {
    return (int *)0x0;
  }
  piVar6 = &local_20;
  local_20 = 0;
  local_1c = 0;
  piVar5 = piVar6;
  do {
    iVar2 = param_3[3];
    iVar1 = iVar2 - param_1;
    while (iVar2 <= param_1) {
      if (iVar1 < 0 == SBORROW4(iVar2,param_1)) {
        if (param_3[4] <= param_2) {
          if (param_3[4] < param_2) goto LAB_001b1778;
LAB_001b1830:
          piVar4 = (int *)*param_3;
          goto LAB_001b1834;
        }
        break;
      }
LAB_001b1778:
      piVar3 = (int *)param_3[1];
      if (piVar3 == (int *)0x0) goto LAB_001b1830;
      piVar4 = param_3;
      if ((piVar3[3] <= param_1) && ((piVar3[3] < param_1 || (piVar3[4] < param_2)))) {
        param_3[1] = *piVar3;
        *piVar3 = (int)param_3;
        if (piVar3[1] == 0) {
          goto LAB_001b1828;
        }
        piVar4 = piVar3;
      }
      piVar6[1] = (int)piVar4;
      param_3 = (int *)piVar4[1];
      iVar2 = param_3[3];
      iVar1 = iVar2 - param_1;
      piVar6 = piVar4;
    }
    piVar3 = (int *)*param_3;
    if (piVar3 == (int *)0x0) {
      piVar4 = (int *)0x0;
      goto LAB_001b1834;
    }
    if ((param_1 < piVar3[3]) || ((param_1 <= piVar3[3] && (param_2 < piVar3[4])))) {
      *param_3 = piVar3[1];
      piVar3[1] = (int)param_3;
      piVar4 = (int *)0x0;
      if (*piVar3 == 0) {
LAB_001b1828:
        param_3 = piVar3;
LAB_001b1834:
        piVar6[1] = (int)piVar4;
        *piVar5 = param_3[1];
        *param_3 = local_1c;
        param_3[1] = local_20;
        return param_3;
      }
    }
    else {
      piVar3 = param_3;
    }
    *piVar5 = (int)piVar3;
    param_3 = (int *)*piVar3;
    piVar5 = piVar3;
  } while( true );
}



/* 0x001a1870 Curl_splayinsert */

undefined4 * Curl_splayinsert(int param_1,int param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  if (param_4 == (undefined4 *)0x0) {
    return param_3;
  }
  if (param_3 == (undefined4 *)0x0) {
    param_4[1] = 0;
    *param_4 = 0;
    goto LAB_001b18d8;
  }
  puVar1 = (undefined4 *)Curl_splay();
  iVar4 = puVar1[3];
  if (iVar4 == param_1) {
    iVar2 = puVar1[4];
    if (iVar2 == param_2) {
      param_4[2] = puVar1;
      param_4[3] = iVar4;
      param_4[4] = iVar2;
      *param_4 = *puVar1;
      param_4[1] = puVar1[1];
      *puVar1 = param_4;
      puVar1[3] = 0xffffffff;
      puVar1[4] = 0xffffffff;
      return param_4;
    }
LAB_001b18bc:
    if (iVar2 <= param_2) {
LAB_001b1900:
      uVar3 = puVar1[1];
      *param_4 = puVar1;
      param_4[1] = uVar3;
      puVar1[1] = 0;
      goto LAB_001b18d8;
    }
  }
  else if (iVar4 <= param_1) {
    if (param_1 <= iVar4) {
      iVar2 = puVar1[4];
      goto LAB_001b18bc;
    }
    goto LAB_001b1900;
  }
  uVar3 = *puVar1;
  param_4[1] = puVar1;
  *param_4 = uVar3;
  *puVar1 = 0;
LAB_001b18d8:
  param_4[3] = param_1;
  param_4[4] = param_2;
  param_4[2] = 0;
  return param_4;
}



/* 0x001a1974 Curl_splaygetbest */

int * Curl_splaygetbest(int param_1,int param_2,int param_3,undefined4 *param_4)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  if (param_3 == 0) {
    *param_4 = 0;
    piVar2 = (int *)0x0;
  }
  else {
    piVar1 = (int *)Curl_splay(param_1);
    if ((param_1 < piVar1[3]) || ((param_1 <= piVar1[3] && (param_2 < piVar1[4])))) {
      iVar3 = *piVar1;
      if (iVar3 == 0) {
        *param_4 = 0;
        return piVar1;
      }
      piVar1 = (int *)Curl_splay(*(undefined4 *)(iVar3 + 0xc),*(undefined4 *)(iVar3 + 0x10),piVar1);
      if ((param_1 < piVar1[3]) || ((param_1 <= piVar1[3] && (param_2 < piVar1[4])))) {
        *param_4 = 0;
        return piVar1;
      }
    }
    piVar2 = (int *)piVar1[2];
    if (piVar2 == (int *)0x0) {
      if (*piVar1 == 0) {
        piVar2 = (int *)piVar1[1];
      }
      else {
        piVar2 = (int *)Curl_splay(param_1,param_2);
        piVar2[1] = piVar1[1];
      }
      *param_4 = piVar1;
    }
    else {
      piVar2[3] = piVar1[3];
      piVar2[4] = piVar1[4];
      piVar2[1] = piVar1[1];
      *piVar2 = *piVar1;
      *param_4 = piVar1;
    }
  }
  return piVar2;
}



/* 0x001a1a90 Curl_splayremovebyaddr */

undefined4 Curl_splayremovebyaddr(int param_1,int *param_2,int *param_3)

{
  int *piVar1;
  
  if (param_2 == (int *)0x0 || param_1 == 0) {
    return 1;
  }
  if ((param_2[3] == -1) && (param_2[4] == -1)) {
    if (*param_2 == 0) {
      return 3;
    }
    *(int *)(*param_2 + 8) = param_2[2];
    if ((int *)param_2[2] != (int *)0x0) {
      *(int *)param_2[2] = *param_2;
    }
    *param_2 = 0;
    *param_3 = param_1;
    return 0;
  }
  piVar1 = (int *)Curl_splay(param_2[3],param_2[4],param_1);
  if (param_2 != piVar1) {
    return 2;
  }
  piVar1 = (int *)param_2[2];
  if (piVar1 == (int *)0x0) {
    if (*param_2 == 0) {
      piVar1 = (int *)param_2[1];
    }
    else {
      piVar1 = (int *)Curl_splay(param_2[3],param_2[4]);
      piVar1[1] = param_2[1];
    }
  }
  else {
    piVar1[3] = param_2[3];
    piVar1[4] = param_2[4];
    piVar1[1] = param_2[1];
    *piVar1 = *param_2;
  }
  *param_3 = (int)piVar1;
  return 0;
}



/* 0x001a1b8c curl_easy_strerror */

char * curl_easy_strerror(undefined4 param_1)

{
  switch(param_1) {
  case 0:
    return "No error";
  case 1:
    return "Unsupported protocol";
  case 2:
    return "Failed initialization";
  case 3:
    return "URL using bad/illegal format or missing URL";
  case 4:
    return 
    "A requested feature, protocol or option was not found built-in in this libcurl due to a build-time decision."
    ;
  case 5:
    return "Couldn\'t resolve proxy name";
  case 6:
    return "Couldn\'t resolve host name";
  case 7:
    return "Couldn\'t connect to server";
  case 8:
    return "FTP: weird server reply";
  case 9:
    return "Access denied to remote resource";
  case 10:
    break;
  case 0xb:
    return "FTP: unknown PASS reply";
  case 0xc:
    break;
  case 0xd:
    return "FTP: unknown PASV reply";
  case 0xe:
    return "FTP: unknown 227 response format";
  case 0xf:
    return "FTP: can\'t figure out the host in the PASV response";
  case 0x10:
    break;
  case 0x11:
    return "FTP: couldn\'t set file type";
  case 0x12:
    return "Transferred a partial file";
  case 0x13:
    return "FTP: couldn\'t retrieve (RETR failed) the specified file";
  case 0x14:
    break;
  case 0x15:
    return "Quote command returned error";
  case 0x16:
    return "HTTP response code said error";
  case 0x17:
    return "Failed writing received data to disk/application";
  case 0x18:
    break;
  case 0x19:
    return "Upload failed (at start/before it took off)";
  case 0x1a:
    return "Failed to open/read local data from file/application";
  case 0x1b:
    return "Out of memory";
  case 0x1c:
    return "Timeout was reached";
  case 0x1d:
    break;
  case 0x1e:
    return "FTP: command PORT failed";
  case 0x1f:
    return "FTP: command REST failed";
  case 0x20:
    break;
  case 0x21:
    return "Requested range was not delivered by the server";
  case 0x22:
    return "Internal problem setting up the POST";
  case 0x23:
    return "SSL connect error";
  case 0x24:
    return "Couldn\'t resume download";
  case 0x25:
    return "Couldn\'t read a file:// file";
  case 0x26:
    return "LDAP: cannot bind";
  case 0x27:
    return "LDAP: search failed";
  case 0x28:
    break;
  case 0x29:
    return "A required function in the library was not found";
  case 0x2a:
    return "Operation was aborted by an application callback";
  case 0x2b:
    return "A libcurl function was given a bad argument";
  case 0x2c:
    break;
  case 0x2d:
    return "Failed binding local connection end";
  case 0x2e:
    break;
  case 0x2f:
    return "Number of redirects hit maximum amount";
  case 0x30:
    return "An unknown option was passed in to libcurl";
  case 0x31:
    return "Malformed telnet option";
  case 0x32:
    break;
  case 0x33:
    return "SSL peer certificate or SSH remote key was not OK";
  case 0x34:
    return "Server returned nothing (no headers, no data)";
  case 0x35:
    return "SSL crypto engine not found";
  case 0x36:
    return "Can not set SSL crypto engine as default";
  case 0x37:
    return "Failed sending data to the peer";
  case 0x38:
    return "Failure when receiving data from the peer";
  case 0x39:
    break;
  case 0x3a:
    return "Problem with the local SSL certificate";
  case 0x3b:
    return "Couldn\'t use specified SSL cipher";
  case 0x3c:
    return "Peer certificate cannot be authenticated with given CA certificates";
  case 0x3d:
    return "Unrecognized or bad HTTP Content or Transfer-Encoding";
  case 0x3e:
    return "Invalid LDAP URL";
  case 0x3f:
    return "Maximum file size exceeded";
  case 0x40:
    return "Requested SSL level failed";
  case 0x41:
    return "Send failed since rewinding of the data stream failed";
  case 0x42:
    return "Failed to initialise SSL crypto engine";
  case 0x43:
    return "Login denied";
  case 0x44:
    return "TFTP: File Not Found";
  case 0x45:
    return "TFTP: Access Violation";
  case 0x46:
    return "Disk full or allocation exceeded";
  case 0x47:
    return "TFTP: Illegal operation";
  case 0x48:
    return "TFTP: Unknown transfer ID";
  case 0x49:
    return "Remote file already exists";
  case 0x4a:
    return "TFTP: No such user";
  case 0x4b:
    return "Conversion failed";
  case 0x4c:
    return "Caller must register CURLOPT_CONV_ callback options";
  case 0x4d:
    return "Problem with the SSL CA cert (path? access rights?)";
  case 0x4e:
    return "Remote file not found";
  case 0x4f:
    return "Error in the SSH layer";
  case 0x50:
    return "Failed to shut down the SSL connection";
  case 0x51:
    return "Socket not ready for send/recv";
  case 0x52:
    return "Failed to load CRL file (path? access rights?, format?)";
  case 0x53:
    return "Issuer check against peer certificate failed";
  case 0x54:
    return "FTP: The server did not accept the PRET command.";
  case 0x55:
    return "RTSP CSeq mismatch or invalid CSeq";
  case 0x56:
    return "RTSP session error";
  case 0x57:
    return "Unable to parse FTP file list";
  case 0x58:
    return "Chunk callback failed";
  }
  return "Unknown error";
}



/* 0x001a21dc curl_multi_strerror */

char * curl_multi_strerror(undefined4 param_1)

{
  switch(param_1) {
  case 0:
    return "No error";
  case 1:
    return "Invalid multi handle";
  case 2:
    return "Invalid easy handle";
  case 3:
    return "Out of memory";
  case 4:
    return "Internal error";
  case 5:
    return "Invalid socket argument";
  case 6:
    return "Unknown option";
  case 0xffffffff:
    return "Please call curl_multi_perform() soon";
  default:
    return "Unknown error";
  }
}



/* 0x001a229c curl_share_strerror */

char * curl_share_strerror(undefined4 param_1)

{
  switch(param_1) {
  case 0:
    return "No error";
  case 1:
    return "Unknown share option";
  case 2:
    return "Share currently in use";
  case 3:
    return "Invalid share handle";
  case 4:
    return "Out of memory";
  default:
    return "CURLSHcode unknown";
  }
}



/* 0x001a231c Curl_strerror */

char * Curl_strerror(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  char *pcVar2;
  char *__buf;
  int iVar3;
  
  __buf = (char *)(param_1 + 0x250);
  piVar1 = (int *)__errno();
  iVar3 = *piVar1;
  *(undefined1 *)(param_1 + 0x250) = 0;
  pcVar2 = strerror_r(param_2,__buf,0xff);
  if ((pcVar2 != (char *)0x0) && (*__buf == '\0')) {
    curl_msnprintf(__buf,0xff,"Unknown error %d",param_2,param_4);
  }
  *(undefined1 *)(param_1 + 0x34f) = 0;
  pcVar2 = strrchr(__buf,10);
  if ((pcVar2 != (char *)0x0) && (1 < (int)pcVar2 - (int)__buf)) {
    *pcVar2 = '\0';
  }
  pcVar2 = strrchr(__buf,0xd);
  if ((pcVar2 != (char *)0x0) && (0 < (int)pcVar2 - (int)__buf)) {
    *pcVar2 = '\0';
  }
  piVar1 = (int *)__errno();
  if (*piVar1 != iVar3) {
    piVar1 = (int *)__errno();
    *piVar1 = iVar3;
  }
  return __buf;
}



/* 0x001a23ec curlx_tvnow */

__time_t * curlx_tvnow(__time_t *param_1)

{
  int iVar1;
  timeval local_18;
  timespec local_10;
  
  iVar1 = clock_gettime(1,&local_10);
  if (iVar1 == 0) {
    local_18.tv_usec = local_10.tv_nsec / 1000;
    local_18.tv_sec = local_10.tv_sec;
  }
  else {
    gettimeofday(&local_18,(__timezone_ptr_t)0x0);
  }
  *param_1 = local_18.tv_sec;
  param_1[1] = local_18.tv_usec;
  return param_1;
}



/* 0x001a245c curlx_tvdiff */

int curlx_tvdiff(int param_1,int param_2,int param_3,int param_4)

{
  return (param_1 - param_3) * 1000 + (param_2 - param_4) / 1000;
}



/* 0x001a2494 curlx_tvdiff_secs */

void curlx_tvdiff_secs(int param_1,int param_2,int param_3,int param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar1 = __floatsidf(param_1 - param_3);
  uVar2 = __floatsidf(param_2 - param_4);
  uVar2 = __divdf3((int)uVar2,(int)((ulonglong)uVar2 >> 0x20),0,0x412e8480);
  __adddf3((int)uVar1,(int)((ulonglong)uVar1 >> 0x20),(int)uVar2,(int)((ulonglong)uVar2 >> 0x20));
  return;
}



/* 0x001a24e8 Curl_tvlong */

void Curl_tvlong(void)

{
  return;
}



/* 0x001a2760 Curl_fillreadbuffer */

void Curl_fillreadbuffer(int *param_1,uint param_2,uint *param_3)

{
  int iVar1;
  uint uVar2;
  size_t __n;
  void *__dest;
  size_t __n_00;
  undefined4 uVar3;
  int iVar4;
  size_t sVar5;
  char *__s;
  undefined1 auStack_30 [12];
  int local_24;
  
  iVar4 = *param_1;
  iVar1 = *(int *)(iVar4 + 0xac);
  local_24 = __stack_chk_guard;
  if (*(char *)(iVar4 + 0xb1) != '\0') {
    iVar1 = iVar1 + 10;
    param_2 = param_2 - 0xc;
    *(int *)(iVar4 + 0xac) = iVar1;
  }
  uVar2 = (*(code *)param_1[0x8a])(iVar1,1,param_2,param_1[0x8b]);
  if (uVar2 == 0x10000000) {
    Curl_failf(iVar4,"operation aborted by callback");
    *param_3 = 0;
    uVar3 = 0x2a;
  }
  else if (uVar2 == 0x10000001) {
    uVar3 = 0;
    *(uint *)(iVar4 + 0x98) = *(uint *)(iVar4 + 0x98) | 0x20;
    if (*(char *)(iVar4 + 0xb1) != '\0') {
      *(int *)(iVar4 + 0xac) = *(int *)(iVar4 + 0xac) + -10;
    }
    *param_3 = 0;
  }
  else if (param_2 < uVar2) {
    *param_3 = 0;
    Curl_failf(iVar4,"read function returned funny value");
    uVar3 = 0x1a;
  }
  else {
    if ((*(char *)(iVar4 + 0xb3) == '\0') && (*(char *)(iVar4 + 0xb1) != '\0')) {
      __s = "\n";
      if ((*(char *)(iVar4 + 0x185) == '\0') && (__s = "\n", *(char *)(iVar4 + 0x227) == '\0')) {
        __s = "\r\n";
      }
      __n = curl_msnprintf(auStack_30,0xb,&DAT_002371a8,uVar2,__s);
      __dest = (void *)(*(int *)(iVar4 + 0xac) - __n);
      *(void **)(iVar4 + 0xac) = __dest;
      memcpy(__dest,auStack_30,__n);
      __n_00 = strlen(__s);
      sVar5 = uVar2 + __n;
      memcpy((void *)(*(int *)(iVar4 + 0xac) + sVar5),__s,__n_00);
      if (sVar5 == __n) {
        *(undefined1 *)(iVar4 + 0x9c) = 1;
      }
      uVar2 = __n_00 + sVar5;
    }
    *param_3 = uVar2;
    uVar3 = 0;
  }
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}



/* 0x001a2930 Curl_readrewind */

undefined4 Curl_readrewind(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  code *pcVar2;
  int iVar3;
  
  iVar3 = *param_1;
  *(undefined1 *)((int)param_1 + 0x1a3) = 0;
  *(uint *)(iVar3 + 0x98) = *(uint *)(iVar3 + 0x98) & 0xfffffffd;
  if ((*(int *)(iVar3 + 0xec) == 0) && (*(int *)(iVar3 + 0x1b0) != 3)) {
    if (*(code **)(iVar3 + 0xf0) == (code *)0x0) {
      pcVar2 = *(code **)(iVar3 + 0x120);
      if (pcVar2 == (code *)0x0) {
        if ((*(code **)(iVar3 + 0x10c) != fread) ||
           (iVar1 = fseek(*(FILE **)(iVar3 + 200),0,0), iVar1 == -1)) {
          Curl_failf(iVar3,"necessary data rewind wasn\'t possible");
          return 0x41;
        }
      }
      else {
        iVar1 = (*pcVar2)(iVar3,1,*(undefined4 *)(iVar3 + 0x150),pcVar2,param_4);
        Curl_infof(iVar3,"the ioctl callback returned %d\n",iVar1);
        if (iVar1 != 0) {
          Curl_failf(iVar3,"ioctl callback returned error %d",iVar1);
          return 0x41;
        }
      }
    }
    else {
      iVar1 = (**(code **)(iVar3 + 0xf0))(*(undefined4 *)(iVar3 + 0x13c),0,0);
      if (iVar1 != 0) {
        Curl_failf(iVar3,"seek callback returned error %d");
        return 0x41;
      }
    }
  }
  return 0;
}



/* 0x001a2a58 Curl_meets_timecondition */

undefined4 Curl_meets_timecondition(int param_1,int param_2)

{
  char *pcVar1;
  int iVar2;
  
  if ((param_2 == 0) || (iVar2 = *(int *)(param_1 + 0x1ac), iVar2 == 0)) {
    return 1;
  }
  if (*(int *)(param_1 + 0x1a8) == 2) {
    if (param_2 < iVar2) {
      return 1;
    }
    pcVar1 = "The requested document is not old enough\n";
  }
  else {
    if (iVar2 < param_2) {
      return 1;
    }
    pcVar1 = "The requested document is not new enough\n";
  }
  Curl_infof(param_1,pcVar1);
  *(undefined1 *)(param_1 + 0x8568) = 1;
  return 0;
}



/* 0x001a2ad0 Curl_readwrite */

int Curl_readwrite(int *param_1,char *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  char cVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  bool bVar11;
  undefined4 local_38;
  undefined4 local_34;
  char local_2e;
  char local_2d;
  int local_2c [2];
  
  iVar8 = *param_1;
  uVar10 = param_1[0xf3];
  param_1[0xf3] = 0;
  if ((*(uint *)(iVar8 + 0x98) & 0x15) == 1) {
    iVar1 = param_1[0x73];
  }
  else {
    iVar1 = -1;
  }
  if ((*(uint *)(iVar8 + 0x98) & 0x2a) == 2) {
    iVar3 = param_1[0x74];
  }
  else {
    iVar3 = -1;
  }
  if (uVar10 == 0) {
    uVar10 = Curl_socket_ready(iVar1,iVar3);
  }
  if (uVar10 == 4) {
    Curl_failf(iVar8,"select/poll returned error");
    return 0x37;
  }
  uVar6 = *(uint *)(iVar8 + 0x98);
  uVar9 = 0;
  if (((uVar6 & 1) != 0) &&
     (((uVar10 & 1) != 0 || (uVar9 = 0, *(char *)((int)param_1 + 0x1a9) != '\0')))) {
    uVar9 = 0;
    local_2e = '\0';
    *param_2 = '\0';
    iVar1 = 0;
LAB_001b2ba4:
    iVar3 = *(int *)(iVar8 + 0x1fc);
    if (iVar3 == 0) {
      iVar3 = 0x4000;
    }
    if ((*(int *)(iVar8 + 0x14) == -1) || (*(char *)(iVar8 + 0x44) != '\0')) {
LAB_001b2bc8:
      iVar3 = Curl_read(param_1,param_1[0x73],*(undefined4 *)(iVar8 + 0x8c),iVar3,local_2c);
      if (iVar3 == 0x51) {
        uVar6 = *(uint *)(iVar8 + 0x98);
        goto LAB_001b2e6c;
      }
      if (iVar3 != 0) {
        return iVar3;
      }
      iVar7 = *(int *)(iVar8 + 0x24);
    }
    else {
      iVar7 = *(int *)(iVar8 + 0x24);
      iVar4 = *(int *)(iVar8 + 0x14) - iVar7;
      if ((iVar3 <= iVar4) || (iVar3 = iVar4, iVar4 != 0)) goto LAB_001b2bc8;
      local_2c[0] = 0;
    }
    if (((iVar7 == 0) && (*(int *)(iVar8 + 0x28) == 0)) &&
       (Curl_pgrsTime(iVar8,5), *(int *)(iVar8 + 0x7c) != 0)) {
      curlx_tvnow(&local_38);
      *(undefined4 *)(iVar8 + 0x74) = local_38;
      *(undefined4 *)(iVar8 + 0x78) = local_34;
    }
    if (local_2c[0] == 0) {
      if (*(int *)(iVar8 + 0x88) != 0) goto LAB_001b2e5c;
      bVar11 = true;
    }
    else {
      if (local_2c[0] < 1) {
LAB_001b2e5c:
        uVar9 = 1;
        uVar6 = *(uint *)(iVar8 + 0x98) & 0xfffffffe;
        *(uint *)(iVar8 + 0x98) = uVar6;
        goto LAB_001b2e6c;
      }
      bVar11 = false;
    }
    *(undefined1 *)(*(int *)(iVar8 + 0x8c) + local_2c[0]) = 0;
    *(undefined4 *)(iVar8 + 0x58) = *(undefined4 *)(iVar8 + 0x8c);
    if (*(code **)(param_1[0x70] + 0x30) != (code *)0x0) {
      iVar3 = (**(code **)(param_1[0x70] + 0x30))(iVar8,param_1,local_2c,&local_2e);
      if (iVar3 != 0) {
        return iVar3;
      }
      if (local_2e != '\0') goto LAB_001b2fc8;
    }
    if (*(char *)(iVar8 + 0x44) == '\0') {
LAB_001b2c7c:
      if ((*(int *)(iVar8 + 0x58) != 0) && (*(char *)(iVar8 + 0x44) == '\0')) {
        if (local_2c[0] < 1) {
          if (bVar11) goto LAB_001b302c;
        }
        else {
          iVar3 = *(int *)(iVar8 + 0x88);
          if (((iVar3 == 0) && (!bVar11)) && ((*(uint *)(param_1[0x70] + 0x38) & 0x40001) != 0)) {
            if (*(int *)(iVar8 + 0xa4) != 0) {
              if ((char)param_1[0x65] != '\0') {
                *(uint *)(iVar8 + 0x98) = *(uint *)(iVar8 + 0x98) & 0xfffffffe;
                *param_2 = '\x01';
                return 0;
              }
              *(undefined1 *)(iVar8 + 0x9d) = 1;
              Curl_infof(iVar8,"Ignoring the response-body\n");
            }
            if (((*(int *)(iVar8 + 0x8520) != 0) && (*(char *)(iVar8 + 0x68) == '\0')) &&
               ((*(int *)(iVar8 + 0x1b0) == 1 && (*(char *)(iVar8 + 0x9d) == '\0')))) {
              Curl_failf(iVar8,"HTTP server doesn\'t seem to support byte ranges. Cannot resume.");
              return 0x21;
            }
            if (((*(int *)(iVar8 + 0x1a8) != 0) && (*(int *)(iVar8 + 0x851c) == 0)) &&
               (iVar3 = Curl_meets_timecondition(iVar8,*(undefined4 *)(iVar8 + 0x84)), iVar3 == 0))
            {
              uVar9 = 1;
              *param_2 = '\x01';
              *(undefined1 *)(param_1 + 0x65) = 1;
              cVar5 = *param_2;
              goto LAB_001b2e7c;
            }
LAB_001b302c:
            iVar3 = *(int *)(iVar8 + 0x88);
          }
          *(int *)(iVar8 + 0x88) = iVar3 + 1;
          if ((*(char *)(iVar8 + 0x23c) != '\0') &&
             ((*(int *)(iVar8 + 0x48) == 0 ||
              (Curl_debug(iVar8,3,*(undefined4 *)(iVar8 + 0x424),*(undefined4 *)(iVar8 + 0x54),
                          param_1), *(int *)(iVar8 + 0x48) == 1)))) {
            Curl_debug(iVar8,3,*(undefined4 *)(iVar8 + 0x58),local_2c[0],param_1);
          }
          if (*(char *)(iVar8 + 0xb0) != '\0') {
            iVar3 = Curl_httpchunk_read(param_1,*(undefined4 *)(iVar8 + 0x58),local_2c[0],local_2c);
            if (0 < iVar3) {
              if (iVar3 == 4) {
                Curl_failf(iVar8,"Failed writing data");
                return 0x17;
              }
              Curl_failf(iVar8,"Received problem %d in the chunky parser");
              return 0x38;
            }
            if (iVar3 == -1) {
              *(uint *)(iVar8 + 0x98) = *(uint *)(iVar8 + 0x98) & 0xfffffffe;
              iVar3 = param_1[9];
              if (((iVar3 != 0) &&
                  (Curl_infof(*param_1,"Leftovers after chunking: %zu bytes",iVar3),
                  *(int *)(*param_1 + 8) != 0)) && (iVar7 = Curl_multi_canPipeline(), iVar7 != 0)) {
                Curl_infof(*param_1,"Rewinding %zu bytes\n",iVar3);
                *(undefined1 *)((int)param_1 + 0x1a9) = 1;
                param_1[0x86] = param_1[0x86] - iVar3;
              }
            }
          }
          if (*(int *)(iVar8 + 0x48) == 0) {
            iVar3 = *(int *)(iVar8 + 0x24);
          }
          else {
            iVar3 = *(int *)(iVar8 + 0x24);
            if (*(char *)(iVar8 + 0x9d) == '\0') {
              iVar3 = iVar3 + *(int *)(iVar8 + 0x54);
              *(int *)(iVar8 + 0x24) = iVar3;
            }
          }
          iVar7 = *(int *)(iVar8 + 0x1c);
          iVar4 = iVar3 + local_2c[0];
          if ((iVar7 != -1) && (iVar7 <= iVar4)) {
            iVar1 = iVar4 - iVar7;
            if ((iVar1 != 0) && (*(char *)(iVar8 + 0x9d) == '\0')) {
              if (*(int *)(*param_1 + 8) != 0) {
                iVar3 = Curl_multi_canPipeline();
                if (iVar3 != 0) {
                  Curl_infof(iVar8,
                             "Rewinding stream by : %zu bytes on url %s (size = %ld, maxdownload = %ld, bytecount = %ld, nread = %zd)\n"
                             ,iVar1,*(undefined4 *)(iVar8 + 0x8514),*(undefined4 *)(iVar8 + 0x14),
                             *(undefined4 *)(iVar8 + 0x1c),*(undefined4 *)(iVar8 + 0x24),local_2c[0]
                            );
                  *(undefined1 *)((int)param_1 + 0x1a9) = 1;
                  param_1[0x86] = param_1[0x86] - iVar1;
                  iVar7 = *(int *)(iVar8 + 0x1c);
                  iVar3 = *(int *)(iVar8 + 0x24);
                  goto LAB_001b2da8;
                }
                iVar7 = *(int *)(iVar8 + 0x1c);
                iVar3 = *(int *)(iVar8 + 0x24);
              }
              Curl_infof(iVar8,
                         "Excess found in a non pipelined read: excess = %zu, size = %ld, maxdownload = %ld, bytecount = %ld\n"
                         ,iVar1,*(undefined4 *)(iVar8 + 0x14),iVar7,iVar3);
              iVar7 = *(int *)(iVar8 + 0x1c);
              iVar3 = *(int *)(iVar8 + 0x24);
            }
LAB_001b2da8:
            local_2c[0] = iVar7 - iVar3;
            if (local_2c[0] < 0) {
              local_2c[0] = 0;
            }
            iVar4 = local_2c[0] + iVar3;
            *(uint *)(iVar8 + 0x98) = *(uint *)(iVar8 + 0x98) & 0xfffffffe;
          }
          *(int *)(iVar8 + 0x24) = iVar4;
          Curl_pgrsSetDownloadCounter(iVar8);
          if (*(char *)(iVar8 + 0xb0) == '\0') {
            uVar9 = *(uint *)(iVar8 + 0x48);
            if (local_2c[0] == 0) {
              if (uVar9 != 0) goto LAB_001b2df4;
              if (bVar11) goto LAB_001b3164;
            }
            else {
              if (uVar9 == 0) {
LAB_001b3164:
                if (*(char *)(iVar8 + 0x9d) == '\0') {
                  iVar3 = Curl_client_write(param_1,1,*(undefined4 *)(iVar8 + 0x58),local_2c[0]);
                  *(undefined4 *)(iVar8 + 0x48) = 0;
                  if (iVar3 != 0) {
                    return iVar3;
                  }
                  goto LAB_001b2e10;
                }
              }
              else {
LAB_001b2df4:
                if (*(char *)(iVar8 + 0x9d) == '\0') {
                  iVar3 = *(int *)(iVar8 + 0x1c);
                  if (iVar3 == -1) {
                    iVar3 = *(int *)(iVar8 + 0x54);
                  }
                  else if (*(int *)(iVar8 + 0x54) <= iVar3) {
                    iVar3 = *(int *)(iVar8 + 0x54);
                  }
                  iVar3 = Curl_client_write(param_1,1,*(undefined4 *)(iVar8 + 0x424),iVar3);
                  if (iVar3 != 0) {
                    return iVar3;
                  }
                  uVar9 = *(uint *)(iVar8 + 0x48);
                }
                if (uVar9 < 2) goto LAB_001b3164;
              }
              *(undefined4 *)(iVar8 + 0x48) = 0;
            }
          }
        }
      }
LAB_001b2e10:
      iVar3 = param_1[0x70];
      if (((*(int *)(iVar3 + 0x30) != 0) && (iVar1 != 0)) &&
         (*(char *)((int)param_1 + 0x1a9) == '\0')) {
        *(int *)(iVar8 + 0x58) = *(int *)(iVar8 + 0x58) + local_2c[0];
        local_2c[0] = iVar1;
        iVar1 = (**(code **)(param_1[0x70] + 0x30))(iVar8,param_1,local_2c,&local_2e);
        if (iVar1 != 0) {
          return iVar1;
        }
        uVar9 = 1;
        uVar6 = *(uint *)(iVar8 + 0x98);
        if (local_2e != '\0') {
          uVar6 = uVar6 | 1;
          *(uint *)(iVar8 + 0x98) = uVar6;
        }
        goto LAB_001b2e6c;
      }
      if (bVar11) {
        *(uint *)(iVar8 + 0x98) = *(uint *)(iVar8 + 0x98) & 0xfffffffe;
        iVar3 = param_1[0x70];
      }
      if ((*(uint *)(iVar3 + 0x38) & 0x30) == 0) goto LAB_001b2fc8;
      uVar9 = 1;
      goto LAB_001b2ba4;
    }
    local_2d = '\0';
    iVar3 = Curl_http_readwrite_headers(iVar8,param_1,local_2c,&local_2d);
    if (iVar3 != 0) {
      return iVar3;
    }
    if (((*(code **)(param_1[0x70] + 0x30) != (code *)0x0) && (*(int *)(iVar8 + 0x1c) < 1)) &&
       (0 < local_2c[0])) {
      iVar3 = (**(code **)(param_1[0x70] + 0x30))(iVar8,param_1,local_2c,&local_2e);
      if (iVar3 != 0) {
        return iVar3;
      }
      if (local_2e != '\0') goto LAB_001b2fc8;
    }
    if (local_2d == '\0') goto LAB_001b2c7c;
    if (0 < local_2c[0]) {
      if ((*(int *)(*param_1 + 8) == 0) || (iVar1 = Curl_multi_canPipeline(), iVar1 == 0)) {
        Curl_infof(iVar8,
                   "Excess found in a non pipelined read: excess = %zd url = %s (zero-length body)\n"
                   ,local_2c[0],*(undefined4 *)(iVar8 + 0x8514));
      }
      else {
        Curl_infof(iVar8,"Rewinding stream by : %zd bytes on url %s (zero-length body)\n",
                   local_2c[0],*(undefined4 *)(iVar8 + 0x8514));
        *(undefined1 *)((int)param_1 + 0x1a9) = 1;
        param_1[0x86] = param_1[0x86] - local_2c[0];
      }
    }
LAB_001b2fc8:
    uVar6 = *(uint *)(iVar8 + 0x98);
    uVar9 = 1;
LAB_001b2e6c:
    if (((uVar6 & 3) == 2) && ((char)param_1[0x65] != '\0')) {
      Curl_infof(iVar8,"we are done reading and this is set to close, stop send\n");
      *(uint *)(iVar8 + 0x98) = *(uint *)(iVar8 + 0x98) & 0xfffffffd;
      cVar5 = *param_2;
    }
    else {
      cVar5 = *param_2;
    }
LAB_001b2e7c:
    if (cVar5 != '\0') {
      return 0;
    }
    uVar6 = *(uint *)(iVar8 + 0x98);
  }
  if (((uVar6 & 2) == 0) || ((uVar10 & 2) == 0)) goto LAB_001b2ea0;
  if ((*(int *)(iVar8 + 0x24) == 0) && (*(int *)(iVar8 + 0x28) == 0)) {
    Curl_pgrsTime(iVar8,5);
  }
  iVar1 = *(int *)(iVar8 + 0xa8);
  uVar10 = uVar9 | 2;
  if (iVar1 != 0) {
    uVar2 = *(undefined4 *)(iVar8 + 0xac);
LAB_001b35f8:
    iVar1 = Curl_write(param_1,param_1[0x74],uVar2,iVar1,local_2c);
    if (iVar1 != 0) {
      return iVar1;
    }
    if (*(char *)(iVar8 + 0x23c) != '\0') {
      Curl_debug(iVar8,4,*(undefined4 *)(iVar8 + 0xac),local_2c[0],param_1);
    }
    iVar1 = local_2c[0] + *(int *)(iVar8 + 0x28);
    *(int *)(iVar8 + 0x28) = iVar1;
    if (iVar1 == *(int *)(iVar8 + 0x164)) {
      *(undefined1 *)(iVar8 + 0x9c) = 1;
      Curl_infof(iVar8,"We are completely uploaded and fine\n");
      iVar1 = *(int *)(iVar8 + 0x28);
    }
    if (local_2c[0] == *(int *)(iVar8 + 0xa8)) {
      uVar9 = 0;
      *(undefined4 *)(iVar8 + 0xa8) = 0;
      bVar11 = *(char *)(iVar8 + 0x9c) != '\0';
      if (bVar11) {
        uVar9 = *(uint *)(iVar8 + 0x98);
      }
      if (bVar11) {
        uVar9 = uVar9 & 0xfffffffd;
      }
      *(undefined4 *)(iVar8 + 0xac) = *(undefined4 *)(iVar8 + 0x90);
      if (bVar11) {
        *(uint *)(iVar8 + 0x98) = uVar9;
      }
    }
    else {
      *(int *)(iVar8 + 0xa8) = *(int *)(iVar8 + 0xa8) - local_2c[0];
      *(int *)(iVar8 + 0xac) = *(int *)(iVar8 + 0xac) + local_2c[0];
    }
    Curl_pgrsSetUploadCounter(iVar8,iVar1);
    uVar9 = uVar10;
    goto LAB_001b2ea0;
  }
  *(undefined4 *)(iVar8 + 0xac) = *(undefined4 *)(iVar8 + 0x90);
  if (*(char *)(iVar8 + 0x9c) == '\0') {
    if ((*(int *)(iVar8 + 0x7c) == 2) && (*(int *)(*(int *)(iVar8 + 0x8530) + 0x3c) == 2)) {
      *(undefined4 *)(iVar8 + 0x7c) = 1;
      *(uint *)(iVar8 + 0x98) = *(uint *)(iVar8 + 0x98) & 0xfffffffd;
      curlx_tvnow(&local_38);
      *(undefined4 *)(iVar8 + 0x74) = local_38;
      *(undefined4 *)(iVar8 + 0x78) = local_34;
      Curl_expire(iVar8,1000);
      goto LAB_001b2ea0;
    }
    if ((*(uint *)(param_1[0x70] + 0x38) & 0x40001) == 0) {
      bVar11 = false;
    }
    else {
      bVar11 = *(int *)(*(int *)(iVar8 + 0x8530) + 0x3c) == 1;
    }
    iVar1 = Curl_fillreadbuffer(param_1,0x4000);
    iVar3 = local_2c[0];
    if (iVar1 != 0) {
      return iVar1;
    }
    if (local_2c[0] == 0) goto LAB_001b35b4;
    if (0 < local_2c[0]) {
      *(int *)(iVar8 + 0xa8) = local_2c[0];
      if ((bVar11) || ((*(char *)(iVar8 + 0x185) == '\0' && (*(char *)(iVar8 + 0x227) == '\0')))) {
        uVar2 = *(undefined4 *)(iVar8 + 0xac);
        iVar1 = local_2c[0];
      }
      else {
        iVar7 = *(int *)(iVar8 + 0x8450);
        if (iVar7 == 0) {
          iVar7 = (*Curl_cmalloc)(0x8000);
          *(int *)(iVar8 + 0x8450) = iVar7;
          if (iVar7 == 0) {
            Curl_failf(iVar8,"Failed to alloc scratch buffer!");
            return 0x1b;
          }
        }
        iVar1 = 0;
        iVar4 = 0;
        while( true ) {
          cVar5 = *(char *)(*(int *)(iVar8 + 0xac) + iVar4);
          if (cVar5 == '\n') {
            *(undefined1 *)(iVar7 + iVar1) = 0xd;
            iVar1 = iVar1 + 1;
            *(undefined1 *)(*(int *)(iVar8 + 0x8450) + iVar1) = 10;
            if (*(char *)(iVar8 + 0x185) == '\0') {
              *(int *)(iVar8 + 0x164) = *(int *)(iVar8 + 0x164) + 1;
            }
          }
          else {
            *(char *)(iVar7 + iVar1) = cVar5;
          }
          iVar4 = iVar4 + 1;
          iVar1 = iVar1 + 1;
          if (iVar4 == iVar3) break;
          iVar7 = *(int *)(iVar8 + 0x8450);
        }
        if (iVar4 == iVar1) {
          uVar2 = *(undefined4 *)(iVar8 + 0xac);
          iVar1 = *(int *)(iVar8 + 0xa8);
        }
        else {
          uVar2 = *(undefined4 *)(iVar8 + 0x8450);
          *(int *)(iVar8 + 0xa8) = iVar1;
          *(undefined4 *)(iVar8 + 0xac) = uVar2;
        }
      }
      goto LAB_001b35f8;
    }
    uVar6 = *(uint *)(iVar8 + 0x98);
  }
  else {
LAB_001b35b4:
    uVar6 = *(uint *)(iVar8 + 0x98);
    uVar9 = uVar10;
    if ((uVar6 & 0x20) != 0) goto LAB_001b2ea0;
  }
  *(uint *)(iVar8 + 0x98) = uVar6 & 0xfffffffd;
  uVar9 = uVar10;
  if (*(char *)((int)param_1 + 0x1a3) != '\0') {
    iVar1 = Curl_readrewind(param_1);
    if (iVar1 != 0) {
      return iVar1;
    }
  }
LAB_001b2ea0:
  curlx_tvnow(&local_38);
  *(undefined4 *)(iVar8 + 0x3c) = local_38;
  *(undefined4 *)(iVar8 + 0x40) = local_34;
  if (uVar9 == 0) {
    if ((*(int *)(iVar8 + 0x7c) == 1) &&
       (iVar1 = curlx_tvdiff(local_38,*(undefined4 *)(iVar8 + 0x40),*(undefined4 *)(iVar8 + 0x74),
                             *(undefined4 *)(iVar8 + 0x78)), 1000 < iVar1)) {
      *(undefined4 *)(iVar8 + 0x7c) = 0;
      *(uint *)(iVar8 + 0x98) = *(uint *)(iVar8 + 0x98) | 2;
      Curl_infof(iVar8,"Done waiting for 100-continue\n");
    }
  }
  else {
    if (*(undefined4 **)(iVar8 + 0x18) != (undefined4 *)0x0) {
      **(undefined4 **)(iVar8 + 0x18) = *(undefined4 *)(iVar8 + 0x24);
    }
    if (*(undefined4 **)(iVar8 + 0x20) != (undefined4 *)0x0) {
      **(undefined4 **)(iVar8 + 0x20) = *(undefined4 *)(iVar8 + 0x28);
    }
  }
  iVar1 = Curl_pgrsUpdate(param_1);
  if (iVar1 != 0) {
    return 0x2a;
  }
  iVar1 = Curl_speedcheck(iVar8,*(undefined4 *)(iVar8 + 0x3c),*(undefined4 *)(iVar8 + 0x40));
  if (iVar1 != 0) {
    return iVar1;
  }
  if (*(int *)(iVar8 + 0x98) == 0) {
    if (*(char *)(iVar8 + 0x233) == '\0') {
      iVar1 = *(int *)(iVar8 + 0x14);
      if ((((iVar1 != -1) && (iVar3 = *(int *)(iVar8 + 0x24), iVar1 != iVar3)) &&
          (iVar3 != iVar1 + *(int *)(iVar8 + 0x8504))) && (*(int *)(iVar8 + 0xa4) == 0)) {
        Curl_failf(iVar8,"transfer closed with %ld bytes remaining to read",iVar1 - iVar3);
        return 0x12;
      }
      if ((*(char *)(iVar8 + 0xb0) != '\0') && (param_1[7] != 8)) {
        Curl_failf(iVar8,"transfer closed with outstanding read data remaining");
        return 0x12;
      }
    }
    iVar1 = Curl_pgrsUpdate(param_1);
    if (iVar1 != 0) {
      return 0x2a;
    }
  }
  else {
    iVar1 = Curl_timeleft(iVar8,iVar8 + 0x3c);
    if (iVar1 < 0) {
      if (*(int *)(iVar8 + 0x14) == -1) {
        uVar2 = curlx_tvdiff(*(undefined4 *)(iVar8 + 0x3c),*(undefined4 *)(iVar8 + 0x40),
                             *(undefined4 *)(iVar8 + 0x3b8),*(undefined4 *)(iVar8 + 0x3bc));
        Curl_failf(iVar8,"Operation timed out after %ld milliseconds with %ld bytes received",uVar2,
                   *(undefined4 *)(iVar8 + 0x24));
        return 0x1c;
      }
      uVar2 = curlx_tvdiff(*(undefined4 *)(iVar8 + 0x3c),*(undefined4 *)(iVar8 + 0x40),
                           *(undefined4 *)(iVar8 + 0x3b8),*(undefined4 *)(iVar8 + 0x3bc));
      Curl_failf(iVar8,
                 "Operation timed out after %ld milliseconds with %ld out of %ld bytes received",
                 uVar2,*(undefined4 *)(iVar8 + 0x24),*(undefined4 *)(iVar8 + 0x14));
      return 0x1c;
    }
  }
  *param_2 = (*(uint *)(iVar8 + 0x98) & 0x33) == 0;
  return 0;
}



/* 0x001a3984 Curl_single_getsock */

uint Curl_single_getsock(int *param_1,int *param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  bool bVar5;
  
  iVar3 = *param_1;
  if (*(code **)(param_1[0x70] + 0x28) != (code *)0x0) {
    uVar1 = (**(code **)(param_1[0x70] + 0x28))();
    return uVar1;
  }
  uVar1 = 0;
  if (1 < param_3) {
    uVar2 = *(uint *)(iVar3 + 0x98);
    bVar5 = (uVar2 & 0x15) == 1;
    if (bVar5) {
      *param_2 = param_1[0x73];
      uVar2 = *(uint *)(iVar3 + 0x98);
    }
    uVar1 = (uint)bVar5;
    if ((uVar2 & 0x2a) == 2) {
      if ((param_1[0x73] == param_1[0x74]) && ((uVar2 & 1) != 0)) {
        uVar4 = 0x10000;
      }
      else {
        uVar4 = 1 << (uVar2 & 1) + 0x10;
        param_2[uVar2 & 1] = param_1[0x74];
      }
      return uVar4 | uVar1;
    }
  }
  return uVar1;
}



/* 0x001a3a28 Curl_sleep_time */

int Curl_sleep_time(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = 0;
  if (param_1 != 0) {
    if (param_1 + (param_1 >> 10) < param_2) {
      param_1 = param_1 - (param_1 >> 6);
      iVar2 = 1;
    }
    else {
      if (param_2 < param_1 - (param_1 >> 10)) {
        param_1 = param_1 + (param_1 >> 6);
      }
      iVar2 = 0;
    }
    iVar1 = __divsi3(param_3 * 8000,param_1);
    if (iVar1 < iVar2) {
      iVar1 = iVar2;
    }
  }
  return iVar1;
}



/* 0x001a3a7c Curl_pretransfer */

int Curl_pretransfer(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x32c) == 0) {
    Curl_failf(param_1,"No URL set!");
    return 3;
  }
  *(undefined4 *)(param_1 + 0xe0) = 0;
  *(undefined1 *)(param_1 + 0x8434) = 0;
  *(undefined1 *)(param_1 + 0x8454) = 0;
  *(undefined4 *)(param_1 + 0x84fc) = 0;
  *(undefined1 *)(param_1 + 0x8538) = 0;
  *(undefined1 *)(param_1 + 0x84c8) = 0;
  *(undefined4 *)(param_1 + 0x84a8) = *(undefined4 *)(param_1 + 0xd8);
  *(undefined4 *)(param_1 + 0x84b8) = *(undefined4 *)(param_1 + 0xdc);
  Curl_safefree(*(undefined4 *)(param_1 + 0x8584));
  *(undefined4 *)(param_1 + 0x8584) = 0;
  if (*(int *)(param_1 + 0x33c) != 0) {
    Curl_cookie_loadfiles(param_1);
  }
  if ((*(int *)(param_1 + 0x340) != 0) && (iVar1 = FUN_001b25e8(param_1), iVar1 != 0)) {
    return iVar1;
  }
  *(undefined1 *)(param_1 + 0x845c) = 1;
  Curl_initinfo(param_1);
  Curl_pgrsStartNow(param_1);
  if (*(int *)(param_1 + 0x154) != 0) {
    Curl_expire(param_1);
  }
  if (*(int *)(param_1 + 0x158) == 0) {
    return 0;
  }
  Curl_expire(param_1);
  return 0;
}



/* 0x001a3bb0 Curl_posttransfer */

undefined4 Curl_posttransfer(void)

{
  return 0;
}



/* 0x001a3bb8 Curl_follow */

void Curl_follow(int param_1,char *param_2,int param_3)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;
  size_t __n;
  undefined4 uVar5;
  char *pcVar6;
  undefined *puVar7;
  char cVar8;
  char *pcVar9;
  undefined1 uStack_3d;
  undefined1 auStack_3c [16];
  int local_2c;
  
  local_2c = __stack_chk_guard;
  if (param_3 == 3) {
    if ((*(int *)(param_1 + 0xe4) != -1) && (*(int *)(param_1 + 0xe4) <= *(int *)(param_1 + 0xe0)))
    {
      Curl_failf(param_1,"Maximum (%ld) redirects followed");
      uVar5 = 0x2f;
      goto LAB_001b3e24;
    }
    *(undefined1 *)(param_1 + 0x8434) = 1;
    *(int *)(param_1 + 0xe0) = *(int *)(param_1 + 0xe0) + 1;
    if (*(char *)(param_1 + 0x232) != '\0') {
      if (*(char *)(param_1 + 0x338) != '\0') {
        (*Curl_cfree)(*(undefined4 *)(param_1 + 0x334));
      }
      iVar1 = (*Curl_cstrdup)(*(undefined4 *)(param_1 + 0x32c));
      *(int *)(param_1 + 0x334) = iVar1;
      if (iVar1 == 0) {
        *(undefined1 *)(param_1 + 0x338) = 0;
        uVar5 = 0x1b;
        goto LAB_001b3e24;
      }
      *(undefined1 *)(param_1 + 0x338) = 1;
    }
  }
  iVar1 = sscanf(param_2,"%15[^?&/:]://%c",auStack_3c,&uStack_3d);
  if (iVar1 == 2) {
    pcVar2 = strchr(param_2,0x20);
    pcVar4 = param_2;
    if (pcVar2 != (char *)0x0) {
      iVar1 = FUN_001b24f4(param_2);
      pcVar4 = (char *)(*Curl_cmalloc)(iVar1 + 1);
      if (pcVar4 == (char *)0x0) goto LAB_001b3f5c;
      FUN_001b255c(pcVar4,param_2);
      (*Curl_cfree)(param_2);
    }
    if (param_3 == 1) {
LAB_001b4078:
      *(char **)(param_1 + 0x8584) = pcVar4;
      uVar5 = 0;
      goto LAB_001b3e24;
    }
    *(undefined1 *)(param_1 + 0x845c) = 0;
LAB_001b3da4:
    if (*(char *)(param_1 + 0x330) == '\0') {
      *(undefined1 *)(param_1 + 0x330) = 1;
    }
    else {
      (*Curl_cfree)(*(undefined4 *)(param_1 + 0x32c));
    }
    *(char **)(param_1 + 0x32c) = pcVar4;
    Curl_infof(param_1,"Issue another request to this URL: \'%s\'\n",pcVar4);
    iVar1 = *(int *)(param_1 + 0x8558);
    if (iVar1 == 0x12e) {
      if ((*(int *)(param_1 + 0x1b0) - 2U < 2) && (*(char *)(param_1 + 0xe9) == '\0')) {
        Curl_infof(param_1,"Violate RFC 2616/10.3.3 and switch from POST to GET\n");
        *(undefined4 *)(param_1 + 0x1b0) = 1;
      }
    }
    else if (iVar1 == 0x12f) {
      if (*(int *)(param_1 + 0x1b0) != 1) {
        *(undefined4 *)(param_1 + 0x1b0) = 1;
        puVar7 = &UNK_00237680;
        if (*(char *)(param_1 + 0x233) == '\0') {
          puVar7 = &DAT_00237688;
        }
        Curl_infof(param_1,"Disables POST, goes with %s\n",puVar7);
      }
    }
    else if (((iVar1 == 0x12d) && (*(int *)(param_1 + 0x1b0) - 2U < 2)) &&
            (*(char *)(param_1 + 0xe8) == '\0')) {
      Curl_infof(param_1,"Violate RFC 2616/10.3.2 and switch from POST to GET\n");
      *(undefined4 *)(param_1 + 0x1b0) = 1;
    }
    Curl_pgrsTime(param_1,8);
    Curl_pgrsResetTimes(param_1);
    uVar5 = 0;
  }
  else {
    pcVar2 = (char *)(*Curl_cstrdup)(*(undefined4 *)(param_1 + 0x32c));
    if (pcVar2 != (char *)0x0) {
      pcVar3 = strstr(pcVar2,"//");
      cVar8 = *param_2;
      if (pcVar3 == (char *)0x0) {
        pcVar3 = pcVar2;
      }
      else {
        pcVar3 = pcVar3 + 2;
      }
      pcVar9 = param_2;
      if (cVar8 == '/') {
        pcVar4 = strchr(pcVar3,0x2f);
        if (pcVar4 == (char *)0x0) {
          pcVar4 = strchr(pcVar3,0x3f);
          if (pcVar4 != (char *)0x0) {
            *pcVar4 = '\0';
          }
        }
        else {
          pcVar6 = strchr(pcVar3,0x3f);
          if (pcVar6 != (char *)0x0 && pcVar6 < pcVar4) {
            pcVar4 = pcVar6;
          }
          *pcVar4 = '\0';
        }
      }
      else {
        pcVar4 = strchr(pcVar3,0x3f);
        if (pcVar4 != (char *)0x0) {
          *pcVar4 = '\0';
          cVar8 = *param_2;
        }
        if ((cVar8 != '?') && (pcVar4 = strrchr(pcVar3,0x2f), pcVar4 != (char *)0x0)) {
          *pcVar4 = '\0';
          cVar8 = *param_2;
        }
        pcVar3 = strchr(pcVar3,0x2f);
        if (pcVar3 == (char *)0x0) {
          pcVar3 = (char *)0x0;
        }
        else {
          pcVar3 = pcVar3 + 1;
        }
        if (cVar8 == '.') {
          cVar8 = param_2[1];
          if (cVar8 == '/') {
            pcVar9 = param_2 + 2;
            if (param_2[2] == '.') {
              cVar8 = param_2[3];
              goto LAB_001b409c;
            }
          }
          else {
LAB_001b409c:
            if (cVar8 == '.') {
              iVar1 = 0;
              cVar8 = pcVar9[2];
              pcVar4 = pcVar9;
              while (pcVar9 = pcVar4, cVar8 == '/') {
                pcVar9 = pcVar4 + 3;
                iVar1 = iVar1 + 1;
                if ((*pcVar9 != '.') || (pcVar4[4] != '.')) break;
                cVar8 = pcVar4[5];
                pcVar4 = pcVar9;
              }
              goto LAB_001b3ccc;
            }
          }
          iVar1 = 0;
        }
        else {
          iVar1 = 0;
        }
LAB_001b3ccc:
        if (pcVar3 != (char *)0x0) {
          for (; iVar1 != 0; iVar1 = iVar1 + -1) {
            pcVar4 = strrchr(pcVar3,0x2f);
            if (pcVar4 == (char *)0x0) {
              *pcVar3 = '\0';
              break;
            }
            *pcVar4 = '\0';
          }
        }
      }
      iVar1 = FUN_001b24f4(pcVar9);
      __n = strlen(pcVar2);
      pcVar4 = (char *)(*Curl_cmalloc)(iVar1 + __n + 2);
      if (pcVar4 != (char *)0x0) {
        memcpy(pcVar4,pcVar2,__n);
        if ((*pcVar9 != '/') && (((pcVar3 == (char *)0x0 || (*pcVar3 != '\0')) && (*pcVar9 != '?')))
           ) {
          pcVar4[__n] = '/';
          __n = __n + 1;
        }
        FUN_001b255c(pcVar4 + __n,pcVar9);
        (*Curl_cfree)(pcVar2);
        (*Curl_cfree)(param_2);
        if (param_3 == 1) goto LAB_001b4078;
        goto LAB_001b3da4;
      }
      (*Curl_cfree)(pcVar2);
    }
LAB_001b3f5c:
    uVar5 = 0x1b;
  }
LAB_001b3e24:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar5);
  }
  return;
}



/* 0x001a416c Curl_reconnect_request */

int Curl_reconnect_request(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  char local_16 [2];
  undefined4 *local_14;
  
  local_14 = (undefined4 *)*param_1;
  uVar2 = *local_14;
  Curl_infof(uVar2,"Re-used connection seems dead, get a new one\n");
  *(undefined1 *)(local_14 + 0x65) = 1;
  iVar1 = Curl_done(&local_14,0,0);
  if (iVar1 == 0 || iVar1 == 0x37) {
    local_16[1] = 1;
    iVar1 = Curl_connect(uVar2,param_1,local_16,local_16 + 1);
    if (iVar1 == 0) {
      iVar1 = 0;
      if (local_16[0] != '\0') {
        iVar1 = 6;
      }
      return iVar1;
    }
  }
  return iVar1;
}



/* 0x001a41fc Curl_retry_request */

undefined4 Curl_retry_request(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *param_1;
  *param_2 = 0;
  if (((*(char *)(iVar2 + 0x235) == '\0') || ((*(uint *)(param_1[0x70] + 0x38) & 0x40001) != 0)) &&
     ((*(char *)(iVar2 + 0x8538) != '\0' ||
      ((((*(int *)(iVar2 + 0x24) + *(int *)(iVar2 + 0x2c) == 0 &&
         (*(char *)((int)param_1 + 0x195) != '\0')) && (*(char *)(iVar2 + 0x233) == '\0')) &&
       (*(int *)(iVar2 + 0x310) != 0xb)))))) {
    Curl_infof(*param_1,"Connection died, retrying a fresh connect\n");
    iVar1 = (*Curl_cstrdup)(*(undefined4 *)(*param_1 + 0x32c));
    *param_2 = iVar1;
    if (iVar1 == 0) {
      return 0x1b;
    }
    *(undefined1 *)(param_1 + 0x65) = 1;
    *(undefined1 *)((int)param_1 + 0x19f) = 1;
    if (*(int *)(*(int *)(iVar2 + 0x8530) + 0x18) != 0) {
      Curl_readrewind(param_1);
    }
  }
  return 0;
}



/* 0x001a48c8 Curl_perform */

int Curl_perform(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  bool bVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  char cStack_32;
  char cStack_31;
  int *piStack_30;
  int aiStack_2c [5];
  undefined4 local_18;
  
  if (*(char *)(param_1 + 0x318) != '\0') {
    iVar8 = param_1 + 0x853c;
    local_18 = param_4;
    iVar4 = Curl_wildcard_init(iVar8);
    if (iVar4 != 0) {
      return iVar4;
    }
    iVar4 = FUN_001b4304(param_1);
    if (iVar4 != 0) {
      Curl_wildcard_dtor(iVar8);
      return iVar4;
    }
    do {
      if (*(int *)(param_1 + 0x853c) == 6) {
        iVar4 = 0;
        break;
      }
      iVar4 = FUN_001b4304(param_1);
    } while (iVar4 == 0);
    Curl_wildcard_dtor(iVar8);
    *(undefined4 *)(param_1 + 0x853c) = 0;
    return iVar4;
  }
  *(undefined4 *)(param_1 + 0x410) = 1;
  piStack_30 = (int *)0x0;
  aiStack_2c[0] = 0;
  iVar4 = Curl_pretransfer();
  if (iVar4 == 0) {
    do {
      cStack_31 = '\x01';
      Curl_pgrsTime(param_1,7);
      iVar4 = Curl_connect(param_1,&piStack_30,&cStack_32,&cStack_31);
      if (iVar4 != 0) {
LAB_001b45cc:
        if (aiStack_2c[0] != 0) {
          (*Curl_cfree)();
        }
        if (iVar4 != 0) {
          if (*(char *)(param_1 + 0x8454) == '\0') {
            iVar8 = curl_easy_strerror(iVar4);
            if (iVar8 == 0) {
              Curl_failf(param_1,"unspecified error %d",iVar4);
            }
            else {
              Curl_failf(param_1,&DAT_00236440);
            }
          }
          Curl_posttransfer(param_1);
          return iVar4;
        }
        break;
      }
      if (cStack_32 != '\0') {
        Curl_disconnect(piStack_30,0);
        iVar4 = 6;
        goto LAB_001b45cc;
      }
      if (*(char *)(param_1 + 0x255) != '\0') {
        *(undefined1 *)(piStack_30 + 0x65) = 0;
        iVar4 = Curl_done(&piStack_30,0,0);
        goto LAB_001b45cc;
      }
      iVar4 = Curl_do(&piStack_30,&cStack_32);
      piVar1 = piStack_30;
      if (iVar4 != 0) {
        if (piStack_30 != (int *)0x0) {
          Curl_done(&piStack_30,iVar4,0);
        }
        goto LAB_001b45cc;
      }
      iVar8 = *piStack_30;
      if ((*(char *)(iVar8 + 0x318) != '\0') && ((*(uint *)(iVar8 + 0x853c) & 0xfffffffd) == 4)) {
        *(undefined1 *)(piStack_30 + 0x65) = 0;
        iVar4 = Curl_done(&piStack_30,0,0);
        goto LAB_001b45cc;
      }
      cStack_31 = '\0';
      iVar9 = piStack_30[0x73];
      if (((iVar9 != -1) || (piStack_30[0x74] != -1)) &&
         ((*(char *)(iVar8 + 0xb2) != '\0' || (*(char *)(iVar8 + 0x233) == '\0')))) {
        bVar6 = true;
        while( true ) {
          iVar7 = piVar1[0x74];
          if (piVar1[0xf4] == 0) {
            uVar10 = *(uint *)(iVar8 + 0x98);
          }
          else {
            uVar10 = piVar1[0xf4] & 3;
          }
          if (((uVar10 & 2) == 0) ||
             ((*(int *)(iVar8 + 0x170) != 0 && (*(int *)(iVar8 + 0x170) <= *(int *)(iVar8 + 0x37c)))
             )) {
            if ((*(char *)(iVar8 + 0x235) != '\0') &&
               ((*(int *)(iVar8 + 0x170) != 0 && (*(int *)(iVar8 + 0x170) < *(int *)(iVar8 + 0x37c))
                ))) {
              Curl_sleep_time();
            }
            if ((uVar10 & 2) != 0) {
              *(uint *)(iVar8 + 0x98) = *(uint *)(iVar8 + 0x98) | 8;
            }
            iVar7 = -1;
          }
          else {
            *(uint *)(iVar8 + 0x98) = *(uint *)(iVar8 + 0x98) & 0xfffffff7;
          }
          if (((uVar10 & 1) == 0) ||
             ((*(int *)(iVar8 + 0x174) != 0 && (*(int *)(iVar8 + 0x174) <= *(int *)(iVar8 + 0x378)))
             )) {
            if ((*(char *)(iVar8 + 0x235) == '\0') &&
               ((iVar9 = *(int *)(iVar8 + 0x174), iVar9 != 0 && (iVar9 < *(int *)(iVar8 + 0x378)))))
            {
              iVar3 = *(int *)(iVar8 + 0x1fc);
              if (iVar3 == 0) {
                iVar3 = 0x4000;
              }
              Curl_sleep_time(iVar9,*(int *)(iVar8 + 0x378),iVar3);
            }
            uVar5 = *(uint *)(iVar8 + 0x98);
            iVar9 = -1;
            if ((uVar10 & 1) != 0) {
              uVar5 = uVar5 | 4;
              *(uint *)(iVar8 + 0x98) = uVar5;
            }
          }
          else {
            uVar5 = *(uint *)(iVar8 + 0x98) & 0xfffffffb;
            *(uint *)(iVar8 + 0x98) = uVar5;
          }
          if ((uVar5 & 0x10) != 0) {
            iVar9 = -1;
          }
          if ((uVar5 & 0x20) != 0) {
            iVar7 = -1;
          }
          if (((!bVar6) || (iVar7 == -1 && iVar9 == -1)) &&
             (iVar3 = Curl_timeleft(iVar8,iVar8 + 0x3c,0), iVar3 < 0)) {
            iVar9 = 0x1c;
            goto LAB_001b4568;
          }
          iVar9 = Curl_socket_ready(iVar9,iVar7);
          if (iVar9 == -1) {
            piVar2 = (int *)__errno();
            if (*piVar2 != 4) {
              iVar4 = 0x38;
              goto LAB_001b44d8;
            }
          }
          else {
            iVar9 = Curl_readwrite(piVar1,&cStack_31);
            if (iVar9 != 0) {
              if (iVar9 != 0x38) goto LAB_001b4568;
              iVar4 = iVar9;
              goto LAB_001b44d8;
            }
            bVar6 = false;
          }
          if (cStack_31 != '\0') break;
          iVar9 = piVar1[0x73];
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
        iVar4 = iVar9;
        goto LAB_001b45cc;
      }
      if (aiStack_2c[0] == 0) {
        if (iVar4 != 0) {
          iVar9 = iVar4;
          goto LAB_001b4568;
        }
        if (*(int *)(param_1 + 0xa4) == 0) {
          if (*(int *)(param_1 + 0xa0) == 0) {
            bVar6 = false;
            iVar8 = 0;
          }
          else {
            aiStack_2c[0] = (*Curl_cstrdup)();
            if (aiStack_2c[0] == 0) goto LAB_001b48a4;
            bVar6 = true;
            iVar8 = 1;
          }
        }
        else {
          aiStack_2c[0] = (*Curl_cstrdup)();
          if (aiStack_2c[0] == 0) {
LAB_001b48a4:
            iVar9 = 0x1b;
            goto LAB_001b4568;
          }
          bVar6 = true;
          iVar8 = 3;
        }
      }
      else {
        bVar6 = true;
        iVar8 = 2;
      }
      iVar4 = Curl_done(&piStack_30,0,0);
      if (iVar4 != 0) {
        bVar6 = false;
      }
      if ((!bVar6) || (iVar4 = Curl_follow(param_1,aiStack_2c[0],iVar8), iVar4 != 0))
      goto LAB_001b45cc;
      aiStack_2c[0] = 0;
    } while (iVar8 != 1);
    iVar4 = Curl_posttransfer(param_1);
  }
  return iVar4;
}



/* 0x001a496c Curl_setup_transfer */

/* WARNING: Removing unreachable block (ram,0x001adcf8) */
/* WARNING: Removing unreachable block (ram,0x001add14) */
/* WARNING: Removing unreachable block (ram,0x001add20) */
/* WARNING: Removing unreachable block (ram,0x001add48) */
/* WARNING: Removing unreachable block (ram,0x001add5c) */
/* WARNING: Removing unreachable block (ram,0x001add4c) */
/* WARNING: Removing unreachable block (ram,0x001add68) */

void Curl_setup_transfer(int *param_1,int param_2,int param_3,uint param_4,undefined4 param_5,
                        int param_6,undefined4 param_7)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iStack_28;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  
  iVar4 = *param_1;
  if (param_2 != -1) {
    param_2 = param_1[param_2 + 0x4c];
  }
  param_1[0x73] = param_2;
  if (param_6 != -1) {
    param_6 = param_1[param_6 + 0x4c];
  }
  param_1[0x74] = param_6;
  *(char *)(iVar4 + 0xb2) = (char)param_4;
  *(int *)(iVar4 + 0x14) = param_3;
  *(undefined4 *)(iVar4 + 0x18) = param_5;
  *(undefined4 *)(iVar4 + 0x20) = param_7;
  if ((param_4 == 0) && (*(undefined1 *)(iVar4 + 0x44) = 0, 0 < param_3)) {
    Curl_pgrsSetDownloadSize(iVar4,param_3);
    param_4 = (uint)*(byte *)(iVar4 + 0xb2);
  }
  if ((param_4 != 0) || (*(char *)(iVar4 + 0x233) == '\0')) {
    if (param_1[0x73] != -1) {
      *(uint *)(iVar4 + 0x98) = *(uint *)(iVar4 + 0x98) | 1;
    }
    if (param_1[0x74] != -1) {
      if (*(char *)(iVar4 + 0x8500) != '\0') {
        if (*(int *)(*(int *)(iVar4 + 0x8530) + 0x3c) == 2) {
          *(undefined4 *)(iVar4 + 0x74) = *(undefined4 *)(iVar4 + 0x34);
          *(undefined4 *)(iVar4 + 0x78) = *(undefined4 *)(iVar4 + 0x38);
          *(undefined4 *)(iVar4 + 0x7c) = 1;
          iVar3 = *(int *)(iVar4 + 8);
          if (iVar3 == 0) {
            return;
          }
          curlx_tvnow(&iStack_28);
          iStack_1c = iStack_24;
          iStack_20 = iStack_28 + 1;
          if (999999 < iStack_24) {
            iStack_20 = iStack_28 + 2;
          }
          if (999999 < iStack_24) {
            iStack_1c = iStack_24 + -1000000;
          }
          if ((*(int *)(iVar4 + 34000) != 0) || (*(int *)(iVar4 + 0x84d4) != 0)) {
            iVar1 = curlx_tvdiff(iStack_20,iStack_1c,*(undefined4 *)(iVar4 + 34000),
                                 *(undefined4 *)(iVar4 + 0x84d4));
            if (0 < iVar1) {
              FUN_001acf1c(*(undefined4 *)(iVar4 + 0x84f0),&iStack_20);
              return;
            }
            FUN_001acf1c(*(undefined4 *)(iVar4 + 0x84f0),iVar4 + 34000);
            iVar1 = Curl_splayremovebyaddr(*(undefined4 *)(iVar3 + 0x58),iVar4 + 0x84d8);
            if (iVar1 != 0) {
              Curl_infof(iVar4,"Internal error removing splay node = %d\n");
            }
          }
          *(int *)(iVar4 + 34000) = iStack_20;
          *(int *)(iVar4 + 0x84d4) = iStack_1c;
          *(int *)(iVar4 + 0x84ec) = iVar4;
          uVar2 = Curl_splayinsert(*(undefined4 *)(iVar4 + 34000),*(undefined4 *)(iVar4 + 0x84d4),
                                   *(undefined4 *)(iVar3 + 0x58),iVar4 + 0x84d8);
          *(undefined4 *)(iVar3 + 0x58) = uVar2;
          return;
        }
        *(undefined4 *)(iVar4 + 0x7c) = 2;
      }
      *(uint *)(iVar4 + 0x98) = *(uint *)(iVar4 + 0x98) | 2;
    }
  }
  return;
}



/* 0x001a4e08 Curl_safefree */

void Curl_safefree(int param_1)

{
  if (param_1 != 0) {
    (*Curl_cfree)();
  }
  return;
}



/* 0x001a4ff8 Curl_freeset */

void Curl_freeset(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)(param_1 + 0x268);
  iVar1 = 0x25;
  do {
    puVar2 = puVar2 + 1;
    Curl_safefree(*puVar2);
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}



/* 0x001a5018 Curl_dupset */

void Curl_dupset(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  void *__s;
  
  __s = (void *)(param_1 + 0x26c);
  memcpy((void *)(param_1 + 0xb4),(void *)(param_2 + 0xb4),0x278);
  memset(__s,0,0x94);
  puVar3 = (undefined4 *)(param_2 + 0x268);
  iVar2 = 0;
  while( true ) {
    puVar3 = puVar3 + 1;
    iVar1 = FUN_001b4a74(__s,*puVar3);
    if ((iVar1 != 0) || (iVar2 + 4 == 0x94)) break;
    __s = (void *)(param_1 + iVar2 + 0x270);
    iVar2 = iVar2 + 4;
  }
  return;
}



/* 0x001a5084 Curl_mk_connc */

int * Curl_mk_connc(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  if (param_1 == 0) {
    if (param_2 < 1) {
      param_2 = 5;
      goto LAB_001b50ac;
    }
  }
  else if (param_2 < 1) {
    param_2 = 10;
    goto LAB_001b50ac;
  }
  if (0x1ffffffe < param_2) {
    param_2 = 0x1fffffff;
  }
LAB_001b50ac:
  piVar1 = (int *)(*Curl_ccalloc)(1,0xc);
  if (piVar1 == (int *)0x0) {
    return (int *)0x0;
  }
  iVar2 = (*Curl_ccalloc)(param_2,4);
  *piVar1 = iVar2;
  if (iVar2 == 0) {
    (*Curl_cfree)(piVar1);
    return (int *)0x0;
  }
  piVar1[1] = param_2;
  return piVar1;
}



/* 0x001a5134 Curl_rm_connc */

void Curl_rm_connc(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *param_1;
  if (iVar1 != 0) {
    if (0 < param_1[1]) {
      iVar2 = 0;
      do {
        FUN_001b4e2c(*(undefined4 *)(iVar1 + iVar2 * 4));
        iVar2 = iVar2 + 1;
        iVar1 = *param_1;
      } while (iVar2 < param_1[1]);
    }
    (*Curl_cfree)();
  }
  (*Curl_cfree)(param_1);
  return;
}



/* 0x001a51a8 Curl_init_userdefined */

undefined4 Curl_init_userdefined(undefined4 *param_1)

{
  param_1[5] = &__sF;
  param_1[4] = bind;
  *param_1 = pthread_cond_broadcast;
  param_1[0x13] = fwrite;
  param_1[0x16] = fread;
  param_1[0x51] = 0x3c;
  param_1[0x4c] = 5;
  param_1[3] = 0x438;
  param_1[0x44] = 2;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0xf] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  *(undefined1 *)((int)param_1 + 0x18e) = 0;
  param_1[0x50] = 0;
  param_1[0x2c] = 0xffffffff;
  param_1[0x10] = 0xffffffff;
  param_1[0xc] = 0xffffffff;
  param_1[0x3f] = 1;
  param_1[0x97] = 1;
  *(undefined1 *)(param_1 + 99) = 1;
  *(undefined1 *)((int)param_1 + 0x18d) = 1;
  param_1[0x58] = 1;
  param_1[9] = 1;
  param_1[10] = 1;
  *(undefined1 *)((int)param_1 + 0x177) = 1;
  param_1[0x43] = 1;
  param_1[0x69] = 0xffffffff;
  *(undefined1 *)(param_1 + 0x4f) = 1;
  param_1[0x94] = 0xffffffff;
  *(undefined1 *)(param_1 + 0x99) = 0;
  param_1[0x9a] = 0;
  param_1[0x9b] = 0;
  param_1[0x6b] = 0x1a4;
  param_1[0x6c] = 0x1ed;
  param_1[0x95] = 0xfffffbef;
  return 0;
}



/* 0x001a52b4 Curl_open */

int Curl_open(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (*Curl_ccalloc)(1,0x8600,param_3,Curl_ccalloc,param_4);
  if (iVar1 == 0) {
    return 0x1b;
  }
  *(undefined4 *)(iVar1 + 0x85f8) = 0xc0dedbad;
  iVar2 = (*Curl_cmalloc)(0x100);
  *(int *)(iVar1 + 0x424) = iVar2;
  if (iVar2 == 0) {
    iVar2 = 0x1b;
  }
  else {
    Curl_easy_initHandleData(iVar1);
    iVar2 = Curl_init_userdefined(iVar1 + 0xb4);
    *(uint *)(iVar1 + 0x368) = *(uint *)(iVar1 + 0x368) | 0x10;
    *(undefined4 *)(iVar1 + 0x428) = 0x100;
    *(undefined4 *)(iVar1 + 0x420) = 0xffffffff;
    *(undefined4 *)(iVar1 + 0x8430) = 0xffffffff;
    *(undefined4 *)(iVar1 + 0x853c) = 0;
    *(undefined4 *)(iVar1 + 0x8548) = 0;
    *(undefined4 *)(iVar1 + 0x324) = 0;
    if (iVar2 == 0) {
      *param_1 = iVar1;
      return 0;
    }
    if (*(int *)(iVar1 + 0x424) != 0) {
      (*Curl_cfree)();
    }
  }
  Curl_freeset(iVar1);
  (*Curl_cfree)(iVar1);
  return iVar2;
}



/* 0x001a53e4 Curl_isPipeliningEnabled */

undefined1 Curl_isPipeliningEnabled(int param_1)

{
  if (*(int *)(param_1 + 8) == 0) {
    return 0;
  }
  return *(undefined1 *)(*(int *)(param_1 + 8) + 0x60);
}



/* 0x001a53f4 Curl_disconnect */

undefined4 Curl_disconnect(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_1 == (int *)0x0) {
    return 0;
  }
  iVar3 = *param_1;
  if (iVar3 == 0) {
    return 0;
  }
  if (param_1[0xe] != 0) {
    Curl_resolv_unlock(iVar3);
    param_1[0xe] = 0;
  }
  Curl_hostcache_prune(iVar3);
  iVar2 = param_1[0x8c];
  iVar1 = param_1[0x90];
  if (iVar2 != 0) {
    *(undefined1 *)(iVar3 + 0x84b4) = 0;
    *(undefined4 *)(iVar3 + 0x84ac) = *(undefined4 *)(iVar3 + 0x84a8);
  }
  if (iVar1 == 0) {
    if (iVar2 == 0) goto LAB_001b5484;
  }
  else {
    *(undefined1 *)(iVar3 + 0x84c4) = 0;
    *(undefined4 *)(iVar3 + 0x84bc) = *(undefined4 *)(iVar3 + 0x84b8);
  }
  *(undefined1 *)(iVar3 + 0x84c8) = 0;
LAB_001b5484:
  if (*(int *)(iVar3 + 0xa4) != 0) {
    (*Curl_cfree)();
    *(undefined4 *)(iVar3 + 0xa4) = 0;
  }
  if (*(code **)(param_1[0x70] + 0x2c) != (code *)0x0) {
    (**(code **)(param_1[0x70] + 0x2c))(param_1,param_2);
  }
  if (param_1[0xd] != -1) {
    Curl_infof(iVar3,"Closing connection #%ld\n");
    if (*(int **)(iVar3 + 0x414) != (int *)0x0) {
      *(undefined4 *)(**(int **)(iVar3 + 0x414) + param_1[0xd] * 4) = 0;
    }
  }
  iVar1 = Curl_isPipeliningEnabled(iVar3);
  if (iVar1 != 0) {
    FUN_001b4ae8(param_1[0x81],1);
    FUN_001b4ae8(param_1[0x82],1);
    FUN_001b4ae8(param_1[0x83],1);
    FUN_001b4ae8(param_1[0x84],0);
  }
  FUN_001b4e2c(param_1);
  *(undefined4 *)(iVar3 + 0x8534) = 0;
  Curl_speedinit(iVar3);
  return 0;
}



/* 0x001a568c Curl_close */

undefined4 Curl_close(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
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



/* 0x001a59ac Curl_ch_connc */

undefined4 Curl_ch_connc(int param_1,int *param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar3;
  undefined4 *puVar2;
  int iVar4;
  
  if (param_3 < 1) {
    param_3 = 1;
  }
  if (param_2 == (int *)0x0) {
    iVar1 = Curl_mk_connc(0,param_3);
    *(int *)(param_1 + 0x414) = iVar1;
    if (iVar1 == 0) {
      return 0x1b;
    }
  }
  else {
    if (param_3 < param_2[1]) {
      iVar1 = param_3 << 2;
      iVar4 = param_3;
      do {
        iVar4 = iVar4 + 1;
        Curl_disconnect(*(undefined4 *)(*param_2 + iVar1),0);
        iVar1 = iVar1 + 4;
      } while (iVar4 < param_2[1]);
      if (*(int *)(param_1 + 0x420) <= param_3) {
        *(undefined4 *)(param_1 + 0x420) = 0xffffffff;
      }
    }
    if (0x1ffffffe < param_3) {
      param_3 = 0x1fffffff;
    }
    iVar1 = (*Curl_crealloc)(*param_2,param_3 * 4);
    if (iVar1 == 0) {
      return 0x1b;
    }
    if (param_2[1] < param_3) {
      puVar2 = (undefined4 *)(iVar1 + param_2[1] * 4);
      do {
        puVar3 = puVar2 + 1;
        *puVar2 = 0;
        puVar2 = puVar3;
      } while (puVar3 != (undefined4 *)(iVar1 + param_3 * 4));
    }
    *param_2 = iVar1;
    param_2[1] = param_3;
  }
  return 0;
}



/* 0x001a5a9c Curl_setopt */

undefined4 Curl_setopt(int *param_1,uint param_2,uint *param_3)

{
  undefined2 uVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  void *__dest;
  int iVar5;
  char *__s;
  int *piVar6;
  undefined4 *puVar8;
  undefined4 *puVar7;
  size_t __n;
  uint uVar9;
  void *pvVar10;
  uint uVar11;
  
  if (param_2 == 0x2717) {
    piVar6 = param_1 + 0xac;
LAB_001b5b4c:
    __s = (char *)*param_3;
  }
  else {
    if (param_2 < 0x2718) {
      if (param_2 == 0x62) {
        if (*param_3 - 1 < 0x3fff) {
          param_1[0x7f] = *param_3;
          return 0;
        }
        param_1[0x7f] = 0;
        return 0;
      }
      if (param_2 < 99) {
        if (param_2 == 0x34) {
          *(bool *)((int)param_1 + 0x22d) = *param_3 != 0;
          return 0;
        }
        if (param_2 < 0x35) {
          if (param_2 == 0x22) {
            param_1[0x6b] = *param_3;
            return 0;
          }
          if (param_2 < 0x23) {
            if (param_2 == 0x14) {
              param_1[0x5b] = *param_3;
              return 0;
            }
            if (param_2 < 0x15) {
              if (param_2 == 0xd) {
                param_1[0x55] = *param_3 * 1000;
                return 0;
              }
              if (param_2 < 0xe) {
                if (param_2 == 3) {
                  param_1[0x35] = *param_3;
                  return 0;
                }
              }
              else {
                if (param_2 == 0xe) {
                  param_1[0x59] = *param_3;
                  return 0;
                }
                if (param_2 == 0x13) {
                  param_1[0x5a] = *param_3;
                  return 0;
                }
              }
            }
            else {
              if (param_2 == 0x1b) {
                *(bool *)((int)param_1 + 0x185) = *param_3 != 0;
                return 0;
              }
              if (param_2 < 0x1c) {
                if (param_2 == 0x15) {
                  param_1[0x5e] = *param_3;
                  return 0;
                }
              }
              else {
                if (param_2 == 0x20) {
                  param_1[0x6e] = *param_3;
                  return 0;
                }
                if (param_2 == 0x21) {
                  param_1[0x6a] = *param_3;
                  return 0;
                }
              }
            }
          }
          else {
            if (param_2 == 0x2d) {
              *(bool *)(param_1 + 0x8b) = *param_3 != 0;
              return 0;
            }
            if (param_2 < 0x2e) {
              if (param_2 == 0x2a) {
                *(bool *)(param_1 + 0x8c) = *param_3 != 0;
                return 0;
              }
              if (param_2 < 0x2b) {
                if (param_2 == 0x29) {
                  *(bool *)(param_1 + 0x8f) = *param_3 != 0;
                  return 0;
                }
              }
              else {
                if (param_2 == 0x2b) {
                  if (*param_3 != 0) {
                    uVar11 = param_1[0xda] | 0x10;
                  }
                  else {
                    uVar11 = param_1[0xda] & 0xffffffef;
                  }
                  *(bool *)((int)param_1 + 0x22b) = *param_3 != 0;
                  param_1[0xda] = uVar11;
                  return 0;
                }
                if (param_2 == 0x2c) {
                  *(bool *)((int)param_1 + 0x233) = *param_3 != 0;
                  return 0;
                }
              }
            }
            else {
              if (param_2 == 0x30) {
                *(bool *)((int)param_1 + 0x229) = *param_3 != 0;
                return 0;
              }
              if (param_2 < 0x31) {
                if (param_2 == 0x2e) goto LAB_001b7104;
                if (param_2 == 0x2f) {
                  if (*param_3 == 0) {
                    param_1[0x6c] = 1;
                  }
                  else {
                    param_1[0x6c] = 2;
                    *(undefined1 *)((int)param_1 + 0x233) = 0;
                  }
                  return 0;
                }
              }
              else {
                if (param_2 == 0x32) {
                  *(bool *)(param_1 + 0x8a) = *param_3 != 0;
                  return 0;
                }
                if (param_2 == 0x33) {
                  param_1[0x8e] = *param_3;
                  return 0;
                }
              }
            }
          }
        }
        else {
          if (param_2 == 0x4a) {
            *(bool *)((int)param_1 + 0x23f) = *param_3 != 0;
            return 0;
          }
          if (param_2 < 0x4b) {
            if (param_2 == 0x3c) {
              uVar11 = *param_3;
              if ((param_1[0x3d] < (int)uVar11) && (param_1[0x3b] == param_1[0xaa])) {
                FUN_001b4a74(param_1 + 0xaa,0);
                param_1[0x3b] = 0;
              }
              param_1[0x3d] = uVar11;
              return 0;
            }
            if (param_2 < 0x3d) {
              if (param_2 == 0x36) {
LAB_001b7104:
                uVar11 = *param_3;
                *(bool *)((int)param_1 + 0x235) = uVar11 != 0;
                if (uVar11 != 0) {
                  param_1[0x6c] = 4;
                  *(undefined1 *)((int)param_1 + 0x233) = 0;
                }
                else {
                  param_1[0x6c] = 1;
                }
                return 0;
              }
              if (param_2 < 0x36) {
                *(bool *)((int)param_1 + 0x227) = *param_3 != 0;
                return 0;
              }
              if (param_2 == 0x3a) {
                *(bool *)((int)param_1 + 0x232) = *param_3 != 0;
                return 0;
              }
              if (param_2 == 0x3b) {
                param_1[0x30] = *param_3;
                return 0;
              }
            }
            else {
              if (param_2 == 0x44) {
                param_1[0x39] = *param_3;
                return 0;
              }
              if (param_2 < 0x45) {
                if (param_2 == 0x3d) {
                  *(bool *)((int)param_1 + 0x226) = *param_3 != 0;
                  return 0;
                }
                if (param_2 == 0x40) {
                  param_1[0x70] = *param_3;
                  return 0;
                }
              }
              else {
                if (param_2 == 0x45) {
                  *(bool *)((int)param_1 + 0x225) = *param_3 != 0;
                  return 0;
                }
                if (param_2 == 0x47) {
                  uVar11 = *param_3;
                  piVar6 = (int *)param_1[0x105];
                  if ((int)uVar11 < 1) {
                    uVar11 = 1;
                  }
                  if (piVar6 == (int *)0x0) {
                    iVar2 = Curl_mk_connc(0,uVar11);
                    param_1[0x105] = iVar2;
                    if (iVar2 == 0) {
                      return 0x1b;
                    }
                  }
                  else {
                    if ((int)uVar11 < piVar6[1]) {
                      iVar2 = uVar11 << 2;
                      uVar9 = uVar11;
                      do {
                        uVar9 = uVar9 + 1;
                        Curl_disconnect(*(undefined4 *)(*piVar6 + iVar2),0);
                        iVar2 = iVar2 + 4;
                      } while ((int)uVar9 < piVar6[1]);
                      if (param_1[0x108] <= (int)uVar11) {
                        param_1[0x108] = -1;
                      }
                    }
                    if (0x1ffffffe < (int)uVar11) {
                      uVar11 = 0x1fffffff;
                    }
                    iVar2 = (*Curl_crealloc)(*piVar6,uVar11 * 4);
                    if (iVar2 == 0) {
                      return 0x1b;
                    }
                    if (piVar6[1] < (int)uVar11) {
                      puVar7 = (undefined4 *)(iVar2 + piVar6[1] * 4);
                      do {
                        puVar8 = puVar7 + 1;
                        *puVar7 = 0;
                        puVar7 = puVar8;
                      } while (puVar8 != (undefined4 *)(iVar2 + uVar11 * 4));
                    }
                    *piVar6 = iVar2;
                    piVar6[1] = uVar11;
                  }
                  return 0;
                }
              }
            }
          }
          else {
            if (param_2 == 0x54) {
              param_1[0x6d] = *param_3;
              return 0;
            }
            if (param_2 < 0x55) {
              if (param_2 == 0x4e) {
                param_1[0x56] = *param_3 * 1000;
                return 0;
              }
              if (param_2 < 0x4f) {
                if (param_2 == 0x4b) {
                  *(bool *)((int)param_1 + 0x23e) = *param_3 != 0;
                  return 0;
                }
              }
              else {
                if (param_2 == 0x50) {
                  if (*param_3 == 0) {
                    return 0;
                  }
                  param_1[0x6c] = 1;
                  *(undefined1 *)((int)param_1 + 0x235) = 0;
                  *(undefined1 *)((int)param_1 + 0x233) = 0;
                  return 0;
                }
                if (param_2 == 0x51) {
                  param_1[0x71] = *param_3;
                  return 0;
                }
              }
            }
            else {
              if (param_2 == 0x5b) {
                *(bool *)((int)param_1 + 0x251) = *param_3 != 0;
                return 0;
              }
              if (param_2 < 0x5c) {
                if (param_2 == 0x55) {
                  *(bool *)(param_1 + 0x90) = *param_3 != 0;
                  return 0;
                }
                if (param_2 == 0x5a) {
                  return 4;
                }
              }
              else {
                if (param_2 == 0x5c) {
                  param_1[0x7e] = *param_3;
                  return 0;
                }
                if (param_2 == 0x60) {
                  *(bool *)(param_1 + 0x61) = *param_3 != 0;
                  return 0;
                }
              }
            }
          }
        }
        return 0x30;
      }
      if (param_2 == 0x9c) {
        param_1[0x56] = *param_3;
        return 0;
      }
      if (param_2 < 0x9d) {
        if (param_2 == 0x79) {
          *(bool *)((int)param_1 + 0x252) = *param_3 != 0;
          return 0;
        }
        if (0x79 < param_2) {
          if (param_2 == 0x8b) {
            uVar1 = curlx_sltous(*param_3);
            *(undefined2 *)(param_1 + 0x3e) = uVar1;
            return 0;
          }
          if (param_2 < 0x8c) {
            if (param_2 == 0x88) {
              *(bool *)((int)param_1 + 0x253) = *param_3 != 0;
              return 0;
            }
            if (param_2 < 0x89) {
              if (param_2 == 0x81) {
                param_1[0x92] = *param_3;
                return 0;
              }
              return 0x30;
            }
            if (param_2 == 0x89) {
              *(bool *)(param_1 + 0x95) = *param_3 != 0;
              return 0;
            }
            if (param_2 == 0x8a) {
              param_1[0x85] = *param_3;
              return 0;
            }
            return 0x30;
          }
          if (param_2 == 0x96) {
            *(bool *)(param_1 + 0x7c) = *param_3 != 0;
            return 0;
          }
          if (0x96 < param_2) {
            if (param_2 == 0x9a) {
              param_1[0x93] = *param_3;
              return 0;
            }
            if (param_2 == 0x9b) {
              param_1[0x55] = *param_3;
              return 0;
            }
            return 0x30;
          }
          if (param_2 == 0x8c) {
            iVar2 = curlx_sltosi(*param_3);
            param_1[0x3f] = iVar2;
            return 0;
          }
          if (param_2 == 0x8d) {
            *(bool *)((int)param_1 + 0x255) = *param_3 != 0;
            return 0;
          }
          return 0x30;
        }
        if (param_2 == 0x6b) {
          uVar11 = *param_3;
          if ((uVar11 & 0x10) == 0) {
            *(undefined1 *)((int)param_1 + 0x84b6) = 0;
          }
          else {
            uVar11 = uVar11 & 0xffffffef | 2;
            *(undefined1 *)((int)param_1 + 0x84b6) = 1;
          }
          if ((uVar11 & 0xfffffff3) == 0) {
            return 4;
          }
          param_1[0x36] = uVar11 & 0xfffffff3;
          return 0;
        }
        if (param_2 < 0x6c) {
          if (param_2 == 0x65) {
            param_1[0x7d] = *param_3;
            return 0;
          }
          if (param_2 < 0x66) {
            if (param_2 == 99) {
              *(bool *)(param_1 + 0x94) = *param_3 != 0;
              return 0;
            }
            return 0x30;
          }
          if (param_2 == 0x69) {
            *(bool *)((int)param_1 + 0x22f) = *param_3 != 0;
            return 0;
          }
          if (param_2 == 0x6a) {
            *(bool *)((int)param_1 + 0x241) = *param_3 != 0;
            return 0;
          }
          return 0x30;
        }
        if (param_2 == 0x70) {
          param_1[0x57] = *param_3 * 1000;
          return 0;
        }
        if (0x70 < param_2) {
          if (param_2 == 0x71) {
            param_1[0x83] = *param_3;
            return 0;
          }
          if (param_2 == 0x72) {
            param_1[0x84] = *param_3;
            return 0;
          }
          return 0x30;
        }
        if (param_2 == 0x6e) {
          uVar11 = *param_3;
          if (uVar11 == 1) {
            param_1[0x86] = 1;
            return 0;
          }
          if (uVar11 == 2) {
            param_1[0x86] = 2;
            return 0;
          }
          if (uVar11 == 0) {
            param_1[0x86] = 0;
            return 0;
          }
          return 0x30;
        }
        if (param_2 != 0x6f) {
          return 0x30;
        }
        uVar11 = *param_3;
        if ((uVar11 & 0x10) == 0) {
          *(undefined1 *)((int)param_1 + 0x84c6) = 0;
        }
        else {
          uVar11 = uVar11 & 0xffffffef | 2;
          *(undefined1 *)((int)param_1 + 0x84c6) = 1;
        }
        if ((uVar11 & 0xfffffff3) == 0) {
          return 4;
        }
        param_1[0x37] = uVar11 & 0xfffffff3;
        return 0;
      }
      if (param_2 == 0xbc) {
        *(bool *)((int)param_1 + 0x242) = *param_3 != 0;
        return 0;
      }
      if (param_2 < 0xbd) {
        if (param_2 == 0xa1) {
          uVar11 = *param_3;
          *(byte *)((int)param_1 + 0xe9) = (byte)(uVar11 >> 1) & 1;
          *(byte *)(param_1 + 0x3a) = (byte)uVar11 & 1;
          return 0;
        }
        if (param_2 < 0xa2) {
          if (param_2 == 0x9e) {
            *(bool *)((int)param_1 + 0x25d) = *param_3 == 0;
            return 0;
          }
          if (param_2 < 0x9e) {
            *(bool *)(param_1 + 0x97) = *param_3 == 0;
            return 0;
          }
          if (param_2 == 0x9f) {
            param_1[0x98] = *param_3;
            return 0;
          }
          if (param_2 == 0xa0) {
            param_1[0x99] = *param_3;
            return 0;
          }
          return 0x30;
        }
        if (param_2 == 0xb2) {
          param_1[0x58] = *param_3;
          return 0;
        }
        if (0xb2 < param_2) {
          if (param_2 == 0xb5) {
            param_1[0xc1] = *param_3;
            return 0;
          }
          if (param_2 == 0xb6) {
            param_1[0xc2] = *param_3;
            return 0;
          }
          return 0x30;
        }
        if (param_2 != 0xa6) {
          if (param_2 == 0xab) {
            iVar2 = curlx_sltoui(*param_3);
            param_1[0xc0] = iVar2;
            return 0;
          }
          return 0x30;
        }
        if (*param_3 == 0) {
          *(undefined1 *)(param_1 + 0x9a) = 0;
          return 0;
        }
        if (*param_3 == 1) {
          *(undefined1 *)(param_1 + 0x9a) = 1;
          return 0;
        }
        return 0x30;
      }
      if (param_2 == 0xcf) {
        *(bool *)((int)param_1 + 0x22e) = *param_3 != 0;
        return 0;
      }
      if (param_2 < 0xd0) {
        if (param_2 == 0xc1) {
          param_1[0x2149] = *param_3;
          return 0;
        }
        if (param_2 < 0xc2) {
          if (param_2 != 0xbd) {
            return 0x30;
          }
          if (*param_3 - 1 < 0xb) {
            iVar2 = (&DAT_0023a320)[*param_3 - 1];
          }
          else {
            iVar2 = 0;
          }
          param_1[0xc4] = iVar2;
          return 0;
        }
        if (param_2 == 0xc2) {
          param_1[0x2149] = *param_3;
          return 0;
        }
        if (param_2 == 0xc5) {
          *(bool *)(param_1 + 0xc6) = *param_3 != 0;
          return 0;
        }
        return 0x30;
      }
      if (param_2 != 0x2714) {
        if (param_2 < 0x2715) {
          if (param_2 == 0x2711) {
            param_1[0x31] = *param_3;
            return 0;
          }
          if (param_2 != 0x2712) {
            return 0x30;
          }
          if ((char)param_1[0xcc] != '\0') {
            (*Curl_cfree)(param_1[0xcb]);
            *(undefined1 *)(param_1 + 0xcc) = 0;
          }
          uVar4 = FUN_001b4a74(param_1 + 0xae,*param_3);
          param_1[0xcb] = param_1[0xae];
          return uVar4;
        }
        if (param_2 == 0x2715) {
          __s = (char *)*param_3;
          piVar6 = param_1 + 0xb7;
          param_1 = param_1 + 0xb8;
        }
        else {
          if (param_2 != 0x2716) {
            return 0x30;
          }
          __s = (char *)*param_3;
          piVar6 = param_1 + 0xb9;
          param_1 = param_1 + 0xba;
        }
        if (__s == (char *)0x0) {
          Curl_safefree(*piVar6);
          *piVar6 = 0;
          Curl_safefree(*param_1);
          *param_1 = 0;
          return 0;
        }
        pcVar3 = strchr(__s,0x3a);
        if (pcVar3 != (char *)0x0) {
          __n = (int)pcVar3 - (int)__s;
          pvVar10 = (void *)(*Curl_cmalloc)(__n + 1);
          if (pvVar10 == (void *)0x0) {
            return 0x1b;
          }
          memcpy(pvVar10,__s,__n);
          *(undefined1 *)((int)pvVar10 + __n) = 0;
          Curl_safefree(*piVar6);
          *piVar6 = (int)pvVar10;
          __s = pcVar3 + 1;
          piVar6 = param_1;
        }
        goto code_r0x001b4a74;
      }
      piVar6 = param_1 + 0xab;
      goto LAB_001b5b4c;
    }
    if (param_2 == 0x27a5) {
      param_1[0x4a] = *param_3;
      return 0;
    }
    if (0x27a5 < param_2) {
      if (param_2 == 0x4e2c) {
        uVar11 = *param_3;
        param_1[0x43] = uVar11;
        if (uVar11 == 0) {
          param_1[0x44] = 0;
          param_1[0x43] = (int)fread;
          return 0;
        }
        param_1[0x44] = 1;
        return 0;
      }
      if (0x4e2c < param_2) {
        if (param_2 == 0x4ee4) {
          param_1[0x42] = *param_3;
          return 0;
        }
        if (0x4ee4 < param_2) {
          if (param_2 == 0x75a3) {
            param_1[0x59] = *param_3;
            return 0;
          }
          if (param_2 < 0x75a4) {
            if (param_2 == 0x4ee7) {
              param_1[200] = *param_3;
              return 0;
            }
            if (param_2 < 0x4ee8) {
              if (param_2 == 0x4ee6) {
                param_1[199] = *param_3;
                return 0;
              }
              return 0x30;
            }
            if (param_2 == 0x4ee8) {
              param_1[0xc9] = *param_3;
              return 0;
            }
            if (param_2 == 0x4ef0) {
              param_1[0x4d] = *param_3;
              return 0;
            }
            return 0x30;
          }
          if (param_2 == 0x75a8) {
            uVar11 = *param_3;
            if ((param_1[0x3d] < (int)uVar11) && (param_1[0x3b] == param_1[0xaa])) {
              FUN_001b4a74(param_1 + 0xaa,0);
              param_1[0x3b] = 0;
            }
            param_1[0x3d] = uVar11;
            return 0;
          }
          if (0x75a8 < param_2) {
            if (param_2 == 0x75c1) {
              param_1[0x5c] = *param_3;
              return 0;
            }
            if (param_2 == 0x75c2) {
              param_1[0x5d] = *param_3;
              return 0;
            }
            return 0x30;
          }
          if (param_2 == 0x75a4) {
            param_1[0x5e] = *param_3;
            return 0;
          }
          if (param_2 == 0x75a5) {
            param_1[0x84] = *param_3;
            return 0;
          }
          return 0x30;
        }
        if (param_2 == 0x4eae) {
          param_1[0x50] = *param_3;
          return 0;
        }
        if (param_2 < 0x4eaf) {
          if (param_2 == 0x4e6f) {
            param_1[0x41] = *param_3;
            return 0;
          }
          if (param_2 < 0x4e70) {
            if (param_2 != 0x4e58) {
              return 0x30;
            }
            uVar11 = *param_3;
            param_1[0x46] = uVar11;
            if (uVar11 == 0) {
              *(undefined1 *)(param_1 + 0xd8) = 0;
            }
            else {
              *(undefined1 *)(param_1 + 0xd8) = 1;
            }
            return 0;
          }
          if (param_2 == 0x4e7e) {
            param_1[0x47] = *param_3;
            return 0;
          }
          if (param_2 == 0x4ea2) {
            param_1[0x48] = *param_3;
            return 0;
          }
          return 0x30;
        }
        if (param_2 == 0x4eb4) {
          param_1[0x49] = *param_3;
          return 0;
        }
        if (0x4eb4 < param_2) {
          if (param_2 == 0x4ec3) {
            param_1[0x4b] = *param_3;
            return 0;
          }
          if (param_2 == 0x4ec7) {
            param_1[0x3c] = *param_3;
            return 0;
          }
          return 0x30;
        }
        if (param_2 == 0x4eaf) {
          param_1[0x51] = *param_3;
          return 0;
        }
        if (param_2 == 0x4eb0) {
          param_1[0x52] = *param_3;
          return 0;
        }
        return 0x30;
      }
      if (param_2 == 0x27ca) {
        piVar6 = param_1 + 0xbf;
      }
      else if (param_2 < 0x27cb) {
        if (param_2 == 0x27ba) {
          piVar6 = param_1 + 0xb6;
        }
        else if (param_2 < 0x27bb) {
          if (param_2 == 0x27b5) {
            pvVar10 = (void *)*param_3;
            if ((pvVar10 == (void *)0x0) || (param_1[0x3d] == -1)) {
              uVar4 = FUN_001b4a74(param_1 + 0xaa,pvVar10);
              __dest = (void *)param_1[0xaa];
            }
            else {
              if (-1 < param_1[0x3d]) {
                FUN_001b4a74(param_1 + 0xaa,0);
                iVar2 = param_1[0x3d];
                if (iVar2 == 0) {
                  iVar2 = 1;
                }
                __dest = (void *)(*Curl_cmalloc)(iVar2);
                if (__dest != (void *)0x0) {
                  if (param_1[0x3d] != 0) {
                    memcpy(__dest,pvVar10,param_1[0x3d]);
                  }
                  param_1[0xaa] = (int)__dest;
                  uVar4 = 0;
                  goto LAB_001b6c4c;
                }
              }
              __dest = (void *)param_1[0xaa];
              uVar4 = 0x1b;
            }
LAB_001b6c4c:
            param_1[0x3b] = (int)__dest;
            param_1[0x6c] = 2;
            return uVar4;
          }
          if (param_2 < 0x27b6) {
            if (param_2 == 0x27b4) {
              param_1[0x4c] = *param_3;
              return 0;
            }
            return 0x30;
          }
          if (param_2 == 0x27b8) {
            param_1[0x4f] = *param_3;
            return 0;
          }
          if (param_2 != 0x27b9) {
            return 0x30;
          }
          piVar6 = param_1 + 0xb5;
        }
        else if (param_2 == 0x27bf) {
          piVar6 = param_1 + 0xb9;
        }
        else if (param_2 < 0x27c0) {
          if (param_2 == 0x27bd) {
            piVar6 = param_1 + 0xb7;
          }
          else {
            if (param_2 != 0x27be) {
              return 0x30;
            }
            piVar6 = param_1 + 0xb8;
          }
        }
        else if (param_2 == 0x27c0) {
          piVar6 = param_1 + 0xba;
        }
        else {
          if (param_2 != 0x27c1) {
            return 0x30;
          }
          piVar6 = param_1 + 0xbb;
        }
      }
      else {
        if (param_2 == 0x27d3) {
          param_1[0x34] = *param_3;
          return 0;
        }
        if (0x27d3 < param_2) {
          if (param_2 == 0x27db) {
            uVar11 = *param_3;
            param_1[0x69] = uVar11;
            param_1[0xd0] = uVar11;
            return 0;
          }
          if (0x27db < param_2) {
            if (param_2 == 0x27e1) {
              param_1[0x4e] = *param_3;
              return 0;
            }
            if (param_2 != 0x4e2b) {
              return 0x30;
            }
            uVar11 = *param_3;
            param_1[0x40] = uVar11;
            if (uVar11 == 0) {
              param_1[0x45] = 0;
              param_1[0x40] = (int)fwrite;
              return 0;
            }
            param_1[0x45] = 1;
            return 0;
          }
          if (param_2 == 0x27d9) {
            param_1[0x2155] = *param_3;
            return 0;
          }
          if (param_2 == 0x27da) {
            param_1[0xca] = *param_3;
            return 0;
          }
          return 0x30;
        }
        if (param_2 == 0x27ce) {
          piVar6 = param_1 + 0xbc;
        }
        else {
          if (param_2 < 0x27cf) {
            if (param_2 == 0x27cb) {
              param_1[0xc3] = *param_3;
              return 0;
            }
            return 0x30;
          }
          if (param_2 == 0x27cf) {
            piVar6 = param_1 + 0xbd;
          }
          else {
            if (param_2 != 0x27d0) {
              return 0x30;
            }
            piVar6 = param_1 + 0xbe;
          }
        }
      }
      goto LAB_001b5b4c;
    }
    if (param_2 == 0x2751) {
      piVar6 = param_1 + 0xb0;
      goto LAB_001b5b4c;
    }
    if (param_2 < 0x2752) {
      if (param_2 == 0x2729) {
        piVar6 = param_1 + 0x9b;
      }
      else if (param_2 < 0x272a) {
        if (param_2 == 0x2721) {
          uVar4 = FUN_001b4a74(param_1 + 0xa4,*param_3);
          *(bool *)((int)param_1 + 0x22a) = param_1[0xa4] != 0;
          return uVar4;
        }
        if (param_2 < 0x2722) {
          if (param_2 == 0x271a) {
            param_1[0x2f] = *param_3;
            return 0;
          }
          if (param_2 < 0x271b) {
            if (param_2 == 0x2719) {
              param_1[0x32] = *param_3;
              return 0;
            }
            return 0x30;
          }
          if (param_2 == 0x271f) {
            param_1[0x3b] = *param_3;
            FUN_001b4a74(param_1 + 0xaa,0);
            param_1[0x6c] = 2;
            return 0;
          }
          if (param_2 != 0x2720) {
            return 0x30;
          }
          if ((char)param_1[0xce] != '\0') {
            (*Curl_cfree)(param_1[0xcd]);
            *(undefined1 *)(param_1 + 0xce) = 0;
          }
          uVar4 = FUN_001b4a74(param_1 + 0xad,*param_3);
          param_1[0xcd] = param_1[0xad];
          return uVar4;
        }
        if (param_2 == 0x2726) {
          piVar6 = param_1 + 0x9d;
        }
        else {
          if (0x2726 < param_2) {
            if (param_2 == 0x2727) {
              param_1[0x5f] = *param_3;
              return 0;
            }
            if (param_2 == 0x2728) {
              param_1[0x60] = *param_3;
              param_1[0x6c] = 3;
              *(undefined1 *)((int)param_1 + 0x233) = 0;
              return 0;
            }
            return 0x30;
          }
          if (param_2 != 0x2722) {
            return 0x30;
          }
          piVar6 = param_1 + 0xb4;
        }
      }
      else if (param_2 == 0x2734) {
        piVar6 = param_1 + 0x9f;
      }
      else if (param_2 < 0x2735) {
        if (param_2 == 0x272c) {
          param_1[0x62] = *param_3;
          return 0;
        }
        if (0x272c < param_2) {
          if (param_2 == 0x272d) {
            param_1[0x33] = *param_3;
            return 0;
          }
          if (param_2 != 0x272f) {
            return 0x30;
          }
          if (*param_3 == 0) {
            return 0;
          }
          iVar2 = curl_slist_append(param_1[0xcf]);
          if (iVar2 == 0) {
            return 0x1b;
          }
          param_1[0xcf] = iVar2;
          return 0;
        }
        if (param_2 != 0x272a) {
          return 0x30;
        }
        piVar6 = param_1 + 0xa6;
      }
      else {
        if (param_2 == 0x2749) {
          param_1[0x53] = *param_3;
          return 0;
        }
        if (param_2 < 0x274a) {
          if (param_2 == 0x2735) {
            uVar11 = *param_3;
            param_1[0x2d] = uVar11;
            if (uVar11 == 0) {
              param_1[0x2d] = (int)pthread_cond_broadcast;
              return 0;
            }
            return 0;
          }
          if (param_2 == 0x2737) {
            param_1[99] = *param_3;
            return 0;
          }
          return 0x30;
        }
        if (param_2 != 0x274e) {
          if (param_2 == 0x274f) {
            uVar4 = FUN_001b4a74(param_1 + 0xa8,*param_3);
            *(bool *)((int)param_1 + 0x23d) = param_1[0xa8] != 0;
            return uVar4;
          }
          return 0x30;
        }
        piVar6 = param_1 + 0xa0;
      }
      goto LAB_001b5b4c;
    }
    if (param_2 == 0x276f) {
      param_1[0x2e] = *param_3;
      return 0;
    }
    if (param_2 < 0x2770) {
      if (param_2 == 0x2763) {
        piVar6 = param_1 + 0xb1;
      }
      else if (param_2 < 0x2764) {
        if (param_2 == 0x275c) {
          piVar6 = param_1 + 0xb3;
        }
        else {
          if (param_2 < 0x275d) {
            if (param_2 == 0x2756) {
              param_1[0x68] = *param_3;
              return 0;
            }
            return 0x30;
          }
          if (param_2 != 0x275d) {
            if (param_2 == 0x2762) {
              uVar4 = FUN_001b4a74(param_1 + 0x9e,*param_3);
              iVar2 = Curl_cookie_init(param_1,0,param_1[0xd1],(char)param_1[0x61]);
              param_1[0xd1] = iVar2;
              return uVar4;
            }
            return 0x30;
          }
          piVar6 = param_1 + 0xb2;
        }
      }
      else if (param_2 == 0x2768) {
        piVar6 = param_1 + 0xa7;
      }
      else {
        if (0x2768 < param_2) {
          if (param_2 != 0x2769) {
            if (param_2 == 0x276d) {
              param_1[100] = *param_3;
              return 0;
            }
            return 0x30;
          }
          if ((char *)*param_3 == (char *)0x0) {
            return 0;
          }
          if (*(char *)*param_3 == '\0') {
            return 0;
          }
          return 4;
        }
        if (param_2 == 0x2766) {
          piVar6 = param_1 + 0x9c;
        }
        else {
          if (param_2 != 0x2767) {
            return 0x30;
          }
          piVar6 = param_1 + 0xa5;
        }
      }
      goto LAB_001b5b4c;
    }
    if (param_2 == 0x2778) {
      param_1[0x82] = *param_3;
      return 0;
    }
    if (0x2778 < param_2) {
      if (param_2 == 0x2796) {
        piVar6 = param_1 + 0xa2;
      }
      else if (param_2 < 0x2797) {
        if (param_2 != 0x2786) {
          if (param_2 == 0x2793) {
            param_1[0x54] = *param_3;
            return 0;
          }
          return 0x30;
        }
        piVar6 = param_1 + 0xa9;
      }
      else {
        if (param_2 == 0x2797) {
          uVar11 = *param_3;
          if (uVar11 == 0) {
            return 0;
          }
          iVar2 = Curl_raw_equal(uVar11,&DAT_002378f8);
          if (iVar2 != 0) {
            Curl_cookie_clearall(param_1[0xd1]);
            return 0;
          }
          iVar2 = Curl_raw_equal(uVar11,&DAT_00237900);
          if (iVar2 != 0) {
            Curl_cookie_clearsess(param_1[0xd1]);
            return 0;
          }
          iVar2 = Curl_raw_equal(uVar11,"FLUSH");
          if (iVar2 != 0) {
            Curl_flush_cookies(param_1,0);
            return 0;
          }
          if (param_1[0xd1] == 0) {
            iVar2 = Curl_cookie_init(param_1,0,0,1);
            param_1[0xd1] = iVar2;
          }
          iVar2 = (*Curl_cstrdup)(uVar11);
          if (iVar2 == 0) {
            return 0x1b;
          }
          iVar5 = Curl_raw_nequal("Set-Cookie:",iVar2,0xb);
          if (iVar5 == 0) {
            Curl_cookie_add(param_1,param_1[0xd1],0,iVar2,0,0);
          }
          else {
            Curl_cookie_add(param_1,param_1[0xd1],1,iVar2 + 0xb,0,0);
          }
          (*Curl_cfree)(iVar2);
          return 0;
        }
        if (param_2 != 0x27a3) {
          return 0x30;
        }
        piVar6 = param_1 + 0xa3;
      }
      goto LAB_001b5b4c;
    }
    if (param_2 == 0x2774) {
      uVar11 = *param_3;
      if (param_1[4] != 0) {
        Curl_share_lock(param_1,1,2);
        if (param_1[1] == 4) {
          *param_1 = 0;
          param_1[1] = 0;
        }
        iVar2 = param_1[4];
        if (*(int *)(iVar2 + 0x18) == param_1[0xd1]) {
          param_1[0xd1] = 0;
        }
        *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + -1;
        Curl_share_unlock(param_1,1);
      }
      param_1[4] = uVar11;
      if (uVar11 == 0) {
        return 0;
      }
      Curl_share_lock(param_1,1,2);
      *(int *)(param_1[4] + 4) = *(int *)(param_1[4] + 4) + 1;
      iVar5 = param_1[4];
      iVar2 = *(int *)(iVar5 + 0x14);
      if (iVar2 != 0) {
        if (param_1[1] == 1) {
          Curl_hash_destroy(*param_1);
          iVar5 = param_1[4];
          iVar2 = *(int *)(iVar5 + 0x14);
        }
        *param_1 = iVar2;
        param_1[1] = 4;
      }
      iVar2 = *(int *)(iVar5 + 0x18);
      if (iVar2 != 0) {
        if (param_1[0xd1] != 0) {
          Curl_cookie_cleanup();
          iVar2 = *(int *)(param_1[4] + 0x18);
        }
        param_1[0xd1] = iVar2;
      }
      Curl_share_unlock(param_1,1);
      return 0;
    }
    if (param_2 < 0x2775) {
      if (param_2 != 0x2771) {
        return 0x30;
      }
      piVar6 = param_1 + 0xaf;
      goto LAB_001b5b4c;
    }
    if (param_2 != 0x2776) {
      if (param_2 == 0x2777) {
        param_1[0x80] = *param_3;
        return 0;
      }
      return 0x30;
    }
    __s = (char *)*param_3;
    piVar6 = param_1 + 0xa1;
    if ((__s != (char *)0x0) && (*__s == '\0')) {
      __s = "identity";
    }
  }
code_r0x001b4a74:
  if (*piVar6 != 0) {
    (*Curl_cfree)();
    *piVar6 = 0;
  }
  if (__s != (char *)0x0) {
    iVar2 = (*Curl_cstrdup)(__s);
    if (iVar2 == 0) {
      return 0x1b;
    }
    *piVar6 = iVar2;
  }
  return 0;
}



/* 0x001a9144 Curl_addHandleToPipeline */

undefined4
Curl_addHandleToPipeline(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = Curl_llist_insert_next(param_2,*(undefined4 *)(param_2 + 4),param_1,param_4,param_4);
  if (iVar1 == 0) {
    uVar2 = 0x1b;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}



/* 0x001a9168 Curl_removeHandleFromPipeline */

undefined4
Curl_removeHandleFromPipeline(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  
  piVar1 = (int *)*param_2;
  while( true ) {
    if (piVar1 == (int *)0x0) {
      return 0;
    }
    if (*piVar1 == param_1) break;
    piVar1 = (int *)piVar1[2];
  }
  Curl_llist_remove(param_2,piVar1,0,piVar1,param_4);
  return 1;
}



/* 0x001a91b4 Curl_getoff_all_pipelines */

undefined4 Curl_getoff_all_pipelines(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  undefined4 in_lr;
  bool bVar3;
  bool bVar4;
  
  bVar3 = false;
  if (*(char *)(param_2 + 0x200) != '\0') {
    iVar2 = 0;
    if ((int *)**(int **)(param_2 + 0x208) != (int *)0x0) {
      iVar2 = *(int *)**(int **)(param_2 + 0x208);
    }
    bVar3 = param_1 == iVar2;
  }
  bVar4 = false;
  if (*(char *)(param_2 + 0x201) != '\0') {
    iVar2 = 0;
    if ((int *)**(int **)(param_2 + 0x204) != (int *)0x0) {
      iVar2 = *(int *)**(int **)(param_2 + 0x204);
    }
    bVar4 = param_1 == iVar2;
  }
  iVar2 = Curl_removeHandleFromPipeline(param_1);
  if ((iVar2 != 0) && (bVar3)) {
    *(undefined1 *)(param_2 + 0x200) = 0;
  }
  iVar2 = Curl_removeHandleFromPipeline(param_1,*(undefined4 *)(param_2 + 0x204));
  if ((iVar2 != 0) && (bVar4)) {
    *(undefined1 *)(param_2 + 0x201) = 0;
  }
  Curl_removeHandleFromPipeline(param_1,*(undefined4 *)(param_2 + 0x20c));
  piVar1 = (int *)**(int **)(param_2 + 0x210);
  while( true ) {
    if (piVar1 == (int *)0x0) {
      return 0;
    }
    if (*piVar1 == param_1) break;
    piVar1 = (int *)piVar1[2];
  }
  Curl_llist_remove(*(int **)(param_2 + 0x210),piVar1,0,piVar1,param_4,in_lr);
  return 1;
}



/* 0x001a9268 Curl_connected_proxy */

undefined4 Curl_connected_proxy(int param_1)

{
  undefined4 uVar1;
  
  switch(*(undefined4 *)(param_1 + 0x114)) {
  case 4:
    uVar1 = Curl_SOCKS4(*(undefined4 *)(param_1 + 0x10c),*(undefined4 *)(param_1 + 0x80),
                        *(undefined2 *)(param_1 + 0x9c),0,param_1,0);
    return uVar1;
  case 5:
    break;
  case 6:
    uVar1 = Curl_SOCKS4(*(undefined4 *)(param_1 + 0x10c),*(undefined4 *)(param_1 + 0x80),
                        *(undefined2 *)(param_1 + 0x9c),0,param_1,1);
    return uVar1;
  case 7:
    break;
  default:
    return 0;
  }
  uVar1 = Curl_SOCKS5(*(undefined4 *)(param_1 + 0x10c),*(undefined4 *)(param_1 + 0x110),
                      *(undefined4 *)(param_1 + 0x80),*(undefined2 *)(param_1 + 0x9c),0,param_1);
  return uVar1;
}



/* 0x001a9320 Curl_verboseconnect */

void Curl_verboseconnect(int *param_1)

{
  int iVar1;
  
  if (*(char *)(*param_1 + 0x23c) != '\0') {
    if (*(char *)((int)param_1 + 0x196) == '\0') {
      iVar1 = param_1[0x21];
    }
    else {
      iVar1 = param_1[0x25];
    }
    Curl_infof(*param_1,"Connected to %s (%s) port %ld (#%ld)\n",iVar1,param_1 + 0x10,param_1[0x26],
               param_1[0xd]);
  }
  return;
}



/* 0x001a9378 Curl_protocol_getsock */

undefined4 Curl_protocol_getsock(int param_1)

{
  undefined4 uVar1;
  code *pcVar2;
  
  pcVar2 = *(code **)(*(int *)(param_1 + 0x1c0) + 0x20);
  if (pcVar2 == (code *)0x0) {
    return 0;
  }
  uVar1 = (*pcVar2)();
  return uVar1;
}



/* 0x001a939c Curl_doing_getsock */

undefined4 Curl_doing_getsock(int param_1)

{
  undefined4 uVar1;
  code *pcVar2;
  
  if ((param_1 == 0) ||
     (pcVar2 = *(code **)(*(int *)(param_1 + 0x1c0) + 0x24), pcVar2 == (code *)0x0)) {
    return 0;
  }
  uVar1 = (*pcVar2)();
  return uVar1;
}



/* 0x001a93c8 Curl_protocol_connecting */

undefined4 Curl_protocol_connecting(int param_1,undefined1 *param_2)

{
  undefined4 uVar1;
  
  if ((param_1 == 0) || (*(int *)(*(int *)(param_1 + 0x1c0) + 0x18) == 0)) {
    *param_2 = 1;
    return 0;
  }
  *param_2 = 0;
  uVar1 = (**(code **)(*(int *)(param_1 + 0x1c0) + 0x18))();
  return uVar1;
}



/* 0x001a9410 Curl_protocol_doing */

undefined4 Curl_protocol_doing(int param_1,undefined1 *param_2)

{
  undefined4 uVar1;
  
  if ((param_1 == 0) || (*(int *)(*(int *)(param_1 + 0x1c0) + 0x1c) == 0)) {
    *param_2 = 1;
    return 0;
  }
  *param_2 = 0;
  uVar1 = (**(code **)(*(int *)(param_1 + 0x1c0) + 0x1c))();
  return uVar1;
}



/* 0x001a9458 Curl_protocol_connect */

int Curl_protocol_connect(undefined4 *param_1,undefined1 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 local_18;
  undefined4 local_14;
  
  uVar1 = *param_1;
  *param_2 = 0;
  if (*(char *)((int)param_1 + 0x19d) == '\0') {
    Curl_pgrsTime(uVar1,2);
    Curl_verboseconnect(param_1);
    if (*(char *)((int)param_1 + 0x19e) != '\0') {
      return 0;
    }
  }
  else if (*(char *)((int)param_1 + 0x19e) != '\0') {
    if (*(int *)(param_1[0x70] + 0x18) == 0) {
      *param_2 = 1;
      return 0;
    }
    return 0;
  }
  if (*(int *)(param_1[0x70] + 0x14) == 0) {
    *param_2 = 1;
    *(undefined1 *)((int)param_1 + 0x19e) = 1;
  }
  else {
    curlx_tvnow(&local_18);
    param_1[0x48] = local_18;
    param_1[0x49] = local_14;
    iVar2 = (**(code **)(param_1[0x70] + 0x14))(param_1,param_2);
    if (iVar2 != 0) {
      return iVar2;
    }
    *(undefined1 *)((int)param_1 + 0x19e) = 1;
  }
  return 0;
}



/* 0x001a9534 Curl_setup_conn */

int Curl_setup_conn(int *param_1,undefined1 *param_2)

{
  int iVar1;
  int iVar2;
  int local_38;
  int local_34;
  char local_2d;
  int local_2c [2];
  
  iVar2 = *param_1;
  Curl_pgrsTime(iVar2,1);
  if ((*(uint *)(param_1[0x70] + 0x3c) & 0x10) != 0) {
    *param_2 = 1;
    return 0;
  }
  *param_2 = 0;
  *(undefined1 *)((int)param_1 + 0x1aa) = 0;
  if (*(int *)(iVar2 + 0x2d0) != 0) {
    Curl_safefree(param_1[0x76]);
    iVar1 = curl_maprintf("User-Agent: %s\r\n",*(undefined4 *)(iVar2 + 0x2d0));
    param_1[0x76] = iVar1;
    if (iVar1 == 0) {
      return 0x1b;
    }
  }
  *(undefined4 *)(iVar2 + 0x2c) = 0;
  *(undefined4 *)(iVar2 + 0x8504) = 0;
  if (param_1[0x4c] == -1) {
    do {
      iVar1 = param_1[0xd];
      local_2d = '\0';
      Curl_infof(iVar2,"About to connect() to %s%s port %ld (#%ld)\n");
      iVar1 = Curl_connecthost(param_1,param_1[0xe],param_1 + 0x4c,local_2c,&local_2d,iVar1);
      if (iVar1 == 0) {
        param_1[0xf] = local_2c[0];
        if (local_2d == '\0') goto LAB_001b967c;
        iVar1 = Curl_connected_proxy(param_1);
        if (iVar1 != 0) goto LAB_001b9700;
        if (local_2d == '\0') goto LAB_001b967c;
        iVar1 = Curl_protocol_connect(param_1,param_2);
        if (iVar1 == 0) {
          *(undefined1 *)((int)param_1 + 0x19d) = 1;
        }
      }
      else {
LAB_001b9700:
        local_2d = '\0';
LAB_001b967c:
        *(undefined1 *)((int)param_1 + 0x19d) = 0;
      }
      if (*(char *)((int)param_1 + 0x1aa) == '\0') {
        if (iVar1 != 0) {
          return iVar1;
        }
        goto LAB_001b9718;
      }
      if (*(undefined1 **)(iVar2 + 0xbc) != (undefined1 *)0x0) {
        **(undefined1 **)(iVar2 + 0xbc) = 0;
      }
      *(undefined1 *)(iVar2 + 0x8454) = 0;
    } while (param_1[0x4c] == -1);
  }
  else {
    iVar1 = 0;
  }
  Curl_pgrsTime(iVar2,2);
  Curl_pgrsTime(iVar2,3);
  *(undefined1 *)((int)param_1 + 0x19d) = 1;
  *param_2 = 1;
  Curl_verboseconnect(param_1);
  Curl_updateconninfo(param_1,param_1[0x4c]);
LAB_001b9718:
  curlx_tvnow(&local_38);
  param_1[0x48] = local_38;
  param_1[0x49] = local_34;
  return iVar1;
}



/* 0x001a9794 Curl_connect */

int Curl_connect(undefined4 param_1,int *param_2,char *param_3,undefined1 *param_4)

{
  int iVar1;
  
  *param_3 = '\0';
  iVar1 = FUN_001b74ec();
  if (iVar1 == 0) {
    iVar1 = *param_2;
    if ((*(int *)(*(int *)(iVar1 + 0x204) + 0xc) != 0) ||
       (*(int *)(*(int *)(iVar1 + 0x208) + 0xc) != 0)) {
      *param_4 = 1;
      return 0;
    }
    if (*param_3 != '\0') {
      return 0;
    }
    iVar1 = Curl_setup_conn(iVar1,param_4);
    if (iVar1 == 0) {
      return 0;
    }
  }
  if (*param_2 == 0) {
    return iVar1;
  }
  Curl_disconnect(*param_2,0);
  *param_2 = 0;
  return iVar1;
}



/* 0x001a982c Curl_done */

int Curl_done(int *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  piVar3 = (int *)*param_1;
  iVar4 = *piVar3;
  if (((char)piVar3[0x6a] != '\0') ||
     (((Curl_getoff_all_pipelines(iVar4,piVar3),
       *(int *)(piVar3[0x82] + 0xc) + *(int *)(piVar3[0x81] + 0xc) != 0 &&
       (*(char *)(iVar4 + 0x23e) == '\0')) && ((char)piVar3[0x65] == '\0')))) {
    return 0;
  }
  *(undefined1 *)(piVar3 + 0x6a) = 1;
  if (*(int *)(iVar4 + 0xa4) != 0) {
    (*Curl_cfree)();
    *(undefined4 *)(iVar4 + 0xa4) = 0;
  }
  if (*(int *)(iVar4 + 0xa0) != 0) {
    (*Curl_cfree)();
    *(undefined4 *)(iVar4 + 0xa0) = 0;
  }
  if (piVar3[0xe] != 0) {
    Curl_resolv_unlock(iVar4);
    piVar3[0xe] = 0;
  }
  iVar1 = 0;
  if (*(code **)(piVar3[0x70] + 0xc) != (code *)0x0) {
    iVar1 = (**(code **)(piVar3[0x70] + 0xc))(piVar3,param_2,param_3);
  }
  Curl_pgrsDone(piVar3);
  if (*(int *)(iVar4 + 0x8444) != 0) {
    (*Curl_cfree)();
    *(undefined4 *)(iVar4 + 0x8444) = 0;
  }
  if (((*(char *)(iVar4 + 0x23e) == '\0') && ((char)piVar3[0x65] == '\0')) &&
     ((param_3 == 0 && (piVar3[0xd] != -1)))) {
    *(undefined1 *)(piVar3 + 0xc) = 0;
    *(int *)(iVar4 + 0x420) = piVar3[0xd];
    if (*(char *)((int)piVar3 + 0x197) == '\0') {
      iVar2 = piVar3[0x21];
    }
    else {
      iVar2 = piVar3[0x25];
    }
    Curl_infof(iVar4,"Connection #%ld to host %s left intact\n",piVar3[0xd],iVar2);
  }
  else {
    iVar4 = Curl_disconnect(piVar3,param_3);
    if (iVar1 == 0 && iVar4 != 0) {
      iVar1 = iVar4;
    }
  }
  *param_1 = 0;
  return iVar1;
}



/* 0x001a9a04 Curl_do */

int Curl_do(undefined4 *param_1,char *param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 local_20;
  undefined4 local_1c;
  
  piVar3 = (int *)*param_1;
  iVar2 = *piVar3;
  *(undefined1 *)(piVar3 + 0x6a) = 0;
  *(undefined1 *)(piVar3 + 0x67) = 0;
  *(undefined1 *)(iVar2 + 0x8500) = 0;
  if (*(char *)(iVar2 + 0x233) == '\0') {
    if (*(int *)(iVar2 + 0x1b0) == 5) {
      *(undefined4 *)(iVar2 + 0x1b0) = 1;
    }
  }
  else {
    *(undefined4 *)(iVar2 + 0x1b0) = 5;
  }
  Curl_easy_initHandleData(iVar2);
  curlx_tvnow(&local_20);
  *(undefined4 *)(iVar2 + 0x34) = local_20;
  *(undefined4 *)(iVar2 + 0x38) = local_1c;
  *(undefined1 *)(iVar2 + 0x44) = 1;
  *(undefined4 *)(iVar2 + 0x3c) = *(undefined4 *)(iVar2 + 0x34);
  *(undefined4 *)(iVar2 + 0x40) = *(undefined4 *)(iVar2 + 0x38);
  *(int *)(iVar2 + 0x90) = iVar2 + 0x442d;
  *(undefined4 *)(iVar2 + 0x50) = *(undefined4 *)(iVar2 + 0x424);
  *(int *)(iVar2 + 0x8c) = iVar2 + 0x42c;
  *(undefined4 *)(iVar2 + 0x24) = 0;
  *(undefined1 *)(iVar2 + 0x9d) = 0;
  Curl_pgrsTime(iVar2,4);
  Curl_speedinit(iVar2);
  Curl_pgrsSetUploadCounter(iVar2,0);
  Curl_pgrsSetDownloadCounter(iVar2,0);
  if (*(code **)(piVar3[0x70] + 8) == (code *)0x0) {
    return 0;
  }
  iVar1 = (**(code **)(piVar3[0x70] + 8))(piVar3,param_2);
  if (iVar1 == 0x37) {
    if (*(char *)((int)piVar3 + 0x195) == '\0') {
      return 0x37;
    }
    if (*(int *)(iVar2 + 8) != 0) {
      return 0x37;
    }
    iVar2 = Curl_reconnect_request(param_1);
    if (iVar2 != 0) {
      return iVar2;
    }
    piVar3 = (int *)*param_1;
    iVar1 = (**(code **)(piVar3[0x70] + 8))(piVar3,param_2);
  }
  if (iVar1 == 0) {
    if (*param_2 == '\0') {
      return 0;
    }
    *(undefined1 *)(*piVar3 + 0xb0) = 0;
    iVar2 = piVar3[0x74];
    if (piVar3[0x74] < piVar3[0x73]) {
      iVar2 = piVar3[0x73];
    }
    *(int *)(*piVar3 + 0x94) = iVar2 + 1;
  }
  return iVar1;
}



/* 0x001a9b9c Curl_do_more */

int Curl_do_more(int *param_1)

{
  int iVar1;
  
  if ((*(code **)(param_1[0x70] + 0x10) != (code *)0x0) &&
     (iVar1 = (**(code **)(param_1[0x70] + 0x10))(), iVar1 != 0)) {
    return iVar1;
  }
  *(undefined1 *)(*param_1 + 0xb0) = 0;
  iVar1 = param_1[0x74];
  if (param_1[0x74] < param_1[0x73]) {
    iVar1 = param_1[0x73];
  }
  *(int *)(*param_1 + 0x94) = iVar1 + 1;
  return 0;
}



/* 0x001a9bf4 Curl_reset_reqproto */

void Curl_reset_reqproto(int *param_1)

{
  int iVar1;
  
  iVar1 = *param_1;
  if ((*(int *)(iVar1 + 0x8530) != 0) && (*(int **)(iVar1 + 0x8534) != param_1)) {
    (*Curl_cfree)();
    *(undefined4 *)(iVar1 + 0x8530) = 0;
  }
  *(int **)(iVar1 + 0x8534) = param_1;
  return;
}



/* 0x001a9c54 curlx_ultous */

undefined2 curlx_ultous(undefined2 param_1)

{
  return param_1;
}



/* 0x001a9c60 curlx_ultouc */

undefined1 curlx_ultouc(undefined1 param_1)

{
  return param_1;
}



/* 0x001a9c68 curlx_uztosi */

uint curlx_uztosi(uint param_1)

{
  return param_1 & 0x7fffffff;
}



/* 0x001a9c70 curlx_sltosi */

uint curlx_sltosi(uint param_1)

{
  return param_1 & 0x7fffffff;
}



/* 0x001a9c78 curlx_sltoui */

void curlx_sltoui(void)

{
  return;
}



/* 0x001a9c7c curlx_sltous */

undefined2 curlx_sltous(undefined2 param_1)

{
  return param_1;
}



/* 0x001a9c88 curlx_uztosz */

uint curlx_uztosz(uint param_1)

{
  return param_1 & 0x7fffffff;
}



/* 0x001a9c90 curlx_sotouz */

void curlx_sotouz(void)

{
  return;
}



/* 0x001a9c94 Curl_wildcard_init */

undefined4 Curl_wildcard_init(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = Curl_llist_alloc(Curl_fileinfo_dtor);
  *(int *)(param_1 + 0xc) = iVar1;
  if (iVar1 == 0) {
    uVar2 = 0x1b;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}



/* 0x001a9cc0 Curl_wildcard_dtor */

void Curl_wildcard_dtor(undefined4 *param_1)

{
  if (param_1 != (undefined4 *)0x0) {
    if ((code *)param_1[5] != (code *)0x0) {
      (*(code *)param_1[5])(param_1[4]);
      param_1[5] = 0;
      param_1[4] = 0;
    }
    if (param_1[3] != 0) {
      Curl_llist_destroy(param_1[3],0);
      param_1[3] = 0;
    }
    if (param_1[1] != 0) {
      (*Curl_cfree)();
      param_1[1] = 0;
    }
    if (param_1[2] != 0) {
      (*Curl_cfree)();
      param_1[2] = 0;
    }
    param_1[6] = 0;
    *param_1 = 0;
  }
  return;
}



/* 0x001a9ef0 Curl_timeleft */

int Curl_timeleft(int param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  byte bVar2;
  char *pcVar3;
  char *pcVar4;
  undefined4 local_18 [2];
  
  if (param_3 == 0) {
    pcVar3 = *(char **)(param_1 + 0x154);
    bVar2 = 0 < (int)pcVar3;
    pcVar4 = (char *)0x0;
  }
  else {
    pcVar3 = *(char **)(param_1 + 0x154);
    bVar2 = 0 < (int)pcVar3;
    if (0 < *(int *)(param_1 + 0x158)) {
      bVar2 = bVar2 | 2;
    }
    pcVar4 = "cxx17__normal_iteratorIPK15menuCreditsTextSt6vectorIS4_SaIS4_EEEEPS4_EET0_T_SD_SC_";
  }
  if (bVar2 == 2) {
    pcVar3 = *(char **)(param_1 + 0x158);
  }
  else if (bVar2 == 3) {
    if ((int)*(char **)(param_1 + 0x158) <= (int)pcVar3) {
      pcVar3 = *(char **)(param_1 + 0x158);
    }
  }
  else if (bVar2 != 1) {
    if (param_3 == 0) {
      return 0;
    }
    pcVar3 = pcVar4;
  }
  if (param_2 == (undefined4 *)0x0) {
    curlx_tvnow(local_18);
    param_2 = local_18;
  }
  iVar1 = curlx_tvdiff(*param_2,param_2[1],*(undefined4 *)(param_1 + 0x3b8),
                       *(undefined4 *)(param_1 + 0x3bc));
  iVar1 = (int)pcVar3 - iVar1;
  if (iVar1 == 0) {
    iVar1 = -1;
  }
  return iVar1;
}



/* 0x001a9fc0 Curl_persistconninfo */

void Curl_persistconninfo(int *param_1)

{
  memcpy((void *)(*param_1 + 0x8588),(void *)((int)param_1 + 0x9e),0x2e);
  memcpy((void *)(*param_1 + 0x85bc),param_1 + 0x34,0x2e);
  *(int *)(*param_1 + 0x85b8) = param_1[0x33];
  *(int *)(*param_1 + 0x85ec) = param_1[0x40];
  return;
}



/* 0x001aa024 Curl_updateconninfo */

void Curl_updateconninfo(undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  socklen_t local_130;
  sockaddr asStack_12c [8];
  sockaddr asStack_ac [8];
  int local_2c;
  
  local_2c = __stack_chk_guard;
  uVar5 = *param_1;
  if (*(char *)((int)param_1 + 0x195) == '\0') {
    local_130 = 0x80;
    iVar1 = getpeername(param_2,asStack_12c,&local_130);
    if (iVar1 != 0) {
      puVar2 = (undefined4 *)__errno();
      uVar4 = *puVar2;
      uVar3 = Curl_strerror(param_1,uVar4);
      Curl_failf(uVar5,"getpeername() failed with errno %d: %s",uVar4,uVar3);
      goto LAB_001ba0a4;
    }
    local_130 = 0x80;
    iVar1 = getsockname(param_2,asStack_ac,&local_130);
    if (iVar1 != 0) {
      puVar2 = (undefined4 *)__errno();
      uVar4 = *puVar2;
      uVar3 = Curl_strerror(param_1,uVar4);
      Curl_failf(uVar5,"getsockname() failed with errno %d: %s",uVar4,uVar3);
      goto LAB_001ba0a4;
    }
    iVar1 = FUN_001b9e50(asStack_12c,(int)param_1 + 0x9e,param_1 + 0x33);
    if (iVar1 == 0) {
      puVar2 = (undefined4 *)__errno();
      uVar4 = *puVar2;
      uVar3 = Curl_strerror(param_1,uVar4);
      Curl_failf(uVar5,"ssrem inet_ntop() failed with errno %d: %s",uVar4,uVar3);
      goto LAB_001ba0a4;
    }
    iVar1 = FUN_001b9e50(asStack_ac,param_1 + 0x34,param_1 + 0x40);
    if (iVar1 == 0) {
      puVar2 = (undefined4 *)__errno();
      uVar4 = *puVar2;
      uVar3 = Curl_strerror(param_1,uVar4);
      Curl_failf(uVar5,"ssloc inet_ntop() failed with errno %d: %s",uVar4,uVar3);
      goto LAB_001ba0a4;
    }
  }
  Curl_persistconninfo(param_1);
LAB_001ba0a4:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}



/* 0x001aa1c0 Curl_getconnectinfo */

int Curl_getconnectinfo(int param_1,int *param_2)

{
  ssize_t sVar1;
  int iVar2;
  int __fd;
  undefined1 uStack_9;
  
  if ((*(int *)(param_1 + 0x420) != -1) &&
     (iVar2 = *(int *)(**(int **)(param_1 + 0x414) + *(int *)(param_1 + 0x420) * 4), iVar2 != 0)) {
    if (param_2 != (int *)0x0) {
      *param_2 = iVar2;
    }
    __fd = *(int *)(iVar2 + 0x130);
    if (*(char *)(iVar2 + 0x148) == '\0') {
      sVar1 = recv(__fd,&uStack_9,1,2);
      if (sVar1 == 0) {
        __fd = -1;
      }
      return __fd;
    }
  }
  return -1;
}



/* 0x001aa234 Curl_closesocket */

void Curl_closesocket(int param_1,int param_2)

{
  if ((param_1 == 0) || (*(code **)(param_1 + 0x28) == (code *)0x0)) {
    close(param_2);
    return;
  }
  (**(code **)(param_1 + 0x28))(*(undefined4 *)(param_1 + 0x2c));
  return;
}



/* 0x001aaa70 Curl_connecthost */

/* WARNING: Removing unreachable block (ram,0x001baba8) */
/* WARNING: Removing unreachable block (ram,0x001babc8) */
/* WARNING: Removing unreachable block (ram,0x001babd0) */
/* WARNING: Removing unreachable block (ram,0x001babdc) */
/* WARNING: Removing unreachable block (ram,0x001babe0) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

int Curl_connecthost(undefined4 *param_1,int *param_2,undefined4 *param_3,undefined4 param_4,
                    undefined1 *param_5)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined1 *puVar6;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  
  uVar4 = *param_1;
  curlx_tvnow(&local_30);
  *param_5 = 0;
  iVar1 = Curl_timeleft(uVar4,&local_30,1);
  if (iVar1 < 0) {
    Curl_failf(uVar4,"Connection time-out");
    iVar1 = 0x1c;
  }
  else {
    uVar2 = Curl_num_addresses(*param_2);
    param_1[0x6e] = uVar2;
    uVar2 = __divsi3(iVar1,uVar2);
    param_1[0x6f] = uVar2;
    iVar5 = *param_2;
    if (iVar5 != 0) {
      do {
        puVar6 = param_5;
        iVar3 = FUN_001ba264(param_1,iVar5);
        if (iVar3 != 0) {
          return iVar3;
        }
        curlx_tvnow(&local_38);
        iVar3 = curlx_tvdiff(local_38,local_34,local_30,local_2c,puVar6);
        iVar1 = iVar1 - iVar3;
        if (iVar1 < 0) {
          Curl_failf(uVar4,"connect() timed out!");
          return 0x1c;
        }
        iVar5 = *(int *)(iVar5 + 0x1c);
        local_30 = local_38;
        local_2c = local_34;
      } while (iVar5 != 0);
    }
    *param_3 = 0xffffffff;
    Curl_failf(uVar4,"couldn\'t connect to host");
    iVar1 = 7;
  }
  return iVar1;
}



/* 0x001aac24 Curl_is_connected */

int Curl_is_connected(int *param_1,int param_2,undefined1 *param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 local_40;
  undefined4 local_3c;
  int local_38;
  int local_34;
  undefined4 local_30;
  undefined4 local_2c;
  
  iVar6 = param_1[param_2 + 0x4c];
  iVar5 = *param_1;
  *param_3 = 0;
  local_38 = 0;
  if (*(char *)((int)param_1 + 0x19d) != '\0') {
    *param_3 = 1;
    return 0;
  }
  curlx_tvnow(&local_40);
  local_30 = local_40;
  local_2c = local_3c;
  iVar1 = Curl_timeleft(iVar5,&local_30,1);
  if (iVar1 < 0) {
    Curl_failf(iVar5,"Connection time-out");
    return 0x1c;
  }
  iVar1 = FUN_001b9d68(param_1,iVar6,0);
  if (iVar1 == 1) {
    iVar6 = curlx_tvdiff(local_30,local_2c,param_1[0x6c],param_1[0x6d]);
    if (iVar6 < param_1[0x6f]) {
      return 0;
    }
    Curl_infof(iVar5,"After %ldms connect time, move on!\n");
  }
  else {
    if (iVar1 == 0) {
      iVar1 = FUN_001b9de4(iVar6,&local_38);
      if (iVar1 != 0) {
        iVar1 = Curl_connected_proxy(param_1);
        if (iVar1 == 0) {
          *(undefined1 *)((int)param_1 + 0x19d) = 1;
          *param_3 = 1;
          Curl_pgrsTime(iVar5,2);
          Curl_verboseconnect(param_1);
          Curl_updateconninfo(param_1,iVar6);
          return 0;
        }
        return iVar1;
      }
    }
    else if (iVar1 == 2) {
      FUN_001b9de4(iVar6,&local_38);
      uVar3 = Curl_strerror(param_1,local_38);
      Curl_infof(iVar5,&DAT_00237fc0,uVar3);
    }
    else {
      Curl_infof(iVar5,"Connection failed\n");
    }
    if (local_38 != 0) {
      *(int *)(iVar5 + 0x8458) = local_38;
      piVar2 = (int *)__errno();
      *piVar2 = local_38;
    }
  }
  iVar6 = param_1[param_2 + 0x4c];
  param_1[param_2 + 0x4c] = -1;
  *param_3 = 0;
  if ((param_2 == 0) && (iVar1 = *(int *)(param_1[0xf] + 0x1c), iVar1 != 0)) {
    do {
      iVar4 = FUN_001ba264(param_1,iVar1,0,&local_34,param_3);
      if (iVar4 != 0) goto LAB_001bad90;
      if (local_34 != -1) {
        param_1[0xf] = iVar1;
        param_1[0x4c] = local_34;
        Curl_closesocket(param_1,iVar6);
        return 0;
      }
      iVar1 = *(int *)(iVar1 + 0x1c);
    } while (iVar1 != 0);
  }
  Curl_closesocket(param_1,iVar6);
  iVar4 = 7;
LAB_001bad90:
  piVar2 = (int *)__errno();
  local_38 = *piVar2;
  *(int *)(iVar5 + 0x8458) = local_38;
  iVar1 = param_1[0x20];
  iVar6 = param_1[0x26];
  uVar3 = Curl_strerror(param_1,local_38);
  Curl_failf(iVar5,"Failed connect to %s:%ld; %s",iVar1,iVar6,uVar3);
  return iVar4;
}



/* 0x001ab1ac Curl_cookie_add */

void Curl_cookie_add(undefined4 param_1,undefined4 *param_2,char *param_3,char *param_4,int param_5,
                    char *param_6)

{
  char cVar1;
  bool bVar2;
  code *pcVar3;
  time_t tVar4;
  int *piVar5;
  int iVar6;
  char *pcVar7;
  char *pcVar8;
  char *pcVar9;
  size_t sVar10;
  char *pcVar11;
  long lVar12;
  void *__dest;
  uint uVar13;
  int iVar14;
  int *piVar15;
  int iVar16;
  int *piVar17;
  uint uVar18;
  uint uVar19;
  char *pcVar20;
  undefined1 local_434 [4];
  char *local_430;
  undefined1 local_42c [1024];
  int local_2c;
  
  local_2c = __stack_chk_guard;
  tVar4 = time((time_t *)0x0);
  piVar5 = (int *)(*Curl_ccalloc)(1,0x2c);
  if (piVar5 == (int *)0x0) goto LAB_001bb39c;
  if (param_3 != (char *)0x0) {
    pcVar7 = (char *)(*Curl_cmalloc)(5000);
    if (pcVar7 == (char *)0x0) {
      (*Curl_cfree)(piVar5);
      piVar5 = (int *)0x0;
      goto LAB_001bb39c;
    }
    pcVar8 = strchr(param_4,0x3b);
    cVar1 = *param_4;
    if ((cVar1 != '\0') && (cVar1 == '\t' || cVar1 == ' ')) {
      do {
        param_4 = param_4 + 1;
        cVar1 = *param_4;
        if (cVar1 == '\0') break;
      } while (cVar1 == ' ' || cVar1 == '\t');
    }
    bVar2 = false;
LAB_001bb5dc:
    do {
      pcVar9 = strchr(param_4,0x3d);
      if (pcVar9 == (char *)0x0) {
LAB_001bb60c:
        iVar6 = sscanf(param_4,"%4999[^;\r\n]",pcVar7);
        if (iVar6 != 0) {
          iVar6 = Curl_raw_equal("secure",pcVar7);
          if (iVar6 == 0) {
            iVar6 = Curl_raw_equal("httponly",pcVar7);
            if (iVar6 != 0) {
              *(undefined1 *)((int)piVar5 + 0x2a) = 1;
            }
          }
          else {
            *(undefined1 *)(piVar5 + 10) = 1;
          }
        }
      }
      else {
        uVar18 = 1 - (int)pcVar8;
        if ((char *)0x1 < pcVar8) {
          uVar18 = 0;
        }
        if (pcVar9 < pcVar8) {
          uVar18 = uVar18 | 1;
        }
        if (uVar18 == 0) goto LAB_001bb60c;
        *pcVar7 = '\0';
        local_42c[0] = 0;
        iVar6 = sscanf(param_4,"%1023[^;=]=%4999[^;\r\n]",local_42c,pcVar7);
        if (0 < iVar6) {
          sVar10 = strlen(pcVar7);
          if (sVar10 != 0) {
            iVar6 = sVar10 - 1;
            if (pcVar7[iVar6] == ' ' || pcVar7[iVar6] == '\t') {
              pcVar9 = pcVar7 + (sVar10 - 2);
              pcVar20 = pcVar7 + iVar6;
              do {
                pcVar11 = pcVar9;
                *pcVar20 = '\0';
                if (iVar6 == 0) break;
                iVar6 = iVar6 + -1;
                pcVar9 = pcVar11 + -1;
                pcVar20 = pcVar11;
              } while (*pcVar11 == ' ' || *pcVar11 == '\t');
            }
          }
          cVar1 = *pcVar7;
          pcVar9 = pcVar7;
          if ((cVar1 != '\0') && (!(cVar1 != '\t' && cVar1 != ' '))) {
            do {
              pcVar9 = pcVar9 + 1;
              cVar1 = *pcVar9;
              if (cVar1 == '\0') break;
            } while (cVar1 == ' ' || cVar1 == '\t');
          }
          iVar6 = Curl_raw_equal(&DAT_002380f8,local_42c);
          if (iVar6 == 0) {
            iVar6 = Curl_raw_equal("domain",local_42c);
            if (iVar6 == 0) {
              iVar6 = Curl_raw_equal("version",local_42c);
              if (iVar6 != 0) {
                if (piVar5[8] != 0) {
                  (*Curl_cfree)();
                }
                iVar6 = (*Curl_cstrdup)(pcVar9);
                piVar5[8] = iVar6;
                goto joined_r0x001bbc50;
              }
              iVar6 = Curl_raw_equal("max-age",local_42c);
              if (iVar6 == 0) {
                iVar6 = Curl_raw_equal("expires",local_42c);
                if (iVar6 == 0) {
                  if (piVar5[1] == 0) {
                    iVar6 = (*Curl_cstrdup)(local_42c);
                    pcVar3 = Curl_cstrdup;
                    piVar5[1] = iVar6;
                    iVar6 = (*pcVar3)(pcVar9);
                    piVar5[2] = iVar6;
                    if (piVar5[1] != 0) goto joined_r0x001bbc50;
                    goto LAB_001bb8f0;
                  }
                }
                else {
                  if (piVar5[6] != 0) {
                    (*Curl_cfree)();
                  }
                  iVar6 = (*Curl_cstrdup)(pcVar9);
                  piVar5[6] = iVar6;
                  if (iVar6 == 0) goto LAB_001bb8f0;
                  iVar6 = curl_getdate(pcVar7,local_434);
                  if (iVar6 == 0) {
                    piVar5[5] = 1;
                  }
                  else if (iVar6 < 0) {
                    piVar5[5] = 0;
                  }
                  else {
                    piVar5[5] = iVar6;
                  }
                }
              }
              else {
                if (piVar5[9] != 0) {
                  (*Curl_cfree)();
                }
                pcVar9 = (char *)(*Curl_cstrdup)(pcVar9);
                piVar5[9] = (int)pcVar9;
                if (pcVar9 == (char *)0x0) goto LAB_001bb8f0;
                if (*pcVar9 == '\"') {
                  pcVar9 = pcVar9 + 1;
                }
                lVar12 = strtol(pcVar9,(char **)0x0,10);
                piVar5[5] = lVar12 + tVar4;
              }
            }
            else {
              cVar1 = *pcVar9;
              iVar6 = 1;
              pcVar20 = pcVar9;
              if (cVar1 == '.') {
                pcVar20 = pcVar9 + 1;
              }
              while (pcVar11 = strchr(pcVar20,0x2e), pcVar11 != (char *)0x0) {
                if (pcVar20 != pcVar11) {
                  iVar6 = iVar6 + 1;
                }
                pcVar20 = pcVar11 + 1;
              }
              if (iVar6 == 1) {
                Curl_infof(param_1,"skipped cookie with illegal dotcount domain: %s\n",pcVar9);
                bVar2 = true;
              }
              else {
                if (cVar1 == '.') {
                  pcVar9 = pcVar9 + 1;
                }
                if ((param_5 == 0) || (iVar6 = FUN_001baffc(pcVar9,param_5), iVar6 != 0)) {
                  if (*pcVar9 == '.') {
                    pcVar9 = pcVar9 + 1;
                  }
                  if (piVar5[4] != 0) {
                    (*Curl_cfree)();
                  }
                  iVar6 = (*Curl_cstrdup)(pcVar9);
                  piVar5[4] = iVar6;
                  if (iVar6 == 0) goto LAB_001bb8f0;
                  *(undefined1 *)(piVar5 + 7) = 1;
                }
                else {
                  Curl_infof(param_1,"skipped cookie with bad tailmatch domain: %s\n",pcVar9);
                  bVar2 = true;
                }
              }
            }
          }
          else {
            if (piVar5[3] != 0) {
              (*Curl_cfree)();
            }
            iVar6 = (*Curl_cstrdup)(pcVar9);
            piVar5[3] = iVar6;
joined_r0x001bbc50:
            if (iVar6 == 0) goto LAB_001bb8f0;
          }
        }
      }
      if ((pcVar8 == (char *)0x0) || (*pcVar8 == '\0')) break;
      cVar1 = pcVar8[1];
      param_4 = pcVar8 + 1;
      if (cVar1 != '\0') {
        if (cVar1 == '\t' || cVar1 == ' ') {
          pcVar8 = pcVar8 + 2;
          do {
            param_4 = pcVar8;
            cVar1 = *param_4;
            if (cVar1 == '\0') goto LAB_001bb678;
            pcVar8 = param_4 + 1;
          } while (cVar1 == ' ' || cVar1 == '\t');
        }
        pcVar8 = strchr(param_4,0x3b);
        if ((pcVar8 == (char *)0x0) && (pcVar8 = strchr(param_4,0), pcVar8 == (char *)0x0)) break;
        goto LAB_001bb5dc;
      }
LAB_001bb678:
      pcVar8 = strchr(param_4,0x3b);
    } while (pcVar8 != (char *)0x0);
    if (bVar2) {
LAB_001bb8f0:
      (*Curl_cfree)(pcVar7);
    }
    else {
      if ((piVar5[4] == 0) && (param_5 != 0)) {
        iVar6 = (*Curl_cstrdup)(param_5);
        piVar5[4] = iVar6;
        if (iVar6 == 0) goto LAB_001bb8f0;
      }
      if ((piVar5[3] == 0) && (param_6 != (char *)0x0)) {
        pcVar8 = strchr(param_6,0x3f);
        if (pcVar8 == (char *)0x0) {
          pcVar8 = strrchr(param_6,0x2f);
        }
        else {
          pcVar8 = memrchr(param_6,0x2f,(int)pcVar8 - (int)param_6);
        }
        if (pcVar8 != (char *)0x0) {
          __dest = (void *)(*Curl_cmalloc)(pcVar8 + (2 - (int)param_6));
          piVar5[3] = (int)__dest;
          if (__dest == (void *)0x0) goto LAB_001bb8f0;
          memcpy(__dest,param_6,(size_t)(pcVar8 + (1 - (int)param_6)));
          (pcVar8 + (1 - (int)param_6))[piVar5[3]] = '\0';
        }
      }
      (*Curl_cfree)(pcVar7);
      if (piVar5[1] != 0) {
        cVar1 = *(char *)(param_2 + 2);
joined_r0x001bb6d8:
        if (((cVar1 != '\0') || (*(char *)(param_2 + 4) == '\0')) || (piVar5[5] != 0)) {
          *(char *)((int)piVar5 + 0x29) = cVar1;
          piVar17 = (int *)*param_2;
          if (piVar17 != (int *)0x0) {
LAB_001bb740:
            iVar6 = Curl_raw_equal(piVar17[1],piVar5[1]);
            if (iVar6 != 0) {
              if (piVar17[4] != 0) {
                if ((piVar5[4] != 0) && (iVar6 = Curl_raw_equal(), iVar6 != 0)) goto LAB_001bb70c;
                goto LAB_001bb730;
              }
              if (piVar5[4] != 0) {
                piVar15 = (int *)*piVar17;
                goto joined_r0x001bb738;
              }
LAB_001bb70c:
              if (piVar17[3] == 0) {
                if (piVar5[3] == 0) goto LAB_001bba90;
                goto LAB_001bb730;
              }
              if ((piVar5[3] == 0) || (iVar6 = Curl_raw_equal(), iVar6 == 0)) goto LAB_001bb730;
LAB_001bba90:
              if ((*(char *)((int)piVar5 + 0x29) != '\0') ||
                 (*(char *)((int)piVar17 + 0x29) == '\0')) {
                *piVar5 = *piVar17;
                (*Curl_cfree)(piVar17[1]);
                if (piVar17[2] != 0) {
                  (*Curl_cfree)();
                }
                if (piVar17[4] != 0) {
                  (*Curl_cfree)();
                }
                if (piVar17[3] != 0) {
                  (*Curl_cfree)();
                }
                if (piVar17[6] != 0) {
                  (*Curl_cfree)();
                }
                if (piVar17[8] != 0) {
                  (*Curl_cfree)();
                }
                if (piVar17[9] != 0) {
                  (*Curl_cfree)();
                }
                iVar6 = piVar5[1];
                iVar14 = piVar5[2];
                iVar16 = piVar5[3];
                *piVar17 = *piVar5;
                piVar17[1] = iVar6;
                piVar17[2] = iVar14;
                piVar17[3] = iVar16;
                iVar6 = piVar5[5];
                iVar14 = piVar5[6];
                iVar16 = piVar5[7];
                piVar17[4] = piVar5[4];
                piVar17[5] = iVar6;
                piVar17[6] = iVar14;
                piVar17[7] = iVar16;
                pcVar3 = Curl_cfree;
                iVar6 = piVar5[9];
                iVar14 = piVar5[10];
                piVar17[8] = piVar5[8];
                piVar17[9] = iVar6;
                piVar17[10] = iVar14;
                (*pcVar3)(piVar5);
                piVar5 = piVar17;
                do {
                  piVar5 = (int *)*piVar5;
                } while (piVar5 != (int *)0x0);
                piVar5 = piVar17;
                if (*(char *)(param_2 + 2) != '\0') {
                  Curl_infof(param_1,"%s cookie %s=\"%s\" for domain %s, path %s, expire %ld\n",
                             "Replaced",piVar17[1],piVar17[2],piVar17[4],piVar17[3],piVar17[5]);
                }
                goto LAB_001bbbec;
              }
              goto LAB_001bb900;
            }
LAB_001bb730:
            piVar15 = (int *)*piVar17;
joined_r0x001bb738:
            if (piVar15 != (int *)0x0) goto LAB_001bb73c;
          }
          if (*(char *)(param_2 + 2) != '\0') {
            Curl_infof(param_1,"%s cookie %s=\"%s\" for domain %s, path %s, expire %ld\n",
                       s_Added_002381f0,piVar5[1],piVar5[2],piVar5[4],piVar5[3],piVar5[5]);
          }
          if (piVar17 == (int *)0x0) {
            *param_2 = piVar5;
          }
          else {
            *piVar17 = (int)piVar5;
          }
LAB_001bbbec:
          param_2[3] = param_2[3] + 1;
          goto LAB_001bb39c;
        }
      }
    }
LAB_001bb900:
    FUN_001baee8(piVar5);
    piVar5 = (int *)0x0;
    goto LAB_001bb39c;
  }
  local_430 = param_3;
  iVar6 = strncmp(param_4,"#HttpOnly_",10);
  if (iVar6 == 0) {
    param_4 = param_4 + 10;
    *(undefined1 *)((int)piVar5 + 0x2a) = 1;
  }
  if (*param_4 == '#') {
LAB_001bb4e8:
    (*Curl_cfree)(piVar5);
  }
  else {
    pcVar7 = strchr(param_4,0xd);
    if (pcVar7 != (char *)0x0) {
      *pcVar7 = '\0';
    }
    pcVar7 = strchr(param_4,10);
    if (pcVar7 != (char *)0x0) {
      *pcVar7 = '\0';
    }
    pcVar7 = strtok_r(param_4,"\t",&local_430);
    if ((pcVar7 == (char *)0x0) || (pcVar8 = strchr(pcVar7,0x3a), pcVar8 != (char *)0x0))
    goto LAB_001bb4e8;
    iVar6 = 0;
    do {
      switch(iVar6) {
      case 0:
        iVar6 = 1;
        if (*pcVar7 == '.') {
          pcVar7 = pcVar7 + 1;
        }
        uVar18 = (*Curl_cstrdup)(pcVar7);
        uVar19 = 1 - uVar18;
        if (1 < uVar18) {
          uVar19 = 0;
        }
        piVar5[4] = uVar18;
        uVar18 = uVar19 ^ 1;
        break;
      case 1:
        iVar6 = Curl_raw_equal(pcVar7,&DAT_002380b0);
        *(bool *)(piVar5 + 7) = iVar6 != 0;
        iVar6 = 2;
        uVar18 = 1;
        uVar19 = 0;
        break;
      case 2:
        iVar6 = strcmp("TRUE",pcVar7);
        if ((iVar6 == 0) || (iVar6 = strcmp("FALSE",pcVar7), iVar6 == 0)) {
          uVar18 = (*Curl_cstrdup)(&DAT_00237960);
          uVar19 = 1 - uVar18;
          if (1 < uVar18) {
            uVar19 = 0;
          }
          piVar5[3] = uVar18;
          uVar18 = uVar19 ^ 1;
          goto LAB_001bb330;
        }
        iVar6 = 3;
        uVar18 = (*Curl_cstrdup)(pcVar7);
        uVar19 = 1 - uVar18;
        if (1 < uVar18) {
          uVar19 = 0;
        }
        piVar5[3] = uVar18;
        uVar18 = uVar19 ^ 1;
        break;
      case 3:
        uVar18 = 1;
        uVar19 = 0;
LAB_001bb330:
        iVar6 = Curl_raw_equal(pcVar7,&DAT_002380b0);
        *(bool *)(piVar5 + 10) = iVar6 != 0;
        iVar6 = 4;
        break;
      case 4:
        lVar12 = strtol(pcVar7,(char **)0x0,10);
        iVar6 = 5;
        piVar5[5] = lVar12;
        uVar18 = 1;
        uVar19 = 0;
        break;
      case 5:
        iVar6 = 6;
        uVar18 = (*Curl_cstrdup)(pcVar7);
        uVar19 = 1 - uVar18;
        if (1 < uVar18) {
          uVar19 = 0;
        }
        piVar5[1] = uVar18;
        uVar18 = uVar19 ^ 1;
        break;
      case 6:
        iVar6 = 7;
        uVar18 = (*Curl_cstrdup)(pcVar7);
        uVar19 = 1 - uVar18;
        if (1 < uVar18) {
          uVar19 = 0;
        }
        piVar5[2] = uVar18;
        uVar18 = uVar19 ^ 1;
        break;
      default:
        iVar6 = iVar6 + 1;
        uVar18 = 1;
        uVar19 = 0;
      }
      pcVar7 = strtok_r((char *)0x0,"\t",&local_430);
      if (pcVar7 == (char *)0x0) {
        uVar13 = 0;
      }
      else {
        uVar13 = uVar18 & 1;
      }
    } while (uVar13 != 0);
    if (iVar6 == 6) {
      iVar6 = (*Curl_cstrdup)(&DAT_00234026);
      piVar5[2] = iVar6;
      if (iVar6 != 0) goto LAB_001bba50;
    }
    else {
      if (iVar6 == 7) {
        uVar18 = 0;
      }
      else {
        uVar18 = uVar18 & 1;
      }
      if (uVar18 == 0) {
LAB_001bba50:
        if (uVar19 == 0) {
          cVar1 = *(char *)(param_2 + 2);
          goto joined_r0x001bb6d8;
        }
      }
    }
    FUN_001baee8(piVar5);
  }
  piVar5 = (int *)0x0;
LAB_001bb39c:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(piVar5);
  }
  return;
LAB_001bb73c:
  piVar17 = piVar15;
  goto LAB_001bb740;
}



/* 0x001abf94 Curl_cookie_init */

int Curl_cookie_init(undefined4 param_1,char *param_2,int param_3,undefined1 param_4)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  undefined4 uVar6;
  FILE *__stream;
  
  if (param_3 == 0) {
    param_3 = (*Curl_ccalloc)(1,0x14);
    if (param_3 == 0) {
      return 0;
    }
    pcVar4 = "none";
    if (param_2 != (char *)0x0) {
      pcVar4 = param_2;
    }
    uVar6 = (*Curl_cstrdup)(pcVar4);
    *(undefined4 *)(param_3 + 4) = uVar6;
  }
  bVar2 = false;
  *(undefined1 *)(param_3 + 8) = 0;
  if (param_2 == (char *)0x0) {
LAB_001bc0b8:
    *(undefined1 *)(param_3 + 0x10) = param_4;
  }
  else {
    iVar3 = curl_strequal(param_2,&DAT_00234058);
    if (iVar3 == 0) {
      if (*param_2 == '\0') goto LAB_001bc0b8;
      __stream = fopen(param_2,"r");
      *(undefined1 *)(param_3 + 0x10) = param_4;
      if (__stream == (FILE *)0x0) goto LAB_001bc0bc;
      bVar2 = true;
    }
    else {
      *(undefined1 *)(param_3 + 0x10) = param_4;
      __stream = (FILE *)&__sF;
    }
    pcVar4 = (char *)(*Curl_cmalloc)(5000);
    if (pcVar4 != (char *)0x0) {
      while (pcVar5 = fgets(pcVar4,5000,__stream), pcVar5 != (char *)0x0) {
        iVar3 = Curl_raw_nequal("Set-Cookie:",pcVar4,0xb);
        if (iVar3 == 0) {
          pcVar5 = pcVar4;
        }
        else {
          pcVar5 = pcVar4 + 0xb;
        }
        cVar1 = *pcVar5;
        if ((cVar1 != '\0') && (cVar1 == ' ' || cVar1 == '\t')) {
          do {
            pcVar5 = pcVar5 + 1;
            cVar1 = *pcVar5;
            if (cVar1 == '\0') break;
          } while (cVar1 == ' ' || cVar1 == '\t');
        }
        Curl_cookie_add(param_1,param_3);
      }
      (*Curl_cfree)(pcVar4);
    }
    if (bVar2) {
      fclose(__stream);
    }
  }
LAB_001bc0bc:
  *(undefined1 *)(param_3 + 8) = 1;
  return param_3;
}



/* 0x001ac18c Curl_cookie_loadfiles */

void Curl_cookie_loadfiles(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  puVar2 = *(undefined4 **)(param_1 + 0x33c);
  if (puVar2 != (undefined4 *)0x0) {
    Curl_share_lock(param_1,2,2,param_4,param_4);
    uVar1 = *(undefined4 *)(param_1 + 0x344);
    do {
      uVar1 = Curl_cookie_init(param_1,*puVar2,uVar1,*(undefined1 *)(param_1 + 0x184));
      *(undefined4 *)(param_1 + 0x344) = uVar1;
      puVar2 = (undefined4 *)puVar2[1];
    } while (puVar2 != (undefined4 *)0x0);
    Curl_share_unlock(param_1,2);
    curl_slist_free_all(*(undefined4 *)(param_1 + 0x33c));
    *(undefined4 *)(param_1 + 0x33c) = 0;
  }
  return;
}



/* 0x001ac1f0 Curl_cookie_getlist */

undefined4 * Curl_cookie_getlist(int *param_1,undefined4 param_2,char *param_3,int param_4)

{
  time_t tVar1;
  int iVar2;
  size_t __n;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  size_t __nmemb;
  char *__s;
  
  tVar1 = time((time_t *)0x0);
  if ((param_1 != (int *)0x0) && (param_1 = (int *)*param_1, param_1 != (int *)0x0)) {
    __nmemb = 0;
    puVar6 = (undefined4 *)0x0;
    do {
      while (((param_1[5] == 0 || (tVar1 < param_1[5])) &&
             (((char)param_1[10] == '\0' || (param_4 != 0))))) {
        iVar2 = param_1[4];
        if (iVar2 != 0) {
          if ((char)param_1[7] != '\0') {
            iVar2 = FUN_001baffc(iVar2,param_2);
            if (iVar2 != 0) goto LAB_001bc29c;
            if ((char)param_1[7] != '\0') break;
            iVar2 = param_1[4];
          }
          iVar2 = Curl_raw_equal(param_2,iVar2);
          if (iVar2 == 0) break;
        }
LAB_001bc29c:
        __s = (char *)param_1[3];
        if (__s != (char *)0x0) {
          __n = strlen(__s);
          iVar2 = strncmp(__s,param_3,__n);
          if (iVar2 != 0) break;
        }
        puVar3 = (undefined4 *)(*Curl_cmalloc)(0x2c);
        if (puVar3 == (void *)0x0) goto LAB_001bc3f0;
        memcpy(puVar3,param_1,0x2c);
        __nmemb = __nmemb + 1;
        *puVar3 = puVar6;
        param_1 = (int *)*param_1;
        puVar6 = puVar3;
        if (param_1 == (int *)0x0) goto LAB_001bc310;
      }
      param_1 = (int *)*param_1;
    } while (param_1 != (int *)0x0);
LAB_001bc310:
    if (__nmemb == 0) {
      return puVar6;
    }
    puVar3 = (undefined4 *)(*Curl_cmalloc)(__nmemb * 4);
    if (puVar3 != (undefined4 *)0x0) {
      if (puVar6 != (undefined4 *)0x0) {
        puVar4 = puVar3 + -1;
        do {
          puVar4 = puVar4 + 1;
          *puVar4 = puVar6;
          puVar6 = (undefined4 *)*puVar6;
        } while (puVar6 != (undefined4 *)0x0);
      }
      qsort(puVar3,__nmemb,4,(__compar_fn_t)&DAT_001bafa8);
      puVar6 = (undefined4 *)*puVar3;
      if (__nmemb != 1) {
        puVar4 = puVar3 + 1;
        do {
          puVar5 = puVar4 + 1;
          *(undefined4 *)puVar4[-1] = *puVar4;
          puVar4 = puVar5;
        } while (puVar5 != puVar3 + __nmemb);
      }
      *(undefined4 *)(puVar3 + __nmemb)[-1] = 0;
      (*Curl_cfree)(puVar3);
      return puVar6;
    }
LAB_001bc3f0:
    if (puVar6 != (undefined4 *)0x0) {
      while( true ) {
        puVar3 = (undefined4 *)*puVar6;
        (*Curl_cfree)(puVar6);
        if (puVar3 == (undefined4 *)0x0) break;
        puVar6 = puVar3;
      }
    }
  }
  return (undefined4 *)0x0;
}



/* 0x001ac43c Curl_cookie_freelist */

void Curl_cookie_freelist(int *param_1,int param_2)

{
  if (param_1 != (int *)0x0) {
    if (param_2 != 0) {
      do {
        param_1 = (int *)*param_1;
        FUN_001baee8();
      } while (param_1 != (int *)0x0);
      return;
    }
    do {
      param_1 = (int *)*param_1;
      (*Curl_cfree)();
    } while (param_1 != (int *)0x0);
  }
  return;
}



/* 0x001ac494 Curl_cookie_clearall */

void Curl_cookie_clearall(undefined4 *param_1)

{
  if (param_1 != (undefined4 *)0x0) {
    Curl_cookie_freelist(*param_1,1);
    *param_1 = 0;
    param_1[3] = 0;
  }
  return;
}



/* 0x001ac4bc Curl_cookie_clearsess */

void Curl_cookie_clearsess(undefined4 *param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  
  if ((param_1 != (undefined4 *)0x0) && (piVar3 = (int *)*param_1, piVar3 != (int *)0x0)) {
    piVar2 = piVar3;
    piVar4 = piVar3;
    while( true ) {
      piVar1 = piVar2;
      piVar2 = (int *)*piVar1;
      if (piVar1[5] == 0) {
        if (piVar3 == piVar1) {
          piVar3 = piVar2;
        }
        if (piVar4 == piVar1) {
          piVar1 = piVar2;
        }
        else {
          *piVar4 = (int)piVar2;
          piVar1 = piVar4;
        }
        FUN_001baee8();
        param_1[3] = param_1[3] + -1;
      }
      if (piVar2 == (int *)0x0) break;
      piVar4 = piVar1;
    }
    *param_1 = piVar3;
  }
  return;
}



/* 0x001ac530 Curl_cookie_cleanup */

void Curl_cookie_cleanup(int *param_1)

{
  int *piVar1;
  
  if (param_1 == (int *)0x0) {
    return;
  }
  if (param_1[1] != 0) {
    (*Curl_cfree)();
  }
  piVar1 = (int *)*param_1;
  if (piVar1 != (int *)0x0) {
    do {
      piVar1 = (int *)*piVar1;
      FUN_001baee8();
    } while (piVar1 != (int *)0x0);
  }
  (*Curl_cfree)(param_1);
  return;
}



/* 0x001ac5a4 Curl_cookie_list */

int Curl_cookie_list(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  piVar2 = *(int **)(param_1 + 0x344);
  if (piVar2 == (int *)0x0) {
    return 0;
  }
  iVar3 = 0;
  if (piVar2[3] != 0) {
    piVar2 = (int *)*piVar2;
    if (piVar2 == (int *)0x0) {
      return 0;
    }
    iVar4 = 0;
    iVar3 = 0;
    do {
      iVar1 = FUN_001bb044(piVar2);
      if (iVar1 == 0) {
        curl_slist_free_all(iVar4);
        return 0;
      }
      iVar3 = curl_slist_append(iVar3,iVar1);
      (*Curl_cfree)(iVar1);
      if (iVar3 == 0) {
        curl_slist_free_all(iVar4);
        return 0;
      }
      piVar2 = (int *)*piVar2;
      if (iVar4 == 0) {
        iVar4 = iVar3;
      }
    } while (piVar2 != (int *)0x0);
  }
  return iVar3;
}



/* 0x001ac664 Curl_flush_cookies */

undefined4 Curl_flush_cookies(int param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  uint *puVar3;
  undefined4 unaff_r4;
  int *piVar4;
  char *__filename;
  code *__s;
  undefined4 in_lr;
  
  if (*(int *)(param_1 + 0x278) == 0) {
    if ((param_2 != 0) && (*(int *)(param_1 + 0x33c) != 0)) {
      curl_slist_free_all();
    }
    Curl_share_lock(param_1,2,2);
  }
  else {
    if (*(int *)(param_1 + 0x33c) != 0) {
      Curl_cookie_loadfiles();
    }
    Curl_share_lock(param_1,2,2);
    piVar4 = *(int **)(param_1 + 0x344);
    __filename = *(char **)(param_1 + 0x278);
    if ((piVar4 != (int *)0x0) && (piVar4[3] != 0)) {
      iVar2 = curl_strequal(&DAT_00234058,__filename);
      if (iVar2 == 0) {
        __s = (code *)fopen(__filename,"w");
        bVar1 = false;
        if ((FILE *)__s == (FILE *)0x0) {
LAB_001bc7a0:
          Curl_infof(param_1,"WARNING: failed to save cookies in %s\n",
                     *(undefined4 *)(param_1 + 0x278));
          goto LAB_001bc6b8;
        }
      }
      else {
        bVar1 = true;
        __s = bind;
      }
      fwrite("# Netscape HTTP Cookie File\n# http://curl.haxx.se/rfc/cookie_spec.html\n# This file was generated by libcurl! Edit at your own risk.\n\n"
             ,1,0x85,(FILE *)__s);
      for (piVar4 = (int *)*piVar4; piVar4 != (int *)0x0; piVar4 = (int *)*piVar4) {
        iVar2 = FUN_001bb044(piVar4);
        if (iVar2 == 0) {
          curl_mfprintf(__s,"#\n# Fatal libcurl error\n",0);
          if (!bVar1) {
            fclose((FILE *)__s);
          }
          goto LAB_001bc7a0;
        }
        curl_mfprintf(__s,&DAT_00237fc0,iVar2);
        (*Curl_cfree)(iVar2);
      }
      if (!bVar1) {
        fclose((FILE *)__s);
      }
    }
  }
LAB_001bc6b8:
  if (param_2 != 0) {
    if (*(int *)(param_1 + 0x10) == 0) {
      iVar2 = *(int *)(param_1 + 0x344);
    }
    else {
      iVar2 = *(int *)(param_1 + 0x344);
      if (iVar2 == *(int *)(*(int *)(param_1 + 0x10) + 0x18)) goto Curl_share_unlock;
    }
    Curl_cookie_cleanup(iVar2);
  }
Curl_share_unlock:
  puVar3 = *(uint **)(param_1 + 0x10);
  if (puVar3 == (uint *)0x0) {
    return 3;
  }
  if (((*puVar3 & 4) != 0) && ((code *)puVar3[3] != (code *)0x0)) {
    (*(code *)puVar3[3])(param_1,2,puVar3[4],puVar3,unaff_r4,in_lr);
  }
  return 0;
}



/* 0x001ac840 Curl_freeaddrinfo */

void Curl_freeaddrinfo(int param_1)

{
  int iVar1;
  
  if (param_1 != 0) {
    while( true ) {
      if (*(int *)(param_1 + 0x18) != 0) {
        (*Curl_cfree)();
      }
      if (*(int *)(param_1 + 0x14) != 0) {
        (*Curl_cfree)();
      }
      iVar1 = *(int *)(param_1 + 0x1c);
      (*Curl_cfree)(param_1);
      if (iVar1 == 0) break;
      param_1 = iVar1;
    }
  }
  return;
}



/* 0x001ac8a4 Curl_getaddrinfo_ex */

int Curl_getaddrinfo_ex(char *param_1,char *param_2,addrinfo *param_3,undefined4 *param_4)

{
  code *pcVar1;
  int iVar2;
  int *piVar3;
  void *__dest;
  int iVar4;
  int *piVar5;
  int *piVar6;
  addrinfo *paVar7;
  addrinfo *local_2c [2];
  
  *param_4 = 0;
  iVar2 = getaddrinfo(param_1,param_2,param_3,local_2c);
  if (iVar2 == 0) {
    if (local_2c[0] == (addrinfo *)0x0) {
      iVar2 = 8;
      piVar5 = (int *)0x0;
    }
    else {
      piVar5 = (int *)0x0;
      piVar6 = (int *)0x0;
      paVar7 = local_2c[0];
      do {
        while (((paVar7->ai_family == 2 && (paVar7->ai_canonname != (char *)0x0)) &&
               (0xf < (int)paVar7->ai_addrlen))) {
          piVar3 = (int *)(*Curl_cmalloc)(0x20);
          if (piVar3 == (int *)0x0) {
            iVar2 = 6;
            goto LAB_001bc9dc;
          }
          *piVar3 = paVar7->ai_flags;
          pcVar1 = Curl_cmalloc;
          piVar3[1] = paVar7->ai_family;
          piVar3[2] = paVar7->ai_socktype;
          iVar4 = paVar7->ai_protocol;
          piVar3[4] = 0x10;
          piVar3[6] = 0;
          piVar3[3] = iVar4;
          piVar3[5] = 0;
          piVar3[7] = 0;
          __dest = (void *)(*pcVar1)();
          piVar3[6] = (int)__dest;
          if (__dest == (void *)0x0) {
            iVar2 = 6;
            (*Curl_cfree)(piVar3);
            goto LAB_001bc9dc;
          }
          memcpy(__dest,paVar7->ai_canonname,0x10);
          if (paVar7->ai_addr != (sockaddr *)0x0) {
            iVar4 = (*Curl_cstrdup)();
            piVar3[5] = iVar4;
            if (iVar4 == 0) {
              iVar2 = 6;
              (*Curl_cfree)(piVar3[6]);
              (*Curl_cfree)(piVar3);
              goto LAB_001bc9dc;
            }
          }
          if (piVar5 == (int *)0x0) {
            piVar5 = piVar3;
          }
          if (piVar6 != (int *)0x0) {
            piVar6[7] = (int)piVar3;
          }
          paVar7 = paVar7->ai_next;
          piVar6 = piVar3;
          if (paVar7 == (addrinfo *)0x0) goto LAB_001bc9dc;
        }
        paVar7 = paVar7->ai_next;
      } while (paVar7 != (addrinfo *)0x0);
LAB_001bc9dc:
      if (local_2c[0] != (addrinfo *)0x0) {
        freeaddrinfo(local_2c[0]);
      }
      if (iVar2 == 0) {
        if (piVar5 == (int *)0x0) {
          iVar2 = 8;
        }
      }
      else {
        Curl_freeaddrinfo(piVar5);
        piVar5 = (int *)0x0;
      }
    }
    *param_4 = piVar5;
  }
  return iVar2;
}



/* 0x001aca84 Curl_he2ai */

int Curl_he2ai(undefined4 *param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined2 *puVar6;
  void *__src;
  
  if (param_1 != (undefined4 *)0x0) {
    __src = *(void **)param_1[4];
    if (__src == (void *)0x0) {
      return 0;
    }
    iVar4 = 0;
    iVar5 = 4;
    iVar3 = 0;
    while (iVar1 = (*Curl_ccalloc)(1,0x20), iVar1 != 0) {
      iVar2 = (*Curl_cstrdup)(*param_1);
      *(int *)(iVar1 + 0x14) = iVar2;
      if (iVar2 == 0) {
        (*Curl_cfree)(iVar1,0x10);
        break;
      }
      iVar2 = (*Curl_ccalloc)(1);
      *(int *)(iVar1 + 0x18) = iVar2;
      if (iVar2 == 0) {
        (*Curl_cfree)(*(undefined4 *)(iVar1 + 0x14));
        (*Curl_cfree)(iVar1);
        Curl_freeaddrinfo(iVar4);
        return 0;
      }
      if (iVar4 == 0) {
        iVar4 = iVar1;
      }
      if (iVar3 != 0) {
        *(int *)(iVar3 + 0x1c) = iVar1;
      }
      iVar3 = param_1[2];
      *(undefined4 *)(iVar1 + 8) = 1;
      *(undefined4 *)(iVar1 + 0x10) = 0x10;
      *(int *)(iVar1 + 4) = iVar3;
      if (iVar3 == 2) {
        puVar6 = *(undefined2 **)(iVar1 + 0x18);
        memcpy(puVar6 + 2,__src,4);
        *puVar6 = (short)param_1[2];
        puVar6[1] = (ushort)((param_2 & 0xff) << 8) | (ushort)(param_2 >> 8) & 0xff;
      }
      __src = *(void **)(param_1[4] + iVar5);
      iVar5 = iVar5 + 4;
      if (__src == (void *)0x0) {
        return iVar4;
      }
      iVar3 = iVar1;
    }
    Curl_freeaddrinfo(iVar4);
  }
  return 0;
}



/* 0x001acc18 Curl_ip2addr */

undefined4 Curl_ip2addr(int param_1,void *param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  void *pvVar3;
  undefined4 uVar4;
  
  piVar1 = (int *)(*Curl_cmalloc)(0x20);
  if (piVar1 == (int *)0x0) {
    return 0;
  }
  iVar2 = (*Curl_cstrdup)(param_3);
  if (iVar2 == 0) {
    (*Curl_cfree)(piVar1);
    return 0;
  }
  if (param_1 == 2) {
    pvVar3 = memcpy(piVar1 + 5,param_2,4);
    piVar1[1] = 0;
    piVar1[7] = 0;
    piVar1[6] = (int)pvVar3;
    piVar1[2] = 2;
    piVar1[4] = (int)(piVar1 + 6);
    piVar1[3] = 4;
    *piVar1 = iVar2;
    uVar4 = Curl_he2ai(piVar1,param_4);
    (*Curl_cfree)(iVar2);
    (*Curl_cfree)(piVar1);
    return uVar4;
  }
  (*Curl_cfree)();
  (*Curl_cfree)(piVar1);
  return 0;
}



/* 0x001acd40 Curl_str2addr */

undefined4 Curl_str2addr(char *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_14 [4];
  
  iVar1 = inet_pton(2,param_1,auStack_14);
  if (iVar1 < 1) {
    uVar2 = 0;
  }
  else {
    uVar2 = Curl_ip2addr(2,auStack_14,param_1,param_2);
  }
  return uVar2;
}



/* 0x001acd90 Curl_rand */

uint Curl_rand(void)

{
  DAT_00245c00 = DAT_00245c00 * 0x41c64e6d + 0x3039;
  return DAT_00245c00 >> 0x10 | DAT_00245c00 * 0x10000;
}



/* 0x001acdc0 Curl_srand */

uint Curl_srand(void)

{
  DAT_00245c00 = time((time_t *)0x0);
  Curl_rand();
  Curl_rand();
  DAT_00245c00 = DAT_00245c00 * 0x41c64e6d + 0x3039;
  return DAT_00245c00 >> 0x10 | DAT_00245c00 * 0x10000;
}



/* 0x001ad31c curl_easy_escape */

int curl_easy_escape(undefined4 param_1,char *param_2,size_t param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  
  if (param_3 == 0) {
    param_3 = strlen(param_2);
  }
  uVar7 = param_3 + 1;
  iVar2 = (*Curl_cmalloc)(uVar7);
  if (iVar2 != 0) {
    if (uVar7 != 1) {
      iVar5 = 0;
      pcVar4 = param_2 + -1;
      uVar6 = uVar7;
      uVar8 = uVar7;
      do {
        cVar1 = pcVar4[1];
        switch(cVar1) {
        case '-':
          break;
        case '.':
          break;
        case '/':
        default:
switchD_001bd394_default:
          uVar8 = uVar8 + 2;
          iVar3 = iVar2;
          if (uVar6 < uVar8) {
            uVar6 = uVar6 << 1;
            iVar3 = (*Curl_crealloc)(iVar2,uVar6);
            if (iVar3 == 0) {
              (*Curl_cfree)(iVar2);
              return 0;
            }
          }
          curl_msnprintf(iVar3 + iVar5,4,"%%%02X",cVar1);
          iVar5 = iVar5 + 3;
          iVar2 = iVar3;
          goto LAB_001bd4ec;
        case '0':
          break;
        case '1':
          break;
        case '2':
          break;
        case '3':
          break;
        case '4':
          break;
        case '5':
          break;
        case '6':
          break;
        case '7':
          break;
        case '8':
          break;
        case '9':
          break;
        case ':':
          goto switchD_001bd394_default;
        case ';':
          goto switchD_001bd394_default;
        case '<':
          goto switchD_001bd394_default;
        case '=':
          goto switchD_001bd394_default;
        case '>':
          goto switchD_001bd394_default;
        case '?':
          goto switchD_001bd394_default;
        case '@':
          goto switchD_001bd394_default;
        case 'A':
          break;
        case 'B':
          break;
        case 'C':
          break;
        case 'D':
          break;
        case 'E':
          break;
        case 'F':
          break;
        case 'G':
          break;
        case 'H':
          break;
        case 'I':
          break;
        case 'J':
          break;
        case 'K':
          break;
        case 'L':
          break;
        case 'M':
          break;
        case 'N':
          break;
        case 'O':
          break;
        case 'P':
          break;
        case 'Q':
          break;
        case 'R':
          break;
        case 'S':
          break;
        case 'T':
          break;
        case 'U':
          break;
        case 'V':
          break;
        case 'W':
          break;
        case 'X':
          break;
        case 'Y':
          break;
        case 'Z':
          break;
        case '[':
          goto switchD_001bd394_default;
        case '\\':
          goto switchD_001bd394_default;
        case ']':
          goto switchD_001bd394_default;
        case '^':
          goto switchD_001bd394_default;
        case '_':
          break;
        case '`':
          goto switchD_001bd394_default;
        case 'a':
          break;
        case 'b':
          break;
        case 'c':
          break;
        case 'd':
          break;
        case 'e':
          break;
        case 'f':
          break;
        case 'g':
          break;
        case 'h':
          break;
        case 'i':
          break;
        case 'j':
          break;
        case 'k':
          break;
        case 'l':
          break;
        case 'm':
          break;
        case 'n':
          break;
        case 'o':
          break;
        case 'p':
          break;
        case 'q':
          break;
        case 'r':
          break;
        case 's':
          break;
        case 't':
          break;
        case 'u':
          break;
        case 'v':
          break;
        case 'w':
          break;
        case 'x':
          break;
        case 'y':
          break;
        case 'z':
          break;
        case '{':
          goto switchD_001bd394_default;
        case '|':
          goto switchD_001bd394_default;
        case '}':
          goto switchD_001bd394_default;
        case '~':
        }
        *(char *)(iVar2 + iVar5) = cVar1;
        iVar5 = iVar5 + 1;
LAB_001bd4ec:
        if (param_2 + uVar7 + (-3 - (int)pcVar4) == (char *)0x0) goto LAB_001bd564;
        pcVar4 = pcVar4 + 1;
      } while( true );
    }
    iVar5 = 0;
LAB_001bd564:
    *(undefined1 *)(iVar2 + iVar5) = 0;
  }
  return iVar2;
}



/* 0x001ad5b8 curl_escape */

int curl_escape(char *param_1,size_t param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  
  if (param_2 == 0) {
    param_2 = strlen(param_1);
  }
  uVar7 = param_2 + 1;
  iVar2 = (*Curl_cmalloc)(uVar7);
  if (iVar2 != 0) {
    if (uVar7 != 1) {
      iVar5 = 0;
      pcVar4 = param_1 + -1;
      uVar6 = uVar7;
      uVar8 = uVar7;
      do {
        cVar1 = pcVar4[1];
        switch(cVar1) {
        case '-':
          break;
        case '.':
          break;
        case '/':
        default:
switchD_001bd394_default:
          uVar8 = uVar8 + 2;
          iVar3 = iVar2;
          if (uVar6 < uVar8) {
            uVar6 = uVar6 << 1;
            iVar3 = (*Curl_crealloc)(iVar2,uVar6);
            if (iVar3 == 0) {
              (*Curl_cfree)(iVar2);
              return 0;
            }
          }
          curl_msnprintf(iVar3 + iVar5,4,"%%%02X",cVar1);
          iVar5 = iVar5 + 3;
          iVar2 = iVar3;
          goto LAB_001bd4ec;
        case '0':
          break;
        case '1':
          break;
        case '2':
          break;
        case '3':
          break;
        case '4':
          break;
        case '5':
          break;
        case '6':
          break;
        case '7':
          break;
        case '8':
          break;
        case '9':
          break;
        case ':':
          goto switchD_001bd394_default;
        case ';':
          goto switchD_001bd394_default;
        case '<':
          goto switchD_001bd394_default;
        case '=':
          goto switchD_001bd394_default;
        case '>':
          goto switchD_001bd394_default;
        case '?':
          goto switchD_001bd394_default;
        case '@':
          goto switchD_001bd394_default;
        case 'A':
          break;
        case 'B':
          break;
        case 'C':
          break;
        case 'D':
          break;
        case 'E':
          break;
        case 'F':
          break;
        case 'G':
          break;
        case 'H':
          break;
        case 'I':
          break;
        case 'J':
          break;
        case 'K':
          break;
        case 'L':
          break;
        case 'M':
          break;
        case 'N':
          break;
        case 'O':
          break;
        case 'P':
          break;
        case 'Q':
          break;
        case 'R':
          break;
        case 'S':
          break;
        case 'T':
          break;
        case 'U':
          break;
        case 'V':
          break;
        case 'W':
          break;
        case 'X':
          break;
        case 'Y':
          break;
        case 'Z':
          break;
        case '[':
          goto switchD_001bd394_default;
        case '\\':
          goto switchD_001bd394_default;
        case ']':
          goto switchD_001bd394_default;
        case '^':
          goto switchD_001bd394_default;
        case '_':
          break;
        case '`':
          goto switchD_001bd394_default;
        case 'a':
          break;
        case 'b':
          break;
        case 'c':
          break;
        case 'd':
          break;
        case 'e':
          break;
        case 'f':
          break;
        case 'g':
          break;
        case 'h':
          break;
        case 'i':
          break;
        case 'j':
          break;
        case 'k':
          break;
        case 'l':
          break;
        case 'm':
          break;
        case 'n':
          break;
        case 'o':
          break;
        case 'p':
          break;
        case 'q':
          break;
        case 'r':
          break;
        case 's':
          break;
        case 't':
          break;
        case 'u':
          break;
        case 'v':
          break;
        case 'w':
          break;
        case 'x':
          break;
        case 'y':
          break;
        case 'z':
          break;
        case '{':
          goto switchD_001bd394_default;
        case '|':
          goto switchD_001bd394_default;
        case '}':
          goto switchD_001bd394_default;
        case '~':
        }
        *(char *)(iVar2 + iVar5) = cVar1;
        iVar5 = iVar5 + 1;
LAB_001bd4ec:
        if (param_1 + uVar7 + (-3 - (int)pcVar4) == (char *)0x0) goto LAB_001bd564;
        pcVar4 = pcVar4 + 1;
      } while( true );
    }
    iVar5 = 0;
LAB_001bd564:
    *(undefined1 *)(iVar2 + iVar5) = 0;
  }
  return iVar2;
}



/* 0x001ad5c8 curl_easy_unescape */

int curl_easy_unescape(undefined4 param_1,char *param_2,size_t param_3,int *param_4)

{
  char cVar1;
  int iVar2;
  size_t sVar3;
  int iVar4;
  char *pcVar5;
  size_t sVar6;
  byte local_30;
  byte local_2f;
  undefined1 local_2e;
  char *apcStack_2c [2];
  
  if (param_3 == 0) {
    param_3 = strlen(param_2);
  }
  iVar2 = (*Curl_cmalloc)(param_3 + 1);
  if (iVar2 != 0) {
    if ((int)param_3 < 1) {
      iVar4 = 0;
    }
    else {
      iVar4 = 0;
      pcVar5 = (char *)(iVar2 + -1);
      sVar6 = param_3 + 1;
      while( true ) {
        sVar3 = param_3;
        cVar1 = *param_2;
        if ((cVar1 == '%') &&
           (local_30 = param_2[1], (*(byte *)(_ctype_ + (uint)local_30 + 1) & 0x44) != 0)) {
          local_2f = param_2[2];
          if ((*(byte *)(_ctype_ + (uint)local_2f + 1) & 0x44) != 0) {
            local_2e = 0;
            strtoul((char *)&local_30,apcStack_2c,0x10);
            cVar1 = curlx_ultouc();
            param_2 = param_2 + 2;
            sVar3 = sVar6 - 3;
          }
        }
        iVar4 = iVar4 + 1;
        pcVar5 = pcVar5 + 1;
        *pcVar5 = cVar1;
        param_2 = param_2 + 1;
        if ((int)(sVar3 - 1) < 1) break;
        param_3 = sVar3 - 1;
        sVar6 = sVar3;
      }
    }
    *(undefined1 *)(iVar2 + iVar4) = 0;
    if (param_4 != (int *)0x0) {
      *param_4 = iVar4;
    }
  }
  return iVar2;
}



/* 0x001ad70c curl_unescape */

/* WARNING: Removing unreachable block (ram,0x001bd6e8) */

int curl_unescape(char *param_1,size_t param_2)

{
  char cVar1;
  int iVar2;
  size_t sVar3;
  int iVar4;
  char *pcVar5;
  size_t sVar6;
  byte bStack_30;
  byte bStack_2f;
  undefined1 uStack_2e;
  char *apcStack_2c [2];
  
  if (param_2 == 0) {
    param_2 = strlen(param_1);
  }
  iVar2 = (*Curl_cmalloc)(param_2 + 1);
  if (iVar2 != 0) {
    if ((int)param_2 < 1) {
      iVar4 = 0;
    }
    else {
      iVar4 = 0;
      pcVar5 = (char *)(iVar2 + -1);
      sVar6 = param_2 + 1;
      while( true ) {
        sVar3 = param_2;
        cVar1 = *param_1;
        if ((cVar1 == '%') &&
           (bStack_30 = param_1[1], (*(byte *)(_ctype_ + (uint)bStack_30 + 1) & 0x44) != 0)) {
          bStack_2f = param_1[2];
          if ((*(byte *)(_ctype_ + (uint)bStack_2f + 1) & 0x44) != 0) {
            uStack_2e = 0;
            strtoul((char *)&bStack_30,apcStack_2c,0x10);
            cVar1 = curlx_ultouc();
            param_1 = param_1 + 2;
            sVar3 = sVar6 - 3;
          }
        }
        iVar4 = iVar4 + 1;
        pcVar5 = pcVar5 + 1;
        *pcVar5 = cVar1;
        param_1 = param_1 + 1;
        if ((int)(sVar3 - 1) < 1) break;
        param_2 = sVar3 - 1;
        sVar6 = sVar3;
      }
    }
    *(undefined1 *)(iVar2 + iVar4) = 0;
  }
  return iVar2;
}



/* 0x001ad724 curl_free */

void curl_free(int param_1)

{
  if (param_1 != 0) {
    (*Curl_cfree)();
  }
  return;
}



/* 0x001ae06c Curl_fileinfo_alloc */

void * Curl_fileinfo_alloc(void)

{
  void *__s;
  
  __s = (void *)(*Curl_cmalloc)(0x44);
  if (__s != (void *)0x0) {
    memset(__s,0,0x44);
  }
  return __s;
}



/* 0x001ae0a4 Curl_fileinfo_dtor */

void Curl_fileinfo_dtor(undefined4 param_1,int param_2)

{
  if (param_2 != 0) {
    if (*(int *)(param_2 + 0x38) != 0) {
      (*Curl_cfree)();
    }
    (*Curl_cfree)(param_2);
  }
  return;
}



/* 0x001ae0f0 curl_getenv */

undefined4 curl_getenv(char *param_1)

{
  char *pcVar1;
  undefined4 uVar2;
  
  pcVar1 = getenv(param_1);
  if ((pcVar1 == (char *)0x0) || (*pcVar1 == '\0')) {
    return 0;
  }
  uVar2 = (*Curl_cstrdup)();
  return uVar2;
}



/* 0x001ae930 Curl_http_connect */

int Curl_http_connect(int *param_1,undefined1 *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *param_1;
  *(undefined1 *)(param_1 + 0x65) = 0;
  if ((((char)param_1[0x68] != '\0') && (*(char *)((int)param_1 + 0x197) != '\0')) &&
     (iVar1 = Curl_proxyCONNECT(param_1,0,param_1[0x20],(short)param_1[0x27]), iVar1 != 0)) {
    return iVar1;
  }
  if (*(char *)((int)param_1 + 0x1a1) != '\0') {
    return 0;
  }
  if ((*(uint *)(param_1[0x71] + 0x3c) & 1) == 0) {
    *param_2 = 1;
    return 0;
  }
  if (*(int *)(iVar2 + 0x410) == 2) {
    iVar2 = 7;
  }
  else {
    iVar2 = 4;
  }
  return iVar2;
}



/* 0x001ae9c0 Curl_http_done */

int Curl_http_done(int *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  
  iVar1 = *param_1;
  iVar2 = *(int *)(iVar1 + 0x8530);
  param_1[0x8a] = *(int *)(iVar1 + 0x10c);
  param_1[0x8b] = *(int *)(iVar1 + 200);
  param_1[0x88] = *(int *)(iVar1 + 0xf0);
  param_1[0x89] = *(int *)(iVar1 + 0x13c);
  if (iVar2 != 0) {
    puVar3 = *(undefined4 **)(iVar2 + 0x40);
    if (puVar3 != (undefined4 *)0x0) {
      (*Curl_cfree)(*puVar3);
      (*Curl_cfree)(puVar3);
      *(undefined4 *)(iVar2 + 0x40) = 0;
    }
    if (*(int *)(iVar1 + 0x1b0) == 3) {
      *(int *)(iVar1 + 0x24) = *(int *)(iVar2 + 0x14) + *(int *)(iVar2 + 0x18);
      Curl_formclean(iVar2);
      if (*(FILE **)(iVar2 + 0x24) != (FILE *)0x0) {
        fclose(*(FILE **)(iVar2 + 0x24));
        *(undefined4 *)(iVar2 + 0x24) = 0;
      }
    }
    else if (*(int *)(iVar1 + 0x1b0) == 4) {
      *(int *)(iVar1 + 0x24) = *(int *)(iVar2 + 0x14) + *(int *)(iVar2 + 0x18);
    }
    if (param_2 != 0) {
      return param_2;
    }
    if (((param_3 == 0) && (*(char *)((int)param_1 + 0x19f) == '\0')) &&
       ((*(int *)(iVar2 + 0x14) + *(int *)(iVar1 + 0x2c)) - *(int *)(iVar1 + 0x30) < 1)) {
      Curl_failf(iVar1,"Empty reply from server");
      return 0x34;
    }
  }
  return 0;
}



/* 0x001aec58 Curl_checkheaders */

undefined4 Curl_checkheaders(int param_1,char *param_2)

{
  size_t sVar1;
  int iVar2;
  undefined4 *puVar3;
  
  sVar1 = strlen(param_2);
  puVar3 = *(undefined4 **)(param_1 + 0x17c);
  while( true ) {
    if (puVar3 == (undefined4 *)0x0) {
      return 0;
    }
    iVar2 = Curl_raw_nequal(*puVar3,param_2,sVar1);
    if (iVar2 != 0) break;
    puVar3 = (undefined4 *)puVar3[1];
  }
  return *puVar3;
}



/* 0x001aecb4 Curl_http_auth_act */

int Curl_http_auth_act(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *param_1;
  iVar2 = *(int *)(iVar3 + 0x70);
  if (iVar2 - 100U < 100) {
    return 0;
  }
  if (*(char *)(iVar3 + 0x84c8) != '\0') {
    if (*(char *)(iVar3 + 0x22c) == '\0') {
      iVar2 = 0;
    }
    else {
      iVar2 = 0x16;
    }
    return iVar2;
  }
  if ((char)param_1[0x66] == '\0') {
    iVar1 = 0;
  }
  else if (iVar2 == 0x191) {
LAB_001bed30:
    iVar1 = FUN_001be318(iVar3 + 0x84a8);
    if (iVar1 == 0) {
      *(undefined1 *)(iVar3 + 0x84c8) = 1;
    }
  }
  else {
    iVar1 = 0;
    if (*(char *)((int)param_1 + 0x1a2) != '\0') {
      if (iVar2 < 300) goto LAB_001bed30;
      iVar1 = 0;
    }
  }
  if ((*(char *)((int)param_1 + 0x199) == '\0') ||
     ((*(int *)(iVar3 + 0x70) != 0x197 &&
      ((*(char *)((int)param_1 + 0x1a2) == '\0' || (299 < *(int *)(iVar3 + 0x70))))))) {
LAB_001beda8:
    if (iVar1 == 0) {
      if ((((*(int *)(iVar3 + 0x70) < 300) && (*(char *)(iVar3 + 0x84b4) == '\0')) &&
          (*(char *)((int)param_1 + 0x1a2) != '\0')) &&
         ((*(uint *)(iVar3 + 0x1b0) & 0xfffffffb) != 1)) {
        iVar2 = (*Curl_cstrdup)(*(undefined4 *)(iVar3 + 0x32c));
        *(int *)(iVar3 + 0xa4) = iVar2;
        if (iVar2 == 0) {
          return 0x1b;
        }
        *(undefined1 *)(iVar3 + 0x84b4) = 1;
      }
      goto LAB_001bee14;
    }
  }
  else {
    iVar2 = FUN_001be318(iVar3 + 0x84b8);
    if (iVar2 == 0) {
      *(undefined1 *)(iVar3 + 0x84c8) = 1;
      goto LAB_001beda8;
    }
  }
  Curl_safefree(*(undefined4 *)(iVar3 + 0xa4));
  iVar2 = (*Curl_cstrdup)(*(undefined4 *)(iVar3 + 0x32c));
  *(int *)(iVar3 + 0xa4) = iVar2;
  if (iVar2 == 0) {
    return 0x1b;
  }
  if ((((*(uint *)(iVar3 + 0x1b0) & 0xfffffffb) != 1) && (*(char *)((int)param_1 + 0x1a3) == '\0'))
     && (iVar2 = FUN_001be454(param_1), iVar2 != 0)) {
    return iVar2;
  }
LAB_001bee14:
  iVar2 = FUN_001be390(param_1);
  if (iVar2 == 0) {
    return 0;
  }
  Curl_failf(iVar3,"The requested URL returned error: %d",*(undefined4 *)(iVar3 + 0x70));
  return 0x16;
}



/* 0x001aeeb4 Curl_http_output_auth */

int Curl_http_output_auth(int *param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  undefined1 *puVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = *param_1;
  if (((*(char *)((int)param_1 + 0x197) == '\0') || (*(char *)((int)param_1 + 0x199) == '\0')) &&
     ((char)param_1[0x66] == '\0')) {
    *(undefined1 *)(iVar4 + 0x84b4) = 1;
    *(undefined1 *)(iVar4 + 0x84c4) = 1;
    return 0;
  }
  if ((*(int *)(iVar4 + 0x84a8) != 0) && (*(int *)(iVar4 + 0x84ac) == 0)) {
    *(int *)(iVar4 + 0x84ac) = *(int *)(iVar4 + 0x84a8);
  }
  if ((*(int *)(iVar4 + 0x84b8) != 0) && (*(int *)(iVar4 + 0x84bc) == 0)) {
    *(int *)(iVar4 + 0x84bc) = *(int *)(iVar4 + 0x84b8);
  }
  if ((*(char *)((int)param_1 + 0x197) == '\0') || (*(byte *)(param_1 + 0x68) != param_4)) {
    *(undefined1 *)(iVar4 + 0x84c4) = 1;
  }
  else {
    iVar5 = *param_1;
    if (*(int *)(iVar4 + 0x84bc) == 2) {
      iVar1 = Curl_output_digest(param_1,1,param_2,param_3);
      if (iVar1 != 0) {
        return iVar1;
      }
      pcVar3 = "Digest";
LAB_001bf12c:
      puVar2 = (undefined1 *)param_1[0x43];
      if (puVar2 == (undefined1 *)0x0) {
        puVar2 = &DAT_00234026;
      }
      Curl_infof(iVar5,"%s auth using %s with user \'%s\'\n","Proxy",pcVar3,puVar2);
      *(byte *)(iVar4 + 0x84c5) = *(byte *)(iVar4 + 0x84c4) ^ 1;
    }
    else {
      if (*(int *)(iVar4 + 0x84bc) == 1) {
        if ((*(char *)((int)param_1 + 0x199) != '\0') &&
           (iVar1 = Curl_checkheaders(iVar5,"Proxy-authorization:"), iVar1 == 0)) {
          iVar1 = FUN_001be5d8(param_1,1);
          if (iVar1 != 0) {
            return iVar1;
          }
          *(undefined1 *)(iVar4 + 0x84c4) = 1;
          pcVar3 = "Basic";
          goto LAB_001bf12c;
        }
        *(undefined1 *)(iVar4 + 0x84c4) = 1;
      }
      *(undefined1 *)(iVar4 + 0x84c5) = 0;
    }
  }
  if ((((*(char *)(iVar4 + 0x8434) == '\0') || (*(char *)((int)param_1 + 0x1a6) != '\0')) ||
      (*(int *)(iVar4 + 0x8438) == 0)) ||
     ((*(char *)(iVar4 + 0x22f) != '\0' ||
      (iVar5 = Curl_raw_equal(*(int *)(iVar4 + 0x8438),param_1[0x20]), iVar5 != 0)))) {
    iVar5 = *param_1;
    if (*(int *)(iVar4 + 0x84ac) == 2) {
      iVar1 = Curl_output_digest(param_1,0,param_2,param_3);
      if (iVar1 == 0) {
        pcVar3 = "Digest";
LAB_001bf06c:
        puVar2 = (undefined1 *)param_1[0x41];
        if (puVar2 == (undefined1 *)0x0) {
          puVar2 = &DAT_00234026;
        }
        Curl_infof(iVar5,"%s auth using %s with user \'%s\'\n","Server",pcVar3,puVar2);
        *(byte *)(iVar4 + 0x84b5) = *(byte *)(iVar4 + 0x84b4) ^ 1;
        return 0;
      }
    }
    else if (*(int *)(iVar4 + 0x84ac) == 1) {
      if (((char)param_1[0x66] == '\0') ||
         (iVar1 = Curl_checkheaders(iVar5,"Authorization:"), iVar1 != 0)) {
        iVar1 = 0;
        *(undefined1 *)(iVar4 + 0x84b4) = 1;
        *(undefined1 *)(iVar4 + 0x84b5) = 0;
      }
      else {
        iVar1 = FUN_001be5d8(param_1);
        if (iVar1 == 0) {
          *(undefined1 *)(iVar4 + 0x84b4) = 1;
          pcVar3 = "Basic";
          goto LAB_001bf06c;
        }
      }
    }
    else {
      iVar1 = 0;
      *(undefined1 *)(iVar4 + 0x84b5) = 0;
    }
  }
  else {
    *(undefined1 *)(iVar4 + 0x84b4) = 1;
    iVar1 = 0;
  }
  return iVar1;
}



/* 0x001af1dc Curl_http_input_auth */

undefined4 Curl_http_input_auth(int *param_1,int param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  int iVar4;
  int iVar5;
  uint *puVar6;
  
  iVar4 = *param_1;
  if (param_2 != 0x197) {
    pbVar3 = (byte *)(param_3 + 0x11);
  }
  else {
    pbVar3 = (byte *)(param_3 + 0x13);
  }
  if (param_2 != 0x197) {
    puVar6 = (uint *)(iVar4 + 0x8578);
    iVar5 = iVar4 + 0x84a8;
  }
  else {
    puVar6 = (uint *)(iVar4 + 0x8574);
    iVar5 = iVar4 + 0x84b8;
  }
  if (*pbVar3 != 0) {
    bVar1 = *(byte *)(_ctype_ + (uint)*pbVar3 + 1);
    while ((bVar1 & 8) != 0) {
      pbVar3 = pbVar3 + 1;
      if (*pbVar3 == 0) break;
      bVar1 = *(byte *)(_ctype_ + (uint)*pbVar3 + 1);
    }
  }
  iVar2 = Curl_raw_nequal("Digest",pbVar3,6);
  if (iVar2 == 0) {
    iVar2 = Curl_raw_nequal("Basic",pbVar3,5);
    if (iVar2 != 0) {
      *puVar6 = *puVar6 | 1;
      *(uint *)(iVar5 + 8) = *(uint *)(iVar5 + 8) | 1;
      if (*(int *)(iVar5 + 4) == 1) {
        *(undefined4 *)(iVar5 + 8) = 0;
        Curl_infof(iVar4,"Authentication problem. Ignoring this.\n");
        *(undefined1 *)(iVar4 + 0x84c8) = 1;
      }
    }
  }
  else {
    if ((*(uint *)(iVar5 + 8) & 2) != 0) {
      Curl_infof(iVar4,"Ignoring duplicate digest auth header.\n");
      return 0;
    }
    *puVar6 = *puVar6 | 2;
    *(uint *)(iVar5 + 8) = *(uint *)(iVar5 + 8) | 2;
    iVar5 = Curl_input_digest(param_1,param_2 == 0x197,pbVar3);
    if (iVar5 != 4) {
      Curl_infof(iVar4,"Authentication problem. Ignoring this.\n");
      *(undefined1 *)(iVar4 + 0x84c8) = 1;
    }
  }
  return 0;
}



/* 0x001af38c Curl_add_buffer_init */

void Curl_add_buffer_init
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  (*Curl_ccalloc)(1,0xc,param_3,Curl_ccalloc,param_4);
  return;
}



/* 0x001af3b0 Curl_add_buffer_send */

int Curl_add_buffer_send(int *param_1,int *param_2,int *param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  size_t __n;
  int iVar4;
  void *__src;
  uint uVar5;
  uint local_2c [2];
  
  uVar3 = param_1[2];
  iVar2 = *(int *)(*param_2 + 0x8530);
  iVar1 = param_2[param_5 + 0x4c];
  __src = (void *)*param_1;
  __n = uVar3;
  if ((*(uint *)(param_2[0x70] + 0x3c) & 1) != 0) {
    if (0x3fff < uVar3) {
      __n = 0x4000;
    }
    memcpy((void *)(*param_2 + 0x442d),__src,__n);
    __src = (void *)(*param_2 + 0x442d);
  }
  iVar1 = Curl_write(param_2,iVar1,__src,__n,local_2c);
  if (iVar1 == 0) {
    if (uVar3 - param_4 < local_2c[0]) {
      uVar5 = uVar3 - param_4;
    }
    else {
      uVar5 = local_2c[0];
    }
    iVar4 = local_2c[0] - uVar5;
    if ((*(char *)(*param_2 + 0x23c) != '\0') &&
       (Curl_debug(*param_2,2,__src,uVar5,param_2), uVar5 < local_2c[0])) {
      Curl_debug(*param_2,4,(int)__src + uVar5,iVar4,param_2);
    }
    if (iVar4 == 0) {
      *param_3 = *param_3 + local_2c[0];
      if (iVar2 == 0) {
        if (uVar3 != local_2c[0]) {
          return 0x37;
        }
        *(undefined1 *)((int)param_2 + 0x201) = 0;
        goto LAB_001bf4f8;
      }
    }
    else {
      *(int *)(iVar2 + 0x18) = *(int *)(iVar2 + 0x18) + iVar4;
      *param_3 = *param_3 + local_2c[0];
    }
    if (uVar3 != local_2c[0]) {
      iVar1 = *param_1;
      *(int *)(iVar2 + 0x2c) = param_2[0x8a];
      iVar4 = param_2[0x8b];
      *(undefined4 *)(iVar2 + 0x38) = *(undefined4 *)(iVar2 + 4);
      *(int *)(iVar2 + 0x30) = iVar4;
      *(undefined4 *)(iVar2 + 0x34) = *(undefined4 *)(iVar2 + 8);
      param_2[0x8b] = (int)param_2;
      param_2[0x8a] = (int)FUN_001be6ec;
      *(uint *)(iVar2 + 4) = uVar3 - local_2c[0];
      *(uint *)(iVar2 + 8) = iVar1 + local_2c[0];
      *(int **)(iVar2 + 0x40) = param_1;
      *(undefined4 *)(iVar2 + 0x3c) = 1;
      return 0;
    }
    *(undefined4 *)(iVar2 + 0x3c) = 2;
    iVar2 = *param_1;
  }
  else {
LAB_001bf4f8:
    iVar2 = *param_1;
  }
  if (iVar2 != 0) {
    (*Curl_cfree)();
  }
  (*Curl_cfree)(param_1);
  return iVar1;
}



/* 0x001af5e0 Curl_add_buffer */

undefined4 Curl_add_buffer(int *param_1,void *param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = param_1[2];
  iVar1 = *param_1;
  if (~param_3 < uVar2) {
LAB_001bf6a8:
    Curl_safefree(iVar1);
    (*Curl_cfree)(param_1);
    return 0x1b;
  }
  if ((iVar1 == 0) || (param_1[1] - 1U < param_3 + uVar2)) {
    if (((int)param_3 < 0) || (((int)uVar2 < 0 || (~(param_3 << 1) < uVar2 << 1)))) {
      iVar3 = -1;
    }
    else {
      iVar3 = (param_3 + uVar2) * 2;
    }
    if (iVar1 == 0) {
      iVar1 = (*Curl_cmalloc)(iVar3);
    }
    else {
      iVar1 = (*Curl_crealloc)(iVar1,iVar3);
    }
    if (iVar1 == 0) {
      iVar1 = *param_1;
      goto LAB_001bf6a8;
    }
    uVar2 = param_1[2];
    *param_1 = iVar1;
    param_1[1] = iVar3;
  }
  memcpy((void *)(iVar1 + uVar2),param_2,param_3);
  param_1[2] = param_1[2] + param_3;
  return 0;
}



/* 0x001af6f0 Curl_add_bufferf */

undefined4 Curl_add_bufferf(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char *__s;
  size_t sVar1;
  undefined4 uVar2;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_8 = param_3;
  uStack_4 = param_4;
  __s = (char *)curl_mvaprintf(param_2,&uStack_8);
  if (__s != (char *)0x0) {
    sVar1 = strlen(__s);
    uVar2 = Curl_add_buffer(param_1,__s,sVar1);
    (*Curl_cfree)(__s);
    return uVar2;
  }
  if (*param_1 != 0) {
    (*Curl_cfree)();
  }
  (*Curl_cfree)(param_1);
  return 0x1b;
}



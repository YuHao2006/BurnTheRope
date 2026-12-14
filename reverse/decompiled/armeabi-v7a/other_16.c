/* Ghidra decompiler output. Inferred types and names require review. */

/* 0x001acf4c Curl_add_timecondition */

int Curl_add_timecondition(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  int local_3c;
  int local_38;
  int local_34;
  
  iVar1 = Curl_gmtime(*(undefined4 *)(param_1 + 0x1ac),&local_4c);
  iVar2 = param_1 + 0x42c;
  if (iVar1 != 0) {
    Curl_failf(param_1,"Invalid TIMEVALUE\n");
    return iVar1;
  }
  if (local_34 == 0) {
    local_34 = 6;
  }
  else {
    local_34 = local_34 + -1;
  }
  curl_msnprintf(iVar2,0x3fff,"%s, %02d %s %4d %02d:%02d:%02d GMT",
                 *(undefined4 *)(Curl_wkday + local_34 * 4),local_40,
                 *(undefined4 *)(Curl_month + local_3c * 4),local_38 + 0x76c,local_44,local_48,
                 local_4c);
  if (*(int *)(param_1 + 0x1a8) == 2) {
    iVar1 = Curl_add_bufferf(param_2,"If-Unmodified-Since: %s\r\n",iVar2);
    return iVar1;
  }
  if (*(int *)(param_1 + 0x1a8) == 3) {
    iVar1 = Curl_add_bufferf(param_2,"Last-Modified: %s\r\n",iVar2);
    return iVar1;
  }
  iVar1 = Curl_add_bufferf(param_2,"If-Modified-Since: %s\r\n",iVar2);
  return iVar1;
}



/* 0x001ad07c Curl_http */

/* WARNING: Type propagation algorithm not settling */

void Curl_http(int *param_1,undefined1 *param_2)

{
  short sVar1;
  undefined1 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  char *pcVar6;
  size_t sVar7;
  size_t __n;
  size_t sVar8;
  int *piVar9;
  undefined4 *puVar10;
  undefined1 *puVar11;
  uint uVar12;
  byte bVar13;
  char *pcVar14;
  size_t __n_00;
  undefined1 *puVar15;
  uint uVar16;
  int iVar17;
  undefined4 uVar18;
  uint uVar19;
  undefined *puVar20;
  undefined1 *puVar21;
  int *piVar22;
  int *piVar23;
  undefined4 uVar24;
  char *pcVar25;
  char *pcVar26;
  undefined1 *puVar27;
  int iVar28;
  undefined1 *puVar29;
  undefined1 *local_60;
  char *local_5c;
  undefined *local_58;
  int local_54;
  undefined1 *local_50;
  undefined1 *local_4c;
  undefined1 *local_48;
  undefined1 local_38 [4];
  undefined4 local_34;
  undefined1 local_30;
  int local_2c;
  
  iVar28 = param_1[0x20];
  iVar17 = *param_1;
  pcVar25 = *(char **)(iVar17 + 0x8514);
  uVar19 = *(uint *)(iVar17 + 0x1b0);
  local_38 = (undefined1  [4])0x0;
  local_34 = 0;
  local_2c = __stack_chk_guard;
  *param_2 = 1;
  local_30 = 0;
  Curl_reset_reqproto();
  piVar23 = *(int **)(iVar17 + 0x8530);
  if (piVar23 == (int *)0x0) {
    piVar23 = (int *)(*Curl_ccalloc)(1,0x44);
    if (piVar23 != (int *)0x0) {
      *(int **)(iVar17 + 0x8530) = piVar23;
      goto LAB_001bd0ec;
    }
    goto LAB_001bd33c;
  }
LAB_001bd0ec:
  if (*(char *)(iVar17 + 0x8434) == '\0') {
    if (*(int *)(iVar17 + 0x8438) != 0) {
      (*Curl_cfree)();
    }
    iVar3 = (*Curl_cstrdup)(param_1[0x20]);
    *(int *)(iVar17 + 0x8438) = iVar3;
    if (iVar3 == 0) goto LAB_001bd33c;
  }
  if ((*(uint *)(param_1[0x70] + 0x38) & 5) != 0) {
    puVar20 = *(undefined **)(iVar17 + 0x27c);
    if (*(char *)(iVar17 + 0x235) != '\0') {
      uVar19 = 4;
    }
    if (puVar20 == (undefined *)0x0) goto LAB_001bd374;
    goto LAB_001bd15c;
  }
  puVar20 = *(undefined **)(iVar17 + 0x27c);
  if (puVar20 != (undefined *)0x0) goto LAB_001bd15c;
LAB_001bd374:
  puVar20 = &UNK_0021a690;
  if (*(char *)(iVar17 + 0x233) != '\0') goto LAB_001bd15c;
  switch(uVar19) {
  case 2:
    goto LAB_001bdb5c;
  case 3:
LAB_001bdb5c:
    puVar20 = &UNK_0021b6a0;
    break;
  case 4:
    puVar20 = &UNK_0021b6a8;
    break;
  case 5:
    puVar20 = &UNK_0021a690;
    break;
  default:
    puVar20 = &DAT_0021a698;
  }
LAB_001bd15c:
  iVar3 = Curl_checkheaders(iVar17,"User-Agent:");
  if ((iVar3 != 0) && (param_1[0x76] != 0)) {
    (*Curl_cfree)();
    param_1[0x76] = 0;
  }
  uVar4 = Curl_http_output_auth(param_1,puVar20,pcVar25,0);
  if (uVar4 != 0) goto LAB_001bd340;
  if (((*(char *)(iVar17 + 0x84b5) == '\0') && (*(char *)(iVar17 + 0x84c5) == '\0')) ||
     ((uVar19 & 0xfffffffb) == 1)) {
    *(undefined1 *)((int)param_1 + 0x1a2) = 0;
  }
  else {
    *(undefined1 *)((int)param_1 + 0x1a2) = 1;
  }
  Curl_safefree(param_1[0x7a]);
  if ((*(int *)(iVar17 + 0x334) == 0) || (iVar3 = Curl_checkheaders(iVar17,"Referer:"), iVar3 != 0))
  {
    param_1[0x7a] = 0;
  }
  else {
    iVar3 = curl_maprintf("Referer: %s\r\n",*(undefined4 *)(iVar17 + 0x334));
    param_1[0x7a] = iVar3;
  }
  if ((*(int *)(iVar17 + 0x274) == 0) || (iVar3 = Curl_checkheaders(iVar17,"Cookie:"), iVar3 != 0))
  {
    local_54 = 0;
  }
  else {
    local_54 = *(int *)(iVar17 + 0x274);
  }
  iVar3 = Curl_checkheaders(iVar17,"Accept-Encoding:");
  if ((iVar3 == 0) && (*(int *)(iVar17 + 0x284) != 0)) {
    Curl_safefree(param_1[0x77]);
    iVar3 = curl_maprintf("Accept-Encoding: %s\r\n",*(undefined4 *)(iVar17 + 0x284));
    param_1[0x77] = iVar3;
    if (iVar3 != 0) goto LAB_001bd250;
  }
  else {
LAB_001bd250:
    iVar3 = Curl_checkheaders(iVar17,"Transfer-Encoding:");
    if (iVar3 == 0) {
      if ((((*(uint *)(param_1[0x70] + 0x38) & 1) == 0) || (*(char *)(iVar17 + 0x235) == '\0')) ||
         (*(int *)(iVar17 + 0x164) != -1)) {
        *(undefined1 *)(iVar17 + 0xb1) = 0;
        local_5c = "";
      }
      else {
        if (*(char *)((int)param_1 + 0x1a2) == '\0') {
          if ((*(int *)(iVar17 + 0x1b4) != 2) &&
             ((*(int *)(iVar17 + 0x1b4) == 1 ||
              ((param_1[0x46] != 0xb && ((param_1[0x46] == 10 || (*(int *)(iVar17 + 0x84fc) == 10)))
               ))))) {
            Curl_failf(iVar17,"Chunky upload is not supported by HTTP 1.0");
            uVar4 = 0x19;
            goto LAB_001bd340;
          }
          *(undefined1 *)(iVar17 + 0xb1) = 1;
        }
        else if (*(char *)(iVar17 + 0xb1) == '\0') {
          local_5c = "";
          goto LAB_001bd28c;
        }
        local_5c = "Transfer-Encoding: chunked\r\n";
      }
    }
    else {
      uVar2 = Curl_compareheader(iVar3,"Transfer-Encoding:","chunked");
      local_5c = "";
      *(undefined1 *)(iVar17 + 0xb1) = uVar2;
    }
LAB_001bd28c:
    Curl_safefree(param_1[0x7b]);
    iVar3 = Curl_checkheaders(iVar17,"Host:");
    if ((iVar3 == 0) ||
       ((*(char *)(iVar17 + 0x8434) != '\0' &&
        (iVar5 = Curl_raw_equal(*(undefined4 *)(iVar17 + 0x8438),param_1[0x20]), iVar5 == 0)))) {
      sVar1 = (short)param_1[0x27];
      if ((((*(uint *)(param_1[0x71] + 0x38) & 2) == 0) || (sVar1 != 0x1bb)) &&
         (((*(uint *)(param_1[0x71] + 0x38) & 1) == 0 || (sVar1 != 0x50)))) {
        if (*(char *)((int)param_1 + 0x19a) == '\0') {
          puVar11 = &DAT_002141ec;
          puVar15 = puVar11;
        }
        else {
          puVar11 = &DAT_0021a930;
          puVar15 = &DAT_0021a934;
        }
        iVar3 = curl_maprintf("Host: %s%s%s:%hu\r\n",puVar11,iVar28,puVar15,sVar1);
        param_1[0x7b] = iVar3;
      }
      else {
        if (*(char *)((int)param_1 + 0x19a) == '\0') {
          puVar11 = &DAT_002141ec;
          puVar15 = puVar11;
        }
        else {
          puVar11 = &DAT_0021a930;
          puVar15 = &DAT_0021a934;
        }
        iVar3 = curl_maprintf("Host: %s%s%s\r\n",puVar11,iVar28,puVar15);
        param_1[0x7b] = iVar3;
      }
      if (iVar3 != 0) goto LAB_001bd408;
    }
    else {
      pcVar14 = (char *)FUN_001bbc28(iVar3);
      if (pcVar14 != (char *)0x0) {
        if (*pcVar14 == '\0') {
          (*Curl_cfree)();
        }
        else {
          pcVar26 = strchr(pcVar14,0x3a);
          if (pcVar26 != (char *)0x0) {
            *pcVar26 = '\0';
          }
          Curl_safefree(param_1[0x7c]);
          param_1[0x7c] = (int)pcVar14;
        }
        param_1[0x7b] = 0;
LAB_001bd408:
        if (*(char *)((int)param_1 + 0x197) == '\0') {
LAB_001bd5b0:
          bVar13 = 0;
        }
        else if ((char)param_1[0x68] == '\0') {
          pcVar26 = (char *)param_1[0x20];
          pcVar14 = (char *)param_1[0x21];
          if (pcVar14 == pcVar26) {
            pcVar25 = *(char **)(iVar17 + 0x32c);
          }
          else {
            pcVar25 = *(char **)(iVar17 + 0x32c);
            pcVar6 = strstr(pcVar25,pcVar14);
            if (pcVar6 != (char *)0x0) {
              sVar7 = strlen(pcVar14);
              __n = strlen(pcVar26);
              sVar8 = strlen(pcVar25);
              pcVar14 = (char *)(*Curl_cmalloc)((__n + sVar8 + 1) - sVar7);
              if (pcVar14 == (char *)0x0) goto LAB_001bd33c;
              __n_00 = (int)pcVar6 - (int)pcVar25;
              memcpy(pcVar14,pcVar25,__n_00);
              memcpy(pcVar14 + __n_00,(void *)param_1[0x20],__n);
              memcpy(pcVar14 + __n + __n_00,pcVar6 + sVar7,
                     (size_t)(pcVar25 + ((sVar8 + (1 - (int)pcVar6)) - sVar7)));
              if (*(char *)(iVar17 + 0x330) != '\0') {
                (*Curl_cfree)(*(undefined4 *)(iVar17 + 0x32c));
              }
              *(char **)(iVar17 + 0x32c) = pcVar14;
              *(undefined1 *)(iVar17 + 0x330) = 1;
              pcVar25 = pcVar14;
            }
          }
          iVar3 = Curl_raw_nequal("ftp://",pcVar25,6);
          if (iVar3 == 0) {
            bVar13 = 0;
          }
          else {
            if (*(char *)(iVar17 + 0x268) != '\0') {
              pcVar14 = strstr(pcVar25,";type=");
              if (pcVar14 == (char *)0x0) {
LAB_001be01c:
                if ((**(char **)(iVar17 + 0x8514) == '\0') &&
                   (sVar7 = strlen(pcVar25), pcVar25[sVar7 - 1] != '/')) {
                  local_38[0] = 0x2f;
                  puVar10 = (undefined4 *)((int)local_38 + 1);
                }
                else {
                  puVar10 = (undefined4 *)local_38;
                }
                if (*(char *)(iVar17 + 0x227) == '\0') {
                  uVar18 = 0x69;
                }
                else {
                  uVar18 = 0x61;
                }
                curl_msnprintf(puVar10,8,";type=%c",uVar18);
              }
              else if ((pcVar14[6] != '\0') && (pcVar14[7] == '\0')) {
                iVar3 = Curl_raw_toupper((int)pcVar14[6]);
                uVar4 = iVar3 - 0x41U & 0xff;
                if ((8 < uVar4) || ((1 << uVar4 & 0x109U) == 0)) goto LAB_001be01c;
              }
            }
            if ((char)param_1[0x66] == '\0') goto LAB_001bd5b0;
            bVar13 = *(byte *)((int)param_1 + 0x1a7) ^ 1;
          }
        }
        else {
          bVar13 = 0;
        }
        if (uVar19 == 3) {
          uVar24 = *(undefined4 *)(iVar17 + 0x180);
          uVar18 = Curl_checkheaders(iVar17,"Content-Type:");
          uVar4 = Curl_getformdata(iVar17,piVar23,uVar24,uVar18,piVar23 + 1);
          if (uVar4 != 0) goto LAB_001bd340;
        }
        iVar3 = Curl_checkheaders(iVar17,"Accept:");
        if (iVar3 == 0) {
          pcVar14 = "Accept: */*\r\n";
        }
        else {
          pcVar14 = (char *)0x0;
        }
        piVar23[4] = (int)pcVar14;
        if (uVar19 - 2 < 3) {
          iVar3 = *(int *)(iVar17 + 0x8520);
          if (iVar3 != 0) {
            if (iVar3 < 0) {
              *(undefined4 *)(iVar17 + 0x8520) = 0;
            }
            else if (*(char *)(iVar17 + 0x8434) == '\0') {
              if (((code *)param_1[0x88] != (code *)0x0) &&
                 (iVar3 = (*(code *)param_1[0x88])(param_1[0x89],iVar3,0), iVar3 != 0)) {
                if (iVar3 != 2) {
                  Curl_failf(iVar17,"Could not seek stream");
                  uVar4 = 0x1a;
                  goto LAB_001bd340;
                }
                iVar5 = *(int *)(iVar17 + 0x8520);
                iVar3 = 0;
                do {
                  if (iVar5 - iVar3 < 0x4001) {
                    uVar4 = curlx_sotouz();
                  }
                  else {
                    uVar4 = 0x4000;
                  }
                  uVar12 = (**(code **)(iVar17 + 0x10c))
                                     (iVar17 + 0x42c,1,uVar4,*(undefined4 *)(iVar17 + 200));
                  uVar16 = 1 - uVar12;
                  iVar3 = uVar12 + iVar3;
                  if (1 < uVar12) {
                    uVar16 = 0;
                  }
                  if (uVar4 < uVar12) {
                    uVar16 = uVar16 | 1;
                  }
                  if (uVar16 != 0) {
                    Curl_failf(iVar17,"Could only read %ld bytes from the input",iVar3);
                    uVar4 = 0x1a;
                    goto LAB_001bd340;
                  }
                  iVar5 = *(int *)(iVar17 + 0x8520);
                } while (iVar3 < iVar5);
              }
              if ((0 < *(int *)(iVar17 + 0x164)) &&
                 (iVar3 = *(int *)(iVar17 + 0x164) - *(int *)(iVar17 + 0x8520),
                 *(int *)(iVar17 + 0x164) = iVar3, iVar3 < 1)) {
                Curl_failf(iVar17,"File already completely uploaded");
                uVar4 = 0x12;
                goto LAB_001bd340;
              }
            }
          }
        }
        if (*(char *)(iVar17 + 0x8519) != '\0') {
          if ((uVar19 & 0xfffffffb) == 1) {
            iVar3 = Curl_checkheaders(iVar17,"Range:");
            if (iVar3 == 0) {
              if (param_1[0x79] != 0) {
                (*Curl_cfree)();
              }
              iVar3 = curl_maprintf("Range: bytes=%s\r\n",*(undefined4 *)(iVar17 + 0x851c));
              param_1[0x79] = iVar3;
            }
            else if (uVar19 != 1) goto LAB_001bd630;
          }
          else {
LAB_001bd630:
            iVar3 = Curl_checkheaders(iVar17,"Content-Range:");
            if (iVar3 == 0) {
              if (param_1[0x79] != 0) {
                (*Curl_cfree)();
              }
              if (*(int *)(iVar17 + 0x178) < 0) {
                iVar3 = curl_maprintf("Content-Range: bytes 0-%ld/%ld\r\n",
                                      *(int *)(iVar17 + 0x164) + -1);
                param_1[0x79] = iVar3;
              }
              else if (*(int *)(iVar17 + 0x8520) == 0) {
                iVar3 = curl_maprintf("Content-Range: bytes %s/%ld\r\n",
                                      *(undefined4 *)(iVar17 + 0x851c),
                                      *(undefined4 *)(iVar17 + 0x164));
                param_1[0x79] = iVar3;
              }
              else {
                iVar3 = curl_maprintf("Content-Range: bytes %s%ld/%ld\r\n",
                                      *(undefined4 *)(iVar17 + 0x851c),
                                      *(int *)(iVar17 + 0x8520) + *(int *)(iVar17 + 0x164) + -1);
                param_1[0x79] = iVar3;
              }
              if (iVar3 == 0) goto LAB_001bd33c;
            }
          }
        }
        if (*(int *)(iVar17 + 0x1b4) == 2) {
          local_58 = &DAT_0021b6dc;
        }
        else if (*(int *)(iVar17 + 0x1b4) == 1) {
          local_58 = &DAT_0021b6e0;
        }
        else if (param_1[0x46] == 0xb) {
          local_58 = &DAT_0021b6dc;
        }
        else if (param_1[0x46] == 10) {
          local_58 = &DAT_0021b6e0;
        }
        else if (*(int *)(iVar17 + 0x84fc) == 10) {
          local_58 = &DAT_0021b6e0;
        }
        else {
          local_58 = &DAT_0021b6dc;
        }
        iVar3 = Curl_add_buffer_init();
        if (iVar3 != 0) {
          uVar4 = Curl_add_bufferf(iVar3,&DAT_0021b8b8,puVar20);
          if (uVar4 != 0) goto LAB_001bd340;
          if (bVar13 == 0) {
            sVar7 = strlen(pcVar25);
            uVar4 = Curl_add_buffer(iVar3,pcVar25,sVar7);
          }
          else {
            uVar4 = Curl_add_bufferf(iVar3,"ftp://%s:%s@%s",param_1[0x41],param_1[0x42],pcVar25 + 6)
            ;
          }
          if (uVar4 != 0) goto LAB_001bd340;
          puVar15 = (undefined1 *)param_1[0x75];
          if (puVar15 == (undefined1 *)0x0) {
            puVar15 = &DAT_002141ec;
          }
          puVar11 = (undefined1 *)param_1[0x78];
          if (puVar11 == (undefined1 *)0x0) {
            puVar11 = &DAT_002141ec;
          }
          if (*(char *)(iVar17 + 0x8519) == '\0') {
            local_60 = &DAT_002141ec;
          }
          else {
            local_60 = (undefined1 *)param_1[0x79];
            if (local_60 == (undefined1 *)0x0) {
              local_60 = &DAT_002141ec;
            }
          }
          if (*(char **)(iVar17 + 0x2d0) == (char *)0x0) {
            local_48 = &DAT_002141ec;
          }
          else if (**(char **)(iVar17 + 0x2d0) == '\0') {
            local_48 = &DAT_002141ec;
          }
          else {
            local_48 = (undefined1 *)param_1[0x76];
            if (local_48 == (undefined1 *)0x0) {
              local_48 = &DAT_002141ec;
            }
          }
          local_50 = (undefined1 *)param_1[0x7b];
          if (local_50 == (undefined1 *)0x0) {
            local_50 = &DAT_002141ec;
          }
          local_4c = (undefined1 *)piVar23[4];
          if (local_4c == (undefined1 *)0x0) {
            local_4c = &DAT_002141ec;
          }
          puVar29 = (undefined1 *)param_1[0x7e];
          if (puVar29 == (undefined1 *)0x0) {
            puVar29 = &DAT_002141ec;
          }
          if (*(char **)(iVar17 + 0x284) == (char *)0x0) {
            puVar27 = &DAT_002141ec;
          }
          else {
            puVar27 = &DAT_002141ec;
            if ((**(char **)(iVar17 + 0x284) != '\0') &&
               (puVar27 = (undefined1 *)param_1[0x77], puVar27 == (undefined1 *)0x0)) {
              puVar27 = &DAT_002141ec;
            }
          }
          if (*(int *)(iVar17 + 0x334) == 0) {
            puVar21 = &DAT_002141ec;
          }
          else {
            puVar21 = (undefined1 *)param_1[0x7a];
            if (puVar21 == (undefined1 *)0x0) {
              puVar21 = &DAT_002141ec;
            }
          }
          if (*(char *)((int)param_1 + 0x197) == '\0') {
            pcVar25 = "";
          }
          else if ((char)param_1[0x68] == '\0') {
            iVar5 = Curl_checkheaders(iVar17,"Proxy-Connection:");
            pcVar25 = "Proxy-Connection: Keep-Alive\r\n";
            if (iVar5 != 0) {
              pcVar25 = "";
            }
          }
          else {
            pcVar25 = "";
          }
          uVar4 = Curl_add_bufferf(iVar3,"%s HTTP/%s\r\n%s%s%s%s%s%s%s%s%s%s%s",local_38,local_58,
                                   puVar15,puVar11,local_60,local_48,local_50,local_4c,puVar29,
                                   puVar27,puVar21,pcVar25,local_5c);
          Curl_safefree(param_1[0x78]);
          param_1[0x78] = 0;
          if (uVar4 != 0) goto LAB_001bd340;
          if (*(int *)(iVar17 + 0x344) == 0) {
LAB_001bdf6c:
            if (local_54 != 0) {
LAB_001bdf78:
              uVar4 = Curl_add_bufferf(iVar3,"Cookie: ");
              if (uVar4 != 0) goto LAB_001bd340;
              puVar11 = &DAT_002141ec;
              iVar28 = 0;
LAB_001bdd64:
              iVar28 = iVar28 + 1;
              uVar4 = Curl_add_bufferf(iVar3,&DAT_0021b918,puVar11,local_54,puVar15);
              uVar12 = 1 - uVar4;
              if (1 < uVar4) {
                uVar12 = 0;
              }
              goto LAB_001bdd88;
            }
          }
          else {
            Curl_share_lock(iVar17,2,2);
            iVar5 = param_1[0x7c];
            if (param_1[0x7c] == 0) {
              iVar5 = iVar28;
            }
            piVar9 = (int *)Curl_cookie_getlist(*(undefined4 *)(iVar17 + 0x344),iVar5,
                                                *(undefined4 *)(iVar17 + 0x8514),
                                                (*(uint *)(param_1[0x70] + 0x38) & 3) >> 1);
            Curl_share_unlock(iVar17,2);
            if (piVar9 == (int *)0x0) goto LAB_001bdf6c;
            iVar28 = 0;
            piVar22 = piVar9;
            do {
              puVar11 = (undefined1 *)piVar22[2];
              if (puVar11 != (undefined1 *)0x0) {
                if (iVar28 == 0) {
                  uVar4 = Curl_add_bufferf(iVar3,"Cookie: ");
                  if (uVar4 == 0) {
                    puVar11 = (undefined1 *)piVar22[2];
                    puVar15 = &DAT_002141ec;
                    goto LAB_001bd900;
                  }
                }
                else {
                  puVar15 = &DAT_0021b704;
LAB_001bd900:
                  uVar4 = Curl_add_bufferf(iVar3,"%s%s=%s",puVar15,piVar22[1],puVar11);
                  if (uVar4 == 0) {
                    iVar28 = iVar28 + 1;
                    puVar15 = puVar11;
                    goto LAB_001bd920;
                  }
                }
                Curl_cookie_freelist(piVar9,0);
                goto LAB_001bdca0;
              }
LAB_001bd920:
              piVar22 = (int *)*piVar22;
            } while (piVar22 != (int *)0x0);
            Curl_cookie_freelist(piVar9,0);
            if (local_54 != 0) {
              puVar11 = &DAT_0021b704;
              if (iVar28 == 0) goto LAB_001bdf78;
              goto LAB_001bdd64;
            }
            uVar12 = 1;
            uVar4 = 0;
LAB_001bdd88:
            if (iVar28 == 0) {
              uVar12 = 0;
            }
            else {
              uVar12 = uVar12 & 1;
            }
            if (uVar12 != 0) {
              uVar4 = Curl_add_buffer(iVar3,&DAT_00219584,2);
            }
LAB_001bdca0:
            if (uVar4 != 0) goto LAB_001bd340;
          }
          if (((*(int *)(iVar17 + 0x1a8) != 0) &&
              (uVar4 = Curl_add_timecondition(iVar17,iVar3), uVar4 != 0)) ||
             (uVar4 = Curl_add_custom_headers(param_1,iVar3), uVar4 != 0)) goto LAB_001bd340;
          piVar23[2] = 0;
          Curl_pgrsSetUploadSize(iVar17,0);
          if (uVar19 == 3) {
            if ((*piVar23 == 0) || (*(char *)((int)param_1 + 0x1a2) != '\0')) {
              uVar4 = Curl_add_bufferf(iVar3,"Content-Length: 0\r\n\r\n");
              if (uVar4 != 0) goto LAB_001bd340;
              uVar4 = Curl_add_buffer_send(iVar3,param_1,iVar17 + 0x8570,0,0);
              if (uVar4 != 0) {
                Curl_failf(iVar17,"Failed sending POST request");
                goto LAB_001bd340;
              }
              Curl_setup_transfer(param_1,0,0xffffffff,1,piVar23 + 5,0xffffffff,0);
            }
            else {
              piVar9 = piVar23 + 7;
              iVar28 = Curl_FormInit(piVar9);
              if (iVar28 != 0) {
                Curl_failf(iVar17,"Internal HTTP POST error!");
                uVar4 = 0x22;
                goto LAB_001bd340;
              }
              piVar23[10] = param_1[0x8a];
              param_1[0x8b] = (int)piVar9;
              param_1[0x8a] = (int)Curl_FormReader;
              piVar23[0xf] = 2;
              if (((*(char *)(iVar17 + 0xb1) == '\0') &&
                  (uVar4 = Curl_add_bufferf(iVar3,"Content-Length: %ld\r\n",piVar23[1]), uVar4 != 0)
                  ) || (uVar4 = FUN_001bcce8(iVar17,param_1,iVar3), uVar4 != 0)) goto LAB_001bd340;
              iVar28 = Curl_formpostheader(piVar9);
              if (iVar28 == 0) {
                Curl_failf(iVar17,"Could not get Content-Type header line!");
                uVar4 = 0x22;
                goto LAB_001bd340;
              }
              uVar4 = Curl_add_buffer(iVar3,iVar28,0);
              if ((uVar4 != 0) || (uVar4 = Curl_add_buffer(iVar3,&DAT_00219584,2), uVar4 != 0))
              goto LAB_001bd340;
              Curl_pgrsSetUploadSize(iVar17,piVar23[1]);
              uVar4 = Curl_add_buffer_send(iVar3,param_1,iVar17 + 0x8570,0,0);
              if (uVar4 != 0) {
                Curl_failf(iVar17,"Failed sending POST request");
                Curl_formclean(piVar23);
                goto LAB_001bd340;
              }
              Curl_setup_transfer(param_1,0,0xffffffff,1,piVar23 + 5,0,piVar23 + 6);
            }
          }
          else if (uVar19 == 4) {
            iVar28 = 0;
            if (((((*(char *)((int)param_1 + 0x1a2) != '\0') ||
                  (iVar28 = *(int *)(iVar17 + 0x164), iVar28 != -1)) &&
                 (*(char *)(iVar17 + 0xb1) == '\0')) &&
                (uVar4 = Curl_add_bufferf(iVar3,"Content-Length: %ld\r\n",iVar28), uVar4 != 0)) ||
               ((uVar4 = FUN_001bcce8(iVar17,param_1,iVar3), uVar4 != 0 ||
                (uVar4 = Curl_add_buffer(iVar3,&DAT_00219584,2), uVar4 != 0)))) goto LAB_001bd340;
            Curl_pgrsSetUploadSize(iVar17,iVar28);
            uVar4 = Curl_add_buffer_send(iVar3,param_1,iVar17 + 0x8570,0,0);
            if (uVar4 != 0) {
              Curl_failf(iVar17,"Failed sending PUT request");
              goto LAB_001bd340;
            }
            if (iVar28 == 0) {
              uVar18 = 0xffffffff;
              piVar9 = (int *)0x0;
            }
            else {
              piVar9 = piVar23 + 6;
              uVar18 = 0;
            }
            Curl_setup_transfer(param_1,0,0xffffffff,1,piVar23 + 5,uVar18,piVar9);
          }
          else {
            if (uVar19 == 2) {
              if (*(char *)((int)param_1 + 0x1a2) == '\0') {
                uVar19 = *(size_t *)(iVar17 + 0xf4);
                if ((uVar19 == 0xffffffff) && (*(char **)(iVar17 + 0xec) != (char *)0x0)) {
                  uVar19 = strlen(*(char **)(iVar17 + 0xec));
                }
                if ((*(char *)(iVar17 + 0xb1) == '\0') &&
                   (iVar28 = Curl_checkheaders(iVar17,"Content-Length:"), iVar28 == 0))
                goto LAB_001be328;
              }
              else {
                uVar19 = 0;
                if (*(char *)(iVar17 + 0xb1) == '\0') {
                  uVar19 = 0;
LAB_001be328:
                  uVar4 = Curl_add_bufferf(iVar3,"Content-Length: %ld\r\n",uVar19);
                  if (uVar4 != 0) goto LAB_001bd340;
                }
              }
              iVar28 = Curl_checkheaders(iVar17,"Content-Type:");
              if ((iVar28 == 0) &&
                 (uVar4 = Curl_add_bufferf(iVar3,
                                           "Content-Type: application/x-www-form-urlencoded\r\n"),
                 uVar4 != 0)) goto LAB_001bd340;
              iVar28 = Curl_checkheaders(iVar17,"Expect:");
              if (iVar28 == 0) {
                if (uVar19 < 0x401) {
                  *(undefined1 *)(iVar17 + 0x8500) = 0;
                }
                else {
                  uVar4 = FUN_001bcce8(iVar17,param_1,iVar3);
                  if (uVar4 != 0) goto LAB_001bd340;
                }
              }
              else {
                uVar2 = Curl_compareheader(iVar28,"Expect:","100-continue");
                *(undefined1 *)(iVar17 + 0x8500) = uVar2;
              }
              if (*(int *)(iVar17 + 0xec) == 0) {
                uVar4 = Curl_add_buffer(iVar3,&DAT_00219584,2);
                if (uVar4 != 0) goto LAB_001bd340;
                if ((*(char *)(iVar17 + 0xb1) != '\0') && (*(char *)((int)param_1 + 0x1a2) != '\0'))
                {
                  uVar4 = Curl_add_buffer(iVar3,"\r\n0\r\n\r\n",7);
                  goto joined_r0x001be954;
                }
                if (*(int *)(iVar17 + 0xf4) != 0) {
                  uVar4 = uVar19;
                  if (uVar19 == 0) {
                    uVar4 = 0xffffffff;
                  }
                  Curl_pgrsSetUploadSize(iVar17,uVar4);
                  if (*(char *)((int)param_1 + 0x1a2) == '\0') {
                    piVar23[1] = uVar19;
                    piVar23[2] = (int)(piVar23 + 2);
                    uVar12 = 0;
                    goto LAB_001be404;
                  }
                }
LAB_001be400:
                uVar12 = 0;
              }
              else {
                if ((*(char *)(iVar17 + 0x8500) != '\0') || (0xffff < (int)uVar19)) {
                  piVar23[1] = uVar19;
                  iVar28 = *(int *)(iVar17 + 0xec);
                  piVar23[0xf] = 2;
                  piVar23[2] = iVar28;
                  param_1[0x8b] = (int)param_1;
                  param_1[0x8a] = (int)FUN_001bbb64;
                  Curl_pgrsSetUploadSize(iVar17,piVar23[1]);
                  uVar4 = Curl_add_buffer(iVar3,&DAT_00219584,2);
joined_r0x001be954:
                  if (uVar4 != 0) goto LAB_001bd340;
                  goto LAB_001be400;
                }
                uVar4 = Curl_add_buffer(iVar3,&DAT_00219584,2);
                if (uVar4 != 0) goto LAB_001bd340;
                if (*(char *)(iVar17 + 0xb1) == '\0') {
                  uVar4 = Curl_add_buffer(iVar3,*(undefined4 *)(iVar17 + 0xec),uVar19);
                  uVar12 = uVar19;
                }
                else {
                  uVar4 = Curl_add_bufferf(iVar3,&DAT_0021b9f8,uVar19);
                  if ((uVar4 == 0) &&
                     (uVar4 = Curl_add_buffer(iVar3,*(undefined4 *)(iVar17 + 0xec),uVar19),
                     uVar4 == 0)) {
                    uVar4 = Curl_add_buffer(iVar3,"\r\n0\r\n\r\n",7);
                  }
                  uVar12 = uVar19 + 7;
                }
                if (uVar4 != 0) goto LAB_001bd340;
                Curl_pgrsSetUploadSize(iVar17,uVar19);
              }
LAB_001be404:
              uVar4 = Curl_add_buffer_send(iVar3,param_1,iVar17 + 0x8570,uVar12,0);
              if (uVar4 != 0) {
                Curl_failf(iVar17,"Failed sending HTTP POST request");
                goto LAB_001bd340;
              }
            }
            else {
              uVar4 = Curl_add_buffer(iVar3,&DAT_00219584,2);
              if (uVar4 != 0) goto LAB_001bd340;
              uVar4 = Curl_add_buffer_send(iVar3,param_1,iVar17 + 0x8570,0,0);
              if (uVar4 != 0) {
                Curl_failf(iVar17,"Failed sending HTTP request");
                goto LAB_001bd340;
              }
            }
            uVar18 = 0;
            if (piVar23[2] == 0) {
              uVar18 = 0xffffffff;
              piVar9 = (int *)0x0;
            }
            else {
              piVar9 = piVar23 + 6;
            }
            Curl_setup_transfer(param_1,0,0xffffffff,1,piVar23 + 5,uVar18,piVar9);
          }
          if (piVar23[6] != 0) {
            Curl_pgrsSetUploadCounter(iVar17);
            iVar17 = Curl_pgrsUpdate(param_1);
            if (iVar17 != 0) {
              uVar4 = 0x2a;
              goto LAB_001bd340;
            }
          }
          uVar4 = 0;
          goto LAB_001bd340;
        }
      }
    }
  }
LAB_001bd33c:
  uVar4 = 0x1b;
LAB_001bd340:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar4);
  }
  return;
}



/* 0x001ae9dc Curl_http_readwrite_headers */

/* WARNING: Type propagation algorithm not settling */

int Curl_http_readwrite_headers(int param_1,int param_2,size_t *param_3,char *param_4)

{
  byte bVar1;
  byte *pbVar2;
  void *pvVar3;
  int iVar4;
  long lVar5;
  undefined4 uVar6;
  char *pcVar7;
  uint uVar8;
  char cVar9;
  int iVar10;
  char *pcVar11;
  size_t sVar12;
  byte *pbVar13;
  bool bVar14;
  int local_30;
  time_t local_2c [2];
  
  pcVar11 = *(char **)(param_1 + 0x58);
  do {
    *(char **)(param_1 + 0x5c) = pcVar11;
    pvVar3 = memchr(pcVar11,10,*param_3);
    *(void **)(param_1 + 0x60) = pvVar3;
    if (pvVar3 == (void *)0x0) {
      iVar10 = FUN_001bbfd0(param_1,param_1 + 0x14,*param_3);
      if (iVar10 != 0) {
        return iVar10;
      }
      if (*(int *)(param_1 + 0x4c) != 0) {
        return 0;
      }
      if (*(uint *)(param_1 + 0x54) < 6) {
        return 0;
      }
      iVar10 = FUN_001bbf60(*(undefined4 *)(param_1 + 0x208),*(undefined4 *)(param_1 + 0x424));
      if (iVar10 == 0) {
        *(undefined1 *)(param_1 + 0x44) = 0;
        *(undefined4 *)(param_1 + 0x48) = 2;
        return 0;
      }
      return 0;
    }
    sVar12 = (int)pvVar3 + (1 - (int)pcVar11);
    *param_3 = *param_3 - sVar12;
    iVar10 = *(int *)(param_1 + 0x60) + 1;
    *(int *)(param_1 + 0x58) = iVar10;
    iVar10 = FUN_001bbfd0(param_1,param_1 + 0x14,iVar10 - *(int *)(param_1 + 0x5c));
    if (iVar10 != 0) {
      return iVar10;
    }
    pcVar11 = *(char **)(param_1 + 0x424);
    *(undefined4 *)(param_1 + 0x60) = *(undefined4 *)(param_1 + 0x50);
    *(char **)(param_1 + 100) = pcVar11;
    if ((*(int *)(param_1 + 0x4c) == 0) && (5 < *(uint *)(param_1 + 0x54))) {
      iVar10 = FUN_001bbf60(*(undefined4 *)(param_1 + 0x208));
      if (iVar10 == 0) {
        *(undefined1 *)(param_1 + 0x44) = 0;
        if (*param_3 == 0) {
          *(undefined4 *)(param_1 + 0x48) = 2;
          *param_3 = sVar12;
        }
        else {
          *(undefined4 *)(param_1 + 0x48) = 1;
        }
        return 0;
      }
      pcVar11 = *(char **)(param_1 + 100);
    }
    cVar9 = *pcVar11;
    if (cVar9 == '\r' || cVar9 == '\n') {
      iVar10 = *(int *)(param_1 + 0x70);
      pcVar7 = pcVar11;
      if (cVar9 == '\r') {
        pcVar7 = pcVar11 + 1;
        *(char **)(param_1 + 100) = pcVar7;
        cVar9 = pcVar11[1];
      }
      if (cVar9 == '\n') {
        *(char **)(param_1 + 100) = pcVar7 + 1;
      }
      if (iVar10 - 100U < 100) {
        *(undefined1 *)(param_1 + 0x44) = 1;
        *(undefined4 *)(param_1 + 0x4c) = 0;
        if (*(int *)(param_1 + 0x7c) != 0) {
          *(undefined4 *)(param_1 + 0x7c) = 0;
          *(uint *)(param_1 + 0x98) = *(uint *)(param_1 + 0x98) | 2;
        }
      }
      else {
        *(undefined1 *)(param_1 + 0x44) = 0;
        if ((((*(int *)(param_1 + 0x14) == -1) && (*(char *)(param_1 + 0xb0) == '\0')) &&
            (*(char *)(param_2 + 0x194) == '\0')) &&
           ((10 < *(int *)(param_2 + 0x118) &&
            ((*(uint *)(*(int *)(param_2 + 0x1c0) + 0x38) & 0x40000) == 0)))) {
          Curl_infof(param_1,"no chunk, no close, no size. Assume close to signal end\n");
          *(undefined1 *)(param_2 + 0x194) = 1;
          iVar10 = *(int *)(param_1 + 0x70);
        }
        if (iVar10 == 0x1a1) {
          *(undefined4 *)(param_1 + 0x7c) = 3;
          *(uint *)(param_1 + 0x98) = *(uint *)(param_1 + 0x98) & 0xfffffffd;
        }
      }
      iVar4 = FUN_001bb82c(param_2);
      if (iVar4 != 0) {
        Curl_failf(param_1,"The requested URL returned error: %d",iVar10);
        return 0x16;
      }
      iVar10 = *(int *)(param_1 + 100) - *(int *)(param_1 + 0x424);
      if (*(char *)(param_1 + 0x230) == '\0') {
        uVar6 = 2;
      }
      else {
        uVar6 = 3;
      }
      iVar4 = Curl_client_write(param_2,uVar6,*(int *)(param_1 + 0x424),iVar10);
      if (iVar4 != 0) {
        return iVar4;
      }
      iVar4 = iVar10 + *(int *)(param_1 + 0x2c);
      *(int *)(param_1 + 0x2c) = iVar4;
      if (99 < *(int *)(param_1 + 0x70) - 100U) {
        iVar4 = 0;
      }
      *(int *)(param_1 + 0x856c) = iVar10 + *(int *)(param_1 + 0x856c);
      *(int *)(param_1 + 0x30) = iVar4;
      if (*param_4 == '\0') {
        iVar4 = Curl_http_auth_act(param_2);
        if (iVar4 != 0) {
          return iVar4;
        }
        if (*(char *)(param_2 + 0x1a3) != '\0') {
          Curl_infof(param_1,"Keep sending data to get tossed away!\n");
          *(uint *)(param_1 + 0x98) = *(uint *)(param_1 + 0x98) | 2;
        }
      }
      if (*(char *)(param_1 + 0x44) == '\0') {
        if (*(char *)(param_1 + 0x233) == '\0') {
          if (*(char *)(param_1 + 0xb0) == '\0') {
            iVar4 = *(int *)(param_1 + 0x14);
            goto LAB_001bebdc;
          }
          *(undefined4 *)(param_1 + 0x14) = 0xffffffff;
          *(undefined4 *)(param_1 + 0x1c) = 0xffffffff;
LAB_001bee84:
          if (*(int *)(param_1 + 0x1c) == 0) {
            *param_4 = '\x01';
          }
          else {
LAB_001bec08:
            if (*param_4 == '\0') {
              cVar9 = *(char *)(param_1 + 0x23c);
              goto joined_r0x001beeac;
            }
          }
        }
        else {
          *param_4 = '\x01';
          iVar4 = *(int *)(param_1 + 0x14);
LAB_001bebdc:
          if (iVar4 == -1) goto LAB_001bee84;
          Curl_pgrsSetDownloadSize(param_1);
          *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x14);
          if (*(int *)(param_1 + 0x14) != 0) goto LAB_001bec08;
          *param_4 = '\x01';
        }
        *(uint *)(param_1 + 0x98) = *(uint *)(param_1 + 0x98) & 0xfffffffe;
        cVar9 = *(char *)(param_1 + 0x23c);
joined_r0x001beeac:
        if (cVar9 == '\0') {
          return 0;
        }
        Curl_debug(param_1,1,*(undefined4 *)(param_1 + 0x5c),iVar10,param_2);
        return 0;
      }
      *(undefined4 *)(param_1 + 0x54) = 0;
      *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(param_1 + 0x424);
    }
    else {
      iVar10 = *(int *)(param_1 + 0x4c);
      *(int *)(param_1 + 0x4c) = iVar10 + 1;
      if (iVar10 == 0) {
        uVar8 = *(uint *)(*(int *)(param_2 + 0x1c0) + 0x38);
        if ((uVar8 & 1) == 0) {
          if (((uVar8 & 0x40000) == 0) ||
             (iVar10 = sscanf(pcVar11," RTSP/%d.%d %3d",local_2c,(int *)(param_2 + 0x11c),
                              (int *)(param_1 + 0x70)), iVar10 != 3)) {
LAB_001bf2f4:
            *(undefined1 *)(param_1 + 0x44) = 0;
            return 0;
          }
          *(undefined4 *)(param_2 + 0x118) = 0xb;
          *(int *)(param_2 + 0x11c) = *(int *)(param_2 + 0x11c) + local_2c[0] * 10;
        }
        else {
          iVar10 = sscanf(pcVar11," HTTP/%d.%d %3d",&local_30,(int *)(param_2 + 0x118),
                          (int *)(param_1 + 0x70));
          if (iVar10 == 3) {
            *(int *)(param_2 + 0x118) = *(int *)(param_2 + 0x118) + local_30 * 10;
          }
          else {
            iVar10 = sscanf(*(char **)(param_1 + 100)," HTTP %3d",(int *)(param_1 + 0x70));
            *(undefined4 *)(param_2 + 0x118) = 10;
            if (iVar10 == 0) {
              iVar10 = FUN_001bbf60(*(undefined4 *)(param_1 + 0x208),*(undefined4 *)(param_1 + 100))
              ;
              if (iVar10 == 0) goto LAB_001bf2f4;
              *(undefined4 *)(param_1 + 0x70) = 200;
              *(undefined4 *)(param_2 + 0x118) = 10;
            }
          }
        }
        iVar10 = *(int *)(param_1 + 0x70);
        *(int *)(param_1 + 0x8558) = iVar10;
        *(undefined4 *)(param_1 + 0x8560) = *(undefined4 *)(param_2 + 0x118);
        if ((*(int *)(param_1 + 0x84fc) == 0) ||
           (*(int *)(param_2 + 0x118) < *(int *)(param_1 + 0x84fc))) {
          *(int *)(param_1 + 0x84fc) = *(int *)(param_2 + 0x118);
        }
        if ((*(char *)(param_1 + 0x22c) != '\0') && (399 < iVar10)) {
          if (iVar10 == 0x191) {
            cVar9 = *(char *)(param_2 + 0x198);
joined_r0x001bf548:
            if (cVar9 != '\0') goto LAB_001bedd0;
          }
          else if (iVar10 == 0x197) {
            cVar9 = *(char *)(param_2 + 0x199);
            goto joined_r0x001bf548;
          }
          if (((*(int *)(param_1 + 0x8520) == 0) || (*(int *)(param_1 + 0x1b0) != 1)) ||
             (iVar10 != 0x1a0)) {
            Curl_failf(param_1,"The requested URL returned error: %d");
            return 0x16;
          }
        }
LAB_001bedd0:
        if (*(int *)(param_2 + 0x118) == 10) {
          Curl_infof(param_1,"HTTP 1.0, assume close after body\n");
          *(undefined1 *)(param_2 + 0x194) = 1;
          iVar10 = *(int *)(param_1 + 0x70);
        }
        else if ((10 < *(int *)(param_2 + 0x118)) && (*(char *)(param_2 + 0x194) == '\0')) {
          *(undefined1 *)(param_2 + 0x202) = 1;
          iVar10 = *(int *)(param_1 + 0x70);
        }
        if ((iVar10 == 0xcc) || (iVar10 == 0x130)) {
          if (*(int *)(param_1 + 0x1a8) != 0) {
            *(undefined1 *)(param_1 + 0x8568) = 1;
          }
          cVar9 = '\x01';
          *(undefined1 *)(param_1 + 0x9e) = 1;
          *(undefined4 *)(param_1 + 0x14) = 0;
          *(undefined4 *)(param_1 + 0x1c) = 0;
        }
        else {
          cVar9 = *(char *)(param_1 + 0x9e);
        }
        pcVar11 = *(char **)(param_1 + 100);
      }
      else {
        cVar9 = *(char *)(param_1 + 0x9e);
      }
      if ((cVar9 == '\0') && (*(char *)(param_1 + 0x253) == '\0')) {
        iVar10 = Curl_raw_nequal("Content-Length:",pcVar11,0xf);
        if (iVar10 == 0) {
          pcVar11 = *(char **)(param_1 + 100);
          goto LAB_001bec58;
        }
        lVar5 = strtol((char *)(*(int *)(param_1 + 100) + 0xf),(char **)0x0,10);
        if ((*(int *)(param_1 + 0x210) != 0) && (*(int *)(param_1 + 0x210) < lVar5)) {
          Curl_failf(param_1,"Maximum file size exceeded");
          return 0x3f;
        }
        if (lVar5 < 0) {
          *(undefined1 *)(param_2 + 0x194) = 1;
          Curl_infof(param_1,"Negative content-length: %ld, closing after transfer\n",lVar5);
        }
        else {
          *(long *)(param_1 + 0x14) = lVar5;
          *(long *)(param_1 + 0x1c) = lVar5;
          Curl_pgrsSetDownloadSize(param_1,lVar5);
        }
      }
      else {
LAB_001bec58:
        iVar10 = Curl_raw_nequal("Content-Type:",pcVar11,0xd);
        if (iVar10 == 0) {
          iVar10 = *(int *)(param_2 + 0x118);
          if (iVar10 == 10) {
            if (*(char *)(param_2 + 0x197) != '\0') {
              iVar10 = Curl_compareheader(*(undefined4 *)(param_1 + 100),"Proxy-Connection:",
                                          "keep-alive");
              if (iVar10 != 0) {
                *(undefined1 *)(param_2 + 0x194) = 0;
                Curl_infof(param_1,"HTTP/1.0 proxy connection set to keep alive!\n");
                goto LAB_001beca8;
              }
              iVar10 = *(int *)(param_2 + 0x118);
              goto LAB_001bec78;
            }
LAB_001bef1c:
            iVar10 = Curl_compareheader(*(undefined4 *)(param_1 + 100),"Connection:","keep-alive");
            if (iVar10 != 0) {
              *(undefined1 *)(param_2 + 0x194) = 0;
              Curl_infof(param_1,"HTTP/1.0 connection set to keep alive!\n");
              goto LAB_001beca8;
            }
          }
          else {
LAB_001bec78:
            if (iVar10 == 0xb) {
              if (*(char *)(param_2 + 0x197) != '\0') {
                iVar10 = Curl_compareheader(*(undefined4 *)(param_1 + 100),"Proxy-Connection:",
                                            "close");
                if (iVar10 != 0) {
                  *(undefined1 *)(param_2 + 0x194) = 1;
                  Curl_infof(param_1,"HTTP/1.1 proxy connection set close!\n");
                  goto LAB_001beca8;
                }
                iVar10 = *(int *)(param_2 + 0x118);
                goto LAB_001bec80;
              }
            }
            else {
LAB_001bec80:
              if (iVar10 == 10) goto LAB_001bef1c;
            }
          }
          iVar10 = Curl_compareheader(*(undefined4 *)(param_1 + 100),"Connection:","close");
          if (iVar10 == 0) {
            iVar10 = Curl_raw_nequal("Transfer-Encoding:",*(undefined4 *)(param_1 + 100),0x12);
            if (iVar10 == 0) {
              iVar10 = Curl_raw_nequal("Content-Encoding:",*(undefined4 *)(param_1 + 100),0x11);
              if ((iVar10 == 0) || (*(int *)(param_1 + 0x284) == 0)) {
                iVar10 = Curl_raw_nequal("Content-Range:",*(undefined4 *)(param_1 + 100),0xe);
                if (iVar10 == 0) {
                  if ((*(int *)(param_1 + 0x344) == 0) ||
                     (iVar10 = Curl_raw_nequal("Set-Cookie:",*(undefined4 *)(param_1 + 100),0xb),
                     iVar10 == 0)) {
                    iVar10 = Curl_raw_nequal("Last-Modified:",*(undefined4 *)(param_1 + 100),0xe);
                    if ((iVar10 == 0) ||
                       ((*(int *)(param_1 + 0x1a8) == 0 && (*(char *)(param_1 + 0x225) == '\0')))) {
                      iVar10 = Curl_raw_nequal("WWW-Authenticate:",*(undefined4 *)(param_1 + 100),
                                               0x11);
                      if ((iVar10 == 0) || (iVar10 = *(int *)(param_1 + 0x70), iVar10 != 0x191)) {
                        iVar4 = Curl_raw_nequal("Proxy-authenticate:",*(undefined4 *)(param_1 + 100)
                                                ,0x13);
                        iVar10 = *(int *)(param_1 + 0x70);
                        if ((iVar4 != 0) && (iVar10 == 0x197)) goto LAB_001bf804;
                        if ((99 < iVar10 - 300U) ||
                           ((iVar10 = Curl_raw_nequal("Location:",*(undefined4 *)(param_1 + 100),9),
                            iVar10 == 0 || (*(int *)(param_1 + 0xa0) != 0)))) {
                          if ((*(uint *)(*(int *)(param_2 + 0x1c0) + 0x38) & 0x40000) != 0) {
                            return 4;
                          }
                          goto LAB_001beca8;
                        }
                        pcVar11 = (char *)FUN_001bbc28(*(undefined4 *)(param_1 + 100));
                        if (pcVar11 == (char *)0x0) {
                          return 0x1b;
                        }
                        if (*pcVar11 == '\0') goto LAB_001befe4;
                        *(char **)(param_1 + 0xa0) = pcVar11;
                        if (*(char *)(param_1 + 0x22d) == '\0') goto LAB_001beca8;
                        iVar10 = (*Curl_cstrdup)();
                        *(int *)(param_1 + 0xa4) = iVar10;
                        if (iVar10 == 0) {
                          return 0x1b;
                        }
                        iVar10 = FUN_001bb8e0(param_2);
                      }
                      else {
LAB_001bf804:
                        iVar10 = Curl_http_input_auth(param_2,iVar10,*(undefined4 *)(param_1 + 100))
                        ;
                      }
                      if (iVar10 != 0) {
                        return iVar10;
                      }
                    }
                    else {
                      local_2c[0] = time((time_t *)0x0);
                      uVar6 = curl_getdate(*(int *)(param_1 + 100) + 0xe);
                      bVar14 = *(char *)(param_1 + 0x225) != '\0';
                      iVar10 = 0;
                      if (bVar14) {
                        iVar10 = 0x8564;
                      }
                      *(undefined4 *)(param_1 + 0x84) = uVar6;
                      if (bVar14) {
                        *(undefined4 *)(param_1 + iVar10) = uVar6;
                      }
                    }
                  }
                  else {
                    Curl_share_lock(param_1,2,2);
                    iVar10 = *(int *)(param_2 + 0x1f0);
                    if (iVar10 == 0) {
                      iVar10 = *(int *)(param_2 + 0x80);
                    }
                    Curl_cookie_add(param_1,*(undefined4 *)(param_1 + 0x344),1,
                                    *(int *)(param_1 + 100) + 0xb,iVar10,
                                    *(undefined4 *)(param_1 + 0x8514));
                    Curl_share_unlock(param_1,2);
                  }
                }
                else {
                  iVar10 = *(int *)(param_1 + 100);
                  pbVar13 = (byte *)(iVar10 + 0xe);
                  if (*(byte *)(iVar10 + 0xe) != 0 && 9 < *(byte *)(iVar10 + 0xe) - 0x30) {
                    pbVar2 = (byte *)(iVar10 + 0xf);
                    do {
                      pbVar13 = pbVar2;
                      uVar8 = (uint)*pbVar13;
                      pbVar2 = pbVar13 + 1;
                    } while ((uVar8 == 0 || 8 < uVar8 - 0x30) && (uVar8 != 0 && uVar8 - 0x30 != 9));
                  }
                  lVar5 = strtol((char *)pbVar13,(char **)0x0,10);
                  *(long *)(param_1 + 0x6c) = lVar5;
                  if (lVar5 == *(int *)(param_1 + 0x8520)) {
                    *(undefined1 *)(param_1 + 0x68) = 1;
                  }
                }
              }
              else {
                iVar10 = *(int *)(param_1 + 100);
                pbVar13 = (byte *)(iVar10 + 0x11);
                if ((*(byte *)(iVar10 + 0x11) != 0) &&
                   ((*(byte *)(_ctype_ + (uint)*(byte *)(iVar10 + 0x11) + 1) & 8) != 0)) {
                  pbVar2 = (byte *)(iVar10 + 0x12);
                  do {
                    pbVar13 = pbVar2;
                    if (*pbVar13 == 0) break;
                    pbVar2 = pbVar13 + 1;
                  } while ((*(byte *)(_ctype_ + (uint)*pbVar13 + 1) & 8) != 0);
                }
                iVar10 = Curl_raw_nequal("identity",pbVar13,8);
                if (iVar10 == 0) {
                  iVar10 = Curl_raw_nequal("deflate",pbVar13,7);
                  if (iVar10 == 0) {
                    iVar10 = Curl_raw_nequal(&DAT_0021bc08,pbVar13,4);
                    if ((iVar10 == 0) && (iVar10 = Curl_raw_nequal("x-gzip",pbVar13,6), iVar10 == 0)
                       ) {
                      iVar10 = Curl_raw_nequal("compress",pbVar13,8);
                      if ((iVar10 != 0) ||
                         (iVar10 = Curl_raw_nequal("x-compress",pbVar13,10), iVar10 != 0)) {
                        *(undefined4 *)(param_1 + 0x80) = 3;
                      }
                    }
                    else {
                      *(undefined4 *)(param_1 + 0x80) = 2;
                    }
                  }
                  else {
                    *(undefined4 *)(param_1 + 0x80) = 1;
                  }
                }
                else {
                  *(undefined4 *)(param_1 + 0x80) = 0;
                }
              }
            }
            else {
              pbVar13 = (byte *)(*(int *)(param_1 + 100) + 0x12);
              while( true ) {
                bVar1 = *pbVar13;
                while ((uVar8 = (uint)bVar1, uVar8 != 0 &&
                       (((*(byte *)(_ctype_ + uVar8 + 1) & 8) != 0 || (uVar8 == 0x2c))))) {
                  pbVar13 = pbVar13 + 1;
                  bVar1 = *pbVar13;
                }
                iVar10 = Curl_raw_nequal("chunked",pbVar13,7);
                if (iVar10 != 0) {
                  *(undefined1 *)(param_1 + 0xb0) = 1;
                  pbVar13 = pbVar13 + 7;
                  Curl_httpchunk_init(param_2);
                }
                if (*(int *)(param_1 + 0x80) != 0) break;
                iVar10 = Curl_raw_nequal("identity",pbVar13,8);
                if (iVar10 == 0) {
                  iVar10 = Curl_raw_nequal("deflate",pbVar13,7);
                  if (iVar10 == 0) {
                    iVar10 = Curl_raw_nequal(&DAT_0021bc08,pbVar13,4);
                    if (iVar10 == 0) {
                      iVar10 = Curl_raw_nequal("x-gzip",pbVar13,6);
                      if (iVar10 == 0) {
                        iVar10 = Curl_raw_nequal("compress",pbVar13,8);
                        if (iVar10 == 0) {
                          iVar10 = Curl_raw_nequal("x-compress",pbVar13,10);
                          if (iVar10 == 0) break;
                          pbVar13 = pbVar13 + 10;
                          *(undefined4 *)(param_1 + 0x80) = 3;
                        }
                        else {
                          pbVar13 = pbVar13 + 8;
                          *(undefined4 *)(param_1 + 0x80) = 3;
                        }
                      }
                      else {
                        pbVar13 = pbVar13 + 6;
                        *(undefined4 *)(param_1 + 0x80) = 2;
                      }
                    }
                    else {
                      pbVar13 = pbVar13 + 4;
                      *(undefined4 *)(param_1 + 0x80) = 2;
                    }
                  }
                  else {
                    pbVar13 = pbVar13 + 7;
                    *(undefined4 *)(param_1 + 0x80) = 1;
                  }
                }
                else {
                  *(undefined4 *)(param_1 + 0x80) = 0;
                  pbVar13 = pbVar13 + 8;
                }
              }
            }
          }
          else {
            *(undefined1 *)(param_2 + 0x194) = 1;
          }
        }
        else {
          pcVar11 = (char *)FUN_001bbc28(*(undefined4 *)(param_1 + 100));
          if (pcVar11 == (char *)0x0) {
            return 0x1b;
          }
          if (*pcVar11 != '\0') {
            Curl_safefree(*(undefined4 *)(param_1 + 0x8580));
            *(char **)(param_1 + 0x8580) = pcVar11;
            goto LAB_001beca8;
          }
LAB_001befe4:
          (*Curl_cfree)();
        }
      }
LAB_001beca8:
      if (*(char *)(param_1 + 0x230) == '\0') {
        uVar6 = 2;
      }
      else {
        uVar6 = 3;
      }
      if (*(char *)(param_1 + 0x23c) != '\0') {
        Curl_debug(param_1,1,*(undefined4 *)(param_1 + 100),*(undefined4 *)(param_1 + 0x54),param_2)
        ;
      }
      iVar10 = Curl_client_write(param_2,uVar6,*(undefined4 *)(param_1 + 100),
                                 *(undefined4 *)(param_1 + 0x54));
      if (iVar10 != 0) {
        return iVar10;
      }
      iVar10 = *(int *)(param_1 + 0x54);
      *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(param_1 + 0x424);
      *(undefined4 *)(param_1 + 0x54) = 0;
      *(int *)(param_1 + 0x856c) = *(int *)(param_1 + 0x856c) + iVar10;
      *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + iVar10;
    }
    if (*param_4 != '\0') {
      return 0;
    }
    pcVar11 = *(char **)(param_1 + 0x58);
    if (*pcVar11 == '\0') {
      return 0;
    }
  } while( true );
}



/* 0x001af9c0 Curl_httpchunk_init */

void Curl_httpchunk_init(int param_1)

{
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 1;
  *(undefined4 *)(param_1 + 0x24) = 0;
  return;
}



/* 0x001af9d8 Curl_httpchunk_read */

undefined4 Curl_httpchunk_read(int *param_1,byte *param_2,uint param_3,int *param_4)

{
  byte bVar1;
  ulong uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  bool bVar8;
  bool bVar9;
  
  iVar7 = *param_1;
  *param_4 = 0;
  if (((*(char *)(iVar7 + 0x25c) != '\0') && (*(char *)(iVar7 + 0x9d) == '\0')) &&
     (iVar3 = Curl_client_write(param_1,1,param_2,param_3), iVar3 != 0)) {
    return 4;
  }
joined_r0x001bfa1c:
  if (param_3 == 0) {
    return 0;
  }
  switch(param_1[7]) {
  case 1:
    bVar1 = *param_2;
    uVar6 = bVar1 - 0x30;
    uVar4 = (bVar1 & 0xffffffdf) - 0x41;
    bVar9 = 8 < uVar6;
    bVar8 = uVar6 == 9;
    if (9 < uVar6) {
      bVar9 = 4 < uVar4;
      bVar8 = uVar4 == 5;
    }
    if (bVar9 && !bVar8) {
      if (param_1[6] == 0) {
        return 2;
      }
      *(undefined1 *)((int)param_1 + param_1[6] + 4) = 0;
      uVar2 = strtoul((char *)(param_1 + 1),(char **)0x0,0x10);
      param_1[7] = 2;
      param_1[8] = uVar2;
    }
    else {
      iVar3 = param_1[6];
      if (0xf < iVar3) {
        return 1;
      }
      param_2 = param_2 + 1;
      param_3 = param_3 - 1;
      *(byte *)((int)param_1 + iVar3 + 4) = bVar1;
      param_1[6] = iVar3 + 1;
    }
    goto joined_r0x001bfa1c;
  case 2:
    bVar1 = *param_2;
    param_3 = param_3 - 1;
    param_2 = param_2 + 1;
    if (bVar1 == 0xd) {
      param_1[7] = 3;
    }
    goto joined_r0x001bfa1c;
  case 3:
    if (*param_2 == 10) {
      if (param_1[8] == 0) {
        param_1[7] = 9;
        param_1[0xd6] = 0;
      }
      else {
        param_1[7] = 4;
      }
    }
    else {
      param_1[7] = 3;
    }
    break;
  case 4:
    uVar4 = param_1[8];
    if (param_3 < (uint)param_1[8]) {
      uVar4 = param_3;
    }
    if (((*(char *)(iVar7 + 0x9d) == '\0') && (*(char *)(iVar7 + 0x25c) == '\0')) &&
       (iVar3 = Curl_client_write(param_1,1,param_2,uVar4), iVar3 != 0)) {
      return 4;
    }
    param_2 = param_2 + uVar4;
    param_3 = param_3 - uVar4;
    *param_4 = *param_4 + uVar4;
    iVar3 = param_1[8];
    param_1[8] = iVar3 - uVar4;
    if (iVar3 - uVar4 == 0) {
      param_1[7] = 5;
    }
    goto joined_r0x001bfa1c;
  case 5:
    if (*param_2 != 0xd) {
      return 3;
    }
    param_2 = param_2 + 1;
    param_3 = param_3 - 1;
    param_1[7] = 6;
    goto joined_r0x001bfa1c;
  case 6:
    if (*param_2 != 10) {
      return 3;
    }
    param_2 = param_2 + 1;
    param_3 = param_3 - 1;
    Curl_httpchunk_init(param_1);
    goto joined_r0x001bfa1c;
  case 7:
    if (*param_2 != 0xd) {
      return 3;
    }
    param_1[7] = 8;
    break;
  case 8:
    if (*param_2 == 10) {
      param_1[9] = param_3 - 1;
      return 0xffffffff;
    }
    return 3;
  case 9:
    if (*param_2 == 0xd) {
      iVar3 = param_1[0xd6];
      if (iVar3 == 0) {
        param_1[7] = 0xb;
        goto joined_r0x001bfa1c;
      }
      param_1[0xd6] = iVar3 + 1;
      *(undefined1 *)(param_1[0xd4] + iVar3) = 0xd;
      iVar3 = param_1[0xd6];
      param_1[0xd6] = iVar3 + 1;
      *(undefined1 *)(param_1[0xd4] + iVar3) = 10;
      *(undefined1 *)(param_1[0xd4] + param_1[0xd6]) = 0;
      if ((*(char *)(iVar7 + 0x25c) == '\0') &&
         (iVar3 = Curl_client_write(param_1,2,param_1[0xd4],param_1[0xd6]), iVar3 != 0)) {
        return 4;
      }
      param_1[7] = 10;
      param_1[0xd6] = 0;
    }
    else {
      iVar5 = param_1[0xd6];
      iVar3 = param_1[0xd5];
      if (iVar5 < iVar3) {
        iVar3 = param_1[0xd4];
      }
      else {
        if (iVar3 == 0) {
          param_1[0xd5] = 0x80;
          iVar3 = (*Curl_cmalloc)(0x83);
        }
        else {
          param_1[0xd5] = iVar3 * 2;
          iVar3 = (*Curl_crealloc)(param_1[0xd4],iVar3 * 2 + 3);
        }
        if (iVar3 == 0) {
          return 7;
        }
        iVar5 = param_1[0xd6];
        param_1[0xd4] = iVar3;
      }
      param_1[0xd6] = iVar5 + 1;
      *(byte *)(iVar3 + iVar5) = *param_2;
    }
    break;
  case 10:
    if (*param_2 != 10) {
      return 3;
    }
    param_1[7] = 0xb;
    break;
  case 0xb:
    goto LAB_001bfa6c;
  default:
    return 5;
  }
  param_2 = param_2 + 1;
  param_3 = param_3 - 1;
  goto joined_r0x001bfa1c;
LAB_001bfa6c:
  if (*param_2 == 0xd) {
    param_2 = param_2 + 1;
    param_3 = param_3 - 1;
    param_1[7] = 8;
  }
  else {
    param_1[7] = 9;
  }
  goto joined_r0x001bfa1c;
}



/* 0x001aff20 Curl_input_digest */

void Curl_input_digest(int *param_1,int param_2,byte *param_3)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  char *__s;
  char *pcVar6;
  uint uVar7;
  byte bVar8;
  byte *pbVar9;
  byte *pbVar10;
  byte *pbVar11;
  int *piVar12;
  bool bVar13;
  bool bVar14;
  char *pcStack_530;
  byte local_52c [256];
  byte local_42c [1024];
  int local_2c;
  
  if (param_2 == 0) {
    piVar12 = (int *)(*param_1 + 0x8460);
  }
  else {
    piVar12 = (int *)(*param_1 + 0x8484);
  }
  local_2c = __stack_chk_guard;
  if (*param_3 != 0) {
    bVar8 = *(byte *)(_ctype_ + (uint)*param_3 + 1);
    while ((bVar8 & 8) != 0) {
      pbVar10 = param_3 + 1;
      param_3 = param_3 + 1;
      if (*pbVar10 == 0) break;
      bVar8 = *(byte *)(_ctype_ + (uint)*pbVar10 + 1);
    }
  }
  iVar3 = Curl_raw_nequal("Digest",param_3,6);
  uVar4 = 0;
  if (iVar3 != 0) {
    iVar3 = *piVar12;
    bVar2 = false;
    bVar1 = false;
    FUN_001bfddc(piVar12);
    bVar8 = param_3[6];
    pbVar10 = param_3 + 6;
    while (uVar7 = (uint)bVar8, uVar7 != 0) {
      while (bVar8 = *(byte *)(_ctype_ + uVar7 + 1), (bVar8 & 8) != 0) {
        uVar7 = (uint)pbVar10[1];
        pbVar10 = pbVar10 + 1;
        if (uVar7 == 0) goto LAB_001c0070;
      }
      if (uVar7 == 0x3d) {
        local_52c[0] = bVar8 & 8;
      }
      else {
        pbVar11 = local_52c + 1;
        while( true ) {
          pbVar9 = pbVar11;
          pbVar10 = pbVar10 + 1;
          pbVar9[-1] = (byte)uVar7;
          bVar8 = *pbVar10;
          uVar7 = (uint)bVar8;
          if (bVar8 == 0x3d || bVar8 == 0) break;
          pbVar11 = pbVar9 + 1;
          if (pbVar9 + 1 == local_42c) {
            *pbVar9 = 0;
            goto LAB_001c0070;
          }
        }
        *pbVar9 = 0;
        if (bVar8 != 0x3d) break;
      }
      bVar8 = pbVar10[1];
      if (bVar8 == 0x22) {
        bVar8 = pbVar10[2];
        pbVar11 = pbVar10 + 2;
        if (bVar8 == 0) goto LAB_001c0560;
        pbVar9 = local_42c;
        iVar5 = 0x3fe;
        bVar13 = false;
        pbVar10 = pbVar10 + 3;
        do {
          pbVar11 = pbVar10;
          if (bVar8 == 0xd) {
LAB_001c03c0:
            iVar5 = 0;
          }
          else {
            if ((char)bVar8 < '\x0e') {
              if (bVar8 != 10) goto LAB_001c03a0;
              goto LAB_001c03c0;
            }
            if (bVar8 == 0x22) {
              if (bVar13) goto LAB_001c03a0;
              iVar5 = 0;
            }
            else if ((bVar8 != 0x5c) || (bVar13)) {
LAB_001c03a0:
              *pbVar9 = bVar8;
              bVar13 = false;
              pbVar9 = pbVar9 + 1;
            }
            else {
              *pbVar9 = 0x5c;
              pbVar9 = pbVar9 + 1;
              bVar13 = true;
            }
          }
          bVar8 = *pbVar11;
          if (bVar8 == 0) break;
          bVar14 = iVar5 != 0;
          iVar5 = iVar5 + -1;
          pbVar10 = pbVar11 + 1;
        } while (bVar14);
      }
      else {
        pbVar11 = pbVar10 + 1;
        if (bVar8 != 0) {
          pbVar9 = local_42c;
          iVar5 = 0x3fe;
          bVar13 = false;
          pbVar11 = pbVar10 + 2;
          do {
            if (bVar8 == 0xd) {
LAB_001c0248:
              iVar5 = 0;
LAB_001c016c:
              bVar8 = *pbVar11;
            }
            else {
              if ('\r' < (char)bVar8) {
                if (bVar8 == 0x2c) goto LAB_001c0248;
                if ((bVar8 != 0x5c) || (bVar13)) goto LAB_001c01a0;
                *pbVar9 = 0x5c;
                pbVar9 = pbVar9 + 1;
                bVar13 = true;
                goto LAB_001c016c;
              }
              if (bVar8 == 10) goto LAB_001c0248;
LAB_001c01a0:
              *pbVar9 = bVar8;
              bVar8 = *pbVar11;
              pbVar9 = pbVar9 + 1;
              bVar13 = false;
            }
            if (bVar8 == 0) goto LAB_001c01bc;
            bVar14 = iVar5 == 0;
            iVar5 = iVar5 + -1;
            if (bVar14) goto LAB_001c01bc;
            pbVar11 = pbVar11 + 1;
          } while( true );
        }
LAB_001c0560:
        pbVar9 = local_42c;
      }
LAB_001c01bc:
      *pbVar9 = 0;
      iVar5 = Curl_raw_equal(local_52c,"nonce");
      if (iVar5 != 0) {
        iVar5 = (*Curl_cstrdup)(local_42c);
        *piVar12 = iVar5;
        goto joined_r0x001c0558;
      }
      iVar5 = Curl_raw_equal(local_52c,"stale");
      if (iVar5 != 0) {
        iVar5 = Curl_raw_equal(local_42c,&DAT_00215f74);
        if (iVar5 != 0) {
          *(undefined1 *)(piVar12 + 4) = 1;
          piVar12[8] = 1;
        }
        goto LAB_001c01fc;
      }
      iVar5 = Curl_raw_equal(local_52c,"realm");
      if (iVar5 == 0) {
        iVar5 = Curl_raw_equal(local_52c,"opaque");
        if (iVar5 != 0) {
          iVar5 = (*Curl_cstrdup)(local_42c);
          piVar12[5] = iVar5;
          goto joined_r0x001c0558;
        }
        iVar5 = Curl_raw_equal(local_52c,&DAT_0021bcb8);
        if (iVar5 != 0) {
          __s = (char *)(*Curl_cstrdup)(local_42c);
          if (__s != (char *)0x0) {
            pcVar6 = strtok_r(__s,",",&pcStack_530);
            if (pcVar6 != (char *)0x0) {
              do {
                iVar5 = Curl_raw_equal(pcVar6,&DAT_0021bcbc);
                if (iVar5 == 0) {
                  iVar5 = Curl_raw_equal(pcVar6,"auth-int");
                  if (iVar5 != 0) {
                    bVar2 = true;
                  }
                }
                else {
                  bVar1 = true;
                }
                pcVar6 = strtok_r((char *)0x0,",",&pcStack_530);
              } while (pcVar6 != (char *)0x0);
            }
            (*Curl_cfree)(__s);
            if (bVar1) {
              iVar5 = (*Curl_cstrdup)(&DAT_0021bcbc);
              piVar12[6] = iVar5;
            }
            else {
              if (!bVar2) goto LAB_001c01fc;
              iVar5 = (*Curl_cstrdup)("auth-int");
              piVar12[6] = iVar5;
            }
            goto joined_r0x001c0558;
          }
          goto LAB_001c02d4;
        }
        iVar5 = Curl_raw_equal(local_52c,"algorithm");
        if (iVar5 != 0) {
          iVar5 = (*Curl_cstrdup)(local_42c);
          piVar12[7] = iVar5;
          if (iVar5 == 0) goto LAB_001c02d4;
          iVar5 = Curl_raw_equal(local_42c,"MD5-sess");
          if (iVar5 == 0) {
            iVar5 = Curl_raw_equal(local_42c,&DAT_0021bce8);
            if (iVar5 == 0) {
              uVar4 = 2;
              goto LAB_001c0098;
            }
            piVar12[3] = 0;
          }
          else {
            piVar12[3] = 1;
          }
        }
      }
      else {
        iVar5 = (*Curl_cstrdup)(local_42c);
        piVar12[2] = iVar5;
joined_r0x001c0558:
        if (iVar5 == 0) {
LAB_001c02d4:
          uVar4 = 3;
          goto LAB_001c0098;
        }
      }
LAB_001c01fc:
      uVar7 = (uint)*pbVar11;
      if (uVar7 == 0) break;
      bVar8 = *(byte *)(_ctype_ + uVar7 + 1);
      while ((bVar8 & 8) != 0) {
        uVar7 = (uint)pbVar11[1];
        pbVar11 = pbVar11 + 1;
        if (uVar7 == 0) goto LAB_001c0070;
        bVar8 = *(byte *)(_ctype_ + uVar7 + 1);
      }
      if (uVar7 == 0x2c) {
        pbVar10 = pbVar11 + 1;
        bVar8 = pbVar11[1];
      }
      else {
        bVar8 = *pbVar11;
        pbVar10 = pbVar11;
      }
    }
LAB_001c0070:
    if ((iVar3 == 0) || ((char)piVar12[4] != '\0')) {
      if (*piVar12 == 0) {
        uVar4 = 1;
      }
      else {
        uVar4 = 4;
      }
    }
    else {
      uVar4 = 1;
    }
  }
LAB_001c0098:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar4);
  }
  return;
}



/* 0x001b0618 Curl_output_digest */

void Curl_output_digest(int *param_1,int param_2,undefined4 param_3,char *param_4)

{
  char *pcVar1;
  size_t sVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  undefined1 *puVar6;
  int *piVar7;
  undefined1 *puVar8;
  int iVar9;
  int iVar10;
  bool bVar11;
  int local_98;
  char acStack_94 [8];
  undefined4 local_8c [2];
  undefined1 auStack_84 [16];
  undefined1 auStack_74 [36];
  undefined1 auStack_50 [36];
  int local_2c;
  
  bVar11 = param_2 == 0;
  if (bVar11) {
    piVar7 = param_1 + 0x78;
  }
  else {
    piVar7 = param_1 + 0x75;
  }
  iVar10 = *param_1;
  iVar9 = iVar10 + 0x8400;
  if (bVar11) {
    puVar6 = (undefined1 *)param_1[0x41];
    piVar5 = (int *)(iVar10 + 0x8460);
    puVar8 = (undefined1 *)param_1[0x42];
  }
  else {
    puVar6 = (undefined1 *)param_1[0x43];
    puVar8 = (undefined1 *)param_1[0x44];
    piVar5 = (int *)(iVar10 + 0x8484);
    iVar9 = iVar10 + 0x84b8;
  }
  if (bVar11) {
    iVar9 = iVar9 + 0xa8;
  }
  local_2c = __stack_chk_guard;
  if (*piVar7 != 0) {
    Curl_safefree();
    *piVar7 = 0;
  }
  if (puVar6 == (undefined1 *)0x0) {
    puVar6 = &DAT_002141ec;
  }
  if (puVar8 == (undefined1 *)0x0) {
    puVar8 = &DAT_002141ec;
  }
  if (*piVar5 == 0) {
    *(undefined1 *)(iVar9 + 0xc) = 0;
    uVar3 = 0;
    goto LAB_001c09c8;
  }
  *(undefined1 *)(iVar9 + 0xc) = 1;
  if (piVar5[8] == 0) {
    piVar5[8] = 1;
  }
  if (piVar5[1] == 0) {
    curlx_tvnow(local_8c);
    curl_msnprintf(acStack_94,7,"%06ld",local_8c[0]);
    sVar2 = strlen(acStack_94);
    iVar10 = Curl_base64_encode(iVar10,acStack_94,sVar2,&local_98);
    if (iVar10 != 0) {
      piVar5[1] = local_98;
      goto LAB_001c06d4;
    }
  }
  else {
LAB_001c06d4:
    iVar10 = curl_maprintf("%s:%s:%s",puVar6,piVar5[2],puVar8);
    if (iVar10 != 0) {
      Curl_md5it(auStack_84,iVar10);
      (*Curl_cfree)(iVar10);
      iVar10 = (*Curl_cmalloc)(0x21);
      if (iVar10 != 0) {
        FUN_001bfedc(auStack_84,iVar10);
        if (piVar5[3] == 1) {
          iVar4 = curl_maprintf("%s:%s:%s",iVar10,*piVar5,piVar5[1]);
          if (iVar4 == 0) goto LAB_001c09c4;
          Curl_md5it(auStack_84,iVar4);
          (*Curl_cfree)(iVar4);
          FUN_001bfedc(auStack_84,iVar10);
        }
        if ((*(char *)(iVar9 + 0xe) == '\0') ||
           (pcVar1 = strchr(param_4,0x3f), pcVar1 == (char *)0x0)) {
          iVar9 = curl_maprintf("%s:%s",param_3,param_4);
        }
        else {
          iVar9 = curl_maprintf("%s:%.*s",param_3,(int)pcVar1 - (int)param_4,param_4);
        }
        if (iVar9 == 0) {
          (*Curl_cfree)(iVar10);
        }
        else {
          if (piVar5[6] != 0) {
            Curl_raw_equal(piVar5[6],"auth-int");
          }
          Curl_md5it(auStack_84,iVar9);
          (*Curl_cfree)(iVar9);
          FUN_001bfedc(auStack_84,auStack_50);
          if (piVar5[6] == 0) {
            iVar9 = curl_maprintf("%s:%s:%s",iVar10,*piVar5,auStack_50);
          }
          else {
            iVar9 = curl_maprintf("%s:%s:%08x:%s:%s:%s",iVar10,*piVar5,piVar5[8],piVar5[1],piVar5[6]
                                  ,auStack_50);
          }
          (*Curl_cfree)(iVar10);
          if (iVar9 != 0) {
            Curl_md5it(auStack_84,iVar9);
            (*Curl_cfree)(iVar9);
            FUN_001bfedc(auStack_84,auStack_74);
            if (piVar5[6] == 0) {
              pcVar1 = "Proxy-";
              if (param_2 == 0) {
                pcVar1 = "";
              }
              pcVar1 = (char *)curl_maprintf("%sAuthorization: Digest username=\"%s\", realm=\"%s\", nonce=\"%s\", uri=\"%s\", response=\"%s\""
                                             ,pcVar1,puVar6,piVar5[2],*piVar5,param_4,auStack_74);
              *piVar7 = (int)pcVar1;
            }
            else {
              pcVar1 = "Proxy-";
              if (param_2 == 0) {
                pcVar1 = "";
              }
              iVar9 = curl_maprintf("%sAuthorization: Digest username=\"%s\", realm=\"%s\", nonce=\"%s\", uri=\"%s\", cnonce=\"%s\", nc=%08x, qop=\"%s\", response=\"%s\""
                                    ,pcVar1,puVar6,piVar5[2],*piVar5,param_4,piVar5[1],piVar5[8],
                                    piVar5[6],auStack_74);
              *piVar7 = iVar9;
              iVar9 = Curl_raw_equal(piVar5[6],&DAT_0021bcbc);
              if (iVar9 != 0) {
                piVar5[8] = piVar5[8] + 1;
              }
              pcVar1 = (char *)*piVar7;
            }
            if (pcVar1 != (char *)0x0) {
              if (piVar5[5] != 0) {
                pcVar1 = (char *)curl_maprintf("%s, opaque=\"%s\"",pcVar1);
                if (pcVar1 == (char *)0x0) goto LAB_001c09c4;
                (*Curl_cfree)(*piVar7);
                *piVar7 = (int)pcVar1;
              }
              if (piVar5[7] != 0) {
                pcVar1 = (char *)curl_maprintf("%s, algorithm=\"%s\"",pcVar1);
                if (pcVar1 == (char *)0x0) goto LAB_001c09c4;
                (*Curl_cfree)(*piVar7);
                *piVar7 = (int)pcVar1;
              }
              sVar2 = strlen(pcVar1);
              pcVar1 = (char *)(*Curl_crealloc)(pcVar1,sVar2 + 3);
              if (pcVar1 != (char *)0x0) {
                sVar2 = strlen(pcVar1);
                (pcVar1 + sVar2)[0] = '\r';
                (pcVar1 + sVar2)[1] = '\n';
                uVar3 = 0;
                pcVar1[sVar2 + 2] = '\0';
                *piVar7 = (int)pcVar1;
                goto LAB_001c09c8;
              }
            }
          }
        }
      }
    }
  }
LAB_001c09c4:
  uVar3 = 0x1b;
LAB_001c09c8:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}



/* 0x001b0b94 Curl_digest_cleanup */

void Curl_digest_cleanup(int param_1)

{
  FUN_001bfddc(param_1 + 0x8460);
  FUN_001bfddc(param_1 + 0x8484);
  return;
}



/* 0x001b0bb0 Curl_proxyCONNECT */

int Curl_proxyCONNECT(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  bool bVar2;
  void *__ptr;
  void *__ptr_00;
  int iVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined4 uVar6;
  undefined1 *puVar7;
  int iVar8;
  char *pcVar9;
  uint uVar10;
  char *pcVar11;
  char *pcVar12;
  undefined *puVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  char *pcVar19;
  uint local_9c;
  uint local_78;
  int local_44;
  int local_40;
  uint local_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  
  iVar16 = *param_1;
  local_78 = 0;
  iVar17 = *(int *)(iVar16 + 0x154);
  local_9c = 0;
  local_44 = 0;
  if (iVar17 == 0) {
    iVar17 = 3600000;
  }
  iVar18 = param_1[param_2 + 0x4c];
  *(undefined1 *)((int)param_1 + 0x1aa) = 0;
  do {
    if (*(char *)((int)param_1 + 0x1a1) == '\0') {
      Curl_infof(iVar16,"Establish HTTP proxy tunnel to %s:%hu\n",param_3,param_4);
      if (*(void **)(iVar16 + 0xa4) != (void *)0x0) {
        free(*(void **)(iVar16 + 0xa4));
        *(undefined4 *)(iVar16 + 0xa4) = 0;
      }
      __ptr = (void *)Curl_add_buffer_init();
      if (__ptr == (void *)0x0) {
        return 0x1b;
      }
      __ptr_00 = (void *)curl_maprintf("%s:%hu",param_3,param_4);
      if (__ptr_00 == (void *)0x0) {
        free(__ptr);
        return 0x1b;
      }
      iVar3 = Curl_http_output_auth(param_1,"CONNECT",__ptr_00,1);
      if (iVar3 != 0) {
LAB_001c0dac:
        free(__ptr_00);
        Curl_safefree(__ptr);
        return iVar3;
      }
      puVar13 = &DAT_0021b6e0;
      if (param_1[0x45] != 1) {
        puVar13 = &DAT_0021b6dc;
      }
      iVar3 = Curl_checkheaders(iVar16,"Host:");
      pcVar9 = "";
      if ((iVar3 == 0) &&
         (pcVar9 = (char *)curl_maprintf("Host: %s\r\n",__ptr_00), pcVar9 == (char *)0x0)) {
        free(__ptr);
        free(__ptr_00);
        return 0x1b;
      }
      iVar3 = Curl_checkheaders(iVar16,"Proxy-Connection:");
      if (iVar3 == 0) {
        pcVar12 = "Proxy-Connection: Keep-Alive\r\n";
      }
      else {
        pcVar12 = "";
      }
      iVar3 = Curl_checkheaders(iVar16,"User-Agent:");
      puVar5 = &DAT_002141ec;
      if (iVar3 == 0) {
        if (*(int *)(iVar16 + 0x2d0) == 0) {
          puVar5 = &DAT_002141ec;
        }
        else {
          puVar5 = (undefined1 *)param_1[0x76];
        }
      }
      puVar7 = (undefined1 *)param_1[0x75];
      if (puVar7 == (undefined1 *)0x0) {
        puVar7 = &DAT_002141ec;
      }
      iVar3 = Curl_add_bufferf(__ptr,"CONNECT %s:%hu HTTP/%s\r\n%s%s%s%s",param_3,param_4,puVar13,
                               pcVar9,puVar7,puVar5,pcVar12);
      if (*pcVar9 != '\0') {
        free(pcVar9);
      }
      if ((((iVar3 != 0) || (iVar3 = Curl_add_custom_headers(param_1,__ptr), iVar3 != 0)) ||
          (iVar3 = Curl_add_bufferf(__ptr,&DAT_00219584), iVar3 != 0)) ||
         (iVar3 = Curl_add_buffer_send(__ptr,param_1,iVar16 + 0x8570,0,param_2), iVar3 != 0)) {
        __ptr = (void *)0x0;
        Curl_failf(iVar16,"Failed sending CONNECT to proxy");
        goto LAB_001c0dac;
      }
      free(__ptr_00);
      Curl_safefree(0);
      *(undefined1 *)((int)param_1 + 0x1a1) = 1;
    }
    curlx_tvnow(&local_38);
    iVar3 = curlx_tvdiff(local_38,uStack_34,param_1[0x48],param_1[0x49]);
    if (iVar17 - iVar3 < 1) {
      Curl_failf(iVar16,"Proxy CONNECT aborted due to timeout");
      return 0x38;
    }
    if ((*(int *)(iVar16 + 0x410) == 2) &&
       (iVar3 = Curl_socket_ready(iVar18,0xffffffff,0), iVar3 == 0)) {
      return 0;
    }
    iVar3 = 0;
    *(undefined1 *)((int)param_1 + 0x1a1) = 0;
    uVar14 = 0;
    uVar10 = 0;
    bVar2 = false;
    pcVar19 = (char *)(iVar16 + 0x42c);
    uVar15 = 1;
    pcVar9 = pcVar19;
    pcVar12 = pcVar19;
    do {
      while( true ) {
        iVar8 = 1 - uVar10;
        if (1 < uVar10) {
          iVar8 = 0;
        }
        if (uVar15 == 0) {
          iVar8 = 0;
        }
        if (iVar8 == 0) goto LAB_001c1034;
        curlx_tvnow(&local_30);
        iVar8 = curlx_tvdiff(local_30,uStack_2c,param_1[0x48],param_1[0x49]);
        iVar8 = iVar17 - iVar8;
        if (iVar8 < 1) {
          Curl_failf(iVar16,"Proxy CONNECT aborted due to timeout");
          return 0x38;
        }
        if (999 < iVar8) {
          iVar8 = 1000;
        }
        iVar8 = Curl_socket_ready(iVar18,0xffffffff,iVar8);
        if (iVar8 != -1) break;
        uVar10 = 1;
        Curl_failf(iVar16,"Proxy CONNECT aborted due to select/poll error");
LAB_001c0ef8:
        iVar8 = Curl_pgrsUpdate(param_1);
joined_r0x001c0ff8:
        if (iVar8 != 0) {
          return 0x2a;
        }
        if (0x3fff < uVar14) goto LAB_001c1034;
      }
      if (iVar8 == 0) {
LAB_001c0ef4:
        uVar10 = 0;
        goto LAB_001c0ef8;
      }
      iVar8 = Curl_read(param_1,iVar18,pcVar12,0x4000 - uVar14,&local_40);
      if (iVar8 != 0x51) {
        if (iVar8 != 0) {
          uVar15 = 0;
          uVar10 = 0;
          goto LAB_001c0ef8;
        }
        if (local_40 < 1) {
          if ((*(int *)(iVar16 + 0xdc) == 0) || (*(int *)(iVar16 + 0x84c0) == 0)) {
            uVar15 = 0;
            uVar10 = 1;
            Curl_failf(iVar16,"Proxy CONNECT aborted");
          }
          else {
            *(undefined1 *)((int)param_1 + 0x1aa) = 1;
            uVar10 = 0;
            uVar15 = 0;
          }
          goto LAB_001c0ef8;
        }
        uVar14 = uVar14 + local_40;
        if (uVar15 < 2) {
          iVar8 = 0;
          iVar4 = local_40;
          pcVar11 = pcVar12;
          do {
            while( true ) {
              pcVar12 = pcVar11 + 1;
              iVar3 = iVar3 + 1;
              if (*pcVar11 != '\n') break;
              if (*(char *)(iVar16 + 0x23c) != '\0') {
                Curl_debug(iVar16,1,pcVar9,iVar3,param_1);
              }
              if (*(char *)(iVar16 + 0x230) == '\0') {
                uVar6 = 2;
              }
              else {
                uVar6 = 3;
              }
              iVar4 = Curl_client_write(param_1,uVar6,pcVar9,iVar3);
              if (iVar4 != 0) {
                return iVar4;
              }
              if (*pcVar9 == '\r' || *pcVar9 == '\n') {
                if ((*(int *)(iVar16 + 0x70) != 0x197) || (*(char *)(iVar16 + 0x84c8) != '\0'))
                goto LAB_001c1378;
                if (local_9c == 0) {
                  if (local_78 == 0) {
                    local_9c = local_78;
                    uVar10 = 0;
                    uVar14 = 0;
                    uVar15 = 0;
                    pcVar12 = pcVar19;
                  }
                  else {
                    *(undefined1 *)(iVar16 + 0x9d) = 1;
                    Curl_infof(iVar16,"%zd bytes of chunk left\n",local_40 - iVar8);
                    if (pcVar9[1] == '\n') {
                      pcVar9 = pcVar9 + 1;
                      iVar8 = iVar8 + 1;
                    }
                    iVar8 = Curl_httpchunk_read(param_1,pcVar9 + 1,local_40 - iVar8,&local_40);
                    if (iVar8 == -1) {
                      local_9c = 0;
                      Curl_infof(iVar16,"chunk reading DONE\n");
                      uVar10 = local_9c;
                      uVar14 = local_9c;
                      uVar15 = local_9c;
                      pcVar12 = pcVar19;
                    }
                    else {
                      local_9c = 0;
                      Curl_infof(iVar16,"Read %zd bytes of chunk, continue\n",local_40);
                      uVar10 = local_9c;
                      uVar14 = local_9c;
                      uVar15 = 2;
                      pcVar12 = pcVar19;
                    }
                  }
                }
                else {
                  Curl_infof(iVar16,"Ignore %ld bytes of response-body\n",local_9c);
                  local_9c = (iVar8 - local_40) + local_9c;
                  if ((int)local_9c < 1) goto LAB_001c1378;
                  uVar15 = 2;
                  uVar10 = 0;
                  uVar14 = 0;
                  pcVar12 = pcVar19;
                }
                goto LAB_001c0ef8;
              }
              cVar1 = pcVar9[iVar3];
              pcVar9[iVar3] = '\0';
              iVar4 = Curl_raw_nequal("WWW-Authenticate:",pcVar9,0x11);
              if (((iVar4 == 0) || (iVar4 = *(int *)(iVar16 + 0x70), iVar4 != 0x191)) &&
                 ((iVar4 = Curl_raw_nequal("Proxy-authenticate:",pcVar9,0x13), iVar4 == 0 ||
                  (iVar4 = *(int *)(iVar16 + 0x70), iVar4 != 0x197)))) {
                iVar4 = Curl_raw_nequal("Content-Length:",pcVar9,0xf);
                if (iVar4 == 0) {
                  iVar4 = Curl_compareheader(pcVar9,"Connection:","close");
                  if (iVar4 == 0) {
                    iVar4 = Curl_compareheader(pcVar9,"Transfer-Encoding:","chunked");
                    if (iVar4 == 0) {
                      iVar4 = Curl_compareheader(pcVar9,"Proxy-Connection:","close");
                      if (iVar4 != 0) goto LAB_001c12a4;
                      iVar4 = sscanf(pcVar9,"HTTP/1.%d %d",&local_44,(int *)(iVar16 + 0x70));
                      if (iVar4 == 2) {
                        *(undefined4 *)(iVar16 + 0x855c) = *(undefined4 *)(iVar16 + 0x70);
                      }
                    }
                    else {
                      Curl_infof(iVar16,"CONNECT responded chunked\n");
                      Curl_httpchunk_init(param_1);
                      local_78 = 1;
                    }
                  }
                  else {
LAB_001c12a4:
                    bVar2 = true;
                  }
                }
                else {
                  local_9c = strtol(pcVar9 + 0xf,(char **)0x0,10);
                }
              }
              else {
                iVar4 = Curl_http_input_auth(param_1,iVar4,pcVar9);
                if (iVar4 != 0) {
                  return iVar4;
                }
              }
              pcVar9[iVar3] = cVar1;
              iVar8 = iVar8 + 1;
              iVar3 = 0;
              iVar4 = local_40;
              pcVar11 = pcVar12;
              pcVar9 = pcVar12;
              if (local_40 <= iVar8) goto LAB_001c0ef4;
            }
            iVar8 = iVar8 + 1;
            pcVar11 = pcVar12;
          } while (iVar8 < iVar4);
          goto LAB_001c0ef4;
        }
        if (local_9c == 0) {
          local_3c = local_9c;
          iVar8 = Curl_httpchunk_read(param_1,pcVar19);
          if (iVar8 == -1) {
            uVar15 = 0;
            Curl_infof(iVar16,"chunk reading DONE\n");
          }
          else {
            Curl_infof(iVar16,"Read %zd bytes of chunk, continue\n",local_3c);
          }
        }
        else {
          local_9c = local_9c - local_40;
          if ((int)local_9c < 1) {
LAB_001c1378:
            uVar10 = 0;
            uVar14 = 0;
            uVar15 = 0;
            pcVar12 = pcVar19;
            goto LAB_001c0ef8;
          }
        }
        iVar8 = Curl_pgrsUpdate(param_1);
        uVar14 = 0;
        uVar10 = 0;
        pcVar12 = pcVar19;
        goto joined_r0x001c0ff8;
      }
      uVar10 = 0;
    } while (uVar14 < 0x4000);
LAB_001c1034:
    if (uVar10 != 0) goto LAB_001c10b0;
    if (*(int *)(iVar16 + 0x855c) != 200) {
      iVar3 = Curl_http_auth_act(param_1);
      if (iVar3 != 0) {
        return iVar3;
      }
      if ((char)param_1[0x65] == '\0') goto LAB_001c10b8;
LAB_001c106c:
      if (*(int *)(iVar16 + 0xa4) == 0) {
        bVar2 = true;
      }
      else {
        Curl_closesocket(param_1,param_1[param_2 + 0x4c]);
        bVar2 = true;
        param_1[param_2 + 0x4c] = -1;
      }
      goto LAB_001c1088;
    }
LAB_001c10b8:
    if (bVar2) goto LAB_001c106c;
    if (*(int *)(iVar16 + 0xa4) == 0) {
      bVar2 = false;
LAB_001c1088:
      if (*(int *)(iVar16 + 0x70) == 200) {
        Curl_safefree(param_1[0x75]);
        param_1[0x75] = 0;
        *(undefined1 *)(iVar16 + 0x84c4) = 1;
        Curl_infof(iVar16,"Proxy replied OK to CONNECT request\n");
        *(undefined1 *)(iVar16 + 0x9d) = 0;
        iVar16 = 0;
      }
      else {
        Curl_failf(iVar16,"Received HTTP code %d from proxy after CONNECT");
        if ((!bVar2) || (*(int *)(iVar16 + 0xa4) == 0)) {
LAB_001c10b0:
          iVar16 = 0x38;
        }
        else {
          iVar16 = 0x38;
          *(undefined1 *)((int)param_1 + 0x1aa) = 1;
        }
      }
      return iVar16;
    }
  } while( true );
}



/* 0x001b16f0 Curl_if2ip */

void Curl_if2ip(int param_1,char *param_2,char *param_3,socklen_t param_4)

{
  size_t sVar1;
  int __fd;
  void *pvVar2;
  int iVar3;
  char *pcVar4;
  uint uVar5;
  uint local_48;
  uint local_44;
  uint local_40;
  uint local_3c;
  uint local_38;
  uint local_34;
  uint local_30;
  uint local_2c;
  uint local_28;
  int local_24;
  
  uVar5 = (uint)(param_1 != 2);
  if (param_2 == (char *)0x0) {
    uVar5 = 1;
  }
  local_24 = __stack_chk_guard;
  if (((uVar5 == 0) && (sVar1 = strlen(param_2), sVar1 < 0x10)) &&
     (__fd = socket(2,1,0), __fd != -1)) {
    local_44 = uVar5;
    local_40 = uVar5;
    local_3c = uVar5;
    local_38 = uVar5;
    local_34 = uVar5;
    local_30 = uVar5;
    local_2c = uVar5;
    local_28 = uVar5;
    pvVar2 = memcpy(&local_44,param_2,sVar1 + 1);
    local_34 = CONCAT22(local_34._2_2_,2);
    iVar3 = ioctl(__fd,0x8915,pvVar2);
    pcVar4 = (char *)0x0;
    if (-1 < iVar3) {
      local_48 = local_30;
      pcVar4 = inet_ntop(local_34 & 0xffff,&local_48,param_3,param_4);
    }
    close(__fd);
  }
  else {
    pcVar4 = (char *)0x0;
  }
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(pcVar4);
  }
  return;
}



/* 0x001b2498 Curl_md5it */

void Curl_md5it(undefined4 param_1,char *param_2)

{
  size_t sVar1;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  int local_1c;
  
  local_1c = __stack_chk_guard;
  uStack_74 = 0x67452301;
  uStack_70 = 0xefcdab89;
  local_6c = 0x98badcfe;
  local_68 = 0x10325476;
  local_60 = 0;
  local_64 = 0;
  sVar1 = strlen(param_2);
  FUN_001c2320(&uStack_74,param_2,sVar1);
  FUN_001c23ec(param_1,&uStack_74);
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}



/* 0x001b2538 Curl_parsenetrc */

void Curl_parsenetrc(undefined4 param_1,char *param_2,char *param_3,char *param_4)

{
  char cVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  FILE *__stream;
  char *pcVar6;
  int iVar7;
  __uid_t __uid;
  passwd *ppVar8;
  undefined4 uVar9;
  char cVar10;
  int local_168;
  char *local_144;
  char *local_138;
  char *pcStack_130;
  char acStack_12c [256];
  int local_2c;
  
  cVar1 = *param_2;
  local_2c = __stack_chk_guard;
  if (param_4 == (char *)0x0) {
    local_138 = (char *)curl_getenv(&DAT_0021c004);
    if (local_138 == (char *)0x0) {
      __uid = geteuid();
      ppVar8 = getpwuid(__uid);
      if (((ppVar8 == (passwd *)0x0) || (local_138 = ppVar8->pw_gecos, local_138 == (char *)0x0)) ||
         (local_144 = (char *)curl_maprintf("%s%s%s",local_138,&DAT_00214794,".netrc"),
         local_144 == (char *)0x0)) goto LAB_001c28fc;
      bVar3 = true;
      bVar2 = false;
    }
    else {
      local_144 = (char *)curl_maprintf("%s%s%s",local_138,&DAT_00214794,".netrc");
      if (local_144 == (char *)0x0) {
        (*Curl_cfree)(local_138);
LAB_001c28fc:
        uVar9 = 0xffffffff;
        goto LAB_001c27d4;
      }
      bVar3 = true;
      bVar2 = true;
    }
  }
  else {
    bVar3 = false;
    bVar2 = false;
    local_138 = (char *)0x0;
    local_144 = param_4;
  }
  __stream = fopen(local_144,"r");
  if (__stream == (FILE *)0x0) {
    uVar9 = 1;
  }
  else {
    uVar9 = 1;
    local_168 = 0;
    bVar4 = false;
    cVar10 = '\0';
    bVar5 = false;
    while (pcVar6 = fgets(acStack_12c,0x100,__stream), pcVar6 != (char *)0x0) {
      pcVar6 = strtok_r(acStack_12c," \t\n",&pcStack_130);
      while (pcVar6 != (char *)0x0) {
        if ((*param_2 != '\0') && (*param_3 != '\0')) goto LAB_001c27b0;
        if (cVar10 == '\x01') {
          iVar7 = Curl_raw_equal(param_1,pcVar6);
          if (iVar7 == 0) {
            cVar10 = '\0';
          }
          else {
            uVar9 = 0;
            cVar10 = '\x03';
          }
        }
        else if (cVar10 == '\0') {
          iVar7 = Curl_raw_equal("machine",pcVar6);
          cVar10 = iVar7 != 0;
        }
        else if (cVar10 == '\x03') {
          if (bVar4) {
            if (cVar1 != '\0') {
              local_168 = Curl_raw_equal();
              bVar4 = false;
            }
            else {
              strncpy(param_2,pcVar6,0x3f);
              bVar4 = false;
            }
          }
          else if (bVar5) {
            bVar5 = false;
            if (local_168 == 0 && cVar1 != '\0') {
              local_168 = 0;
            }
            else {
              strncpy(param_3,pcVar6,0x3f);
            }
          }
          else {
            iVar7 = Curl_raw_equal("login",pcVar6);
            if (iVar7 == 0) {
              iVar7 = Curl_raw_equal("password",pcVar6);
              if (iVar7 == 0) {
                iVar7 = Curl_raw_equal("machine",pcVar6);
                if (iVar7 == 0) {
                  cVar10 = '\x03';
                }
                else {
                  local_168 = 0;
                  cVar10 = '\x01';
                }
              }
              else {
                bVar5 = true;
              }
            }
            else {
              bVar4 = true;
            }
          }
        }
        pcVar6 = strtok_r((char *)0x0," \t\n",&pcStack_130);
      }
    }
LAB_001c27b0:
    fclose(__stream);
  }
  if (bVar2) {
    (*Curl_cfree)(local_138);
  }
  if (bVar3) {
    (*Curl_cfree)(local_144);
  }
LAB_001c27d4:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar9);
  }
  return;
}



/* 0x001b2948 curlx_nonblock */

void curlx_nonblock(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  
  uVar1 = fcntl(param_1,3,0);
  if (param_2 == 0) {
    fcntl(param_1,4,uVar1 & 0xfffff7ff,param_4);
    return;
  }
  fcntl(param_1,4,uVar1 | 0x800,param_4);
  return;
}



/* 0x001b2990 curl_getdate */

void curl_getdate(byte *param_1)

{
  int iVar1;
  size_t sVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  byte *__s;
  int iVar7;
  int iVar8;
  undefined *puVar9;
  undefined **ppuVar10;
  bool bVar11;
  bool bVar12;
  uint *puVar13;
  int local_94;
  int local_90;
  int local_88;
  int local_74;
  int local_5c;
  int local_58;
  uint local_54;
  byte *local_50;
  char local_4c [32];
  int local_2c;
  
  iVar8 = -1;
  uVar5 = (uint)*param_1;
  local_5c = -1;
  local_2c = __stack_chk_guard;
  local_58 = -1;
  local_54 = 0xffffffff;
  if (uVar5 != 0) {
    local_94 = -1;
    local_88 = -1;
    local_90 = -1;
    local_74 = -1;
    iVar7 = 6;
    bVar11 = false;
    __s = param_1;
joined_r0x001c2a44:
    do {
      if (uVar5 == 0) {
        bVar3 = *(byte *)(_ctype_ + 1);
      }
      else {
        bVar3 = *(byte *)(_ctype_ + uVar5 + 1);
        if ((bVar3 & 7) == 0) {
          uVar5 = (uint)__s[1];
          __s = __s + 1;
          goto joined_r0x001c2a44;
        }
      }
      if ((bVar3 & 3) == 0) {
        if (uVar5 - 0x30 < 10) {
          if (local_54 == 0xffffffff) {
            puVar13 = &local_54;
            iVar1 = sscanf((char *)__s,"%02d:%02d:%02d",&local_5c,&local_58,puVar13);
            if (iVar1 == 3) {
              __s = __s + 8;
            }
            else {
              if ((local_54 != 0xffffffff) ||
                 (iVar1 = sscanf((char *)__s,"%02d:%02d",&local_5c,&local_58,puVar13), iVar1 != 2))
              goto LAB_001c2a90;
              __s = __s + 5;
              local_54 = bVar3 & 3;
            }
          }
          else {
LAB_001c2a90:
            strtol((char *)__s,(char **)&local_50,10);
            iVar1 = curlx_sltosi();
            if (local_88 == -1) {
              iVar6 = (int)local_50 - (int)__s;
              if (iVar6 != 4) goto LAB_001c2abc;
              if ((iVar1 < 0x579) && (param_1 < __s)) {
                bVar3 = __s[-1];
                if (bVar3 == 0x2d || bVar3 == 0x2b) {
                  bVar12 = bVar3 != 0x2b;
                  iVar6 = iVar1 % 100;
                  iVar4 = iVar6 + (iVar1 / 100) * 0x3c;
                  if (bVar12) {
                    iVar6 = 1;
                  }
                  local_88 = iVar4 * 0x3c;
                  if (bVar12) {
                    bVar3 = 0;
                    bVar12 = false;
                  }
                  else {
                    bVar12 = false;
                    local_88 = iVar4 * -0x3c;
                    iVar6 = 1;
                    bVar3 = 0;
                  }
                }
                else {
                  bVar3 = 1;
                  bVar12 = (bool)(bVar11 ^ 1);
                  iVar6 = 0;
                }
              }
              else {
                bVar3 = 1;
                iVar6 = 0;
                bVar12 = (bool)(bVar11 ^ 1);
              }
LAB_001c2ad4:
              if (!bVar12) goto LAB_001c2d60;
              if (iVar8 != -1) goto LAB_001c2ae4;
              if (iVar1 - 1U < 0x1f) {
                bVar11 = true;
                __s = local_50;
                iVar8 = iVar1;
                goto LAB_001c2bb4;
              }
            }
            else {
              iVar6 = (int)local_50 - (int)__s;
LAB_001c2abc:
              if (iVar6 != 8) {
                bVar3 = 1;
                iVar6 = 0;
                bVar12 = (bool)(bVar11 ^ 1);
                goto LAB_001c2ad4;
              }
              if (local_94 != -1 || local_90 != -1) {
                bVar3 = 1;
                iVar6 = 0;
                bVar12 = (bool)(bVar11 ^ 1);
                goto LAB_001c2ad4;
              }
              bVar3 = 1;
              if (iVar8 == -1) {
                local_94 = iVar1 / 10000;
                uVar5 = iVar1 % 10000;
                iVar8 = iVar1 % 100;
                local_90 = (int)uVar5 / 100 + ((int)uVar5 >> 0x1f) + ((int)~uVar5 >> 0x1f);
                __s = local_50;
                goto LAB_001c2bb4;
              }
              if (!bVar11) goto LAB_001c2ae4;
              iVar6 = 0;
              local_90 = -1;
              local_94 = -1;
LAB_001c2d60:
              if (!(bool)(bVar3 & bVar11)) {
                __s = local_50;
                if (iVar6 != 0) goto LAB_001c2bb4;
                goto LAB_001c2ae4;
              }
            }
            if (local_94 != -1) goto LAB_001c2ae4;
            if (iVar1 < 0x76c) {
              if (iVar1 < 0x47) {
                iVar1 = iVar1 + 2000;
              }
              else {
                iVar1 = iVar1 + 0x76c;
              }
            }
            bVar11 = iVar8 != -1;
            __s = local_50;
            local_94 = iVar1;
          }
        }
      }
      else {
        local_4c[0] = '\0';
        local_4c[1] = '\0';
        local_4c[2] = '\0';
        local_4c[3] = '\0';
        local_4c[4] = '\0';
        local_4c[5] = '\0';
        local_4c[6] = '\0';
        local_4c[7] = '\0';
        local_4c[8] = '\0';
        local_4c[9] = '\0';
        local_4c[10] = '\0';
        local_4c[0xb] = '\0';
        local_4c[0xc] = '\0';
        local_4c[0xd] = '\0';
        local_4c[0xe] = '\0';
        local_4c[0xf] = '\0';
        local_4c[0x10] = '\0';
        local_4c[0x11] = '\0';
        local_4c[0x12] = '\0';
        local_4c[0x13] = '\0';
        local_4c[0x14] = '\0';
        local_4c[0x15] = '\0';
        local_4c[0x16] = '\0';
        local_4c[0x17] = '\0';
        local_4c[0x18] = '\0';
        local_4c[0x19] = '\0';
        local_4c[0x1a] = '\0';
        local_4c[0x1b] = '\0';
        local_4c[0x1c] = '\0';
        local_4c[0x1d] = '\0';
        local_4c[0x1e] = '\0';
        local_4c[0x1f] = '\0';
        sscanf((char *)__s,"%31[ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz]",local_4c);
        sVar2 = strlen(local_4c);
        if (local_74 == -1) {
          ppuVar10 = &PTR_s_Monday_00234514;
          if (sVar2 < 4) {
            ppuVar10 = (undefined **)Curl_wkday;
          }
          ppuVar10 = ppuVar10 + -1;
          iVar1 = 0;
          do {
            ppuVar10 = ppuVar10 + 1;
            iVar6 = Curl_raw_equal(local_4c,*ppuVar10);
            if (iVar6 != 0) {
              local_74 = iVar1;
              goto LAB_001c2bac;
            }
            iVar1 = iVar1 + 1;
          } while (iVar1 != 7);
        }
        if (local_90 == -1) {
          iVar1 = 0;
          ppuVar10 = &PTR_s_Sunday_0023452c;
          do {
            ppuVar10 = ppuVar10 + 1;
            iVar6 = Curl_raw_equal(local_4c,*ppuVar10);
            if (iVar6 != 0) {
              local_90 = iVar1;
              goto LAB_001c2bac;
            }
            iVar1 = iVar1 + 1;
          } while (iVar1 != 0xc);
        }
        if (local_88 != -1) goto LAB_001c2ae4;
        puVar9 = &DAT_00231984;
        while (iVar1 = Curl_raw_equal(local_4c,puVar9), iVar1 == 0) {
          puVar9 = puVar9 + 0xc;
          if (puVar9 == &UNK_00231cb4) goto LAB_001c2ae4;
        }
        local_88 = *(int *)(puVar9 + 8) * 0x3c;
LAB_001c2bac:
        __s = __s + sVar2;
      }
LAB_001c2bb4:
      uVar5 = (uint)*__s;
      if ((uVar5 == 0) || (iVar7 = iVar7 + -1, iVar7 == 0)) goto LAB_001c2bc8;
    } while( true );
  }
  local_94 = -1;
  bVar11 = true;
  local_90 = -1;
  local_88 = -1;
LAB_001c2e98:
  local_5c = 0;
  local_58 = 0;
  local_54 = 0;
LAB_001c2be8:
  if ((!bVar11) && (local_94 != -1)) {
    if (0x7f5 < local_94) {
      iVar7 = 0x7fffffff;
      goto LAB_001c2ae8;
    }
    iVar7 = 0;
    if (local_94 < 0x7b2) goto LAB_001c2ae8;
    if (local_90 < 0) {
      local_94 = local_94 + (0xb - local_90) / 0xc;
      iVar7 = 0xb - (0xb - local_90) % 0xc;
    }
    else if (local_90 < 0xc) {
      iVar7 = local_90;
    }
    else {
      iVar7 = local_90 >> 0x1f;
      iVar1 = local_90 / 0xc + iVar7;
      local_94 = local_94 + (iVar7 - iVar1);
      iVar7 = local_90 + (iVar1 - iVar7) * -0xc;
    }
    iVar1 = local_94;
    if (local_90 < 2) {
      iVar1 = local_94 + -1;
    }
    iVar6 = iVar1;
    if (iVar1 < 0) {
      iVar6 = iVar1 + 3;
    }
    iVar8 = local_54 +
            (local_58 +
            (local_5c +
            iVar8 * 0x18 +
            ((local_94 + -0x7b2) * 0x16d + ((iVar6 >> 2) - iVar1 / 100) + iVar1 / 400 +
            *(int *)(&UNK_00231cb4 + iVar7 * 4)) * 0x18 + -0x2cd0) * 0x3c) * 0x3c;
    iVar7 = iVar8;
    if ((iVar8 == -1) || (local_88 == -1)) goto LAB_001c2ae8;
    if (local_88 < 1) {
      iVar7 = iVar8 + local_88;
      goto LAB_001c2ae8;
    }
    iVar7 = local_88 + iVar8;
    if (iVar8 <= iVar7) goto LAB_001c2ae8;
  }
LAB_001c2ae4:
  iVar7 = -1;
LAB_001c2ae8:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar7);
  }
  return;
LAB_001c2bc8:
  if (local_54 == 0xffffffff) {
    if (iVar8 == -1 || local_90 == -1) {
      bVar11 = true;
    }
    else {
      bVar11 = false;
    }
    goto LAB_001c2e98;
  }
  if (iVar8 == -1 || local_90 == -1) {
    bVar11 = true;
  }
  else {
    bVar11 = false;
  }
  goto LAB_001c2be8;
}



/* 0x001b30bc Curl_gmtime */

undefined4 Curl_gmtime(time_t param_1,tm *param_2)

{
  tm *ptVar1;
  undefined4 uVar2;
  time_t local_c [2];
  
  local_c[0] = param_1;
  ptVar1 = gmtime_r(local_c,param_2);
  if (ptVar1 == (tm *)0x0) {
    uVar2 = 0x2b;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}



/* 0x001b30e8 Curl_raw_toupper */

undefined4 Curl_raw_toupper(undefined4 param_1)

{
  switch(param_1) {
  case 0x61:
    return 0x41;
  case 0x62:
    param_1 = 0x42;
    break;
  case 99:
    return 0x43;
  case 100:
    return 0x44;
  case 0x65:
    return 0x45;
  case 0x66:
    return 0x46;
  case 0x67:
    return 0x47;
  case 0x68:
    return 0x48;
  case 0x69:
    return 0x49;
  case 0x6a:
    return 0x4a;
  case 0x6b:
    return 0x4b;
  case 0x6c:
    return 0x4c;
  case 0x6d:
    return 0x4d;
  case 0x6e:
    return 0x4e;
  case 0x6f:
    return 0x4f;
  case 0x70:
    return 0x50;
  case 0x71:
    return 0x51;
  case 0x72:
    return 0x52;
  case 0x73:
    return 0x53;
  case 0x74:
    return 0x54;
  case 0x75:
    return 0x55;
  case 0x76:
    return 0x56;
  case 0x77:
    return 0x57;
  case 0x78:
    return 0x58;
  case 0x79:
    return 0x59;
  case 0x7a:
    return 0x5a;
  }
  return param_1;
}



/* 0x001b3230 Curl_raw_equal */

bool Curl_raw_equal(char *param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  
  cVar1 = *param_1;
  if ((cVar1 != '\0') && (*param_2 != '\0')) {
    pcVar4 = param_2;
    pcVar5 = param_2;
    do {
      iVar2 = Curl_raw_toupper((int)cVar1);
      param_2 = pcVar4 + 1;
      iVar3 = Curl_raw_toupper((int)*pcVar4);
      if (iVar2 != iVar3) {
        cVar1 = *param_1;
        param_2 = pcVar4;
        break;
      }
      param_1 = param_1 + 1;
      cVar1 = *param_1;
      if (cVar1 == '\0') break;
      pcVar5 = pcVar5 + 1;
      pcVar4 = param_2;
    } while (*pcVar5 != '\0');
  }
  iVar2 = Curl_raw_toupper((int)cVar1);
  iVar3 = Curl_raw_toupper((int)*param_2);
  return iVar2 == iVar3;
}



/* 0x001b32d0 Curl_raw_nequal */

bool Curl_raw_nequal(char *param_1,char *param_2,int param_3)

{
  char cVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
  char *pcVar7;
  
  cVar1 = *param_1;
  pcVar6 = param_2;
  if (cVar1 != '\0') {
    cVar2 = *param_2;
    pcVar7 = param_2;
    while (pcVar6 = pcVar7, cVar2 != '\0') {
      if (param_3 == 0) {
        return true;
      }
      iVar3 = Curl_raw_toupper((int)cVar1);
      pcVar6 = pcVar7 + 1;
      param_3 = param_3 + -1;
      iVar4 = Curl_raw_toupper((int)*pcVar7);
      pcVar5 = param_1 + 1;
      if (iVar3 != iVar4) goto LAB_001c336c;
      cVar1 = param_1[1];
      param_1 = pcVar5;
      if (cVar1 == '\0') break;
      param_2 = param_2 + 1;
      pcVar7 = pcVar6;
      cVar2 = *param_2;
    }
  }
  if (param_3 == 0) {
    return true;
  }
  pcVar7 = pcVar6;
LAB_001c336c:
  iVar3 = Curl_raw_toupper((int)*param_1);
  iVar4 = Curl_raw_toupper((int)*pcVar7);
  return iVar3 == iVar4;
}



/* 0x001b33a8 Curl_strntoupper */

void Curl_strntoupper(undefined1 *param_1,char *param_2,int param_3)

{
  undefined1 uVar1;
  
  if (param_3 == 0) {
    return;
  }
  do {
    uVar1 = Curl_raw_toupper((int)*param_2);
    *param_1 = uVar1;
    if (*param_2 == '\0') {
      return;
    }
    param_3 = param_3 + -1;
    param_2 = param_2 + 1;
    param_1 = param_1 + 1;
  } while (param_3 != 0);
  return;
}



/* 0x001b348c Curl_socket_ready */

uint Curl_socket_ready(int param_1,int param_2,uint param_3)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  uint __nfds;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  pollfd local_30 [2];
  
  local_40 = 0;
  local_3c = 0;
  if (param_2 == -1 && param_1 == -1) {
    uVar3 = FUN_001c33e0(param_3);
    return uVar3;
  }
  if ((int)param_3 < 1) {
    uVar3 = (uint)(param_2 == -1 && param_1 == -1);
  }
  else {
    curlx_tvnow(&local_40);
    uVar3 = param_3;
  }
  if (param_1 != -1) {
    local_30[0].events = 0xc3;
    local_30[0].revents = 0;
    local_30[0].fd = param_1;
  }
  uVar4 = (uint)(param_1 != -1);
  __nfds = uVar4;
  if (param_2 != -1) {
    __nfds = uVar4 + 1;
    local_30[uVar4].fd = param_2;
    local_30[uVar4].events = 0x104;
    local_30[uVar4].revents = 0;
  }
  if ((int)param_3 < 0) {
    do {
      iVar1 = poll(local_30,__nfds,-1);
      if (iVar1 != -1) goto LAB_001c35b4;
      puVar2 = (uint *)__errno();
    } while ((*puVar2 & 0xfffffffb) == 0);
  }
  else if (param_3 == 0) {
    do {
      iVar1 = poll(local_30,__nfds,0);
      if (iVar1 != -1) {
LAB_001c35b4:
        if (iVar1 < 0) {
          return 0xffffffff;
        }
        uVar3 = 0;
        if (iVar1 != 0) {
          if (param_1 == -1) {
            uVar3 = 0;
            iVar1 = 0;
          }
          else {
            uVar3 = (uint)((local_30[0].revents & 0x59U) != 0);
            if ((local_30[0].revents & 0xa2U) == 0) {
              iVar1 = 1;
            }
            else {
              uVar3 = uVar3 | 4;
              iVar1 = 1;
            }
          }
          if (param_2 != -1) {
            if ((local_30[iVar1].revents & 0x104U) != 0) {
              uVar3 = uVar3 | 2;
            }
            if ((local_30[iVar1].revents & 0x38U) != 0) {
              uVar3 = uVar3 | 4;
            }
          }
        }
        return uVar3;
      }
      puVar2 = (uint *)__errno();
    } while ((*puVar2 & 0xfffffffb) == 0);
  }
  else {
    do {
      iVar1 = poll(local_30,__nfds,uVar3);
      if (iVar1 != -1) goto LAB_001c35b4;
      puVar2 = (uint *)__errno();
      if ((*puVar2 & 0xfffffffb) != 0) {
        return 0xffffffff;
      }
      curlx_tvnow(&local_38);
      iVar1 = curlx_tvdiff(local_38,uStack_34,local_40,local_3c);
      uVar3 = param_3 - iVar1;
    } while (0 < (int)uVar3);
  }
  return 0xffffffff;
}



/* 0x001b3664 Curl_poll */

int Curl_poll(pollfd *param_1,nfds_t param_2,int param_3)

{
  int iVar1;
  uint *puVar2;
  ushort uVar3;
  nfds_t nVar4;
  int iVar5;
  int iVar6;
  pollfd *ppVar7;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  
  nVar4 = 0;
  local_28 = 0;
  local_24 = 0;
  if ((param_1 == (pollfd *)0x0) || (param_2 == 0)) {
LAB_001c36bc:
    iVar1 = FUN_001c33e0(param_3);
    return iVar1;
  }
  if (param_1->fd == -1) {
    ppVar7 = param_1;
    do {
      nVar4 = nVar4 + 1;
      if (nVar4 == param_2) goto LAB_001c36bc;
      ppVar7 = ppVar7 + 1;
    } while (ppVar7->fd == -1);
  }
  if (param_3 < 1) {
    if (param_3 < 0) {
      while (iVar1 = poll(param_1,param_2,-1), iVar1 == -1) {
        puVar2 = (uint *)__errno();
        if ((*puVar2 & 0xfffffffb) != 0) {
          return -1;
        }
      }
      goto LAB_001c3768;
    }
    if (param_3 == 0) {
      while (iVar1 = poll(param_1,param_2,0), iVar1 == -1) {
        puVar2 = (uint *)__errno();
        if ((*puVar2 & 0xfffffffb) != 0) {
          return -1;
        }
      }
      goto LAB_001c3768;
    }
    iVar1 = 0;
  }
  else {
    curlx_tvnow(&local_28);
    iVar1 = param_3;
  }
  while (iVar1 = poll(param_1,param_2,iVar1), iVar1 == -1) {
    puVar2 = (uint *)__errno();
    if ((*puVar2 & 0xfffffffb) != 0) {
      return -1;
    }
    curlx_tvnow(&local_20);
    iVar1 = curlx_tvdiff(local_20,uStack_1c,local_28,local_24);
    iVar1 = param_3 - iVar1;
    if (iVar1 < 1) {
      return -1;
    }
  }
LAB_001c3768:
  if (iVar1 < 0) {
    return -1;
  }
  if (iVar1 == 0) {
    return 0;
  }
  iVar5 = 0;
  do {
    iVar6 = iVar5 + 8;
    if (*(int *)((int)&param_1->fd + iVar5) != -1) {
      uVar3 = *(ushort *)((int)&param_1->revents + iVar5);
      if ((uVar3 & 0x10) != 0) {
        uVar3 = uVar3 | 1;
        *(ushort *)((int)&param_1->revents + iVar5) = uVar3;
      }
      if ((uVar3 & 8) != 0) {
        *(ushort *)((int)&param_1->revents + iVar5) = uVar3 | 5;
      }
    }
    iVar5 = iVar6;
  } while (iVar6 != param_2 * 8);
  return iVar1;
}



/* 0x001b3800 Curl_blockread_all */

int Curl_blockread_all(int param_1,undefined4 param_2,int param_3,int param_4,int *param_5,
                      int param_6)

{
  int iVar1;
  int iVar2;
  int local_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  
  iVar2 = 0;
  *param_5 = 0;
  while( true ) {
    do {
      curlx_tvnow(&local_30);
      iVar1 = curlx_tvdiff(local_30,uStack_2c,*(undefined4 *)(param_1 + 0x128),
                           *(undefined4 *)(param_1 + 300));
      if (param_6 < iVar1) {
        return 0x1c;
      }
      iVar1 = Curl_socket_ready(param_2,0xffffffff,param_6 - iVar1);
      if (iVar1 < 1) {
        return -1;
      }
      iVar1 = Curl_read_plain(param_2,param_3,param_4,&local_34);
    } while (iVar1 == 0x51);
    if (iVar1 != 0) {
      return iVar1;
    }
    param_3 = param_3 + local_34;
    if (param_4 == local_34) break;
    param_4 = param_4 - local_34;
    iVar2 = iVar2 + local_34;
    if (local_34 == 0) {
      return -1;
    }
  }
  *param_5 = iVar2 + param_4;
  return 0;
}



/* 0x001b38dc Curl_SOCKS4 */

void Curl_SOCKS4(int param_1,char *param_2,undefined4 param_3,int param_4,undefined4 *param_5,
                byte param_6)

{
  int iVar1;
  size_t sVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  byte bVar6;
  int iVar7;
  size_t local_188;
  int *local_180;
  undefined4 local_17c;
  undefined1 auStack_178 [2];
  undefined1 auStack_176 [2];
  char acStack_174 [64];
  char local_134;
  undefined1 local_133;
  undefined1 local_132;
  undefined1 local_131;
  undefined1 local_130;
  undefined1 local_12f;
  undefined1 local_12e;
  undefined1 local_12d;
  char local_12c;
  undefined1 local_12b [255];
  int local_2c;
  
  uVar4 = *param_5;
  local_2c = __stack_chk_guard;
  uVar5 = param_5[param_4 + 0x4c];
  iVar1 = Curl_timeleft(uVar4,0,1);
  if (iVar1 < 0) {
    Curl_failf(uVar4,"Connection time-out");
    uVar4 = 0x1c;
    goto LAB_001c3a44;
  }
  curlx_nonblock(uVar5,0);
  local_131 = (undefined1)param_3;
  local_133 = 1;
  local_134 = '\x04';
  local_132 = (undefined1)((uint)param_3 >> 8);
  if (param_6 == 0) {
    iVar7 = Curl_resolv(param_5,param_2,param_3,&local_180);
    if (iVar7 == -1) {
      uVar4 = 5;
      goto LAB_001c3a44;
    }
    if ((local_180 != (int *)0x0) && (*local_180 != 0)) {
      Curl_printable_address(*local_180,acStack_174,0x40);
      iVar7 = sscanf(acStack_174,"%hu.%hu.%hu.%hu",(ushort *)&local_17c,
                     (ushort *)((int)&local_17c + 2),(ushort *)auStack_178,(ushort *)auStack_176);
      if (iVar7 == 4) {
        local_130 = (undefined1)local_17c;
        local_12f = (undefined1)((uint)local_17c >> 0x10);
        local_12e = auStack_178[0];
        local_12d = auStack_176[0];
        Curl_resolv_unlock(uVar4,local_180);
        goto LAB_001c3964;
      }
      Curl_resolv_unlock(uVar4,local_180);
    }
    Curl_failf(uVar4,"Failed to resolve \"%s\" for SOCKS4 connect.",param_2);
    uVar4 = 6;
    goto LAB_001c3a44;
  }
LAB_001c3964:
  local_12c = '\0';
  if (param_1 != 0) {
    strlcat(&local_12c,param_1,0xfe);
  }
  sVar2 = strlen(&local_12c);
  if (param_6 == 0) {
    local_188 = 0;
    iVar7 = sVar2 + 9;
  }
  else {
    local_130 = 0;
    local_12f = 0;
    local_12e = 0;
    local_12d = 1;
    local_188 = strlen(param_2);
    local_188 = local_188 + 1;
    iVar7 = sVar2 + 9 + local_188;
    if (iVar7 < 0x107) {
      memcpy(local_12b + sVar2,param_2,local_188);
    }
    else {
      local_188 = 0;
      iVar7 = sVar2 + 9;
    }
  }
  iVar3 = Curl_write_plain(param_5,uVar5,&local_134,iVar7,&local_17c);
  if ((iVar3 == 0) && (iVar7 == local_17c)) {
    if (local_188 == 0) {
      bVar6 = param_6 & 1;
    }
    else {
      bVar6 = 0;
    }
    if (bVar6 != 0) {
      sVar2 = strlen(param_2);
      iVar7 = Curl_write_plain(param_5,uVar5,param_2,sVar2 + 1,&local_17c);
      if ((iVar7 != 0) || (local_17c != sVar2 + 1)) {
        Curl_failf(uVar4,"Failed to send SOCKS4 connect request.");
        goto LAB_001c3a40;
      }
    }
    iVar1 = Curl_blockread_all(param_5,uVar5,&local_134,8,&local_180,iVar1);
    if ((iVar1 == 0) && (local_180 == (int *)0x8)) {
      if (local_134 == '\0') {
        switch(local_133) {
        case 0x5a:
          if (param_6 == 0) {
            Curl_infof(uVar4,"SOCKS4 request granted.\n");
          }
          else {
            Curl_infof(uVar4,"SOCKS4a request granted.\n");
          }
          curlx_nonblock(uVar5,1);
          uVar4 = 0;
          goto LAB_001c3a44;
        case 0x5b:
          Curl_failf(uVar4,
                     "Can\'t complete SOCKS4 connection to %d.%d.%d.%d:%d. (%d), request rejected or failed."
                     ,local_130,local_12f,local_12e,local_12d,CONCAT11(local_12c,local_12b[0]),0x5b)
          ;
          break;
        case 0x5c:
          Curl_failf(uVar4,
                     "Can\'t complete SOCKS4 connection to %d.%d.%d.%d:%d. (%d), request rejected because SOCKS server cannot connect to identd on the client."
                     ,local_130,local_12f,local_12e,local_12d,CONCAT11(local_12c,local_12b[0]),0x5c)
          ;
          break;
        case 0x5d:
          Curl_failf(uVar4,
                     "Can\'t complete SOCKS4 connection to %d.%d.%d.%d:%d. (%d), request rejected because the client program and identd report different user-ids."
                     ,local_130,local_12f,local_12e,local_12d,CONCAT11(local_12c,local_12b[0]),0x5d)
          ;
          break;
        default:
          Curl_failf(uVar4,"Can\'t complete SOCKS4 connection to %d.%d.%d.%d:%d. (%d), Unknown.",
                     local_130,local_12f,local_12e,local_12d,CONCAT11(local_12c,local_12b[0]),
                     local_133);
        }
      }
      else {
        Curl_failf(uVar4,"SOCKS4 reply has wrong version, version should be 4.");
      }
    }
    else {
      Curl_failf(uVar4,"Failed to receive SOCKS4 connect request ack.");
    }
  }
  else {
    Curl_failf(uVar4,"Failed to send SOCKS4 connect request.");
  }
LAB_001c3a40:
  uVar4 = 7;
LAB_001c3a44:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar4);
  }
  return;
}



/* 0x001b3e0c Curl_SOCKS5 */

void Curl_SOCKS5(char *param_1,char *param_2,char *param_3,undefined4 param_4,int param_5,
                undefined4 *param_6)

{
  char cVar1;
  bool bVar2;
  size_t __n;
  int iVar3;
  uint uVar4;
  int iVar5;
  size_t __n_00;
  int iVar6;
  size_t __n_01;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  int local_2d8;
  int local_2d4;
  int *local_2d0;
  byte abStack_2cc [2];
  undefined1 auStack_2ca [2];
  undefined1 auStack_2c8 [2];
  undefined1 auStack_2c6 [2];
  char acStack_2c4 [64];
  char local_284;
  byte local_283;
  char local_282 [8];
  undefined1 auStack_27a [590];
  int local_2c;
  
  iVar9 = param_6[0x45];
  local_2c = __stack_chk_guard;
  uVar8 = param_6[param_5 + 0x4c];
  __n = strlen(param_3);
  uVar7 = *param_6;
  bVar2 = 0xff < __n && iVar9 != 5;
  if (bVar2) {
    Curl_infof(uVar7,
               "SOCKS5: server resolving disabled for hostnames of length > 255 [actual len=%zu]\n",
               __n);
  }
  iVar3 = Curl_timeleft(uVar7,0,1);
  if (iVar3 < 0) {
    Curl_failf(uVar7,"Connection time-out");
    uVar7 = 0x1c;
    goto LAB_001c3f70;
  }
  curlx_nonblock(uVar8,1);
  uVar4 = Curl_socket_ready(0xffffffff,uVar8,iVar3);
  if (uVar4 == 0xffffffff) {
    Curl_failf(*param_6,"SOCKS5: no connection here");
    uVar7 = 7;
    goto LAB_001c3f70;
  }
  if (uVar4 == 0) {
    Curl_failf(*param_6,"SOCKS5: connection timeout");
    uVar7 = 0x1c;
    goto LAB_001c3f70;
  }
  if ((uVar4 & 4) != 0) {
    Curl_failf(*param_6,"SOCKS5: error occurred during connection");
    uVar7 = 7;
    goto LAB_001c3f70;
  }
  local_282[0] = '\0';
  if (param_1 == (char *)0x0) {
    local_283 = 1;
  }
  else {
    local_283 = 2;
  }
  local_284 = '\x05';
  local_282[1] = '\x02';
  curlx_nonblock(uVar8,0);
  iVar5 = Curl_write_plain(param_6,uVar8,&local_284,local_283 + 2,&local_2d4);
  if ((iVar5 != 0) || (local_283 + 2 != local_2d4)) {
    Curl_failf(uVar7,"Unable to send initial SOCKS5 request.");
    uVar7 = 7;
    goto LAB_001c3f70;
  }
  curlx_nonblock(uVar8,1);
  uVar4 = Curl_socket_ready(uVar8,0xffffffff,iVar3);
  if (uVar4 == 0xffffffff) {
    Curl_failf(*param_6,"SOCKS5 nothing to read");
    uVar7 = 7;
    goto LAB_001c3f70;
  }
  if (uVar4 == 0) {
    Curl_failf(*param_6,"SOCKS5 read timeout");
    uVar7 = 0x1c;
    goto LAB_001c3f70;
  }
  if ((uVar4 & 4) != 0) {
    Curl_failf(*param_6,"SOCKS5 read error occurred");
    uVar7 = 0x38;
    goto LAB_001c3f70;
  }
  curlx_nonblock(uVar8);
  iVar5 = Curl_blockread_all(param_6,uVar8,&local_284,2,&local_2d8,iVar3);
  if ((iVar5 != 0) || (local_2d8 != 2)) {
    Curl_failf(uVar7,"Unable to receive initial SOCKS5 response.");
    uVar7 = 7;
    goto LAB_001c3f70;
  }
  if (local_284 != '\x05') {
    Curl_failf(uVar7,"Received invalid version in initial SOCKS5 response.");
    uVar7 = 7;
    goto LAB_001c3f70;
  }
  if (local_283 != 0) {
    if (local_283 != 2) {
      if (local_283 == 1) {
        Curl_failf(uVar7,"SOCKS5 GSSAPI per-message authentication is not supported.");
        uVar7 = 7;
      }
      else if (local_283 == 0xff) {
        if ((param_1 == (char *)0x0) || (*param_1 == '\0')) {
          Curl_failf(uVar7,
                     "No authentication method was acceptable. (It is quite likely that the SOCKS5 server wanted a username/password, since none was supplied to the server on this connection.)"
                    );
          uVar7 = 7;
        }
        else {
          Curl_failf(uVar7,"No authentication method was acceptable.");
          uVar7 = 7;
        }
      }
      else {
        Curl_failf(uVar7,"Undocumented SOCKS5 mode attempted to be used by server.");
        uVar7 = 7;
      }
      goto LAB_001c3f70;
    }
    if (param_1 == (char *)0x0 || param_2 == (char *)0x0) {
      __n_01 = 0;
      local_283 = 0;
      local_282[0] = '\0';
      iVar5 = 3;
      local_284 = '\x01';
    }
    else {
      __n_00 = strlen(param_1);
      __n_01 = strlen(param_2);
      local_284 = '\x01';
      local_283 = (byte)__n_00;
      if (__n_00 != 0) {
        memcpy(local_282,param_1,__n_00);
      }
      iVar5 = __n_00 + 3;
      local_282[__n_00] = (char)__n_01;
      if (__n_01 != 0) {
        memcpy(local_282 + __n_00 + 1,param_2,__n_01);
      }
    }
    iVar6 = Curl_write_plain(param_6,uVar8,&local_284,iVar5 + __n_01,&local_2d4);
    if ((iVar6 != 0) || (iVar5 + __n_01 != local_2d4)) {
      Curl_failf(uVar7,"Failed to send SOCKS5 sub-negotiation request.");
      uVar7 = 7;
      goto LAB_001c3f70;
    }
    iVar5 = Curl_blockread_all(param_6,uVar8,&local_284,2,&local_2d8,iVar3);
    if ((iVar5 != 0) || (local_2d8 != 2)) {
      Curl_failf(uVar7,"Unable to receive SOCKS5 sub-negotiation response.");
      uVar7 = 7;
      goto LAB_001c3f70;
    }
    if (local_283 != 0) {
      Curl_failf(uVar7,"User was rejected by the SOCKS5 server (%d %d).",local_284);
      uVar7 = 7;
      goto LAB_001c3f70;
    }
  }
  local_284 = '\x05';
  local_283 = 1;
  local_282[0] = '\0';
  cVar1 = (char)((uint)param_4 >> 8);
  if (bVar2 || iVar9 == 5) {
    iVar9 = Curl_resolv(param_6,param_3,param_4,&local_2d0);
    local_282[1] = '\x01';
    if ((iVar9 != -1) && (iVar9 != 1)) {
      if ((local_2d0 != (int *)0x0) && (*local_2d0 != 0)) {
        Curl_printable_address(*local_2d0,acStack_2c4,0x40);
        iVar9 = sscanf(acStack_2c4,"%hu.%hu.%hu.%hu",(ushort *)abStack_2cc,(ushort *)auStack_2ca,
                       (ushort *)auStack_2c8,(ushort *)auStack_2c6);
        if (iVar9 == 4) {
          iVar9 = 10;
          local_282[3] = auStack_2ca[0];
          local_282[2] = abStack_2cc[0];
          local_282[5] = auStack_2c6[0];
          local_282[4] = auStack_2c8[0];
          Curl_resolv_unlock(uVar7,local_2d0);
          local_282[6] = cVar1;
          local_282[7] = (char)param_4;
          goto LAB_001c417c;
        }
        Curl_resolv_unlock(uVar7,local_2d0);
      }
      Curl_failf(uVar7,"Failed to resolve \"%s\" for SOCKS5 connect.",param_3);
    }
    uVar7 = 6;
    goto LAB_001c3f70;
  }
  local_282[2] = (char)__n;
  local_282[1] = '\x03';
  memcpy(local_282 + 3,param_3,__n);
  iVar9 = __n + 7;
  local_282[__n + 4] = (char)param_4;
  local_282[__n + 3] = cVar1;
LAB_001c417c:
  iVar5 = Curl_write_plain(param_6,uVar8,&local_284,iVar9,&local_2d4);
  if ((iVar5 != 0) || (local_2d4 != iVar9)) {
    Curl_failf(uVar7,"Failed to send SOCKS5 connect request.");
    uVar7 = 7;
    goto LAB_001c3f70;
  }
  iVar9 = Curl_blockread_all(param_6,uVar8,&local_284,10,&local_2d8,iVar3);
  if ((iVar9 != 0) || (local_2d8 != 10)) {
    Curl_failf(uVar7,"Failed to receive SOCKS5 connect request ack.");
    uVar7 = 7;
    goto LAB_001c3f70;
  }
  if (local_284 != '\x05') {
    Curl_failf(uVar7,"SOCKS5 reply has wrong version, version should be 5.");
    uVar7 = 7;
    goto LAB_001c3f70;
  }
  if (local_283 != 0) {
    Curl_failf(uVar7,"Can\'t complete SOCKS5 connection to %d.%d.%d.%d:%d. (%d)",local_282[2],
               local_282[3],local_282[4],local_282[5],CONCAT11(local_282[6],local_282[7]),local_283)
    ;
    uVar7 = 7;
    goto LAB_001c3f70;
  }
  if (local_282[1] == '\x03') {
    uVar4 = (byte)local_282[2] + 7;
    if (10 < uVar4) goto LAB_001c45a8;
  }
  else if (local_282[1] == '\x04') {
    uVar4 = 0x16;
LAB_001c45a8:
    iVar9 = Curl_blockread_all(param_6,uVar8,auStack_27a,uVar4 - 10,&local_2d8,iVar3);
    if ((iVar9 != 0) || (local_2d8 != uVar4 - 10)) {
      Curl_failf(uVar7,"Failed to receive SOCKS5 connect request ack.");
      uVar7 = 7;
      goto LAB_001c3f70;
    }
  }
  curlx_nonblock(uVar8,1);
  uVar7 = 0;
LAB_001c3f70:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar7);
  }
  return;
}



/* 0x001b4670 Curl_speedinit */

void Curl_speedinit(int param_1)

{
  *(undefined1 *)(param_1 + 0x418) = 0;
  *(undefined1 *)(param_1 + 0x419) = 0;
  *(undefined1 *)(param_1 + 0x41a) = 0;
  *(undefined1 *)(param_1 + 0x41b) = 0;
  *(undefined1 *)(param_1 + 0x41c) = 0;
  *(undefined1 *)(param_1 + 0x41d) = 0;
  *(undefined1 *)(param_1 + 0x41e) = 0;
  *(undefined1 *)(param_1 + 0x41f) = 0;
  return;
}



/* 0x001b4698 Curl_speedcheck */

undefined4 Curl_speedcheck(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  if ((*(int *)(param_1 + 0x35c) < 0) || (*(int *)(param_1 + 0x16c) == 0)) {
    iVar2 = *(int *)(param_1 + 0x168);
  }
  else {
    iVar1 = Curl_tvlong(*(undefined4 *)(param_1 + 0x418),*(undefined4 *)(param_1 + 0x41c));
    iVar2 = *(int *)(param_1 + 0x168);
    if ((iVar1 != 0) && (*(int *)(param_1 + 0x35c) < iVar2)) {
      iVar2 = curlx_tvdiff(param_2,param_3,*(undefined4 *)(param_1 + 0x418),
                           *(undefined4 *)(param_1 + 0x41c));
      if (*(int *)(param_1 + 0x16c) < iVar2 / 1000) {
        Curl_failf(param_1,
                   "Operation too slow. Less than %ld bytes/sec transferred the last %ld seconds",
                   *(undefined4 *)(param_1 + 0x168));
        return 0x1c;
      }
      goto LAB_001c46fc;
    }
  }
  *(undefined4 *)(param_1 + 0x418) = param_2;
  *(undefined4 *)(param_1 + 0x41c) = param_3;
  if (iVar2 == 0) {
    return 0;
  }
  iVar2 = *(int *)(param_1 + 0x16c) * 1000;
LAB_001c46fc:
  Curl_expire(param_1,iVar2);
  return 0;
}



/* 0x001b47b4 Curl_ssl_config_matches */

undefined4 Curl_ssl_config_matches(int *param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((*param_1 == *param_2) && (param_1[2] == param_2[2])) {
    if (((param_1[3] == param_2[3]) &&
        (((iVar1 = FUN_001c4780(param_1[4],param_2[4]), iVar1 != 0 &&
          (iVar1 = FUN_001c4780(param_1[5],param_2[5]), iVar1 != 0)) &&
         (iVar1 = FUN_001c4780(param_1[8],param_2[8]), iVar1 != 0)))) &&
       (iVar1 = FUN_001c4780(param_1[9],param_2[9]), iVar1 != 0)) {
      uVar2 = FUN_001c4780(param_1[10],param_2[10]);
      return uVar2;
    }
  }
  return 0;
}



/* 0x001b4858 Curl_clone_ssl_config */

/* WARNING: Type propagation algorithm not settling */

bool Curl_clone_ssl_config(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  
  *(undefined1 *)(param_2 + 0xe) = *(undefined1 *)(param_1 + 0xe);
  param_2[3] = param_1[3];
  param_2[2] = param_1[2];
  *param_2 = *param_1;
  if (param_1[5] == 0) {
    param_2[5] = 0;
    iVar1 = param_1[4];
  }
  else {
    iVar1 = (*Curl_cstrdup)();
    param_2[5] = iVar1;
    if (iVar1 == 0) {
      return false;
    }
    iVar1 = param_1[4];
  }
  if (iVar1 == 0) {
    param_2[4] = 0;
    iVar1 = param_1[10];
  }
  else {
    iVar1 = (*Curl_cstrdup)();
    param_2[4] = iVar1;
    if (iVar1 == 0) {
      return false;
    }
    iVar1 = param_1[10];
  }
  if (iVar1 == 0) {
    param_2[10] = 0;
    iVar1 = param_1[9];
  }
  else {
    iVar1 = (*Curl_cstrdup)();
    param_2[10] = iVar1;
    if (iVar1 == 0) {
      return false;
    }
    iVar1 = param_1[9];
  }
  if (iVar1 == 0) {
    param_2[9] = 0;
    iVar1 = param_1[8];
  }
  else {
    iVar1 = (*Curl_cstrdup)();
    param_2[9] = iVar1;
    if (iVar1 == 0) {
      return false;
    }
    iVar1 = param_1[8];
  }
  if (iVar1 == 0) {
    param_2[8] = 0;
    return true;
  }
  iVar1 = (*Curl_cstrdup)(iVar1);
  param_2[8] = iVar1;
  return iVar1 != 0;
}



/* 0x001b49b8 Curl_free_ssl_config */

void Curl_free_ssl_config(int param_1)

{
  Curl_safefree(*(undefined4 *)(param_1 + 0x14));
  Curl_safefree(*(undefined4 *)(param_1 + 0x10));
  Curl_safefree(*(undefined4 *)(param_1 + 0x28));
  Curl_safefree(*(undefined4 *)(param_1 + 0x24));
  Curl_safefree(*(undefined4 *)(param_1 + 0x20));
  return;
}



/* 0x001b49ec curl_strequal */

int curl_strequal(char *param_1,char *param_2)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = strcasecmp(param_1,param_2);
  iVar2 = 1 - uVar1;
  if (1 < uVar1) {
    iVar2 = 0;
  }
  return iVar2;
}



/* 0x001b4a00 curl_strnequal */

int curl_strnequal(char *param_1,char *param_2,size_t param_3)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = strncasecmp(param_1,param_2,param_3);
  iVar2 = 1 - uVar1;
  if (1 < uVar1) {
    iVar2 = 0;
  }
  return iVar2;
}



/* 0x001b4ab0 Curl_base64_decode */

int Curl_base64_decode(char *param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  char *pcVar9;
  undefined1 local_24 [4];
  
  uVar2 = 0;
  *param_2 = 0;
  cVar3 = *param_1;
  if (cVar3 == '\0' || cVar3 == '=') {
    uVar2 = 0;
  }
  else {
    pcVar9 = param_1;
    do {
      pcVar9 = pcVar9 + 1;
      cVar3 = *pcVar9;
      uVar2 = uVar2 + 1;
    } while (cVar3 != '\0' && cVar3 != '=');
  }
  if (cVar3 == '=') {
    uVar4 = uVar2 + 1;
    if (param_1[uVar4] == '=') {
      uVar4 = uVar2 + 2;
      iVar7 = 2;
    }
    else {
      iVar7 = 1;
    }
  }
  else {
    iVar7 = 0;
    uVar4 = uVar2;
  }
  uVar4 = uVar4 >> 2;
  if (uVar4 != 0) {
    iVar8 = uVar4 * 3 - iVar7;
    iVar1 = (*Curl_cmalloc)(iVar8 + 4);
    if (iVar1 != 0) {
      *param_2 = iVar1;
      if (uVar4 != 1) {
        iVar6 = iVar1 + uVar4 * 3 + -3;
        pcVar9 = param_1;
        do {
          iVar5 = iVar1 + 3;
          FUN_001c4a14(iVar1,pcVar9);
          pcVar9 = pcVar9 + 4;
          iVar1 = iVar5;
        } while (iVar5 != iVar6);
        param_1 = param_1 + (uVar4 + 0x3fffffff) * 4;
        iVar1 = iVar6;
      }
      FUN_001c4a14(local_24,param_1);
      iVar6 = 0;
      do {
        *(undefined1 *)(iVar1 + iVar6) = local_24[iVar6];
        iVar6 = iVar6 + 1;
      } while (iVar6 != 3 - iVar7);
      *(undefined1 *)(iVar1 + iVar6) = 0;
      return iVar8;
    }
  }
  return 0;
}



/* 0x001b4bec Curl_base64_encode */

size_t Curl_base64_encode(undefined4 param_1,byte *param_2,size_t param_3,undefined4 *param_4)

{
  byte bVar1;
  size_t sVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  uint uVar6;
  uint uVar7;
  char *local_38;
  byte local_2c [8];
  
  *param_4 = 0;
  if (param_3 == 0) {
    param_3 = strlen((char *)param_2);
    pcVar5 = (char *)(*Curl_cmalloc)((param_3 << 2) / 3 + 4);
    if (pcVar5 == (char *)0x0) {
      return 0;
    }
    local_38 = pcVar5;
    if (param_3 == 0) goto LAB_001c4d18;
  }
  else {
    local_38 = (char *)(*Curl_cmalloc)((param_3 << 2) / 3 + 4);
    if (local_38 == (char *)0x0) {
      return 0;
    }
  }
  pcVar5 = local_38;
  do {
    iVar4 = 0;
    iVar3 = 0;
    do {
      if (param_3 == 0) {
        local_2c[iVar3] = 0;
      }
      else {
        iVar4 = iVar4 + 1;
        param_3 = param_3 - 1;
        local_2c[iVar3] = *param_2;
        param_2 = param_2 + 1;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 != 3);
    bVar1 = local_2c[0] >> 2;
    uVar6 = (uint)(local_2c[1] >> 4) | (local_2c[0] & 3) << 4;
    uVar7 = (uint)(local_2c[2] >> 6) | (local_2c[1] & 0xf) << 2;
    if (iVar4 == 1) {
      curl_msnprintf(pcVar5,5,"%c%c==",
                     (int)"ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"[bVar1],
                     (int)"ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"[uVar6])
      ;
    }
    else if (iVar4 == 2) {
      curl_msnprintf(pcVar5,5,"%c%c%c=",
                     (int)"ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"[bVar1],
                     (int)"ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"[uVar6],
                     (int)"ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"[uVar7])
      ;
    }
    else {
      curl_msnprintf(pcVar5,5,"%c%c%c%c",
                     (int)"ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"[bVar1],
                     (int)"ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"[uVar6],
                     (int)"ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"[uVar7],
                     (int)"ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"
                          [local_2c[2] & 0x3f]);
    }
    pcVar5 = pcVar5 + 4;
  } while (param_3 != 0);
LAB_001c4d18:
  *pcVar5 = '\0';
  *param_4 = local_38;
  sVar2 = strlen(local_38);
  return sVar2;
}



/* 0x001b5234 curl_formadd */

int curl_formadd(int *param_1,int *param_2,int param_3,undefined4 param_4)

{
  char cVar1;
  code *pcVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  size_t sVar6;
  bool bVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  int *piVar16;
  int *piVar17;
  char *__s;
  bool bVar18;
  char *pcVar19;
  char *__s_00;
  char *pcVar20;
  int iVar21;
  size_t sVar22;
  int *piVar23;
  int iVar24;
  char *local_44;
  char *local_40;
  int local_8;
  undefined4 local_4;
  
  piVar16 = &local_8;
  local_8 = param_3;
  local_4 = param_4;
  piVar3 = (int *)(*Curl_ccalloc)(1,0x40);
  if (piVar3 == (int *)0x0) {
    return 1;
  }
  iVar21 = 0;
  bVar18 = false;
  piVar17 = (int *)0x0;
  piVar23 = piVar3;
LAB_001c5294:
  bVar7 = bVar18;
  if (piVar17 == (int *)0x0) {
    bVar7 = false;
  }
  if (bVar7) {
    iVar11 = *piVar17;
    iVar21 = piVar17[1];
    piVar17 = piVar17 + 2;
    if (iVar11 == 0x11) {
      bVar18 = false;
      goto LAB_001c5294;
    }
  }
  else {
    iVar11 = *piVar16;
    piVar16 = piVar16 + 1;
    if (iVar11 == 0x11) {
      local_40 = ".gif";
      local_44 = "application/octet-stream";
      iVar21 = 0;
      pcVar20 = (char *)0x0;
      piVar23 = piVar3;
      goto LAB_001c57d0;
    }
  }
  iVar5 = iVar21;
  switch(iVar11) {
  case 1:
    goto LAB_001c5380;
  case 2:
    piVar23[8] = piVar23[8] | 4;
LAB_001c5380:
    if (*piVar23 != 0) goto LAB_001c532c;
    iVar11 = iVar21;
    if (!bVar18) {
      iVar11 = *piVar16;
      piVar16 = piVar16 + 1;
    }
    if (iVar11 != 0) {
      *piVar23 = iVar11;
      goto LAB_001c5294;
    }
    break;
  case 3:
    if (piVar23[2] != 0) goto LAB_001c532c;
    iVar11 = iVar21;
    if (!bVar18) {
      iVar11 = *piVar16;
      piVar16 = piVar16 + 1;
    }
    piVar23[2] = iVar11;
    goto LAB_001c5294;
  case 4:
    goto LAB_001c5320;
  case 5:
    piVar23[8] = piVar23[8] | 8;
LAB_001c5320:
    if (piVar23[3] != 0) goto LAB_001c532c;
    if (!bVar18) {
      iVar5 = *piVar16;
      piVar16 = piVar16 + 1;
    }
    if (iVar5 != 0) {
LAB_001c5404:
      piVar23[3] = iVar5;
      goto LAB_001c5294;
    }
    break;
  case 6:
    if (piVar23[5] != 0) goto LAB_001c532c;
    iVar11 = iVar21;
    if (!bVar18) {
      iVar11 = *piVar16;
      piVar16 = piVar16 + 1;
    }
    piVar23[5] = iVar11;
    goto LAB_001c5294;
  case 7:
    if (piVar23[8] != 0) goto LAB_001c532c;
    iVar11 = iVar21;
    if (!bVar18) {
      iVar11 = *piVar16;
      piVar16 = piVar16 + 1;
    }
    if (iVar11 != 0) {
      iVar11 = (*Curl_cstrdup)();
      piVar23[3] = iVar11;
      if (iVar11 == 0) goto LAB_001c5968;
      *(undefined1 *)(piVar23 + 4) = 1;
      piVar23[8] = piVar23[8] | 2;
      goto LAB_001c5294;
    }
    break;
  case 8:
    if (bVar18) {
      iVar11 = 6;
      goto LAB_001c5330;
    }
    piVar17 = (int *)*piVar16;
    piVar16 = piVar16 + 1;
    if (piVar17 != (int *)0x0) {
      bVar18 = true;
      goto LAB_001c5294;
    }
    break;
  case 9:
  default:
switchD_001c52c0_default:
    iVar11 = 4;
    goto LAB_001c5330;
  case 10:
    if (!bVar18) {
      iVar5 = *piVar16;
      piVar16 = piVar16 + 1;
    }
    if (piVar23[3] == 0) {
      if (iVar5 != 0) {
        iVar11 = (*Curl_cstrdup)();
        piVar23[3] = iVar11;
        if (iVar11 == 0) goto LAB_001c5968;
        *(undefined1 *)(piVar23 + 4) = 1;
        piVar23[8] = piVar23[8] | 1;
        goto LAB_001c5294;
      }
    }
    else {
      if ((piVar23[8] & 1U) == 0) goto LAB_001c532c;
joined_r0x001c5560:
      if (iVar5 != 0) {
        uVar4 = (*Curl_cstrdup)();
        piVar23 = (int *)FUN_001c4e0c(uVar4,0,piVar23);
        iVar11 = 1 - (int)piVar23;
        if ((int *)0x1 < piVar23) {
          iVar11 = 0;
        }
        goto LAB_001c5590;
      }
    }
    break;
  case 0xb:
    if (!bVar18) {
      iVar5 = *piVar16;
      piVar16 = piVar16 + 1;
    }
    if (piVar23[3] != 0) {
      if ((piVar23[8] & 0x10U) != 0) goto joined_r0x001c5560;
      goto LAB_001c532c;
    }
    if (iVar5 == 0) {
      iVar11 = 3;
    }
    else {
      uVar15 = (*Curl_cstrdup)();
      iVar11 = 1 - uVar15;
      piVar23[3] = uVar15;
      if (1 < uVar15) {
        iVar11 = 0;
      }
    }
    piVar23[8] = piVar23[8] | 0x10;
LAB_001c5590:
    if (iVar11 != 0) goto LAB_001c5330;
    goto LAB_001c5294;
  case 0xc:
    piVar23[8] = piVar23[8] | 0x20;
    if (piVar23[9] != 0) goto LAB_001c532c;
    iVar11 = iVar21;
    if (!bVar18) {
      iVar11 = *piVar16;
      piVar16 = piVar16 + 1;
    }
    if (iVar11 != 0) {
      piVar23[9] = iVar11;
      goto LAB_001c5294;
    }
    break;
  case 0xd:
    if (piVar23[10] != 0) goto LAB_001c532c;
    iVar11 = iVar21;
    if (!bVar18) {
      iVar11 = *piVar16;
      piVar16 = piVar16 + 1;
    }
    piVar23[10] = iVar11;
    goto LAB_001c5294;
  case 0xe:
    iVar11 = iVar21;
    if (!bVar18) {
      iVar11 = *piVar16;
      piVar16 = piVar16 + 1;
    }
    if (piVar23[6] == 0) {
      if (iVar11 != 0) {
        iVar11 = (*Curl_cstrdup)();
        piVar23[6] = iVar11;
        if (iVar11 == 0) goto LAB_001c5968;
        *(undefined1 *)(piVar23 + 7) = 1;
        goto LAB_001c5294;
      }
    }
    else {
      if ((piVar23[8] & 1U) == 0) goto LAB_001c532c;
      if (iVar11 != 0) {
        uVar4 = (*Curl_cstrdup)();
        piVar23 = (int *)FUN_001c4e0c(0,uVar4,piVar23);
        iVar11 = 1 - (int)piVar23;
        if ((int *)0x1 < piVar23) {
          iVar11 = 0;
        }
        goto LAB_001c5590;
      }
    }
    break;
  case 0xf:
    iVar11 = iVar21;
    if (!bVar18) {
      iVar11 = *piVar16;
      piVar16 = piVar16 + 1;
    }
    if (piVar23[0xe] != 0) goto LAB_001c532c;
    piVar23[0xe] = iVar11;
    goto LAB_001c5294;
  case 0x10:
    if (!bVar18) {
      piVar16 = piVar16 + 1;
    }
    if (piVar23[0xb] != 0) {
LAB_001c532c:
      iVar11 = 2;
      goto LAB_001c5330;
    }
    iVar11 = (*Curl_cstrdup)();
    piVar23[0xb] = iVar11;
    if (iVar11 == 0) {
LAB_001c5968:
      iVar11 = 1;
      goto LAB_001c5330;
    }
    *(undefined1 *)(piVar23 + 0xc) = 1;
    goto LAB_001c5294;
  case 0x11:
    goto switchD_001c52c0_default;
  case 0x12:
    goto switchD_001c52c0_default;
  case 0x13:
    piVar23[8] = piVar23[8] | 0x40;
    if (piVar23[0xd] != 0) goto LAB_001c532c;
    if (!bVar18) {
      iVar5 = *piVar16;
      piVar16 = piVar16 + 1;
    }
    if (iVar5 == 0) break;
    piVar23[0xd] = iVar5;
    goto LAB_001c5404;
  }
  iVar11 = 3;
  goto LAB_001c5330;
LAB_001c57d0:
  pcVar2 = Curl_cstrdup;
  if ((((((*piVar23 == 0) || (piVar23[3] == 0)) && (iVar21 == 0)) ||
       ((piVar23[5] != 0 && ((piVar23[8] & 1U) != 0)))) ||
      ((uVar15 = piVar23[8], (uVar15 & 9) == 9 || ((piVar23[9] == 0 && ((uVar15 & 0x30) == 0x30)))))
      ) || ((uVar15 & 10) == 10)) {
    iVar11 = 5;
    goto LAB_001c58b0;
  }
  if (((uVar15 & 0x11) != 0) && (piVar23[6] == 0)) {
    __s_00 = (char *)piVar23[3];
    pcVar19 = local_44;
    if (pcVar20 != (char *)0x0) {
      pcVar19 = pcVar20;
    }
    if (__s_00 != (char *)0x0) {
      iVar11 = 0;
      __s = local_40;
      do {
        sVar22 = strlen(__s_00);
        sVar6 = strlen(__s);
        if ((sVar6 <= sVar22) && (iVar5 = curl_strequal(__s_00 + (sVar22 - sVar6),__s), iVar5 != 0))
        {
          pcVar19 = (char *)(&DAT_00234584)[iVar11 * 3];
          break;
        }
        iVar11 = iVar11 + 1;
        __s = __s + 0xc;
      } while (iVar11 != 6);
    }
    iVar11 = (*pcVar2)(pcVar19);
    piVar23[6] = iVar11;
    if (iVar11 != 0) {
      *(undefined1 *)(piVar23 + 7) = 1;
      goto LAB_001c583c;
    }
LAB_001c5a1c:
    cVar1 = (char)piVar23[1];
    iVar11 = 1;
    goto joined_r0x001c5a30;
  }
LAB_001c583c:
  uVar15 = piVar23[8];
  if (((uVar15 & 4) == 0) && (piVar3 == piVar23)) {
    if (*piVar3 != 0) {
      iVar11 = FUN_001c5190(*piVar3,piVar3[2]);
      *piVar3 = iVar11;
      if (iVar11 != 0) {
        uVar15 = piVar3[8];
        *(undefined1 *)(piVar3 + 1) = 1;
        goto LAB_001c5854;
      }
    }
    iVar11 = 1;
    piVar23 = piVar3;
    goto LAB_001c58b0;
  }
LAB_001c5854:
  if ((uVar15 & 0x6b) == 0) {
    iVar11 = FUN_001c5190(piVar23[3],piVar23[5]);
    piVar23[3] = iVar11;
    if (iVar11 == 0) goto LAB_001c5a1c;
    uVar15 = piVar23[8];
    *(undefined1 *)(piVar23 + 4) = 1;
  }
  else {
    iVar11 = piVar23[3];
  }
  iVar8 = piVar23[9];
  pcVar19 = (char *)*piVar23;
  iVar12 = piVar23[10];
  iVar9 = piVar23[6];
  iVar13 = piVar23[0xe];
  iVar10 = piVar23[0xb];
  iVar14 = piVar23[0xd];
  sVar22 = piVar23[2];
  iVar24 = piVar23[5];
  iVar5 = (*Curl_ccalloc)(1,0x34);
  if (iVar5 == 0) goto LAB_001c5a1c;
  *(char **)(iVar5 + 4) = pcVar19;
  if (pcVar19 == (char *)0x0) {
    sVar22 = 0;
  }
  else if (sVar22 == 0) {
    sVar22 = strlen(pcVar19);
  }
  *(size_t *)(iVar5 + 8) = sVar22;
  *(int *)(iVar5 + 0x14) = iVar8;
  *(int *)(iVar5 + 0x18) = iVar12;
  *(int *)(iVar5 + 0xc) = iVar11;
  *(int *)(iVar5 + 0x1c) = iVar9;
  *(int *)(iVar5 + 0x20) = iVar13;
  *(int *)(iVar5 + 0x10) = iVar24;
  *(int *)(iVar5 + 0x2c) = iVar10;
  *(int *)(iVar5 + 0x30) = iVar14;
  *(uint *)(iVar5 + 0x28) = uVar15;
  if (iVar21 == 0) {
    piVar16 = (int *)*param_2;
    if ((int *)*param_2 == (int *)0x0) {
      piVar16 = param_1;
    }
    *piVar16 = iVar5;
    *param_2 = iVar5;
  }
  else {
    *(undefined4 *)(iVar5 + 0x24) = *(undefined4 *)(iVar21 + 0x24);
    *(int *)(iVar21 + 0x24) = iVar5;
  }
  piVar16 = piVar23 + 6;
  piVar23 = (int *)piVar23[0xf];
  pcVar19 = (char *)*piVar16;
  if ((char *)*piVar16 == (char *)0x0) {
    pcVar19 = pcVar20;
  }
  if (piVar23 == (int *)0x0) goto LAB_001c5b48;
  iVar21 = iVar5;
  pcVar20 = pcVar19;
  goto LAB_001c57d0;
LAB_001c5b48:
  iVar11 = 0;
  goto LAB_001c5348;
LAB_001c5330:
  if (piVar23 == (int *)0x0) goto LAB_001c5348;
LAB_001c58b0:
  cVar1 = (char)piVar23[1];
joined_r0x001c5a30:
  if (cVar1 == '\0') {
    if ((char)piVar23[4] != '\0') goto LAB_001c5a54;
LAB_001c58d4:
    cVar1 = (char)piVar23[7];
  }
  else {
    (*Curl_cfree)(*piVar23);
    if ((char)piVar23[4] == '\0') goto LAB_001c58d4;
LAB_001c5a54:
    (*Curl_cfree)(piVar23[3]);
    cVar1 = (char)piVar23[7];
  }
  if (cVar1 != '\0') {
    (*Curl_cfree)(piVar23[6]);
  }
  if ((char)piVar23[0xc] != '\0') {
    (*Curl_cfree)(piVar23[0xb]);
  }
LAB_001c5348:
  do {
    piVar3 = (int *)piVar3[0xf];
    (*Curl_cfree)();
  } while (piVar3 != (int *)0x0);
  return iVar11;
}



/* 0x001b5b80 Curl_formclean */

void Curl_formclean(int *param_1)

{
  int *piVar1;
  int *piVar2;
  
  piVar1 = (int *)*param_1;
  if (piVar1 == (int *)0x0) {
    return;
  }
  do {
    piVar2 = (int *)*piVar1;
    if ((uint)piVar1[1] < 2) {
      (*Curl_cfree)(piVar1[2]);
    }
    (*Curl_cfree)(piVar1);
    piVar1 = piVar2;
  } while (piVar2 != (int *)0x0);
  *param_1 = 0;
  return;
}



/* 0x001b5be4 curl_formfree */

void curl_formfree(int *param_1)

{
  uint uVar1;
  int *piVar2;
  
  if (param_1 == (int *)0x0) {
    return;
  }
  while( true ) {
    piVar2 = (int *)*param_1;
    if (param_1[9] != 0) {
      curl_formfree();
    }
    uVar1 = param_1[10];
    if (((uVar1 & 4) == 0) && (param_1[1] != 0)) {
      (*Curl_cfree)();
      uVar1 = param_1[10];
    }
    if (((uVar1 & 0x48) == 0) && (param_1[3] != 0)) {
      (*Curl_cfree)();
    }
    if (param_1[7] != 0) {
      (*Curl_cfree)();
    }
    if (param_1[0xb] != 0) {
      (*Curl_cfree)();
    }
    (*Curl_cfree)(param_1);
    if (piVar2 == (int *)0x0) break;
    param_1 = piVar2;
  }
  return;
}



/* 0x001b5c94 Curl_FormInit */

bool Curl_FormInit(int *param_1,int param_2)

{
  if (param_2 != 0) {
    *param_1 = param_2;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
  }
  return param_2 == 0;
}



/* 0x001b5cb8 Curl_FormReader */

int Curl_FormReader(int param_1,int param_2,int param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  size_t __n;
  uint uVar3;
  int iVar4;
  int iVar5;
  size_t __n_00;
  int iVar6;
  
  iVar6 = *param_4;
  param_3 = param_3 * param_2;
  if (iVar6 == 0) {
    return 0;
  }
  uVar3 = *(int *)(iVar6 + 4) - 2;
  if (uVar3 < 2) {
    iVar6 = FUN_001c4e7c(param_4,param_1,param_3,uVar3,param_4);
    if (iVar6 != 0) {
      return iVar6;
    }
    iVar6 = *param_4;
  }
  iVar5 = 0;
  iVar4 = param_4[1];
  do {
    __n_00 = param_3 - iVar5;
    __n = *(int *)(iVar6 + 0xc) - iVar4;
    if (__n_00 < __n) {
      memcpy((void *)(param_1 + iVar5),(void *)(*(int *)(iVar6 + 8) + iVar4),__n_00);
      param_4[1] = param_4[1] + __n_00;
      return param_3;
    }
    memcpy((void *)(param_1 + iVar5),(void *)(*(int *)(iVar6 + 8) + iVar4),__n);
    iVar2 = param_4[1];
    iVar4 = 0;
    iVar1 = ((int *)*param_4)[3];
    param_4[1] = 0;
    iVar6 = *(int *)*param_4;
    iVar5 = iVar5 + (iVar1 - iVar2);
    *param_4 = iVar6;
  } while ((iVar6 != 0) && (*(uint *)(iVar6 + 4) < 2));
  return iVar5;
}



/* 0x001b5da0 Curl_formpostheader */

undefined4 Curl_formpostheader(int *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = *param_1;
  if (iVar2 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(iVar2 + 8);
    *param_2 = *(undefined4 *)(iVar2 + 0xc);
    *param_1 = *(int *)*param_1;
  }
  return uVar1;
}



/* 0x001b5dcc Curl_FormBoundary */

char * Curl_FormBoundary(void)

{
  char *pcVar1;
  uint uVar2;
  int iVar3;
  
  pcVar1 = (char *)(*Curl_cmalloc)(0x29);
  if (pcVar1 != (char *)0x0) {
    iVar3 = 0x1c;
    builtin_strncpy(pcVar1,"----------------------------",0x1d);
    do {
      uVar2 = Curl_rand();
      pcVar1[iVar3] = "0123456789abcdef"[uVar2 & 0xf];
      iVar3 = iVar3 + 1;
    } while (iVar3 != 0x28);
    pcVar1[0x28] = '\0';
  }
  return pcVar1;
}



/* 0x001b5e64 Curl_getformdata */

void Curl_getformdata(uint param_1,undefined4 *param_2,int *param_3,char *param_4,int *param_5)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  size_t sVar4;
  FILE *__stream;
  undefined4 uVar5;
  char *pcVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  int *piVar10;
  int iVar11;
  int *piVar12;
  undefined4 *puVar13;
  int *piVar14;
  undefined4 local_280;
  undefined4 local_238;
  undefined4 local_234;
  int local_230;
  undefined1 auStack_22c [512];
  int local_2c;
  
  uVar2 = param_1;
  if (param_3 == (int *)0x0) {
    uVar2 = 0;
  }
  local_238 = 0;
  local_230 = 0;
  local_2c = __stack_chk_guard;
  *param_2 = 0;
  if (param_3 != (int *)0x0) {
    piVar1 = (int *)Curl_FormBoundary(uVar2);
    if (piVar1 == (int *)0x0) {
      uVar2 = 0x1b;
    }
    else {
      pcVar6 = "Content-Type: multipart/form-data";
      if (param_4 != (char *)0x0) {
        pcVar6 = param_4;
      }
      piVar7 = piVar1;
      uVar2 = FUN_001c50e4(&local_238,0,"%s; boundary=%s\r\n",pcVar6,piVar1);
      if (uVar2 == 0) {
        local_234 = local_238;
        local_280 = 0;
LAB_001c5f74:
        if ((((local_230 == 0) ||
             (uVar2 = FUN_001c50e4(&local_238,&local_230,&DAT_00219584,local_230,piVar7), uVar2 == 0
             )) && (uVar2 = FUN_001c50e4(&local_238,&local_230,"--%s\r\n",piVar1,piVar7), uVar2 == 0
                   )) &&
           (uVar2 = FUN_001c50e4(&local_238,&local_230,"Content-Disposition: form-data; name=\""),
           uVar2 == 0)) {
          piVar7 = &local_230;
          uVar2 = FUN_001c4fa0(&local_238,0,param_3[1],param_3[2]);
          if ((uVar2 == 0) &&
             (uVar2 = FUN_001c50e4(&local_238,&local_230,&DAT_0021442c), uVar2 == 0)) {
            iVar11 = 0;
            if (param_3[9] == 0) {
LAB_001c6038:
              uVar2 = 0;
              piVar14 = param_3;
              if (iVar11 == 0) goto LAB_001c628c;
LAB_001c6080:
              piVar7 = (int *)piVar14[0xb];
              if (piVar7 == (int *)0x0) {
                piVar12 = (int *)FUN_001c4f48(piVar14[3]);
                if (piVar12 == (int *)0x0) {
                  Curl_formclean(&local_234);
                  (*Curl_cfree)(piVar1);
                  uVar2 = 0x1b;
                  goto LAB_001c6198;
                }
                piVar7 = (int *)piVar14[0xb];
                if (piVar7 == (int *)0x0) {
                  piVar7 = piVar12;
                  uVar2 = FUN_001c50e4(&local_238,&local_230,
                                       "\r\n--%s\r\nContent-Disposition: attachment; filename=\"%s\""
                                       ,local_280,piVar12);
                  goto LAB_001c60b4;
                }
              }
              else {
                piVar12 = (int *)0x0;
              }
              uVar2 = FUN_001c50e4(&local_238,&local_230,
                                   "\r\n--%s\r\nContent-Disposition: attachment; filename=\"%s\"",
                                   local_280,piVar7);
              do {
                if (piVar12 != (int *)0x0) {
LAB_001c60b4:
                  (*Curl_cfree)(piVar12);
                }
                do {
                  if (uVar2 != 0) {
LAB_001c61e0:
                    Curl_formclean(&local_234);
                    (*Curl_cfree)(piVar1);
                    goto LAB_001c6198;
                  }
                  uVar2 = 0;
                  do {
                    if (piVar14[7] == 0) {
                      puVar13 = (undefined4 *)piVar14[8];
                      if (puVar13 != (undefined4 *)0x0) goto LAB_001c61c0;
                      if (uVar2 != 0) goto LAB_001c61e0;
                    }
                    else {
                      uVar2 = FUN_001c50e4(&local_238,&local_230,"\r\nContent-Type: %s",piVar14[7],
                                           piVar7);
                      if (uVar2 != 0) goto LAB_001c61e0;
                      for (puVar13 = (undefined4 *)piVar14[8]; puVar13 != (undefined4 *)0x0;
                          puVar13 = (undefined4 *)puVar13[1]) {
LAB_001c61c0:
                        uVar2 = FUN_001c50e4(&local_238,&local_230,&DAT_0021c9d4,*puVar13,piVar7);
                        if (uVar2 != 0) goto LAB_001c61e0;
                      }
                    }
                    uVar3 = FUN_001c50e4(&local_238,&local_230,&DAT_0021c9dc);
                    uVar2 = uVar3;
                    if (uVar3 != 0) goto LAB_001c61e0;
                    uVar2 = param_3[10];
                    if ((uVar2 & 3) == 0) {
                      if ((uVar2 & 0x10) == 0) {
                        if ((uVar2 & 0x40) == 0) {
                          iVar11 = param_3[3];
                          iVar8 = param_3[4];
                          goto LAB_001c6348;
                        }
                        iVar11 = param_3[0xc];
                        iVar8 = param_3[4];
                        uVar5 = 2;
                      }
                      else {
                        iVar11 = param_3[5];
                        iVar8 = param_3[6];
LAB_001c6348:
                        uVar5 = 1;
                      }
                      piVar7 = &local_230;
                      uVar2 = FUN_001c4fa0(&local_238,uVar5,iVar11,iVar8);
                      uVar9 = 1 - uVar2;
                      if (1 < uVar2) {
                        uVar9 = 0;
                      }
                    }
                    else {
                      iVar11 = curl_strequal(&DAT_002173f0,piVar14[3]);
                      if (iVar11 == 0) {
                        __stream = fopen((char *)piVar14[3],"rb");
                        if (__stream == (FILE *)0x0) {
                          if (param_1 != 0) {
                            Curl_failf(param_1,"couldn\'t open file \"%s\"\n",piVar14[3]);
                          }
                          uVar2 = 0x1a;
                          *param_2 = 0;
                          goto LAB_001c61e0;
                        }
                        if (__stream == (FILE *)&__sF) goto LAB_001c62e8;
                        fclose(__stream);
                        piVar7 = &local_230;
                        uVar2 = FUN_001c4fa0(&local_238,3,piVar14[3],0);
                        uVar9 = 1 - uVar2;
                        if (1 < uVar2) {
                          uVar9 = 0;
                        }
                      }
                      else {
LAB_001c62e8:
                        do {
                          sVar4 = fread(auStack_22c,1,0x200,(FILE *)&__sF);
                          if (sVar4 == 0) {
                            uVar9 = 1;
                            uVar2 = uVar3;
                            goto LAB_001c6268;
                          }
                          piVar7 = &local_230;
                          uVar2 = FUN_001c4fa0(&local_238,1,auStack_22c);
                        } while (uVar2 == 0);
                        uVar9 = 0;
                      }
                    }
LAB_001c6268:
                    piVar14 = (int *)piVar14[9];
                    if (piVar14 == (int *)0x0) {
                      uVar9 = 0;
                    }
                    else {
                      uVar9 = uVar9 & 1;
                    }
                    if (uVar9 == 0) {
                      if (uVar2 != 0) goto LAB_001c61e0;
                      if (param_3[9] != 0) {
                        uVar2 = FUN_001c50e4(&local_238,&local_230,"\r\n--%s--",local_280,piVar7);
                        (*Curl_cfree)(local_280);
                        if (uVar2 != 0) goto LAB_001c6458;
                      }
                      param_3 = (int *)*param_3;
                      if (param_3 != (int *)0x0) goto LAB_001c5f74;
                      uVar2 = FUN_001c50e4(&local_238,&local_230,"\r\n--%s--\r\n",piVar1,piVar7);
                      if (uVar2 == 0) {
                        *param_5 = local_230;
                        (*Curl_cfree)(piVar1);
                        *param_2 = local_234;
                        uVar2 = 0;
                      }
                      else {
                        Curl_formclean(&local_234);
                        (*Curl_cfree)(piVar1);
                      }
                      goto LAB_001c6198;
                    }
                    if (param_3[9] != 0) goto LAB_001c6080;
LAB_001c628c:
                    piVar12 = (int *)0x0;
                  } while ((param_3[10] & 0x51U) == 0);
                  piVar10 = (int *)param_3[0xb];
                  if ((int *)param_3[0xb] != (int *)0x0) goto LAB_001c62a4;
                } while ((param_3[10] & 1U) == 0);
                piVar12 = (int *)FUN_001c4f48(param_3[3]);
                piVar10 = (int *)param_3[0xb];
                if ((int *)param_3[0xb] == (int *)0x0) {
                  piVar10 = piVar12;
                }
LAB_001c62a4:
                uVar2 = FUN_001c50e4(&local_238,&local_230,"; filename=\"%s\"",piVar10,piVar7);
              } while( true );
            }
            local_280 = Curl_FormBoundary();
            uVar2 = FUN_001c50e4(&local_238,&local_230,
                                 "\r\nContent-Type: multipart/mixed, boundary=%s\r\n",local_280,
                                 piVar7);
            if (uVar2 == 0) {
              iVar11 = param_3[9];
              goto LAB_001c6038;
            }
          }
        }
LAB_001c6458:
        Curl_formclean(&local_234);
        (*Curl_cfree)(piVar1);
      }
      else {
        (*Curl_cfree)(piVar1);
      }
    }
  }
LAB_001c6198:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}



/* 0x001b652c curl_formget */

void curl_formget(undefined4 param_1,undefined4 param_2,code *param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined1 auStack_2044 [4];
  int *piStack_2040;
  undefined1 auStack_203c [8];
  FILE *local_2034;
  undefined1 auStack_202c [8192];
  int local_2c;
  
  local_2c = __stack_chk_guard;
  iVar1 = Curl_getformdata(0,&piStack_2040,param_1,0,auStack_2044);
  if (iVar1 == 0) {
    if (piStack_2040 != (int *)0x0) {
      piVar3 = piStack_2040;
      do {
        if (piVar3[1] - 2U < 2) {
          Curl_FormInit(auStack_203c,piVar3);
          do {
            iVar1 = FUN_001c4e7c(auStack_203c,auStack_202c,0x2000);
            if ((iVar1 == -1) || (iVar2 = (*param_3)(param_2,auStack_202c,iVar1), iVar2 != iVar1)) {
              if (local_2034 != (FILE *)0x0) {
                fclose(local_2034);
              }
              goto LAB_001c6668;
            }
          } while (iVar2 != 0);
        }
        else {
          iVar2 = piVar3[3];
          iVar1 = (*param_3)(param_2,piVar3[2],iVar2);
          if (iVar2 != iVar1) {
LAB_001c6668:
            Curl_formclean(&piStack_2040);
            iVar1 = -1;
            goto LAB_001c65ec;
          }
        }
        piVar3 = (int *)*piVar3;
      } while (piVar3 != (int *)0x0);
    }
    Curl_formclean(&piStack_2040);
    iVar1 = 0;
  }
LAB_001c65ec:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar1);
  }
  return;
}



/* 0x001b6680 __cxa_guard_acquire */

undefined4 __cxa_guard_acquire(uint *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  bool bVar3;
  uint local_24;
  
  if ((*param_1 & 1) != 0) {
    return 0;
  }
LAB_001c66a6:
  DataMemoryBarrier(0x1f);
  do {
    ExclusiveAccess(param_1);
    local_24 = *param_1;
    bVar3 = local_24 == 0;
    if (!bVar3) goto LAB_001c66bc;
    bVar3 = (bool)hasExclusiveAccess(param_1);
  } while (!bVar3);
  *param_1 = 0x100;
  bVar3 = true;
LAB_001c66bc:
  DataMemoryBarrier(0x1f);
  if (bVar3) {
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
    if (local_24 != 1) {
      if (local_24 != 0x100) goto LAB_001c66d8;
      DataMemoryBarrier(0x1f);
      do {
        ExclusiveAccess(param_1);
        uVar1 = *param_1;
        bVar3 = uVar1 == 0x100;
        if (!bVar3) goto LAB_001c6706;
        bVar3 = (bool)hasExclusiveAccess(param_1);
      } while (!bVar3);
      *param_1 = 0x10100;
      bVar3 = true;
LAB_001c6706:
      DataMemoryBarrier(0x1f);
      if (bVar3) goto LAB_001c6714;
      if (uVar1 != 1) goto code_r0x001c6710;
    }
  }
  return uVar2;
code_r0x001c6710:
  if (uVar1 != 0) {
LAB_001c6714:
    local_24 = 0x10100;
LAB_001c66d8:
    syscall(0xf0,param_1,0,local_24,0);
  }
  goto LAB_001c66a6;
}



/* 0x001b671c __cxa_guard_abort */

void __cxa_guard_abort(uint *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  uint uVar2;
  
  DataMemoryBarrier(0x1f);
  do {
    ExclusiveAccess(param_1);
    uVar2 = *param_1;
    bVar1 = (bool)hasExclusiveAccess(param_1);
  } while (!bVar1);
  *param_1 = 0;
  DataMemoryBarrier(0x1f);
  if ((uVar2 & 0x10000) == 0) {
    return;
  }
  syscall(0xf0,param_1,1,0x7fffffff,param_4);
  return;
}



/* 0x001b675c __cxa_guard_release */

void __cxa_guard_release(uint *param_1)

{
  bool bVar1;
  uint uVar2;
  
  DataMemoryBarrier(0x1f);
  do {
    ExclusiveAccess(param_1);
    uVar2 = *param_1;
    bVar1 = (bool)hasExclusiveAccess(param_1);
  } while (!bVar1);
  *param_1 = 1;
  DataMemoryBarrier(0x1f);
  if ((uVar2 & 0x10000) == 0) {
    return;
  }
  syscall(0xf0,param_1,1,0x7fffffff);
  return;
}



/* 0x001b679c __cxxabiv1::__vmi_class_type_info::~__vmi_class_type_info */

/* __cxxabiv1::__vmi_class_type_info::~__vmi_class_type_info() */

__vmi_class_type_info * __thiscall
__cxxabiv1::__vmi_class_type_info::~__vmi_class_type_info(__vmi_class_type_info *this)

{
  *(undefined ***)this = &PTR____vmi_class_type_info_1_00239020;
  __class_type_info::~__class_type_info((__class_type_info *)this);
  return this;
}



/* 0x001b67b8 __cxxabiv1::__vmi_class_type_info::~__vmi_class_type_info */

/* __cxxabiv1::__vmi_class_type_info::~__vmi_class_type_info() */

__vmi_class_type_info * __thiscall
__cxxabiv1::__vmi_class_type_info::~__vmi_class_type_info(__vmi_class_type_info *this)

{
  ~__vmi_class_type_info(this);
  operator_delete(this);
  return this;
}



/* 0x001b67cc __cxxabiv1::__vmi_class_type_info::__do_find_public_src */

/* __cxxabiv1::__vmi_class_type_info::__do_find_public_src(int, void const*,
   __cxxabiv1::__class_type_info const*, void const*) const */

uint __thiscall
__cxxabiv1::__vmi_class_type_info::__do_find_public_src
          (__vmi_class_type_info *this,int param_1,void *param_2,__class_type_info *param_3,
          void *param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  __vmi_class_type_info *p_Var5;
  
  if ((param_2 == param_4) && (iVar4 = FUN_001ec8d0(this,param_3), iVar4 != 0)) {
    uVar2 = 6;
  }
  else {
    iVar4 = *(int *)(this + 0xc);
    p_Var5 = this + iVar4 * 8 + 4;
    while (iVar4 = iVar4 + -1, iVar4 != -1) {
      uVar2 = *(uint *)(p_Var5 + 8);
      iVar3 = (int)uVar2 >> 8;
      if ((uVar2 & 2) != 0) {
        if ((uVar2 & 1) != 0) {
          if (param_1 == -3) goto LAB_001c681c;
          iVar3 = *(int *)(*(int *)param_2 + iVar3);
        }
        uVar1 = (**(code **)(**(int **)(p_Var5 + 4) + 0x20))
                          (*(int **)(p_Var5 + 4),param_1,iVar3 + (int)param_2,param_3,param_4);
        if (3 < (int)uVar1) {
          if ((uVar2 & 1) == 0) {
            return uVar1;
          }
          return uVar1 | 1;
        }
      }
LAB_001c681c:
      p_Var5 = p_Var5 + -8;
    }
    uVar2 = 1;
  }
  return uVar2;
}



/* 0x001b684c __cxxabiv1::__vmi_class_type_info::__do_dyncast */

/* __cxxabiv1::__vmi_class_type_info::__do_dyncast(int, __cxxabiv1::__class_type_info::__sub_kind,
   __cxxabiv1::__class_type_info const*, void const*, __cxxabiv1::__class_type_info const*, void
   const*, __cxxabiv1::__class_type_info::__dyncast_result&) const */

int __thiscall
__cxxabiv1::__vmi_class_type_info::__do_dyncast
          (__vmi_class_type_info *this,int param_1,int param_3,int *param_4,int *param_5,
          undefined4 param_6,int *param_7,int *param_8)

{
  bool bVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  __vmi_class_type_info *p_Var8;
  int iVar9;
  uint uVar10;
  bool bVar11;
  undefined4 uVar12;
  int *piVar13;
  int *piVar14;
  int local_70;
  int local_64;
  int local_3c;
  uint local_38;
  uint local_34;
  uint local_30;
  uint local_2c;
  
  if (param_8[4] << 0x1b < 0) {
    param_8[4] = *(int *)(this + 8);
  }
  if ((param_5 == param_7) && (iVar3 = FUN_001ec8d0(this,param_6), iVar3 != 0)) {
    param_8[2] = param_3;
  }
  else {
    iVar3 = FUN_001ec8d0(this,param_4);
    if (iVar3 == 0) {
      if (param_1 < 0) {
        uVar5 = 0;
      }
      else {
        uVar5 = (int)param_7 - param_1;
      }
      local_64 = 0;
      bVar1 = true;
      bVar2 = 0;
      do {
        local_70 = *(int *)(this + 0xc);
        p_Var8 = this + local_70 * 8 + 4;
        while (local_70 = local_70 + -1, local_70 != -1) {
          iVar6 = *(int *)(p_Var8 + 8);
          local_2c = param_8[4];
          iVar9 = iVar6 << 0x1f;
          bVar11 = iVar9 < 0;
          local_3c = 0;
          iVar3 = iVar6 >> 8;
          local_38 = 0;
          if (bVar11) {
            iVar9 = *param_5;
          }
          local_34 = 0;
          if (bVar11) {
            iVar3 = *(int *)(iVar9 + iVar3);
          }
          local_30 = 0;
          if ((uVar5 == 0) || (uVar5 < (uint)((int)param_5 + iVar3) != bVar1)) {
            if ((iVar6 << 0x1e < 0) || ((param_1 != -2 || ((local_2c & 3) != 0)))) {
              piVar14 = &local_3c;
              uVar12 = param_6;
              piVar13 = param_7;
              iVar3 = (**(code **)(**(int **)(p_Var8 + 4) + 0x1c))(*(int **)(p_Var8 + 4),param_1);
              uVar4 = local_30;
              uVar7 = local_34 | param_8[2];
              param_8[2] = uVar7;
              if ((local_30 & 0xfffffffb) == 2) {
                param_8[3] = local_30;
                *param_8 = local_3c;
                param_8[1] = local_38;
                return iVar3;
              }
              iVar6 = *param_8;
              if (local_64 == 0) {
                if (iVar6 != 0) goto LAB_001c696c;
                *param_8 = local_3c;
                param_8[1] = local_38;
                local_64 = iVar3;
                if (local_3c != 0) {
                  if (uVar7 == 0) goto LAB_001c69cc;
                  if (-1 < *(int *)(this + 8) << 0x1f) {
                    return iVar3;
                  }
                }
              }
              else if (iVar6 == 0) {
                if (local_3c == 0) goto LAB_001c69c6;
LAB_001c6976:
                uVar10 = param_8[3];
                if (((int)uVar7 < 4) || (((int)(uVar7 << 0x1f) < 0 && (param_8[4] << 0x1e < 0)))) {
                  if (0 < (int)uVar10) goto LAB_001c6992;
                  if (((int)local_30 < 4) ||
                     (((local_30 & 1) != 0 && (*(int *)(this + 8) << 0x1e < 0)))) {
                    if (param_1 < 0) {
                      if (param_1 == -2) goto LAB_001c6b00;
                      uVar10 = (**(code **)(*param_4 + 0x20))
                                         (param_4,param_1,iVar6,param_6,param_7,uVar12,piVar13,
                                          piVar14);
                    }
                    else if (param_7 == (int *)(iVar6 + param_1)) {
                      uVar10 = 6;
                    }
                    else {
LAB_001c6b00:
                      uVar10 = 1;
                    }
LAB_001c6992:
                    if (0 < (int)uVar4) goto LAB_001c6998;
                    if ((3 < (int)uVar10) &&
                       (((uVar10 & 1) == 0 || (-1 < *(int *)(this + 8) << 0x1e))))
                    goto LAB_001c6a1c;
                    if (param_1 < 0) {
                      if (param_1 == -2) goto LAB_001c6ab8;
                      uVar4 = (**(code **)(*param_4 + 0x20))
                                        (param_4,param_1,local_3c,param_6,param_7);
                    }
                    else if (param_7 == (int *)(local_3c + param_1)) {
                      uVar4 = 6;
                    }
                    else {
LAB_001c6ab8:
                      uVar4 = 1;
                    }
LAB_001c6998:
                    local_30 = uVar4;
                    if ((int)(uVar10 ^ local_30) < 4) goto LAB_001c6a26;
                    if ((int)local_30 < 4) goto LAB_001c69b4;
                  }
                  else if ((int)(local_30 ^ 1) < 4) {
                    uVar10 = 1;
                    goto LAB_001c6a26;
                  }
                  *param_8 = local_3c;
                  local_64 = 0;
                  param_8[1] = local_38;
                  uVar10 = local_30;
LAB_001c69b4:
                  param_8[3] = uVar10;
                  if ((uVar10 & 2) != 0) {
                    return 0;
                  }
                  if ((uVar10 & 1) == 0) {
                    return 0;
                  }
                }
                else {
                  if (uVar10 == 0) {
                    uVar10 = 1;
                  }
                  if (local_30 != 0) goto LAB_001c6998;
LAB_001c6a1c:
                  if (3 < (int)(uVar10 ^ 1)) goto LAB_001c69b4;
                  local_30 = 1;
LAB_001c6a26:
                  if (3 < (int)(uVar10 & local_30)) {
                    *param_8 = 0;
                    param_8[3] = 2;
                    return 1;
                  }
                  *param_8 = 0;
                  local_64 = 1;
                  param_8[3] = 1;
                }
                uVar7 = param_8[2];
              }
              else {
LAB_001c696c:
                if (iVar6 == local_3c) {
                  param_8[1] = local_38 | param_8[1];
                }
                else if ((local_3c != 0) || (iVar3 != 0)) goto LAB_001c6976;
              }
LAB_001c69c6:
              if (uVar7 == 4) {
                return local_64;
              }
            }
          }
          else {
            bVar2 = 1;
          }
LAB_001c69cc:
          p_Var8 = p_Var8 + -8;
        }
        if ((bVar2 & bVar1) == 0) {
          return local_64;
        }
        bVar1 = false;
        bVar2 = 1;
      } while( true );
    }
    *param_8 = (int)param_5;
    param_8[1] = param_3;
    if (-1 < param_1) {
      if (param_7 == (int *)((int)param_5 + param_1)) {
        iVar3 = 6;
      }
      else {
        iVar3 = 1;
      }
      param_8[3] = iVar3;
      return 0;
    }
    if (param_1 == -2) {
      param_8[3] = 1;
      return 0;
    }
  }
  return 0;
}



/* 0x001b6bd0 __cxxabiv1::__vmi_class_type_info::__do_upcast */

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* __cxxabiv1::__vmi_class_type_info::__do_upcast(__cxxabiv1::__class_type_info const*, void const*,
   __cxxabiv1::__class_type_info::__upcast_result&) const */

int __thiscall
__cxxabiv1::__vmi_class_type_info::__do_upcast
          (__vmi_class_type_info *this,__class_type_info *param_1,void *param_2,
          __upcast_result *param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  __vmi_class_type_info *p_Var4;
  int iVar5;
  uint local_4c;
  int local_38;
  uint local_34;
  uint local_30;
  int local_2c;
  
  iVar1 = __class_type_info::__do_upcast((__class_type_info *)this,param_1,param_2,param_3);
  if (iVar1 == 0) {
    local_4c = *(uint *)(param_3 + 8);
    if ((int)(local_4c << 0x1b) < 0) {
      local_4c = *(uint *)(this + 8);
    }
    iVar1 = *(int *)(this + 0xc);
    iVar5 = iVar1 + -1;
    p_Var4 = this + (iVar1 + 2) * 8;
    if (iVar1 != 0) {
      do {
        uVar3 = *(uint *)(p_Var4 + -4);
        local_38 = 0;
        local_34 = 0;
        local_30 = local_4c;
        local_2c = 0;
        if (((int)(uVar3 << 0x1e) < 0) || ((local_4c & 1) != 0)) {
          if (param_2 == (void *)0x0) {
            iVar1 = 0;
          }
          else {
            iVar1 = (int)uVar3 >> 8;
            if ((uVar3 & 1) != 0) {
              iVar1 = *(int *)(*(int *)param_2 + iVar1);
            }
            iVar1 = iVar1 + (int)param_2;
          }
          iVar1 = (**(code **)(**(int **)(p_Var4 + -8) + 0x18))
                            (*(int **)(p_Var4 + -8),param_1,iVar1,&local_38);
          if (iVar1 != 0) {
            if ((local_2c == 8) && ((uVar3 & 1) != 0)) {
              local_2c = *(int *)(p_Var4 + -8);
            }
            if ((3 < (int)local_34) && (-1 < (int)(uVar3 << 0x1e))) {
              local_34 = local_34 & 0xfffffffd;
            }
            if (*(int *)(param_3 + 0xc) == 0) {
              *(int *)param_3 = local_38;
              *(uint *)(param_3 + 4) = local_34;
              *(uint *)(param_3 + 8) = local_30;
              *(int *)(param_3 + 0xc) = local_2c;
              if ((int)local_34 < 4) {
                return iVar1;
              }
              if ((int)(local_34 << 0x1e) < 0) {
                iVar2 = *(int *)(this + 8) << 0x1f;
              }
              else {
                if (-1 < (int)(local_34 << 0x1f)) {
                  return iVar1;
                }
                iVar2 = *(int *)(this + 8) << 0x1e;
              }
              if (-1 < iVar2) {
                return iVar1;
              }
            }
            else {
              if (*(int *)param_3 != local_38) {
                *(undefined4 *)param_3 = 0;
                *(undefined4 *)(param_3 + 4) = 2;
                return iVar1;
              }
              if ((*(int *)param_3 == 0) &&
                 (((local_2c == 8 || (*(int *)(param_3 + 0xc) == 8)) ||
                  (iVar2 = FUN_001ec8d0(), iVar2 == 0)))) {
                *(undefined4 *)(param_3 + 4) = 2;
                return iVar1;
              }
              *(uint *)(param_3 + 4) = local_34 | *(uint *)(param_3 + 4);
            }
          }
        }
        iVar5 = iVar5 + -1;
        p_Var4 = p_Var4 + -8;
      } while (iVar5 != -1);
    }
    iVar1 = 0;
    if (*(int *)(param_3 + 4) != 0) {
      iVar1 = 1;
    }
  }
  return iVar1;
}



/* 0x001b72f8 __cxa_get_exception_ptr */

undefined4 __cxa_get_exception_ptr(int param_1)

{
  return *(undefined4 *)(param_1 + 0x24);
}



/* 0x001b72fc __cxa_begin_catch */

undefined4 __cxa_begin_catch(char *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  undefined4 uVar5;
  int iVar6;
  
  puVar1 = (undefined4 *)__cxa_get_globals();
  pcVar3 = param_1 + -0x20;
  pcVar4 = (char *)*puVar1;
  if (((((*param_1 != 'G') || (param_1[1] != 'N')) || (param_1[2] != 'U')) ||
      ((param_1[3] != 'C' || (param_1[4] != 'C')))) ||
     ((param_1[5] != '+' || ((param_1[6] != '+' || (1 < (byte)param_1[7])))))) {
    if (pcVar4 != (char *)0x0) {
                    /* WARNING: Subroutine does not return */
      std::terminate();
    }
    *puVar1 = pcVar3;
    return 0;
  }
  iVar6 = *(int *)(param_1 + -0xc);
  if (iVar6 < 0) {
    iVar6 = -iVar6;
  }
  iVar2 = puVar1[1];
  *(int *)(param_1 + -0xc) = iVar6 + 1;
  puVar1[1] = iVar2 + -1;
  if (pcVar3 != pcVar4) {
    *(char **)(param_1 + -0x10) = pcVar4;
    *puVar1 = pcVar3;
  }
  uVar5 = *(undefined4 *)(param_1 + 0x24);
  _Unwind_Complete(param_1);
  return uVar5;
}



/* 0x001b7388 __cxa_end_catch */

void __cxa_end_catch(void)

{
  int *piVar1;
  int iVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  undefined4 in_r3;
  
  piVar1 = (int *)__cxa_get_globals_fast();
  iVar2 = *piVar1;
  if (iVar2 == 0) {
    return;
  }
  bVar3 = *(byte *)(iVar2 + 0x20);
  if (((((bVar3 != 0x47) || (bVar3 = *(byte *)(iVar2 + 0x21), bVar3 != 0x4e)) ||
       (bVar3 = *(byte *)(iVar2 + 0x22), bVar3 != 0x55)) ||
      ((bVar3 = *(byte *)(iVar2 + 0x23), bVar3 != 0x43 ||
       (bVar3 = *(byte *)(iVar2 + 0x24), bVar3 != 0x43)))) ||
     ((bVar3 = *(byte *)(iVar2 + 0x25), bVar3 != 0x2b ||
      ((bVar3 = *(byte *)(iVar2 + 0x26), bVar3 != 0x2b ||
       (bVar3 = *(byte *)(iVar2 + 0x27), 1 < bVar3)))))) {
    *piVar1 = 0;
    _Unwind_DeleteException(iVar2 + 0x20,bVar3,piVar1,in_r3);
    return;
  }
  iVar4 = *(int *)(iVar2 + 0x14);
  if (iVar4 < 0) {
    iVar5 = iVar4 + 1;
    if (iVar5 == 0) {
      *piVar1 = *(int *)(iVar2 + 0x10);
    }
  }
  else {
    iVar5 = iVar4 + -1;
    if (iVar5 == 0) {
      iVar4 = *(int *)(iVar2 + 0x10);
      *piVar1 = iVar4;
      _Unwind_DeleteException(iVar2 + 0x20,iVar4,piVar1,in_r3);
      return;
    }
    if (iVar4 == 0) {
                    /* WARNING: Subroutine does not return */
      std::terminate();
    }
  }
  *(int *)(iVar2 + 0x14) = iVar5;
  return;
}



/* 0x001b7414 std::uncaught_exception */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::uncaught_exception() */

bool std::uncaught_exception(void)

{
  int iVar1;
  
  iVar1 = __cxa_get_globals();
  return *(int *)(iVar1 + 4) != 0;
}



/* 0x001b7424 operator.new */

/* operator new(unsigned int) */

void * operator_new(uint param_1)

{
  void *pvVar1;
  undefined4 *puVar2;
  
  if (param_1 == 0) {
    param_1 = 1;
  }
  pvVar1 = malloc(param_1);
  if (pvVar1 != (void *)0x0) {
    return pvVar1;
  }
  do {
    if (DAT_00241b28 == (code *)0x0) {
      puVar2 = (undefined4 *)__cxa_allocate_exception(4);
      *puVar2 = &PTR__bad_alloc_1_002391c0;
                    /* WARNING: Subroutine does not return */
      __cxa_throw(puVar2,&std::bad_alloc::typeinfo,std::bad_alloc::~bad_alloc + 1);
    }
    (*DAT_00241b28)();
    pvVar1 = malloc(param_1);
  } while (pvVar1 == (void *)0x0);
  return pvVar1;
}



/* 0x001b74e8 __cxa_call_unexpected */

void __cxa_call_unexpected(int param_1)

{
  int iVar1;
  _func_void *p_Var2;
  
  iVar1 = FUN_001c748c();
  if (iVar1 == 0) {
    __cxa_begin_catch(param_1);
    std::unexpected();
    __cxa_begin_catch();
                    /* WARNING: Subroutine does not return */
    std::terminate();
  }
  p_Var2 = *(_func_void **)(param_1 + -0x18);
  __cxa_begin_catch(param_1);
                    /* WARNING: Subroutine does not return */
  __cxxabiv1::__unexpected(p_Var2);
}



/* 0x001b7638 __cxa_get_globals_fast */

undefined * __cxa_get_globals_fast(void)

{
  undefined *puVar1;
  
  if (DAT_0023cc08 == '\0') {
    return &DAT_0023cc0c;
  }
  puVar1 = pthread_getspecific(DAT_0023cc04);
  return puVar1;
}



/* 0x001b7664 __cxa_get_globals */

undefined4 * __cxa_get_globals(void)

{
  int iVar1;
  undefined4 *__pointer;
  
  __pointer = (undefined4 *)&DAT_0023cc0c;
  if ((DAT_0023cc08 != '\0') &&
     (__pointer = pthread_getspecific(DAT_0023cc04), __pointer == (undefined4 *)0x0)) {
    __pointer = malloc(0xc);
    if ((__pointer == (undefined4 *)0x0) ||
       (iVar1 = pthread_setspecific(DAT_0023cc04,__pointer), iVar1 != 0)) {
                    /* WARNING: Subroutine does not return */
      std::terminate();
    }
    *__pointer = 0;
    __pointer[1] = 0;
    __pointer[2] = 0;
  }
  return __pointer;
}



/* 0x001b76c0 __cxxabiv1::__si_class_type_info::~__si_class_type_info */

/* __cxxabiv1::__si_class_type_info::~__si_class_type_info() */

__si_class_type_info * __thiscall
__cxxabiv1::__si_class_type_info::~__si_class_type_info(__si_class_type_info *this)

{
  *(undefined ***)this = &PTR____si_class_type_info_1_00239060;
  __class_type_info::~__class_type_info((__class_type_info *)this);
  return this;
}



/* 0x001b76dc __cxxabiv1::__si_class_type_info::~__si_class_type_info */

/* __cxxabiv1::__si_class_type_info::~__si_class_type_info() */

__si_class_type_info * __thiscall
__cxxabiv1::__si_class_type_info::~__si_class_type_info(__si_class_type_info *this)

{
  ~__si_class_type_info(this);
  operator_delete(this);
  return this;
}



/* 0x001b76f0 __cxxabiv1::__si_class_type_info::__do_find_public_src */

/* __cxxabiv1::__si_class_type_info::__do_find_public_src(int, void const*,
   __cxxabiv1::__class_type_info const*, void const*) const */

undefined4 __thiscall
__cxxabiv1::__si_class_type_info::__do_find_public_src
          (__si_class_type_info *this,int param_1,void *param_2,__class_type_info *param_3,
          void *param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  if ((param_4 == param_2) && (iVar2 = FUN_001ec8d0(this,param_3), iVar2 != 0)) {
    return 6;
  }
  uVar1 = (**(code **)(**(int **)(this + 8) + 0x20))
                    (*(int **)(this + 8),param_1,param_2,param_3,param_4);
  return uVar1;
}



/* 0x001b7724 __cxxabiv1::__si_class_type_info::__do_dyncast */

/* __cxxabiv1::__si_class_type_info::__do_dyncast(int, __cxxabiv1::__class_type_info::__sub_kind,
   __cxxabiv1::__class_type_info const*, void const*, __cxxabiv1::__class_type_info const*, void
   const*, __cxxabiv1::__class_type_info::__dyncast_result&) const */

undefined4 __thiscall
__cxxabiv1::__si_class_type_info::__do_dyncast
          (__si_class_type_info *this,int param_1,int param_3,undefined4 param_4,int param_5,
          undefined4 param_6,int param_7,int *param_8)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_001ec8d0(this,param_4);
  if (iVar1 == 0) {
    if ((param_5 == param_7) && (iVar1 = FUN_001ec8d0(this,param_6), iVar1 != 0)) {
      param_8[2] = param_3;
      uVar2 = 0;
    }
    else {
      uVar2 = (**(code **)(**(int **)(this + 8) + 0x1c))
                        (*(int **)(this + 8),param_1,param_3,param_4,param_5,param_6,param_7,param_8
                        );
    }
  }
  else {
    *param_8 = param_5;
    param_8[1] = param_3;
    if (-1 < param_1) {
      if (param_7 == param_5 + param_1) {
        iVar1 = 6;
      }
      else {
        iVar1 = 1;
      }
      param_8[3] = iVar1;
      return 0;
    }
    if (param_1 == -2) {
      uVar2 = 0;
      param_8[3] = 1;
    }
    else {
      uVar2 = 0;
    }
  }
  return uVar2;
}



/* 0x001b77b4 __cxxabiv1::__si_class_type_info::__do_upcast */

/* __cxxabiv1::__si_class_type_info::__do_upcast(__cxxabiv1::__class_type_info const*, void const*,
   __cxxabiv1::__class_type_info::__upcast_result&) const */

void __thiscall
__cxxabiv1::__si_class_type_info::__do_upcast
          (__si_class_type_info *this,__class_type_info *param_1,void *param_2,
          __upcast_result *param_3)

{
  int iVar1;
  __upcast_result *p_Var2;
  
  p_Var2 = param_3;
  iVar1 = __class_type_info::__do_upcast((__class_type_info *)this,param_1,param_2,param_3);
  if (iVar1 == 0) {
    (**(code **)(**(int **)(this + 8) + 0x18))(*(int **)(this + 8),param_1,param_2,param_3,p_Var2);
  }
  return;
}



/* 0x001b77d4 operator.delete[] */

/* operator delete[](void*) */

void operator_delete__(void *param_1)

{
  if (param_1 == (void *)0x0) {
    return;
  }
  free(param_1);
  return;
}



/* 0x001b77d8 __cxxabiv1::__class_type_info::__do_upcast */

/* __cxxabiv1::__class_type_info::__do_upcast(__cxxabiv1::__class_type_info const*, void**) const */

bool __thiscall
__cxxabiv1::__class_type_info::__do_upcast
          (__class_type_info *this,__class_type_info *param_1,void **param_2)

{
  bool bVar1;
  void *local_28;
  uint local_24;
  undefined4 local_20;
  undefined4 local_1c;
  
  local_28 = (void *)0x0;
  local_24 = 0;
  local_1c = 0;
  local_20 = 0x10;
  (**(code **)(*(int *)this + 0x18))(this,param_1,*param_2,&local_28);
  bVar1 = (local_24 & 6) == 6;
  if (bVar1) {
    *param_2 = local_28;
  }
  return bVar1;
}



/* 0x001b780c __cxxabiv1::__class_type_info::__do_find_public_src */

/* __cxxabiv1::__class_type_info::__do_find_public_src(int, void const*,
   __cxxabiv1::__class_type_info const*, void const*) const */

undefined4 __thiscall
__cxxabiv1::__class_type_info::__do_find_public_src
          (__class_type_info *this,int param_1,void *param_2,__class_type_info *param_3,
          void *param_4)

{
  undefined4 uVar1;
  
  if (param_4 == param_2) {
    uVar1 = 6;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}



/* 0x001b7818 __cxxabiv1::__class_type_info::~__class_type_info */

/* __cxxabiv1::__class_type_info::~__class_type_info() */

__class_type_info * __thiscall
__cxxabiv1::__class_type_info::~__class_type_info(__class_type_info *this)

{
  *(undefined ***)this = &PTR____class_type_info_1_002390a0;
  FUN_001ec89c();
  return this;
}



/* 0x001b7834 __cxxabiv1::__class_type_info::~__class_type_info */

/* __cxxabiv1::__class_type_info::~__class_type_info() */

__class_type_info * __thiscall
__cxxabiv1::__class_type_info::~__class_type_info(__class_type_info *this)

{
  ~__class_type_info(this);
  operator_delete(this);
  return this;
}



/* 0x001b7848 __cxxabiv1::__class_type_info::__do_upcast */

/* __cxxabiv1::__class_type_info::__do_upcast(__cxxabiv1::__class_type_info const*, void const*,
   __cxxabiv1::__class_type_info::__upcast_result&) const */

void __thiscall
__cxxabiv1::__class_type_info::__do_upcast
          (__class_type_info *this,__class_type_info *param_1,void *param_2,__upcast_result *param_3
          )

{
  int iVar1;
  
  iVar1 = FUN_001ec8d0(this);
  if (iVar1 != 0) {
    *(void **)param_3 = param_2;
    *(undefined4 *)(param_3 + 0xc) = 8;
    *(undefined4 *)(param_3 + 4) = 6;
  }
  return;
}



/* 0x001b7860 __cxxabiv1::__class_type_info::__do_catch */

/* __cxxabiv1::__class_type_info::__do_catch(std::type_info const*, void**, unsigned int) const */

void __thiscall
__cxxabiv1::__class_type_info::__do_catch
          (__class_type_info *this,type_info *param_1,void **param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = param_3;
  iVar1 = FUN_001ec8d0();
  if ((iVar1 == 0) && (param_3 < 4)) {
    (**(code **)(*(int *)param_1 + 0x14))
              (param_1,this,param_2,*(code **)(*(int *)param_1 + 0x14),uVar2);
    return;
  }
  return;
}



/* 0x001b7884 __cxxabiv1::__class_type_info::__do_dyncast */

/* __cxxabiv1::__class_type_info::__do_dyncast(int, __cxxabiv1::__class_type_info::__sub_kind,
   __cxxabiv1::__class_type_info const*, void const*, __cxxabiv1::__class_type_info const*, void
   const*, __cxxabiv1::__class_type_info::__dyncast_result&) const */

undefined4 __thiscall
__cxxabiv1::__class_type_info::__do_dyncast
          (__class_type_info *this,undefined4 param_2,int param_3,undefined4 param_4,int param_5,
          undefined4 param_6,int param_7,int *param_8)

{
  int iVar1;
  
  if ((param_5 == param_7) && (iVar1 = FUN_001ec8d0(this,param_6), iVar1 != 0)) {
    param_8[2] = param_3;
    return 0;
  }
  iVar1 = FUN_001ec8d0(this,param_4);
  if (iVar1 != 0) {
    *param_8 = param_5;
    param_8[1] = param_3;
    param_8[3] = 1;
  }
  return 0;
}



/* 0x001b7908 __cxa_throw */

void __cxa_throw(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = __cxa_get_globals();
  uVar2 = __cxxabiv1::__unexpected_handler;
  uVar1 = __cxxabiv1::__terminate_handler;
  *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
  *(undefined4 *)(param_1 + -0x78) = param_2;
  *(undefined4 *)(param_1 + -0x80) = 1;
  *(undefined4 *)(param_1 + -0x70) = uVar2;
  *(undefined4 *)(param_1 + -0x6c) = uVar1;
  *(undefined1 *)(param_1 + -0x58) = 0x47;
  *(undefined1 **)(param_1 + -0x50) = &LAB_001c78c4_1;
  *(undefined1 *)(param_1 + -0x55) = 0x43;
  *(undefined1 *)(param_1 + -0x54) = 0x43;
  *(undefined1 *)(param_1 + -0x53) = 0x2b;
  *(undefined1 *)(param_1 + -0x52) = 0x2b;
  *(undefined4 *)(param_1 + -0x74) = param_3;
  *(undefined1 *)(param_1 + -0x57) = 0x4e;
  *(undefined1 *)(param_1 + -0x56) = 0x55;
  *(undefined1 *)(param_1 + -0x51) = 0;
  ___Unwind_RaiseException(param_1 + -0x58);
  __cxa_begin_catch(param_1 + -0x58);
                    /* WARNING: Subroutine does not return */
  std::terminate();
}



/* 0x001b799c __cxa_rethrow */

void __cxa_rethrow(void)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)__cxa_get_globals();
  iVar2 = *piVar1;
  piVar1[1] = piVar1[1] + 1;
  if (iVar2 != 0) {
    if (((((*(char *)(iVar2 + 0x20) == 'G') && (*(char *)(iVar2 + 0x21) == 'N')) &&
         (*(char *)(iVar2 + 0x22) == 'U')) &&
        ((*(char *)(iVar2 + 0x23) == 'C' && (*(char *)(iVar2 + 0x24) == 'C')))) &&
       ((*(char *)(iVar2 + 0x25) == '+' &&
        ((*(char *)(iVar2 + 0x26) == '+' && (*(byte *)(iVar2 + 0x27) < 2)))))) {
      *(int *)(iVar2 + 0x14) = -*(int *)(iVar2 + 0x14);
    }
    else {
      *piVar1 = 0;
    }
    ___Unwind_Resume_or_Rethrow(iVar2 + 0x20);
    __cxa_begin_catch(iVar2 + 0x20);
  }
                    /* WARNING: Subroutine does not return */
  std::terminate();
}



/* 0x001b7a0c std::exception::~exception */

/* std::exception::~exception() */

void __thiscall std::exception::~exception(exception *this)

{
  *(undefined ***)this = &PTR__exception_1_00239150;
  return;
}



/* 0x001b7a1c std::bad_exception::~bad_exception */

/* std::bad_exception::~bad_exception() */

bad_exception * __thiscall std::bad_exception::~bad_exception(bad_exception *this)

{
  *(undefined ***)this = &PTR__bad_exception_1_002390f0;
  exception::~exception((exception *)this);
  return this;
}



/* 0x001b7a38 __cxxabiv1::__forced_unwind::~__forced_unwind */

/* __cxxabiv1::__forced_unwind::~__forced_unwind() */

void __thiscall __cxxabiv1::__forced_unwind::~__forced_unwind(__forced_unwind *this)

{
  *(undefined ***)this = &PTR____forced_unwind_1_00239120;
  return;
}



/* 0x001b7a48 __cxxabiv1::__foreign_exception::~__foreign_exception */

/* __cxxabiv1::__foreign_exception::~__foreign_exception() */

void __thiscall __cxxabiv1::__foreign_exception::~__foreign_exception(__foreign_exception *this)

{
  *(undefined ***)this = &PTR____foreign_exception_1_00239138;
  return;
}



/* 0x001b7a58 std::exception::what */

/* std::exception::what() const */

char * std::exception::what(void)

{
  return "std::exception";
}



/* 0x001b7a64 std::bad_exception::what */

/* std::bad_exception::what() const */

char * std::bad_exception::what(void)

{
  return "std::bad_exception";
}



/* 0x001b7a70 std::exception::~exception */

/* std::exception::~exception() */

exception * __thiscall std::exception::~exception(exception *this)

{
  ~exception(this);
  operator_delete(this);
  return this;
}



/* 0x001b7a84 std::bad_exception::~bad_exception */

/* std::bad_exception::~bad_exception() */

bad_exception * __thiscall std::bad_exception::~bad_exception(bad_exception *this)

{
  ~bad_exception(this);
  operator_delete(this);
  return this;
}



/* 0x001b7a98 __cxxabiv1::__forced_unwind::~__forced_unwind */

/* __cxxabiv1::__forced_unwind::~__forced_unwind() */

__forced_unwind * __thiscall __cxxabiv1::__forced_unwind::~__forced_unwind(__forced_unwind *this)

{
  ~__forced_unwind(this);
  operator_delete(this);
  return this;
}



/* 0x001b7aac __cxxabiv1::__foreign_exception::~__foreign_exception */

/* __cxxabiv1::__foreign_exception::~__foreign_exception() */

__foreign_exception * __thiscall
__cxxabiv1::__foreign_exception::~__foreign_exception(__foreign_exception *this)

{
  ~__foreign_exception(this);
  operator_delete(this);
  return this;
}



/* 0x001b7ac0 operator.delete */

/* operator delete(void*) */

void operator_delete(void *param_1)

{
  if (param_1 == (void *)0x0) {
    return;
  }
  free(param_1);
  return;
}



/* 0x001b7ac8 __cxa_end_cleanup */

void __cxa_end_cleanup(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = __gnu_end_cleanup();
                    /* WARNING: Subroutine does not return */
  ___Unwind_Resume(uVar1,param_2,param_3,param_4);
}



/* 0x001b7ad4 __cxa_type_match */

undefined4 __cxa_type_match(char *param_1,int *param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined **ppuVar3;
  undefined4 uVar4;
  char *local_1c;
  
  if ((((*param_1 == 'G') && (param_1[1] == 'N')) && (param_1[2] == 'U')) && (param_1[3] == 'C')) {
    if (((param_1[4] == 'F') && (param_1[5] == 'O')) &&
       ((param_1[6] == 'R' && (param_1[7] == '\0')))) {
      ppuVar3 = &__cxxabiv1::__forced_unwind::typeinfo;
      local_1c = (char *)0x0;
      goto LAB_001c7aee;
    }
    if (((param_1[4] == 'C') && (param_1[5] == '+')) &&
       ((param_1[6] == '+' && ((byte)param_1[7] < 2)))) {
      if (param_1[7] == 1) {
        local_1c = *(char **)(param_1 + -0x20);
        ppuVar3 = *(undefined ***)(local_1c + -0x78);
      }
      else {
        ppuVar3 = *(undefined ***)(param_1 + -0x20);
        local_1c = param_1 + 0x58;
      }
      goto LAB_001c7aee;
    }
  }
  local_1c = (char *)0x0;
  ppuVar3 = &__cxxabiv1::__foreign_exception::typeinfo;
LAB_001c7aee:
  uVar4 = 1;
  iVar1 = (**(code **)(*ppuVar3 + 8))(ppuVar3);
  if (iVar1 != 0) {
    uVar4 = 2;
    local_1c = *(char **)local_1c;
  }
  iVar1 = (**(code **)(*param_2 + 0x10))(param_2,ppuVar3,&local_1c,1);
  uVar2 = 0;
  if (iVar1 != 0) {
    *param_4 = local_1c;
    uVar2 = uVar4;
  }
  return uVar2;
}



/* 0x001b7b8c __cxa_begin_cleanup */

undefined4 __cxa_begin_cleanup(char *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = __cxa_get_globals();
  if (((((*param_1 == 'G') && (param_1[1] == 'N')) && (param_1[2] == 'U')) &&
      ((param_1[3] == 'C' && (param_1[4] == 'C')))) &&
     ((param_1[5] == '+' && ((param_1[6] == '+' && ((byte)param_1[7] < 2)))))) {
    iVar2 = *(int *)(param_1 + -4);
    *(int *)(param_1 + -4) = iVar2 + 1;
    if (iVar2 + 1 == 1) {
      *(undefined4 *)(param_1 + -8) = *(undefined4 *)(iVar1 + 8);
      *(char **)(iVar1 + 8) = param_1 + -0x20;
      return 1;
    }
  }
  else {
    if (*(int *)(iVar1 + 8) != 0) {
                    /* WARNING: Subroutine does not return */
      std::terminate();
    }
    *(char **)(iVar1 + 8) = param_1 + -0x20;
  }
  return 1;
}



/* 0x001b7bf0 __gnu_end_cleanup */

int __gnu_end_cleanup(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = __cxa_get_globals();
  iVar3 = *(int *)(iVar1 + 8);
  if (iVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    std::terminate();
  }
  if (((((*(char *)(iVar3 + 0x20) == 'G') && (*(char *)(iVar3 + 0x21) == 'N')) &&
       (*(char *)(iVar3 + 0x22) == 'U')) &&
      ((*(char *)(iVar3 + 0x23) == 'C' && (*(char *)(iVar3 + 0x24) == 'C')))) &&
     ((*(char *)(iVar3 + 0x25) == '+' &&
      ((*(char *)(iVar3 + 0x26) == '+' && (*(byte *)(iVar3 + 0x27) < 2)))))) {
    iVar2 = *(int *)(iVar3 + 0x1c) + -1;
    *(int *)(iVar3 + 0x1c) = iVar2;
    if (iVar2 == 0) {
      *(undefined4 *)(iVar1 + 8) = *(undefined4 *)(iVar3 + 0x18);
      *(undefined4 *)(iVar3 + 0x18) = 0;
      return iVar3 + 0x20;
    }
  }
  else {
    *(undefined4 *)(iVar1 + 8) = 0;
  }
  return iVar3 + 0x20;
}



/* 0x001b7c60 __cxxabiv1::__terminate */

/* __cxxabiv1::__terminate(void (*)()) */

void __cxxabiv1::__terminate(_func_void *param_1)

{
  (*param_1)();
                    /* WARNING: Subroutine does not return */
  abort();
}



/* 0x001b7c88 std::terminate */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::terminate() */

void std::terminate(void)

{
                    /* WARNING: Subroutine does not return */
  __cxxabiv1::__terminate(__cxxabiv1::__terminate_handler);
}



/* 0x001b7c9c __cxxabiv1::__unexpected */

/* __cxxabiv1::__unexpected(void (*)()) */

void __cxxabiv1::__unexpected(_func_void *param_1)

{
  (*param_1)();
                    /* WARNING: Subroutine does not return */
  std::terminate();
}



/* 0x001b7ca4 std::unexpected */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::unexpected() */

void std::unexpected(void)

{
                    /* WARNING: Subroutine does not return */
  __cxxabiv1::__unexpected(__cxxabiv1::__unexpected_handler);
}



/* 0x001b7cb8 std::set_terminate */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::set_terminate(void (*)()) */

undefined4 std::set_terminate(_func_void *param_1)

{
  undefined4 uVar1;
  
  uVar1 = __cxxabiv1::__terminate_handler;
  __cxxabiv1::__terminate_handler = param_1;
  return uVar1;
}



/* 0x001b7ccc std::set_unexpected */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::set_unexpected(void (*)()) */

undefined4 std::set_unexpected(_func_void *param_1)

{
  undefined4 uVar1;
  
  uVar1 = __cxxabiv1::__unexpected_handler;
  __cxxabiv1::__unexpected_handler = param_1;
  return uVar1;
}



/* 0x001b7ce0 operator.new[] */

/* operator new[](unsigned int) */

void * operator_new__(uint param_1)

{
  void *pvVar1;
  
  pvVar1 = operator_new(param_1);
  return pvVar1;
}



/* 0x001b7dcc __cxa_allocate_exception */

int __cxa_allocate_exception(int param_1)

{
  void *__s;
  int iVar1;
  int extraout_r1;
  uint uVar2;
  uint uVar3;
  
  __s = malloc(param_1 + 0x80U);
  if (__s != (void *)0x0) {
LAB_001c7ddc:
    memset(__s,0,0x80);
    return (int)__s + 0x80;
  }
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)&DAT_0023db20);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_001c7d7c();
  }
  if (param_1 + 0x80U < 0x201) {
    uVar3 = 0;
    uVar2 = DAT_0023db24;
    do {
      if (-1 < (int)(uVar2 << 0x1f)) {
        DAT_0023db24 = DAT_0023db24 | 1 << (uVar3 & 0xff);
        __s = (void *)(uVar3 * 0x200 + 0x23db28);
        iVar1 = pthread_mutex_unlock((pthread_mutex_t *)&DAT_0023db20);
        if (iVar1 != 0) {
          FUN_001c7da4();
          if (extraout_r1 == -1) {
                    /* WARNING: Subroutine does not return */
            __cxa_call_unexpected();
          }
                    /* WARNING: Subroutine does not return */
          __cxa_end_cleanup();
        }
        goto LAB_001c7ddc;
      }
      uVar3 = uVar3 + 1;
      uVar2 = uVar2 >> 1;
    } while (uVar3 != 0x20);
  }
                    /* WARNING: Subroutine does not return */
  std::terminate();
}



/* 0x001b7e64 __cxa_free_exception */

void __cxa_free_exception(uint param_1)

{
  int iVar1;
  int extraout_r1;
  
  if ((param_1 < 0x23db28) || (0x241b27 < param_1)) {
    free((void *)(param_1 - 0x80));
    return;
  }
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)&DAT_0023db20);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_001c7d7c();
  }
  DAT_0023db24 = DAT_0023db24 & ~(1 << (param_1 - 0x23db28 >> 9 & 0xff));
  iVar1 = pthread_mutex_unlock((pthread_mutex_t *)&DAT_0023db20);
  if (iVar1 == 0) {
    return;
  }
  FUN_001c7da4();
  if (extraout_r1 == -1) {
                    /* WARNING: Subroutine does not return */
    __cxa_call_unexpected();
  }
                    /* WARNING: Subroutine does not return */
  __cxa_end_cleanup();
}



/* 0x001b7ed4 __cxa_allocate_dependent_exception */

void * __cxa_allocate_dependent_exception(void)

{
  void *__s;
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  __s = malloc(0x78);
  if (__s != (void *)0x0) {
LAB_001c7ee0:
    memset(__s,0,0x78);
    return __s;
  }
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)&DAT_0023db20);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_001c7d7c();
  }
  uVar2 = 0;
  uVar3 = DAT_0023cc18;
  do {
    if (-1 < (int)(uVar3 << 0x1f)) {
      DAT_0023cc18 = DAT_0023cc18 | 1 << (uVar2 & 0xff);
      __s = (void *)(uVar2 * 0x78 + 0x23cc20);
      iVar1 = pthread_mutex_unlock((pthread_mutex_t *)&DAT_0023db20);
      if (iVar1 == 0) goto LAB_001c7ee0;
      FUN_001c7da4();
      break;
    }
    uVar2 = uVar2 + 1;
    uVar3 = uVar3 >> 1;
  } while (uVar2 != 0x20);
                    /* WARNING: Subroutine does not return */
  std::terminate();
}



/* 0x001b7f60 __cxa_free_dependent_exception */

void __cxa_free_dependent_exception(void *param_1)

{
  int iVar1;
  int extraout_r1;
  
  if ((param_1 < (void *)0x23cc20) || ((void *)0x23db1f < param_1)) {
    free(param_1);
    return;
  }
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)&DAT_0023db20);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_001c7d7c();
  }
  DAT_0023cc18 = DAT_0023cc18 & ~(1 << (((int)param_1 - 0x23cc20U) / 0x78 & 0xff));
  iVar1 = pthread_mutex_unlock((pthread_mutex_t *)&DAT_0023db20);
  if (iVar1 == 0) {
    return;
  }
  FUN_001c7da4();
  if (extraout_r1 == -1) {
                    /* WARNING: Subroutine does not return */
    __cxa_call_unexpected();
  }
                    /* WARNING: Subroutine does not return */
  __cxa_end_cleanup();
}



/* 0x001b7fe4 std::set_new_handler */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::set_new_handler(void (*)()) */

undefined4 std::set_new_handler(_func_void *param_1)

{
  undefined4 uVar1;
  
  uVar1 = DAT_00241b28;
  DAT_00241b28 = param_1;
  return uVar1;
}



/* 0x001b7ff4 __cxa_pure_virtual */

void __cxa_pure_virtual(void)

{
  write(2,"pure virtual method called\n",0x1b);
                    /* WARNING: Subroutine does not return */
  std::terminate();
}



/* 0x001b800c __cxa_deleted_virtual */

void __cxa_deleted_virtual(void)

{
  write(2,"deleted virtual method called\n",0x1e);
                    /* WARNING: Subroutine does not return */
  std::terminate();
}



/* 0x001b8024 std::bad_alloc::what */

/* std::bad_alloc::what() const */

char * std::bad_alloc::what(void)

{
  return "std::bad_alloc";
}



/* 0x001b8030 std::bad_alloc::~bad_alloc */

/* std::bad_alloc::~bad_alloc() */

bad_alloc * __thiscall std::bad_alloc::~bad_alloc(bad_alloc *this)

{
  *(undefined ***)this = &PTR__bad_alloc_1_002391c0;
  exception::~exception((exception *)this);
  return this;
}



/* 0x001b804c std::bad_alloc::~bad_alloc */

/* std::bad_alloc::~bad_alloc() */

bad_alloc * __thiscall std::bad_alloc::~bad_alloc(bad_alloc *this)

{
  ~bad_alloc(this);
  operator_delete(this);
  return this;
}



/* 0x001c78ec std::__convert_to_v<float> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__convert_to_v<float>(char const*, float&, std::_Ios_Iostate&, int* const&) */

void std::__convert_to_v<float>(char *param_1,float *param_2,_Ios_Iostate *param_3,int **param_4)

{
  char *__s;
  size_t sVar1;
  char *__locale;
  undefined4 extraout_r0;
  undefined4 extraout_r1;
  float fVar2;
  char *local_24 [2];
  
  __s = setlocale(6,(char *)0x0);
  if (__s == (char *)0x0) {
    __locale = (char *)0x0;
  }
  else {
    sVar1 = strlen(__s);
    __locale = operator_new__(sVar1 + 1);
    memcpy(__locale,__s,sVar1 + 1);
    setlocale(6,"C");
  }
  strtod(param_1,local_24);
  fVar2 = (float)(double)CONCAT44(extraout_r1,extraout_r0);
  *param_2 = fVar2;
  if ((local_24[0] == param_1) || (*local_24[0] != '\0')) {
    *param_2 = 0.0;
    *(undefined4 *)param_3 = 4;
  }
  else if (((3.4028235e+38 < ABS(fVar2)) || (3.4028235e+38 < fVar2)) || (fVar2 < -3.4028235e+38)) {
    if (0.0 < fVar2) {
      *param_2 = 3.4028235e+38;
    }
    else {
      *param_2 = -3.4028235e+38;
    }
    *(undefined4 *)param_3 = 4;
  }
  setlocale(6,__locale);
  if (__locale != (char *)0x0) {
    operator_delete__(__locale);
  }
  return;
}



/* 0x001c79d8 std::__convert_to_v<double> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__convert_to_v<double>(char const*, double&, std::_Ios_Iostate&, int* const&) */

void std::__convert_to_v<double>(char *param_1,double *param_2,_Ios_Iostate *param_3,int **param_4)

{
  char *__s;
  size_t sVar1;
  char *__locale;
  undefined4 extraout_r0;
  undefined4 extraout_r1;
  double dVar2;
  char *local_24 [2];
  
  __s = setlocale(6,(char *)0x0);
  if (__s == (char *)0x0) {
    __locale = (char *)0x0;
  }
  else {
    sVar1 = strlen(__s);
    __locale = operator_new__(sVar1 + 1);
    memcpy(__locale,__s,sVar1 + 1);
    setlocale(6,"C");
  }
  strtod(param_1,local_24);
  dVar2 = (double)CONCAT44(extraout_r1,extraout_r0);
  *(undefined4 *)param_2 = extraout_r0;
  *(undefined4 *)((int)param_2 + 4) = extraout_r1;
  if ((local_24[0] == param_1) || (*local_24[0] != '\0')) {
    *(undefined4 *)param_2 = 0;
    *(undefined4 *)((int)param_2 + 4) = 0;
    *(undefined4 *)param_3 = 4;
  }
  else if ((1.7976931348623157e+308 < dVar2) || (dVar2 < -1.7976931348623157e+308)) {
    if (dVar2 <= 0.0) {
      *(undefined4 *)param_2 = 0xffffffff;
      *(undefined4 *)((int)param_2 + 4) = 0xffefffff;
    }
    else {
      *(undefined4 *)param_2 = 0xffffffff;
      *(undefined4 *)((int)param_2 + 4) = 0x7fefffff;
    }
    *(undefined4 *)param_3 = 4;
  }
  setlocale(6,__locale);
  if (__locale != (char *)0x0) {
    operator_delete__(__locale);
  }
  return;
}



/* 0x001c7ac8 std::__convert_to_v<long_double> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__convert_to_v<long double>(char const*, long double&, std::_Ios_Iostate&, int* const&)
    */

void std::__convert_to_v<long_double>
               (char *param_1,longdouble *param_2,_Ios_Iostate *param_3,int **param_4)

{
  char *__s;
  size_t sVar1;
  char *__locale;
  int iVar2;
  double dVar3;
  
  __s = setlocale(6,(char *)0x0);
  if (__s == (char *)0x0) {
    __locale = (char *)0x0;
  }
  else {
    sVar1 = strlen(__s);
    __locale = operator_new__(sVar1 + 1);
    memcpy(__locale,__s,sVar1 + 1);
    setlocale(6,"C");
  }
  iVar2 = sscanf(param_1,"%Lf",param_2);
  if (iVar2 + 1U < 2) {
    *(undefined4 *)param_2 = 0;
    *(undefined4 *)((int)param_2 + 4) = 0;
    *(undefined4 *)param_3 = 4;
LAB_001d7b60:
    setlocale(6,__locale);
    goto joined_r0x001d7b6a;
  }
  dVar3 = (double)*param_2;
  if (dVar3 <= 1.7976931348623157e+308) {
    if (-1.7976931348623157e+308 <= dVar3) goto LAB_001d7b60;
    if (0.0 < dVar3) goto LAB_001d7b2e;
LAB_001d7b8e:
    *(undefined4 *)param_2 = 0xffffffff;
    *(undefined4 *)((int)param_2 + 4) = 0xffefffff;
  }
  else {
    if (dVar3 <= 0.0) goto LAB_001d7b8e;
LAB_001d7b2e:
    *(undefined4 *)param_2 = 0xffffffff;
    *(undefined4 *)((int)param_2 + 4) = 0x7fefffff;
  }
  *(undefined4 *)param_3 = 4;
  setlocale(6,__locale);
joined_r0x001d7b6a:
  if (__locale == (char *)0x0) {
    return;
  }
  operator_delete__(__locale);
  return;
}



/* 0x001dc904 std::bad_typeid::what */

/* std::bad_typeid::what() const */

char * std::bad_typeid::what(void)

{
  return "std::bad_typeid";
}



/* 0x001dc910 std::bad_typeid::~bad_typeid */

/* std::bad_typeid::~bad_typeid() */

bad_typeid * __thiscall std::bad_typeid::~bad_typeid(bad_typeid *this)

{
  *(undefined ***)this = &PTR__bad_typeid_1_0023a758;
  exception::~exception((exception *)this);
  return this;
}



/* 0x001dc92c std::bad_typeid::~bad_typeid */

/* std::bad_typeid::~bad_typeid() */

bad_typeid * __thiscall std::bad_typeid::~bad_typeid(bad_typeid *this)

{
  ~bad_typeid(this);
  operator_delete(this);
  return this;
}



/* 0x001dc940 __cxa_bad_cast */

void __cxa_bad_cast(void)

{
  undefined4 *puVar1;
  undefined4 in_r3;
  
  puVar1 = (undefined4 *)__cxa_allocate_exception(4);
  *puVar1 = &PTR__bad_cast_1_0023a788;
                    /* WARNING: Subroutine does not return */
  __cxa_throw(puVar1,&std::bad_cast::typeinfo,std::bad_cast::~bad_cast + 1,&PTR__bad_cast_1_0023a788
              ,in_r3);
}



/* 0x001dc970 __cxa_bad_typeid */

void __cxa_bad_typeid(void)

{
  undefined4 *puVar1;
  undefined4 in_r3;
  
  puVar1 = (undefined4 *)__cxa_allocate_exception(4);
  *puVar1 = &PTR__bad_typeid_1_0023a758;
                    /* WARNING: Subroutine does not return */
  __cxa_throw(puVar1,&std::bad_typeid::typeinfo,std::bad_typeid::~bad_typeid + 1,
              &PTR__bad_typeid_1_0023a758,in_r3);
}



/* 0x001dc9a0 __dynamic_cast */

int __dynamic_cast(int *param_1,undefined4 param_2,int *param_3,int param_4)

{
  int *piVar1;
  uint uVar2;
  int local_34;
  uint local_30;
  uint local_2c;
  uint local_28;
  undefined4 local_24;
  
  piVar1 = *(int **)(*param_1 + -4);
  local_34 = 0;
  local_30 = 0;
  local_2c = 0;
  local_28 = 0;
  local_24 = 0x10;
  (**(code **)(*piVar1 + 0x1c))
            (piVar1,param_4,6,param_3,*(int *)(*param_1 + -8) + (int)param_1,param_2,param_1,
             &local_34);
  if (local_34 != 0) {
    if ((local_28 & 6) == 6) {
      return local_34;
    }
    if ((local_30 & local_2c & 6) == 6) {
      return local_34;
    }
    if (((local_2c & 5) != 4) && (local_28 == 0)) {
      if (param_4 < 0) {
        if ((param_4 != -2) &&
           (uVar2 = (**(code **)(*param_3 + 0x20))(param_3,param_4,local_34,param_2,param_1),
           (uVar2 & 6) == 6)) {
          return local_34;
        }
      }
      else if (param_1 == (int *)(param_4 + local_34)) {
        return local_34;
      }
    }
  }
  return 0;
}



/* 0x001dca44 std::__exception_ptr::exception_ptr::_M_safe_bool_dummy */

/* std::__exception_ptr::exception_ptr::_M_safe_bool_dummy() */

void std::__exception_ptr::exception_ptr::_M_safe_bool_dummy(void)

{
  return;
}



/* 0x001dca98 std::__exception_ptr::exception_ptr::exception_ptr */

/* std::__exception_ptr::exception_ptr::exception_ptr() */

void __thiscall std::__exception_ptr::exception_ptr::exception_ptr(exception_ptr *this)

{
  *(undefined4 *)this = 0;
  return;
}



/* 0x001dcaa0 std::__exception_ptr::exception_ptr::exception_ptr */

/* std::__exception_ptr::exception_ptr::exception_ptr(void
   (std::__exception_ptr::exception_ptr::*)()) */

void __thiscall
std::__exception_ptr::exception_ptr::exception_ptr(exception_ptr *this,_func_void *param_1)

{
  *(undefined4 *)this = 0;
  return;
}



/* 0x001dcab8 std::__exception_ptr::exception_ptr::_M_addref */

/* std::__exception_ptr::exception_ptr::_M_addref() */

void __thiscall std::__exception_ptr::exception_ptr::_M_addref(exception_ptr *this)

{
  bool bVar1;
  int *piVar2;
  
  if (*(int *)this != 0) {
    piVar2 = (int *)(*(int *)this + -0x80);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar2);
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = *piVar2 + 1;
    DataMemoryBarrier(0x1f);
  }
  return;
}



/* 0x001dcad8 std::__exception_ptr::exception_ptr::exception_ptr */

/* std::__exception_ptr::exception_ptr::exception_ptr(void*) */

exception_ptr * __thiscall
std::__exception_ptr::exception_ptr::exception_ptr(exception_ptr *this,void *param_1)

{
  *(void **)this = param_1;
  _M_addref(this);
  return this;
}



/* 0x001dcae8 std::__exception_ptr::exception_ptr::exception_ptr */

/* std::__exception_ptr::exception_ptr::exception_ptr(std::__exception_ptr::exception_ptr const&) */

exception_ptr * __thiscall
std::__exception_ptr::exception_ptr::exception_ptr(exception_ptr *this,exception_ptr *param_1)

{
  *(undefined4 *)this = *(undefined4 *)param_1;
  _M_addref(this);
  return this;
}



/* 0x001dcaf8 std::__exception_ptr::exception_ptr::_M_release */

/* std::__exception_ptr::exception_ptr::_M_release() */

void __thiscall std::__exception_ptr::exception_ptr::_M_release(exception_ptr *this)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  iVar4 = *(int *)this;
  if (iVar4 != 0) {
    piVar3 = (int *)(iVar4 + -0x80);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar3);
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar2 + -1 == 0) {
      if (*(code **)(iVar4 + -0x74) != (code *)0x0) {
        (**(code **)(iVar4 + -0x74))(*(undefined4 *)this);
      }
      __cxa_free_exception(*(undefined4 *)this);
      *(undefined4 *)this = 0;
    }
  }
  return;
}



/* 0x001dcb34 std::__exception_ptr::exception_ptr::~exception_ptr */

/* std::__exception_ptr::exception_ptr::~exception_ptr() */

exception_ptr * __thiscall std::__exception_ptr::exception_ptr::~exception_ptr(exception_ptr *this)

{
  _M_release(this);
  return this;
}



/* 0x001dcb40 std::__exception_ptr::exception_ptr::_M_get */

/* std::__exception_ptr::exception_ptr::_M_get() const */

undefined4 __thiscall std::__exception_ptr::exception_ptr::_M_get(exception_ptr *this)

{
  return *(undefined4 *)this;
}



/* 0x001dcb44 std::__exception_ptr::exception_ptr::swap */

/* std::__exception_ptr::exception_ptr::swap(std::__exception_ptr::exception_ptr&) */

void __thiscall
std::__exception_ptr::exception_ptr::swap(exception_ptr *this,exception_ptr *param_1)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)this;
  *(undefined4 *)this = *(undefined4 *)param_1;
  *(undefined4 *)param_1 = uVar1;
  return;
}



/* 0x001dcb50 std::__exception_ptr::exception_ptr::operator= */

/* std::__exception_ptr::exception_ptr::TEMPNAMEPLACEHOLDERVALUE(std::__exception_ptr::exception_ptr
   const&) */

exception_ptr * __thiscall
std::__exception_ptr::exception_ptr::operator=(exception_ptr *this,exception_ptr *param_1)

{
  exception_ptr aeStack_14 [8];
  
  exception_ptr(aeStack_14,param_1);
  swap(aeStack_14,this);
  ~exception_ptr(aeStack_14);
  return this;
}



/* 0x001dcb74 std::__exception_ptr::exception_ptr::operator! */

/* std::__exception_ptr::exception_ptr::TEMPNAMEPLACEHOLDERVALUE() const */

int __thiscall std::__exception_ptr::exception_ptr::operator!(exception_ptr *this)

{
  int iVar1;
  
  iVar1 = 1 - *(uint *)this;
  if (1 < *(uint *)this) {
    iVar1 = 0;
  }
  return iVar1;
}



/* 0x001dcb80 std::__exception_ptr::exception_ptr::operator.cast.to.function.pointer */

/* std::__exception_ptr::exception_ptr::operator void (std::__exception_ptr::exception_ptr::*)()()
   const */

_func_void * __thiscall
std::__exception_ptr::exception_ptr::operator_cast_to_function_pointer(exception_ptr *this)

{
  int *in_r1;
  
  if (*in_r1 == 0) {
    *(undefined4 *)this = 0;
    *(undefined4 *)(this + 4) = 0;
    return (_func_void *)this;
  }
  *(undefined4 *)(this + 4) = 0;
  *(code **)this = _M_safe_bool_dummy + 1;
  return (_func_void *)this;
}



/* 0x001dcb9c std::__exception_ptr::exception_ptr::__cxa_exception_type */

/* std::__exception_ptr::exception_ptr::__cxa_exception_type() const */

undefined4 __thiscall std::__exception_ptr::exception_ptr::__cxa_exception_type(exception_ptr *this)

{
  return *(undefined4 *)(*(int *)this + -0x78);
}



/* 0x001dcba4 std::__exception_ptr::operator== */

/* std::__exception_ptr::TEMPNAMEPLACEHOLDERVALUE(std::__exception_ptr::exception_ptr const&,
   std::__exception_ptr::exception_ptr const&) */

bool std::__exception_ptr::operator==(exception_ptr *param_1,exception_ptr *param_2)

{
  return *(int *)param_1 == *(int *)param_2;
}



/* 0x001dcbb0 std::__exception_ptr::operator!= */

/* std::__exception_ptr::TEMPNAMEPLACEHOLDERVALUE(std::__exception_ptr::exception_ptr const&,
   std::__exception_ptr::exception_ptr const&) */

byte std::__exception_ptr::operator!=(exception_ptr *param_1,exception_ptr *param_2)

{
  byte bVar1;
  
  bVar1 = operator==(param_1,param_2);
  return bVar1 ^ 1;
}



/* 0x001dcbc0 std::current_exception */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::current_exception() */

void std::current_exception(void)

{
  exception_ptr *in_r0;
  int *piVar1;
  undefined4 *puVar2;
  
  piVar1 = (int *)__cxa_get_globals();
  puVar2 = (undefined4 *)*piVar1;
  if ((((((puVar2 == (undefined4 *)0x0) || (*(char *)(puVar2 + 8) != 'G')) ||
        (*(char *)((int)puVar2 + 0x21) != 'N')) ||
       ((*(char *)((int)puVar2 + 0x22) != 'U' || (*(char *)((int)puVar2 + 0x23) != 'C')))) ||
      ((*(char *)(puVar2 + 9) != 'C' ||
       ((*(char *)((int)puVar2 + 0x25) != '+' || (*(char *)((int)puVar2 + 0x26) != '+')))))) ||
     (1 < *(byte *)((int)puVar2 + 0x27))) {
    __exception_ptr::exception_ptr::exception_ptr(in_r0);
    return;
  }
  if (*(byte *)((int)puVar2 + 0x27) == 1) {
    puVar2 = (undefined4 *)*puVar2;
  }
  else {
    puVar2 = puVar2 + 0x1e;
  }
  __exception_ptr::exception_ptr::exception_ptr(in_r0,puVar2);
  return;
}



/* 0x001dcc28 std::rethrow_exception */

/* std::rethrow_exception(std::__exception_ptr::exception_ptr) */

void std::rethrow_exception(exception_ptr *param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  
  iVar3 = __exception_ptr::exception_ptr::_M_get(param_1);
  piVar4 = (int *)__cxa_allocate_dependent_exception();
  piVar5 = (int *)(iVar3 + -0x80);
  *piVar4 = iVar3;
  DataMemoryBarrier(0x1f);
  do {
    ExclusiveAccess(piVar5);
    bVar1 = (bool)hasExclusiveAccess(piVar5);
  } while (!bVar1);
  *piVar5 = *piVar5 + 1;
  iVar2 = __cxxabiv1::__unexpected_handler;
  iVar3 = __cxxabiv1::__terminate_handler;
  DataMemoryBarrier(0x1f);
  *(undefined1 *)(piVar4 + 8) = 0x47;
  piVar4[1] = iVar2;
  piVar4[2] = iVar3;
  *(undefined1 *)((int)piVar4 + 0x21) = 0x4e;
  *(undefined1 *)((int)piVar4 + 0x22) = 0x55;
  *(undefined1 *)((int)piVar4 + 0x27) = 1;
  piVar4[10] = (int)&LAB_001eca48_1;
  *(undefined1 *)((int)piVar4 + 0x23) = 0x43;
  *(undefined1 *)(piVar4 + 9) = 0x43;
  *(undefined1 *)((int)piVar4 + 0x25) = 0x2b;
  *(undefined1 *)((int)piVar4 + 0x26) = 0x2b;
  ___Unwind_RaiseException(piVar4 + 8);
  __cxa_begin_catch(piVar4 + 8);
                    /* WARNING: Subroutine does not return */
  terminate();
}



/* 0x001dccbc std::bad_cast::what */

/* std::bad_cast::what() const */

char * std::bad_cast::what(void)

{
  return "std::bad_cast";
}



/* 0x001dccc8 std::bad_cast::~bad_cast */

/* std::bad_cast::~bad_cast() */

bad_cast * __thiscall std::bad_cast::~bad_cast(bad_cast *this)

{
  *(undefined ***)this = &PTR__bad_cast_1_0023a788;
  exception::~exception((exception *)this);
  return this;
}



/* 0x001dcce4 std::bad_cast::~bad_cast */

/* std::bad_cast::~bad_cast() */

bad_cast * __thiscall std::bad_cast::~bad_cast(bad_cast *this)

{
  ~bad_cast(this);
  operator_delete(this);
  return this;
}



/* 0x001e1c00 __gnu_cxx::__verbose_terminate_handler */

/* __gnu_cxx::__verbose_terminate_handler() */

void __gnu_cxx::__verbose_terminate_handler(void)

{
  int iVar1;
  char *__s;
  char *__s_00;
  int local_1c [2];
  
  if (DAT_00242a20 != '\0') {
    fwrite("terminate called recursively\n",1,0x1d,(FILE *)pthread_getspecific);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  DAT_00242a20 = 1;
  iVar1 = __cxa_current_exception_type();
  if (iVar1 == 0) {
    fwrite("terminate called without an active exception\n",1,0x2d,(FILE *)pthread_getspecific);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  __s = *(char **)(iVar1 + 4);
  if (*__s == '*') {
    __s = __s + 1;
  }
  local_1c[0] = -1;
  __s_00 = (char *)__cxa_demangle(__s,0,0,local_1c);
  fwrite("terminate called after throwing an instance of \'",1,0x30,(FILE *)pthread_getspecific);
  if (local_1c[0] == 0) goto LAB_001f1c7a;
  fputs(__s,(FILE *)pthread_getspecific);
  do {
    fwrite(&DAT_0021d038,1,2,(FILE *)pthread_getspecific);
    if (local_1c[0] == 0) {
      free(__s_00);
    }
    __cxa_rethrow();
LAB_001f1c7a:
    fputs(__s_00,(FILE *)pthread_getspecific);
  } while( true );
}



/* 0x001e8108 __cxa_demangle */

char * __cxa_demangle(int param_1,char *param_2,uint *param_3,int *param_4)

{
  int iVar1;
  size_t sVar2;
  char *__src;
  uint uVar3;
  char *local_28;
  undefined4 local_24;
  uint local_20;
  int local_1c;
  
  if ((param_1 == 0) || ((param_2 != (char *)0x0 && (param_3 == (uint *)0x0)))) {
    if (param_4 == (int *)0x0) {
      return (char *)0x0;
    }
    *param_4 = -3;
    return (char *)0x0;
  }
  local_28 = (char *)0x0;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  iVar1 = FUN_001f7ed0(param_1,0x1f2469,&local_28);
  __src = local_28;
  if (iVar1 == 0) {
    free(local_28);
    if (param_4 == (int *)0x0) {
      return (char *)0x0;
    }
  }
  else {
    uVar3 = 1;
    if (local_1c == 0) {
      uVar3 = local_20;
    }
    if (local_28 != (char *)0x0) {
      if (param_2 == (char *)0x0) {
        if (param_3 == (uint *)0x0) goto LAB_001f8180;
      }
      else {
        sVar2 = strlen(local_28);
        if (sVar2 < *param_3) {
          memcpy(param_2,__src,sVar2 + 1);
          free(__src);
          __src = param_2;
          goto LAB_001f8180;
        }
        free(param_2);
      }
      *param_3 = uVar3;
LAB_001f8180:
      if (param_4 == (int *)0x0) {
        return __src;
      }
      *param_4 = 0;
      return __src;
    }
    if (param_4 == (int *)0x0) {
      return (char *)0x0;
    }
    if (uVar3 == 1) {
      iVar1 = 1;
      goto LAB_001f819e;
    }
  }
  iVar1 = 2;
LAB_001f819e:
  *param_4 = -iVar1;
  return (char *)0x0;
}



/* 0x001e81cc __gcclibcxx_demangle_callback */

undefined4 __gcclibcxx_demangle_callback(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((param_1 == 0) || (param_2 == 0)) {
    uVar2 = 0xfffffffd;
  }
  else {
    iVar1 = FUN_001f7ed0();
    uVar2 = 0;
    if (iVar1 == 0) {
      uVar2 = 0xfffffffe;
    }
  }
  return uVar2;
}



/* 0x001e81f0 __cxa_current_exception_type */

int __cxa_current_exception_type(void)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)__cxa_get_globals();
  piVar1 = (int *)*piVar1;
  iVar2 = 0;
  if (piVar1 != (int *)0x0) {
    if (*(char *)((int)piVar1 + 0x27) == '\x01') {
      piVar1 = (int *)(*piVar1 + -0x78);
    }
    iVar2 = *piVar1;
  }
  return iVar2;
}



/* 0x001e820c __gnu_thumb1_case_sqi */

/* WARNING: This is an inlined function */

void __gnu_thumb1_case_sqi(void)

{
  return;
}



/* 0x001e8220 __gnu_thumb1_case_uqi */

/* WARNING: This is an inlined function */

void __gnu_thumb1_case_uqi(void)

{
  return;
}



/* 0x001e8234 __gnu_thumb1_case_shi */

/* WARNING: This is an inlined function */

undefined8 __gnu_thumb1_case_shi(undefined4 param_1,undefined4 param_2)

{
  return CONCAT44(param_2,param_1);
}



/* 0x001e8248 __gnu_thumb1_case_uhi */

/* WARNING: This is an inlined function */

undefined8 __gnu_thumb1_case_uhi(undefined4 param_1,undefined4 param_2)

{
  return CONCAT44(param_2,param_1);
}



/* 0x001e825c __gnu_thumb1_case_si */

/* WARNING: This is an inlined function */

undefined8 __gnu_thumb1_case_si(undefined4 param_1,undefined4 param_2)

{
  return CONCAT44(param_2,param_1);
}



/* 0x001e8274 __udivsi3 */

uint __udivsi3(uint param_1,uint param_2)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;
  
  if (param_2 - 1 == 0) {
    return param_1;
  }
  if (param_2 == 0) {
    uVar1 = 0;
    if (param_1 != 0) {
      uVar1 = 0xffffffff;
    }
    uVar2 = __aeabi_ldiv0(uVar1);
    return uVar2;
  }
  if (param_1 <= param_2) {
    return (uint)(param_1 == param_2);
  }
  if ((param_2 & param_2 - 1) == 0) {
    return param_1 >> (0x1fU - LZCOUNT(param_2) & 0xff);
  }
  uVar2 = param_2 << (LZCOUNT(param_2) - LZCOUNT(param_1) & 0xffU);
  uVar4 = 1 << (LZCOUNT(param_2) - LZCOUNT(param_1) & 0xffU);
  uVar3 = 0;
  while( true ) {
    if (uVar2 <= param_1) {
      param_1 = param_1 - uVar2;
      uVar3 = uVar3 | uVar4;
    }
    if (uVar2 >> 1 <= param_1) {
      param_1 = param_1 - (uVar2 >> 1);
      uVar3 = uVar3 | uVar4 >> 1;
    }
    if (uVar2 >> 2 <= param_1) {
      param_1 = param_1 - (uVar2 >> 2);
      uVar3 = uVar3 | uVar4 >> 2;
    }
    if (uVar2 >> 3 <= param_1) {
      param_1 = param_1 - (uVar2 >> 3);
      uVar3 = uVar3 | uVar4 >> 3;
    }
    bVar5 = param_1 == 0;
    if (!bVar5) {
      uVar4 = uVar4 >> 4;
      bVar5 = uVar4 == 0;
    }
    if (bVar5) break;
    uVar2 = uVar2 >> 4;
  }
  return uVar3;
}



/* 0x001e8304 __aeabi_uidivmod */

void __aeabi_uidivmod(int param_1,int param_2)

{
  undefined4 uVar1;
  
  if (param_2 != 0) {
    __udivsi3();
    return;
  }
  uVar1 = 0;
  if (param_1 != 0) {
    uVar1 = 0xffffffff;
  }
  __aeabi_ldiv0(uVar1);
  return;
}



/* 0x001e8320 __divsi3 */

uint __divsi3(uint param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  
  if (param_2 == 0) {
    bVar6 = (int)param_1 < 0;
    if (0 < (int)param_1) {
      param_1 = 0x7fffffff;
    }
    if (bVar6) {
      param_1 = 0x80000000;
    }
    uVar1 = __aeabi_ldiv0(param_1);
    return uVar1;
  }
  uVar5 = param_1 ^ param_2;
  uVar1 = param_2;
  if ((int)param_2 < 0) {
    uVar1 = -param_2;
  }
  if (uVar1 - 1 == 0) {
    if ((int)param_2 < 0) {
      param_1 = -param_1;
    }
    return param_1;
  }
  uVar4 = param_1;
  if ((int)param_1 < 0) {
    uVar4 = -param_1;
  }
  if (uVar4 <= uVar1) {
    if (uVar4 < uVar1) {
      param_1 = 0;
    }
    if (uVar4 == uVar1) {
      param_1 = (int)uVar5 >> 0x1f | 1;
    }
    return param_1;
  }
  if ((uVar1 & uVar1 - 1) == 0) {
    uVar4 = uVar4 >> (0x1fU - LZCOUNT(uVar1) & 0xff);
    if ((int)uVar5 < 0) {
      uVar4 = -uVar4;
    }
    return uVar4;
  }
  uVar2 = uVar1 << (LZCOUNT(uVar1) - LZCOUNT(uVar4) & 0xffU);
  uVar3 = 1 << (LZCOUNT(uVar1) - LZCOUNT(uVar4) & 0xffU);
  uVar1 = 0;
  while( true ) {
    if (uVar2 <= uVar4) {
      uVar4 = uVar4 - uVar2;
      uVar1 = uVar1 | uVar3;
    }
    if (uVar2 >> 1 <= uVar4) {
      uVar4 = uVar4 - (uVar2 >> 1);
      uVar1 = uVar1 | uVar3 >> 1;
    }
    if (uVar2 >> 2 <= uVar4) {
      uVar4 = uVar4 - (uVar2 >> 2);
      uVar1 = uVar1 | uVar3 >> 2;
    }
    if (uVar2 >> 3 <= uVar4) {
      uVar4 = uVar4 - (uVar2 >> 3);
      uVar1 = uVar1 | uVar3 >> 3;
    }
    bVar6 = uVar4 == 0;
    if (!bVar6) {
      uVar3 = uVar3 >> 4;
      bVar6 = uVar3 == 0;
    }
    if (bVar6) break;
    uVar2 = uVar2 >> 4;
  }
  if ((int)uVar5 < 0) {
    uVar1 = -uVar1;
  }
  return uVar1;
}



/* 0x001e83e4 __aeabi_idivmod */

void __aeabi_idivmod(int param_1,int param_2)

{
  bool bVar1;
  
  if (param_2 != 0) {
    FUN_001f8324();
    return;
  }
  bVar1 = param_1 < 0;
  if (0 < param_1) {
    param_1 = 0x7fffffff;
  }
  if (bVar1) {
    param_1 = -0x80000000;
  }
  __aeabi_ldiv0(param_1);
  return;
}



/* 0x001e8400 __aeabi_uldivmod */

void __aeabi_uldivmod(int param_1,int param_2,int param_3,int param_4)

{
  if ((param_4 != 0) || (param_3 != 0)) {
    __gnu_uldivmod_helper();
    return;
  }
  if (param_2 != 0 || param_1 != 0) {
    param_1 = -1;
  }
  __aeabi_ldiv0(param_1);
  return;
}



/* 0x001e842c __aeabi_ldiv0 */

void __aeabi_ldiv0(void)

{
  raise(8);
  return;
}



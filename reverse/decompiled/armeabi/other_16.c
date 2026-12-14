/* Ghidra decompiler output. Inferred types and names require review. */

/* 0x001af7a8 Curl_compareheader */

undefined4 Curl_compareheader(int param_1,char *param_2,char *param_3)

{
  byte bVar1;
  size_t sVar2;
  int iVar3;
  char *pcVar4;
  byte *__s;
  uint uVar5;
  
  sVar2 = strlen(param_2);
  iVar3 = Curl_raw_nequal(param_1,param_2,sVar2);
  if (iVar3 != 0) {
    __s = (byte *)(param_1 + sVar2);
    if (*(byte *)(param_1 + sVar2) != 0) {
      bVar1 = *(byte *)(_ctype_ + (uint)*(byte *)(param_1 + sVar2) + 1);
      while ((bVar1 & 8) != 0) {
        __s = __s + 1;
        if (*__s == 0) break;
        bVar1 = *(byte *)(_ctype_ + (uint)*__s + 1);
      }
    }
    pcVar4 = strchr((char *)__s,0xd);
    if ((pcVar4 == (char *)0x0) && (pcVar4 = strchr((char *)__s,10), pcVar4 == (char *)0x0)) {
      pcVar4 = strchr((char *)__s,0);
    }
    uVar5 = (int)pcVar4 - (int)__s;
    sVar2 = strlen(param_3);
    while (sVar2 <= uVar5) {
      iVar3 = Curl_raw_nequal(__s,param_3,sVar2);
      uVar5 = uVar5 - 1;
      if (iVar3 != 0) {
        return 1;
      }
      __s = __s + 1;
    }
  }
  return 0;
}



/* 0x001af98c Curl_add_custom_headers */

int Curl_add_custom_headers(int *param_1,undefined4 param_2)

{
  byte bVar1;
  char *pcVar2;
  int iVar3;
  char *__s;
  undefined4 *puVar4;
  byte *pbVar5;
  
  puVar4 = *(undefined4 **)(*param_1 + 0x17c);
joined_r0x001bf9a8:
  do {
    if (puVar4 == (undefined4 *)0x0) {
      return 0;
    }
    __s = (char *)*puVar4;
    pcVar2 = strchr(__s,0x3a);
    if (pcVar2 != (char *)0x0) {
      pbVar5 = (byte *)(pcVar2 + 1);
      bVar1 = pcVar2[1];
      while (bVar1 != 0) {
        if ((*(byte *)(_ctype_ + (uint)bVar1 + 1) & 8) == 0) {
          if (param_1[0x7b] != 0) {
            iVar3 = Curl_raw_nequal("Host:",__s,5);
            if (iVar3 != 0) break;
            __s = (char *)*puVar4;
          }
          if (*(int *)(*param_1 + 0x1b0) == 3) {
            iVar3 = Curl_raw_nequal("Content-Type:",__s,0xd);
            if (iVar3 != 0) break;
            __s = (char *)*puVar4;
          }
          if (*(char *)((int)param_1 + 0x1a2) != '\0') {
            iVar3 = Curl_raw_nequal("Content-Length",__s,0xe);
            if (iVar3 != 0) break;
            __s = (char *)*puVar4;
          }
          if (param_1[0x7e] != 0) {
            iVar3 = Curl_raw_nequal("Connection",__s,10);
            if (iVar3 != 0) break;
            __s = (char *)*puVar4;
          }
          iVar3 = Curl_add_bufferf(param_2,&DAT_00238778,__s);
          if (iVar3 != 0) {
            return iVar3;
          }
          puVar4 = (undefined4 *)puVar4[1];
          goto joined_r0x001bf9a8;
        }
        pbVar5 = pbVar5 + 1;
        bVar1 = *pbVar5;
      }
    }
    puVar4 = (undefined4 *)puVar4[1];
  } while( true );
}



/* 0x001afb30 Curl_add_timecondition */

int Curl_add_timecondition(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  int local_34;
  int local_30;
  int local_2c;
  
  iVar1 = Curl_gmtime(*(undefined4 *)(param_1 + 0x1ac),&local_44);
  iVar2 = param_1 + 0x42c;
  if (iVar1 != 0) {
    Curl_failf(param_1,"Invalid TIMEVALUE\n");
    return iVar1;
  }
  if (local_2c == 0) {
    local_2c = 6;
  }
  else {
    local_2c = local_2c + -1;
  }
  curl_msnprintf(iVar2,0x3fff,"%s, %02d %s %4d %02d:%02d:%02d GMT",
                 *(undefined4 *)(Curl_wkday + local_2c * 4),uStack_38,
                 *(undefined4 *)(Curl_month + local_34 * 4),local_30 + 0x76c,uStack_3c,local_40,
                 local_44);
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



/* 0x001afc60 Curl_http */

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
  undefined1 *puVar12;
  uint uVar13;
  byte bVar14;
  char *pcVar15;
  size_t __n_00;
  undefined1 *puVar16;
  uint uVar17;
  int iVar18;
  undefined4 uVar19;
  uint uVar20;
  int *piVar21;
  undefined *puVar22;
  int *piVar23;
  undefined4 uVar24;
  undefined *puVar25;
  undefined1 *puVar26;
  char *pcVar27;
  char *pcVar28;
  undefined1 *puVar29;
  int iVar30;
  undefined1 *local_60;
  char *local_58;
  int local_54;
  undefined1 *local_50;
  undefined1 *local_4c;
  undefined1 *local_48;
  undefined1 local_38 [4];
  undefined4 local_34;
  undefined1 local_30;
  int local_2c;
  
  iVar18 = *param_1;
  local_2c = __stack_chk_guard;
  iVar30 = param_1[0x20];
  pcVar27 = *(char **)(iVar18 + 0x8514);
  uVar20 = *(uint *)(iVar18 + 0x1b0);
  *param_2 = 1;
  local_38 = (undefined1  [4])0x0;
  local_34 = 0;
  local_30 = 0;
  Curl_reset_reqproto();
  piVar21 = *(int **)(iVar18 + 0x8530);
  if (piVar21 == (int *)0x0) {
    piVar21 = (int *)(*Curl_ccalloc)(1,0x44);
    if (piVar21 != (int *)0x0) {
      *(int **)(iVar18 + 0x8530) = piVar21;
      goto LAB_001bfcd8;
    }
    goto LAB_001bff44;
  }
LAB_001bfcd8:
  if (*(char *)(iVar18 + 0x8434) == '\0') {
    if (*(int *)(iVar18 + 0x8438) != 0) {
      (*Curl_cfree)();
    }
    iVar3 = (*Curl_cstrdup)(param_1[0x20]);
    *(int *)(iVar18 + 0x8438) = iVar3;
    if (iVar3 == 0) goto LAB_001bff44;
  }
  if ((*(uint *)(param_1[0x70] + 0x38) & 5) != 0) {
    puVar25 = *(undefined **)(iVar18 + 0x27c);
    if (*(char *)(iVar18 + 0x235) != '\0') {
      uVar20 = 4;
    }
    if (puVar25 == (undefined *)0x0) goto LAB_001bff7c;
    goto LAB_001bfd54;
  }
  puVar25 = *(undefined **)(iVar18 + 0x27c);
  if (puVar25 != (undefined *)0x0) goto LAB_001bfd54;
LAB_001bff7c:
  puVar25 = &UNK_00237680;
  if (*(char *)(iVar18 + 0x233) != '\0') goto LAB_001bfd54;
  switch(uVar20) {
  case 2:
    goto LAB_001c0778;
  case 3:
LAB_001c0778:
    puVar25 = &UNK_00238810;
    break;
  case 4:
    puVar25 = &UNK_00238818;
    break;
  case 5:
    puVar25 = &UNK_00237680;
    break;
  default:
    puVar25 = &DAT_00237688;
  }
LAB_001bfd54:
  iVar3 = Curl_checkheaders(iVar18,"User-Agent:");
  if ((iVar3 != 0) && (param_1[0x76] != 0)) {
    (*Curl_cfree)();
    param_1[0x76] = 0;
  }
  uVar4 = Curl_http_output_auth(param_1,puVar25,pcVar27,0);
  if (uVar4 != 0) goto LAB_001bff48;
  if (((*(char *)(iVar18 + 0x84b5) == '\0') && (*(char *)(iVar18 + 0x84c5) == '\0')) ||
     ((uVar20 & 0xfffffffb) == 1)) {
    *(undefined1 *)((int)param_1 + 0x1a2) = 0;
  }
  else {
    *(undefined1 *)((int)param_1 + 0x1a2) = 1;
  }
  Curl_safefree(param_1[0x7a]);
  if ((*(int *)(iVar18 + 0x334) == 0) || (iVar3 = Curl_checkheaders(iVar18,"Referer:"), iVar3 != 0))
  {
    param_1[0x7a] = 0;
  }
  else {
    iVar3 = curl_maprintf("Referer: %s\r\n",*(undefined4 *)(iVar18 + 0x334));
    param_1[0x7a] = iVar3;
  }
  if ((*(int *)(iVar18 + 0x274) == 0) || (iVar3 = Curl_checkheaders(iVar18,"Cookie:"), iVar3 != 0))
  {
    local_54 = 0;
  }
  else {
    local_54 = *(int *)(iVar18 + 0x274);
  }
  iVar3 = Curl_checkheaders(iVar18,"Accept-Encoding:");
  if ((iVar3 == 0) && (*(int *)(iVar18 + 0x284) != 0)) {
    Curl_safefree(param_1[0x77]);
    iVar3 = curl_maprintf("Accept-Encoding: %s\r\n",*(undefined4 *)(iVar18 + 0x284));
    param_1[0x77] = iVar3;
    if (iVar3 != 0) goto LAB_001bfe4c;
  }
  else {
LAB_001bfe4c:
    iVar3 = Curl_checkheaders(iVar18,"Transfer-Encoding:");
    if (iVar3 == 0) {
      if ((((*(uint *)(param_1[0x70] + 0x38) & 1) == 0) || (*(char *)(iVar18 + 0x235) == '\0')) ||
         (*(int *)(iVar18 + 0x164) != -1)) {
        *(undefined1 *)(iVar18 + 0xb1) = 0;
        local_58 = "";
      }
      else {
        if (*(char *)((int)param_1 + 0x1a2) == '\0') {
          if ((*(int *)(iVar18 + 0x1b4) != 2) &&
             ((*(int *)(iVar18 + 0x1b4) == 1 ||
              ((param_1[0x46] != 0xb && ((param_1[0x46] == 10 || (*(int *)(iVar18 + 0x84fc) == 10)))
               ))))) {
            Curl_failf(iVar18,"Chunky upload is not supported by HTTP 1.0");
            uVar4 = 0x19;
            goto LAB_001bff48;
          }
          *(undefined1 *)(iVar18 + 0xb1) = 1;
        }
        else if (*(char *)(iVar18 + 0xb1) == '\0') {
          local_58 = "";
          goto LAB_001bfe88;
        }
        local_58 = "Transfer-Encoding: chunked\r\n";
      }
    }
    else {
      uVar2 = Curl_compareheader(iVar3,"Transfer-Encoding:");
      *(undefined1 *)(iVar18 + 0xb1) = uVar2;
      local_58 = "";
    }
LAB_001bfe88:
    Curl_safefree(param_1[0x7b]);
    iVar3 = Curl_checkheaders(iVar18,"Host:");
    if ((iVar3 == 0) ||
       ((*(char *)(iVar18 + 0x8434) != '\0' &&
        (iVar5 = Curl_raw_equal(*(undefined4 *)(iVar18 + 0x8438),param_1[0x20]), iVar5 == 0)))) {
      sVar1 = (short)param_1[0x27];
      if ((((*(uint *)(param_1[0x71] + 0x38) & 2) == 0) || (sVar1 != 0x1bb)) &&
         (((*(uint *)(param_1[0x71] + 0x38) & 1) == 0 || (sVar1 != 0x50)))) {
        if (*(char *)((int)param_1 + 0x19a) == '\0') {
          puVar11 = &DAT_00234026;
          puVar12 = puVar11;
        }
        else {
          puVar11 = &DAT_00237950;
          puVar12 = &DAT_00237958;
        }
        iVar3 = curl_maprintf("Host: %s%s%s:%hu\r\n",puVar11,iVar30,puVar12,sVar1);
        param_1[0x7b] = iVar3;
      }
      else {
        if (*(char *)((int)param_1 + 0x19a) == '\0') {
          puVar11 = &DAT_00234026;
          puVar12 = puVar11;
        }
        else {
          puVar11 = &DAT_00237950;
          puVar12 = &DAT_00237958;
        }
        iVar3 = curl_maprintf("Host: %s%s%s\r\n",puVar11,iVar30,puVar12);
        param_1[0x7b] = iVar3;
      }
      if (iVar3 != 0) goto LAB_001c0014;
    }
    else {
      pcVar15 = (char *)FUN_001be7b8(iVar3);
      if (pcVar15 != (char *)0x0) {
        if (*pcVar15 == '\0') {
          (*Curl_cfree)();
        }
        else {
          pcVar28 = strchr(pcVar15,0x3a);
          if (pcVar28 != (char *)0x0) {
            *pcVar28 = '\0';
          }
          Curl_safefree(param_1[0x7c]);
          param_1[0x7c] = (int)pcVar15;
        }
        param_1[0x7b] = 0;
LAB_001c0014:
        if (*(char *)((int)param_1 + 0x197) == '\0') {
LAB_001c01bc:
          bVar14 = 0;
        }
        else if ((char)param_1[0x68] == '\0') {
          pcVar28 = (char *)param_1[0x20];
          pcVar15 = (char *)param_1[0x21];
          if (pcVar15 == pcVar28) {
            pcVar27 = *(char **)(iVar18 + 0x32c);
          }
          else {
            pcVar27 = *(char **)(iVar18 + 0x32c);
            pcVar6 = strstr(pcVar27,pcVar15);
            if (pcVar6 != (char *)0x0) {
              sVar7 = strlen(pcVar15);
              __n = strlen(pcVar28);
              sVar8 = strlen(pcVar27);
              pcVar15 = (char *)(*Curl_cmalloc)((__n + sVar8 + 1) - sVar7);
              if (pcVar15 == (char *)0x0) goto LAB_001bff44;
              __n_00 = (int)pcVar6 - (int)pcVar27;
              memcpy(pcVar15,pcVar27,__n_00);
              memcpy(pcVar15 + __n_00,(void *)param_1[0x20],__n);
              memcpy(pcVar15 + __n + __n_00,pcVar6 + sVar7,
                     (size_t)(pcVar27 + ((sVar8 + (1 - (int)pcVar6)) - sVar7)));
              if (*(char *)(iVar18 + 0x330) != '\0') {
                (*Curl_cfree)(*(undefined4 *)(iVar18 + 0x32c));
              }
              *(char **)(iVar18 + 0x32c) = pcVar15;
              *(undefined1 *)(iVar18 + 0x330) = 1;
              pcVar27 = pcVar15;
            }
          }
          iVar3 = Curl_raw_nequal("ftp://",pcVar27);
          if (iVar3 == 0) {
            bVar14 = 0;
          }
          else {
            if (*(char *)(iVar18 + 0x268) != '\0') {
              pcVar15 = strstr(pcVar27,";type=");
              if (pcVar15 == (char *)0x0) {
LAB_001c0e0c:
                if ((**(char **)(iVar18 + 0x8514) == '\0') &&
                   (sVar7 = strlen(pcVar27), pcVar27[sVar7 - 1] != '/')) {
                  local_38[0] = 0x2f;
                  puVar10 = (undefined4 *)((int)local_38 + 1);
                }
                else {
                  puVar10 = (undefined4 *)local_38;
                }
                if (*(char *)(iVar18 + 0x227) == '\0') {
                  uVar19 = 0x69;
                }
                else {
                  uVar19 = 0x61;
                }
                curl_msnprintf(puVar10,8,";type=%c",uVar19);
              }
              else if ((pcVar15[6] != '\0') && (pcVar15[7] == '\0')) {
                iVar3 = Curl_raw_toupper((int)pcVar15[6]);
                uVar4 = iVar3 - 0x41U & 0xff;
                if ((8 < uVar4) || ((1 << uVar4 & 0x109U) == 0)) goto LAB_001c0e0c;
              }
            }
            if ((char)param_1[0x66] == '\0') goto LAB_001c01bc;
            bVar14 = *(byte *)((int)param_1 + 0x1a7) ^ 1;
          }
        }
        else {
          bVar14 = 0;
        }
        if (uVar20 == 3) {
          uVar24 = *(undefined4 *)(iVar18 + 0x180);
          uVar19 = Curl_checkheaders(iVar18,"Content-Type:");
          uVar4 = Curl_getformdata(iVar18,piVar21,uVar24,uVar19,piVar21 + 1);
          if (uVar4 != 0) goto LAB_001bff48;
        }
        iVar3 = Curl_checkheaders(iVar18,"Accept:");
        if (iVar3 == 0) {
          pcVar15 = "Accept: */*\r\n";
        }
        else {
          pcVar15 = (char *)0x0;
        }
        piVar21[4] = (int)pcVar15;
        if (uVar20 - 2 < 3) {
          iVar3 = *(int *)(iVar18 + 0x8520);
          if (iVar3 != 0) {
            if (iVar3 < 0) {
              *(undefined4 *)(iVar18 + 0x8520) = 0;
            }
            else if (*(char *)(iVar18 + 0x8434) == '\0') {
              if (((code *)param_1[0x88] != (code *)0x0) &&
                 (iVar3 = (*(code *)param_1[0x88])(param_1[0x89],iVar3,0), iVar3 != 0)) {
                if (iVar3 != 2) {
                  Curl_failf(iVar18,"Could not seek stream");
                  uVar4 = 0x1a;
                  goto LAB_001bff48;
                }
                iVar5 = *(int *)(iVar18 + 0x8520);
                iVar3 = 0;
                do {
                  if (iVar5 - iVar3 < 0x4001) {
                    uVar4 = curlx_sotouz();
                  }
                  else {
                    uVar4 = 0x4000;
                  }
                  uVar13 = (**(code **)(iVar18 + 0x10c))
                                     (iVar18 + 0x42c,1,uVar4,*(undefined4 *)(iVar18 + 200));
                  uVar17 = 1 - uVar13;
                  if (1 < uVar13) {
                    uVar17 = 0;
                  }
                  if (uVar4 < uVar13) {
                    uVar17 = uVar17 | 1;
                  }
                  iVar3 = uVar13 + iVar3;
                  if (uVar17 != 0) {
                    Curl_failf(iVar18,"Could only read %ld bytes from the input",iVar3);
                    uVar4 = 0x1a;
                    goto LAB_001bff48;
                  }
                  iVar5 = *(int *)(iVar18 + 0x8520);
                } while (iVar3 < iVar5);
              }
              if ((0 < *(int *)(iVar18 + 0x164)) &&
                 (iVar3 = *(int *)(iVar18 + 0x164) - *(int *)(iVar18 + 0x8520),
                 *(int *)(iVar18 + 0x164) = iVar3, iVar3 < 1)) {
                Curl_failf(iVar18,"File already completely uploaded");
                uVar4 = 0x12;
                goto LAB_001bff48;
              }
            }
          }
        }
        if (*(char *)(iVar18 + 0x8519) != '\0') {
          if ((uVar20 & 0xfffffffb) == 1) {
            iVar3 = Curl_checkheaders(iVar18,"Range:");
            if (iVar3 == 0) {
              if (param_1[0x79] != 0) {
                (*Curl_cfree)();
              }
              iVar3 = curl_maprintf("Range: bytes=%s\r\n",*(undefined4 *)(iVar18 + 0x851c));
              param_1[0x79] = iVar3;
            }
            else if (uVar20 != 1) goto LAB_001c0248;
          }
          else {
LAB_001c0248:
            iVar3 = Curl_checkheaders(iVar18,"Content-Range:");
            if (iVar3 == 0) {
              if (param_1[0x79] != 0) {
                (*Curl_cfree)();
              }
              if (*(int *)(iVar18 + 0x178) < 0) {
                iVar3 = curl_maprintf("Content-Range: bytes 0-%ld/%ld\r\n",
                                      *(int *)(iVar18 + 0x164) + -1);
                param_1[0x79] = iVar3;
              }
              else if (*(int *)(iVar18 + 0x8520) == 0) {
                iVar3 = curl_maprintf("Content-Range: bytes %s/%ld\r\n",
                                      *(undefined4 *)(iVar18 + 0x851c),
                                      *(undefined4 *)(iVar18 + 0x164));
                param_1[0x79] = iVar3;
              }
              else {
                iVar3 = curl_maprintf("Content-Range: bytes %s%ld/%ld\r\n",
                                      *(undefined4 *)(iVar18 + 0x851c),
                                      *(int *)(iVar18 + 0x8520) + *(int *)(iVar18 + 0x164) + -1);
                param_1[0x79] = iVar3;
              }
              if (iVar3 == 0) goto LAB_001bff44;
            }
          }
        }
        if (*(int *)(iVar18 + 0x1b4) == 2) {
          puVar22 = &DAT_00238850;
        }
        else if (*(int *)(iVar18 + 0x1b4) == 1) {
          puVar22 = &UNK_00238858;
        }
        else if (param_1[0x46] == 0xb) {
          puVar22 = &DAT_00238850;
        }
        else if (param_1[0x46] == 10) {
          puVar22 = &UNK_00238858;
        }
        else {
          puVar22 = &UNK_00238858;
          if (*(int *)(iVar18 + 0x84fc) != 10) {
            puVar22 = &DAT_00238850;
          }
        }
        iVar3 = Curl_add_buffer_init();
        if (iVar3 != 0) {
          uVar4 = Curl_add_bufferf(iVar3,&DAT_00238a60,puVar25);
          if (uVar4 != 0) goto LAB_001bff48;
          if (bVar14 == 0) {
            sVar7 = strlen(pcVar27);
            uVar4 = Curl_add_buffer(iVar3,pcVar27,sVar7);
          }
          else {
            uVar4 = Curl_add_bufferf(iVar3,"ftp://%s:%s@%s",param_1[0x41],param_1[0x42],pcVar27 + 6)
            ;
          }
          if (uVar4 != 0) goto LAB_001bff48;
          local_60 = (undefined1 *)param_1[0x75];
          if (local_60 == (undefined1 *)0x0) {
            local_60 = &DAT_00234026;
          }
          local_50 = (undefined1 *)param_1[0x78];
          if (local_50 == (undefined1 *)0x0) {
            local_50 = &DAT_00234026;
          }
          if (*(char *)(iVar18 + 0x8519) == '\0') {
            local_4c = &DAT_00234026;
          }
          else {
            local_4c = (undefined1 *)param_1[0x79];
            if (local_4c == (undefined1 *)0x0) {
              local_4c = &DAT_00234026;
            }
          }
          if (*(char **)(iVar18 + 0x2d0) == (char *)0x0) {
            local_48 = &DAT_00234026;
          }
          else if (**(char **)(iVar18 + 0x2d0) == '\0') {
            local_48 = &DAT_00234026;
          }
          else {
            local_48 = (undefined1 *)param_1[0x76];
            if (local_48 == (undefined1 *)0x0) {
              local_48 = &DAT_00234026;
            }
          }
          puVar12 = (undefined1 *)param_1[0x7b];
          if (puVar12 == (undefined1 *)0x0) {
            puVar12 = &DAT_00234026;
          }
          puVar11 = (undefined1 *)piVar21[4];
          if (puVar11 == (undefined1 *)0x0) {
            puVar11 = &DAT_00234026;
          }
          puVar29 = (undefined1 *)param_1[0x7e];
          if (puVar29 == (undefined1 *)0x0) {
            puVar29 = &DAT_00234026;
          }
          if (*(char **)(iVar18 + 0x284) == (char *)0x0) {
            puVar16 = &DAT_00234026;
          }
          else if (**(char **)(iVar18 + 0x284) == '\0') {
            puVar16 = &DAT_00234026;
          }
          else {
            puVar16 = (undefined1 *)param_1[0x77];
            if (puVar16 == (undefined1 *)0x0) {
              puVar16 = &DAT_00234026;
            }
          }
          if (*(int *)(iVar18 + 0x334) == 0) {
            puVar26 = &DAT_00234026;
          }
          else {
            puVar26 = (undefined1 *)param_1[0x7a];
            if (puVar26 == (undefined1 *)0x0) {
              puVar26 = &DAT_00234026;
            }
          }
          if (*(char *)((int)param_1 + 0x197) == '\0') {
            pcVar27 = "";
          }
          else if ((char)param_1[0x68] == '\0') {
            iVar5 = Curl_checkheaders(iVar18,"Proxy-Connection:");
            pcVar27 = "Proxy-Connection: Keep-Alive\r\n";
            if (iVar5 != 0) {
              pcVar27 = "";
            }
          }
          else {
            pcVar27 = "";
          }
          uVar4 = Curl_add_bufferf(iVar3,"%s HTTP/%s\r\n%s%s%s%s%s%s%s%s%s%s%s",local_38,puVar22,
                                   local_60,local_50,local_4c,local_48,puVar12,puVar11,puVar29,
                                   puVar16,puVar26,pcVar27,local_58);
          Curl_safefree(param_1[0x78]);
          param_1[0x78] = 0;
          if (uVar4 != 0) goto LAB_001bff48;
          if (*(int *)(iVar18 + 0x344) == 0) {
LAB_001c0b8c:
            if (local_54 != 0) {
LAB_001c0b98:
              uVar4 = Curl_add_bufferf(iVar3,"Cookie: ");
              if (uVar4 != 0) goto LAB_001bff48;
              puVar12 = &DAT_00234026;
              iVar30 = 0;
LAB_001c0974:
              uVar4 = Curl_add_bufferf(iVar3,&DAT_00238ad0,puVar12,local_54,local_60);
              uVar13 = 1 - uVar4;
              iVar30 = iVar30 + 1;
              if (1 < uVar4) {
                uVar13 = 0;
              }
              goto LAB_001c0998;
            }
          }
          else {
            Curl_share_lock(iVar18,2,2);
            iVar5 = param_1[0x7c];
            if (param_1[0x7c] == 0) {
              iVar5 = iVar30;
            }
            piVar9 = (int *)Curl_cookie_getlist(*(undefined4 *)(iVar18 + 0x344),iVar5,
                                                *(undefined4 *)(iVar18 + 0x8514),
                                                *(uint *)(param_1[0x70] + 0x38) >> 1 & 1);
            Curl_share_unlock(iVar18,2);
            if (piVar9 == (int *)0x0) goto LAB_001c0b8c;
            iVar30 = 0;
            piVar23 = piVar9;
            do {
              puVar12 = (undefined1 *)piVar23[2];
              if (puVar12 != (undefined1 *)0x0) {
                if (iVar30 == 0) {
                  uVar4 = Curl_add_bufferf(iVar3,"Cookie: ");
                  if (uVar4 == 0) {
                    puVar12 = (undefined1 *)piVar23[2];
                    goto LAB_001c0520;
                  }
                }
                else {
LAB_001c0520:
                  uVar4 = Curl_add_bufferf(iVar3,"%s%s=%s");
                  if (uVar4 == 0) {
                    iVar30 = iVar30 + 1;
                    local_60 = puVar12;
                    goto LAB_001c0540;
                  }
                }
                Curl_cookie_freelist(piVar9,0);
                goto LAB_001c08b0;
              }
LAB_001c0540:
              piVar23 = (int *)*piVar23;
            } while (piVar23 != (int *)0x0);
            Curl_cookie_freelist(piVar9,0);
            if (local_54 != 0) {
              puVar12 = &DAT_00238880;
              if (iVar30 == 0) goto LAB_001c0b98;
              goto LAB_001c0974;
            }
            uVar13 = 1;
            uVar4 = 0;
LAB_001c0998:
            if (iVar30 == 0) {
              uVar13 = 0;
            }
            else {
              uVar13 = uVar13 & 1;
            }
            if (uVar13 != 0) {
              uVar4 = Curl_add_buffer(iVar3,&DAT_00236478);
            }
LAB_001c08b0:
            if (uVar4 != 0) goto LAB_001bff48;
          }
          if (((*(int *)(iVar18 + 0x1a8) != 0) &&
              (uVar4 = Curl_add_timecondition(iVar18,iVar3), uVar4 != 0)) ||
             (uVar4 = Curl_add_custom_headers(param_1,iVar3), uVar4 != 0)) goto LAB_001bff48;
          piVar21[2] = 0;
          Curl_pgrsSetUploadSize(iVar18,0);
          if (uVar20 == 3) {
            if ((*piVar21 == 0) || (*(char *)((int)param_1 + 0x1a2) != '\0')) {
              uVar4 = Curl_add_bufferf(iVar3,"Content-Length: 0\r\n\r\n");
              if (uVar4 != 0) goto LAB_001bff48;
              uVar4 = Curl_add_buffer_send(iVar3,param_1,iVar18 + 0x8570,0,0);
              if (uVar4 != 0) {
                Curl_failf(iVar18,"Failed sending POST request");
                goto LAB_001bff48;
              }
              Curl_setup_transfer(param_1,0,0xffffffff,1,piVar21 + 5,0xffffffff,0);
            }
            else {
              piVar9 = piVar21 + 7;
              iVar30 = Curl_FormInit(piVar9);
              if (iVar30 != 0) {
                Curl_failf(iVar18,"Internal HTTP POST error!");
                uVar4 = 0x22;
                goto LAB_001bff48;
              }
              piVar21[10] = param_1[0x8a];
              param_1[0x8b] = (int)piVar9;
              param_1[0x8a] = (int)Curl_FormReader;
              piVar21[0xf] = 2;
              if (((*(char *)(iVar18 + 0xb1) == '\0') &&
                  (uVar4 = Curl_add_bufferf(iVar3,"Content-Length: %ld\r\n",piVar21[1]), uVar4 != 0)
                  ) || (uVar4 = FUN_001bf8c0(iVar18,param_1,iVar3), uVar4 != 0)) goto LAB_001bff48;
              iVar30 = Curl_formpostheader(piVar9);
              if (iVar30 == 0) {
                Curl_failf(iVar18,"Could not get Content-Type header line!");
                uVar4 = 0x22;
                goto LAB_001bff48;
              }
              uVar4 = Curl_add_buffer(iVar3,iVar30,0);
              if ((uVar4 != 0) || (uVar4 = Curl_add_buffer(iVar3,&DAT_00236478,2), uVar4 != 0))
              goto LAB_001bff48;
              Curl_pgrsSetUploadSize(iVar18,piVar21[1]);
              uVar4 = Curl_add_buffer_send(iVar3,param_1,iVar18 + 0x8570,0,0);
              if (uVar4 != 0) {
                Curl_failf(iVar18,"Failed sending POST request");
                Curl_formclean(piVar21);
                goto LAB_001bff48;
              }
              Curl_setup_transfer(param_1,0,0xffffffff,1,piVar21 + 5,0,piVar21 + 6);
            }
          }
          else {
            if (uVar20 == 4) {
              iVar30 = 0;
              if (((((*(char *)((int)param_1 + 0x1a2) != '\0') ||
                    (iVar30 = *(int *)(iVar18 + 0x164), iVar30 != -1)) &&
                   (*(char *)(iVar18 + 0xb1) == '\0')) &&
                  (uVar4 = Curl_add_bufferf(iVar3,"Content-Length: %ld\r\n",iVar30), uVar4 != 0)) ||
                 ((uVar4 = FUN_001bf8c0(iVar18,param_1,iVar3), uVar4 != 0 ||
                  (uVar4 = Curl_add_buffer(iVar3,&DAT_00236478,2), uVar4 != 0)))) goto LAB_001bff48;
              Curl_pgrsSetUploadSize(iVar18,iVar30);
              uVar4 = Curl_add_buffer_send(iVar3,param_1,iVar18 + 0x8570,0,0);
              if (uVar4 != 0) {
                Curl_failf(iVar18,"Failed sending PUT request");
                goto LAB_001bff48;
              }
              if (iVar30 == 0) {
                uVar19 = 0xffffffff;
                piVar9 = (int *)0x0;
              }
              else {
                piVar9 = piVar21 + 6;
                uVar19 = 0;
              }
            }
            else {
              if (uVar20 == 2) {
                if (*(char *)((int)param_1 + 0x1a2) == '\0') {
                  uVar20 = *(size_t *)(iVar18 + 0xf4);
                  if ((uVar20 == 0xffffffff) && (*(char **)(iVar18 + 0xec) != (char *)0x0)) {
                    uVar20 = strlen(*(char **)(iVar18 + 0xec));
                  }
                  if ((*(char *)(iVar18 + 0xb1) == '\0') &&
                     (iVar30 = Curl_checkheaders(iVar18,"Content-Length:"), iVar30 == 0))
                  goto LAB_001c0f5c;
                }
                else {
                  uVar20 = 0;
                  if (*(char *)(iVar18 + 0xb1) == '\0') {
                    uVar20 = 0;
LAB_001c0f5c:
                    uVar4 = Curl_add_bufferf(iVar3,"Content-Length: %ld\r\n");
                    if (uVar4 != 0) goto LAB_001bff48;
                  }
                }
                iVar30 = Curl_checkheaders(iVar18,"Content-Type:");
                if ((iVar30 == 0) &&
                   (uVar4 = Curl_add_bufferf(iVar3,
                                             "Content-Type: application/x-www-form-urlencoded\r\n"),
                   uVar4 != 0)) goto LAB_001bff48;
                iVar30 = Curl_checkheaders(iVar18,"Expect:");
                if (iVar30 == 0) {
                  if (uVar20 < 0x401) {
                    *(undefined1 *)(iVar18 + 0x8500) = 0;
                  }
                  else {
                    uVar4 = FUN_001bf8c0(iVar18,param_1,iVar3);
                    if (uVar4 != 0) goto LAB_001bff48;
                  }
                }
                else {
                  uVar2 = Curl_compareheader(iVar30,"Expect:","100-continue");
                  *(undefined1 *)(iVar18 + 0x8500) = uVar2;
                }
                if (*(int *)(iVar18 + 0xec) == 0) {
                  uVar4 = Curl_add_buffer(iVar3,&DAT_00236478,2);
                  if (uVar4 != 0) goto LAB_001bff48;
                  if ((*(char *)(iVar18 + 0xb1) != '\0') &&
                     (*(char *)((int)param_1 + 0x1a2) != '\0')) {
                    uVar4 = Curl_add_buffer(iVar3,"\r\n0\r\n\r\n",7);
                    goto joined_r0x001c156c;
                  }
                  if (*(int *)(iVar18 + 0xf4) != 0) {
                    uVar4 = uVar20;
                    if (uVar20 == 0) {
                      uVar4 = 0xffffffff;
                    }
                    Curl_pgrsSetUploadSize(iVar18,uVar4);
                    if (*(char *)((int)param_1 + 0x1a2) == '\0') {
                      piVar21[1] = uVar20;
                      piVar21[2] = (int)(piVar21 + 2);
                      uVar13 = 0;
                      goto LAB_001c1038;
                    }
                  }
LAB_001c1034:
                  uVar13 = 0;
                }
                else {
                  if ((*(char *)(iVar18 + 0x8500) != '\0') || (0xffff < (int)uVar20)) {
                    piVar21[1] = uVar20;
                    piVar21[2] = *(int *)(iVar18 + 0xec);
                    piVar21[0xf] = 2;
                    param_1[0x8a] = (int)FUN_001be6ec;
                    param_1[0x8b] = (int)param_1;
                    Curl_pgrsSetUploadSize(iVar18,piVar21[1]);
                    uVar4 = Curl_add_buffer(iVar3,&DAT_00236478,2);
joined_r0x001c156c:
                    if (uVar4 != 0) goto LAB_001bff48;
                    goto LAB_001c1034;
                  }
                  uVar4 = Curl_add_buffer(iVar3,&DAT_00236478,2);
                  if (uVar4 != 0) goto LAB_001bff48;
                  if (*(char *)(iVar18 + 0xb1) == '\0') {
                    uVar4 = Curl_add_buffer(iVar3,*(undefined4 *)(iVar18 + 0xec),uVar20);
                    uVar13 = uVar20;
                  }
                  else {
                    uVar4 = Curl_add_bufferf(iVar3,&DAT_00238bc0,uVar20);
                    if ((uVar4 == 0) &&
                       (uVar4 = Curl_add_buffer(iVar3,*(undefined4 *)(iVar18 + 0xec),uVar20),
                       uVar4 == 0)) {
                      uVar4 = Curl_add_buffer(iVar3,"\r\n0\r\n\r\n",7);
                    }
                    uVar13 = uVar20 + 7;
                  }
                  if (uVar4 != 0) goto LAB_001bff48;
                  Curl_pgrsSetUploadSize(iVar18,uVar20);
                }
LAB_001c1038:
                uVar4 = Curl_add_buffer_send(iVar3,param_1,iVar18 + 0x8570,uVar13,0);
                if (uVar4 != 0) {
                  Curl_failf(iVar18,"Failed sending HTTP POST request");
                  goto LAB_001bff48;
                }
              }
              else {
                uVar4 = Curl_add_buffer(iVar3,&DAT_00236478,2);
                if (uVar4 != 0) goto LAB_001bff48;
                uVar4 = Curl_add_buffer_send(iVar3,param_1,iVar18 + 0x8570,0,0);
                if (uVar4 != 0) {
                  Curl_failf(iVar18,"Failed sending HTTP request");
                  goto LAB_001bff48;
                }
              }
              uVar19 = 0;
              if (piVar21[2] == 0) {
                uVar19 = 0xffffffff;
                piVar9 = (int *)0x0;
              }
              else {
                piVar9 = piVar21 + 6;
              }
            }
            Curl_setup_transfer(param_1,0,0xffffffff,1,piVar21 + 5,uVar19,piVar9);
          }
          if (piVar21[6] != 0) {
            Curl_pgrsSetUploadCounter(iVar18);
            iVar18 = Curl_pgrsUpdate(param_1);
            if (iVar18 != 0) {
              uVar4 = 0x2a;
              goto LAB_001bff48;
            }
          }
          uVar4 = 0;
          goto LAB_001bff48;
        }
      }
    }
  }
LAB_001bff44:
  uVar4 = 0x1b;
LAB_001bff48:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar4);
  }
  return;
}



/* 0x001b15f4 Curl_http_readwrite_headers */

/* WARNING: Type propagation algorithm not settling */

int Curl_http_readwrite_headers(int param_1,int param_2,size_t *param_3,char *param_4)

{
  byte bVar1;
  void *pvVar2;
  int iVar3;
  long lVar4;
  byte *pbVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  byte *pbVar9;
  int iVar10;
  char cVar11;
  char *pcVar12;
  size_t sVar13;
  bool bVar14;
  int local_30;
  time_t local_2c [2];
  
  pcVar12 = *(char **)(param_1 + 0x58);
  do {
    *(char **)(param_1 + 0x5c) = pcVar12;
    pvVar2 = memchr(pcVar12,10,*param_3);
    *(void **)(param_1 + 0x60) = pvVar2;
    if (pvVar2 == (void *)0x0) {
      iVar8 = FUN_001beb68(param_1,param_1 + 0x14,*param_3);
      if (iVar8 != 0) {
        return iVar8;
      }
      if (*(int *)(param_1 + 0x4c) != 0) {
        return 0;
      }
      if (*(uint *)(param_1 + 0x54) < 6) {
        return 0;
      }
      iVar8 = FUN_001beaf8(*(undefined4 *)(param_1 + 0x208),*(undefined4 *)(param_1 + 0x424));
      if (iVar8 == 0) {
        *(undefined1 *)(param_1 + 0x44) = 0;
        *(undefined4 *)(param_1 + 0x48) = 2;
        return 0;
      }
      return 0;
    }
    sVar13 = (int)pvVar2 + (1 - (int)pcVar12);
    *param_3 = *param_3 - sVar13;
    iVar8 = *(int *)(param_1 + 0x60) + 1;
    *(int *)(param_1 + 0x58) = iVar8;
    iVar8 = FUN_001beb68(param_1,param_1 + 0x14,iVar8 - *(int *)(param_1 + 0x5c));
    if (iVar8 != 0) {
      return iVar8;
    }
    pbVar5 = *(byte **)(param_1 + 0x424);
    *(undefined4 *)(param_1 + 0x60) = *(undefined4 *)(param_1 + 0x50);
    *(byte **)(param_1 + 100) = pbVar5;
    if ((*(int *)(param_1 + 0x4c) == 0) && (5 < *(uint *)(param_1 + 0x54))) {
      iVar8 = FUN_001beaf8(*(undefined4 *)(param_1 + 0x208));
      if (iVar8 == 0) {
        *(undefined1 *)(param_1 + 0x44) = 0;
        if (*param_3 == 0) {
          *(undefined4 *)(param_1 + 0x48) = 2;
          *param_3 = sVar13;
        }
        else {
          *(undefined4 *)(param_1 + 0x48) = 1;
        }
        return 0;
      }
      pbVar5 = *(byte **)(param_1 + 100);
    }
    uVar7 = (uint)*pbVar5 << 0x18;
    pbVar9 = (byte *)((int)uVar7 >> 0x18);
    bVar14 = pbVar9 == (byte *)0xd;
    if (pbVar9 == (byte *)0xd || pbVar9 == (byte *)0xa) {
      if (bVar14) {
        pbVar9 = pbVar5 + 1;
        *(byte **)(param_1 + 100) = pbVar9;
        uVar7 = (uint)pbVar5[1];
      }
      iVar8 = *(int *)(param_1 + 0x70);
      if (bVar14) {
        uVar7 = uVar7 << 0x18;
        pbVar5 = pbVar9;
      }
      if (uVar7 == 0xa000000) {
        *(byte **)(param_1 + 100) = pbVar5 + 1;
      }
      if (iVar8 - 100U < 100) {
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
          iVar8 = *(int *)(param_1 + 0x70);
        }
        if (iVar8 == 0x1a1) {
          *(undefined4 *)(param_1 + 0x7c) = 3;
          *(uint *)(param_1 + 0x98) = *(uint *)(param_1 + 0x98) & 0xfffffffd;
        }
      }
      iVar3 = FUN_001be390(param_2);
      if (iVar3 != 0) {
        Curl_failf(param_1,"The requested URL returned error: %d",iVar8);
        return 0x16;
      }
      iVar8 = *(int *)(param_1 + 100) - *(int *)(param_1 + 0x424);
      if (*(char *)(param_1 + 0x230) == '\0') {
        uVar6 = 2;
      }
      else {
        uVar6 = 3;
      }
      iVar3 = Curl_client_write(param_2,uVar6,*(int *)(param_1 + 0x424),iVar8);
      if (iVar3 != 0) {
        return iVar3;
      }
      *(int *)(param_1 + 0x856c) = iVar8 + *(int *)(param_1 + 0x856c);
      iVar10 = iVar8 + *(int *)(param_1 + 0x2c);
      iVar3 = iVar10;
      if (99 < *(int *)(param_1 + 0x70) - 100U) {
        iVar3 = 0;
      }
      *(int *)(param_1 + 0x2c) = iVar10;
      *(int *)(param_1 + 0x30) = iVar3;
      if (*param_4 == '\0') {
        iVar3 = Curl_http_auth_act(param_2);
        if (iVar3 != 0) {
          return iVar3;
        }
        if (*(char *)(param_2 + 0x1a3) != '\0') {
          Curl_infof(param_1,"Keep sending data to get tossed away!\n");
          *(uint *)(param_1 + 0x98) = *(uint *)(param_1 + 0x98) | 2;
        }
      }
      if (*(char *)(param_1 + 0x44) == '\0') {
        if (*(char *)(param_1 + 0x233) == '\0') {
          if (*(char *)(param_1 + 0xb0) == '\0') {
            iVar3 = *(int *)(param_1 + 0x14);
            goto LAB_001c1808;
          }
          *(undefined4 *)(param_1 + 0x14) = 0xffffffff;
          *(undefined4 *)(param_1 + 0x1c) = 0xffffffff;
LAB_001c1ac0:
          if (*(int *)(param_1 + 0x1c) == 0) {
            *param_4 = '\x01';
          }
          else {
LAB_001c1830:
            if (*param_4 == '\0') {
              cVar11 = *(char *)(param_1 + 0x23c);
              goto joined_r0x001c1ae8;
            }
          }
        }
        else {
          *param_4 = '\x01';
          iVar3 = *(int *)(param_1 + 0x14);
LAB_001c1808:
          if (iVar3 == -1) goto LAB_001c1ac0;
          Curl_pgrsSetDownloadSize(param_1);
          *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x14);
          if (*(int *)(param_1 + 0x14) != 0) goto LAB_001c1830;
          *param_4 = '\x01';
        }
        *(uint *)(param_1 + 0x98) = *(uint *)(param_1 + 0x98) & 0xfffffffe;
        cVar11 = *(char *)(param_1 + 0x23c);
joined_r0x001c1ae8:
        if (cVar11 == '\0') {
          return 0;
        }
        Curl_debug(param_1,1,*(undefined4 *)(param_1 + 0x5c),iVar8,param_2);
        return 0;
      }
      *(undefined4 *)(param_1 + 0x54) = 0;
      *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(param_1 + 0x424);
    }
    else {
      iVar8 = *(int *)(param_1 + 0x4c);
      *(int *)(param_1 + 0x4c) = iVar8 + 1;
      if (iVar8 == 0) {
        uVar7 = *(uint *)(*(int *)(param_2 + 0x1c0) + 0x38);
        if ((uVar7 & 1) == 0) {
          if (((uVar7 & 0x40000) == 0) ||
             (iVar8 = sscanf((char *)pbVar5," RTSP/%d.%d %3d",local_2c,(int *)(param_2 + 0x11c),
                             (int *)(param_1 + 0x70)), iVar8 != 3)) {
LAB_001c1f44:
            *(undefined1 *)(param_1 + 0x44) = 0;
            return 0;
          }
          *(undefined4 *)(param_2 + 0x118) = 0xb;
          *(time_t *)(param_2 + 0x11c) = local_2c[0] * 10 + *(int *)(param_2 + 0x11c);
        }
        else {
          iVar8 = sscanf((char *)pbVar5," HTTP/%d.%d %3d",&local_30,(int *)(param_2 + 0x118),
                         (int *)(param_1 + 0x70));
          if (iVar8 == 3) {
            *(int *)(param_2 + 0x118) = local_30 * 10 + *(int *)(param_2 + 0x118);
          }
          else {
            iVar8 = sscanf(*(char **)(param_1 + 100)," HTTP %3d",(int *)(param_1 + 0x70));
            *(undefined4 *)(param_2 + 0x118) = 10;
            if (iVar8 == 0) {
              iVar8 = FUN_001beaf8(*(undefined4 *)(param_1 + 0x208),*(undefined4 *)(param_1 + 100));
              if (iVar8 == 0) goto LAB_001c1f44;
              *(undefined4 *)(param_1 + 0x70) = 200;
              *(undefined4 *)(param_2 + 0x118) = 10;
            }
          }
        }
        iVar8 = *(int *)(param_1 + 0x70);
        *(int *)(param_1 + 0x8558) = iVar8;
        *(undefined4 *)(param_1 + 0x8560) = *(undefined4 *)(param_2 + 0x118);
        if ((*(int *)(param_1 + 0x84fc) == 0) ||
           (*(int *)(param_2 + 0x118) < *(int *)(param_1 + 0x84fc))) {
          *(int *)(param_1 + 0x84fc) = *(int *)(param_2 + 0x118);
        }
        if ((*(char *)(param_1 + 0x22c) != '\0') && (399 < iVar8)) {
          if (iVar8 == 0x191) {
            cVar11 = *(char *)(param_2 + 0x198);
joined_r0x001c21a0:
            if (cVar11 != '\0') goto LAB_001c1a08;
          }
          else if (iVar8 == 0x197) {
            cVar11 = *(char *)(param_2 + 0x199);
            goto joined_r0x001c21a0;
          }
          if (((*(int *)(param_1 + 0x8520) == 0) || (*(int *)(param_1 + 0x1b0) != 1)) ||
             (iVar8 != 0x1a0)) {
            Curl_failf(param_1,"The requested URL returned error: %d");
            return 0x16;
          }
        }
LAB_001c1a08:
        if (*(int *)(param_2 + 0x118) == 10) {
          Curl_infof(param_1,"HTTP 1.0, assume close after body\n");
          *(undefined1 *)(param_2 + 0x194) = 1;
          iVar8 = *(int *)(param_1 + 0x70);
        }
        else if ((10 < *(int *)(param_2 + 0x118)) && (*(char *)(param_2 + 0x194) == '\0')) {
          *(undefined1 *)(param_2 + 0x202) = 1;
          iVar8 = *(int *)(param_1 + 0x70);
        }
        if ((iVar8 == 0xcc) || (iVar8 == 0x130)) {
          cVar11 = '\x01';
          if (*(int *)(param_1 + 0x1a8) != 0) {
            *(undefined1 *)(param_1 + 0x8568) = 1;
          }
          *(undefined4 *)(param_1 + 0x14) = 0;
          *(undefined4 *)(param_1 + 0x1c) = 0;
          *(undefined1 *)(param_1 + 0x9e) = 1;
        }
        else {
          cVar11 = *(char *)(param_1 + 0x9e);
        }
        pbVar5 = *(byte **)(param_1 + 100);
      }
      else {
        cVar11 = *(char *)(param_1 + 0x9e);
      }
      if ((cVar11 == '\0') && (*(char *)(param_1 + 0x253) == '\0')) {
        iVar8 = Curl_raw_nequal("Content-Length:",pbVar5,0xf);
        if (iVar8 == 0) {
          pbVar5 = *(byte **)(param_1 + 100);
          goto LAB_001c1880;
        }
        lVar4 = strtol((char *)(*(int *)(param_1 + 100) + 0xf),(char **)0x0,10);
        if ((*(int *)(param_1 + 0x210) != 0) && (*(int *)(param_1 + 0x210) < lVar4)) {
          Curl_failf(param_1,"Maximum file size exceeded");
          return 0x3f;
        }
        if (lVar4 < 0) {
          *(undefined1 *)(param_2 + 0x194) = 1;
          Curl_infof(param_1,"Negative content-length: %ld, closing after transfer\n",lVar4);
        }
        else {
          *(long *)(param_1 + 0x14) = lVar4;
          *(long *)(param_1 + 0x1c) = lVar4;
          Curl_pgrsSetDownloadSize(param_1,lVar4);
        }
      }
      else {
LAB_001c1880:
        iVar8 = Curl_raw_nequal("Content-Type:",pbVar5,0xd);
        if (iVar8 == 0) {
          iVar8 = *(int *)(param_2 + 0x118);
          if (iVar8 == 10) {
            if (*(char *)(param_2 + 0x197) != '\0') {
              iVar8 = Curl_compareheader(*(undefined4 *)(param_1 + 100),"Proxy-Connection:",
                                         "keep-alive");
              if (iVar8 != 0) {
                *(undefined1 *)(param_2 + 0x194) = 0;
                Curl_infof(param_1,"HTTP/1.0 proxy connection set to keep alive!\n");
                goto LAB_001c18d0;
              }
              iVar8 = *(int *)(param_2 + 0x118);
              goto LAB_001c18a0;
            }
LAB_001c1b5c:
            iVar8 = Curl_compareheader(*(undefined4 *)(param_1 + 100),"Connection:","keep-alive");
            if (iVar8 != 0) {
              *(undefined1 *)(param_2 + 0x194) = 0;
              Curl_infof(param_1,"HTTP/1.0 connection set to keep alive!\n");
              goto LAB_001c18d0;
            }
          }
          else {
LAB_001c18a0:
            if (iVar8 == 0xb) {
              if (*(char *)(param_2 + 0x197) != '\0') {
                iVar8 = Curl_compareheader(*(undefined4 *)(param_1 + 100),"Proxy-Connection:",
                                           "close");
                if (iVar8 != 0) {
                  *(undefined1 *)(param_2 + 0x194) = 1;
                  Curl_infof(param_1,"HTTP/1.1 proxy connection set close!\n");
                  goto LAB_001c18d0;
                }
                iVar8 = *(int *)(param_2 + 0x118);
                goto LAB_001c18a8;
              }
            }
            else {
LAB_001c18a8:
              if (iVar8 == 10) goto LAB_001c1b5c;
            }
          }
          iVar8 = Curl_compareheader(*(undefined4 *)(param_1 + 100),"Connection:","close");
          if (iVar8 == 0) {
            iVar8 = Curl_raw_nequal("Transfer-Encoding:",*(undefined4 *)(param_1 + 100),0x12);
            if (iVar8 == 0) {
              iVar8 = Curl_raw_nequal("Content-Encoding:",*(undefined4 *)(param_1 + 100),0x11);
              if ((iVar8 == 0) || (*(int *)(param_1 + 0x284) == 0)) {
                iVar8 = Curl_raw_nequal("Content-Range:",*(undefined4 *)(param_1 + 100),0xe);
                if (iVar8 == 0) {
                  if ((*(int *)(param_1 + 0x344) == 0) ||
                     (iVar8 = Curl_raw_nequal("Set-Cookie:",*(undefined4 *)(param_1 + 100),0xb),
                     iVar8 == 0)) {
                    iVar8 = Curl_raw_nequal("Last-Modified:",*(undefined4 *)(param_1 + 100),0xe);
                    if ((iVar8 == 0) ||
                       ((*(int *)(param_1 + 0x1a8) == 0 && (*(char *)(param_1 + 0x225) == '\0')))) {
                      iVar8 = Curl_raw_nequal("WWW-Authenticate:",*(undefined4 *)(param_1 + 100),
                                              0x11);
                      if ((iVar8 == 0) || (iVar8 = *(int *)(param_1 + 0x70), iVar8 != 0x191)) {
                        iVar3 = Curl_raw_nequal("Proxy-authenticate:",*(undefined4 *)(param_1 + 100)
                                                ,0x13);
                        iVar8 = *(int *)(param_1 + 0x70);
                        if ((iVar3 != 0) && (iVar8 == 0x197)) goto LAB_001c2470;
                        if ((99 < iVar8 - 300U) ||
                           ((iVar8 = Curl_raw_nequal("Location:",*(undefined4 *)(param_1 + 100),9),
                            iVar8 == 0 || (*(int *)(param_1 + 0xa0) != 0)))) {
                          if ((*(uint *)(*(int *)(param_2 + 0x1c0) + 0x38) & 0x40000) != 0) {
                            return 4;
                          }
                          goto LAB_001c18d0;
                        }
                        pcVar12 = (char *)FUN_001be7b8(*(undefined4 *)(param_1 + 100));
                        if (pcVar12 == (char *)0x0) {
                          return 0x1b;
                        }
                        if (*pcVar12 == '\0') goto LAB_001c1c24;
                        *(char **)(param_1 + 0xa0) = pcVar12;
                        if (*(char *)(param_1 + 0x22d) == '\0') goto LAB_001c18d0;
                        iVar8 = (*Curl_cstrdup)();
                        *(int *)(param_1 + 0xa4) = iVar8;
                        if (iVar8 == 0) {
                          return 0x1b;
                        }
                        iVar8 = FUN_001be454(param_2);
                      }
                      else {
LAB_001c2470:
                        iVar8 = Curl_http_input_auth(param_2,iVar8,*(undefined4 *)(param_1 + 100));
                      }
                      if (iVar8 != 0) {
                        return iVar8;
                      }
                    }
                    else {
                      local_2c[0] = time((time_t *)0x0);
                      uVar6 = curl_getdate(*(int *)(param_1 + 100) + 0xe);
                      *(undefined4 *)(param_1 + 0x84) = uVar6;
                      if (*(char *)(param_1 + 0x225) != '\0') {
                        *(undefined4 *)(param_1 + 0x8564) = uVar6;
                      }
                    }
                  }
                  else {
                    Curl_share_lock(param_1,2,2);
                    iVar8 = *(int *)(param_2 + 0x1f0);
                    if (iVar8 == 0) {
                      iVar8 = *(int *)(param_2 + 0x80);
                    }
                    Curl_cookie_add(param_1,*(undefined4 *)(param_1 + 0x344),1,
                                    *(int *)(param_1 + 100) + 0xb,iVar8,
                                    *(undefined4 *)(param_1 + 0x8514));
                    Curl_share_unlock(param_1,2);
                  }
                }
                else {
                  iVar8 = *(int *)(param_1 + 100);
                  pbVar5 = (byte *)(iVar8 + 0xe);
                  if (*(byte *)(iVar8 + 0xe) != 0 && 9 < *(byte *)(iVar8 + 0xe) - 0x30) {
                    pbVar9 = (byte *)(iVar8 + 0xf);
                    do {
                      pbVar5 = pbVar9;
                      uVar7 = (uint)*pbVar5;
                      pbVar9 = pbVar5 + 1;
                    } while ((uVar7 == 0 || 8 < uVar7 - 0x30) && (uVar7 != 0 && uVar7 - 0x30 != 9));
                  }
                  lVar4 = strtol((char *)pbVar5,(char **)0x0,10);
                  *(long *)(param_1 + 0x6c) = lVar4;
                  if (lVar4 == *(int *)(param_1 + 0x8520)) {
                    *(undefined1 *)(param_1 + 0x68) = 1;
                  }
                }
              }
              else {
                iVar8 = *(int *)(param_1 + 100);
                pbVar5 = (byte *)(iVar8 + 0x11);
                if ((*(byte *)(iVar8 + 0x11) != 0) &&
                   ((*(byte *)(_ctype_ + (uint)*(byte *)(iVar8 + 0x11) + 1) & 8) != 0)) {
                  pbVar9 = (byte *)(iVar8 + 0x12);
                  do {
                    pbVar5 = pbVar9;
                    if (*pbVar5 == 0) break;
                    pbVar9 = pbVar5 + 1;
                  } while ((*(byte *)(_ctype_ + (uint)*pbVar5 + 1) & 8) != 0);
                }
                iVar8 = Curl_raw_nequal("identity",pbVar5,8);
                if (iVar8 == 0) {
                  iVar8 = Curl_raw_nequal("deflate",pbVar5,7);
                  if (iVar8 == 0) {
                    iVar8 = Curl_raw_nequal(&DAT_00238df0,pbVar5,4);
                    if ((iVar8 == 0) && (iVar8 = Curl_raw_nequal("x-gzip",pbVar5,6), iVar8 == 0)) {
                      iVar8 = Curl_raw_nequal("compress",pbVar5,8);
                      if ((iVar8 != 0) ||
                         (iVar8 = Curl_raw_nequal("x-compress",pbVar5,10), iVar8 != 0)) {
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
              pbVar5 = (byte *)(*(int *)(param_1 + 100) + 0x12);
              while( true ) {
                bVar1 = *pbVar5;
                while ((uVar7 = (uint)bVar1, uVar7 != 0 &&
                       (((*(byte *)(_ctype_ + uVar7 + 1) & 8) != 0 || (uVar7 == 0x2c))))) {
                  pbVar5 = pbVar5 + 1;
                  bVar1 = *pbVar5;
                }
                iVar8 = Curl_raw_nequal("chunked",pbVar5,7);
                if (iVar8 != 0) {
                  *(undefined1 *)(param_1 + 0xb0) = 1;
                  Curl_httpchunk_init(param_2);
                  pbVar5 = pbVar5 + 7;
                }
                if (*(int *)(param_1 + 0x80) != 0) break;
                iVar8 = Curl_raw_nequal("identity",pbVar5,8);
                if (iVar8 == 0) {
                  iVar8 = Curl_raw_nequal("deflate",pbVar5,7);
                  if (iVar8 == 0) {
                    iVar8 = Curl_raw_nequal(&DAT_00238df0,pbVar5,4);
                    if (iVar8 == 0) {
                      iVar8 = Curl_raw_nequal("x-gzip",pbVar5,6);
                      if (iVar8 == 0) {
                        iVar8 = Curl_raw_nequal("compress",pbVar5,8);
                        if (iVar8 == 0) {
                          iVar8 = Curl_raw_nequal("x-compress",pbVar5,10);
                          if (iVar8 == 0) break;
                          pbVar5 = pbVar5 + 10;
                          *(undefined4 *)(param_1 + 0x80) = 3;
                        }
                        else {
                          pbVar5 = pbVar5 + 8;
                          *(undefined4 *)(param_1 + 0x80) = 3;
                        }
                      }
                      else {
                        pbVar5 = pbVar5 + 6;
                        *(undefined4 *)(param_1 + 0x80) = 2;
                      }
                    }
                    else {
                      pbVar5 = pbVar5 + 4;
                      *(undefined4 *)(param_1 + 0x80) = 2;
                    }
                  }
                  else {
                    pbVar5 = pbVar5 + 7;
                    *(undefined4 *)(param_1 + 0x80) = 1;
                  }
                }
                else {
                  *(undefined4 *)(param_1 + 0x80) = 0;
                  pbVar5 = pbVar5 + 8;
                }
              }
            }
          }
          else {
            *(undefined1 *)(param_2 + 0x194) = 1;
          }
        }
        else {
          pcVar12 = (char *)FUN_001be7b8(*(undefined4 *)(param_1 + 100));
          if (pcVar12 == (char *)0x0) {
            return 0x1b;
          }
          if (*pcVar12 != '\0') {
            Curl_safefree(*(undefined4 *)(param_1 + 0x8580));
            *(char **)(param_1 + 0x8580) = pcVar12;
            goto LAB_001c18d0;
          }
LAB_001c1c24:
          (*Curl_cfree)();
        }
      }
LAB_001c18d0:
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
      iVar8 = Curl_client_write(param_2,uVar6,*(undefined4 *)(param_1 + 100),
                                *(undefined4 *)(param_1 + 0x54));
      if (iVar8 != 0) {
        return iVar8;
      }
      iVar8 = *(int *)(param_1 + 0x54);
      *(int *)(param_1 + 0x856c) = *(int *)(param_1 + 0x856c) + iVar8;
      *(undefined4 *)(param_1 + 0x54) = 0;
      *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + iVar8;
      *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(param_1 + 0x424);
    }
    if (*param_4 != '\0') {
      return 0;
    }
    pcVar12 = *(char **)(param_1 + 0x58);
    if (*pcVar12 == '\0') {
      return 0;
    }
  } while( true );
}



/* 0x001b262c Curl_httpchunk_init */

void Curl_httpchunk_init(int param_1)

{
  *(undefined4 *)(param_1 + 0x1c) = 1;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  return;
}



/* 0x001b2644 Curl_httpchunk_read */

undefined4 Curl_httpchunk_read(int *param_1,byte *param_2,uint param_3,int *param_4)

{
  byte bVar1;
  ulong uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  bool bVar8;
  bool bVar9;
  
  iVar7 = *param_1;
  *param_4 = 0;
  if (((*(char *)(iVar7 + 0x25c) != '\0') && (*(char *)(iVar7 + 0x9d) == '\0')) &&
     (iVar3 = Curl_client_write(param_1,1,param_2,param_3), iVar3 != 0)) {
    return 4;
  }
joined_r0x001c2688:
  if (param_3 == 0) {
    return 0;
  }
  switch(param_1[7]) {
  case 1:
    bVar1 = *param_2;
    uVar4 = (bVar1 & 0xdf) - 0x41;
    uVar5 = bVar1 - 0x30;
    bVar9 = 8 < uVar5;
    bVar8 = uVar5 == 9;
    if (9 < uVar5) {
      bVar9 = 4 < uVar4;
      bVar8 = uVar4 == 5;
    }
    if (bVar9 && !bVar8) {
      if (param_1[6] == 0) {
        return 2;
      }
      *(undefined1 *)((int)param_1 + param_1[6] + 4) = 0;
      uVar2 = strtoul((char *)(param_1 + 1),(char **)0x0,0x10);
      param_1[8] = uVar2;
      param_1[7] = 2;
    }
    else {
      iVar3 = param_1[6];
      if (0xf < iVar3) {
        return 1;
      }
      *(byte *)((int)param_1 + iVar3 + 4) = bVar1;
      param_2 = param_2 + 1;
      param_3 = param_3 - 1;
      param_1[6] = iVar3 + 1;
    }
    goto joined_r0x001c2688;
  case 2:
    bVar1 = *param_2;
    param_3 = param_3 - 1;
    param_2 = param_2 + 1;
    if (bVar1 == 0xd) {
      param_1[7] = 3;
    }
    goto joined_r0x001c2688;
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
    iVar6 = iVar3 - uVar4;
    if (iVar6 == 0) {
      iVar3 = 5;
    }
    param_1[8] = iVar6;
    if (iVar6 == 0) {
      param_1[7] = iVar3;
    }
    goto joined_r0x001c2688;
  case 5:
    if (*param_2 != 0xd) {
      return 3;
    }
    param_2 = param_2 + 1;
    param_3 = param_3 - 1;
    param_1[7] = 6;
    goto joined_r0x001c2688;
  case 6:
    if (*param_2 != 10) {
      return 3;
    }
    param_2 = param_2 + 1;
    param_3 = param_3 - 1;
    Curl_httpchunk_init(param_1);
    goto joined_r0x001c2688;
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
        goto joined_r0x001c2688;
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
      iVar6 = param_1[0xd6];
      iVar3 = param_1[0xd5];
      if (iVar6 < iVar3) {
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
        iVar6 = param_1[0xd6];
        param_1[0xd4] = iVar3;
      }
      param_1[0xd6] = iVar6 + 1;
      *(byte *)(iVar3 + iVar6) = *param_2;
    }
    break;
  case 10:
    if (*param_2 != 10) {
      return 3;
    }
    param_1[7] = 0xb;
    break;
  case 0xb:
    goto LAB_001c26d8;
  default:
    return 5;
  }
  param_2 = param_2 + 1;
  param_3 = param_3 - 1;
  goto joined_r0x001c2688;
LAB_001c26d8:
  if (*param_2 == 0xd) {
    param_2 = param_2 + 1;
    param_3 = param_3 - 1;
    param_1[7] = 8;
  }
  else {
    param_1[7] = 9;
  }
  goto joined_r0x001c2688;
}



/* 0x001b2b80 Curl_input_digest */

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
  byte *pbVar8;
  byte bVar9;
  byte *pbVar10;
  byte *pbVar11;
  int *piVar12;
  bool bVar13;
  bool bVar14;
  char *pcStack_530;
  byte local_52c [256];
  byte local_42c [1024];
  int local_2c;
  
  local_2c = __stack_chk_guard;
  if (param_2 == 0) {
    piVar12 = (int *)(*param_1 + 0x8460);
  }
  else {
    piVar12 = (int *)(*param_1 + 0x8484);
  }
  if (*param_3 != 0) {
    bVar9 = *(byte *)(_ctype_ + (uint)*param_3 + 1);
    while ((bVar9 & 8) != 0) {
      pbVar10 = param_3 + 1;
      param_3 = param_3 + 1;
      if (*pbVar10 == 0) break;
      bVar9 = *(byte *)(_ctype_ + (uint)*pbVar10 + 1);
    }
  }
  iVar3 = Curl_raw_nequal("Digest",param_3,6);
  uVar4 = 0;
  if (iVar3 != 0) {
    bVar2 = false;
    bVar1 = false;
    iVar3 = *piVar12;
    FUN_001c2a3c(piVar12);
    bVar9 = param_3[6];
    pbVar10 = param_3 + 6;
    while (uVar7 = (uint)bVar9, uVar7 != 0) {
      while (bVar9 = *(byte *)(_ctype_ + uVar7 + 1), (bVar9 & 8) != 0) {
        uVar7 = (uint)pbVar10[1];
        pbVar10 = pbVar10 + 1;
        if (uVar7 == 0) goto LAB_001c2ccc;
      }
      if (uVar7 == 0x3d) {
        local_52c[0] = bVar9 & 8;
      }
      else {
        pbVar8 = local_52c + 1;
        while( true ) {
          pbVar11 = pbVar8;
          pbVar10 = pbVar10 + 1;
          pbVar11[-1] = (byte)uVar7;
          bVar9 = *pbVar10;
          uVar7 = (uint)bVar9;
          if (bVar9 == 0x3d || bVar9 == 0) break;
          pbVar8 = pbVar11 + 1;
          if (pbVar11 + 1 == local_42c) {
            *pbVar11 = 0;
            goto LAB_001c2ccc;
          }
        }
        *pbVar11 = 0;
        if (bVar9 != 0x3d) break;
      }
      bVar9 = pbVar10[1];
      if (bVar9 == 0x22) {
        bVar9 = pbVar10[2];
        pbVar11 = pbVar10 + 2;
        pbVar8 = local_42c;
        if (bVar9 == 0) goto LAB_001c31d8;
        iVar5 = 0x3fe;
        bVar13 = false;
        pbVar10 = pbVar10 + 3;
        do {
          pbVar11 = pbVar10;
          if (bVar9 == 0xd) {
LAB_001c3038:
            iVar5 = 0;
          }
          else {
            if ((char)bVar9 < '\x0e') {
              if (bVar9 != 10) goto LAB_001c3018;
              goto LAB_001c3038;
            }
            if (bVar9 == 0x22) {
              if (bVar13) goto LAB_001c3018;
              iVar5 = 0;
            }
            else if ((bVar9 != 0x5c) || (bVar13)) {
LAB_001c3018:
              *pbVar8 = bVar9;
              bVar13 = false;
              pbVar8 = pbVar8 + 1;
            }
            else {
              *pbVar8 = 0x5c;
              bVar13 = true;
              pbVar8 = pbVar8 + 1;
            }
          }
          bVar9 = *pbVar11;
          if (bVar9 == 0) break;
          bVar14 = iVar5 != 0;
          iVar5 = iVar5 + -1;
          pbVar10 = pbVar11 + 1;
        } while (bVar14);
      }
      else {
        pbVar8 = local_42c;
        pbVar11 = pbVar10 + 1;
        if (bVar9 != 0) {
          iVar5 = 0x3fe;
          bVar13 = false;
          pbVar11 = pbVar10 + 2;
          do {
            if (bVar9 == 0xd) {
LAB_001c2eb4:
              iVar5 = 0;
LAB_001c2dd4:
              bVar9 = *pbVar11;
            }
            else {
              if ('\r' < (char)bVar9) {
                if (bVar9 == 0x2c) goto LAB_001c2eb4;
                if ((bVar9 != 0x5c) || (bVar13)) goto LAB_001c2e0c;
                *pbVar8 = 0x5c;
                bVar13 = true;
                pbVar8 = pbVar8 + 1;
                goto LAB_001c2dd4;
              }
              if (bVar9 == 10) goto LAB_001c2eb4;
LAB_001c2e0c:
              *pbVar8 = bVar9;
              bVar9 = *pbVar11;
              pbVar8 = pbVar8 + 1;
              bVar13 = false;
            }
            if (bVar9 == 0) goto LAB_001c2e28;
            bVar14 = iVar5 == 0;
            iVar5 = iVar5 + -1;
            if (bVar14) goto LAB_001c2e28;
            pbVar11 = pbVar11 + 1;
          } while( true );
        }
LAB_001c31d8:
        pbVar8 = local_42c;
      }
LAB_001c2e28:
      *pbVar8 = 0;
      iVar5 = Curl_raw_equal(local_52c,"nonce");
      if (iVar5 != 0) {
        iVar5 = (*Curl_cstrdup)(local_42c);
        *piVar12 = iVar5;
        goto joined_r0x001c31d0;
      }
      iVar5 = Curl_raw_equal(local_52c,"stale");
      if (iVar5 != 0) {
        iVar5 = Curl_raw_equal(local_42c,&DAT_00238ea8);
        if (iVar5 != 0) {
          *(undefined1 *)(piVar12 + 4) = 1;
          piVar12[8] = 1;
        }
        goto LAB_001c2e68;
      }
      iVar5 = Curl_raw_equal(local_52c,"realm");
      if (iVar5 == 0) {
        iVar5 = Curl_raw_equal(local_52c,"opaque");
        if (iVar5 != 0) {
          iVar5 = (*Curl_cstrdup)(local_42c);
          piVar12[5] = iVar5;
          goto joined_r0x001c31d0;
        }
        iVar5 = Curl_raw_equal(local_52c,&DAT_00238ec0);
        if (iVar5 != 0) {
          __s = (char *)(*Curl_cstrdup)(local_42c);
          if (__s != (char *)0x0) {
            pcVar6 = strtok_r(__s,",",&pcStack_530);
            if (pcVar6 != (char *)0x0) {
              do {
                iVar5 = Curl_raw_equal(pcVar6,&DAT_00238ed0);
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
              iVar5 = (*Curl_cstrdup)(&DAT_00238ed0);
              piVar12[6] = iVar5;
            }
            else {
              if (!bVar2) goto LAB_001c2e68;
              iVar5 = (*Curl_cstrdup)("auth-int");
              piVar12[6] = iVar5;
            }
            goto joined_r0x001c31d0;
          }
          goto LAB_001c2f44;
        }
        iVar5 = Curl_raw_equal(local_52c,"algorithm");
        if (iVar5 != 0) {
          iVar5 = (*Curl_cstrdup)(local_42c);
          piVar12[7] = iVar5;
          if (iVar5 == 0) goto LAB_001c2f44;
          iVar5 = Curl_raw_equal(local_42c,"MD5-sess");
          if (iVar5 == 0) {
            iVar5 = Curl_raw_equal(local_42c,&DAT_00238f08);
            if (iVar5 == 0) {
              uVar4 = 2;
              goto LAB_001c2cf4;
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
joined_r0x001c31d0:
        if (iVar5 == 0) {
LAB_001c2f44:
          uVar4 = 3;
          goto LAB_001c2cf4;
        }
      }
LAB_001c2e68:
      uVar7 = (uint)*pbVar11;
      if (uVar7 == 0) break;
      bVar9 = *(byte *)(_ctype_ + uVar7 + 1);
      while ((bVar9 & 8) != 0) {
        uVar7 = (uint)pbVar11[1];
        pbVar11 = pbVar11 + 1;
        if (uVar7 == 0) goto LAB_001c2ccc;
        bVar9 = *(byte *)(_ctype_ + uVar7 + 1);
      }
      if (uVar7 == 0x2c) {
        pbVar10 = pbVar11 + 1;
        bVar9 = pbVar11[1];
      }
      else {
        bVar9 = *pbVar11;
        pbVar10 = pbVar11;
      }
    }
LAB_001c2ccc:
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
LAB_001c2cf4:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar4);
  }
  return;
}



/* 0x001b328c Curl_output_digest */

void Curl_output_digest(int *param_1,int param_2,undefined4 param_3,char *param_4)

{
  char *pcVar1;
  size_t sVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  int iVar8;
  int iVar9;
  int local_98;
  char acStack_94 [8];
  undefined4 local_8c [2];
  undefined1 auStack_84 [16];
  undefined1 auStack_74 [36];
  undefined1 auStack_50 [36];
  int local_2c;
  
  local_2c = __stack_chk_guard;
  iVar9 = *param_1;
  if (param_2 == 0) {
    piVar5 = (int *)(iVar9 + 0x8460);
    puVar6 = (undefined1 *)param_1[0x41];
    puVar7 = (undefined1 *)param_1[0x42];
    iVar8 = iVar9 + 0x84a8;
    param_1 = param_1 + 0x78;
  }
  else {
    puVar6 = (undefined1 *)param_1[0x43];
    puVar7 = (undefined1 *)param_1[0x44];
    piVar5 = (int *)(iVar9 + 0x8484);
    param_1 = param_1 + 0x75;
    iVar8 = iVar9 + 0x84b8;
  }
  if (*param_1 != 0) {
    Curl_safefree();
    *param_1 = 0;
  }
  if (puVar6 == (undefined1 *)0x0) {
    puVar6 = &DAT_00234026;
  }
  if (puVar7 == (undefined1 *)0x0) {
    puVar7 = &DAT_00234026;
  }
  if (*piVar5 == 0) {
    *(undefined1 *)(iVar8 + 0xc) = 0;
    uVar3 = 0;
    goto LAB_001c3628;
  }
  *(undefined1 *)(iVar8 + 0xc) = 1;
  if (piVar5[8] == 0) {
    piVar5[8] = 1;
  }
  if (piVar5[1] == 0) {
    curlx_tvnow(local_8c);
    curl_msnprintf(acStack_94,7,"%06ld",local_8c[0]);
    sVar2 = strlen(acStack_94);
    iVar9 = Curl_base64_encode(iVar9,acStack_94,sVar2,&local_98);
    if (iVar9 != 0) {
      piVar5[1] = local_98;
      goto LAB_001c3338;
    }
  }
  else {
LAB_001c3338:
    iVar9 = curl_maprintf("%s:%s:%s",puVar6,piVar5[2],puVar7);
    if (iVar9 != 0) {
      Curl_md5it(auStack_84,iVar9);
      (*Curl_cfree)(iVar9);
      iVar9 = (*Curl_cmalloc)(0x21);
      if (iVar9 != 0) {
        FUN_001c2b3c(auStack_84,iVar9);
        if (piVar5[3] == 1) {
          iVar4 = curl_maprintf("%s:%s:%s",iVar9,*piVar5,piVar5[1]);
          if (iVar4 == 0) goto LAB_001c3624;
          Curl_md5it(auStack_84,iVar4);
          (*Curl_cfree)(iVar4);
          FUN_001c2b3c(auStack_84,iVar9);
        }
        if ((*(char *)(iVar8 + 0xe) == '\0') ||
           (pcVar1 = strchr(param_4,0x3f), pcVar1 == (char *)0x0)) {
          iVar8 = curl_maprintf("%s:%s",param_3,param_4);
        }
        else {
          iVar8 = curl_maprintf("%s:%.*s",param_3,(int)pcVar1 - (int)param_4,param_4);
        }
        if (iVar8 == 0) {
          (*Curl_cfree)(iVar9);
        }
        else {
          if (piVar5[6] != 0) {
            Curl_raw_equal(piVar5[6],"auth-int");
          }
          Curl_md5it(auStack_84,iVar8);
          (*Curl_cfree)(iVar8);
          FUN_001c2b3c(auStack_84,auStack_50);
          if (piVar5[6] == 0) {
            iVar8 = curl_maprintf("%s:%s:%s",iVar9,*piVar5,auStack_50);
          }
          else {
            iVar8 = curl_maprintf("%s:%s:%08x:%s:%s:%s",iVar9,*piVar5,piVar5[8],piVar5[1],piVar5[6],
                                  auStack_50);
          }
          (*Curl_cfree)(iVar9);
          if (iVar8 != 0) {
            Curl_md5it(auStack_84,iVar8);
            (*Curl_cfree)(iVar8);
            FUN_001c2b3c(auStack_84,auStack_74);
            if (piVar5[6] == 0) {
              pcVar1 = "Proxy-";
              if (param_2 == 0) {
                pcVar1 = "";
              }
              pcVar1 = (char *)curl_maprintf("%sAuthorization: Digest username=\"%s\", realm=\"%s\", nonce=\"%s\", uri=\"%s\", response=\"%s\""
                                             ,pcVar1,puVar6,piVar5[2],*piVar5,param_4,auStack_74);
              *param_1 = (int)pcVar1;
            }
            else {
              pcVar1 = "Proxy-";
              if (param_2 == 0) {
                pcVar1 = "";
              }
              iVar9 = curl_maprintf("%sAuthorization: Digest username=\"%s\", realm=\"%s\", nonce=\"%s\", uri=\"%s\", cnonce=\"%s\", nc=%08x, qop=\"%s\", response=\"%s\""
                                    ,pcVar1,puVar6,piVar5[2],*piVar5,param_4,piVar5[1],piVar5[8],
                                    piVar5[6],auStack_74);
              *param_1 = iVar9;
              iVar9 = Curl_raw_equal(piVar5[6],&DAT_00238ed0);
              if (iVar9 != 0) {
                piVar5[8] = piVar5[8] + 1;
              }
              pcVar1 = (char *)*param_1;
            }
            if (pcVar1 != (char *)0x0) {
              if (piVar5[5] != 0) {
                pcVar1 = (char *)curl_maprintf("%s, opaque=\"%s\"",pcVar1);
                if (pcVar1 == (char *)0x0) goto LAB_001c3624;
                (*Curl_cfree)(*param_1);
                *param_1 = (int)pcVar1;
              }
              if (piVar5[7] != 0) {
                pcVar1 = (char *)curl_maprintf("%s, algorithm=\"%s\"",pcVar1);
                if (pcVar1 == (char *)0x0) goto LAB_001c3624;
                (*Curl_cfree)(*param_1);
                *param_1 = (int)pcVar1;
              }
              sVar2 = strlen(pcVar1);
              pcVar1 = (char *)(*Curl_crealloc)(pcVar1,sVar2 + 3);
              if (pcVar1 != (char *)0x0) {
                sVar2 = strlen(pcVar1);
                pcVar1[sVar2] = '\r';
                pcVar1[sVar2 + 1] = '\n';
                pcVar1[sVar2 + 2] = '\0';
                uVar3 = 0;
                *param_1 = (int)pcVar1;
                goto LAB_001c3628;
              }
            }
          }
        }
      }
    }
  }
LAB_001c3624:
  uVar3 = 0x1b;
LAB_001c3628:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}



/* 0x001b3810 Curl_digest_cleanup */

void Curl_digest_cleanup(int param_1)

{
  FUN_001c2a3c(param_1 + 0x8460);
  if (*(int *)(param_1 + 0x8484) != 0) {
    (*Curl_cfree)();
  }
  *(int *)(param_1 + 0x8484) = 0;
  if (*(int *)(param_1 + 0x8488) != 0) {
    (*Curl_cfree)();
  }
  *(undefined4 *)(param_1 + 0x8488) = 0;
  if (*(int *)(param_1 + 0x848c) != 0) {
    (*Curl_cfree)();
  }
  *(undefined4 *)(param_1 + 0x848c) = 0;
  if (*(int *)(param_1 + 0x8498) != 0) {
    (*Curl_cfree)();
  }
  *(undefined4 *)(param_1 + 0x8498) = 0;
  if (*(int *)(param_1 + 0x849c) != 0) {
    (*Curl_cfree)();
  }
  *(undefined4 *)(param_1 + 0x849c) = 0;
  if (*(int *)(param_1 + 0x84a0) != 0) {
    (*Curl_cfree)();
  }
  *(undefined4 *)(param_1 + 0x84a0) = 0;
  *(undefined4 *)(param_1 + 0x84a4) = 0;
  *(undefined4 *)(param_1 + 0x8490) = 0;
  *(undefined1 *)(param_1 + 0x8494) = 0;
  return;
}



/* 0x001b382c Curl_proxyCONNECT */

int Curl_proxyCONNECT(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  bool bVar2;
  void *__ptr;
  void *__ptr_00;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 *puVar6;
  char *pcVar7;
  undefined1 *puVar8;
  int iVar9;
  char *pcVar10;
  char *pcVar11;
  uint uVar12;
  char *pcVar13;
  undefined *puVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  uint local_a0;
  uint local_7c;
  int local_44;
  int local_40;
  uint local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  
  iVar17 = *param_1;
  iVar18 = *(int *)(iVar17 + 0x154);
  local_7c = 0;
  local_44 = 0;
  local_a0 = 0;
  if (iVar18 == 0) {
    iVar18 = 3600000;
  }
  iVar19 = param_1[param_2 + 0x4c];
  *(undefined1 *)((int)param_1 + 0x1aa) = 0;
  do {
    if (*(char *)((int)param_1 + 0x1a1) == '\0') {
      Curl_infof(iVar17,"Establish HTTP proxy tunnel to %s:%hu\n",param_3,param_4);
      if (*(void **)(iVar17 + 0xa4) != (void *)0x0) {
        free(*(void **)(iVar17 + 0xa4));
        *(undefined4 *)(iVar17 + 0xa4) = 0;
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
LAB_001c3a2c:
        free(__ptr_00);
        Curl_safefree(__ptr);
        return iVar3;
      }
      puVar14 = &UNK_00238858;
      if (param_1[0x45] != 1) {
        puVar14 = &DAT_00238850;
      }
      iVar3 = Curl_checkheaders(iVar17,"Host:");
      pcVar10 = "";
      if ((iVar3 == 0) &&
         (pcVar10 = (char *)curl_maprintf("Host: %s\r\n",__ptr_00), pcVar10 == (char *)0x0)) {
        free(__ptr);
        free(__ptr_00);
        return 0x1b;
      }
      iVar3 = Curl_checkheaders(iVar17,"Proxy-Connection:");
      if (iVar3 == 0) {
        pcVar11 = "Proxy-Connection: Keep-Alive\r\n";
      }
      else {
        pcVar11 = "";
      }
      iVar3 = Curl_checkheaders(iVar17,"User-Agent:");
      puVar6 = &DAT_00234026;
      if (iVar3 == 0) {
        if (*(int *)(iVar17 + 0x2d0) == 0) {
          puVar6 = &DAT_00234026;
        }
        else {
          puVar6 = (undefined1 *)param_1[0x76];
        }
      }
      puVar8 = (undefined1 *)param_1[0x75];
      if (puVar8 == (undefined1 *)0x0) {
        puVar8 = &DAT_00234026;
      }
      iVar3 = Curl_add_bufferf(__ptr,"CONNECT %s:%hu HTTP/%s\r\n%s%s%s%s",param_3,param_4,puVar14,
                               pcVar10,puVar8,puVar6,pcVar11);
      if (*pcVar10 != '\0') {
        free(pcVar10);
      }
      if ((((iVar3 != 0) || (iVar3 = Curl_add_custom_headers(param_1,__ptr), iVar3 != 0)) ||
          (iVar3 = Curl_add_bufferf(__ptr,&DAT_00236478), iVar3 != 0)) ||
         (iVar3 = Curl_add_buffer_send(__ptr,param_1,iVar17 + 0x8570,0,param_2), iVar3 != 0)) {
        __ptr = (void *)0x0;
        Curl_failf(iVar17,"Failed sending CONNECT to proxy");
        goto LAB_001c3a2c;
      }
      free(__ptr_00);
      Curl_safefree(0);
      *(undefined1 *)((int)param_1 + 0x1a1) = 1;
    }
    curlx_tvnow(&local_38);
    iVar3 = curlx_tvdiff(local_38,local_34,param_1[0x48],param_1[0x49]);
    if (iVar18 - iVar3 < 1) {
      Curl_failf(iVar17,"Proxy CONNECT aborted due to timeout");
      return 0x38;
    }
    if ((*(int *)(iVar17 + 0x410) == 2) &&
       (iVar3 = Curl_socket_ready(iVar19,0xffffffff,0), iVar3 == 0)) {
      return 0;
    }
    pcVar7 = (char *)(iVar17 + 0x42c);
    iVar3 = 0;
    *(undefined1 *)((int)param_1 + 0x1a1) = 0;
    uVar15 = 0;
    uVar12 = 0;
    bVar2 = false;
    uVar16 = 1;
    pcVar11 = pcVar7;
    pcVar10 = pcVar7;
    do {
      while( true ) {
        iVar9 = 1 - uVar12;
        if (1 < uVar12) {
          iVar9 = 0;
        }
        if (uVar16 == 0) {
          iVar9 = 0;
        }
        if (iVar9 == 0) goto LAB_001c3cbc;
        curlx_tvnow(&local_30);
        iVar9 = curlx_tvdiff(local_30,local_2c,param_1[0x48],param_1[0x49]);
        if (iVar18 - iVar9 < 1) {
          Curl_failf(iVar17,"Proxy CONNECT aborted due to timeout");
          return 0x38;
        }
        iVar9 = Curl_socket_ready(iVar19,0xffffffff);
        if (iVar9 != -1) break;
        Curl_failf(iVar17,"Proxy CONNECT aborted due to select/poll error");
        uVar12 = 1;
LAB_001c3b7c:
        iVar9 = Curl_pgrsUpdate(param_1);
joined_r0x001c3c80:
        if (iVar9 != 0) {
          return 0x2a;
        }
        if (0x3fff < uVar15) goto LAB_001c3cbc;
      }
      if (iVar9 == 0) {
LAB_001c3b78:
        uVar12 = 0;
        goto LAB_001c3b7c;
      }
      iVar9 = Curl_read(param_1,iVar19,pcVar11,0x4000 - uVar15,&local_40);
      if (iVar9 != 0x51) {
        if (iVar9 != 0) {
          uVar16 = 0;
          uVar12 = 0;
          goto LAB_001c3b7c;
        }
        if (local_40 < 1) {
          if ((*(int *)(iVar17 + 0xdc) == 0) || (*(int *)(iVar17 + 0x84c0) == 0)) {
            uVar16 = 0;
            Curl_failf(iVar17,"Proxy CONNECT aborted");
            uVar12 = 1;
          }
          else {
            *(undefined1 *)((int)param_1 + 0x1aa) = 1;
            uVar12 = 0;
            uVar16 = 0;
          }
          goto LAB_001c3b7c;
        }
        uVar15 = uVar15 + local_40;
        if (uVar16 < 2) {
          iVar9 = 0;
          iVar4 = local_40;
          pcVar13 = pcVar11;
          do {
            while( true ) {
              pcVar11 = pcVar13 + 1;
              iVar3 = iVar3 + 1;
              if (*pcVar13 != '\n') break;
              if (*(char *)(iVar17 + 0x23c) != '\0') {
                Curl_debug(iVar17,1,pcVar10,iVar3,param_1);
              }
              if (*(char *)(iVar17 + 0x230) == '\0') {
                uVar5 = 2;
              }
              else {
                uVar5 = 3;
              }
              iVar4 = Curl_client_write(param_1,uVar5,pcVar10,iVar3);
              if (iVar4 != 0) {
                return iVar4;
              }
              if (*pcVar10 == '\r' || *pcVar10 == '\n') {
                if ((*(int *)(iVar17 + 0x70) != 0x197) || (*(char *)(iVar17 + 0x84c8) != '\0'))
                goto LAB_001c402c;
                if (local_a0 == 0) {
                  if (local_7c == 0) {
                    local_a0 = local_7c;
                    uVar12 = 0;
                    pcVar11 = pcVar7;
                    uVar15 = 0;
                    uVar16 = 0;
                    goto LAB_001c3b7c;
                  }
                  *(undefined1 *)(iVar17 + 0x9d) = 1;
                  Curl_infof(iVar17,"%zd bytes of chunk left\n",local_40 - iVar9);
                  if (pcVar10[1] == '\n') {
                    pcVar10 = pcVar10 + 1;
                    iVar9 = iVar9 + 1;
                  }
                  iVar9 = Curl_httpchunk_read(param_1,pcVar10 + 1,local_40 - iVar9,&local_40);
                  if (iVar9 == -1) {
                    local_a0 = 0;
                    Curl_infof(iVar17,"chunk reading DONE\n");
                    uVar12 = local_a0;
                    pcVar11 = pcVar7;
                    uVar15 = local_a0;
                    uVar16 = local_a0;
                    goto LAB_001c3b7c;
                  }
                  local_a0 = 0;
                  Curl_infof(iVar17,"Read %zd bytes of chunk, continue\n",local_40);
                }
                else {
                  Curl_infof(iVar17,"Ignore %ld bytes of response-body\n",local_a0);
                  local_a0 = (iVar9 - local_40) + local_a0;
                  if ((int)local_a0 < 1) goto LAB_001c402c;
                }
                uVar12 = 0;
                pcVar11 = pcVar7;
                uVar15 = 0;
                uVar16 = 2;
                goto LAB_001c3b7c;
              }
              cVar1 = pcVar10[iVar3];
              pcVar10[iVar3] = '\0';
              iVar4 = Curl_raw_nequal("WWW-Authenticate:",pcVar10,0x11);
              if (((iVar4 == 0) || (iVar4 = *(int *)(iVar17 + 0x70), iVar4 != 0x191)) &&
                 ((iVar4 = Curl_raw_nequal("Proxy-authenticate:",pcVar10,0x13), iVar4 == 0 ||
                  (iVar4 = *(int *)(iVar17 + 0x70), iVar4 != 0x197)))) {
                iVar4 = Curl_raw_nequal("Content-Length:",pcVar10,0xf);
                if (iVar4 == 0) {
                  iVar4 = Curl_compareheader(pcVar10,"Connection:","close");
                  if (iVar4 == 0) {
                    iVar4 = Curl_compareheader(pcVar10,"Transfer-Encoding:","chunked");
                    if (iVar4 == 0) {
                      iVar4 = Curl_compareheader(pcVar10,"Proxy-Connection:","close");
                      if (iVar4 != 0) goto LAB_001c3f50;
                      iVar4 = sscanf(pcVar10,"HTTP/1.%d %d",&local_44,(int *)(iVar17 + 0x70));
                      if (iVar4 == 2) {
                        *(undefined4 *)(iVar17 + 0x855c) = *(undefined4 *)(iVar17 + 0x70);
                      }
                    }
                    else {
                      Curl_infof(iVar17,"CONNECT responded chunked\n");
                      Curl_httpchunk_init(param_1);
                      local_7c = 1;
                    }
                  }
                  else {
LAB_001c3f50:
                    bVar2 = true;
                  }
                }
                else {
                  local_a0 = strtol(pcVar10 + 0xf,(char **)0x0,10);
                }
              }
              else {
                iVar4 = Curl_http_input_auth(param_1,iVar4,pcVar10);
                if (iVar4 != 0) {
                  return iVar4;
                }
              }
              pcVar10[iVar3] = cVar1;
              iVar9 = iVar9 + 1;
              iVar3 = 0;
              iVar4 = local_40;
              pcVar13 = pcVar11;
              pcVar10 = pcVar11;
              if (local_40 <= iVar9) goto LAB_001c3b78;
            }
            iVar9 = iVar9 + 1;
            pcVar13 = pcVar11;
          } while (iVar9 < iVar4);
          goto LAB_001c3b78;
        }
        if (local_a0 == 0) {
          local_3c = local_a0;
          iVar9 = Curl_httpchunk_read(param_1,pcVar7);
          if (iVar9 == -1) {
            uVar16 = 0;
            Curl_infof(iVar17,"chunk reading DONE\n");
          }
          else {
            Curl_infof(iVar17,"Read %zd bytes of chunk, continue\n",local_3c);
          }
        }
        else {
          local_a0 = local_a0 - local_40;
          if ((int)local_a0 < 1) {
LAB_001c402c:
            uVar12 = 0;
            pcVar11 = pcVar7;
            uVar15 = 0;
            uVar16 = 0;
            goto LAB_001c3b7c;
          }
        }
        iVar9 = Curl_pgrsUpdate(param_1);
        uVar15 = 0;
        uVar12 = 0;
        pcVar11 = pcVar7;
        goto joined_r0x001c3c80;
      }
      uVar12 = 0;
    } while (uVar15 < 0x4000);
LAB_001c3cbc:
    if (uVar12 != 0) goto LAB_001c3d40;
    if (*(int *)(iVar17 + 0x855c) != 200) {
      iVar3 = Curl_http_auth_act(param_1);
      if (iVar3 != 0) {
        return iVar3;
      }
      if ((char)param_1[0x65] == '\0') goto LAB_001c3d48;
LAB_001c3cf8:
      if (*(int *)(iVar17 + 0xa4) == 0) {
        bVar2 = true;
      }
      else {
        Curl_closesocket(param_1,param_1[param_2 + 0x4c]);
        param_1[param_2 + 0x4c] = -1;
        bVar2 = true;
      }
      goto LAB_001c3d18;
    }
LAB_001c3d48:
    if (bVar2) goto LAB_001c3cf8;
    if (*(int *)(iVar17 + 0xa4) == 0) {
      bVar2 = false;
LAB_001c3d18:
      if (*(int *)(iVar17 + 0x70) == 200) {
        Curl_safefree(param_1[0x75]);
        param_1[0x75] = 0;
        *(undefined1 *)(iVar17 + 0x84c4) = 1;
        Curl_infof(iVar17,"Proxy replied OK to CONNECT request\n");
        *(undefined1 *)(iVar17 + 0x9d) = 0;
        iVar17 = 0;
      }
      else {
        Curl_failf(iVar17,"Received HTTP code %d from proxy after CONNECT");
        if ((!bVar2) || (*(int *)(iVar17 + 0xa4) == 0)) {
LAB_001c3d40:
          iVar17 = 0x38;
        }
        else {
          *(undefined1 *)((int)param_1 + 0x1aa) = 1;
          iVar17 = 0x38;
        }
      }
      return iVar17;
    }
  } while( true );
}



/* 0x001b43ac Curl_if2ip */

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
  local_24 = __stack_chk_guard;
  if (param_2 == (char *)0x0) {
    uVar5 = 1;
  }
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



/* 0x001b5154 Curl_md5it */

void Curl_md5it(undefined4 param_1,char *param_2)

{
  size_t sVar1;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  int local_1c;
  
  local_1c = __stack_chk_guard;
  local_60 = 0;
  local_64 = 0;
  local_70 = 0xefcdab89;
  local_6c = 0x98badcfe;
  local_68 = 0x10325476;
  local_74 = 0x67452301;
  sVar1 = strlen(param_2);
  FUN_001c4fd0(&local_74,param_2,sVar1);
  FUN_001c50a4(param_1,&local_74);
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}



/* 0x001b51f8 Curl_parsenetrc */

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
    local_138 = (char *)curl_getenv(&DAT_00239250);
    if (local_138 == (char *)0x0) {
      __uid = geteuid();
      ppVar8 = getpwuid(__uid);
      if (((ppVar8 == (passwd *)0x0) || (local_138 = ppVar8->pw_gecos, local_138 == (char *)0x0)) ||
         (local_144 = (char *)curl_maprintf("%s%s%s",local_138,&DAT_00237960,".netrc"),
         local_144 == (char *)0x0)) goto LAB_001c55bc;
      bVar3 = true;
      bVar2 = false;
    }
    else {
      local_144 = (char *)curl_maprintf("%s%s%s",local_138,&DAT_00237960,".netrc");
      if (local_144 == (char *)0x0) {
        (*Curl_cfree)(local_138);
LAB_001c55bc:
        uVar9 = 0xffffffff;
        goto LAB_001c5494;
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
    local_168 = 0;
    bVar5 = false;
    bVar4 = false;
    cVar10 = '\0';
    uVar9 = 1;
    while (pcVar6 = fgets(acStack_12c,0x100,__stream), pcVar6 != (char *)0x0) {
      pcVar6 = strtok_r(acStack_12c," \t\n",&pcStack_130);
      while (pcVar6 != (char *)0x0) {
        if ((*param_2 != '\0') && (*param_3 != '\0')) goto LAB_001c5470;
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
                  cVar10 = '\x01';
                  local_168 = 0;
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
LAB_001c5470:
    fclose(__stream);
  }
  if (bVar2) {
    (*Curl_cfree)(local_138);
  }
  if (bVar3) {
    (*Curl_cfree)(local_144);
  }
LAB_001c5494:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar9);
  }
  return;
}



/* 0x001b5608 curlx_nonblock */

void curlx_nonblock(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  
  uVar1 = fcntl(param_1,3,0);
  if (param_2 == 0) {
    uVar1 = uVar1 & 0xfffff7ff;
  }
  else {
    uVar1 = uVar1 | 0x800;
  }
  fcntl(param_1,4,uVar1,param_4);
  return;
}



/* 0x001b5650 curl_getdate */

void curl_getdate(byte *param_1)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  size_t sVar4;
  bool bVar5;
  uint uVar6;
  int iVar7;
  byte *__s;
  int iVar8;
  int iVar9;
  undefined *puVar10;
  undefined **ppuVar11;
  bool bVar12;
  uint *puVar13;
  int local_8c;
  int local_88;
  int local_80;
  int local_6c;
  int local_5c;
  int local_58;
  uint local_54;
  byte *local_50;
  char local_4c [32];
  int local_2c;
  
  uVar6 = (uint)*param_1;
  iVar9 = -1;
  local_2c = __stack_chk_guard;
  local_5c = -1;
  local_58 = -1;
  local_54 = 0xffffffff;
  if (uVar6 != 0) {
    local_8c = -1;
    local_80 = -1;
    local_88 = -1;
    local_6c = -1;
    bVar12 = false;
    iVar8 = 6;
    __s = param_1;
joined_r0x001c56ec:
    do {
      if (uVar6 == 0) {
        bVar1 = *(byte *)(_ctype_ + 1);
      }
      else {
        bVar1 = *(byte *)(_ctype_ + uVar6 + 1);
        if ((bVar1 & 7) == 0) {
          uVar6 = (uint)__s[1];
          __s = __s + 1;
          goto joined_r0x001c56ec;
        }
      }
      if ((bVar1 & 3) == 0) {
        if (uVar6 - 0x30 < 10) {
          if (local_54 == 0xffffffff) {
            puVar13 = &local_54;
            iVar3 = sscanf((char *)__s,"%02d:%02d:%02d",&local_5c,&local_58,puVar13);
            if (iVar3 == 3) {
              __s = __s + 8;
            }
            else {
              if ((local_54 != 0xffffffff) ||
                 (iVar3 = sscanf((char *)__s,"%02d:%02d",&local_5c,&local_58,puVar13), iVar3 != 2))
              goto LAB_001c5738;
              __s = __s + 5;
              local_54 = bVar1 & 3;
            }
          }
          else {
LAB_001c5738:
            strtol((char *)__s,(char **)&local_50,10);
            iVar3 = curlx_sltosi();
            if (local_80 == -1) {
              iVar7 = (int)local_50 - (int)__s;
              if (iVar7 != 4) goto LAB_001c5764;
              if ((iVar3 < 0x579) && (param_1 < __s)) {
                bVar1 = __s[-1];
                if (bVar1 == 0x2d || bVar1 == 0x2b) {
                  iVar7 = (iVar3 / 100) * -0x28 + iVar3;
                  local_80 = iVar7 * 0x3c;
                  if (bVar1 == 0x2b) {
                    bVar2 = false;
                    local_80 = iVar7 * -0x3c;
                    bVar1 = 0;
                    bVar5 = true;
                  }
                  else {
                    bVar5 = true;
                    bVar1 = 0;
                    bVar2 = false;
                  }
                }
                else {
                  bVar1 = 1;
                  bVar2 = (bool)(bVar12 ^ 1);
                  bVar5 = false;
                }
              }
              else {
                bVar1 = 1;
                bVar5 = false;
                bVar2 = (bool)(bVar12 ^ 1);
              }
LAB_001c577c:
              if (!bVar2) goto LAB_001c5a0c;
              if (iVar9 != -1) goto LAB_001c578c;
              if (iVar3 - 1U < 0x1f) {
                bVar12 = true;
                __s = local_50;
                iVar9 = iVar3;
                goto LAB_001c585c;
              }
            }
            else {
              iVar7 = (int)local_50 - (int)__s;
LAB_001c5764:
              if (iVar7 != 8) {
                bVar5 = false;
                bVar2 = (bool)(bVar12 ^ 1);
                bVar1 = 1;
                goto LAB_001c577c;
              }
              if (local_8c != -1 || local_88 != -1) {
                bVar1 = 1;
                bVar2 = (bool)(bVar12 ^ 1);
                bVar5 = false;
                goto LAB_001c577c;
              }
              bVar1 = 1;
              if (iVar9 == -1) {
                local_8c = iVar3 / 10000;
                uVar6 = iVar3 % 10000;
                iVar9 = iVar3 % 100;
                local_88 = (int)uVar6 / 100 + ((int)uVar6 >> 0x1f) + ((int)~uVar6 >> 0x1f);
                __s = local_50;
                goto LAB_001c585c;
              }
              if (!bVar12) goto LAB_001c578c;
              local_88 = -1;
              local_8c = -1;
              bVar5 = false;
LAB_001c5a0c:
              if (!(bool)(bVar1 & bVar12)) {
                __s = local_50;
                if (bVar5) goto LAB_001c585c;
                goto LAB_001c578c;
              }
            }
            if (local_8c != -1) goto LAB_001c578c;
            if (iVar3 < 0x76c) {
              if (iVar3 < 0x47) {
                iVar3 = iVar3 + 2000;
              }
              else {
                iVar3 = iVar3 + 0x76c;
              }
            }
            bVar12 = iVar9 != -1;
            __s = local_50;
            local_8c = iVar3;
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
        sVar4 = strlen(local_4c);
        if (local_6c == -1) {
          ppuVar11 = &PTR_s_Monday_0023d50c;
          if (sVar4 < 4) {
            ppuVar11 = (undefined **)Curl_wkday;
          }
          ppuVar11 = ppuVar11 + -1;
          iVar3 = 0;
          do {
            ppuVar11 = ppuVar11 + 1;
            iVar7 = Curl_raw_equal(local_4c,*ppuVar11);
            if (iVar7 != 0) {
              local_6c = iVar3;
              goto LAB_001c5854;
            }
            iVar3 = iVar3 + 1;
          } while (iVar3 != 7);
        }
        if (local_88 == -1) {
          iVar3 = 0;
          ppuVar11 = &PTR_s_Sunday_0023d524;
          do {
            ppuVar11 = ppuVar11 + 1;
            iVar7 = Curl_raw_equal(local_4c,*ppuVar11);
            if (iVar7 != 0) {
              local_88 = iVar3;
              goto LAB_001c5854;
            }
            iVar3 = iVar3 + 1;
          } while (iVar3 != 0xc);
        }
        if (local_80 != -1) goto LAB_001c578c;
        puVar10 = &DAT_0023a38c;
        while (iVar3 = Curl_raw_equal(local_4c,puVar10), iVar3 == 0) {
          puVar10 = puVar10 + 0xc;
          if (puVar10 == &UNK_0023a6bc) goto LAB_001c578c;
        }
        local_80 = *(int *)(puVar10 + 8) * 0x3c;
LAB_001c5854:
        __s = __s + sVar4;
      }
LAB_001c585c:
      uVar6 = (uint)*__s;
      if ((uVar6 == 0) || (iVar8 = iVar8 + -1, iVar8 == 0)) goto LAB_001c5870;
    } while( true );
  }
  local_8c = -1;
  local_88 = -1;
  local_80 = -1;
  bVar12 = true;
LAB_001c5b4c:
  local_5c = 0;
  local_58 = 0;
  local_54 = 0;
LAB_001c5890:
  if ((!bVar12) && (local_8c != -1)) {
    if (0x7f5 < local_8c) {
      iVar8 = 0x7fffffff;
      goto LAB_001c5790;
    }
    iVar8 = 0;
    if (local_8c < 0x7b2) goto LAB_001c5790;
    if (local_88 < 0) {
      iVar8 = 0xb - (0xb - local_88) % 0xc;
      local_8c = local_8c + (0xb - local_88) / 0xc;
    }
    else if (local_88 < 0xc) {
      iVar8 = local_88;
    }
    else {
      iVar8 = local_88 >> 0x1f;
      iVar3 = local_88 / 0xc + iVar8;
      local_8c = local_8c + (iVar8 - iVar3);
      iVar8 = local_88 + (iVar3 - iVar8) * -0xc;
    }
    iVar3 = local_8c;
    if (local_88 < 2) {
      iVar3 = local_8c + -1;
    }
    iVar7 = iVar3;
    if (iVar3 < 0) {
      iVar7 = iVar3 + 3;
    }
    iVar9 = ((iVar9 * 0x18 +
              ((local_8c + -0x7b2) * 0x16d + ((iVar7 >> 2) - iVar3 / 100) + iVar3 / 400 +
              *(int *)(&UNK_0023a6bc + iVar8 * 4)) * 0x18 + -0x2cd0 + local_5c) * 0x3c + local_58) *
            0x3c + local_54;
    iVar8 = iVar9;
    if ((iVar9 == -1) || (local_80 == -1)) goto LAB_001c5790;
    if (local_80 < 1) {
      iVar8 = iVar9 + local_80;
      goto LAB_001c5790;
    }
    iVar8 = local_80 + iVar9;
    if (iVar9 <= iVar8) goto LAB_001c5790;
  }
LAB_001c578c:
  iVar8 = -1;
LAB_001c5790:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar8);
  }
  return;
LAB_001c5870:
  if (local_54 == 0xffffffff) {
    if (iVar9 == -1 || local_88 == -1) {
      bVar12 = true;
    }
    else {
      bVar12 = false;
    }
    goto LAB_001c5b4c;
  }
  if (iVar9 == -1 || local_88 == -1) {
    bVar12 = true;
  }
  else {
    bVar12 = false;
  }
  goto LAB_001c5890;
}



/* 0x001b5d84 Curl_gmtime */

undefined4 Curl_gmtime(time_t param_1,tm *param_2)

{
  tm *ptVar1;
  undefined4 uVar2;
  time_t local_c [3];
  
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



/* 0x001b5db0 Curl_raw_toupper */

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



/* 0x001b5ef8 Curl_raw_equal */

bool Curl_raw_equal(char *param_1,char *param_2)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  char cVar5;
  
  cVar5 = *param_1;
  pcVar4 = param_2;
  if ((cVar5 != '\0') && (*param_2 != '\0')) {
    pcVar3 = param_2;
    do {
      iVar1 = Curl_raw_toupper((int)cVar5);
      iVar2 = Curl_raw_toupper((int)*pcVar3);
      pcVar4 = pcVar3 + 1;
      if (iVar1 != iVar2) {
        cVar5 = *param_1;
        pcVar4 = pcVar3;
        break;
      }
      param_1 = param_1 + 1;
      cVar5 = *param_1;
      if (cVar5 == '\0') break;
      param_2 = param_2 + 1;
      pcVar3 = pcVar4;
    } while (*param_2 != '\0');
  }
  iVar1 = Curl_raw_toupper((int)cVar5);
  iVar2 = Curl_raw_toupper((int)*pcVar4);
  return iVar1 == iVar2;
}



/* 0x001b5f98 Curl_raw_nequal */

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
    pcVar5 = param_1;
    pcVar7 = param_2;
    while (param_1 = pcVar5, pcVar6 = pcVar7, cVar2 != '\0') {
      if (param_3 == 0) {
        return true;
      }
      iVar3 = Curl_raw_toupper((int)cVar1);
      iVar4 = Curl_raw_toupper((int)*pcVar7);
      param_1 = pcVar5 + 1;
      pcVar6 = pcVar7 + 1;
      if (iVar3 != iVar4) goto LAB_001c6034;
      cVar1 = pcVar5[1];
      param_3 = param_3 + -1;
      if (cVar1 == '\0') break;
      param_2 = param_2 + 1;
      pcVar5 = param_1;
      pcVar7 = pcVar6;
      cVar2 = *param_2;
    }
  }
  pcVar5 = param_1;
  pcVar7 = pcVar6;
  if (param_3 == 0) {
    return true;
  }
LAB_001c6034:
  iVar3 = Curl_raw_toupper((int)*pcVar5);
  iVar4 = Curl_raw_toupper((int)*pcVar7);
  return iVar3 == iVar4;
}



/* 0x001b6068 Curl_strntoupper */

void Curl_strntoupper(undefined1 *param_1,char *param_2,int param_3)

{
  undefined1 uVar1;
  
  if (param_3 != 0) {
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
  }
  return;
}



/* 0x001b6154 Curl_socket_ready */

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
  undefined4 local_34;
  pollfd local_30 [2];
  
  local_40 = 0;
  local_3c = 0;
  if (param_2 == -1 && param_1 == -1) {
    uVar3 = FUN_001c60a4(param_3);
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
    local_30[uVar4].fd = param_2;
    __nfds = uVar4 + 1;
    local_30[uVar4].events = 0x104;
    local_30[uVar4].revents = 0;
  }
  if ((int)param_3 < 0) {
    do {
      iVar1 = poll(local_30,__nfds,-1);
      if (iVar1 != -1) goto LAB_001c6280;
      puVar2 = (uint *)__errno();
    } while ((*puVar2 & 0xfffffffb) == 0);
  }
  else if (param_3 == 0) {
    do {
      iVar1 = poll(local_30,__nfds,0);
      if (iVar1 != -1) {
LAB_001c6280:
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
      if (iVar1 != -1) goto LAB_001c6280;
      puVar2 = (uint *)__errno();
      if ((*puVar2 & 0xfffffffb) != 0) {
        return 0xffffffff;
      }
      curlx_tvnow(&local_38);
      iVar1 = curlx_tvdiff(local_38,local_34,local_40,local_3c);
      uVar3 = param_3 - iVar1;
    } while (0 < (int)uVar3);
  }
  return 0xffffffff;
}



/* 0x001b6330 Curl_poll */

int Curl_poll(pollfd *param_1,nfds_t param_2,int param_3)

{
  uint *puVar1;
  int iVar2;
  undefined4 *puVar3;
  ushort uVar4;
  nfds_t nVar5;
  int iVar6;
  int iVar7;
  undefined4 unaff_r4;
  pollfd *ppVar8;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 uStack_18;
  
  nVar5 = 0;
  local_28 = 0;
  local_24 = 0;
  if ((param_1 == (pollfd *)0x0) || (param_2 == 0)) {
FUN_001c60a4:
    if (param_3 == 0) {
      iVar2 = 0;
    }
    else {
      if (-1 < param_3) {
        curlx_tvnow(&local_20);
        iVar2 = param_3;
        while( true ) {
          iVar2 = poll((pollfd *)0x0,0,iVar2);
          if (iVar2 != -1) {
            if (iVar2 == 0) {
              return 0;
            }
            return -1;
          }
          puVar1 = (uint *)__errno();
          if ((*puVar1 & 0xfffffffb) != 0) break;
          curlx_tvnow(&uStack_18);
          iVar2 = curlx_tvdiff(uStack_18,unaff_r4,local_20,local_1c);
          iVar2 = param_3 - iVar2;
          if (iVar2 < 1) {
            return -1;
          }
        }
        return -1;
      }
      puVar3 = (undefined4 *)__errno(param_3);
      *puVar3 = 0x16;
      iVar2 = -1;
    }
    return iVar2;
  }
  if (param_1->fd == -1) {
    ppVar8 = param_1;
    do {
      nVar5 = nVar5 + 1;
      if (nVar5 == param_2) goto FUN_001c60a4;
      ppVar8 = ppVar8 + 1;
    } while (ppVar8->fd == -1);
  }
  if (param_3 < 1) {
    if (param_3 < 0) {
      while (iVar2 = poll(param_1,param_2,-1), iVar2 == -1) {
        puVar1 = (uint *)__errno();
        if ((*puVar1 & 0xfffffffb) != 0) {
          return -1;
        }
      }
      goto LAB_001c643c;
    }
    if (param_3 == 0) {
      while (iVar2 = poll(param_1,param_2,0), iVar2 == -1) {
        puVar1 = (uint *)__errno();
        if ((*puVar1 & 0xfffffffb) != 0) {
          return -1;
        }
      }
      goto LAB_001c643c;
    }
    iVar2 = 0;
  }
  else {
    curlx_tvnow(&local_28);
    iVar2 = param_3;
  }
  while (iVar2 = poll(param_1,param_2,iVar2), iVar2 == -1) {
    puVar1 = (uint *)__errno();
    if ((*puVar1 & 0xfffffffb) != 0) {
      return -1;
    }
    curlx_tvnow(&local_20);
    iVar2 = curlx_tvdiff(local_20,local_1c,local_28,local_24);
    iVar2 = param_3 - iVar2;
    if (iVar2 < 1) {
      return -1;
    }
  }
LAB_001c643c:
  if (iVar2 < 0) {
    return -1;
  }
  if (iVar2 == 0) {
    return 0;
  }
  iVar6 = 0;
  do {
    iVar7 = iVar6 + 8;
    if (*(int *)((int)&param_1->fd + iVar6) != -1) {
      uVar4 = *(ushort *)((int)&param_1->revents + iVar6);
      if ((uVar4 & 0x10) != 0) {
        uVar4 = uVar4 | 1;
        *(ushort *)((int)&param_1->revents + iVar6) = uVar4;
      }
      if ((uVar4 & 8) != 0) {
        *(ushort *)((int)&param_1->revents + iVar6) = uVar4 | 5;
      }
    }
    iVar6 = iVar7;
  } while (iVar7 != param_2 * 8);
  return iVar2;
}



/* 0x001b64d4 Curl_blockread_all */

int Curl_blockread_all(int param_1,undefined4 param_2,int param_3,int param_4,int *param_5,
                      int param_6)

{
  int iVar1;
  int iVar2;
  int local_34;
  undefined4 local_30;
  undefined4 local_2c;
  
  iVar2 = 0;
  *param_5 = 0;
  while( true ) {
    do {
      curlx_tvnow(&local_30);
      iVar1 = curlx_tvdiff(local_30,local_2c,*(undefined4 *)(param_1 + 0x128),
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
    if (param_4 == local_34) break;
    if (local_34 == 0) {
      return -1;
    }
    param_4 = param_4 - local_34;
    param_3 = param_3 + local_34;
    iVar2 = iVar2 + local_34;
  }
  *param_5 = iVar2 + param_4;
  return 0;
}



/* 0x001b65b8 Curl_SOCKS4 */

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
    goto LAB_001c6724;
  }
  curlx_nonblock(uVar5,0);
  local_131 = (undefined1)param_3;
  local_134 = '\x04';
  local_133 = 1;
  local_132 = (undefined1)((uint)param_3 >> 8);
  if (param_6 == 0) {
    iVar3 = Curl_resolv(param_5,param_2,param_3,&local_180);
    if (iVar3 == -1) {
      uVar4 = 5;
      goto LAB_001c6724;
    }
    if ((local_180 != (int *)0x0) && (*local_180 != 0)) {
      Curl_printable_address(*local_180,acStack_174,0x40);
      iVar3 = sscanf(acStack_174,"%hu.%hu.%hu.%hu",(ushort *)&local_17c,
                     (ushort *)((int)&local_17c + 2),(ushort *)auStack_178,(ushort *)auStack_176);
      if (iVar3 == 4) {
        local_130 = (undefined1)local_17c;
        local_12f = (undefined1)((uint)local_17c >> 0x10);
        local_12e = auStack_178[0];
        local_12d = auStack_176[0];
        Curl_resolv_unlock(uVar4,local_180);
        goto LAB_001c6640;
      }
      Curl_resolv_unlock(uVar4,local_180);
    }
    Curl_failf(uVar4,"Failed to resolve \"%s\" for SOCKS4 connect.",param_2);
    uVar4 = 6;
    goto LAB_001c6724;
  }
LAB_001c6640:
  local_12c = '\0';
  if (param_1 != 0) {
    strlcat(&local_12c,param_1,0xfe);
  }
  sVar2 = strlen(&local_12c);
  iVar3 = sVar2 + 9;
  if (param_6 == 0) {
    local_188 = 0;
    iVar7 = iVar3;
  }
  else {
    local_130 = 0;
    local_12f = 0;
    local_12e = 0;
    local_12d = 1;
    local_188 = strlen(param_2);
    local_188 = local_188 + 1;
    iVar7 = iVar3 + local_188;
    if (iVar7 < 0x107) {
      memcpy(local_12b + sVar2,param_2,local_188);
    }
    else {
      local_188 = 0;
      iVar7 = iVar3;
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
      iVar3 = Curl_write_plain(param_5,uVar5,param_2,sVar2 + 1,&local_17c);
      if ((iVar3 != 0) || (local_17c != sVar2 + 1)) {
        Curl_failf(uVar4,"Failed to send SOCKS4 connect request.");
        goto LAB_001c6720;
      }
    }
    iVar1 = Curl_blockread_all(param_5,uVar5,&local_134,8,&local_180,iVar1);
    if ((iVar1 == 0) && (local_180 == (int *)&DAT_00000008)) {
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
          goto LAB_001c6724;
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
LAB_001c6720:
  uVar4 = 7;
LAB_001c6724:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar4);
  }
  return;
}



/* 0x001b6ae8 Curl_SOCKS5 */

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
  bVar2 = 0xff < __n && iVar9 != 5;
  uVar7 = *param_6;
  if (bVar2) {
    Curl_infof(uVar7,
               "SOCKS5: server resolving disabled for hostnames of length > 255 [actual len=%zu]\n",
               __n);
  }
  iVar3 = Curl_timeleft(uVar7,0,1);
  if (iVar3 < 0) {
    Curl_failf(uVar7,"Connection time-out");
    uVar7 = 0x1c;
    goto LAB_001c6c4c;
  }
  curlx_nonblock(uVar8,1);
  uVar4 = Curl_socket_ready(0xffffffff,uVar8);
  if (uVar4 == 0xffffffff) {
    Curl_failf(*param_6,"SOCKS5: no connection here");
    uVar7 = 7;
    goto LAB_001c6c4c;
  }
  if (uVar4 == 0) {
    Curl_failf(*param_6,"SOCKS5: connection timeout");
    uVar7 = 0x1c;
    goto LAB_001c6c4c;
  }
  if ((uVar4 & 4) != 0) {
    Curl_failf(*param_6,"SOCKS5: error occurred during connection");
    uVar7 = 7;
    goto LAB_001c6c4c;
  }
  if (param_1 == (char *)0x0) {
    local_283 = 1;
  }
  else {
    local_283 = 2;
  }
  local_282[0] = '\0';
  local_284 = '\x05';
  local_282[1] = '\x02';
  curlx_nonblock(uVar8,0);
  iVar5 = Curl_write_plain(param_6,uVar8,&local_284,local_283 + 2,&local_2d4);
  if ((iVar5 != 0) || (local_283 + 2 != local_2d4)) {
    Curl_failf(uVar7,"Unable to send initial SOCKS5 request.");
    uVar7 = 7;
    goto LAB_001c6c4c;
  }
  curlx_nonblock(uVar8,1);
  uVar4 = Curl_socket_ready(uVar8,0xffffffff,iVar3);
  if (uVar4 == 0xffffffff) {
    Curl_failf(*param_6,"SOCKS5 nothing to read");
    uVar7 = 7;
    goto LAB_001c6c4c;
  }
  if (uVar4 == 0) {
    Curl_failf(*param_6,"SOCKS5 read timeout");
    uVar7 = 0x1c;
    goto LAB_001c6c4c;
  }
  if ((uVar4 & 4) != 0) {
    Curl_failf(*param_6,"SOCKS5 read error occurred");
    uVar7 = 0x38;
    goto LAB_001c6c4c;
  }
  curlx_nonblock(uVar8);
  iVar5 = Curl_blockread_all(param_6,uVar8,&local_284,2,&local_2d8,iVar3);
  if ((iVar5 != 0) || (local_2d8 != 2)) {
    Curl_failf(uVar7,"Unable to receive initial SOCKS5 response.");
    uVar7 = 7;
    goto LAB_001c6c4c;
  }
  if (local_284 != '\x05') {
    Curl_failf(uVar7,"Received invalid version in initial SOCKS5 response.");
    uVar7 = 7;
    goto LAB_001c6c4c;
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
      goto LAB_001c6c4c;
    }
    if (param_1 == (char *)0x0 || param_2 == (char *)0x0) {
      __n_01 = 0;
      local_283 = 0;
      local_282[0] = '\0';
      local_284 = '\x01';
      iVar5 = 3;
    }
    else {
      __n_00 = strlen(param_1);
      __n_01 = strlen(param_2);
      local_283 = (byte)__n_00;
      local_284 = '\x01';
      if (__n_00 != 0) {
        memcpy(local_282,param_1,__n_00);
      }
      local_282[__n_00] = (char)__n_01;
      iVar5 = __n_00 + 3;
      if (__n_01 != 0) {
        memcpy(local_282 + __n_00 + 1,param_2,__n_01);
      }
    }
    iVar6 = Curl_write_plain(param_6,uVar8,&local_284,iVar5 + __n_01,&local_2d4);
    if ((iVar6 != 0) || (iVar5 + __n_01 != local_2d4)) {
      Curl_failf(uVar7,"Failed to send SOCKS5 sub-negotiation request.");
      uVar7 = 7;
      goto LAB_001c6c4c;
    }
    iVar5 = Curl_blockread_all(param_6,uVar8,&local_284,2,&local_2d8,iVar3);
    if ((iVar5 != 0) || (local_2d8 != 2)) {
      Curl_failf(uVar7,"Unable to receive SOCKS5 sub-negotiation response.");
      uVar7 = 7;
      goto LAB_001c6c4c;
    }
    if (local_283 != 0) {
      Curl_failf(uVar7,"User was rejected by the SOCKS5 server (%d %d).",local_284);
      uVar7 = 7;
      goto LAB_001c6c4c;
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
          local_282[3] = auStack_2ca[0];
          local_282[5] = auStack_2c6[0];
          local_282[2] = abStack_2cc[0];
          local_282[4] = auStack_2c8[0];
          Curl_resolv_unlock(uVar7,local_2d0);
          iVar9 = 10;
          local_282[6] = cVar1;
          local_282[7] = (char)param_4;
          goto LAB_001c6e5c;
        }
        Curl_resolv_unlock(uVar7,local_2d0);
      }
      Curl_failf(uVar7,"Failed to resolve \"%s\" for SOCKS5 connect.",param_3);
    }
    uVar7 = 6;
    goto LAB_001c6c4c;
  }
  local_282[2] = (char)__n;
  local_282[1] = '\x03';
  memcpy(local_282 + 3,param_3,__n);
  iVar9 = __n + 7;
  local_282[__n + 4] = (char)param_4;
  local_282[__n + 3] = cVar1;
LAB_001c6e5c:
  iVar5 = Curl_write_plain(param_6,uVar8,&local_284,iVar9,&local_2d4);
  if ((iVar5 != 0) || (local_2d4 != iVar9)) {
    Curl_failf(uVar7,"Failed to send SOCKS5 connect request.");
    uVar7 = 7;
    goto LAB_001c6c4c;
  }
  iVar9 = Curl_blockread_all(param_6,uVar8,&local_284,10,&local_2d8,iVar3);
  if ((iVar9 != 0) || (local_2d8 != 10)) {
    Curl_failf(uVar7,"Failed to receive SOCKS5 connect request ack.");
    uVar7 = 7;
    goto LAB_001c6c4c;
  }
  if (local_284 != '\x05') {
    Curl_failf(uVar7,"SOCKS5 reply has wrong version, version should be 5.");
    uVar7 = 7;
    goto LAB_001c6c4c;
  }
  if (local_283 != 0) {
    Curl_failf(uVar7,"Can\'t complete SOCKS5 connection to %d.%d.%d.%d:%d. (%d)",local_282[2],
               local_282[3],local_282[4],local_282[5],CONCAT11(local_282[6],local_282[7]),local_283)
    ;
    uVar7 = 7;
    goto LAB_001c6c4c;
  }
  if (local_282[1] == '\x03') {
    uVar4 = (byte)local_282[2] + 7;
    if (10 < uVar4) goto LAB_001c7288;
  }
  else if (local_282[1] == '\x04') {
    uVar4 = 0x16;
LAB_001c7288:
    iVar9 = Curl_blockread_all(param_6,uVar8,auStack_27a,uVar4 - 10,&local_2d8,iVar3);
    if ((iVar9 != 0) || (local_2d8 != uVar4 - 10)) {
      Curl_failf(uVar7,"Failed to receive SOCKS5 connect request ack.");
      uVar7 = 7;
      goto LAB_001c6c4c;
    }
  }
  curlx_nonblock(uVar8,1);
  uVar7 = 0;
LAB_001c6c4c:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar7);
  }
  return;
}



/* 0x001b7354 Curl_speedinit */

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



/* 0x001b737c Curl_speedcheck */

undefined4 Curl_speedcheck(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  if ((*(int *)(param_1 + 0x35c) < 0) || (*(int *)(param_1 + 0x16c) == 0)) {
    iVar1 = *(int *)(param_1 + 0x168);
  }
  else {
    iVar2 = Curl_tvlong(*(undefined4 *)(param_1 + 0x418),*(undefined4 *)(param_1 + 0x41c));
    iVar1 = *(int *)(param_1 + 0x168);
    if ((iVar2 != 0) && (*(int *)(param_1 + 0x35c) < iVar1)) {
      iVar1 = curlx_tvdiff(param_2,param_3,*(undefined4 *)(param_1 + 0x418),
                           *(undefined4 *)(param_1 + 0x41c));
      if (*(int *)(param_1 + 0x16c) < iVar1 / 1000) {
        Curl_failf(param_1,
                   "Operation too slow. Less than %ld bytes/sec transferred the last %ld seconds",
                   *(undefined4 *)(param_1 + 0x168));
        return 0x1c;
      }
      goto LAB_001c73dc;
    }
  }
  *(undefined4 *)(param_1 + 0x418) = param_2;
  *(undefined4 *)(param_1 + 0x41c) = param_3;
  if (iVar1 == 0) {
    return 0;
  }
  iVar1 = *(int *)(param_1 + 0x16c) * 1000;
LAB_001c73dc:
  Curl_expire(param_1,iVar1);
  return 0;
}



/* 0x001b74a4 Curl_ssl_config_matches */

bool Curl_ssl_config_matches(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  if ((*param_1 == *param_2) && (param_1[2] == param_2[2])) {
    if (((param_1[3] == param_2[3]) &&
        (((iVar1 = FUN_001c7470(param_1[4],param_2[4],param_1[3],param_2[3],param_4), iVar1 != 0 &&
          (iVar1 = FUN_001c7470(param_1[5],param_2[5]), iVar1 != 0)) &&
         (iVar1 = FUN_001c7470(param_1[8],param_2[8]), iVar1 != 0)))) &&
       (iVar1 = FUN_001c7470(param_1[9],param_2[9]), iVar1 != 0)) {
      if (param_1[10] == 0 || param_2[10] == 0) {
        return param_1[10] == 0 && param_2[10] == 0;
      }
      iVar1 = Curl_raw_equal();
      return iVar1 != 0;
    }
  }
  return false;
}



/* 0x001b7548 Curl_clone_ssl_config */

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
  iVar1 = (*Curl_cstrdup)();
  param_2[8] = iVar1;
  return iVar1 != 0;
}



/* 0x001b76a4 Curl_free_ssl_config */

void Curl_free_ssl_config(int param_1)

{
  Curl_safefree(*(undefined4 *)(param_1 + 0x14));
  Curl_safefree(*(undefined4 *)(param_1 + 0x10));
  Curl_safefree(*(undefined4 *)(param_1 + 0x28));
  Curl_safefree(*(undefined4 *)(param_1 + 0x24));
  if (*(int *)(param_1 + 0x20) != 0) {
    (*Curl_cfree)();
  }
  return;
}



/* 0x001b76d8 curl_strequal */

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



/* 0x001b76ec curl_strnequal */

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



/* 0x001b77a0 Curl_base64_decode */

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
          FUN_001c7700(iVar1,pcVar9);
          pcVar9 = pcVar9 + 4;
          iVar1 = iVar5;
        } while (iVar5 != iVar6);
        param_1 = param_1 + (uVar4 + 0x3fffffff) * 4;
        iVar1 = iVar6;
      }
      FUN_001c7700(local_24,param_1);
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



/* 0x001b78e4 Curl_base64_encode */

size_t Curl_base64_encode(undefined4 param_1,byte *param_2,size_t param_3,undefined4 *param_4)

{
  byte bVar1;
  size_t sVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  uint uVar7;
  char *local_38;
  byte local_2c [8];
  
  *param_4 = 0;
  if (param_3 == 0) {
    param_3 = strlen((char *)param_2);
    pcVar6 = (char *)(*Curl_cmalloc)((param_3 * 4) / 3 + 4,param_3 * -0x55555554);
    if (pcVar6 == (char *)0x0) {
      return 0;
    }
    local_38 = pcVar6;
    if (param_3 == 0) goto code_r0x00074534;
  }
  else {
    local_38 = (char *)(*Curl_cmalloc)((param_3 * 4) / 3 + 4,param_3 * -0x55555554);
    if (local_38 == (char *)0x0) {
      return 0;
    }
  }
  pcVar6 = local_38;
  do {
    iVar5 = 0;
    iVar4 = 0;
    do {
      if (param_3 == 0) {
        local_2c[iVar4] = 0;
      }
      else {
        iVar5 = iVar5 + 1;
        local_2c[iVar4] = *param_2;
        param_3 = param_3 - 1;
        param_2 = param_2 + 1;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 != 3);
    bVar1 = local_2c[0] >> 2;
    uVar7 = (uint)(local_2c[1] >> 4) | (local_2c[0] & 3) << 4;
    uVar3 = (uint)(local_2c[2] >> 6) | (local_2c[1] & 0xf) << 2;
    if (iVar5 == 1) {
      curl_msnprintf(pcVar6,5,"%c%c==",
                     (int)"ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"[bVar1],
                     (int)"ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"[uVar7])
      ;
    }
    else if (iVar5 == 2) {
      curl_msnprintf(pcVar6,5,"%c%c%c=",
                     (int)"ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"[bVar1],
                     (int)"ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"[uVar7],
                     (int)"ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"[uVar3])
      ;
    }
    else {
      curl_msnprintf(pcVar6,5,"%c%c%c%c",
                     (int)"ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"[bVar1],
                     (int)"ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"[uVar7],
                     (int)"ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"[uVar3],
                     (int)"ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"
                          [local_2c[2] & 0x3f]);
    }
    pcVar6 = pcVar6 + 4;
  } while (param_3 != 0);
code_r0x00074534:
  *pcVar6 = '\0';
  *param_4 = local_38;
  sVar2 = strlen(local_38);
  return sVar2;
}



/* 0x001b7f2c curl_formadd */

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
  size_t sVar20;
  int iVar21;
  int iVar22;
  int *piVar23;
  char *pcVar24;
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
LAB_001c7f8c:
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
      goto LAB_001c7f8c;
    }
  }
  else {
    iVar11 = *piVar16;
    piVar16 = piVar16 + 1;
    if (iVar11 == 0x11) {
      local_40 = ".gif";
      local_44 = "application/octet-stream";
      iVar21 = 0;
      piVar23 = piVar3;
      pcVar24 = (char *)0x0;
      goto LAB_001c84d0;
    }
  }
  iVar5 = iVar21;
  switch(iVar11) {
  case 1:
    goto LAB_001c8080;
  case 2:
    piVar23[8] = piVar23[8] | 4;
LAB_001c8080:
    if (*piVar23 != 0) goto LAB_001c8028;
    iVar11 = iVar21;
    if (!bVar18) {
      iVar11 = *piVar16;
      piVar16 = piVar16 + 1;
    }
    if (iVar11 != 0) {
      *piVar23 = iVar11;
      goto LAB_001c7f8c;
    }
    break;
  case 3:
    if (piVar23[2] != 0) goto LAB_001c8028;
    iVar11 = iVar21;
    if (!bVar18) {
      iVar11 = *piVar16;
      piVar16 = piVar16 + 1;
    }
    piVar23[2] = iVar11;
    goto LAB_001c7f8c;
  case 4:
    goto LAB_001c801c;
  case 5:
    piVar23[8] = piVar23[8] | 8;
LAB_001c801c:
    if (piVar23[3] != 0) goto LAB_001c8028;
    if (!bVar18) {
      iVar5 = *piVar16;
      piVar16 = piVar16 + 1;
    }
    if (iVar5 != 0) {
LAB_001c8104:
      piVar23[3] = iVar5;
      goto LAB_001c7f8c;
    }
    break;
  case 6:
    if (piVar23[5] != 0) goto LAB_001c8028;
    iVar11 = iVar21;
    if (!bVar18) {
      iVar11 = *piVar16;
      piVar16 = piVar16 + 1;
    }
    piVar23[5] = iVar11;
    goto LAB_001c7f8c;
  case 7:
    if (piVar23[8] != 0) goto LAB_001c8028;
    iVar11 = iVar21;
    if (!bVar18) {
      iVar11 = *piVar16;
      piVar16 = piVar16 + 1;
    }
    if (iVar11 != 0) {
      iVar11 = (*Curl_cstrdup)();
      piVar23[3] = iVar11;
      if (iVar11 == 0) goto LAB_001c8668;
      *(undefined1 *)(piVar23 + 4) = 1;
      piVar23[8] = piVar23[8] | 2;
      goto LAB_001c7f8c;
    }
    break;
  case 8:
    if (bVar18) {
      iVar11 = 6;
      goto LAB_001c802c;
    }
    piVar17 = (int *)*piVar16;
    piVar16 = piVar16 + 1;
    if (piVar17 != (int *)0x0) {
      bVar18 = true;
      goto LAB_001c7f8c;
    }
    break;
  case 9:
  default:
switchD_001c7fbc_default:
    iVar11 = 4;
    goto LAB_001c802c;
  case 10:
    if (!bVar18) {
      iVar5 = *piVar16;
      piVar16 = piVar16 + 1;
    }
    if (piVar23[3] == 0) {
      if (iVar5 != 0) {
        iVar11 = (*Curl_cstrdup)();
        piVar23[3] = iVar11;
        if (iVar11 == 0) goto LAB_001c8668;
        *(undefined1 *)(piVar23 + 4) = 1;
        piVar23[8] = piVar23[8] | 1;
        goto LAB_001c7f8c;
      }
    }
    else {
      if ((piVar23[8] & 1U) == 0) goto LAB_001c8028;
joined_r0x001c8260:
      if (iVar5 != 0) {
        uVar4 = (*Curl_cstrdup)();
        piVar23 = (int *)FUN_001c7b04(uVar4,0);
        iVar11 = 1 - (int)piVar23;
        if ((int *)0x1 < piVar23) {
          iVar11 = 0;
        }
        goto LAB_001c8290;
      }
    }
    break;
  case 0xb:
    if (!bVar18) {
      iVar5 = *piVar16;
      piVar16 = piVar16 + 1;
    }
    if (piVar23[3] != 0) {
      if ((piVar23[8] & 0x10U) != 0) goto joined_r0x001c8260;
      goto LAB_001c8028;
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
LAB_001c8290:
    if (iVar11 != 0) goto LAB_001c802c;
    goto LAB_001c7f8c;
  case 0xc:
    piVar23[8] = piVar23[8] | 0x20;
    if (piVar23[9] != 0) goto LAB_001c8028;
    iVar11 = iVar21;
    if (!bVar18) {
      iVar11 = *piVar16;
      piVar16 = piVar16 + 1;
    }
    if (iVar11 != 0) {
      piVar23[9] = iVar11;
      goto LAB_001c7f8c;
    }
    break;
  case 0xd:
    if (piVar23[10] != 0) goto LAB_001c8028;
    iVar11 = iVar21;
    if (!bVar18) {
      iVar11 = *piVar16;
      piVar16 = piVar16 + 1;
    }
    piVar23[10] = iVar11;
    goto LAB_001c7f8c;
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
        if (iVar11 == 0) goto LAB_001c8668;
        *(undefined1 *)(piVar23 + 7) = 1;
        goto LAB_001c7f8c;
      }
    }
    else {
      if ((piVar23[8] & 1U) == 0) goto LAB_001c8028;
      if (iVar11 != 0) {
        uVar4 = (*Curl_cstrdup)();
        piVar23 = (int *)FUN_001c7b04(0,uVar4);
        iVar11 = 1 - (int)piVar23;
        if ((int *)0x1 < piVar23) {
          iVar11 = 0;
        }
        goto LAB_001c8290;
      }
    }
    break;
  case 0xf:
    iVar11 = iVar21;
    if (!bVar18) {
      iVar11 = *piVar16;
      piVar16 = piVar16 + 1;
    }
    if (piVar23[0xe] != 0) goto LAB_001c8028;
    piVar23[0xe] = iVar11;
    goto LAB_001c7f8c;
  case 0x10:
    if (!bVar18) {
      piVar16 = piVar16 + 1;
    }
    if (piVar23[0xb] != 0) {
LAB_001c8028:
      iVar11 = 2;
      goto LAB_001c802c;
    }
    iVar11 = (*Curl_cstrdup)();
    piVar23[0xb] = iVar11;
    if (iVar11 == 0) {
LAB_001c8668:
      iVar11 = 1;
      goto LAB_001c802c;
    }
    *(undefined1 *)(piVar23 + 0xc) = 1;
    goto LAB_001c7f8c;
  case 0x11:
    goto switchD_001c7fbc_default;
  case 0x12:
    goto switchD_001c7fbc_default;
  case 0x13:
    piVar23[8] = piVar23[8] | 0x40;
    if (piVar23[0xd] != 0) goto LAB_001c8028;
    if (!bVar18) {
      iVar5 = *piVar16;
      piVar16 = piVar16 + 1;
    }
    if (iVar5 == 0) break;
    piVar23[0xd] = iVar5;
    goto LAB_001c8104;
  }
  iVar11 = 3;
  goto LAB_001c802c;
LAB_001c84d0:
  pcVar2 = Curl_cstrdup;
  if ((((((*piVar23 == 0) || (piVar23[3] == 0)) && (iVar21 == 0)) ||
       ((piVar23[5] != 0 && ((piVar23[8] & 1U) != 0)))) ||
      ((uVar15 = piVar23[8], (uVar15 & 9) == 9 || ((piVar23[9] == 0 && ((uVar15 & 0x30) == 0x30)))))
      ) || ((uVar15 & 10) == 10)) {
    iVar11 = 5;
    goto LAB_001c85b0;
  }
  if (((uVar15 & 0x11) != 0) && (piVar23[6] == 0)) {
    __s_00 = (char *)piVar23[3];
    pcVar19 = local_44;
    if (pcVar24 != (char *)0x0) {
      pcVar19 = pcVar24;
    }
    if (__s_00 != (char *)0x0) {
      iVar11 = 0;
      __s = local_40;
      do {
        sVar20 = strlen(__s_00);
        sVar6 = strlen(__s);
        if ((sVar6 <= sVar20) && (iVar5 = curl_strequal(__s_00 + (sVar20 - sVar6),__s), iVar5 != 0))
        {
          pcVar19 = (char *)(&DAT_0023d57c)[iVar11 * 3];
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
      goto LAB_001c853c;
    }
LAB_001c8720:
    cVar1 = (char)piVar23[1];
    iVar11 = 1;
    goto joined_r0x001c8734;
  }
LAB_001c853c:
  uVar15 = piVar23[8];
  if (((uVar15 & 4) == 0) && (piVar3 == piVar23)) {
    if (*piVar3 != 0) {
      iVar11 = FUN_001c7e88(*piVar3,piVar3[2]);
      *piVar3 = iVar11;
      if (iVar11 != 0) {
        uVar15 = piVar3[8];
        *(undefined1 *)(piVar3 + 1) = 1;
        goto LAB_001c8554;
      }
    }
    iVar11 = 1;
    piVar23 = piVar3;
    goto LAB_001c85b0;
  }
LAB_001c8554:
  if ((uVar15 & 0x6b) == 0) {
    iVar11 = FUN_001c7e88(piVar23[3],piVar23[5]);
    piVar23[3] = iVar11;
    if (iVar11 == 0) goto LAB_001c8720;
    uVar15 = piVar23[8];
    *(undefined1 *)(piVar23 + 4) = 1;
  }
  else {
    iVar11 = piVar23[3];
  }
  iVar8 = piVar23[5];
  iVar12 = piVar23[10];
  iVar9 = piVar23[6];
  iVar13 = piVar23[0xe];
  iVar10 = piVar23[0xb];
  iVar14 = piVar23[0xd];
  pcVar19 = (char *)*piVar23;
  sVar20 = piVar23[2];
  iVar22 = piVar23[9];
  iVar5 = (*Curl_ccalloc)(1,0x34);
  if (iVar5 == 0) goto LAB_001c8720;
  *(char **)(iVar5 + 4) = pcVar19;
  if (pcVar19 == (char *)0x0) {
    sVar20 = 0;
  }
  else if (sVar20 == 0) {
    sVar20 = strlen(pcVar19);
  }
  *(int *)(iVar5 + 0x10) = iVar8;
  *(int *)(iVar5 + 0x18) = iVar12;
  *(size_t *)(iVar5 + 8) = sVar20;
  *(int *)(iVar5 + 0x1c) = iVar9;
  *(int *)(iVar5 + 0x20) = iVar13;
  *(int *)(iVar5 + 0xc) = iVar11;
  *(int *)(iVar5 + 0x14) = iVar22;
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
    pcVar19 = pcVar24;
  }
  if (piVar23 == (int *)0x0) goto LAB_001c884c;
  iVar21 = iVar5;
  pcVar24 = pcVar19;
  goto LAB_001c84d0;
LAB_001c884c:
  iVar11 = 0;
  goto LAB_001c804c;
LAB_001c802c:
  if (piVar23 == (int *)0x0) goto LAB_001c804c;
LAB_001c85b0:
  cVar1 = (char)piVar23[1];
joined_r0x001c8734:
  if (cVar1 == '\0') {
    if ((char)piVar23[4] != '\0') goto LAB_001c8758;
LAB_001c85d4:
    cVar1 = (char)piVar23[7];
  }
  else {
    (*Curl_cfree)(*piVar23);
    if ((char)piVar23[4] == '\0') goto LAB_001c85d4;
LAB_001c8758:
    (*Curl_cfree)(piVar23[3]);
    cVar1 = (char)piVar23[7];
  }
  if (cVar1 != '\0') {
    (*Curl_cfree)(piVar23[6]);
  }
  if ((char)piVar23[0xc] != '\0') {
    (*Curl_cfree)(piVar23[0xb]);
  }
LAB_001c804c:
  do {
    piVar3 = (int *)piVar3[0xf];
    (*Curl_cfree)();
  } while (piVar3 != (int *)0x0);
  return iVar11;
}



/* 0x001b8884 Curl_formclean */

void Curl_formclean(int *param_1)

{
  int *piVar1;
  int *piVar2;
  
  piVar1 = (int *)*param_1;
  if (piVar1 != (int *)0x0) {
    while( true ) {
      piVar2 = (int *)*piVar1;
      if ((uint)piVar1[1] < 2) {
        (*Curl_cfree)(piVar1[2]);
      }
      (*Curl_cfree)(piVar1);
      if (piVar2 == (int *)0x0) break;
      piVar1 = piVar2;
    }
    *param_1 = 0;
  }
  return;
}



/* 0x001b88e8 curl_formfree */

void curl_formfree(int *param_1)

{
  uint uVar1;
  int *piVar2;
  
  if (param_1 != (int *)0x0) {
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
  }
  return;
}



/* 0x001b899c Curl_FormInit */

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



/* 0x001b89c0 Curl_FormReader */

int Curl_FormReader(int param_1,int param_2,int param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  size_t __n;
  int iVar6;
  size_t __n_00;
  
  iVar6 = *param_4;
  param_3 = param_3 * param_2;
  if (iVar6 == 0) {
    return 0;
  }
  uVar3 = *(int *)(iVar6 + 4) - 2;
  if (uVar3 < 2) {
    iVar6 = FUN_001c7b74(param_4,param_1,param_3,uVar3,param_4);
    if (iVar6 != 0) {
      return iVar6;
    }
    iVar6 = *param_4;
  }
  iVar5 = 0;
  iVar4 = param_4[1];
  do {
    __n = param_3 - iVar5;
    __n_00 = *(int *)(iVar6 + 0xc) - iVar4;
    if (__n < __n_00) {
      memcpy((void *)(param_1 + iVar5),(void *)(*(int *)(iVar6 + 8) + iVar4),__n);
      param_4[1] = param_4[1] + __n;
      return param_3;
    }
    memcpy((void *)(param_1 + iVar5),(void *)(*(int *)(iVar6 + 8) + iVar4),__n_00);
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



/* 0x001b8aac Curl_formpostheader */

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



/* 0x001b8ad8 Curl_FormBoundary */

void * Curl_FormBoundary(void)

{
  void *__dest;
  uint uVar1;
  int iVar2;
  
  __dest = (void *)(*Curl_cmalloc)(0x29);
  if (__dest != (void *)0x0) {
    memcpy(__dest,"----------------------------",0x1d);
    iVar2 = 0x1c;
    do {
      uVar1 = Curl_rand();
      *(char *)((int)__dest + iVar2) = "0123456789abcdef"[uVar1 & 0xf];
      iVar2 = iVar2 + 1;
    } while (iVar2 != 0x28);
    *(undefined1 *)((int)__dest + 0x28) = 0;
  }
  return __dest;
}



/* 0x001b8b4c Curl_getformdata */

void Curl_getformdata(int param_1,undefined4 *param_2,int *param_3,char *param_4,int *param_5)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  size_t sVar4;
  FILE *__stream;
  char *pcVar5;
  int *piVar6;
  uint uVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  undefined4 *puVar12;
  int *piVar13;
  undefined4 local_280;
  undefined4 local_238;
  undefined4 local_234;
  int local_230;
  undefined1 auStack_22c [512];
  int local_2c;
  
  local_2c = __stack_chk_guard;
  local_238 = 0;
  *param_2 = 0;
  local_230 = 0;
  if (param_3 == (int *)0x0) {
    uVar2 = 0;
  }
  else {
    piVar1 = (int *)Curl_FormBoundary(param_1);
    if (piVar1 == (int *)0x0) {
      uVar2 = 0x1b;
    }
    else {
      pcVar5 = "Content-Type: multipart/form-data";
      if (param_4 != (char *)0x0) {
        pcVar5 = param_4;
      }
      piVar6 = piVar1;
      uVar2 = FUN_001c7ddc(&local_238,0,"%s; boundary=%s\r\n",pcVar5,piVar1);
      if (uVar2 == 0) {
        local_234 = local_238;
        local_280 = 0;
LAB_001c8c5c:
        if ((((local_230 == 0) ||
             (uVar2 = FUN_001c7ddc(&local_238,&local_230,&DAT_00236478,local_230,piVar6), uVar2 == 0
             )) && (uVar2 = FUN_001c7ddc(&local_238,&local_230,"--%s\r\n",piVar1,piVar6), uVar2 == 0
                   )) &&
           (uVar2 = FUN_001c7ddc(&local_238,&local_230,"Content-Disposition: form-data; name=\""),
           uVar2 == 0)) {
          piVar6 = &local_230;
          uVar2 = FUN_001c7c98(&local_238,0,param_3[1],param_3[2]);
          if ((uVar2 == 0) &&
             (uVar2 = FUN_001c7ddc(&local_238,&local_230,&DAT_00239c58), uVar2 == 0)) {
            iVar10 = 0;
            if (param_3[9] == 0) {
LAB_001c8d20:
              uVar2 = 0;
              piVar13 = param_3;
              if (iVar10 == 0) goto LAB_001c8f74;
LAB_001c8d68:
              piVar6 = (int *)piVar13[0xb];
              if (piVar6 == (int *)0x0) {
                piVar11 = (int *)FUN_001c7c40(piVar13[3]);
                if (piVar11 == (int *)0x0) {
                  Curl_formclean(&local_234);
                  (*Curl_cfree)(piVar1);
                  uVar2 = 0x1b;
                  goto LAB_001c8e80;
                }
                piVar6 = (int *)piVar13[0xb];
                if (piVar6 == (int *)0x0) {
                  piVar6 = piVar11;
                  uVar2 = FUN_001c7ddc(&local_238,&local_230,
                                       "\r\n--%s\r\nContent-Disposition: attachment; filename=\"%s\""
                                       ,local_280,piVar11);
                  goto LAB_001c8d9c;
                }
              }
              else {
                piVar11 = (int *)0x0;
              }
              uVar2 = FUN_001c7ddc(&local_238,&local_230,
                                   "\r\n--%s\r\nContent-Disposition: attachment; filename=\"%s\"",
                                   local_280,piVar6);
              do {
                if (piVar11 != (int *)0x0) {
LAB_001c8d9c:
                  (*Curl_cfree)(piVar11);
                }
                do {
                  if (uVar2 != 0) {
LAB_001c8ec8:
                    Curl_formclean(&local_234);
                    (*Curl_cfree)(piVar1);
                    goto LAB_001c8e80;
                  }
                  uVar2 = 0;
                  do {
                    if (piVar13[7] == 0) {
                      puVar12 = (undefined4 *)piVar13[8];
                      if (puVar12 != (undefined4 *)0x0) goto LAB_001c8ea8;
                      if (uVar2 != 0) goto LAB_001c8ec8;
                    }
                    else {
                      uVar2 = FUN_001c7ddc(&local_238,&local_230,"\r\nContent-Type: %s",piVar13[7],
                                           piVar6);
                      if (uVar2 != 0) goto LAB_001c8ec8;
                      for (puVar12 = (undefined4 *)piVar13[8]; puVar12 != (undefined4 *)0x0;
                          puVar12 = (undefined4 *)puVar12[1]) {
LAB_001c8ea8:
                        uVar2 = FUN_001c7ddc(&local_238,&local_230,&DAT_00239cf0,*puVar12,piVar6);
                        if (uVar2 != 0) goto LAB_001c8ec8;
                      }
                    }
                    uVar3 = FUN_001c7ddc(&local_238,&local_230,&DAT_00239cf8);
                    uVar2 = uVar3;
                    if (uVar3 != 0) goto LAB_001c8ec8;
                    uVar2 = param_3[10];
                    if ((uVar2 & 3) == 0) {
                      if ((uVar2 & 0x10) == 0) {
                        if ((uVar2 & 0x40) != 0) {
                          piVar6 = &local_230;
                          uVar2 = FUN_001c7c98(&local_238,2,param_3[0xc],param_3[4]);
                          uVar7 = 1 - uVar2;
                          if (1 < uVar2) {
                            uVar7 = 0;
                          }
                          goto LAB_001c8f50;
                        }
                        iVar10 = param_3[3];
                        iVar9 = param_3[4];
                      }
                      else {
                        iVar10 = param_3[5];
                        iVar9 = param_3[6];
                      }
                      piVar6 = &local_230;
                      uVar2 = FUN_001c7c98(&local_238,1,iVar10,iVar9);
                      uVar7 = 1 - uVar2;
                      if (1 < uVar2) {
                        uVar7 = 0;
                      }
                    }
                    else {
                      iVar10 = curl_strequal(&DAT_00234058,piVar13[3]);
                      if (iVar10 == 0) {
                        __stream = fopen((char *)piVar13[3],"rb");
                        if (__stream == (FILE *)0x0) {
                          if (param_1 != 0) {
                            Curl_failf(param_1,"couldn\'t open file \"%s\"\n",piVar13[3]);
                          }
                          uVar2 = 0x1a;
                          *param_2 = 0;
                          goto LAB_001c8ec8;
                        }
                        if (__stream != (FILE *)&__sF) {
                          fclose(__stream);
                          piVar6 = &local_230;
                          uVar2 = FUN_001c7c98(&local_238,3,piVar13[3],0);
                          uVar7 = 1 - uVar2;
                          if (1 < uVar2) {
                            uVar7 = 0;
                          }
                          goto LAB_001c8f50;
                        }
                      }
                      do {
                        sVar4 = fread(auStack_22c,1,0x200,(FILE *)&__sF);
                        if (sVar4 == 0) {
                          uVar7 = 1;
                          uVar2 = uVar3;
                          goto LAB_001c8f50;
                        }
                        piVar6 = &local_230;
                        uVar2 = FUN_001c7c98(&local_238,1,auStack_22c);
                      } while (uVar2 == 0);
                      uVar7 = 0;
                    }
LAB_001c8f50:
                    piVar13 = (int *)piVar13[9];
                    if (piVar13 == (int *)0x0) {
                      uVar7 = 0;
                    }
                    else {
                      uVar7 = uVar7 & 1;
                    }
                    if (uVar7 == 0) {
                      if (uVar2 != 0) goto LAB_001c8ec8;
                      if (param_3[9] != 0) {
                        uVar2 = FUN_001c7ddc(&local_238,&local_230,"\r\n--%s--",local_280,piVar6);
                        (*Curl_cfree)(local_280);
                        if (uVar2 != 0) goto LAB_001c9150;
                      }
                      param_3 = (int *)*param_3;
                      if (param_3 != (int *)0x0) goto LAB_001c8c5c;
                      uVar2 = FUN_001c7ddc(&local_238,&local_230,"\r\n--%s--\r\n",piVar1,piVar6);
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
                      goto LAB_001c8e80;
                    }
                    if (param_3[9] != 0) goto LAB_001c8d68;
LAB_001c8f74:
                    piVar11 = (int *)0x0;
                  } while ((param_3[10] & 0x51U) == 0);
                  piVar8 = (int *)param_3[0xb];
                  if ((int *)param_3[0xb] != (int *)0x0) goto LAB_001c8f8c;
                } while ((param_3[10] & 1U) == 0);
                piVar11 = (int *)FUN_001c7c40(param_3[3]);
                piVar8 = (int *)param_3[0xb];
                if ((int *)param_3[0xb] == (int *)0x0) {
                  piVar8 = piVar11;
                }
LAB_001c8f8c:
                uVar2 = FUN_001c7ddc(&local_238,&local_230,"; filename=\"%s\"",piVar8,piVar6);
              } while( true );
            }
            local_280 = Curl_FormBoundary();
            uVar2 = FUN_001c7ddc(&local_238,&local_230,
                                 "\r\nContent-Type: multipart/mixed, boundary=%s\r\n",local_280,
                                 piVar6);
            if (uVar2 == 0) {
              iVar10 = param_3[9];
              goto LAB_001c8d20;
            }
          }
        }
LAB_001c9150:
        Curl_formclean(&local_234);
        (*Curl_cfree)(piVar1);
      }
      else {
        (*Curl_cfree)(piVar1);
      }
    }
  }
LAB_001c8e80:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}



/* 0x001b9224 curl_formget */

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
            iVar1 = FUN_001c7b74(auStack_203c,auStack_202c,0x2000);
            if ((iVar1 == -1) || (iVar2 = (*param_3)(param_2,auStack_202c,iVar1), iVar2 != iVar1)) {
              if (local_2034 != (FILE *)0x0) {
                fclose(local_2034);
              }
              goto LAB_001c9360;
            }
          } while (iVar2 != 0);
        }
        else {
          iVar2 = piVar3[3];
          iVar1 = (*param_3)(param_2,piVar3[2],iVar2);
          if (iVar2 != iVar1) {
LAB_001c9360:
            Curl_formclean(&piStack_2040);
            iVar1 = -1;
            goto LAB_001c92e4;
          }
        }
        piVar3 = (int *)*piVar3;
      } while (piVar3 != (int *)0x0);
    }
    Curl_formclean(&piStack_2040);
    iVar1 = 0;
  }
LAB_001c92e4:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar1);
  }
  return;
}



/* 0x001b9544 __cxa_guard_acquire */

undefined4 __cxa_guard_acquire(uint *param_1)

{
  pthread_cond_t *__cond;
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  if ((*param_1 & 1) == 0) {
    pthread_once((pthread_once_t *)&DAT_00245c08,(__init_routine *)&LAB_001c93a8_1);
    iVar1 = pthread_mutex_lock(DAT_00245c14);
    if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_001c94bc();
    }
    while (uVar3 = 0, (*param_1 & 1) == 0) {
      if (*(char *)((int)param_1 + 1) == '\0') {
        *(undefined1 *)((int)param_1 + 1) = 1;
        uVar3 = 1;
        break;
      }
      pthread_once((pthread_once_t *)&DAT_00245c10,(__init_routine *)&LAB_001c93c4_1);
      __cond = DAT_00245c18;
      pthread_once((pthread_once_t *)&DAT_00245c08,(__init_routine *)&LAB_001c93a8_1);
      iVar1 = pthread_cond_wait(__cond,DAT_00245c14);
      if (iVar1 != 0) {
        puVar2 = (undefined4 *)__cxa_allocate_exception(4);
        *puVar2 = &PTR_LAB_001c93dc_1_00242090;
                    /* WARNING: Subroutine does not return */
        __cxa_throw(puVar2,&PTR_PTR_00242034,&LAB_001c93dc_1);
      }
    }
    iVar1 = pthread_mutex_unlock(DAT_00245c14);
    if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_001c94e4();
    }
  }
  return uVar3;
}



/* 0x001b9644 __cxa_guard_abort */

void __cxa_guard_abort(int param_1)

{
  int iVar1;
  undefined8 uVar2;
  
  pthread_once((pthread_once_t *)&DAT_00245c08,(__init_routine *)&LAB_001c93a8_1);
  iVar1 = pthread_mutex_lock(DAT_00245c14);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_001c94bc();
  }
  *(undefined1 *)(param_1 + 1) = 0;
  pthread_once((pthread_once_t *)&DAT_00245c10,(__init_routine *)&LAB_001c93c4_1);
  iVar1 = pthread_cond_broadcast(DAT_00245c18);
  if (iVar1 == 0) {
    iVar1 = pthread_mutex_unlock(DAT_00245c14);
    if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_001c94e4();
    }
    return;
  }
  uVar2 = FUN_001c950c();
  FUN_001c9534(DAT_00245c14);
  if ((int)((ulonglong)uVar2 >> 0x20) == -1) {
                    /* WARNING: Subroutine does not return */
    __cxa_call_unexpected((int)uVar2);
  }
                    /* WARNING: Subroutine does not return */
  __cxa_end_cleanup();
}



/* 0x001b96dc __cxa_guard_release */

void __cxa_guard_release(undefined4 *param_1)

{
  int iVar1;
  undefined8 uVar2;
  
  pthread_once((pthread_once_t *)&DAT_00245c08,(__init_routine *)&LAB_001c93a8_1);
  iVar1 = pthread_mutex_lock(DAT_00245c14);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_001c94bc();
  }
  *(undefined1 *)((int)param_1 + 1) = 0;
  *param_1 = 1;
  pthread_once((pthread_once_t *)&DAT_00245c10,(__init_routine *)&LAB_001c93c4_1);
  iVar1 = pthread_cond_broadcast(DAT_00245c18);
  if (iVar1 == 0) {
    iVar1 = pthread_mutex_unlock(DAT_00245c14);
    if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_001c94e4();
    }
    return;
  }
  uVar2 = FUN_001c950c();
  FUN_001c9534(DAT_00245c14);
  if ((int)((ulonglong)uVar2 >> 0x20) == -1) {
                    /* WARNING: Subroutine does not return */
    __cxa_call_unexpected((int)uVar2);
  }
                    /* WARNING: Subroutine does not return */
  __cxa_end_cleanup();
}



/* 0x001b9778 __cxxabiv1::__vmi_class_type_info::~__vmi_class_type_info */

/* __cxxabiv1::__vmi_class_type_info::~__vmi_class_type_info() */

__vmi_class_type_info * __thiscall
__cxxabiv1::__vmi_class_type_info::~__vmi_class_type_info(__vmi_class_type_info *this)

{
  *(undefined ***)this = &PTR____vmi_class_type_info_1_002420a8;
  __class_type_info::~__class_type_info((__class_type_info *)this);
  return this;
}



/* 0x001b9794 __cxxabiv1::__vmi_class_type_info::~__vmi_class_type_info */

/* __cxxabiv1::__vmi_class_type_info::~__vmi_class_type_info() */

void __thiscall
__cxxabiv1::__vmi_class_type_info::~__vmi_class_type_info(__vmi_class_type_info *this)

{
  ~__vmi_class_type_info(this);
                    /* WARNING: Subroutine does not return */
  operator_delete(this);
}



/* 0x001b97a8 __cxxabiv1::__vmi_class_type_info::__do_find_public_src */

/* __cxxabiv1::__vmi_class_type_info::__do_find_public_src(int, void const*,
   __cxxabiv1::__class_type_info const*, void const*) const */

uint __thiscall
__cxxabiv1::__vmi_class_type_info::__do_find_public_src
          (__vmi_class_type_info *this,int param_1,void *param_2,__class_type_info *param_3,
          void *param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  __vmi_class_type_info *p_Var4;
  uint uVar5;
  
  if ((param_2 == param_4) && (iVar3 = FUN_001ef9a4(this,param_3), iVar3 != 0)) {
    return 6;
  }
  iVar3 = *(int *)(this + 0xc);
  p_Var4 = this + (iVar3 + 1) * 8 + 4;
  do {
    iVar3 = iVar3 + -1;
    if (iVar3 == -1) {
      return 1;
    }
    uVar5 = *(uint *)p_Var4;
    if ((uVar5 & 2) != 0) {
      iVar2 = (int)uVar5 >> 8;
      if ((uVar5 & 1) != 0) {
        if (param_1 == -3) goto LAB_001c980e;
        iVar2 = *(int *)(*(int *)param_2 + iVar2);
      }
      uVar1 = (**(code **)(**(int **)(p_Var4 + -4) + 0x20))
                        (*(int **)(p_Var4 + -4),param_1,iVar2 + (int)param_2,param_3,param_4);
      if (3 < (int)uVar1) {
        if ((uVar5 & 1) == 0) {
          return uVar1;
        }
        return uVar1 | 1;
      }
    }
LAB_001c980e:
    p_Var4 = p_Var4 + -8;
  } while( true );
}



/* 0x001b9840 __cxxabiv1::__vmi_class_type_info::__do_dyncast */

/* __cxxabiv1::__vmi_class_type_info::__do_dyncast(int, __cxxabiv1::__class_type_info::__sub_kind,
   __cxxabiv1::__class_type_info const*, void const*, __cxxabiv1::__class_type_info const*, void
   const*, __cxxabiv1::__class_type_info::__dyncast_result&) const */

int __thiscall
__cxxabiv1::__vmi_class_type_info::__do_dyncast
          (__vmi_class_type_info *this,int param_1,uint param_3,int *param_4,int *param_5,
          undefined4 param_6,int *param_7,int *param_8)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  __vmi_class_type_info *p_Var8;
  uint uVar9;
  uint local_68;
  int local_5c;
  int local_3c;
  uint local_38;
  uint local_34;
  uint local_30;
  uint local_2c;
  
  if (param_8[4] << 0x1b < 0) {
    param_8[4] = *(int *)(this + 8);
  }
  if ((param_5 == param_7) && (iVar3 = FUN_001ef9a4(this,param_6), iVar3 != 0)) {
    param_8[2] = param_3;
  }
  else {
    iVar3 = FUN_001ef9a4(this,param_4);
    if (iVar3 == 0) {
      if (param_1 < 0) {
        uVar9 = 0;
      }
      else {
        uVar9 = (int)param_7 - param_1;
      }
      local_5c = 0;
      bVar2 = false;
      bVar1 = true;
      do {
        iVar3 = *(int *)(this + 0xc);
        p_Var8 = this + (iVar3 + 1) * 8 + 4;
        while (iVar3 = iVar3 + -1, iVar3 != -1) {
          local_3c = 0;
          local_38 = 0;
          local_34 = 0;
          local_30 = 0;
          uVar7 = *(uint *)p_Var8;
          local_2c = param_8[4];
          iVar4 = (int)uVar7 >> 8;
          uVar5 = param_3;
          if ((uVar7 & 1) != 0) {
            iVar4 = *(int *)(*param_5 + iVar4);
            uVar5 = param_3 | 1;
          }
          if ((uVar9 == 0) || (uVar9 < (uint)(iVar4 + (int)param_5) != bVar1)) {
            if (-1 < (int)(uVar7 << 0x1e)) {
              if ((param_1 == -2) && ((local_2c & 3) == 0)) goto LAB_001c9a30;
              uVar5 = uVar5 & 0xfffffffd;
            }
            iVar4 = (**(code **)(**(int **)(p_Var8 + -4) + 0x1c))
                              (*(int **)(p_Var8 + -4),param_1,uVar5,param_4,iVar4 + (int)param_5,
                               param_6,param_7,&local_3c);
            uVar5 = local_30;
            uVar7 = local_34 | param_8[2];
            param_8[2] = uVar7;
            if ((local_30 & 0xfffffffb) == 2) {
              *param_8 = local_3c;
              param_8[1] = local_38;
              param_8[3] = local_30;
              return iVar4;
            }
            if (local_5c == 0) {
              iVar6 = *param_8;
              if (iVar6 != 0) goto LAB_001c9952;
              *param_8 = local_3c;
              param_8[1] = local_38;
              local_5c = iVar4;
              if (local_3c != 0) {
                if (uVar7 == 0) goto LAB_001c9a30;
                if ((*(uint *)(this + 8) & 1) == 0) {
                  return iVar4;
                }
              }
            }
            else {
              iVar6 = *param_8;
              if (iVar6 == 0) {
                if (local_3c == 0) goto LAB_001c9a2a;
                local_68 = param_8[3];
joined_r0x001c9a4a:
                if (((int)uVar7 < 4) || (((uVar7 & 1) != 0 && (param_8[4] << 0x1e < 0)))) {
                  if (0 < (int)local_68) {
LAB_001c9a5a:
                    if ((int)uVar5 < 1) {
                      if ((3 < (int)local_68) &&
                         (((local_68 & 1) == 0 || (-1 < *(int *)(this + 8) << 0x1e))))
                      goto LAB_001c998c;
                      if (param_1 < 0) {
                        if (param_1 == -2) {
                          uVar5 = 1;
                        }
                        else {
                          uVar5 = (**(code **)(*param_4 + 0x20))
                                            (param_4,param_1,local_3c,param_6,param_7);
                        }
                      }
                      else {
                        uVar5 = 1;
                        if (param_7 == (int *)(local_3c + param_1)) {
                          uVar5 = 6;
                        }
                      }
                    }
                    goto LAB_001c99f8;
                  }
                  if (((int)local_30 < 4) ||
                     (((local_30 & 1) != 0 && (*(int *)(this + 8) << 0x1e < 0)))) {
                    if (param_1 < 0) {
                      if (param_1 == -2) {
                        local_68 = 1;
                      }
                      else {
                        local_68 = (**(code **)(*param_4 + 0x20))
                                             (param_4,param_1,iVar6,param_6,param_7);
                      }
                    }
                    else {
                      local_68 = 1;
                      if (param_7 == (int *)(iVar6 + param_1)) {
                        local_68 = 6;
                      }
                    }
                    goto LAB_001c9a5a;
                  }
                  if (3 < (int)(local_30 ^ 1)) goto LAB_001c9a04;
LAB_001c9998:
                  *param_8 = 0;
                  param_8[3] = 1;
                  local_5c = 1;
                }
                else {
                  if (local_68 == 0) {
                    local_68 = 1;
                  }
                  if (local_30 == 0) {
LAB_001c998c:
                    if ((int)(local_68 ^ 1) < 4) goto LAB_001c9996;
                  }
                  else {
LAB_001c99f8:
                    if ((int)(local_68 ^ uVar5) < 4) {
                      if (3 < (int)(uVar5 & local_68)) {
                        *param_8 = 0;
                        param_8[3] = 2;
                        return 1;
                      }
LAB_001c9996:
                      uVar7 = param_8[2];
                      goto LAB_001c9998;
                    }
                    local_30 = uVar5;
                    if (3 < (int)uVar5) {
LAB_001c9a04:
                      *param_8 = local_3c;
                      param_8[1] = local_38;
                      local_5c = 0;
                      local_68 = local_30;
                    }
                  }
                  param_8[3] = local_68;
                  if ((int)(local_68 << 0x1e) < 0) {
                    return 0;
                  }
                  if ((local_68 & 1) == 0) {
                    return 0;
                  }
                  uVar7 = param_8[2];
                }
              }
              else {
LAB_001c9952:
                if (iVar6 == local_3c) {
                  param_8[1] = param_8[1] | local_38;
                }
                else if ((local_3c != 0) || (iVar4 != 0)) {
                  local_68 = param_8[3];
                  goto joined_r0x001c9a4a;
                }
              }
            }
LAB_001c9a2a:
            if (uVar7 == 4) {
              return local_5c;
            }
          }
          else {
            bVar2 = true;
          }
LAB_001c9a30:
          p_Var8 = p_Var8 + -8;
        }
        if ((!bVar2) || (bVar1 == false)) {
          return local_5c;
        }
        bVar1 = false;
        bVar2 = true;
      } while( true );
    }
    *param_8 = (int)param_5;
    param_8[1] = param_3;
    if (param_1 < 0) {
      if (param_1 == -2) {
        param_8[3] = 1;
      }
    }
    else {
      iVar3 = 1;
      if (param_7 == (int *)(param_1 + (int)param_5)) {
        iVar3 = 6;
      }
      param_8[3] = iVar3;
    }
  }
  return 0;
}



/* 0x001b9bf0 __cxxabiv1::__vmi_class_type_info::__do_upcast */

/* __cxxabiv1::__vmi_class_type_info::__do_upcast(__cxxabiv1::__class_type_info const*, void const*,
   __cxxabiv1::__class_type_info::__upcast_result&) const */

uint __thiscall
__cxxabiv1::__vmi_class_type_info::__do_upcast
          (__vmi_class_type_info *this,__class_type_info *param_1,void *param_2,
          __upcast_result *param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  __vmi_class_type_info *p_Var5;
  uint uVar6;
  uint local_48;
  int local_38;
  uint local_34;
  uint local_30;
  int local_2c;
  
  uVar1 = __class_type_info::__do_upcast((__class_type_info *)this,param_1,param_2,param_3);
  if (uVar1 == 0) {
    local_48 = *(uint *)(param_3 + 8);
    if ((int)(local_48 << 0x1b) < 0) {
      local_48 = *(uint *)(this + 8);
    }
    iVar4 = *(int *)(this + 0xc);
    p_Var5 = this + (iVar4 + 1) * 8;
    while (iVar4 != 0) {
      iVar4 = iVar4 + -1;
      uVar1 = *(uint *)(p_Var5 + 4);
      local_30 = local_48;
      local_38 = 0;
      local_34 = 0;
      local_2c = 0;
      uVar6 = uVar1 >> 1 & 1;
      if ((uVar6 != 0) || ((local_48 & 1) != 0)) {
        if (param_2 == (void *)0x0) {
          iVar3 = 0;
        }
        else {
          iVar3 = (int)uVar1 >> 8;
          if ((uVar1 & 1) != 0) {
            iVar3 = *(int *)(*(int *)param_2 + iVar3);
          }
          iVar3 = iVar3 + (int)param_2;
        }
        uVar2 = (**(code **)(**(int **)p_Var5 + 0x18))(*(int **)p_Var5,param_1,iVar3,&local_38);
        if (uVar2 != 0) {
          if ((local_2c == 8) && ((uVar1 & 1) != 0)) {
            local_2c = *(int *)p_Var5;
          }
          if ((3 < (int)local_34) && (uVar6 == 0)) {
            local_34 = local_34 & 0xfffffffd;
          }
          if (*(int *)(param_3 + 0xc) == 0) {
            *(int *)param_3 = local_38;
            *(uint *)(param_3 + 4) = local_34;
            *(uint *)(param_3 + 8) = local_30;
            *(int *)(param_3 + 0xc) = local_2c;
            uVar1 = *(uint *)(param_3 + 4);
            if ((int)uVar1 < 4) {
              return uVar2;
            }
            if ((uVar1 & 2) == 0) {
              if ((uVar1 & 1) == 0) {
                return uVar2;
              }
              if ((*(uint *)(this + 8) & 2) == 0) {
                return uVar2;
              }
            }
            else if ((*(uint *)(this + 8) & 1) == 0) {
              return uVar2;
            }
          }
          else {
            if (*(int *)param_3 != local_38) {
              *(undefined4 *)param_3 = 0;
              *(undefined4 *)(param_3 + 4) = 2;
              return uVar2;
            }
            if ((*(int *)param_3 == 0) &&
               (((local_2c == 8 || (*(int *)(param_3 + 0xc) == 8)) ||
                (iVar3 = FUN_001ef9a4(), iVar3 == 0)))) {
              *(undefined4 *)(param_3 + 4) = 2;
              return uVar2;
            }
            *(uint *)(param_3 + 4) = *(uint *)(param_3 + 4) | local_34;
          }
        }
      }
      p_Var5 = p_Var5 + -8;
    }
    uVar1 = (uint)(*(int *)(param_3 + 4) != 0);
  }
  return uVar1;
}



/* 0x001ba384 __cxa_get_exception_ptr */

undefined4 __cxa_get_exception_ptr(int param_1)

{
  return *(undefined4 *)(param_1 + 0x24);
}



/* 0x001ba388 __cxa_begin_catch */

undefined4 __cxa_begin_catch(char *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  undefined4 uVar5;
  
  puVar1 = (undefined4 *)__cxa_get_globals();
  pcVar4 = param_1 + -0x20;
  pcVar3 = (char *)*puVar1;
  if (((((*param_1 == 'G') && (param_1[1] == 'N')) && (param_1[2] == 'U')) &&
      ((param_1[3] == 'C' && (param_1[4] == 'C')))) &&
     ((param_1[5] == '+' && ((param_1[6] == '+' && ((byte)param_1[7] < 2)))))) {
    iVar2 = *(int *)(param_1 + -0xc);
    if (iVar2 < 0) {
      iVar2 = -iVar2;
    }
    *(int *)(param_1 + -0xc) = iVar2 + 1;
    puVar1[1] = puVar1[1] + -1;
    if (pcVar4 != pcVar3) {
      *(char **)(param_1 + -0x10) = pcVar3;
      *puVar1 = pcVar4;
    }
    uVar5 = *(undefined4 *)(param_1 + 0x24);
    _Unwind_Complete(param_1);
  }
  else {
    if (pcVar3 != (char *)0x0) {
                    /* WARNING: Subroutine does not return */
      std::terminate();
    }
    uVar5 = 0;
    *puVar1 = pcVar4;
  }
  return uVar5;
}



/* 0x001ba40c __cxa_end_catch */

void __cxa_end_catch(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  piVar1 = (int *)__cxa_get_globals_fast();
  iVar4 = *piVar1;
  if (iVar4 != 0) {
    if (((((*(char *)(iVar4 + 0x20) == 'G') && (*(char *)(iVar4 + 0x21) == 'N')) &&
         (*(char *)(iVar4 + 0x22) == 'U')) &&
        ((*(char *)(iVar4 + 0x23) == 'C' && (*(char *)(iVar4 + 0x24) == 'C')))) &&
       ((*(char *)(iVar4 + 0x25) == '+' &&
        ((*(char *)(iVar4 + 0x26) == '+' && (*(byte *)(iVar4 + 0x27) < 2)))))) {
      iVar2 = *(int *)(iVar4 + 0x14);
      if (iVar2 < 0) {
        iVar3 = iVar2 + 1;
        if (iVar3 == 0) {
          *piVar1 = *(int *)(iVar4 + 0x10);
          *(undefined4 *)(iVar4 + 0x14) = 0;
          return;
        }
      }
      else {
        iVar3 = iVar2 + -1;
        if (iVar3 == 0) {
          *piVar1 = *(int *)(iVar4 + 0x10);
          _Unwind_DeleteException(iVar4 + 0x20);
          return;
        }
        if (iVar2 == 0) {
                    /* WARNING: Subroutine does not return */
          std::terminate();
        }
      }
      *(int *)(iVar4 + 0x14) = iVar3;
    }
    else {
      *piVar1 = 0;
      _Unwind_DeleteException(iVar4 + 0x20);
    }
  }
  return;
}



/* 0x001ba49c std::uncaught_exception */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::uncaught_exception() */

bool std::uncaught_exception(void)

{
  int iVar1;
  
  iVar1 = __cxa_get_globals();
  return *(int *)(iVar1 + 4) != 0;
}



/* 0x001ba4ac operator.new */

/* operator new(unsigned int) */

void * operator_new(uint param_1)

{
  void *pvVar1;
  undefined4 *puVar2;
  
  if (param_1 == 0) {
    param_1 = 1;
  }
  pvVar1 = malloc(param_1);
  while( true ) {
    if (pvVar1 != (void *)0x0) {
      return pvVar1;
    }
    if (DAT_0024ab40 == (code *)0x0) break;
    (*DAT_0024ab40)();
    pvVar1 = malloc(param_1);
  }
  puVar2 = (undefined4 *)__cxa_allocate_exception(4);
  *puVar2 = &PTR__bad_alloc_1_00242200;
                    /* WARNING: Subroutine does not return */
  __cxa_throw(puVar2,&std::bad_alloc::typeinfo,std::bad_alloc::~bad_alloc + 1,
              std::bad_alloc::~bad_alloc + 1,&std::bad_alloc::typeinfo,
              std::bad_alloc::~bad_alloc + 1);
}



/* 0x001ba580 __cxa_call_unexpected */

void __cxa_call_unexpected(int param_1)

{
  int iVar1;
  _func_void *p_Var2;
  
  iVar1 = FUN_001ca524();
  if (iVar1 == 0) {
    __cxa_begin_catch(param_1);
    std::unexpected();
    __cxa_begin_catch();
                    /* WARNING: Subroutine does not return */
    std::terminate();
  }
  p_Var2 = *(_func_void **)(param_1 + -0x18);
  __cxa_begin_catch(param_1,p_Var2,*(undefined4 *)(param_1 + 0x30),*(undefined4 *)(param_1 + 0x34));
                    /* WARNING: Subroutine does not return */
  __cxxabiv1::__unexpected(p_Var2);
}



/* 0x001ba6e4 __cxa_get_globals_fast */

undefined * __cxa_get_globals_fast(void)

{
  undefined *puVar1;
  
  if (DAT_00245c20 == '\0') {
    puVar1 = &DAT_00245c24;
  }
  else {
    puVar1 = pthread_getspecific(DAT_00245c1c);
  }
  return puVar1;
}



/* 0x001ba714 __cxa_get_globals */

undefined4 * __cxa_get_globals(void)

{
  int iVar1;
  undefined4 *__pointer;
  
  if (DAT_00245c20 == '\0') {
    __pointer = (undefined4 *)&DAT_00245c24;
  }
  else {
    __pointer = pthread_getspecific(DAT_00245c1c);
    if (__pointer == (undefined4 *)0x0) {
      __pointer = malloc(0xc);
      if ((__pointer == (undefined4 *)0x0) ||
         (iVar1 = pthread_setspecific(DAT_00245c1c,__pointer), iVar1 != 0)) {
                    /* WARNING: Subroutine does not return */
        std::terminate();
      }
      *__pointer = 0;
      __pointer[1] = 0;
      __pointer[2] = 0;
    }
  }
  return __pointer;
}



/* 0x001ba770 __cxxabiv1::__si_class_type_info::~__si_class_type_info */

/* __cxxabiv1::__si_class_type_info::~__si_class_type_info() */

__si_class_type_info * __thiscall
__cxxabiv1::__si_class_type_info::~__si_class_type_info(__si_class_type_info *this)

{
  *(undefined ***)this = &PTR____si_class_type_info_1_002420e8;
  __class_type_info::~__class_type_info((__class_type_info *)this);
  return this;
}



/* 0x001ba78c __cxxabiv1::__si_class_type_info::~__si_class_type_info */

/* __cxxabiv1::__si_class_type_info::~__si_class_type_info() */

void __thiscall __cxxabiv1::__si_class_type_info::~__si_class_type_info(__si_class_type_info *this)

{
  ~__si_class_type_info(this);
                    /* WARNING: Subroutine does not return */
  operator_delete(this);
}



/* 0x001ba7a0 __cxxabiv1::__si_class_type_info::__do_find_public_src */

/* __cxxabiv1::__si_class_type_info::__do_find_public_src(int, void const*,
   __cxxabiv1::__class_type_info const*, void const*) const */

undefined4 __thiscall
__cxxabiv1::__si_class_type_info::__do_find_public_src
          (__si_class_type_info *this,int param_1,void *param_2,__class_type_info *param_3,
          void *param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  if ((param_4 == param_2) && (iVar2 = FUN_001ef9a4(this,param_3), iVar2 != 0)) {
    uVar1 = 6;
  }
  else {
    uVar1 = (**(code **)(**(int **)(this + 8) + 0x20))
                      (*(int **)(this + 8),param_1,param_2,param_3,param_4);
  }
  return uVar1;
}



/* 0x001ba7d8 __cxxabiv1::__si_class_type_info::__do_dyncast */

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
  
  iVar1 = FUN_001ef9a4(this,param_4);
  if (iVar1 == 0) {
    if ((param_5 == param_7) && (iVar1 = FUN_001ef9a4(this,param_6), iVar1 != 0)) {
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
    if (param_1 < 0) {
      uVar2 = 0;
      if (param_1 == -2) {
        param_8[3] = 1;
      }
    }
    else {
      iVar1 = 1;
      if (param_7 == param_5 + param_1) {
        iVar1 = 6;
      }
      param_8[3] = iVar1;
      uVar2 = 0;
    }
  }
  return uVar2;
}



/* 0x001ba86c __cxxabiv1::__si_class_type_info::__do_upcast */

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



/* 0x001ba890 operator.delete[] */

/* operator delete[](void*) */

void operator_delete__(void *param_1)

{
                    /* WARNING: Subroutine does not return */
  operator_delete(param_1);
}



/* 0x001ba898 __cxxabiv1::__class_type_info::__do_upcast */

/* __cxxabiv1::__class_type_info::__do_upcast(__cxxabiv1::__class_type_info const*, void**) const */

bool __thiscall
__cxxabiv1::__class_type_info::__do_upcast
          (__class_type_info *this,__class_type_info *param_1,void **param_2)

{
  bool bVar1;
  void *local_20;
  uint local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  local_20 = (void *)0x0;
  local_1c = 0;
  local_14 = 0;
  local_18 = 0x10;
  (**(code **)(*(int *)this + 0x18))(this,param_1,*param_2,&local_20);
  bVar1 = (local_1c & 6) == 6;
  if (bVar1) {
    *param_2 = local_20;
  }
  return bVar1;
}



/* 0x001ba8cc __cxxabiv1::__class_type_info::__do_find_public_src */

/* __cxxabiv1::__class_type_info::__do_find_public_src(int, void const*,
   __cxxabiv1::__class_type_info const*, void const*) const */

undefined4 __thiscall
__cxxabiv1::__class_type_info::__do_find_public_src
          (__class_type_info *this,int param_1,void *param_2,__class_type_info *param_3,
          void *param_4)

{
  undefined4 uVar1;
  
  uVar1 = 1;
  if (param_4 == param_2) {
    uVar1 = 6;
  }
  return uVar1;
}



/* 0x001ba8dc __cxxabiv1::__class_type_info::~__class_type_info */

/* __cxxabiv1::__class_type_info::~__class_type_info() */

__class_type_info * __thiscall
__cxxabiv1::__class_type_info::~__class_type_info(__class_type_info *this)

{
  *(undefined ***)this = &PTR____class_type_info_1_00242128;
  FUN_001ef970();
  return this;
}



/* 0x001ba8f8 __cxxabiv1::__class_type_info::~__class_type_info */

/* __cxxabiv1::__class_type_info::~__class_type_info() */

void __thiscall __cxxabiv1::__class_type_info::~__class_type_info(__class_type_info *this)

{
  ~__class_type_info(this);
                    /* WARNING: Subroutine does not return */
  operator_delete(this);
}



/* 0x001ba90c __cxxabiv1::__class_type_info::__do_upcast */

/* __cxxabiv1::__class_type_info::__do_upcast(__cxxabiv1::__class_type_info const*, void const*,
   __cxxabiv1::__class_type_info::__upcast_result&) const */

void __thiscall
__cxxabiv1::__class_type_info::__do_upcast
          (__class_type_info *this,__class_type_info *param_1,void *param_2,__upcast_result *param_3
          )

{
  int iVar1;
  
  iVar1 = FUN_001ef9a4(this);
  if (iVar1 != 0) {
    *(undefined4 *)(param_3 + 0xc) = 8;
    *(void **)param_3 = param_2;
    *(undefined4 *)(param_3 + 4) = 6;
  }
  return;
}



/* 0x001ba928 __cxxabiv1::__class_type_info::__do_catch */

/* __cxxabiv1::__class_type_info::__do_catch(std::type_info const*, void**, unsigned int) const */

void __thiscall
__cxxabiv1::__class_type_info::__do_catch
          (__class_type_info *this,type_info *param_1,void **param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = param_3;
  iVar1 = FUN_001ef9a4();
  if ((iVar1 == 0) && (param_3 < 4)) {
    (**(code **)(*(int *)param_1 + 0x14))
              (param_1,this,param_2,*(code **)(*(int *)param_1 + 0x14),uVar2);
  }
  return;
}



/* 0x001ba950 __cxxabiv1::__class_type_info::__do_dyncast */

/* __cxxabiv1::__class_type_info::__do_dyncast(int, __cxxabiv1::__class_type_info::__sub_kind,
   __cxxabiv1::__class_type_info const*, void const*, __cxxabiv1::__class_type_info const*, void
   const*, __cxxabiv1::__class_type_info::__dyncast_result&) const */

undefined4 __thiscall
__cxxabiv1::__class_type_info::__do_dyncast
          (__class_type_info *this,undefined4 param_2,int param_3,undefined4 param_4,int param_5,
          undefined4 param_6,int param_7,int *param_8)

{
  int iVar1;
  
  if ((param_5 == param_7) && (iVar1 = FUN_001ef9a4(this,param_6), iVar1 != 0)) {
    param_8[2] = param_3;
  }
  else {
    iVar1 = FUN_001ef9a4(this,param_4);
    if (iVar1 != 0) {
      *param_8 = param_5;
      param_8[1] = param_3;
      param_8[3] = 1;
    }
  }
  return 0;
}



/* 0x001ba9b4 __cxa_throw */

void __cxa_throw(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined1 *puVar2;
  
  iVar1 = __cxa_get_globals();
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  *(undefined4 *)(param_1 + -0x80) = 1;
  *(undefined4 *)(param_1 + -0x74) = param_3;
  *(undefined4 *)(param_1 + -0x70) = __cxxabiv1::__unexpected_handler;
  puVar2 = (undefined1 *)(param_1 + -0x58);
  *(undefined4 *)(param_1 + -0x78) = param_2;
  *(undefined4 *)(param_1 + -0x6c) = __cxxabiv1::__terminate_handler;
  *puVar2 = 0x47;
  *(undefined1 *)(param_1 + -0x57) = 0x4e;
  *(undefined1 *)(param_1 + -0x56) = 0x55;
  *(undefined1 *)(param_1 + -0x55) = 0x43;
  *(undefined1 *)(param_1 + -0x54) = 0x43;
  *(undefined1 *)(param_1 + -0x53) = 0x2b;
  *(undefined1 *)(param_1 + -0x52) = 0x2b;
  *(undefined1 *)(param_1 + -0x51) = 0;
  *(undefined1 **)(param_1 + -0x50) = &LAB_001ca98c_1;
  ___Unwind_RaiseException(puVar2);
  __cxa_begin_catch(puVar2);
                    /* WARNING: Subroutine does not return */
  std::terminate();
}



/* 0x001baa34 __cxa_rethrow */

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



/* 0x001baaa8 std::exception::~exception */

/* std::exception::~exception() */

void __thiscall std::exception::~exception(exception *this)

{
  *(undefined ***)this = &PTR__exception_1_002421d8;
  return;
}



/* 0x001baab8 std::bad_exception::~bad_exception */

/* std::bad_exception::~bad_exception() */

bad_exception * __thiscall std::bad_exception::~bad_exception(bad_exception *this)

{
  *(undefined ***)this = &PTR__bad_exception_1_00242178;
  exception::~exception((exception *)this);
  return this;
}



/* 0x001baad4 __cxxabiv1::__forced_unwind::~__forced_unwind */

/* __cxxabiv1::__forced_unwind::~__forced_unwind() */

void __thiscall __cxxabiv1::__forced_unwind::~__forced_unwind(__forced_unwind *this)

{
  *(undefined ***)this = &PTR____forced_unwind_1_002421a8;
  return;
}



/* 0x001baae4 __cxxabiv1::__foreign_exception::~__foreign_exception */

/* __cxxabiv1::__foreign_exception::~__foreign_exception() */

void __thiscall __cxxabiv1::__foreign_exception::~__foreign_exception(__foreign_exception *this)

{
  *(undefined ***)this = &PTR____foreign_exception_1_002421c0;
  return;
}



/* 0x001baaf4 std::exception::what */

/* std::exception::what() const */

char * std::exception::what(void)

{
  return "std::exception";
}



/* 0x001bab00 std::bad_exception::what */

/* std::bad_exception::what() const */

char * std::bad_exception::what(void)

{
  return "std::bad_exception";
}



/* 0x001bab0c std::exception::~exception */

/* std::exception::~exception() */

void __thiscall std::exception::~exception(exception *this)

{
  ~exception(this);
                    /* WARNING: Subroutine does not return */
  operator_delete(this);
}



/* 0x001bab20 std::bad_exception::~bad_exception */

/* std::bad_exception::~bad_exception() */

void __thiscall std::bad_exception::~bad_exception(bad_exception *this)

{
  ~bad_exception(this);
                    /* WARNING: Subroutine does not return */
  operator_delete(this);
}



/* 0x001bab34 __cxxabiv1::__forced_unwind::~__forced_unwind */

/* __cxxabiv1::__forced_unwind::~__forced_unwind() */

void __thiscall __cxxabiv1::__forced_unwind::~__forced_unwind(__forced_unwind *this)

{
  ~__forced_unwind(this);
                    /* WARNING: Subroutine does not return */
  operator_delete(this);
}



/* 0x001bab48 __cxxabiv1::__foreign_exception::~__foreign_exception */

/* __cxxabiv1::__foreign_exception::~__foreign_exception() */

void __thiscall __cxxabiv1::__foreign_exception::~__foreign_exception(__foreign_exception *this)

{
  ~__foreign_exception(this);
                    /* WARNING: Subroutine does not return */
  operator_delete(this);
}



/* 0x001bab5c operator.delete */

/* operator delete(void*) */

void operator_delete(void *param_1)

{
  if (param_1 != (void *)0x0) {
    free(param_1);
  }
  return;
}



/* 0x001bab68 __cxa_end_cleanup */

void __cxa_end_cleanup(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = __gnu_end_cleanup();
                    /* WARNING: Subroutine does not return */
  ___Unwind_Resume(uVar1,param_2,param_3,param_4);
}



/* 0x001bab74 __cxa_type_match */

undefined4 __cxa_type_match(char *param_1,int *param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined **ppuVar3;
  undefined4 uVar4;
  char *local_1c [2];
  
  if ((((*param_1 == 'G') && (param_1[1] == 'N')) && (param_1[2] == 'U')) && (param_1[3] == 'C')) {
    if (((param_1[4] == 'F') && (param_1[5] == 'O')) &&
       ((param_1[6] == 'R' && (param_1[7] == '\0')))) {
      ppuVar3 = &__cxxabiv1::__forced_unwind::typeinfo;
      local_1c[0] = (char *)0x0;
      goto LAB_001cab8c;
    }
    if (((param_1[4] == 'C') && (param_1[5] == '+')) &&
       ((param_1[6] == '+' && ((byte)param_1[7] < 2)))) {
      if (param_1[7] == 1) {
        local_1c[0] = *(char **)(param_1 + -0x20);
        ppuVar3 = *(undefined ***)(local_1c[0] + -0x78);
      }
      else {
        local_1c[0] = param_1 + 0x58;
        ppuVar3 = *(undefined ***)(param_1 + -0x20);
      }
      goto LAB_001cab8c;
    }
  }
  ppuVar3 = &__cxxabiv1::__foreign_exception::typeinfo;
  local_1c[0] = (char *)0x0;
LAB_001cab8c:
  iVar1 = (**(code **)(*ppuVar3 + 8))(ppuVar3);
  uVar4 = 1;
  if (iVar1 != 0) {
    uVar4 = 2;
    local_1c[0] = *(char **)local_1c[0];
  }
  iVar1 = (**(code **)(*param_2 + 0x10))(param_2,ppuVar3,local_1c,1);
  uVar2 = 0;
  if (iVar1 != 0) {
    *param_4 = local_1c[0];
    uVar2 = uVar4;
  }
  return uVar2;
}



/* 0x001bac34 __cxa_begin_cleanup */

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



/* 0x001bac94 __gnu_end_cleanup */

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
    }
  }
  else {
    *(undefined4 *)(iVar1 + 8) = 0;
  }
  return iVar3 + 0x20;
}



/* 0x001bad04 __cxxabiv1::__terminate */

/* __cxxabiv1::__terminate(void (*)()) */

void __cxxabiv1::__terminate(_func_void *param_1)

{
  (*param_1)();
                    /* WARNING: Subroutine does not return */
  abort();
}



/* 0x001bad2c std::terminate */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::terminate() */

void std::terminate(void)

{
                    /* WARNING: Subroutine does not return */
  __cxxabiv1::__terminate(__cxxabiv1::__terminate_handler);
}



/* 0x001bad40 __cxxabiv1::__unexpected */

/* __cxxabiv1::__unexpected(void (*)()) */

void __cxxabiv1::__unexpected(_func_void *param_1)

{
  (*param_1)();
                    /* WARNING: Subroutine does not return */
  std::terminate();
}



/* 0x001bad48 std::unexpected */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::unexpected() */

void std::unexpected(void)

{
                    /* WARNING: Subroutine does not return */
  __cxxabiv1::__unexpected(__cxxabiv1::__unexpected_handler);
}



/* 0x001bad5c std::set_terminate */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::set_terminate(void (*)()) */

undefined4 std::set_terminate(_func_void *param_1)

{
  undefined4 uVar1;
  
  uVar1 = __cxxabiv1::__terminate_handler;
  __cxxabiv1::__terminate_handler = param_1;
  return uVar1;
}



/* 0x001bad70 std::set_unexpected */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::set_unexpected(void (*)()) */

undefined4 std::set_unexpected(_func_void *param_1)

{
  undefined4 uVar1;
  
  uVar1 = __cxxabiv1::__unexpected_handler;
  __cxxabiv1::__unexpected_handler = param_1;
  return uVar1;
}



/* 0x001bad84 operator.new[] */

/* operator new[](unsigned int) */

void * operator_new__(uint param_1)

{
                    /* WARNING: Subroutine does not return */
  operator_new(param_1);
}



/* 0x001bad98 __cxa_allocate_exception */

undefined * __cxa_allocate_exception(int param_1)

{
  undefined *__s;
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  __s = malloc(param_1 + 0x80U);
  if (__s != (undefined *)0x0) {
LAB_001cada8:
    memset(__s,0,0x80);
    return __s + 0x80;
  }
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)&DAT_00246b38);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_001c94bc();
  }
  if (param_1 + 0x80U < 0x201) {
    uVar3 = 0;
    uVar2 = DAT_00246b3c;
    do {
      if ((uVar2 & 1) == 0) {
        DAT_00246b3c = DAT_00246b3c | 1 << (uVar3 & 0xff);
        __s = &DAT_00246b40 + uVar3 * 0x200;
        iVar1 = pthread_mutex_unlock((pthread_mutex_t *)&DAT_00246b38);
        if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
          FUN_001c94e4();
        }
        goto LAB_001cada8;
      }
      uVar3 = uVar3 + 1;
      uVar2 = uVar2 >> 1;
    } while (uVar3 != 0x20);
  }
                    /* WARNING: Subroutine does not return */
  std::terminate();
}



/* 0x001bae34 __cxa_free_exception */

void __cxa_free_exception(undefined *param_1)

{
  int iVar1;
  
  if ((param_1 < &DAT_00246b40) || ((undefined *)0x24ab3f < param_1)) {
    free(param_1 + -0x80);
  }
  else {
    iVar1 = pthread_mutex_lock((pthread_mutex_t *)&DAT_00246b38);
    if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_001c94bc();
    }
    DAT_00246b3c = DAT_00246b3c & ~(1 << ((uint)(param_1 + -0x246b40) >> 9 & 0xff));
    iVar1 = pthread_mutex_unlock((pthread_mutex_t *)&DAT_00246b38);
    if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_001c94e4();
    }
  }
  return;
}



/* 0x001baea4 __cxa_allocate_dependent_exception */

undefined * __cxa_allocate_dependent_exception(void)

{
  undefined *__s;
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  __s = malloc(0x78);
  if (__s == (undefined *)0x0) {
    iVar1 = pthread_mutex_lock((pthread_mutex_t *)&DAT_00246b38);
    if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_001c94bc();
    }
    uVar3 = 0;
    uVar2 = DAT_00245c30;
    while ((uVar2 & 1) != 0) {
      uVar3 = uVar3 + 1;
      uVar2 = uVar2 >> 1;
      if (uVar3 == 0x20) {
                    /* WARNING: Subroutine does not return */
        std::terminate();
      }
    }
    DAT_00245c30 = DAT_00245c30 | 1 << (uVar3 & 0xff);
    __s = &DAT_00245c38 + uVar3 * 0x78;
    iVar1 = pthread_mutex_unlock((pthread_mutex_t *)&DAT_00246b38);
    if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_001c94e4();
    }
  }
  memset(__s,0,0x78);
  return __s;
}



/* 0x001baf38 __cxa_free_dependent_exception */

void __cxa_free_dependent_exception(undefined *param_1)

{
  uint uVar1;
  int iVar2;
  
  if ((param_1 < &DAT_00245c38) || ((undefined *)0x246b37 < param_1)) {
    free(param_1);
  }
  else {
    uVar1 = __udivsi3(param_1 + -0x245c38,0x78);
    iVar2 = pthread_mutex_lock((pthread_mutex_t *)&DAT_00246b38);
    if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_001c94bc();
    }
    DAT_00245c30 = DAT_00245c30 & ~(1 << (uVar1 & 0xff));
    iVar2 = pthread_mutex_unlock((pthread_mutex_t *)&DAT_00246b38);
    if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_001c94e4();
    }
  }
  return;
}



/* 0x001bafbc std::set_new_handler */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::set_new_handler(void (*)()) */

undefined4 std::set_new_handler(_func_void *param_1)

{
  undefined4 uVar1;
  
  uVar1 = DAT_0024ab40;
  DAT_0024ab40 = param_1;
  return uVar1;
}



/* 0x001bafcc __cxa_pure_virtual */

void __cxa_pure_virtual(void)

{
  write(2,"pure virtual method called\n",0x1b);
                    /* WARNING: Subroutine does not return */
  std::terminate();
}



/* 0x001bafe4 __cxa_deleted_virtual */

void __cxa_deleted_virtual(void)

{
  write(2,"deleted virtual method called\n",0x1e);
                    /* WARNING: Subroutine does not return */
  std::terminate();
}



/* 0x001baffc std::bad_alloc::what */

/* std::bad_alloc::what() const */

char * std::bad_alloc::what(void)

{
  return "std::bad_alloc";
}



/* 0x001bb008 std::bad_alloc::~bad_alloc */

/* std::bad_alloc::~bad_alloc() */

bad_alloc * __thiscall std::bad_alloc::~bad_alloc(bad_alloc *this)

{
  *(undefined ***)this = &PTR__bad_alloc_1_00242200;
  exception::~exception((exception *)this);
  return this;
}



/* 0x001bb024 std::bad_alloc::~bad_alloc */

/* std::bad_alloc::~bad_alloc() */

void __thiscall std::bad_alloc::~bad_alloc(bad_alloc *this)

{
  ~bad_alloc(this);
                    /* WARNING: Subroutine does not return */
  operator_delete(this);
}



/* 0x001ca88c std::__convert_to_v<float> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__convert_to_v<float>(char const*, float&, std::_Ios_Iostate&, int* const&) */

void std::__convert_to_v<float>(char *param_1,float *param_2,_Ios_Iostate *param_3,int **param_4)

{
  char *__s;
  size_t sVar1;
  char *__locale;
  float fVar2;
  int iVar3;
  double dVar4;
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
  dVar4 = strtod(param_1,local_24);
  fVar2 = (float)__truncdfsf2(SUB84(dVar4,0),(int)((ulonglong)dVar4 >> 0x20));
  *param_2 = fVar2;
  if ((local_24[0] == param_1) || (*local_24[0] != '\0')) {
    fVar2 = 0.0;
LAB_001da8e8:
    *param_2 = fVar2;
  }
  else {
    iVar3 = __unordsf2(ABS(fVar2),0x7f7fffff);
    if ((((iVar3 == 0) && (iVar3 = __aeabi_fcmpgt(ABS(fVar2),0x7f7fffff), iVar3 == 0)) &&
        (iVar3 = __aeabi_fcmpgt(fVar2,0x7f7fffff), iVar3 == 0)) &&
       (iVar3 = __aeabi_fcmplt(fVar2,0xff7fffff), iVar3 == 0)) goto LAB_001da8f2;
    iVar3 = __aeabi_fcmpgt(fVar2,0);
    if (iVar3 == 0) {
      fVar2 = -3.4028235e+38;
      goto LAB_001da8e8;
    }
    *param_2 = 3.4028235e+38;
  }
  *(undefined4 *)param_3 = 4;
LAB_001da8f2:
  setlocale(6,__locale);
  if (__locale != (char *)0x0) {
    operator_delete__(__locale);
  }
  return;
}



/* 0x001ca978 std::__convert_to_v<double> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__convert_to_v<double>(char const*, double&, std::_Ios_Iostate&, int* const&) */

void std::__convert_to_v<double>(char *param_1,double *param_2,_Ios_Iostate *param_3,int **param_4)

{
  char *__s;
  size_t sVar1;
  char *__locale;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  double dVar5;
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
  dVar5 = strtod(param_1,local_24);
  uVar4 = (undefined4)((ulonglong)dVar5 >> 0x20);
  uVar2 = SUB84(dVar5,0);
  *param_2 = dVar5;
  if ((local_24[0] == param_1) || (*local_24[0] != '\0')) {
    *(undefined4 *)param_2 = 0;
    *(undefined4 *)((int)param_2 + 4) = 0;
    *(undefined4 *)param_3 = 4;
  }
  else {
    iVar3 = __aeabi_dcmpgt(uVar2,uVar4,0xffffffff,0x7fefffff);
    if ((iVar3 != 0) || (iVar3 = __aeabi_dcmplt(uVar2,uVar4,0xffffffff,0xffefffff), iVar3 != 0)) {
      iVar3 = __aeabi_dcmpgt(uVar2,uVar4,0,0);
      if (iVar3 == 0) {
        *(undefined4 *)param_2 = 0xffffffff;
        *(undefined4 *)((int)param_2 + 4) = 0xffefffff;
      }
      else {
        *(undefined4 *)param_2 = 0xffffffff;
        *(undefined4 *)((int)param_2 + 4) = 0x7fefffff;
      }
      *(undefined4 *)param_3 = 4;
    }
  }
  setlocale(6,__locale);
  if (__locale != (char *)0x0) {
    operator_delete__(__locale);
  }
  return;
}



/* 0x001caa70 std::__convert_to_v<long_double> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__convert_to_v<long double>(char const*, long double&, std::_Ios_Iostate&, int* const&)
    */

void std::__convert_to_v<long_double>
               (char *param_1,longdouble *param_2,_Ios_Iostate *param_3,int **param_4)

{
  char *__s;
  size_t sVar1;
  void *__dest;
  
  __s = setlocale(6,(char *)0x0);
  if (__s != (char *)0x0) {
    sVar1 = strlen(__s);
    __dest = operator_new__(sVar1 + 1);
    memcpy(__dest,__s,sVar1 + 1);
    setlocale(6,"C");
  }
  sscanf(param_1,"%Lf",param_2);
  return;
}



/* 0x001df9d8 std::bad_typeid::what */

/* std::bad_typeid::what() const */

char * std::bad_typeid::what(void)

{
  return "std::bad_typeid";
}



/* 0x001df9e4 std::bad_typeid::~bad_typeid */

/* std::bad_typeid::~bad_typeid() */

bad_typeid * __thiscall std::bad_typeid::~bad_typeid(bad_typeid *this)

{
  *(undefined ***)this = &PTR__bad_typeid_1_00243760;
  exception::~exception((exception *)this);
  return this;
}



/* 0x001dfa00 std::bad_typeid::~bad_typeid */

/* std::bad_typeid::~bad_typeid() */

void __thiscall std::bad_typeid::~bad_typeid(bad_typeid *this)

{
  ~bad_typeid(this);
                    /* WARNING: Subroutine does not return */
  operator_delete(this);
}



/* 0x001dfa14 __cxa_bad_cast */

void __cxa_bad_cast(void)

{
  undefined4 *puVar1;
  undefined4 in_r3;
  
  puVar1 = (undefined4 *)__cxa_allocate_exception(4);
  *puVar1 = &PTR__bad_cast_1_00243790;
                    /* WARNING: Subroutine does not return */
  __cxa_throw(puVar1,&std::bad_cast::typeinfo,std::bad_cast::~bad_cast + 1,&PTR__bad_cast_1_00243790
              ,in_r3);
}



/* 0x001dfa44 __cxa_bad_typeid */

void __cxa_bad_typeid(void)

{
  undefined4 *puVar1;
  undefined4 in_r3;
  
  puVar1 = (undefined4 *)__cxa_allocate_exception(4);
  *puVar1 = &PTR__bad_typeid_1_00243760;
                    /* WARNING: Subroutine does not return */
  __cxa_throw(puVar1,&std::bad_typeid::typeinfo,std::bad_typeid::~bad_typeid + 1,
              &PTR__bad_typeid_1_00243760,in_r3);
}



/* 0x001dfa74 __dynamic_cast */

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
  local_24 = 0x10;
  local_30 = 0;
  local_2c = 0;
  local_28 = 0;
  local_34 = 0;
  (**(code **)(*piVar1 + 0x1c))
            (piVar1,param_4,6,param_3,(int)param_1 + *(int *)(*param_1 + -8),param_2,param_1,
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
      else if (param_1 == (int *)(local_34 + param_4)) {
        return local_34;
      }
    }
  }
  return 0;
}



/* 0x001dfb20 std::bad_cast::what */

/* std::bad_cast::what() const */

char * std::bad_cast::what(void)

{
  return "std::bad_cast";
}



/* 0x001dfb2c std::bad_cast::~bad_cast */

/* std::bad_cast::~bad_cast() */

bad_cast * __thiscall std::bad_cast::~bad_cast(bad_cast *this)

{
  *(undefined ***)this = &PTR__bad_cast_1_00243790;
  exception::~exception((exception *)this);
  return this;
}



/* 0x001dfb48 std::bad_cast::~bad_cast */

/* std::bad_cast::~bad_cast() */

void __thiscall std::bad_cast::~bad_cast(bad_cast *this)

{
  ~bad_cast(this);
                    /* WARNING: Subroutine does not return */
  operator_delete(this);
}



/* 0x001e4ce4 __gnu_cxx::__verbose_terminate_handler */

/* __gnu_cxx::__verbose_terminate_handler() */

void __gnu_cxx::__verbose_terminate_handler(void)

{
  int iVar1;
  char *__s;
  char *__s_00;
  int local_1c [2];
  
  if (DAT_0024ba38 != '\0') {
    fwrite("terminate called recursively\n",1,0x1d,(FILE *)pthread_cond_broadcast);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  DAT_0024ba38 = 1;
  iVar1 = __cxa_current_exception_type();
  if (iVar1 == 0) {
    fwrite("terminate called without an active exception\n",1,0x2d,(FILE *)pthread_cond_broadcast);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  __s_00 = *(char **)(iVar1 + 4) + (**(char **)(iVar1 + 4) == '*');
  local_1c[0] = -1;
  __s = (char *)__cxa_demangle(__s_00,0,0,local_1c);
  fwrite("terminate called after throwing an instance of \'",1,0x30,(FILE *)pthread_cond_broadcast);
  if (local_1c[0] == 0) {
    fputs(__s,(FILE *)pthread_cond_broadcast);
  }
  else {
    fputs(__s_00,(FILE *)pthread_cond_broadcast);
  }
  fwrite(&DAT_0021fcb8,1,2,(FILE *)pthread_cond_broadcast);
  if (local_1c[0] == 0) {
    free(__s);
  }
                    /* WARNING: Subroutine does not return */
  __cxa_rethrow();
}



/* 0x001eb1f0 __cxa_demangle */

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
  iVar1 = FUN_001fafb8(param_1,0x1f5551,&local_28);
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
        if (param_3 == (uint *)0x0) goto LAB_001fb268;
      }
      else {
        sVar2 = strlen(local_28);
        if (sVar2 < *param_3) {
          memcpy(param_2,__src,sVar2 + 1);
          free(__src);
          __src = param_2;
          goto LAB_001fb268;
        }
        free(param_2);
      }
      *param_3 = uVar3;
LAB_001fb268:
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
      goto LAB_001fb286;
    }
  }
  iVar1 = 2;
LAB_001fb286:
  *param_4 = -iVar1;
  return (char *)0x0;
}



/* 0x001eb2b4 __gcclibcxx_demangle_callback */

undefined4 __gcclibcxx_demangle_callback(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((param_1 == 0) || (param_2 == 0)) {
    uVar2 = 0xfffffffd;
  }
  else {
    iVar1 = FUN_001fafb8();
    uVar2 = 0;
    if (iVar1 == 0) {
      uVar2 = 0xfffffffe;
    }
  }
  return uVar2;
}



/* 0x001eb2d8 __cxa_current_exception_type */

int __cxa_current_exception_type(void)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  
  puVar1 = (undefined4 *)__cxa_get_globals();
  piVar3 = (int *)*puVar1;
  if (piVar3 == (int *)0x0) {
    iVar2 = 0;
  }
  else {
    if (*(char *)((int)piVar3 + 0x27) == '\x01') {
      piVar3 = (int *)(*piVar3 + -0x78);
    }
    iVar2 = *piVar3;
  }
  return iVar2;
}



/* 0x001eb2fc __gnu_thumb1_case_sqi */

/* WARNING: This is an inlined function */

void __gnu_thumb1_case_sqi(void)

{
  return;
}



/* 0x001eb310 __gnu_thumb1_case_uqi */

/* WARNING: This is an inlined function */

void __gnu_thumb1_case_uqi(void)

{
  return;
}



/* 0x001eb324 __gnu_thumb1_case_shi */

/* WARNING: This is an inlined function */

undefined8 __gnu_thumb1_case_shi(undefined4 param_1,undefined4 param_2)

{
  return CONCAT44(param_2,param_1);
}



/* 0x001eb338 __gnu_thumb1_case_uhi */

/* WARNING: This is an inlined function */

undefined8 __gnu_thumb1_case_uhi(undefined4 param_1,undefined4 param_2)

{
  return CONCAT44(param_2,param_1);
}



/* 0x001eb34c __gnu_thumb1_case_si */

/* WARNING: This is an inlined function */

undefined8 __gnu_thumb1_case_si(undefined4 param_1,undefined4 param_2)

{
  return CONCAT44(param_2,param_1);
}



/* 0x001eb364 __udivsi3 */

ulonglong __udivsi3(uint param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  
  if (param_2 == 0) {
    uVar1 = raise(8);
    return (ulonglong)uVar1;
  }
  uVar2 = 1;
  uVar1 = 0;
  if (param_2 <= param_1) {
    for (; (param_2 < 0x10000000 && (param_2 < param_1)); param_2 = param_2 << 4) {
      uVar2 = uVar2 << 4;
    }
    for (; (param_2 < 0x80000000 && (param_2 < param_1)); param_2 = param_2 << 1) {
      uVar2 = uVar2 << 1;
    }
    while( true ) {
      if (param_2 <= param_1) {
        param_1 = param_1 - param_2;
        uVar1 = uVar1 | uVar2;
      }
      if (param_2 >> 1 <= param_1) {
        param_1 = param_1 - (param_2 >> 1);
        uVar1 = uVar1 | uVar2 >> 1;
      }
      if (param_2 >> 2 <= param_1) {
        param_1 = param_1 - (param_2 >> 2);
        uVar1 = uVar1 | uVar2 >> 2;
      }
      if (param_2 >> 3 <= param_1) {
        param_1 = param_1 - (param_2 >> 3);
        uVar1 = uVar1 | uVar2 >> 3;
      }
      if ((param_1 == 0) || (uVar2 = uVar2 >> 4, uVar2 == 0)) break;
      param_2 = param_2 >> 4;
    }
  }
  return CONCAT44(param_2,uVar1);
}



/* 0x001eb3e4 __aeabi_uidivmod */

void __aeabi_uidivmod(undefined4 param_1,int param_2)

{
  if (param_2 == 0) {
    raise(8);
    return;
  }
  FUN_001fb368();
  return;
}



/* 0x001eb3f8 __divsi3 */

ulonglong __divsi3(uint param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  if (param_2 == 0) {
    uVar1 = raise(8);
    return (ulonglong)uVar1;
  }
  uVar3 = param_1 ^ param_2;
  uVar2 = 1;
  uVar1 = 0;
  if ((int)param_2 < 0) {
    param_2 = -param_2;
  }
  if ((int)param_1 < 0) {
    param_1 = -param_1;
  }
  if (param_2 <= param_1) {
    for (; (param_2 < 0x10000000 && (param_2 < param_1)); param_2 = param_2 << 4) {
      uVar2 = uVar2 << 4;
    }
    for (; (param_2 < 0x80000000 && (param_2 < param_1)); param_2 = param_2 << 1) {
      uVar2 = uVar2 << 1;
    }
    while( true ) {
      if (param_2 <= param_1) {
        param_1 = param_1 - param_2;
        uVar1 = uVar1 | uVar2;
      }
      if (param_2 >> 1 <= param_1) {
        param_1 = param_1 - (param_2 >> 1);
        uVar1 = uVar1 | uVar2 >> 1;
      }
      if (param_2 >> 2 <= param_1) {
        param_1 = param_1 - (param_2 >> 2);
        uVar1 = uVar1 | uVar2 >> 2;
      }
      if (param_2 >> 3 <= param_1) {
        param_1 = param_1 - (param_2 >> 3);
        uVar1 = uVar1 | uVar2 >> 3;
      }
      if ((param_1 == 0) || (uVar2 = uVar2 >> 4, uVar2 == 0)) break;
      param_2 = param_2 >> 4;
    }
  }
  if ((int)uVar3 < 0) {
    uVar1 = -uVar1;
  }
  return CONCAT44(param_2,uVar1);
}



/* 0x001eb494 __aeabi_idivmod */

void __aeabi_idivmod(undefined4 param_1,int param_2)

{
  if (param_2 == 0) {
    raise(8);
    return;
  }
  FUN_001fb3fc();
  return;
}



/* 0x001eb4a8 __aeabi_drsub */

ulonglong __aeabi_drsub(uint param_1,uint param_2,uint param_3,uint param_4)

{
  int iVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  bool bVar14;
  bool bVar15;
  
  uVar5 = param_2 ^ 0x80000000;
  uVar9 = param_2 << 1;
  iVar8 = (int)uVar9 >> 0x15;
  iVar1 = (int)(param_4 << 1) >> 0x15;
  if ((((((param_2 ^ param_4) & 0x7fffffff) == 0 && param_1 == param_3 || uVar9 == 0 && param_1 == 0
        ) || param_4 << 1 == 0 && param_3 == 0) || iVar8 == -1) || iVar1 == -1) {
    if (iVar8 == -1 || iVar1 == -1) {
      uVar9 = param_3;
      uVar7 = param_4;
      if (iVar8 == -1) {
        uVar9 = param_1;
        uVar7 = uVar5;
      }
      if (iVar8 != -1 || iVar1 != -1) {
        param_3 = uVar9;
        param_4 = uVar7;
      }
      bVar14 = (uVar7 & 0xfffff) == 0;
      bVar15 = uVar9 == 0 && bVar14;
      if (uVar9 == 0 && bVar14) {
        bVar15 = param_3 == 0 && (param_4 & 0xfffff) == 0;
      }
      if (!bVar15 || uVar7 != param_4) {
        uVar7 = uVar7 | 0x80000;
      }
      return CONCAT44(uVar7,uVar9);
    }
    if (((param_2 ^ param_4) & 0x7fffffff) != 0 || param_1 != param_3) {
      if (uVar9 == 0 && param_1 == 0) {
        param_1 = param_3;
        uVar5 = param_4;
      }
      return CONCAT44(uVar5,param_1);
    }
    if (uVar5 != param_4) {
      return 0;
    }
    if ((param_2 & 0x7fffffff) >> 0x14 == 0) {
      bVar2 = (byte)(param_1 >> 0x1f);
      uVar9 = param_2 * 2 + (uint)bVar2;
      if (CARRY4(uVar5,uVar5) || CARRY4(param_2 * 2,(uint)bVar2)) {
        uVar9 = uVar9 | 0x80000000;
      }
      return CONCAT44(uVar9,param_1 << 1);
    }
    if (uVar9 < 0xffc00000) {
      return CONCAT44(uVar5 + 0x100000,param_1);
    }
    uVar5 = uVar5 & 0x80000000;
LAB_001fb724:
    return (ulonglong)(uVar5 | 0x7ff00000) << 0x20;
  }
  uVar9 = (param_2 & 0x7fffffff) >> 0x14;
  uVar7 = (param_4 & 0x7fffffff) >> 0x14;
  uVar11 = uVar7 - uVar9;
  bVar14 = uVar11 != 0;
  if (uVar7 < uVar9) {
    uVar11 = -uVar11;
  }
  uVar10 = param_1;
  uVar13 = uVar5;
  if (bVar14 && uVar9 <= uVar7) {
    uVar9 = uVar9 + uVar11;
    uVar10 = param_3;
    uVar13 = param_4;
    param_3 = param_1;
    param_4 = uVar5;
  }
  if (0x36 < uVar11) {
    return CONCAT44(uVar13,uVar10);
  }
  uVar5 = uVar13 & 0xfffff | 0x100000;
  if ((uVar13 & 0x80000000) != 0) {
    bVar14 = uVar10 != 0;
    uVar10 = -uVar10;
    uVar5 = -(uVar5 + bVar14);
  }
  uVar7 = param_4 & 0xfffff | 0x100000;
  if ((param_4 & 0x80000000) != 0) {
    bVar14 = param_3 != 0;
    param_3 = -param_3;
    uVar7 = -(uVar7 + bVar14);
  }
  if (uVar9 == uVar11) {
    uVar7 = uVar7 ^ 0x100000;
    if (uVar9 == 0) {
      uVar5 = uVar5 ^ 0x100000;
      uVar9 = 1;
    }
    else {
      uVar11 = uVar11 - 1;
    }
  }
  uVar13 = -uVar11 + 0x20;
  if ((int)uVar11 < 0x21) {
    uVar12 = param_3 << (uVar13 & 0xff);
    param_3 = param_3 >> (uVar11 & 0xff);
    uVar4 = uVar10 + param_3;
    uVar6 = uVar7 << (uVar13 & 0xff);
    uVar13 = uVar4 + uVar6;
    uVar7 = uVar5 + CARRY4(uVar10,param_3) + ((int)uVar7 >> (uVar11 & 0xff)) +
            (uint)CARRY4(uVar4,uVar6);
  }
  else {
    uVar12 = uVar7 << (-uVar11 + 0x40 & 0xff);
    if (param_3 != 0) {
      uVar12 = uVar12 | 2;
    }
    uVar11 = (int)uVar7 >> (uVar11 - 0x20 & 0xff);
    uVar13 = uVar10 + uVar11;
    uVar7 = uVar5 + ((int)uVar7 >> 0x1f) + (uint)CARRY4(uVar10,uVar11);
  }
  uVar5 = uVar7 & 0x80000000;
  uVar11 = uVar7;
  if ((int)uVar7 < 0) {
    bVar14 = uVar12 == 0;
    uVar12 = -uVar12;
    uVar11 = -uVar13;
    uVar13 = -(uVar13 + !bVar14);
    uVar11 = -(uVar7 + (bVar14 <= uVar11));
  }
  if (0xfffff < uVar11) {
    uVar10 = uVar9 - 1;
    if (0x1fffff < uVar11) {
      bVar2 = (byte)uVar11;
      uVar11 = uVar11 >> 1;
      bVar3 = (byte)uVar13;
      uVar13 = (uint)(bVar2 & 1) << 0x1f | uVar13 >> 1;
      uVar12 = (uint)(bVar3 & 1) << 0x1f | uVar12 >> 1;
      uVar10 = uVar9;
      if (0xffbfffff < uVar9 << 0x15) goto LAB_001fb724;
    }
LAB_001fb5cc:
    bVar14 = 0x7fffffff < uVar12;
    if (uVar12 == 0x80000000) {
      bVar14 = (bool)((byte)uVar13 & 1);
    }
    return CONCAT44(uVar11 + uVar10 * 0x100000 + (uint)CARRY4(uVar13,(uint)bVar14) | uVar5,
                    uVar13 + bVar14);
  }
  bVar2 = (byte)(uVar12 >> 0x1f);
  uVar12 = uVar12 << 1;
  uVar10 = uVar13 * 2;
  bVar14 = CARRY4(uVar13,uVar13);
  uVar13 = uVar13 * 2 + (uint)bVar2;
  uVar11 = uVar11 * 2 + (uint)(bVar14 || CARRY4(uVar10,(uint)bVar2));
  uVar10 = uVar9 - 2;
  if ((uVar11 & 0x100000) != 0) goto LAB_001fb5cc;
  uVar9 = uVar13;
  uVar6 = uVar11;
  if (uVar11 == 0) {
    uVar9 = 0;
    uVar6 = uVar13;
  }
  iVar8 = LZCOUNT(uVar6);
  if (uVar11 == 0) {
    iVar8 = iVar8 + 0x20;
  }
  uVar4 = iVar8 - 0xb;
  bVar15 = SBORROW4(uVar4,0x20);
  uVar11 = iVar8 - 0x2b;
  bVar14 = uVar11 == 0;
  uVar13 = uVar11;
  if ((int)uVar4 < 0x20) {
    bVar15 = SCARRY4(uVar11,0xc);
    uVar13 = iVar8 - 0x1f;
    bVar14 = uVar13 == 0;
    if (!bVar14 && -0xd < (int)uVar11) {
      uVar9 = uVar6 << (uVar4 & 0xff);
      uVar6 = uVar6 >> (0xc - uVar13 & 0xff);
      goto LAB_001fb64c;
    }
    uVar11 = uVar4;
  }
  if (bVar14 || (int)uVar13 < 0 != bVar15) {
    uVar12 = 0x20 - uVar11;
  }
  uVar6 = uVar6 << (uVar11 & 0xff);
  if (bVar14 || (int)uVar13 < 0 != bVar15) {
    uVar6 = uVar6 | uVar9 >> (uVar12 & 0xff);
    uVar9 = uVar9 << (uVar11 & 0xff);
  }
LAB_001fb64c:
  if ((int)uVar4 <= (int)uVar10) {
    return CONCAT44(uVar6 + (uVar10 - uVar4) * 0x100000 | uVar5,uVar9);
  }
  uVar11 = ~(uVar10 - uVar4);
  if (0x1e < (int)uVar11) {
    return CONCAT44(uVar7,uVar6 >> (uVar11 - 0x1f & 0xff)) & 0x80000000ffffffff;
  }
  if (uVar11 - 0x13 == 0 || (int)(uVar11 - 0x1f) < -0xc) {
    uVar11 = uVar11 + 1;
    return CONCAT44(uVar5 | uVar6 >> (uVar11 & 0xff),
                    uVar9 >> (uVar11 & 0xff) | uVar6 << (0x20 - uVar11 & 0xff));
  }
  uVar5 = 0xc - (uVar11 - 0x13);
  return CONCAT44(uVar7,uVar9 >> (0x20 - uVar5 & 0xff) | uVar6 << (uVar5 & 0xff)) &
         0x80000000ffffffff;
}



/* 0x001eb4b0 __subdf3 */

ulonglong __subdf3(uint param_1,uint param_2,uint param_3,uint param_4)

{
  int iVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  bool bVar14;
  bool bVar15;
  
  uVar6 = param_4 ^ 0x80000000;
  uVar10 = param_2 << 1;
  iVar8 = (int)uVar10 >> 0x15;
  iVar1 = (int)(param_4 << 1) >> 0x15;
  if ((((((param_2 ^ param_4) & 0x7fffffff) == 0 && param_1 == param_3 ||
        uVar10 == 0 && param_1 == 0) || param_4 << 1 == 0 && param_3 == 0) || iVar8 == -1) ||
      iVar1 == -1) {
    if (iVar8 == -1 || iVar1 == -1) {
      uVar10 = param_3;
      uVar5 = uVar6;
      if (iVar8 == -1) {
        uVar10 = param_1;
        uVar5 = param_2;
      }
      if (iVar8 != -1 || iVar1 != -1) {
        param_3 = uVar10;
        uVar6 = uVar5;
      }
      bVar14 = (uVar5 & 0xfffff) == 0;
      bVar15 = uVar10 == 0 && bVar14;
      if (uVar10 == 0 && bVar14) {
        bVar15 = param_3 == 0 && (uVar6 & 0xfffff) == 0;
      }
      if (!bVar15 || uVar5 != uVar6) {
        uVar5 = uVar5 | 0x80000;
      }
      return CONCAT44(uVar5,uVar10);
    }
    if (((param_2 ^ param_4) & 0x7fffffff) != 0 || param_1 != param_3) {
      if (uVar10 == 0 && param_1 == 0) {
        param_1 = param_3;
        param_2 = uVar6;
      }
      return CONCAT44(param_2,param_1);
    }
    if (param_2 != uVar6) {
      return 0;
    }
    if ((param_2 & 0x7fffffff) >> 0x14 == 0) {
      bVar2 = (byte)(param_1 >> 0x1f);
      uVar10 = param_2 * 2 + (uint)bVar2;
      if (CARRY4(param_2,param_2) || CARRY4(param_2 * 2,(uint)bVar2)) {
        uVar10 = uVar10 | 0x80000000;
      }
      return CONCAT44(uVar10,param_1 << 1);
    }
    if (uVar10 < 0xffc00000) {
      return CONCAT44(param_2 + 0x100000,param_1);
    }
    param_2 = param_2 & 0x80000000;
LAB_001fb724:
    return (ulonglong)(param_2 | 0x7ff00000) << 0x20;
  }
  uVar10 = (param_2 & 0x7fffffff) >> 0x14;
  uVar5 = (param_4 & 0x7fffffff) >> 0x14;
  uVar12 = uVar5 - uVar10;
  bVar14 = uVar12 != 0;
  if (uVar5 < uVar10) {
    uVar12 = -uVar12;
  }
  uVar11 = param_1;
  uVar7 = param_2;
  if (bVar14 && uVar10 <= uVar5) {
    uVar10 = uVar10 + uVar12;
    uVar11 = param_3;
    uVar7 = uVar6;
    param_3 = param_1;
    uVar6 = param_2;
  }
  if (0x36 < uVar12) {
    return CONCAT44(uVar7,uVar11);
  }
  uVar5 = uVar7 & 0xfffff | 0x100000;
  if ((uVar7 & 0x80000000) != 0) {
    bVar14 = uVar11 != 0;
    uVar11 = -uVar11;
    uVar5 = -(uVar5 + bVar14);
  }
  uVar7 = uVar6 & 0xfffff | 0x100000;
  if ((uVar6 & 0x80000000) != 0) {
    bVar14 = param_3 != 0;
    param_3 = -param_3;
    uVar7 = -(uVar7 + bVar14);
  }
  if (uVar10 == uVar12) {
    uVar7 = uVar7 ^ 0x100000;
    if (uVar10 == 0) {
      uVar5 = uVar5 ^ 0x100000;
      uVar10 = 1;
    }
    else {
      uVar12 = uVar12 - 1;
    }
  }
  uVar6 = -uVar12 + 0x20;
  if ((int)uVar12 < 0x21) {
    uVar13 = param_3 << (uVar6 & 0xff);
    param_3 = param_3 >> (uVar12 & 0xff);
    uVar4 = uVar11 + param_3;
    uVar9 = uVar7 << (uVar6 & 0xff);
    uVar6 = uVar4 + uVar9;
    uVar5 = uVar5 + CARRY4(uVar11,param_3) + ((int)uVar7 >> (uVar12 & 0xff)) +
            (uint)CARRY4(uVar4,uVar9);
  }
  else {
    uVar13 = uVar7 << (-uVar12 + 0x40 & 0xff);
    if (param_3 != 0) {
      uVar13 = uVar13 | 2;
    }
    uVar12 = (int)uVar7 >> (uVar12 - 0x20 & 0xff);
    uVar6 = uVar11 + uVar12;
    uVar5 = uVar5 + ((int)uVar7 >> 0x1f) + (uint)CARRY4(uVar11,uVar12);
  }
  param_2 = uVar5 & 0x80000000;
  uVar12 = uVar5;
  if ((int)uVar5 < 0) {
    bVar14 = uVar13 == 0;
    uVar13 = -uVar13;
    uVar12 = -uVar6;
    uVar6 = -(uVar6 + !bVar14);
    uVar12 = -(uVar5 + (bVar14 <= uVar12));
  }
  if (0xfffff < uVar12) {
    uVar11 = uVar10 - 1;
    if (0x1fffff < uVar12) {
      bVar2 = (byte)uVar12;
      uVar12 = uVar12 >> 1;
      bVar3 = (byte)uVar6;
      uVar6 = (uint)(bVar2 & 1) << 0x1f | uVar6 >> 1;
      uVar13 = (uint)(bVar3 & 1) << 0x1f | uVar13 >> 1;
      uVar11 = uVar10;
      if (0xffbfffff < uVar10 << 0x15) goto LAB_001fb724;
    }
LAB_001fb5cc:
    bVar14 = 0x7fffffff < uVar13;
    if (uVar13 == 0x80000000) {
      bVar14 = (bool)((byte)uVar6 & 1);
    }
    return CONCAT44(uVar12 + uVar11 * 0x100000 + (uint)CARRY4(uVar6,(uint)bVar14) | param_2,
                    uVar6 + bVar14);
  }
  bVar2 = (byte)(uVar13 >> 0x1f);
  uVar13 = uVar13 << 1;
  uVar11 = uVar6 * 2;
  bVar14 = CARRY4(uVar6,uVar6);
  uVar6 = uVar6 * 2 + (uint)bVar2;
  uVar12 = uVar12 * 2 + (uint)(bVar14 || CARRY4(uVar11,(uint)bVar2));
  uVar11 = uVar10 - 2;
  if ((uVar12 & 0x100000) != 0) goto LAB_001fb5cc;
  uVar10 = uVar6;
  uVar7 = uVar12;
  if (uVar12 == 0) {
    uVar10 = 0;
    uVar7 = uVar6;
  }
  iVar8 = LZCOUNT(uVar7);
  if (uVar12 == 0) {
    iVar8 = iVar8 + 0x20;
  }
  uVar9 = iVar8 - 0xb;
  bVar15 = SBORROW4(uVar9,0x20);
  uVar6 = iVar8 - 0x2b;
  bVar14 = uVar6 == 0;
  uVar12 = uVar6;
  if ((int)uVar9 < 0x20) {
    bVar15 = SCARRY4(uVar6,0xc);
    uVar12 = iVar8 - 0x1f;
    bVar14 = uVar12 == 0;
    if (!bVar14 && -0xd < (int)uVar6) {
      uVar10 = uVar7 << (uVar9 & 0xff);
      uVar7 = uVar7 >> (0xc - uVar12 & 0xff);
      goto LAB_001fb64c;
    }
    uVar6 = uVar9;
  }
  if (bVar14 || (int)uVar12 < 0 != bVar15) {
    uVar13 = 0x20 - uVar6;
  }
  uVar7 = uVar7 << (uVar6 & 0xff);
  if (bVar14 || (int)uVar12 < 0 != bVar15) {
    uVar7 = uVar7 | uVar10 >> (uVar13 & 0xff);
    uVar10 = uVar10 << (uVar6 & 0xff);
  }
LAB_001fb64c:
  if ((int)uVar9 <= (int)uVar11) {
    return CONCAT44(uVar7 + (uVar11 - uVar9) * 0x100000 | param_2,uVar10);
  }
  uVar6 = ~(uVar11 - uVar9);
  if (0x1e < (int)uVar6) {
    return CONCAT44(uVar5,uVar7 >> (uVar6 - 0x1f & 0xff)) & 0x80000000ffffffff;
  }
  if (uVar6 - 0x13 == 0 || (int)(uVar6 - 0x1f) < -0xc) {
    uVar6 = uVar6 + 1;
    return CONCAT44(param_2 | uVar7 >> (uVar6 & 0xff),
                    uVar10 >> (uVar6 & 0xff) | uVar7 << (0x20 - uVar6 & 0xff));
  }
  uVar6 = 0xc - (uVar6 - 0x13);
  return CONCAT44(uVar5,uVar10 >> (0x20 - uVar6 & 0xff) | uVar7 << (uVar6 & 0xff)) &
         0x80000000ffffffff;
}



/* 0x001eb4b4 __adddf3 */

ulonglong __adddf3(uint param_1,uint param_2,uint param_3,uint param_4)

{
  int iVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  bool bVar14;
  bool bVar15;
  
  uVar9 = param_2 << 1;
  iVar7 = (int)uVar9 >> 0x15;
  iVar1 = (int)(param_4 << 1) >> 0x15;
  if ((((((param_2 ^ param_4) & 0x7fffffff) == 0 && param_1 == param_3 || uVar9 == 0 && param_1 == 0
        ) || param_4 << 1 == 0 && param_3 == 0) || iVar7 == -1) || iVar1 == -1) {
    if (iVar7 == -1 || iVar1 == -1) {
      uVar9 = param_3;
      uVar5 = param_4;
      if (iVar7 == -1) {
        uVar9 = param_1;
        uVar5 = param_2;
      }
      if (iVar7 != -1 || iVar1 != -1) {
        param_3 = uVar9;
        param_4 = uVar5;
      }
      bVar14 = (uVar5 & 0xfffff) == 0;
      bVar15 = uVar9 == 0 && bVar14;
      if (uVar9 == 0 && bVar14) {
        bVar15 = param_3 == 0 && (param_4 & 0xfffff) == 0;
      }
      if (!bVar15 || uVar5 != param_4) {
        uVar5 = uVar5 | 0x80000;
      }
      return CONCAT44(uVar5,uVar9);
    }
    if (((param_2 ^ param_4) & 0x7fffffff) != 0 || param_1 != param_3) {
      if (uVar9 == 0 && param_1 == 0) {
        param_1 = param_3;
        param_2 = param_4;
      }
      return CONCAT44(param_2,param_1);
    }
    if (param_2 != param_4) {
      return 0;
    }
    if ((param_2 & 0x7fffffff) >> 0x14 == 0) {
      bVar2 = (byte)(param_1 >> 0x1f);
      uVar9 = param_2 * 2 + (uint)bVar2;
      if (CARRY4(param_2,param_2) || CARRY4(param_2 * 2,(uint)bVar2)) {
        uVar9 = uVar9 | 0x80000000;
      }
      return CONCAT44(uVar9,param_1 << 1);
    }
    if (uVar9 < 0xffc00000) {
      return CONCAT44(param_2 + 0x100000,param_1);
    }
    param_2 = param_2 & 0x80000000;
LAB_001fb724:
    return (ulonglong)(param_2 | 0x7ff00000) << 0x20;
  }
  uVar9 = (param_2 & 0x7fffffff) >> 0x14;
  uVar5 = (param_4 & 0x7fffffff) >> 0x14;
  uVar11 = uVar5 - uVar9;
  bVar14 = uVar11 != 0;
  if (uVar5 < uVar9) {
    uVar11 = -uVar11;
  }
  uVar10 = param_1;
  uVar6 = param_2;
  if (bVar14 && uVar9 <= uVar5) {
    uVar9 = uVar9 + uVar11;
    uVar10 = param_3;
    uVar6 = param_4;
    param_3 = param_1;
    param_4 = param_2;
  }
  if (0x36 < uVar11) {
    return CONCAT44(uVar6,uVar10);
  }
  uVar5 = uVar6 & 0xfffff | 0x100000;
  if ((uVar6 & 0x80000000) != 0) {
    bVar14 = uVar10 != 0;
    uVar10 = -uVar10;
    uVar5 = -(uVar5 + bVar14);
  }
  uVar6 = param_4 & 0xfffff | 0x100000;
  if ((param_4 & 0x80000000) != 0) {
    bVar14 = param_3 != 0;
    param_3 = -param_3;
    uVar6 = -(uVar6 + bVar14);
  }
  if (uVar9 == uVar11) {
    uVar6 = uVar6 ^ 0x100000;
    if (uVar9 == 0) {
      uVar5 = uVar5 ^ 0x100000;
      uVar9 = 1;
    }
    else {
      uVar11 = uVar11 - 1;
    }
  }
  uVar13 = -uVar11 + 0x20;
  if ((int)uVar11 < 0x21) {
    uVar12 = param_3 << (uVar13 & 0xff);
    param_3 = param_3 >> (uVar11 & 0xff);
    uVar4 = uVar10 + param_3;
    uVar8 = uVar6 << (uVar13 & 0xff);
    uVar13 = uVar4 + uVar8;
    uVar5 = uVar5 + CARRY4(uVar10,param_3) + ((int)uVar6 >> (uVar11 & 0xff)) +
            (uint)CARRY4(uVar4,uVar8);
  }
  else {
    uVar12 = uVar6 << (-uVar11 + 0x40 & 0xff);
    if (param_3 != 0) {
      uVar12 = uVar12 | 2;
    }
    uVar11 = (int)uVar6 >> (uVar11 - 0x20 & 0xff);
    uVar13 = uVar10 + uVar11;
    uVar5 = uVar5 + ((int)uVar6 >> 0x1f) + (uint)CARRY4(uVar10,uVar11);
  }
  param_2 = uVar5 & 0x80000000;
  uVar11 = uVar5;
  if ((int)uVar5 < 0) {
    bVar14 = uVar12 == 0;
    uVar12 = -uVar12;
    uVar11 = -uVar13;
    uVar13 = -(uVar13 + !bVar14);
    uVar11 = -(uVar5 + (bVar14 <= uVar11));
  }
  if (0xfffff < uVar11) {
    uVar10 = uVar9 - 1;
    if (0x1fffff < uVar11) {
      bVar2 = (byte)uVar11;
      uVar11 = uVar11 >> 1;
      bVar3 = (byte)uVar13;
      uVar13 = (uint)(bVar2 & 1) << 0x1f | uVar13 >> 1;
      uVar12 = (uint)(bVar3 & 1) << 0x1f | uVar12 >> 1;
      uVar10 = uVar9;
      if (0xffbfffff < uVar9 << 0x15) goto LAB_001fb724;
    }
LAB_001fb5cc:
    bVar14 = 0x7fffffff < uVar12;
    if (uVar12 == 0x80000000) {
      bVar14 = (bool)((byte)uVar13 & 1);
    }
    return CONCAT44(uVar11 + uVar10 * 0x100000 + (uint)CARRY4(uVar13,(uint)bVar14) | param_2,
                    uVar13 + bVar14);
  }
  bVar2 = (byte)(uVar12 >> 0x1f);
  uVar12 = uVar12 << 1;
  uVar10 = uVar13 * 2;
  bVar14 = CARRY4(uVar13,uVar13);
  uVar13 = uVar13 * 2 + (uint)bVar2;
  uVar11 = uVar11 * 2 + (uint)(bVar14 || CARRY4(uVar10,(uint)bVar2));
  uVar10 = uVar9 - 2;
  if ((uVar11 & 0x100000) != 0) goto LAB_001fb5cc;
  uVar9 = uVar13;
  uVar6 = uVar11;
  if (uVar11 == 0) {
    uVar9 = 0;
    uVar6 = uVar13;
  }
  iVar7 = LZCOUNT(uVar6);
  if (uVar11 == 0) {
    iVar7 = iVar7 + 0x20;
  }
  uVar8 = iVar7 - 0xb;
  bVar15 = SBORROW4(uVar8,0x20);
  uVar11 = iVar7 - 0x2b;
  bVar14 = uVar11 == 0;
  uVar13 = uVar11;
  if ((int)uVar8 < 0x20) {
    bVar15 = SCARRY4(uVar11,0xc);
    uVar13 = iVar7 - 0x1f;
    bVar14 = uVar13 == 0;
    if (!bVar14 && -0xd < (int)uVar11) {
      uVar9 = uVar6 << (uVar8 & 0xff);
      uVar6 = uVar6 >> (0xc - uVar13 & 0xff);
      goto LAB_001fb64c;
    }
    uVar11 = uVar8;
  }
  if (bVar14 || (int)uVar13 < 0 != bVar15) {
    uVar12 = 0x20 - uVar11;
  }
  uVar6 = uVar6 << (uVar11 & 0xff);
  if (bVar14 || (int)uVar13 < 0 != bVar15) {
    uVar6 = uVar6 | uVar9 >> (uVar12 & 0xff);
    uVar9 = uVar9 << (uVar11 & 0xff);
  }
LAB_001fb64c:
  if ((int)uVar8 <= (int)uVar10) {
    return CONCAT44(uVar6 + (uVar10 - uVar8) * 0x100000 | param_2,uVar9);
  }
  uVar11 = ~(uVar10 - uVar8);
  if (0x1e < (int)uVar11) {
    return CONCAT44(uVar5,uVar6 >> (uVar11 - 0x1f & 0xff)) & 0x80000000ffffffff;
  }
  if (uVar11 - 0x13 == 0 || (int)(uVar11 - 0x1f) < -0xc) {
    uVar11 = uVar11 + 1;
    return CONCAT44(param_2 | uVar6 >> (uVar11 & 0xff),
                    uVar9 >> (uVar11 & 0xff) | uVar6 << (0x20 - uVar11 & 0xff));
  }
  uVar11 = 0xc - (uVar11 - 0x13);
  return CONCAT44(uVar5,uVar9 >> (0x20 - uVar11 & 0xff) | uVar6 << (uVar11 & 0xff)) &
         0x80000000ffffffff;
}



/* 0x001eb760 __floatunsidf */

ulonglong __floatunsidf(uint param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint in_r12;
  bool bVar6;
  bool bVar7;
  
  if (param_1 == 0) {
    return 0;
  }
  uVar1 = 0;
  iVar4 = LZCOUNT(param_1);
  uVar5 = iVar4 + 0x15;
  bVar7 = SBORROW4(uVar5,0x20);
  uVar2 = iVar4 - 0xb;
  bVar6 = uVar2 == 0;
  uVar3 = uVar2;
  if (uVar5 < 0x20) {
    bVar7 = SCARRY4(uVar2,0xc);
    uVar3 = iVar4 + 1;
    bVar6 = uVar3 == 0;
    if (!bVar6 && -0xd < (int)uVar2) {
      uVar1 = param_1 << uVar5;
      param_1 = param_1 >> (0xc - uVar3 & 0xff);
      goto LAB_001fb64c;
    }
    uVar2 = uVar5;
  }
  if (bVar6 || (int)uVar3 < 0 != bVar7) {
    in_r12 = 0x20 - uVar2;
  }
  param_1 = param_1 << (uVar2 & 0xff);
  if (bVar6 || (int)uVar3 < 0 != bVar7) {
    param_1 = param_1 | 0U >> (in_r12 & 0xff);
    uVar1 = 0 << (uVar2 & 0xff);
  }
LAB_001fb64c:
  if (uVar5 < 0x433) {
    return CONCAT44(param_1 + (0x432 - uVar5) * 0x100000,uVar1);
  }
  uVar2 = ~(0x432 - uVar5);
  if (0x1e < (int)uVar2) {
    return (ulonglong)(param_1 >> (uVar2 - 0x1f & 0xff));
  }
  if (uVar2 - 0x13 == 0 || (int)(uVar2 - 0x1f) < -0xc) {
    uVar2 = uVar2 + 1;
    return CONCAT44(param_1 >> (uVar2 & 0xff),
                    uVar1 >> (uVar2 & 0xff) | param_1 << (0x20 - uVar2 & 0xff));
  }
  uVar2 = 0xc - (uVar2 - 0x13);
  return (ulonglong)(uVar1 >> (0x20 - uVar2 & 0xff) | param_1 << (uVar2 & 0xff));
}



/* 0x001eb784 __floatsidf */

ulonglong __floatsidf(uint param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint in_r12;
  bool bVar8;
  bool bVar9;
  
  if (param_1 == 0) {
    return 0;
  }
  uVar7 = param_1 & 0x80000000;
  uVar2 = param_1;
  if ((int)uVar7 < 0) {
    uVar2 = -param_1;
  }
  uVar1 = 0;
  iVar5 = LZCOUNT(uVar2);
  uVar6 = iVar5 + 0x15;
  bVar9 = SBORROW4(uVar6,0x20);
  uVar3 = iVar5 - 0xb;
  bVar8 = uVar3 == 0;
  uVar4 = uVar3;
  if (uVar6 < 0x20) {
    bVar9 = SCARRY4(uVar3,0xc);
    uVar4 = iVar5 + 1;
    bVar8 = uVar4 == 0;
    if (!bVar8 && -0xd < (int)uVar3) {
      uVar1 = uVar2 << uVar6;
      uVar2 = uVar2 >> (0xc - uVar4 & 0xff);
      goto LAB_001fb64c;
    }
    uVar3 = uVar6;
  }
  if (bVar8 || (int)uVar4 < 0 != bVar9) {
    in_r12 = 0x20 - uVar3;
  }
  uVar2 = uVar2 << (uVar3 & 0xff);
  if (bVar8 || (int)uVar4 < 0 != bVar9) {
    uVar2 = uVar2 | 0U >> (in_r12 & 0xff);
    uVar1 = 0 << (uVar3 & 0xff);
  }
LAB_001fb64c:
  if (uVar6 < 0x433) {
    return CONCAT44(uVar2 + (0x432 - uVar6) * 0x100000 | uVar7,uVar1);
  }
  uVar3 = ~(0x432 - uVar6);
  if (0x1e < (int)uVar3) {
    return CONCAT44(param_1,uVar2 >> (uVar3 - 0x1f & 0xff)) & 0x80000000ffffffff;
  }
  if (uVar3 - 0x13 == 0 || (int)(uVar3 - 0x1f) < -0xc) {
    uVar3 = uVar3 + 1;
    return CONCAT44(uVar7 | uVar2 >> (uVar3 & 0xff),
                    uVar1 >> (uVar3 & 0xff) | uVar2 << (0x20 - uVar3 & 0xff));
  }
  uVar7 = 0xc - (uVar3 - 0x13);
  return CONCAT44(param_1,uVar1 >> (0x20 - uVar7 & 0xff) | uVar2 << (uVar7 & 0xff)) &
         0x80000000ffffffff;
}



/* 0x001eb7ac __extendsfdf2 */

ulonglong __extendsfdf2(uint param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint in_r12;
  bool bVar9;
  bool bVar10;
  
  uVar2 = param_1 << 1;
  bVar9 = uVar2 == 0;
  uVar8 = param_1 & 0x80000000;
  uVar4 = (uint)((int)uVar2 >> 3) >> 1;
  uVar1 = uVar8 | uVar4;
  param_1 = param_1 << 0x1d;
  if (!bVar9) {
    param_4 = uVar2 & 0xff000000;
    bVar9 = param_4 == 0;
  }
  if (!bVar9) {
    bVar9 = param_4 == 0xff000000;
  }
  if (!bVar9) {
    return CONCAT44(uVar1,param_1) ^ 0x3800000000000000;
  }
  if (uVar2 == 0 || param_4 == 0xff000000) {
    return CONCAT44(uVar1,param_1);
  }
  uVar2 = param_1;
  uVar3 = uVar4;
  if (uVar4 == 0) {
    uVar2 = 0;
    uVar3 = param_1;
  }
  iVar6 = LZCOUNT(uVar3);
  if (uVar4 == 0) {
    iVar6 = iVar6 + 0x20;
  }
  uVar7 = iVar6 - 0xb;
  bVar10 = SBORROW4(uVar7,0x20);
  uVar4 = iVar6 - 0x2b;
  bVar9 = uVar4 == 0;
  uVar5 = uVar4;
  if ((int)uVar7 < 0x20) {
    bVar10 = SCARRY4(uVar4,0xc);
    uVar5 = iVar6 - 0x1f;
    bVar9 = uVar5 == 0;
    if (!bVar9 && -0xd < (int)uVar4) {
      uVar2 = uVar3 << (uVar7 & 0xff);
      uVar3 = uVar3 >> (0xc - uVar5 & 0xff);
      goto LAB_001fb64c;
    }
    uVar4 = uVar7;
  }
  if (bVar9 || (int)uVar5 < 0 != bVar10) {
    in_r12 = 0x20 - uVar4;
  }
  uVar3 = uVar3 << (uVar4 & 0xff);
  if (bVar9 || (int)uVar5 < 0 != bVar10) {
    uVar3 = uVar3 | uVar2 >> (in_r12 & 0xff);
    uVar2 = uVar2 << (uVar4 & 0xff);
  }
LAB_001fb64c:
  if ((int)uVar7 < 0x381) {
    return CONCAT44(uVar3 + (0x380 - uVar7) * 0x100000 | uVar8,uVar2);
  }
  uVar4 = ~(0x380 - uVar7);
  if (0x1e < (int)uVar4) {
    return CONCAT44(uVar1,uVar3 >> (uVar4 - 0x1f & 0xff)) & 0x80000000ffffffff;
  }
  if (uVar4 - 0x13 == 0 || (int)(uVar4 - 0x1f) < -0xc) {
    uVar4 = uVar4 + 1;
    return CONCAT44(uVar8 | uVar3 >> (uVar4 & 0xff),
                    uVar2 >> (uVar4 & 0xff) | uVar3 << (0x20 - uVar4 & 0xff));
  }
  uVar8 = 0xc - (uVar4 - 0x13);
  return CONCAT44(uVar1,uVar2 >> (0x20 - uVar8 & 0xff) | uVar3 << (uVar8 & 0xff)) &
         0x80000000ffffffff;
}



/* 0x001eb7ec __aeabi_ul2d */

/* WARNING: Control flow encountered bad instruction data */

void __aeabi_ul2d(int param_1,int param_2)

{
  if (param_1 != 0 || param_2 != 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  return;
}



/* 0x001eb800 __aeabi_l2d */

/* WARNING: Control flow encountered bad instruction data */

void __aeabi_l2d(int param_1,int param_2)

{
  if (param_1 != 0 || param_2 != 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  return;
}



/* 0x001eb860 __muldf3 */

ulonglong __muldf3(undefined4 param_1,uint param_2,uint param_3,uint param_4)

{
  longlong lVar1;
  ulonglong uVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint unaff_r5;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  bool bVar11;
  bool bVar12;
  bool bVar13;
  ulonglong uVar14;
  
  uVar14 = CONCAT44(param_2,param_1);
  uVar9 = 0x7ff;
  uVar5 = param_2 >> 0x14 & 0x7ff;
  bVar11 = uVar5 == 0;
  if (!bVar11) {
    unaff_r5 = param_4 >> 0x14 & 0x7ff;
    bVar11 = unaff_r5 == 0;
  }
  if (!bVar11) {
    bVar11 = uVar5 == 0x7ff;
  }
  if (!bVar11) {
    bVar11 = unaff_r5 == 0x7ff;
  }
  if (bVar11) {
    uVar14 = FUN_001fba40();
  }
  uVar4 = (uint)(uVar14 >> 0x20);
  uVar8 = (uint)uVar14;
  iVar6 = uVar5 + unaff_r5;
  uVar5 = uVar4 ^ param_4;
  uVar4 = uVar4 & ~(uVar9 << 0x15);
  param_4 = param_4 & ~(uVar9 << 0x15);
  bVar11 = (uVar4 & 0xfffff) == 0;
  bVar12 = uVar8 == 0 && bVar11;
  if (uVar8 != 0 || !bVar11) {
    bVar12 = param_3 == 0 && (param_4 & 0xfffff) == 0;
  }
  uVar4 = uVar4 | 0x100000;
  param_4 = param_4 | 0x100000;
  if (bVar12) {
    uVar8 = uVar8 | param_3;
    param_4 = (uVar5 & 0x80000000 | uVar4) ^ param_4;
    uVar5 = uVar9 >> 1;
    bVar12 = SBORROW4(iVar6,uVar5);
    uVar7 = iVar6 - uVar5;
    bVar11 = uVar7 == 0;
    uVar4 = uVar7;
    if (!bVar11 && (int)uVar5 <= iVar6) {
      bVar12 = SBORROW4(uVar9,uVar7);
      uVar4 = uVar9 - uVar7;
      bVar11 = uVar9 == uVar7;
    }
    if (!bVar11 && (int)uVar4 < 0 == bVar12) {
      return CONCAT44(param_4 | uVar7 * 0x100000,uVar8);
    }
    param_4 = param_4 | 0x100000;
    uVar5 = 0;
    bVar12 = SBORROW4(uVar7,1);
    uVar7 = uVar7 - 1;
    bVar11 = uVar7 == 0;
    uVar9 = uVar7;
  }
  else {
    uVar2 = (ulonglong)param_3 * (uVar14 & 0xffffffff);
    uVar14 = (ulonglong)param_4 * (uVar14 & 0xffffffff) +
             (ulonglong)param_3 * (ulonglong)uVar4 + (uVar2 >> 0x20);
    uVar10 = (uint)uVar14;
    lVar1 = (ulonglong)param_4 * (ulonglong)uVar4 + (uVar14 >> 0x20);
    uVar9 = (uint)lVar1;
    uVar8 = (uint)((ulonglong)lVar1 >> 0x20);
    if ((int)uVar2 != 0) {
      uVar10 = uVar10 | 1;
    }
    uVar7 = (iVar6 + -0xff) - ((uVar8 < 0x200) + 0x300);
    if (uVar8 < 0x200) {
      bVar3 = (byte)(uVar10 >> 0x1f);
      uVar10 = uVar10 << 1;
      lVar1 = CONCAT44(uVar8 * 2 + (uint)(CARRY4(uVar9,uVar9) || CARRY4(uVar9 * 2,(uint)bVar3)),
                       uVar9 * 2 + (uint)bVar3);
    }
    param_4 = uVar5 & 0x80000000 | (int)((ulonglong)lVar1 >> 0x20) << 0xb | (uint)lVar1 >> 0x15;
    uVar8 = (uint)lVar1 << 0xb | uVar10 >> 0x15;
    uVar5 = uVar10 * 0x800;
    bVar13 = 0xfc < uVar7;
    bVar12 = SBORROW4(uVar7,0xfd);
    uVar4 = uVar7 - 0xfd;
    bVar11 = uVar4 == 0;
    uVar9 = uVar4;
    if (bVar13 && !bVar11) {
      bVar13 = 0x6ff < uVar4;
      bVar12 = SBORROW4(uVar4,0x700);
      uVar9 = uVar7 - 0x7fd;
      bVar11 = uVar4 == 0x700;
    }
    if (!bVar13 || bVar11) {
      bVar11 = 0x7fffffff < uVar5;
      if (uVar5 == 0x80000000) {
        bVar11 = (bool)((byte)(uVar10 >> 0x15) & 1);
      }
      return CONCAT44(param_4 + uVar7 * 0x100000 + (uint)CARRY4(uVar8,(uint)bVar11),uVar8 + bVar11);
    }
  }
  if (!bVar11 && (int)uVar9 < 0 == bVar12) {
    return (ulonglong)(param_4 & 0x80000000 | 0x7ff00000) << 0x20;
  }
  if ((int)uVar7 < -0x35) {
    return (ulonglong)(param_4 & 0x80000000) << 0x20;
  }
  uVar9 = -uVar7;
  uVar4 = uVar9 - 0x20;
  if (0x1f < (int)uVar9) {
    uVar7 = uVar8 >> (uVar4 & 0xff) | param_4 << (0x20 - uVar4 & 0xff);
    uVar9 = (param_4 >> (uVar4 & 0xff) & ~((param_4 & 0x80000000) >> (uVar4 & 0xff))) -
            ((int)uVar7 >> 0x1f);
    if ((uVar5 == 0 && uVar8 << (0x20 - uVar4 & 0xff) == 0) && (uVar7 & 0x7fffffff) == 0) {
      uVar9 = uVar9 & ~(uVar7 >> 0x1f);
    }
    return CONCAT44(param_4,uVar9) & 0x80000000ffffffff;
  }
  if (uVar9 - 0x14 == 0 || (int)uVar4 < -0xc) {
    uVar4 = uVar8 << (uVar7 + 0x20 & 0xff);
    uVar8 = uVar8 >> (uVar9 & 0xff) | param_4 << (uVar7 + 0x20 & 0xff);
    uVar7 = uVar8 + -((int)uVar4 >> 0x1f);
    if (uVar5 == 0 && (uVar4 & 0x7fffffff) == 0) {
      uVar7 = uVar7 & ~(uVar4 >> 0x1f);
    }
    return CONCAT44((param_4 & 0x80000000) + ((param_4 & 0x7fffffff) >> (uVar9 & 0xff)) +
                    (uint)CARRY4(uVar8,-((int)uVar4 >> 0x1f)),uVar7);
  }
  uVar4 = 0xc - (uVar9 - 0x14);
  uVar9 = uVar8 << (uVar4 & 0xff);
  uVar8 = uVar8 >> (0x20 - uVar4 & 0xff) | param_4 << (uVar4 & 0xff);
  uVar4 = uVar8 + -((int)uVar9 >> 0x1f);
  if (uVar5 == 0 && (uVar9 & 0x7fffffff) == 0) {
    uVar4 = uVar4 & ~(uVar9 >> 0x1f);
  }
  return CONCAT44((param_4 & 0x80000000) + (uint)CARRY4(uVar8,-((int)uVar9 >> 0x1f)),uVar4);
}



/* 0x001ebacc __divdf3 */

ulonglong __divdf3(undefined4 param_1,uint param_2,uint param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint unaff_r5;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  bool bVar13;
  bool bVar14;
  bool bVar15;
  undefined8 uVar16;
  
  uVar16 = CONCAT44(param_2,param_1);
  uVar11 = 0x7ff;
  uVar6 = param_2 >> 0x14 & 0x7ff;
  bVar13 = uVar6 == 0;
  if (!bVar13) {
    unaff_r5 = param_4 >> 0x14 & 0x7ff;
    bVar13 = unaff_r5 == 0;
  }
  if (!bVar13) {
    bVar13 = uVar6 == 0x7ff;
  }
  if (!bVar13) {
    bVar13 = unaff_r5 == 0x7ff;
  }
  if (bVar13) {
    uVar16 = FUN_001fbc60();
  }
  uVar8 = (uint)((ulonglong)uVar16 >> 0x20);
  uVar2 = (uint)uVar16;
  iVar7 = uVar6 - unaff_r5;
  if (param_3 == 0 && (param_4 & 0xfffff) == 0) {
    uVar6 = (uVar8 ^ param_4) & 0x80000000 | uVar8 & 0xfffff;
    bVar14 = SCARRY4(iVar7,uVar11 >> 1);
    uVar8 = iVar7 + (uVar11 >> 1);
    bVar13 = (int)uVar8 < 0;
    bVar15 = uVar8 == 0;
    if (!bVar15 && bVar13 == bVar14) {
      bVar14 = SBORROW4(uVar11,uVar8);
      bVar13 = (int)(uVar11 - uVar8) < 0;
      bVar15 = uVar11 == uVar8;
    }
    if (!bVar15 && bVar13 == bVar14) {
      return CONCAT44(uVar6 | uVar8 * 0x100000,uVar2);
    }
    uVar6 = uVar6 | 0x100000;
    uVar4 = 0;
    bVar15 = SBORROW4(uVar8,1);
    uVar8 = uVar8 - 1;
    bVar13 = uVar8 == 0;
    uVar11 = uVar8;
  }
  else {
    uVar4 = (param_4 & 0xfffff) << 8 | 0x10000000 | param_3 >> 0x18;
    uVar11 = param_3 << 8;
    uVar9 = (uVar8 & 0xfffff) << 8 | 0x10000000 | uVar2 >> 0x18;
    uVar2 = uVar2 * 0x100;
    uVar6 = (uVar8 ^ param_4) & 0x80000000;
    bVar13 = uVar4 <= uVar9;
    if (uVar9 == uVar4) {
      bVar13 = uVar11 <= uVar2;
    }
    iVar7 = iVar7 + (uint)bVar13;
    uVar8 = iVar7 + 0x3fd;
    if (!bVar13) {
      uVar4 = uVar4 >> 1;
      uVar11 = (uint)((byte)(param_3 >> 0x18) & 1) << 0x1f | (param_3 & 0xffffff) << 7;
    }
    uVar10 = uVar2 - uVar11;
    uVar9 = uVar9 - (uVar4 + (uVar2 < uVar11));
    uVar5 = uVar4 >> 1;
    uVar3 = (uint)((byte)uVar4 & 1) << 0x1f | uVar11 >> 1;
    uVar2 = 0x100000;
    uVar11 = 0x80000;
    while( true ) {
      bVar13 = uVar3 <= uVar10;
      if (uVar5 < uVar9 || uVar9 - uVar5 < (uint)bVar13) {
        uVar10 = uVar10 - uVar3;
        uVar2 = uVar2 | uVar11;
        uVar9 = uVar9 - (uVar5 + !bVar13);
      }
      uVar4 = uVar5 >> 1;
      uVar3 = (uint)((byte)uVar5 & 1) << 0x1f | uVar3 >> 1;
      bVar13 = uVar3 <= uVar10;
      if (uVar4 < uVar9 || uVar9 - uVar4 < (uint)bVar13) {
        uVar10 = uVar10 - uVar3;
        uVar2 = uVar2 | uVar11 >> 1;
        uVar9 = uVar9 - (uVar4 + !bVar13);
      }
      uVar12 = uVar5 >> 2;
      uVar1 = (uint)((byte)uVar4 & 1) << 0x1f | uVar3 >> 1;
      bVar13 = uVar1 <= uVar10;
      if (uVar12 < uVar9 || uVar9 - uVar12 < (uint)bVar13) {
        uVar10 = uVar10 - uVar1;
        uVar2 = uVar2 | uVar11 >> 2;
        uVar9 = uVar9 - (uVar12 + !bVar13);
      }
      uVar5 = uVar5 >> 3;
      uVar3 = (uint)((byte)uVar12 & 1) << 0x1f | uVar1 >> 1;
      bVar13 = uVar3 <= uVar10;
      if (uVar5 < uVar9 || uVar9 - uVar5 < (uint)bVar13) {
        uVar10 = uVar10 - uVar3;
        uVar2 = uVar2 | uVar11 >> 3;
        uVar9 = uVar9 - (uVar5 + !bVar13);
      }
      uVar4 = uVar9 | uVar10;
      if (uVar4 == 0) break;
      uVar9 = uVar9 << 4 | uVar10 >> 0x1c;
      uVar10 = uVar10 << 4;
      uVar5 = uVar5 << 3 | uVar3 >> 0x1d;
      uVar3 = (uVar1 >> 1) << 3;
      uVar11 = uVar11 >> 4;
      if (uVar11 == 0) {
        if ((uVar6 & 0x100000) != 0) goto LAB_001fbc0c;
        uVar6 = uVar6 | uVar2;
        uVar2 = 0;
        uVar11 = 0x80000000;
      }
    }
    if ((uVar6 & 0x100000) == 0) {
      uVar6 = uVar6 | uVar2;
      uVar2 = 0;
    }
LAB_001fbc0c:
    bVar14 = 0xfc < uVar8;
    bVar15 = SBORROW4(uVar8,0xfd);
    uVar12 = iVar7 + 0x300;
    bVar13 = uVar12 == 0;
    uVar11 = uVar12;
    if (bVar14 && !bVar13) {
      bVar14 = 0x6ff < uVar12;
      bVar15 = SBORROW4(uVar12,0x700);
      uVar11 = iVar7 - 0x400;
      bVar13 = uVar12 == 0x700;
    }
    if (!bVar14 || bVar13) {
      bVar13 = uVar5 <= uVar9;
      if (uVar9 == uVar5) {
        bVar13 = uVar3 <= uVar10;
      }
      if (uVar9 == uVar5 && uVar10 == uVar3) {
        bVar13 = (bool)((byte)uVar2 & 1);
      }
      return CONCAT44(uVar6 + uVar8 * 0x100000 + (uint)CARRY4(uVar2,(uint)bVar13),uVar2 + bVar13);
    }
  }
  if (!bVar13 && (int)uVar11 < 0 == bVar15) {
    return (ulonglong)(uVar6 & 0x80000000 | 0x7ff00000) << 0x20;
  }
  if ((int)uVar8 < -0x35) {
    return (ulonglong)(uVar6 & 0x80000000) << 0x20;
  }
  uVar11 = -uVar8;
  uVar9 = uVar11 - 0x20;
  if (0x1f < (int)uVar11) {
    uVar8 = uVar2 >> (uVar9 & 0xff) | uVar6 << (0x20 - uVar9 & 0xff);
    uVar11 = (uVar6 >> (uVar9 & 0xff) & ~((uVar6 & 0x80000000) >> (uVar9 & 0xff))) -
             ((int)uVar8 >> 0x1f);
    if ((uVar4 == 0 && uVar2 << (0x20 - uVar9 & 0xff) == 0) && (uVar8 & 0x7fffffff) == 0) {
      uVar11 = uVar11 & ~(uVar8 >> 0x1f);
    }
    return CONCAT44(uVar6,uVar11) & 0x80000000ffffffff;
  }
  if (uVar11 - 0x14 == 0 || (int)uVar9 < -0xc) {
    uVar9 = uVar2 << (uVar8 + 0x20 & 0xff);
    uVar2 = uVar2 >> (uVar11 & 0xff) | uVar6 << (uVar8 + 0x20 & 0xff);
    uVar8 = uVar2 + -((int)uVar9 >> 0x1f);
    if (uVar4 == 0 && (uVar9 & 0x7fffffff) == 0) {
      uVar8 = uVar8 & ~(uVar9 >> 0x1f);
    }
    return CONCAT44((uVar6 & 0x80000000) + ((uVar6 & 0x7fffffff) >> (uVar11 & 0xff)) +
                    (uint)CARRY4(uVar2,-((int)uVar9 >> 0x1f)),uVar8);
  }
  uVar8 = 0xc - (uVar11 - 0x14);
  uVar11 = uVar2 << (uVar8 & 0xff);
  uVar2 = uVar2 >> (0x20 - uVar8 & 0xff) | uVar6 << (uVar8 & 0xff);
  uVar8 = uVar2 + -((int)uVar11 >> 0x1f);
  if (uVar4 == 0 && (uVar11 & 0x7fffffff) == 0) {
    uVar8 = uVar8 & ~(uVar11 >> 0x1f);
  }
  return CONCAT44((uVar6 & 0x80000000) + (uint)CARRY4(uVar2,-((int)uVar11 >> 0x1f)),uVar8);
}



/* 0x001ebcd0 __gedf2 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Type propagation algorithm not settling */

undefined4 __gedf2(int param_1,uint param_2,int param_3,uint param_4)

{
  bool bVar1;
  bool bVar2;
  
  if (((int)(param_2 << 1) >> 0x15 == -1 || (int)(param_4 << 1) >> 0x15 == -1) &&
     ((((int)(param_2 << 1) >> 0x15 == -1 && (param_1 != 0 || (param_2 & 0xfffff) != 0)) ||
      (((int)(param_4 << 1) >> 0x15 == -1 && (param_3 != 0 || (param_4 & 0xfffff) != 0)))))) {
    return 0xffffffff;
  }
  bVar1 = (param_2 & 0x7fffffff) == 0;
  bVar2 = param_1 == 0 && bVar1;
  if (param_1 == 0 && bVar1) {
    bVar2 = param_3 == 0 && (param_4 & 0x7fffffff) == 0;
  }
  if (!bVar2) {
    bVar2 = param_2 == param_4;
  }
  if (!bVar2 || param_1 != param_3) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  return 0;
}



/* 0x001ebcd8 __ledf2 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Type propagation algorithm not settling */

undefined4 __ledf2(int param_1,uint param_2,int param_3,uint param_4)

{
  bool bVar1;
  bool bVar2;
  
  if (((int)(param_2 << 1) >> 0x15 == -1 || (int)(param_4 << 1) >> 0x15 == -1) &&
     ((((int)(param_2 << 1) >> 0x15 == -1 && (param_1 != 0 || (param_2 & 0xfffff) != 0)) ||
      (((int)(param_4 << 1) >> 0x15 == -1 && (param_3 != 0 || (param_4 & 0xfffff) != 0)))))) {
    return 1;
  }
  bVar1 = (param_2 & 0x7fffffff) == 0;
  bVar2 = param_1 == 0 && bVar1;
  if (param_1 == 0 && bVar1) {
    bVar2 = param_3 == 0 && (param_4 & 0x7fffffff) == 0;
  }
  if (!bVar2) {
    bVar2 = param_2 == param_4;
  }
  if (!bVar2 || param_1 != param_3) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  return 0;
}



/* 0x001ebce0 __eqdf2 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Type propagation algorithm not settling */

undefined4 __eqdf2(int param_1,uint param_2,int param_3,uint param_4)

{
  bool bVar1;
  bool bVar2;
  
  if (((int)(param_2 << 1) >> 0x15 == -1 || (int)(param_4 << 1) >> 0x15 == -1) &&
     ((((int)(param_2 << 1) >> 0x15 == -1 && (param_1 != 0 || (param_2 & 0xfffff) != 0)) ||
      (((int)(param_4 << 1) >> 0x15 == -1 && (param_3 != 0 || (param_4 & 0xfffff) != 0)))))) {
    return 1;
  }
  bVar1 = (param_2 & 0x7fffffff) == 0;
  bVar2 = param_1 == 0 && bVar1;
  if (param_1 == 0 && bVar1) {
    bVar2 = param_3 == 0 && (param_4 & 0x7fffffff) == 0;
  }
  if (!bVar2) {
    bVar2 = param_2 == param_4;
  }
  if (!bVar2 || param_1 != param_3) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  return 0;
}



/* 0x001ebd68 __aeabi_cdrcmple */

undefined4
__aeabi_cdrcmple(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  __eqdf2(param_3,param_4,param_1,param_2);
  return param_3;
}



/* 0x001ebd84 __aeabi_cdcmple */

undefined4 __aeabi_cdcmple(undefined4 param_1)

{
  __eqdf2();
  return param_1;
}



/* 0x001ebd98 __aeabi_dcmpeq */

undefined1 __aeabi_dcmpeq(void)

{
  undefined1 in_ZR;
  
  __aeabi_cdcmple();
  return in_ZR;
}



/* 0x001ebdac __aeabi_dcmplt */

bool __aeabi_dcmplt(void)

{
  undefined1 in_CY;
  
  __aeabi_cdcmple();
  return !(bool)in_CY;
}



/* 0x001ebdc0 __aeabi_dcmple */

void __aeabi_dcmple(void)

{
  code *UNRECOVERED_JUMPTABLE;
  undefined1 in_ZR;
  undefined1 in_CY;
  
  __aeabi_cdcmple();
                    /* WARNING: Could not recover jumptable at 0x001fbdd0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(!(bool)in_CY || (bool)in_ZR);
  return;
}



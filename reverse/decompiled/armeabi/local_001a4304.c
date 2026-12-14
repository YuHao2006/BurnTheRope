/* Ghidra decompiler output. Inferred types and names require review. */

/* 0x001a4304 FUN_001b4304 */

int FUN_001b4304(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  bool bVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  char local_32;
  char local_31;
  int *local_30;
  int local_2c [2];
  
  *(undefined4 *)(param_1 + 0x410) = 1;
  local_30 = (int *)0x0;
  local_2c[0] = 0;
  iVar2 = Curl_pretransfer();
  if (iVar2 == 0) {
    do {
      local_31 = '\x01';
      Curl_pgrsTime(param_1,7);
      iVar2 = Curl_connect(param_1,&local_30,&local_32,&local_31);
      if (iVar2 != 0) {
LAB_001b45cc:
        if (local_2c[0] != 0) {
          (*Curl_cfree)();
        }
        if (iVar2 != 0) {
          if (*(char *)(param_1 + 0x8454) == '\0') {
            iVar7 = curl_easy_strerror(iVar2);
            if (iVar7 == 0) {
              Curl_failf(param_1,"unspecified error %d",iVar2);
            }
            else {
              Curl_failf(param_1,&DAT_00236440);
            }
          }
          Curl_posttransfer(param_1);
          return iVar2;
        }
        break;
      }
      if (local_32 != '\0') {
        Curl_disconnect(local_30,0);
        iVar2 = 6;
        goto LAB_001b45cc;
      }
      if (*(char *)(param_1 + 0x255) != '\0') {
        *(undefined1 *)(local_30 + 0x65) = 0;
        iVar2 = Curl_done(&local_30,0,0);
        goto LAB_001b45cc;
      }
      iVar2 = Curl_do(&local_30,&local_32);
      piVar1 = local_30;
      if (iVar2 != 0) {
        if (local_30 != (int *)0x0) {
          Curl_done(&local_30,iVar2,0);
        }
        goto LAB_001b45cc;
      }
      iVar7 = *local_30;
      if ((*(char *)(iVar7 + 0x318) != '\0') && ((*(uint *)(iVar7 + 0x853c) & 0xfffffffd) == 4)) {
        *(undefined1 *)(local_30 + 0x65) = 0;
        iVar2 = Curl_done(&local_30,0,0);
        goto LAB_001b45cc;
      }
      local_31 = '\0';
      iVar9 = local_30[0x73];
      if (((iVar9 != -1) || (local_30[0x74] != -1)) &&
         ((*(char *)(iVar7 + 0xb2) != '\0' || (*(char *)(iVar7 + 0x233) == '\0')))) {
        bVar6 = true;
        while( true ) {
          iVar8 = piVar1[0x74];
          if (piVar1[0xf4] == 0) {
            uVar10 = *(uint *)(iVar7 + 0x98);
          }
          else {
            uVar10 = piVar1[0xf4] & 3;
          }
          if (((uVar10 & 2) == 0) ||
             ((*(int *)(iVar7 + 0x170) != 0 && (*(int *)(iVar7 + 0x170) <= *(int *)(iVar7 + 0x37c)))
             )) {
            if ((*(char *)(iVar7 + 0x235) != '\0') &&
               ((*(int *)(iVar7 + 0x170) != 0 && (*(int *)(iVar7 + 0x170) < *(int *)(iVar7 + 0x37c))
                ))) {
              Curl_sleep_time();
            }
            if ((uVar10 & 2) != 0) {
              *(uint *)(iVar7 + 0x98) = *(uint *)(iVar7 + 0x98) | 8;
            }
            iVar8 = -1;
          }
          else {
            *(uint *)(iVar7 + 0x98) = *(uint *)(iVar7 + 0x98) & 0xfffffff7;
          }
          if (((uVar10 & 1) == 0) ||
             ((*(int *)(iVar7 + 0x174) != 0 && (*(int *)(iVar7 + 0x174) <= *(int *)(iVar7 + 0x378)))
             )) {
            if ((*(char *)(iVar7 + 0x235) == '\0') &&
               ((iVar9 = *(int *)(iVar7 + 0x174), iVar9 != 0 && (iVar9 < *(int *)(iVar7 + 0x378)))))
            {
              iVar4 = *(int *)(iVar7 + 0x1fc);
              if (iVar4 == 0) {
                iVar4 = 0x4000;
              }
              Curl_sleep_time(iVar9,*(int *)(iVar7 + 0x378),iVar4);
            }
            uVar5 = *(uint *)(iVar7 + 0x98);
            iVar9 = -1;
            if ((uVar10 & 1) != 0) {
              uVar5 = uVar5 | 4;
              *(uint *)(iVar7 + 0x98) = uVar5;
            }
          }
          else {
            uVar5 = *(uint *)(iVar7 + 0x98) & 0xfffffffb;
            *(uint *)(iVar7 + 0x98) = uVar5;
          }
          if ((uVar5 & 0x10) != 0) {
            iVar9 = -1;
          }
          if ((uVar5 & 0x20) != 0) {
            iVar8 = -1;
          }
          if (((!bVar6) || (iVar8 == -1 && iVar9 == -1)) &&
             (iVar4 = Curl_timeleft(iVar7,iVar7 + 0x3c,0), iVar4 < 0)) {
            iVar9 = 0x1c;
            goto LAB_001b4568;
          }
          iVar9 = Curl_socket_ready(iVar9,iVar8);
          if (iVar9 == -1) {
            piVar3 = (int *)__errno();
            if (*piVar3 != 4) {
              iVar2 = 0x38;
              goto LAB_001b44d8;
            }
          }
          else {
            iVar9 = Curl_readwrite(piVar1,&local_31);
            if (iVar9 != 0) {
              if (iVar9 != 0x38) goto LAB_001b4568;
              iVar2 = iVar9;
              goto LAB_001b44d8;
            }
            bVar6 = false;
          }
          if (local_31 != '\0') break;
          iVar9 = piVar1[0x73];
        }
      }
LAB_001b44d8:
      iVar9 = Curl_retry_request(local_30,local_2c);
      if (iVar9 != 0) {
LAB_001b4568:
        *(undefined1 *)(local_30 + 0x65) = 1;
        if (local_30[0x4d] != -1) {
          Curl_closesocket();
          local_30[0x4d] = -1;
        }
        Curl_done(&local_30,iVar9,0);
        iVar2 = iVar9;
        goto LAB_001b45cc;
      }
      if (local_2c[0] == 0) {
        if (iVar2 != 0) {
          iVar9 = iVar2;
          goto LAB_001b4568;
        }
        if (*(int *)(param_1 + 0xa4) == 0) {
          if (*(int *)(param_1 + 0xa0) == 0) {
            bVar6 = false;
            iVar7 = 0;
          }
          else {
            local_2c[0] = (*Curl_cstrdup)();
            if (local_2c[0] == 0) goto LAB_001b48a4;
            bVar6 = true;
            iVar7 = 1;
          }
        }
        else {
          local_2c[0] = (*Curl_cstrdup)();
          if (local_2c[0] == 0) {
LAB_001b48a4:
            iVar9 = 0x1b;
            goto LAB_001b4568;
          }
          bVar6 = true;
          iVar7 = 3;
        }
      }
      else {
        bVar6 = true;
        iVar7 = 2;
      }
      iVar2 = Curl_done(&local_30,0,0);
      if (iVar2 != 0) {
        bVar6 = false;
      }
      if ((!bVar6) || (iVar2 = Curl_follow(param_1,local_2c[0],iVar7), iVar2 != 0))
      goto LAB_001b45cc;
      local_2c[0] = 0;
    } while (iVar7 != 1);
    iVar2 = Curl_posttransfer(param_1);
  }
  return iVar2;
}



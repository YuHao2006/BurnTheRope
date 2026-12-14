/* Ghidra decompiler output. Inferred types and names require review. */

/* 0x0019b104 Curl_multi_canPipeline */

undefined1 Curl_multi_canPipeline(int param_1)

{
  return *(undefined1 *)(param_1 + 0x60);
}



/* 0x0019b10c Curl_multi_handlePipeBreak */

void Curl_multi_handlePipeBreak(int param_1)

{
  if (*(int *)(param_1 + 0x204) != 0) {
    *(undefined4 *)(*(int *)(param_1 + 0x204) + 0xc) = 0;
  }
  return;
}



/* 0x0019b120 curl_multi_fdset */

undefined4 curl_multi_fdset(int *param_1,int param_2,int param_3,undefined4 param_4,uint *param_5)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  uint local_3c [6];
  
  if ((param_1 == (int *)0x0) || (*param_1 != 0xbab1e)) {
    return 1;
  }
  param_1 = param_1 + 1;
  piVar6 = (int *)*param_1;
  if (piVar6 == param_1) {
    uVar5 = 0xffffffff;
  }
  else {
    uVar5 = 0xffffffff;
    do {
      iVar1 = FUN_001aab64(piVar6,local_3c);
      iVar7 = 0;
      uVar3 = 0;
      do {
        uVar4 = 0xffffffff;
        if ((iVar1 >> (uVar3 & 0xff) & 1U) != 0) {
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
        iVar7 = iVar7 + 4;
        if (uVar4 == 0xffffffff) break;
        if ((int)uVar5 < (int)uVar4) {
          uVar5 = uVar4;
        }
      } while (uVar3 != 5);
      piVar6 = (int *)*piVar6;
    } while (piVar6 != param_1);
  }
  *param_5 = uVar5;
  return 0;
}



/* 0x0019b228 curl_multi_cleanup */

undefined4 curl_multi_cleanup(int *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;
  
  if ((param_1 == (int *)0x0) || (*param_1 != 0xbab1e)) {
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
        if (piVar3[1] <= iVar5) goto LAB_001ab2e0;
      }
    } while (iVar5 < piVar3[1]);
  }
LAB_001ab2e0:
  piVar6 = (int *)param_1[0x1b];
  if (piVar6 != (int *)0x0) {
    do {
      *(undefined4 *)(piVar6[1] + 0x8508) = 0;
      if (*(char *)(piVar6[1] + 0x850c) != '\0') {
        Curl_close();
      }
      piVar3 = (int *)*piVar6;
      (*Curl_cfree)(piVar6);
      piVar6 = piVar3;
    } while (piVar3 != (int *)0x0);
    piVar3 = (int *)param_1[0x19];
  }
  Curl_rm_connc(piVar3);
  Curl_llist_destroy(param_1[0x12],0);
  piVar3 = (int *)param_1[1];
  while (piVar3 != param_1 + 1) {
    puVar4 = (undefined4 *)piVar3[2];
    piVar6 = (int *)*piVar3;
    if (puVar4[1] == 3) {
      *puVar4 = 0;
      *(undefined4 *)(piVar3[2] + 4) = 0;
      puVar4 = (undefined4 *)piVar3[2];
    }
    puVar4[0x105] = 0;
    Curl_easy_addmulti(piVar3[2],0);
    (*Curl_cfree)(piVar3);
    piVar3 = piVar6;
  }
  (*Curl_cfree)(param_1);
  return 0;
}



/* 0x0019b3dc curl_multi_info_read */

undefined4 curl_multi_info_read(int *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  
  *param_2 = 0;
  if (((param_1 == (int *)0x0) || (*param_1 != 0xbab1e)) ||
     (iVar1 = Curl_llist_count(param_1[0x12]), iVar1 == 0)) {
    return 0;
  }
  puVar3 = *(undefined4 **)param_1[0x12];
  uVar4 = *puVar3;
  Curl_llist_remove((undefined4 *)param_1[0x12],puVar3,0);
  Curl_llist_count(param_1[0x12]);
  uVar2 = curlx_uztosi();
  *param_2 = uVar2;
  return uVar4;
}



/* 0x0019b458 curl_multi_setopt */

undefined4 curl_multi_setopt(int *param_1,uint param_2,int param_3)

{
  if ((param_1 == (int *)0x0) || (*param_1 != 0xbab1e)) {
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



/* 0x0019b55c curl_multi_timeout */

undefined4 curl_multi_timeout(int *param_1,undefined4 *param_2)

{
  if ((param_1 == (int *)0x0) || (*param_1 != 0xbab1e)) {
    return 1;
  }
  if (param_1[0x16] == 0) {
    *param_2 = 0xffffffff;
    return 0;
  }
  FUN_001aa914(param_1 + 0x16);
  return 0;
}



/* 0x0019b5b0 Curl_expire */

void Curl_expire(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int local_28;
  int iStack_24;
  int local_20;
  int local_1c;
  
  iVar2 = *(int *)(param_1 + 8);
  if (iVar2 != 0) {
    if (param_2 != 0) {
      curlx_tvnow(&local_28);
      local_20 = param_2 / 1000 + local_28;
      local_1c = (param_2 % 1000) * 1000 + iStack_24;
      if (999999 < local_1c) {
        local_20 = local_20 + 1;
        local_1c = local_1c + -1000000;
      }
      piVar4 = (int *)(param_1 + 34000);
      if ((*(int *)(param_1 + 34000) != 0) || (*(int *)(param_1 + 0x84d4) != 0)) {
        iVar3 = curlx_tvdiff(local_20,local_1c,*piVar4,*(undefined4 *)(param_1 + 0x84d4));
        if (0 < iVar3) {
          FUN_001aa834(*(undefined4 *)(param_1 + 0x84f0),&local_20);
          return;
        }
        FUN_001aa834(*(undefined4 *)(param_1 + 0x84f0),piVar4);
        iVar3 = Curl_splayremovebyaddr(*(undefined4 *)(iVar2 + 0x58),param_1 + 0x84d8);
        if (iVar3 != 0) {
          Curl_infof(param_1,"Internal error removing splay node = %d\n");
        }
      }
      *piVar4 = local_20;
      *(int *)(param_1 + 0x84d4) = local_1c;
      *(int *)(param_1 + 0x84ec) = param_1;
      uVar1 = Curl_splayinsert(*piVar4,*(undefined4 *)(param_1 + 0x84d4),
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



/* 0x0019b790 curl_multi_remove_handle */

undefined4 curl_multi_remove_handle(int *param_1,int param_2)

{
  bool bVar1;
  code *pcVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  bool bVar15;
  
  if ((param_1 == (int *)0x0) || (*param_1 != 0xbab1e)) {
    uVar3 = 1;
  }
  else {
    if ((*(int *)(param_2 + 0x85f8) != -0x3f212453) ||
       (piVar10 = *(int **)(param_2 + 0xc), piVar10 == (int *)0x0)) {
      return 2;
    }
    uVar12 = piVar10[4];
    piVar6 = (int *)piVar10[3];
    if (piVar6 == (int *)0x0) {
      bVar15 = false;
    }
    else {
      bVar15 = *piVar6 == piVar10[2];
    }
    if (uVar12 < 0xf) {
      param_1[0x11] = param_1[0x11] + -1;
      piVar6 = (int *)piVar10[3];
    }
    if (((piVar6 != (int *)0x0) &&
        (1 < (uint)(*(int *)(piVar6[0x82] + 0xc) + *(int *)(piVar6[0x81] + 0xc)))) &&
       (piVar10[4] - 7U < 8)) {
      *(undefined1 *)(piVar6 + 0x65) = 1;
      *(int *)piVar10[3] = piVar10[2];
    }
    Curl_expire(piVar10[2],0);
    if (*(int *)(param_2 + 0x84f0) != 0) {
      Curl_llist_destroy(*(int *)(param_2 + 0x84f0),0);
      *(undefined4 *)(param_2 + 0x84f0) = 0;
    }
    if (((undefined4 *)piVar10[2])[1] == 3) {
      *(undefined4 *)piVar10[2] = 0;
      *(undefined4 *)(piVar10[2] + 4) = 0;
    }
    if (piVar10[3] != 0) {
      if (bVar15) {
        Curl_done(piVar10 + 3,piVar10[5],uVar12 < 0xf);
        if ((int *)piVar10[3] != (int *)0x0) {
          *(int *)piVar10[3] = piVar10[2];
        }
      }
      else {
        Curl_getoff_all_pipelines(piVar10[2]);
      }
    }
    piVar6 = (int *)param_1[0x19];
    iVar13 = piVar10[2];
    if (0 < piVar6[1]) {
      iVar8 = 0;
      do {
        piVar9 = *(int **)(*piVar6 + iVar8 * 4);
        if ((piVar9 != (int *)0x0) && (iVar13 == *piVar9)) {
          if ((*(uint *)(piVar9[0x70] + 0x3c) & 4) == 0) {
            *piVar9 = 0;
            piVar6 = (int *)param_1[0x19];
          }
          else {
            if ((int *)param_1[0x1b] == (int *)0x0) {
LAB_001abbdc:
              piVar6 = (int *)(*Curl_ccalloc)(1,8);
              if (piVar6 == (int *)0x0) {
                Curl_disconnect(piVar9,0);
                *(undefined4 *)(*(int *)param_1[0x19] + iVar8 * 4) = 0;
                piVar6 = (int *)param_1[0x19];
                goto LAB_001ab948;
              }
              piVar6[1] = iVar13;
              *piVar6 = param_1[0x1b];
              param_1[0x1b] = (int)piVar6;
            }
            else {
              bVar1 = true;
              piVar11 = (int *)0x0;
              piVar6 = (int *)param_1[0x1b];
              do {
                iVar4 = ((int *)param_1[0x19])[1];
                if (iVar4 < 1) {
                  iVar14 = piVar6[1];
                }
                else {
                  iVar7 = 0;
                  iVar14 = piVar6[1];
                  piVar5 = (int *)(*(int *)param_1[0x19] + -4);
                  do {
                    piVar5 = piVar5 + 1;
                    iVar7 = iVar7 + 1;
                    if (((int *)*piVar5 != (int *)0x0) && (*(int *)*piVar5 == iVar14)) {
                      piVar5 = (int *)*piVar6;
                      if (iVar13 == iVar14) {
                        bVar1 = false;
                      }
                      goto LAB_001abb30;
                    }
                  } while (iVar7 != iVar4);
                }
                piVar5 = (int *)*piVar6;
                *(undefined4 *)(iVar14 + 0x8508) = 0;
                if (*(char *)(piVar6[1] + 0x850c) != '\0') {
                  Curl_infof(iVar13,"Delayed kill of easy handle %p\n");
                  Curl_close(piVar6[1]);
                }
                if (piVar11 == (int *)0x0) {
                  param_1[0x1b] = (int)piVar5;
                }
                else {
                  *piVar11 = (int)piVar5;
                }
                (*Curl_cfree)(piVar6);
                piVar6 = piVar11;
LAB_001abb30:
                piVar11 = piVar6;
                piVar6 = piVar5;
              } while (piVar5 != (int *)0x0);
              if (bVar1) goto LAB_001abbdc;
            }
            *(int **)(iVar13 + 0x8508) = param_1;
            piVar6 = (int *)param_1[0x19];
          }
        }
LAB_001ab948:
        iVar8 = iVar8 + 1;
      } while (iVar8 < piVar6[1]);
      iVar13 = piVar10[2];
    }
    if (*(int *)(*(int *)(iVar13 + 0x414) + 8) == 1) {
      *(undefined4 *)(iVar13 + 0x414) = 0;
      *(undefined4 *)(piVar10[2] + 0x420) = 0xffffffff;
      iVar13 = piVar10[3];
      if (((iVar13 != 0) && (bVar15)) &&
         (*(int *)(*(int *)(iVar13 + 0x208) + 0xc) + *(int *)(*(int *)(iVar13 + 0x204) + 0xc) == 0))
      {
        *(undefined4 *)(iVar13 + 0x34) = 0xffffffff;
      }
    }
    piVar10[4] = 0xf;
    FUN_001aac4c(param_1,piVar10);
    Curl_easy_addmulti(piVar10[2],0);
    piVar6 = *(int **)param_1[0x12];
    if (piVar6 != (int *)0x0) {
      iVar13 = *(int *)(*piVar6 + 4);
      while (iVar13 != piVar10[2]) {
        piVar6 = (int *)piVar6[2];
        if (piVar6 == (int *)0x0) goto LAB_001aba10;
        iVar13 = *(int *)(*piVar6 + 4);
      }
      Curl_llist_remove((int *)param_1[0x12],piVar6,0);
    }
LAB_001aba10:
    if ((int *)piVar10[1] != (int *)0x0) {
      *(int *)piVar10[1] = *piVar10;
    }
    if (*piVar10 != 0) {
      *(int *)(*piVar10 + 4) = piVar10[1];
    }
    pcVar2 = Curl_cfree;
    *(undefined4 *)(piVar10[2] + 0x204) = 0;
    *(undefined4 *)(piVar10[2] + 0xc) = 0;
    (*pcVar2)(piVar10);
    param_1[0x10] = param_1[0x10] + -1;
    FUN_001aa9a8(param_1);
    uVar3 = 0;
  }
  return uVar3;
}



/* 0x0019bc54 curl_multi_add_handle */

undefined4 curl_multi_add_handle(int *param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  
  if ((param_1 == (int *)0x0) || (*param_1 != 0xbab1e)) {
    return 1;
  }
  if ((*(int *)(param_2 + 0x85f8) != -0x3f212453) || (*(int *)(param_2 + 8) != 0)) {
    return 2;
  }
  iVar1 = Curl_llist_alloc(FUN_001aa814);
  *(int *)(param_2 + 0x84f0) = iVar1;
  if (iVar1 == 0) {
    return 3;
  }
  puVar2 = (undefined4 *)(*Curl_ccalloc)(1,0x3c);
  if (puVar2 == (undefined4 *)0x0) {
    return 3;
  }
  piVar7 = (int *)param_1[0x1b];
  if (piVar7 != (int *)0x0) {
    piVar5 = (int *)*piVar7;
    if (piVar7[1] == param_2) {
      (*Curl_cfree)(piVar7);
      param_1[0x1b] = (int)piVar5;
    }
    else {
      while (piVar6 = piVar5, piVar6 != (int *)0x0) {
        piVar5 = (int *)*piVar6;
        if (piVar6[1] == param_2) {
          (*Curl_cfree)(piVar6);
          *piVar7 = (int)piVar5;
          break;
        }
        piVar7 = piVar6;
      }
    }
  }
  puVar2[2] = param_2;
  if (puVar2[4] != 0) {
    puVar2[4] = 0;
  }
  *(undefined4 **)(param_2 + 0xc) = puVar2;
  piVar7 = (int *)puVar2[2];
  if (*piVar7 == 0) {
LAB_001abd70:
    *piVar7 = param_1[0x15];
    *(undefined4 *)(puVar2[2] + 4) = 3;
    piVar7 = (int *)puVar2[2];
  }
  else {
    if (piVar7[1] == 1) {
      Curl_hash_destroy();
      *(undefined4 *)puVar2[2] = 0;
      *(undefined4 *)(puVar2[2] + 4) = 0;
      piVar7 = (int *)puVar2[2];
      if (*piVar7 == 0) goto LAB_001abd70;
    }
    if (piVar7[1] == 0) goto LAB_001abd70;
  }
  if (piVar7[0x105] == 0) {
    piVar7[0x105] = param_1[0x19];
    piVar7 = (int *)puVar2[2];
  }
  else if (*(int *)(piVar7[0x105] + 8) == 0) {
    Curl_rm_connc();
    *(int *)(puVar2[2] + 0x414) = param_1[0x19];
    piVar7 = (int *)puVar2[2];
  }
  *(undefined4 *)(piVar7[0x105] + 8) = 1;
  *puVar2 = param_1 + 1;
  puVar2[1] = param_1[2];
  param_1[2] = (int)puVar2;
  *(undefined4 **)puVar2[1] = puVar2;
  Curl_easy_addmulti(param_2,param_1);
  *(undefined4 **)(puVar2[2] + 0x204) = puVar2;
  Curl_expire(puVar2[2],1);
  iVar1 = param_1[0x10];
  param_1[0x10] = iVar1 + 1;
  iVar3 = *(int *)(param_1[0x19] + 4);
  iVar1 = (iVar1 + 1) * 4;
  if (iVar3 < iVar1) {
    iVar4 = param_1[0x1a];
    if ((iVar4 != 0) && (iVar4 < iVar1)) {
      if (iVar4 <= iVar3) goto LAB_001abe38;
      iVar1 = iVar4;
    }
    iVar1 = Curl_ch_connc(param_2,param_1[0x19],iVar1);
    if (iVar1 != 0) {
      curl_multi_remove_handle(param_1,param_2);
      return 3;
    }
  }
LAB_001abe38:
  param_1[0x11] = param_1[0x11] + 1;
  memset(param_1 + 0x1e,0,8);
  FUN_001aa9a8(param_1);
  return 0;
}



/* 0x0019cef8 curl_multi_perform */

int curl_multi_perform(int *param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int local_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  
  curlx_tvnow(&local_30);
  if ((param_1 == (int *)0x0) || (*param_1 != 0xbab1e)) {
    return 1;
  }
  iVar4 = 0;
  for (piVar2 = (int *)param_1[1]; piVar2 != param_1 + 1; piVar2 = (int *)*piVar2) {
    iVar3 = piVar2[2];
    if (((*(char *)(iVar3 + 0x318) != '\0') && (*(int *)(iVar3 + 0x8548) == 0)) &&
       (iVar1 = Curl_wildcard_init(iVar3 + 0x853c), iVar1 != 0)) {
      return 3;
    }
    do {
      iVar1 = FUN_001ac008(param_1,local_30,uStack_2c,piVar2);
    } while (iVar1 == -1);
    if (*(char *)(piVar2[2] + 0x318) == '\0') {
LAB_001acfc0:
      if (iVar1 != 0) {
        iVar4 = iVar1;
      }
    }
    else if ((*(int *)(iVar3 + 0x853c) == 6) || (iVar1 != 0)) {
      Curl_wildcard_dtor(iVar3 + 0x853c);
      goto LAB_001acfc0;
    }
  }
  do {
    iVar3 = Curl_splaygetbest(local_30,uStack_2c,param_1[0x16],&local_34);
    param_1[0x16] = iVar3;
    if (local_34 == 0) break;
    FUN_001aaa88(local_30,uStack_2c,param_1 + 0x16,*(undefined4 *)(local_34 + 0x14));
  } while (local_34 != 0);
  *param_2 = param_1[0x11];
  if (iVar4 < 1) {
    FUN_001aa9a8(param_1);
  }
  return iVar4;
}



/* 0x0019d2c0 curl_multi_socket */

int curl_multi_socket(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = FUN_001ad05c(param_1,0,param_2,0,param_3);
  if (iVar1 < 1) {
    FUN_001aa9a8(param_1);
    return iVar1;
  }
  return iVar1;
}



/* 0x0019d30c curl_multi_socket_action */

int curl_multi_socket_action
              (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = FUN_001ad05c(param_1,0,param_2,param_3,param_4);
  if (iVar1 < 1) {
    FUN_001aa9a8(param_1);
    return iVar1;
  }
  return iVar1;
}



/* 0x0019d358 curl_multi_socket_all */

int curl_multi_socket_all(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_001ad05c(param_1,1,0xffffffff,0,param_2);
  if (iVar1 < 1) {
    FUN_001aa9a8(param_1);
    return iVar1;
  }
  return iVar1;
}



/* 0x0019d3a0 curl_multi_assign */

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



/* 0x0019d600 Curl_pgrsResetTimes */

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



/* 0x0019d62c Curl_pgrsTime */

void Curl_pgrsTime(int param_1,undefined4 param_2)

{
  undefined8 uVar1;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 uStack_14;
  
  switch(param_2) {
  case 1:
    curlx_tvnow(&local_40);
    uVar1 = curlx_tvdiff_secs(local_40,uStack_3c,*(undefined4 *)(param_1 + 0x3b8),
                              *(undefined4 *)(param_1 + 0x3bc));
    *(undefined8 *)(param_1 + 0x380) = uVar1;
    return;
  case 2:
    curlx_tvnow(&local_38);
    uVar1 = curlx_tvdiff_secs(local_38,uStack_34,*(undefined4 *)(param_1 + 0x3b8),
                              *(undefined4 *)(param_1 + 0x3bc));
    *(undefined8 *)(param_1 + 0x388) = uVar1;
    return;
  case 3:
    curlx_tvnow(&local_30);
    uVar1 = curlx_tvdiff_secs(local_30,uStack_2c,*(undefined4 *)(param_1 + 0x3b8),
                              *(undefined4 *)(param_1 + 0x3bc));
    *(undefined8 *)(param_1 + 0x390) = uVar1;
    return;
  case 4:
    curlx_tvnow(&local_28);
    uVar1 = curlx_tvdiff_secs(local_28,uStack_24,*(undefined4 *)(param_1 + 0x3b8),
                              *(undefined4 *)(param_1 + 0x3bc));
    *(undefined8 *)(param_1 + 0x398) = uVar1;
    return;
  case 5:
    curlx_tvnow(&local_20);
    uVar1 = curlx_tvdiff_secs(local_20,uStack_1c,*(undefined4 *)(param_1 + 0x3b8),
                              *(undefined4 *)(param_1 + 0x3bc));
    *(undefined8 *)(param_1 + 0x3a0) = uVar1;
    return;
  case 6:
    break;
  case 7:
    curlx_tvnow(&local_48);
    *(undefined4 *)(param_1 + 0x3b8) = local_48;
    *(undefined4 *)(param_1 + 0x3bc) = uStack_44;
    return;
  case 8:
    curlx_tvnow(&local_18);
    uVar1 = curlx_tvdiff_secs(local_18,uStack_14,*(undefined4 *)(param_1 + 0x3b0),
                              *(undefined4 *)(param_1 + 0x3b4));
    *(undefined8 *)(param_1 + 0x3a8) = uVar1;
  }
  return;
}



/* 0x0019d78c Curl_pgrsStartNow */

void Curl_pgrsStartNow(int param_1)

{
  undefined4 local_18;
  undefined4 uStack_14;
  
  *(undefined4 *)(param_1 + 0x408) = 0;
  curlx_tvnow(&local_18);
  *(undefined4 *)(param_1 + 0x3b0) = local_18;
  *(undefined4 *)(param_1 + 0x3b4) = uStack_14;
  return;
}



/* 0x0019d7bc Curl_pgrsSetDownloadCounter */

void Curl_pgrsSetDownloadCounter(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x354) = param_2;
  return;
}



/* 0x0019d7c4 Curl_pgrsSetUploadCounter */

void Curl_pgrsSetUploadCounter(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x358) = param_2;
  return;
}



/* 0x0019d7cc Curl_pgrsSetDownloadSize */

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



/* 0x0019d7e8 Curl_pgrsSetUploadSize */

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



/* 0x0019d808 Curl_pgrsUpdate */

void Curl_pgrsUpdate(int *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  code *pcVar7;
  int iVar8;
  int extraout_r2;
  int *piVar9;
  undefined4 *puVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  undefined4 uVar15;
  int unaff_r11;
  int iVar16;
  byte bVar17;
  bool bVar18;
  byte bVar19;
  uint in_fpscr;
  uint uVar20;
  double dVar21;
  int iVar22;
  undefined4 uVar23;
  double dVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  double dVar29;
  int local_a8;
  int local_a4;
  int local_9c;
  int local_98;
  undefined1 auStack_94 [10];
  undefined1 auStack_8a [10];
  undefined1 auStack_80 [10];
  undefined1 auStack_76 [10];
  undefined1 auStack_6c [10];
  undefined1 auStack_62 [10];
  undefined1 auStack_58 [12];
  undefined1 auStack_4c [12];
  undefined1 auStack_40 [12];
  int local_34;
  
  iVar11 = *param_1;
  local_34 = __stack_chk_guard;
  iVar12 = *(int *)(iVar11 + 0x408);
  curlx_tvnow(&local_9c);
  dVar21 = 1000000.0;
  iVar16 = *(int *)(iVar11 + 0x354);
  iVar14 = *(int *)(iVar11 + 0x358);
  dVar24 = (double)VectorSignedToFloat(local_98 - *(int *)(iVar11 + 0x3b4),
                                       (byte)(in_fpscr >> 0x16) & 3);
  dVar29 = (double)VectorSignedToFloat(local_9c - *(int *)(iVar11 + 0x3b0),
                                       (byte)(in_fpscr >> 0x16) & 3);
  dVar29 = dVar29 + dVar24 / 1000000.0;
  uVar13 = in_fpscr & 0xfffffff | (uint)(dVar29 < 0.0) << 0x1f | (uint)(dVar29 == 0.0) << 0x1e;
  uVar20 = uVar13 | (uint)NAN(dVar29) << 0x1c;
  *(double *)(iVar11 + 0x370) = dVar29;
  bVar19 = (byte)(uVar13 >> 0x18);
  bVar17 = bVar19 >> 7;
  bVar18 = (bool)(bVar19 >> 6 & 1);
  bVar19 = (byte)(uVar20 >> 0x1c) & 1;
  if (bVar18 || bVar17 != bVar19) {
    *(int *)(iVar11 + 0x378) = iVar16;
    if (bVar18 || bVar17 != bVar19) {
      dVar21 = 1.0;
      unaff_r11 = iVar16;
    }
    dVar24 = (double)VectorSignedToFloat(iVar14,(byte)(uVar20 >> 0x16) & 3);
    if (bVar18 || bVar17 != bVar19) goto LAB_001ad8a8;
    unaff_r11 = iVar16;
  }
  else {
    dVar21 = (double)VectorSignedToFloat(iVar16,(byte)(uVar20 >> 0x16) & 3);
    unaff_r11 = VectorFloatToSigned(dVar21 / dVar29,3);
    *(int *)(iVar11 + 0x378) = unaff_r11;
    dVar24 = (double)VectorSignedToFloat(iVar14,(byte)(uVar20 >> 0x16) & 3);
  }
  dVar21 = dVar29;
LAB_001ad8a8:
  bVar18 = *(int *)(iVar11 + 0x348) == local_9c;
  iVar8 = local_9c;
  if (bVar18) {
    iVar8 = 0;
  }
  iVar22 = VectorFloatToSigned(dVar24 / dVar21,3);
  *(int *)(iVar11 + 0x37c) = iVar22;
  if (!bVar18) {
    *(int *)(iVar11 + 0x348) = iVar8;
    iVar12 = iVar12 % 6;
    iVar8 = iVar11 + iVar12 * 4;
    piVar9 = (int *)(iVar11 + (iVar12 + 0x7b) * 8);
    if (iVar14 < iVar16) {
      *(int *)(iVar8 + 0x3c0) = iVar16;
    }
    else {
      *(int *)(iVar8 + 0x3c0) = iVar14;
    }
    *piVar9 = local_9c;
    piVar9[1] = local_98;
    iVar12 = *(int *)(iVar11 + 0x408) + 1;
    *(int *)(iVar11 + 0x408) = iVar12;
    if (iVar12 == 1) {
      if (iVar22 < unaff_r11) {
        *(int *)(iVar11 + 0x35c) = unaff_r11;
      }
      else {
        *(int *)(iVar11 + 0x35c) = iVar22;
      }
      iVar8 = 1;
    }
    else {
      if (iVar12 < 6) {
        iVar12 = 0;
      }
      else {
        iVar12 = iVar12 % 6;
      }
      puVar10 = (undefined4 *)(iVar11 + (iVar12 + 0x7b) * 8);
      iVar14 = curlx_tvdiff(local_9c,local_98,*puVar10,puVar10[1]);
      iVar12 = *(int *)(iVar8 + 0x3c0) - *(int *)(iVar11 + (iVar12 + 0xf0) * 4);
      if (iVar14 == 0) {
        iVar14 = 1;
      }
      if (iVar12 < 0x418938) {
        uVar23 = __divsi3(iVar12 * 1000);
        iVar8 = 1;
        *(undefined4 *)(iVar11 + 0x35c) = uVar23;
      }
      else {
        iVar8 = 1;
        dVar21 = (double)VectorSignedToFloat(iVar14,(byte)(uVar20 >> 0x16) & 3);
        dVar24 = (double)VectorSignedToFloat(iVar12,(byte)(uVar20 >> 0x16) & 3);
        uVar23 = VectorFloatToSigned(dVar24 / (dVar21 / 1000.0),3);
        *(undefined4 *)(iVar11 + 0x35c) = uVar23;
      }
    }
  }
  uVar13 = *(uint *)(iVar11 + 0x368);
  if ((uVar13 & 0x10) == 0) {
    pcVar7 = *(code **)(iVar11 + 0x118);
    iVar12 = 0;
    if (pcVar7 == (code *)0x0) {
      if (iVar8 != 0) {
        if ((uVar13 & 0x80) == 0) {
          if (*(int *)(iVar11 + 0x8520) != 0) {
            curl_mfprintf(*(undefined4 *)(iVar11 + 0xb4),
                          "** Resuming transfer from byte position %ld\n");
          }
          curl_mfprintf(*(undefined4 *)(iVar11 + 0xb4),
                        "  %% Total    %% Received %% Xferd  Average Speed   Time    Time     Time  Current\n                                 Dload  Upload   Total   Spent    Left  Speed\n"
                       );
          uVar13 = *(uint *)(iVar11 + 0x368) | 0x80;
          *(uint *)(iVar11 + 0x368) = uVar13;
        }
        if (((uVar13 & 0x20) == 0) || (*(int *)(iVar11 + 0x37c) < 1)) {
          iVar14 = 0;
          local_a4 = iVar14;
        }
        else {
          iVar16 = *(int *)(iVar11 + 0x350);
          iVar14 = __divsi3(iVar16);
          if (iVar16 < 0x2711) {
            if (iVar16 < 1) {
              local_a4 = 0;
            }
            else {
              local_a4 = __divsi3(*(int *)(iVar11 + 0x358) * 100,iVar16);
            }
          }
          else {
            local_a4 = __divsi3(*(undefined4 *)(iVar11 + 0x358),iVar16 / 100,iVar16 * 0x51eb851f);
          }
        }
        if (((uVar13 & 0x40) == 0) || (*(int *)(iVar11 + 0x378) < 1)) {
          iVar16 = 0;
          local_a8 = iVar16;
        }
        else {
          iVar8 = *(int *)(iVar11 + 0x34c);
          iVar16 = __divsi3(iVar8);
          if (iVar8 < 0x2711) {
            if (iVar8 < 1) {
              local_a8 = 0;
            }
            else {
              local_a8 = __divsi3(*(int *)(iVar11 + 0x354) * 100,iVar8);
            }
          }
          else {
            local_a8 = __divsi3(*(undefined4 *)(iVar11 + 0x354),iVar8 / 100);
          }
        }
        iVar8 = VectorFloatToSigned(dVar29,3);
        if (iVar16 < iVar14) {
          iVar16 = iVar14;
        }
        if (iVar16 < 1) {
          iVar14 = 0;
        }
        else {
          iVar14 = iVar16 - iVar8;
        }
        FUN_001ad3ec(auStack_58,iVar14);
        FUN_001ad3ec(auStack_4c,iVar16);
        FUN_001ad3ec(auStack_40,iVar8);
        if ((*(uint *)(iVar11 + 0x368) & 0x20) == 0) {
          iVar16 = *(int *)(iVar11 + 0x358);
          iVar14 = iVar16;
        }
        else {
          iVar16 = *(int *)(iVar11 + 0x358);
          iVar14 = *(int *)(iVar11 + 0x350);
        }
        bVar18 = (*(uint *)(iVar11 + 0x368) & 0x40) == 0;
        if (bVar18) {
          iVar8 = *(int *)(iVar11 + 0x354);
          iVar22 = extraout_r2;
        }
        else {
          iVar8 = *(int *)(iVar11 + 0x34c);
          iVar22 = *(int *)(iVar11 + 0x354);
        }
        iVar14 = iVar14 + iVar8;
        if (bVar18) {
          iVar22 = iVar8;
        }
        if (iVar14 < 0x2711) {
          if (iVar14 < 1) {
            uVar23 = 0;
          }
          else {
            uVar23 = __divsi3((iVar16 + iVar22) * 100,iVar14);
          }
        }
        else {
          uVar23 = __divsi3(iVar16 + iVar22,iVar14 / 100);
        }
        uVar15 = *(undefined4 *)(iVar11 + 0xb4);
        uVar1 = FUN_001ad510(iVar14,auStack_80);
        uVar2 = FUN_001ad510(*(undefined4 *)(iVar11 + 0x354),auStack_94);
        uVar3 = FUN_001ad510(*(undefined4 *)(iVar11 + 0x358),auStack_8a);
        uVar4 = FUN_001ad510(*(undefined4 *)(iVar11 + 0x378),auStack_76);
        uVar5 = FUN_001ad510(*(undefined4 *)(iVar11 + 0x37c),auStack_6c);
        uVar6 = FUN_001ad510(*(undefined4 *)(iVar11 + 0x35c),auStack_62);
        curl_mfprintf(uVar15,"\r%3ld %s  %3ld %s  %3ld %s  %s  %s %s %s %s %s",uVar23,uVar1,local_a8
                      ,uVar2,local_a4,uVar3,uVar4,uVar5,auStack_4c,auStack_40,auStack_58,uVar6);
        fflush(*(FILE **)(iVar11 + 0xb4));
      }
    }
    else {
      uVar25 = VectorSignedToFloat(*(undefined4 *)(iVar11 + 0x354),(byte)(uVar20 >> 0x16) & 3);
      uVar26 = VectorSignedToFloat(*(undefined4 *)(iVar11 + 0x34c),(byte)(uVar20 >> 0x16) & 3);
      uVar27 = VectorSignedToFloat(*(undefined4 *)(iVar11 + 0x350),(byte)(uVar20 >> 0x16) & 3);
      uVar28 = VectorSignedToFloat(*(undefined4 *)(iVar11 + 0x358),(byte)(uVar20 >> 0x16) & 3);
      iVar14 = (*pcVar7)(*(undefined4 *)(iVar11 + 0x14c),pcVar7,(int)uVar26,
                         (int)((ulonglong)uVar26 >> 0x20),uVar25,uVar27,uVar28);
      if (iVar14 != 0) {
        Curl_failf(iVar11,"Callback aborted");
        iVar12 = iVar14;
      }
    }
  }
  else {
    iVar12 = 0;
  }
  if (local_34 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar12);
  }
  return;
}



/* 0x0019dda0 Curl_pgrsDone */

void Curl_pgrsDone(int *param_1)

{
  int iVar1;
  
  iVar1 = *param_1;
  *(undefined4 *)(iVar1 + 0x348) = 0;
  Curl_pgrsUpdate();
  if (((*(uint *)(iVar1 + 0x368) & 0x10) == 0) && (*(char *)(iVar1 + 0x360) == '\0')) {
    curl_mfprintf(*(undefined4 *)(iVar1 + 0xb4),&DAT_00216108);
  }
  *(undefined4 *)(iVar1 + 0x408) = 0;
  return;
}



/* 0x0019de74 Curl_write */

/* WARNING: Removing unreachable block (ram,0x001aded4) */
/* WARNING: Removing unreachable block (ram,0x001aded8) */
/* WARNING: Removing unreachable block (ram,0x001adee0) */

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



/* 0x0019dee8 Curl_read_plain */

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



/* 0x0019df2c Curl_read */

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



/* 0x0019e098 Curl_debug */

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
      puVar3 = &DAT_00219538;
      break;
    case 2:
      pcVar4 = "Header";
      puVar3 = &DAT_00219540;
      break;
    case 3:
      pcVar4 = "Data";
      puVar3 = &DAT_00219538;
      break;
    case 4:
      pcVar4 = "Data";
      puVar3 = &DAT_00219540;
      break;
    default:
      goto switchD_001ae0ec_default;
    }
    curl_msnprintf(acStack_c4,0xa0,"[%s %s %s]",pcVar4,puVar3,*(int *)(param_5 + 0x84));
    sVar1 = strlen(acStack_c4);
    iVar2 = FUN_001addf0(param_1,0,acStack_c4,sVar1);
    if (iVar2 != 0) goto LAB_001ae168;
  }
switchD_001ae0ec_default:
  FUN_001addf0(param_1,param_2,param_3,param_4);
LAB_001ae168:
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}



/* 0x0019e1e8 Curl_infof */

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



/* 0x0019e288 Curl_failf */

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
    curl_msnprintf(*(int *)(param_1 + 0xbc),0x100,&DAT_00219558,__s);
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



/* 0x0019e364 Curl_send_plain */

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



/* 0x0019e40c Curl_write_plain */

undefined4
Curl_write_plain(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 *param_5)

{
  undefined4 uVar1;
  undefined4 local_c;
  
  uVar1 = Curl_send_plain(param_1,*(int *)(param_1 + 0x134) == param_2,param_3,param_4,&local_c);
  *param_5 = uVar1;
  return local_c;
}



/* 0x0019e444 Curl_recv_plain */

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



/* 0x0019e4e0 Curl_client_write */

undefined4 Curl_client_write(int *param_1,uint param_2,char *param_3,size_t param_4)

{
  size_t sVar1;
  int iVar2;
  char *pcVar3;
  void *pvVar4;
  char *pcVar5;
  int iVar6;
  char *pcVar7;
  int iVar8;
  char *pcVar9;
  code *pcVar10;
  undefined8 uVar11;
  
  iVar6 = *param_1;
  if (param_4 == 0) {
    param_4 = strlen(param_3);
  }
  if ((*(uint *)(iVar6 + 0x98) & 0x10) == 0) {
    if ((param_2 & 1) != 0) {
      if ((((*(uint *)(param_1[0x70] + 0x38) & 4) != 0) && ((char)param_1[0xec] == 'A')) &&
         (param_3 != (char *)0x0 && param_4 != 0)) {
        if (*(char *)(iVar6 + 0x8502) != '\0') {
          if (*param_3 == '\n') {
            param_4 = param_4 - 1;
            memmove(param_3,param_3 + 1,param_4);
            *(int *)(iVar6 + 0x8504) = *(int *)(iVar6 + 0x8504) + 1;
          }
          *(undefined1 *)(iVar6 + 0x8502) = 0;
        }
        pcVar3 = memchr(param_3,0xd,param_4);
        if (pcVar3 != (char *)0x0) {
          pcVar9 = pcVar3;
          if (pcVar3 < param_3 + (param_4 - 1)) {
            pcVar5 = pcVar3;
            do {
              pcVar3 = pcVar5 + 1;
              iVar2 = memcmp(pcVar9,&DAT_00219584,2);
              if (iVar2 == 0) {
                *pcVar5 = pcVar9[1];
                *(int *)(iVar6 + 0x8504) = *(int *)(iVar6 + 0x8504) + 1;
                pcVar9 = pcVar9 + 1;
              }
              else if (*pcVar9 == '\r') {
                *pcVar5 = '\n';
              }
              else {
                *pcVar5 = *pcVar9;
              }
              pcVar9 = pcVar9 + 1;
              pcVar5 = pcVar3;
            } while (pcVar9 < param_3 + (param_4 - 1));
          }
          pcVar7 = param_3 + param_4;
          pcVar5 = pcVar3;
          if (pcVar9 < pcVar7) {
            pcVar5 = pcVar3 + 1;
            if (*pcVar9 == '\r') {
              *pcVar3 = '\n';
              *(undefined1 *)(iVar6 + 0x8502) = 1;
            }
            else {
              *pcVar3 = *pcVar9;
            }
          }
          param_4 = (int)pcVar5 - (int)param_3;
          if (pcVar5 < pcVar7) {
            *pcVar5 = '\0';
          }
        }
      }
      if (param_4 != 0) {
        uVar11 = (**(code **)(iVar6 + 0x100))(param_3,1,param_4,*(undefined4 *)(iVar6 + 0xc4));
        sVar1 = (size_t)uVar11;
        if (sVar1 == 0x10000001) {
          pvVar4 = (void *)(*Curl_cmalloc)(param_4,(int)((ulonglong)uVar11 >> 0x20),0x10000001);
          if (pvVar4 == (void *)0x0) {
            return 0x1b;
          }
          memcpy(pvVar4,param_3,param_4);
          *(void **)(iVar6 + 0x8444) = pvVar4;
          *(uint *)(iVar6 + 0x98) = *(uint *)(iVar6 + 0x98) | 0x10;
          *(size_t *)(iVar6 + 0x8448) = param_4;
          *(uint *)(iVar6 + 0x844c) = param_2;
          return 0;
        }
        if (param_4 != sVar1) {
          Curl_failf(iVar6,"Failed writing body (%zu != %zu)",sVar1,param_4);
          return 0x17;
        }
      }
    }
    if ((param_2 & 2) == 0) {
      return 0;
    }
    pcVar10 = *(code **)(iVar6 + 0x104);
    if (pcVar10 == (code *)0x0) {
      if (*(int *)(iVar6 + 0xcc) == 0) {
        return 0;
      }
      pcVar10 = *(code **)(iVar6 + 0x100);
    }
    sVar1 = (*pcVar10)(param_3,1,param_4);
    if (sVar1 != 0x10000001) {
      if (sVar1 == param_4) {
        return 0;
      }
      Curl_failf(iVar6,"Failed writing header");
      return 0x17;
    }
    pvVar4 = (void *)(*Curl_cmalloc)(param_4);
    if (pvVar4 != (void *)0x0) {
      memcpy(pvVar4,param_3,param_4);
      *(void **)(iVar6 + 0x8444) = pvVar4;
      *(uint *)(iVar6 + 0x98) = *(uint *)(iVar6 + 0x98) | 0x10;
      *(size_t *)(iVar6 + 0x8448) = param_4;
      *(undefined4 *)(iVar6 + 0x844c) = 2;
      return 0;
    }
  }
  else {
    if (*(uint *)(iVar6 + 0x844c) != param_2) {
      return 0x38;
    }
    iVar8 = param_4 + *(int *)(iVar6 + 0x8448);
    iVar2 = (*Curl_crealloc)(*(undefined4 *)(iVar6 + 0x8444),iVar8);
    if (iVar2 != 0) {
      memcpy((void *)(iVar2 + *(int *)(iVar6 + 0x8448)),param_3,param_4);
      *(int *)(iVar6 + 0x8444) = iVar2;
      *(int *)(iVar6 + 0x8448) = iVar8;
      return 0;
    }
  }
  return 0x1b;
}



/* 0x0019e8c4 Curl_sendf */

int Curl_sendf(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  char *__s;
  int iVar1;
  size_t sVar2;
  char *pcVar3;
  int iVar4;
  bool bVar5;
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
    do {
      iVar1 = Curl_write(param_2,param_1,pcVar3,sVar2,&local_38);
      if (iVar1 != 0) break;
      if (*(char *)(iVar4 + 0x23c) != '\0') {
        Curl_debug(iVar4,4,pcVar3,local_38,param_2);
      }
      bVar5 = local_38 != sVar2;
      pcVar3 = pcVar3 + local_38;
      sVar2 = sVar2 - local_38;
    } while (bVar5);
    (*Curl_cfree)(__s);
  }
  return iVar1;
}



/* 0x0019e9a0 curl_share_init */

void curl_share_init(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint *puVar1;
  
  puVar1 = (uint *)(*Curl_ccalloc)(1,0x1c,param_3,Curl_ccalloc,param_4);
  if (puVar1 != (uint *)0x0) {
    *puVar1 = *puVar1 | 2;
  }
  return;
}



/* 0x0019e9d4 curl_share_setopt */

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
joined_r0x001aeb5c:
        if (uVar2 == 0) {
          return 4;
        }
      }
    }
    else {
      if (param_3 != 3) goto switchD_001aea18_default;
      if (param_1[5] == 0) {
        uVar2 = Curl_mk_dnscache();
        param_1[5] = uVar2;
        goto joined_r0x001aeb5c;
      }
    }
    goto LAB_001aeaec;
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
      goto switchD_001aea18_default;
    }
LAB_001aeaec:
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
switchD_001aea18_default:
    uVar1 = 1;
  }
  return uVar1;
}



/* 0x0019eb7c curl_share_cleanup */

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



/* 0x0019ec48 Curl_share_lock */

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



/* 0x0019ec90 Curl_share_unlock */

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



/* 0x0019ecd8 curl_slist_append */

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



/* 0x0019ed84 curl_slist_free_all */

void curl_slist_free_all(int *param_1)

{
  int *piVar1;
  
  if (param_1 == (int *)0x0) {
    return;
  }
  do {
    piVar1 = (int *)param_1[1];
    if (*param_1 != 0) {
      (*Curl_cfree)();
    }
    (*Curl_cfree)(param_1);
    param_1 = piVar1;
  } while (piVar1 != (int *)0x0);
  return;
}



/* 0x0019edcc Curl_slist_duplicate */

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



/* 0x0019ee24 Curl_splay */

int * Curl_splay(int param_1,int param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int local_20;
  int local_1c;
  
  if (param_3 == (int *)0x0) {
    return (int *)0x0;
  }
  local_1c = 0;
  piVar2 = &local_20;
  local_20 = 0;
  piVar5 = piVar2;
  do {
    iVar3 = param_3[3];
    iVar1 = iVar3 - param_1;
    while (iVar3 <= param_1) {
      if (iVar1 < 0 == SBORROW4(iVar3,param_1)) {
        if (param_3[4] <= param_2) {
          if (param_3[4] < param_2) goto LAB_001aee74;
LAB_001aef2c:
          piVar6 = (int *)*param_3;
          goto LAB_001aef30;
        }
        break;
      }
LAB_001aee74:
      piVar4 = (int *)param_3[1];
      if (piVar4 == (int *)0x0) goto LAB_001aef2c;
      piVar6 = param_3;
      if ((piVar4[3] <= param_1) && ((piVar4[3] < param_1 || (piVar4[4] < param_2)))) {
        param_3[1] = *piVar4;
        *piVar4 = (int)param_3;
        if (piVar4[1] == 0) {
          goto LAB_001aef24;
        }
        piVar6 = piVar4;
      }
      piVar2[1] = (int)piVar6;
      param_3 = (int *)piVar6[1];
      iVar3 = param_3[3];
      iVar1 = iVar3 - param_1;
      piVar2 = piVar6;
    }
    piVar4 = (int *)*param_3;
    if (piVar4 == (int *)0x0) {
      piVar6 = (int *)0x0;
      goto LAB_001aef30;
    }
    if ((param_1 < piVar4[3]) || ((param_1 <= piVar4[3] && (param_2 < piVar4[4])))) {
      *param_3 = piVar4[1];
      piVar4[1] = (int)param_3;
      piVar6 = (int *)0x0;
      if (*piVar4 == 0) {
LAB_001aef24:
        param_3 = piVar4;
LAB_001aef30:
        piVar2[1] = (int)piVar6;
        *piVar5 = param_3[1];
        *param_3 = local_1c;
        param_3[1] = local_20;
        return param_3;
      }
    }
    else {
      piVar4 = param_3;
    }
    *piVar5 = (int)piVar4;
    param_3 = (int *)*piVar4;
    piVar5 = piVar4;
  } while( true );
}



/* 0x0019ef68 Curl_splayinsert */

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
    goto LAB_001aefcc;
  }
  puVar1 = (undefined4 *)Curl_splay(param_1,param_2);
  iVar4 = puVar1[3];
  if (iVar4 == param_1) {
    iVar2 = puVar1[4];
    if (iVar2 == param_2) {
      param_4[4] = iVar2;
      param_4[2] = puVar1;
      param_4[3] = iVar4;
      *param_4 = *puVar1;
      param_4[1] = puVar1[1];
      *puVar1 = param_4;
      puVar1[3] = 0xffffffff;
      puVar1[4] = 0xffffffff;
      return param_4;
    }
LAB_001aefb4:
    if (iVar2 <= param_2) {
LAB_001aeff8:
      uVar3 = puVar1[1];
      *param_4 = puVar1;
      param_4[1] = uVar3;
      puVar1[1] = 0;
      goto LAB_001aefcc;
    }
  }
  else if (iVar4 <= param_1) {
    if (param_1 <= iVar4) {
      iVar2 = puVar1[4];
      goto LAB_001aefb4;
    }
    goto LAB_001aeff8;
  }
  *param_4 = *puVar1;
  param_4[1] = puVar1;
  *puVar1 = 0;
LAB_001aefcc:
  param_4[3] = param_1;
  param_4[4] = param_2;
  param_4[2] = 0;
  return param_4;
}



/* 0x0019f05c Curl_splaygetbest */

int * Curl_splaygetbest(int param_1,int param_2,int param_3,undefined4 *param_4)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  if (param_3 == 0) {
    *param_4 = 0;
    piVar3 = (int *)0x0;
  }
  else {
    piVar1 = (int *)Curl_splay(param_1,param_2);
    if ((param_1 < piVar1[3]) || ((param_1 <= piVar1[3] && (param_2 < piVar1[4])))) {
      iVar2 = *piVar1;
      if (iVar2 == 0) {
        *param_4 = 0;
        return piVar1;
      }
      piVar1 = (int *)Curl_splay(*(undefined4 *)(iVar2 + 0xc),*(undefined4 *)(iVar2 + 0x10),piVar1);
      if ((param_1 < piVar1[3]) || ((param_1 <= piVar1[3] && (param_2 < piVar1[4])))) {
        *param_4 = 0;
        return piVar1;
      }
    }
    piVar3 = (int *)piVar1[2];
    if (piVar3 == (int *)0x0) {
      if (*piVar1 == 0) {
        piVar3 = (int *)piVar1[1];
      }
      else {
        piVar3 = (int *)Curl_splay(param_1,param_2);
        piVar3[1] = piVar1[1];
      }
      *param_4 = piVar1;
    }
    else {
      iVar2 = piVar1[4];
      piVar3[3] = piVar1[3];
      piVar3[4] = iVar2;
      piVar3[1] = piVar1[1];
      *piVar3 = *piVar1;
      *param_4 = piVar1;
    }
  }
  return piVar3;
}



/* 0x0019f184 Curl_splayremovebyaddr */

undefined4 Curl_splayremovebyaddr(int param_1,int *param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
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
  piVar3 = param_2 + 3;
  piVar1 = (int *)Curl_splay(*piVar3,param_2[4],param_1);
  if (param_2 != piVar1) {
    return 2;
  }
  piVar1 = (int *)param_2[2];
  if (piVar1 == (int *)0x0) {
    if (*param_2 == 0) {
      piVar1 = (int *)param_2[1];
    }
    else {
      piVar1 = (int *)Curl_splay(*piVar3,param_2[4]);
      piVar1[1] = param_2[1];
    }
  }
  else {
    iVar2 = param_2[4];
    piVar1[3] = *piVar3;
    piVar1[4] = iVar2;
    piVar1[1] = param_2[1];
    *piVar1 = *param_2;
  }
  *param_3 = (int)piVar1;
  return 0;
}



/* 0x0019f278 curl_easy_strerror */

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



/* 0x0019f8c8 curl_multi_strerror */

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



/* 0x0019f988 curl_share_strerror */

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



/* 0x0019fa08 Curl_strerror */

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



/* 0x0019fadc curlx_tvnow */

__time_t * curlx_tvnow(__time_t *param_1)

{
  int iVar1;
  timeval local_20;
  timespec local_18;
  
  iVar1 = clock_gettime(1,&local_18);
  if (iVar1 == 0) {
    local_20.tv_sec = local_18.tv_sec;
    local_20.tv_usec = local_18.tv_nsec / 1000;
  }
  else {
    gettimeofday(&local_20,(__timezone_ptr_t)0x0);
  }
  *param_1 = local_20.tv_sec;
  param_1[1] = local_20.tv_usec;
  return param_1;
}



/* 0x0019fb4c curlx_tvdiff */

int curlx_tvdiff(int param_1,int param_2,int param_3,int param_4)

{
  return (param_1 - param_3) * 1000 + (param_2 - param_4) / 1000;
}



/* 0x0019fb98 curlx_tvdiff_secs */

double curlx_tvdiff_secs(int param_1,int param_2,int param_3,int param_4)

{
  uint in_fpscr;
  double dVar1;
  double dVar2;
  
  dVar2 = (double)VectorSignedToFloat(param_2 - param_4,(byte)(in_fpscr >> 0x16) & 3);
  dVar1 = (double)VectorSignedToFloat(param_1 - param_3,(byte)(in_fpscr >> 0x16) & 3);
  return dVar1 + dVar2 / 1000000.0;
}



/* 0x0019fbf0 Curl_tvlong */

undefined4 Curl_tvlong(undefined4 param_1)

{
  return param_1;
}



/* 0x0019fe6c Curl_fillreadbuffer */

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
  local_24 = __stack_chk_guard;
  if (*(char *)(iVar4 + 0xb1) == '\0') {
    iVar1 = *(int *)(iVar4 + 0xac);
  }
  else {
    param_2 = param_2 - 0xc;
    iVar1 = *(int *)(iVar4 + 0xac) + 10;
    *(int *)(iVar4 + 0xac) = iVar1;
  }
  uVar2 = (*(code *)param_1[0x8a])(iVar1,1,param_2,param_1[0x8b]);
  if (uVar2 == 0x10000000) {
    Curl_failf(iVar4,"operation aborted by callback");
    uVar3 = 0x2a;
    *param_3 = 0;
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
      __n = curl_msnprintf(auStack_30,0xb,&DAT_0021a1f0,uVar2,__s);
      sVar5 = uVar2 + __n;
      __dest = (void *)(*(int *)(iVar4 + 0xac) - __n);
      *(void **)(iVar4 + 0xac) = __dest;
      memcpy(__dest,auStack_30,__n);
      __n_00 = strlen(__s);
      memcpy((void *)(*(int *)(iVar4 + 0xac) + sVar5),__s,__n_00);
      uVar2 = __n_00 + sVar5;
      if (sVar5 == __n) {
        *(undefined1 *)(iVar4 + 0x9c) = 1;
      }
    }
    uVar3 = 0;
    *param_3 = uVar2;
  }
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}



/* 0x001a0040 Curl_readrewind */

undefined4 Curl_readrewind(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  code *pcVar2;
  code *extraout_r2;
  undefined4 uVar3;
  undefined4 extraout_r3;
  int iVar4;
  
  iVar4 = *param_1;
  *(undefined1 *)((int)param_1 + 0x1a3) = 0;
  *(uint *)(iVar4 + 0x98) = *(uint *)(iVar4 + 0x98) & 0xfffffffd;
  if ((*(int *)(iVar4 + 0xec) == 0) && (*(int *)(iVar4 + 0x1b0) != 3)) {
    if (*(code **)(iVar4 + 0xf0) == (code *)0x0) {
      if (*(code **)(iVar4 + 0x120) == (code *)0x0) {
        pcVar2 = fread;
        uVar3 = 0;
        if ((*(code **)(iVar4 + 0x10c) != fread) ||
           (iVar1 = fseek(*(FILE **)(iVar4 + 200),0,0), pcVar2 = extraout_r2, uVar3 = extraout_r3,
           iVar1 == -1)) {
          Curl_failf(iVar4,"necessary data rewind wasn\'t possible",pcVar2,uVar3,param_4);
          return 0x41;
        }
      }
      else {
        iVar1 = (**(code **)(iVar4 + 0x120))(iVar4,1,*(undefined4 *)(iVar4 + 0x150));
        Curl_infof(iVar4,"the ioctl callback returned %d\n",iVar1);
        if (iVar1 != 0) {
          Curl_failf(iVar4,"ioctl callback returned error %d",iVar1);
          return 0x41;
        }
      }
    }
    else {
      iVar1 = (**(code **)(iVar4 + 0xf0))(*(undefined4 *)(iVar4 + 0x13c),0,0);
      if (iVar1 != 0) {
        Curl_failf(iVar4,"seek callback returned error %d");
        return 0x41;
      }
    }
  }
  return 0;
}



/* 0x001a0168 Curl_meets_timecondition */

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



/* 0x001a01dc Curl_readwrite */

int Curl_readwrite(int *param_1,char *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  undefined4 *puVar11;
  bool bVar12;
  undefined4 local_38;
  undefined4 uStack_34;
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
    uVar10 = Curl_socket_ready(iVar1,iVar3,0);
  }
  if (uVar10 == 4) {
    Curl_failf(iVar8,"select/poll returned error");
    return 0x37;
  }
  uVar5 = *(uint *)(iVar8 + 0x98);
  uVar9 = 0;
  if (((uVar5 & 1) != 0) &&
     (((uVar10 & 1) != 0 || (uVar9 = 0, *(char *)((int)param_1 + 0x1a9) != '\0')))) {
    uVar9 = 0;
    iVar1 = 0;
    local_2e = '\0';
    *param_2 = '\0';
LAB_001b02a8:
    iVar3 = *(int *)(iVar8 + 0x1fc);
    if (iVar3 == 0) {
      iVar3 = 0x4000;
    }
    if ((*(int *)(iVar8 + 0x14) == -1) || (*(char *)(iVar8 + 0x44) != '\0')) {
LAB_001b02d0:
      iVar3 = Curl_read(param_1,param_1[0x73],*(undefined4 *)(iVar8 + 0x8c),iVar3,local_2c);
      if (iVar3 == 0x51) {
        uVar5 = *(uint *)(iVar8 + 0x98);
        goto LAB_001b0574;
      }
      if (iVar3 != 0) {
        return iVar3;
      }
      iVar6 = *(int *)(iVar8 + 0x24);
    }
    else {
      iVar6 = *(int *)(iVar8 + 0x24);
      iVar7 = *(int *)(iVar8 + 0x14) - iVar6;
      if ((iVar3 <= iVar7) || (iVar3 = iVar7, iVar7 != 0)) goto LAB_001b02d0;
      local_2c[0] = 0;
    }
    if (((iVar6 == 0) && (*(int *)(iVar8 + 0x28) == 0)) &&
       (Curl_pgrsTime(iVar8,5), *(int *)(iVar8 + 0x7c) != 0)) {
      curlx_tvnow(&local_38);
      *(undefined4 *)(iVar8 + 0x74) = local_38;
      *(undefined4 *)(iVar8 + 0x78) = uStack_34;
    }
    if (local_2c[0] == 0) {
      if (*(int *)(iVar8 + 0x88) != 0) goto LAB_001b0564;
      bVar12 = true;
    }
    else {
      if (local_2c[0] < 1) {
LAB_001b0564:
        uVar9 = 1;
        uVar5 = *(uint *)(iVar8 + 0x98) & 0xfffffffe;
        *(uint *)(iVar8 + 0x98) = uVar5;
        goto LAB_001b0574;
      }
      bVar12 = false;
    }
    *(undefined1 *)(*(int *)(iVar8 + 0x8c) + local_2c[0]) = 0;
    *(undefined4 *)(iVar8 + 0x58) = *(undefined4 *)(iVar8 + 0x8c);
    if (*(code **)(param_1[0x70] + 0x30) != (code *)0x0) {
      iVar3 = (**(code **)(param_1[0x70] + 0x30))(iVar8,param_1,local_2c,&local_2e);
      if (iVar3 != 0) {
        return iVar3;
      }
      if (local_2e != '\0') goto LAB_001b06c0;
    }
    if (*(char *)(iVar8 + 0x44) == '\0') {
LAB_001b0384:
      if ((*(int *)(iVar8 + 0x58) != 0) && (*(char *)(iVar8 + 0x44) == '\0')) {
        if (local_2c[0] < 1) {
          if (bVar12) goto LAB_001b0724;
        }
        else {
          iVar3 = *(int *)(iVar8 + 0x88);
          if (((iVar3 == 0) && (!bVar12)) && ((*(uint *)(param_1[0x70] + 0x38) & 0x40001) != 0)) {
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
              *param_2 = '\x01';
              uVar9 = 1;
              *(undefined1 *)(param_1 + 0x65) = 1;
              cVar4 = *param_2;
              goto LAB_001b0584;
            }
LAB_001b0724:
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
          iVar6 = iVar3 + local_2c[0];
          if ((iVar7 != -1) && (iVar7 <= iVar6)) {
            iVar1 = iVar6 - iVar7;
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
                  goto LAB_001b04b0;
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
LAB_001b04b0:
            local_2c[0] = iVar7 - iVar3;
            if (local_2c[0] < 0) {
              local_2c[0] = 0;
            }
            iVar6 = local_2c[0] + iVar3;
            *(uint *)(iVar8 + 0x98) = *(uint *)(iVar8 + 0x98) & 0xfffffffe;
          }
          *(int *)(iVar8 + 0x24) = iVar6;
          Curl_pgrsSetDownloadCounter(iVar8);
          if (*(char *)(iVar8 + 0xb0) == '\0') {
            uVar9 = *(uint *)(iVar8 + 0x48);
            if (local_2c[0] == 0) {
              if (uVar9 != 0) goto LAB_001b04fc;
              if (bVar12) goto LAB_001b0864;
            }
            else {
              if (uVar9 == 0) {
LAB_001b0864:
                if (*(char *)(iVar8 + 0x9d) == '\0') {
                  iVar3 = Curl_client_write(param_1,1,*(undefined4 *)(iVar8 + 0x58),local_2c[0]);
                  *(undefined4 *)(iVar8 + 0x48) = 0;
                  if (iVar3 != 0) {
                    return iVar3;
                  }
                  goto LAB_001b0518;
                }
              }
              else {
LAB_001b04fc:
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
                if (uVar9 < 2) goto LAB_001b0864;
              }
              *(undefined4 *)(iVar8 + 0x48) = 0;
            }
          }
        }
      }
LAB_001b0518:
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
        uVar5 = *(uint *)(iVar8 + 0x98);
        if (local_2e != '\0') {
          uVar5 = uVar5 | 1;
          *(uint *)(iVar8 + 0x98) = uVar5;
        }
        goto LAB_001b0574;
      }
      if (bVar12) {
        *(uint *)(iVar8 + 0x98) = *(uint *)(iVar8 + 0x98) & 0xfffffffe;
        iVar3 = param_1[0x70];
      }
      if ((*(uint *)(iVar3 + 0x38) & 0x30) == 0) goto LAB_001b06c0;
      uVar9 = 1;
      goto LAB_001b02a8;
    }
    local_2d = '\0';
    iVar3 = Curl_http_readwrite_headers(iVar8,param_1,local_2c);
    if (iVar3 != 0) {
      return iVar3;
    }
    if (((*(code **)(param_1[0x70] + 0x30) != (code *)0x0) && (*(int *)(iVar8 + 0x1c) < 1)) &&
       (0 < local_2c[0])) {
      iVar3 = (**(code **)(param_1[0x70] + 0x30))(iVar8,param_1,local_2c,&local_2e);
      if (iVar3 != 0) {
        return iVar3;
      }
      if (local_2e != '\0') goto LAB_001b06c0;
    }
    if (local_2d == '\0') goto LAB_001b0384;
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
LAB_001b06c0:
    uVar5 = *(uint *)(iVar8 + 0x98);
    uVar9 = 1;
LAB_001b0574:
    if (((uVar5 & 3) == 2) && ((char)param_1[0x65] != '\0')) {
      Curl_infof(iVar8,"we are done reading and this is set to close, stop send\n");
      *(uint *)(iVar8 + 0x98) = *(uint *)(iVar8 + 0x98) & 0xfffffffd;
      cVar4 = *param_2;
    }
    else {
      cVar4 = *param_2;
    }
LAB_001b0584:
    if (cVar4 != '\0') {
      return 0;
    }
    uVar5 = *(uint *)(iVar8 + 0x98);
  }
  if (((uVar5 & 2) == 0) || ((uVar10 & 2) == 0)) goto LAB_001b05a8;
  if ((*(int *)(iVar8 + 0x24) == 0) && (*(int *)(iVar8 + 0x28) == 0)) {
    Curl_pgrsTime(iVar8,5);
  }
  iVar1 = *(int *)(iVar8 + 0xa8);
  uVar10 = uVar9 | 2;
  if (iVar1 != 0) {
    uVar2 = *(undefined4 *)(iVar8 + 0xac);
LAB_001b0cdc:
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
      *(undefined4 *)(iVar8 + 0xa8) = 0;
      *(undefined4 *)(iVar8 + 0xac) = *(undefined4 *)(iVar8 + 0x90);
      if (*(char *)(iVar8 + 0x9c) != '\0') {
        *(uint *)(iVar8 + 0x98) = *(uint *)(iVar8 + 0x98) & 0xfffffffd;
      }
    }
    else {
      *(int *)(iVar8 + 0xa8) = *(int *)(iVar8 + 0xa8) - local_2c[0];
      *(int *)(iVar8 + 0xac) = *(int *)(iVar8 + 0xac) + local_2c[0];
    }
    Curl_pgrsSetUploadCounter(iVar8,iVar1);
    uVar9 = uVar10;
    goto LAB_001b05a8;
  }
  *(undefined4 *)(iVar8 + 0xac) = *(undefined4 *)(iVar8 + 0x90);
  if (*(char *)(iVar8 + 0x9c) == '\0') {
    if ((*(int *)(iVar8 + 0x7c) == 2) && (*(int *)(*(int *)(iVar8 + 0x8530) + 0x3c) == 2)) {
      *(undefined4 *)(iVar8 + 0x7c) = 1;
      *(uint *)(iVar8 + 0x98) = *(uint *)(iVar8 + 0x98) & 0xfffffffd;
      curlx_tvnow(&local_38);
      *(undefined4 *)(iVar8 + 0x74) = local_38;
      *(undefined4 *)(iVar8 + 0x78) = uStack_34;
      Curl_expire(iVar8,1000);
      goto LAB_001b05a8;
    }
    if ((*(uint *)(param_1[0x70] + 0x38) & 0x40001) == 0) {
      bVar12 = false;
    }
    else {
      bVar12 = *(int *)(*(int *)(iVar8 + 0x8530) + 0x3c) == 1;
    }
    iVar1 = Curl_fillreadbuffer(param_1,0x4000,local_2c);
    iVar3 = local_2c[0];
    if (iVar1 != 0) {
      return iVar1;
    }
    if (local_2c[0] == 0) goto LAB_001b0c98;
    if (0 < local_2c[0]) {
      *(int *)(iVar8 + 0xa8) = local_2c[0];
      if ((bVar12) || ((*(char *)(iVar8 + 0x185) == '\0' && (*(char *)(iVar8 + 0x227) == '\0')))) {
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
        iVar6 = 0;
        while( true ) {
          cVar4 = *(char *)(*(int *)(iVar8 + 0xac) + iVar6);
          if (cVar4 == '\n') {
            *(undefined1 *)(iVar7 + iVar1) = 0xd;
            iVar1 = iVar1 + 1;
            *(undefined1 *)(*(int *)(iVar8 + 0x8450) + iVar1) = 10;
            if (*(char *)(iVar8 + 0x185) == '\0') {
              *(int *)(iVar8 + 0x164) = *(int *)(iVar8 + 0x164) + 1;
            }
          }
          else {
            *(char *)(iVar7 + iVar1) = cVar4;
          }
          iVar6 = iVar6 + 1;
          iVar1 = iVar1 + 1;
          if (iVar6 == iVar3) break;
          iVar7 = *(int *)(iVar8 + 0x8450);
        }
        if (iVar6 == iVar1) {
          uVar2 = *(undefined4 *)(iVar8 + 0xac);
          iVar1 = *(int *)(iVar8 + 0xa8);
        }
        else {
          uVar2 = *(undefined4 *)(iVar8 + 0x8450);
          *(int *)(iVar8 + 0xa8) = iVar1;
          *(undefined4 *)(iVar8 + 0xac) = uVar2;
        }
      }
      goto LAB_001b0cdc;
    }
    uVar5 = *(uint *)(iVar8 + 0x98);
  }
  else {
LAB_001b0c98:
    uVar5 = *(uint *)(iVar8 + 0x98);
    uVar9 = uVar10;
    if ((uVar5 & 0x20) != 0) goto LAB_001b05a8;
  }
  *(uint *)(iVar8 + 0x98) = uVar5 & 0xfffffffd;
  uVar9 = uVar10;
  if (*(char *)((int)param_1 + 0x1a3) != '\0') {
    iVar1 = Curl_readrewind(param_1);
    if (iVar1 != 0) {
      return iVar1;
    }
  }
LAB_001b05a8:
  puVar11 = (undefined4 *)(iVar8 + 0x3c);
  curlx_tvnow(&local_38);
  *puVar11 = local_38;
  *(undefined4 *)(iVar8 + 0x40) = uStack_34;
  if (uVar9 == 0) {
    if ((*(int *)(iVar8 + 0x7c) == 1) &&
       (iVar1 = curlx_tvdiff(*puVar11,*(undefined4 *)(iVar8 + 0x40),*(undefined4 *)(iVar8 + 0x74),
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
  iVar1 = Curl_speedcheck(iVar8,*puVar11,*(undefined4 *)(iVar8 + 0x40));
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
        uVar2 = curlx_tvdiff(*puVar11,*(undefined4 *)(iVar8 + 0x40),*(undefined4 *)(iVar8 + 0x3b8),
                             *(undefined4 *)(iVar8 + 0x3bc));
        Curl_failf(iVar8,"Operation timed out after %ld milliseconds with %ld bytes received",uVar2,
                   *(undefined4 *)(iVar8 + 0x24));
        return 0x1c;
      }
      uVar2 = curlx_tvdiff(*puVar11,*(undefined4 *)(iVar8 + 0x40),*(undefined4 *)(iVar8 + 0x3b8),
                           *(undefined4 *)(iVar8 + 0x3bc));
      Curl_failf(iVar8,
                 "Operation timed out after %ld milliseconds with %ld out of %ld bytes received",
                 uVar2,*(undefined4 *)(iVar8 + 0x24),*(undefined4 *)(iVar8 + 0x14));
      return 0x1c;
    }
  }
  *param_2 = (*(uint *)(iVar8 + 0x98) & 0x33) == 0;
  return 0;
}



/* 0x001a1058 Curl_single_getsock */

uint Curl_single_getsock(int *param_1,int *param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  bool bVar5;
  
  iVar3 = *param_1;
  if (*(code **)(param_1[0x70] + 0x28) != (code *)0x0) {
    uVar2 = (**(code **)(param_1[0x70] + 0x28))();
    return uVar2;
  }
  if (param_3 < 2) {
    return 0;
  }
  uVar2 = *(uint *)(iVar3 + 0x98);
  bVar5 = (uVar2 & 0x15) == 1;
  if (bVar5) {
    *param_2 = param_1[0x73];
    uVar2 = *(uint *)(iVar3 + 0x98);
  }
  uVar1 = (uint)bVar5;
  if ((uVar2 & 0x2a) != 2) {
    return uVar1;
  }
  if ((param_1[0x73] == param_1[0x74]) && ((uVar2 & 1) != 0)) {
    uVar4 = 0x10000;
  }
  else {
    uVar4 = 1 << (uVar2 & 1) + 0x10;
    param_2[uVar2 & 1] = param_1[0x74];
  }
  return uVar4 | uVar1;
}



/* 0x001a10f8 Curl_sleep_time */

int Curl_sleep_time(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  if (param_1 == 0) {
    return 0;
  }
  if (param_1 + (param_1 >> 10) < param_2) {
    param_1 = param_1 - (param_1 >> 6);
    iVar2 = 1;
  }
  else {
    iVar2 = 0;
    if (param_2 < param_1 - (param_1 >> 10)) {
      param_1 = param_1 + (param_1 >> 6);
    }
  }
  iVar1 = __divsi3(param_3 * 8000,param_1);
  if (iVar1 < iVar2) {
    iVar1 = iVar2;
  }
  return iVar1;
}



/* 0x001a1148 Curl_pretransfer */

int Curl_pretransfer(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x32c) == 0) {
    Curl_failf(param_1,"No URL set!");
    return 3;
  }
  *(undefined4 *)(param_1 + 0x84a8) = *(undefined4 *)(param_1 + 0xd8);
  *(undefined4 *)(param_1 + 0x84b8) = *(undefined4 *)(param_1 + 0xdc);
  *(undefined1 *)(param_1 + 0x8434) = 0;
  *(undefined4 *)(param_1 + 0xe0) = 0;
  *(undefined1 *)(param_1 + 0x8454) = 0;
  *(undefined4 *)(param_1 + 0x84fc) = 0;
  *(undefined1 *)(param_1 + 0x8538) = 0;
  *(undefined1 *)(param_1 + 0x84c8) = 0;
  Curl_safefree(*(undefined4 *)(param_1 + 0x8584));
  *(undefined4 *)(param_1 + 0x8584) = 0;
  if (*(int *)(param_1 + 0x33c) != 0) {
    Curl_cookie_loadfiles(param_1);
  }
  if ((*(int *)(param_1 + 0x340) != 0) && (iVar1 = FUN_001afcf4(param_1), iVar1 != 0)) {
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



/* 0x001a1258 Curl_posttransfer */

undefined4 Curl_posttransfer(void)

{
  return 0;
}



/* 0x001a1260 Curl_follow */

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
      goto LAB_001b14b0;
    }
    *(int *)(param_1 + 0xe0) = *(int *)(param_1 + 0xe0) + 1;
    *(undefined1 *)(param_1 + 0x8434) = 1;
    if (*(char *)(param_1 + 0x232) != '\0') {
      if (*(char *)(param_1 + 0x338) != '\0') {
        (*Curl_cfree)(*(undefined4 *)(param_1 + 0x334));
      }
      iVar1 = (*Curl_cstrdup)(*(undefined4 *)(param_1 + 0x32c));
      *(int *)(param_1 + 0x334) = iVar1;
      if (iVar1 == 0) {
        *(undefined1 *)(param_1 + 0x338) = 0;
        uVar5 = 0x1b;
        goto LAB_001b14b0;
      }
      *(undefined1 *)(param_1 + 0x338) = 1;
    }
  }
  iVar1 = sscanf(param_2,"%15[^?&/:]://%c",auStack_3c,&uStack_3d);
  if (iVar1 == 2) {
    pcVar2 = strchr(param_2,0x20);
    pcVar3 = param_2;
    if (pcVar2 != (char *)0x0) {
      iVar1 = FUN_001afc08(param_2);
      pcVar3 = (char *)(*Curl_cmalloc)(iVar1 + 1);
      if (pcVar3 == (char *)0x0) goto LAB_001b15e0;
      FUN_001afc6c(pcVar3,param_2);
      (*Curl_cfree)(param_2);
    }
    if (param_3 == 1) {
LAB_001b16fc:
      uVar5 = 0;
      *(char **)(param_1 + 0x8584) = pcVar3;
      goto LAB_001b14b0;
    }
    *(undefined1 *)(param_1 + 0x845c) = 0;
LAB_001b1440:
    if (*(char *)(param_1 + 0x330) == '\0') {
      *(undefined1 *)(param_1 + 0x330) = 1;
    }
    else {
      (*Curl_cfree)(*(undefined4 *)(param_1 + 0x32c));
    }
    *(char **)(param_1 + 0x32c) = pcVar3;
    Curl_infof(param_1,"Issue another request to this URL: \'%s\'\n",pcVar3);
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
        puVar7 = &UNK_0021a690;
        if (*(char *)(param_1 + 0x233) == '\0') {
          puVar7 = &DAT_0021a698;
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
        pcVar4 = pcVar2;
      }
      else {
        pcVar4 = pcVar3 + 2;
      }
      pcVar9 = param_2;
      if (cVar8 == '/') {
        pcVar3 = strchr(pcVar4,0x2f);
        if (pcVar3 == (char *)0x0) {
          pcVar3 = strchr(pcVar4,0x3f);
          if (pcVar3 != (char *)0x0) {
            *pcVar3 = '\0';
          }
        }
        else {
          pcVar6 = strchr(pcVar4,0x3f);
          if (pcVar6 != (char *)0x0 && pcVar6 < pcVar3) {
            pcVar3 = pcVar6;
          }
          *pcVar3 = '\0';
        }
      }
      else {
        pcVar3 = strchr(pcVar4,0x3f);
        if (pcVar3 != (char *)0x0) {
          *pcVar3 = '\0';
          cVar8 = *param_2;
        }
        if ((cVar8 != '?') && (pcVar3 = strrchr(pcVar4,0x2f), pcVar3 != (char *)0x0)) {
          *pcVar3 = '\0';
          cVar8 = *param_2;
        }
        pcVar4 = strchr(pcVar4,0x2f);
        if (pcVar4 == (char *)0x0) {
          pcVar4 = (char *)0x0;
        }
        else {
          pcVar4 = pcVar4 + 1;
        }
        if (cVar8 == '.') {
          cVar8 = param_2[1];
          if (cVar8 == '/') {
            pcVar9 = param_2 + 2;
            if (param_2[2] == '.') {
              cVar8 = param_2[3];
              goto LAB_001b171c;
            }
          }
          else {
LAB_001b171c:
            if (cVar8 == '.') {
              iVar1 = 0;
              cVar8 = pcVar9[2];
              pcVar3 = pcVar9;
              while (pcVar9 = pcVar3, cVar8 == '/') {
                pcVar9 = pcVar3 + 3;
                iVar1 = iVar1 + 1;
                if ((*pcVar9 != '.') || (pcVar3[4] != '.')) break;
                cVar8 = pcVar3[5];
                pcVar3 = pcVar9;
              }
              goto LAB_001b136c;
            }
          }
          iVar1 = 0;
        }
        else {
          iVar1 = 0;
        }
LAB_001b136c:
        if (pcVar4 != (char *)0x0) {
          for (; iVar1 != 0; iVar1 = iVar1 + -1) {
            pcVar3 = strrchr(pcVar4,0x2f);
            if (pcVar3 == (char *)0x0) {
              *pcVar4 = '\0';
              break;
            }
            *pcVar3 = '\0';
          }
        }
      }
      iVar1 = FUN_001afc08(pcVar9);
      __n = strlen(pcVar2);
      pcVar3 = (char *)(*Curl_cmalloc)(iVar1 + __n + 2);
      if (pcVar3 != (char *)0x0) {
        memcpy(pcVar3,pcVar2,__n);
        if ((*pcVar9 != '/') && (((pcVar4 == (char *)0x0 || (*pcVar4 != '\0')) && (*pcVar9 != '?')))
           ) {
          pcVar3[__n] = '/';
          __n = __n + 1;
        }
        FUN_001afc6c(pcVar3 + __n,pcVar9);
        (*Curl_cfree)(pcVar2);
        (*Curl_cfree)(param_2);
        if (param_3 == 1) goto LAB_001b16fc;
        goto LAB_001b1440;
      }
      (*Curl_cfree)(pcVar2);
    }
LAB_001b15e0:
    uVar5 = 0x1b;
  }
LAB_001b14b0:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar5);
  }
  return;
}



/* 0x001a17ec Curl_reconnect_request */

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



/* 0x001a187c Curl_retry_request */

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



/* 0x001a1f30 Curl_perform */

int Curl_perform(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (*(char *)(param_1 + 0x318) == '\0') {
    iVar1 = FUN_001b197c();
    return iVar1;
  }
  iVar2 = param_1 + 0x853c;
  iVar1 = Curl_wildcard_init(iVar2);
  if (iVar1 != 0) {
    return iVar1;
  }
  iVar1 = FUN_001b197c(param_1);
  if (iVar1 != 0) {
    Curl_wildcard_dtor(iVar2);
    return iVar1;
  }
  do {
    if (*(int *)(param_1 + 0x853c) == 6) {
      iVar1 = 0;
      break;
    }
    iVar1 = FUN_001b197c(param_1);
  } while (iVar1 == 0);
  Curl_wildcard_dtor(iVar2);
  *(undefined4 *)(param_1 + 0x853c) = 0;
  return iVar1;
}



/* 0x001a1fc8 Curl_setup_transfer */

void Curl_setup_transfer(int *param_1,int param_2,int param_3,uint param_4,undefined4 param_5,
                        int param_6,undefined4 param_7)

{
  int iVar1;
  bool bVar2;
  
  iVar1 = *param_1;
  if (param_2 != -1) {
    param_2 = param_1[param_2 + 0x4c];
  }
  bVar2 = param_6 != -1;
  if (bVar2) {
    param_6 = param_6 + 0x4c;
  }
  param_1[0x73] = param_2;
  if (bVar2) {
    param_6 = param_1[param_6];
  }
  param_1[0x74] = param_6;
  *(char *)(iVar1 + 0xb2) = (char)param_4;
  *(int *)(iVar1 + 0x14) = param_3;
  *(undefined4 *)(iVar1 + 0x18) = param_5;
  *(undefined4 *)(iVar1 + 0x20) = param_7;
  if ((param_4 == 0) && (*(undefined1 *)(iVar1 + 0x44) = 0, 0 < param_3)) {
    Curl_pgrsSetDownloadSize(iVar1,param_3);
    param_4 = (uint)*(byte *)(iVar1 + 0xb2);
  }
  if ((param_4 == 0) && (*(char *)(iVar1 + 0x233) != '\0')) {
    return;
  }
  if (param_1[0x73] != -1) {
    *(uint *)(iVar1 + 0x98) = *(uint *)(iVar1 + 0x98) | 1;
  }
  if (param_1[0x74] == -1) {
    return;
  }
  if (*(char *)(iVar1 + 0x8500) != '\0') {
    if (*(int *)(*(int *)(iVar1 + 0x8530) + 0x3c) == 2) {
      *(undefined4 *)(iVar1 + 0x7c) = 1;
      *(undefined4 *)(iVar1 + 0x74) = *(undefined4 *)(iVar1 + 0x34);
      *(undefined4 *)(iVar1 + 0x78) = *(undefined4 *)(iVar1 + 0x38);
      Curl_expire(iVar1,1000);
      return;
    }
    *(undefined4 *)(iVar1 + 0x7c) = 2;
  }
  *(uint *)(iVar1 + 0x98) = *(uint *)(iVar1 + 0x98) | 2;
  return;
}



/* 0x001a2438 Curl_safefree */

void Curl_safefree(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  (*Curl_cfree)();
  return;
}



/* 0x001a2628 Curl_freeset */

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



/* 0x001a2648 Curl_dupset */

void Curl_dupset(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  void *__s;
  
  __s = (void *)(param_1 + 0x26c);
  puVar4 = (undefined4 *)(param_2 + 0x268);
  memcpy((void *)(param_1 + 0xb4),(void *)(param_2 + 0xb4),0x278);
  memset(__s,0,0x94);
  iVar3 = 0;
  do {
    puVar4 = puVar4 + 1;
    iVar1 = FUN_001b20cc(__s,*puVar4);
    iVar2 = iVar3 + 4;
    __s = (void *)(param_1 + iVar3 + 0x270);
    if (iVar1 != 0) {
      return;
    }
    iVar3 = iVar2;
  } while (iVar2 != 0x94);
  return;
}



/* 0x001a26b4 Curl_mk_connc */

int * Curl_mk_connc(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  if (param_1 == 0) {
    if (param_2 < 1) {
      param_2 = 5;
      goto LAB_001b26dc;
    }
  }
  else if (param_2 < 1) {
    param_2 = 10;
    goto LAB_001b26dc;
  }
  if (0x1ffffffe < param_2) {
    param_2 = 0x1fffffff;
  }
LAB_001b26dc:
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



/* 0x001a2764 Curl_rm_connc */

void Curl_rm_connc(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = *param_1;
  if (iVar2 != 0) {
    if (0 < param_1[1]) {
      iVar3 = 0;
      do {
        iVar1 = iVar3 * 4;
        iVar3 = iVar3 + 1;
        FUN_001b245c(*(undefined4 *)(iVar2 + iVar1));
        iVar2 = *param_1;
      } while (iVar3 < param_1[1]);
    }
    (*Curl_cfree)();
  }
  (*Curl_cfree)(param_1);
  return;
}



/* 0x001a27d4 Curl_init_userdefined */

undefined4 Curl_init_userdefined(undefined4 *param_1)

{
  param_1[5] = &__sF;
  param_1[4] = bind;
  param_1[0x13] = fwrite;
  *param_1 = pthread_getspecific;
  param_1[0x16] = fread;
  param_1[0x51] = 0x3c;
  param_1[0x4c] = 5;
  param_1[3] = 0x438;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x44] = 2;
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



/* 0x001a28d8 Curl_open */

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
    *(undefined4 *)(iVar1 + 0x8430) = 0xffffffff;
    *(undefined4 *)(iVar1 + 0x420) = 0xffffffff;
    *(undefined4 *)(iVar1 + 0x853c) = 0;
    *(undefined4 *)(iVar1 + 0x324) = 0;
    *(undefined4 *)(iVar1 + 0x8548) = 0;
    *(undefined4 *)(iVar1 + 0x428) = 0x100;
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



/* 0x001a29f8 Curl_isPipeliningEnabled */

void Curl_isPipeliningEnabled(int param_1)

{
  if (*(int *)(param_1 + 8) == 0) {
    return;
  }
  Curl_multi_canPipeline();
  return;
}



/* 0x001a2a08 Curl_disconnect */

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
    if (iVar2 == 0) goto LAB_001b2a8c;
  }
  else {
    *(undefined1 *)(iVar3 + 0x84c4) = 0;
    *(undefined4 *)(iVar3 + 0x84bc) = *(undefined4 *)(iVar3 + 0x84b8);
  }
  *(undefined1 *)(iVar3 + 0x84c8) = 0;
LAB_001b2a8c:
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
    FUN_001b2140(param_1[0x81],1);
    FUN_001b2140(param_1[0x82],1);
    FUN_001b2140(param_1[0x83],1);
    FUN_001b2140(param_1[0x84],0);
  }
  FUN_001b245c(param_1);
  *(undefined4 *)(iVar3 + 0x8534) = 0;
  Curl_speedinit(iVar3);
  return 0;
}



/* 0x001a2c7c Curl_close */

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
  if ((param_1[0x105] == 0) || (*(int *)(param_1[0x105] + 8) != 0)) {
    iVar1 = param_1[0x2142];
  }
  else {
    do {
      iVar1 = FUN_001b2b9c(param_1);
    } while (iVar1 != -1);
    Curl_rm_connc(param_1[0x105]);
    iVar1 = param_1[0x2142];
  }
  if (iVar1 != 0) {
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



/* 0x001a2f74 Curl_ch_connc */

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
    if (iVar1 != 0) {
      return 0;
    }
  }
  else {
    if (param_3 < param_2[1]) {
      iVar1 = param_3 << 2;
      iVar4 = param_3;
      do {
        iVar4 = iVar4 + 1;
        puVar2 = (undefined4 *)(*param_2 + iVar1);
        iVar1 = iVar1 + 4;
        Curl_disconnect(*puVar2,0);
      } while (iVar4 < param_2[1]);
      if (*(int *)(param_1 + 0x420) <= param_3) {
        *(undefined4 *)(param_1 + 0x420) = 0xffffffff;
      }
    }
    if (0x1ffffffe < param_3) {
      param_3 = 0x1fffffff;
    }
    iVar1 = (*Curl_crealloc)(*param_2,param_3 * 4);
    if (iVar1 != 0) {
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
      return 0;
    }
  }
  return 0x1b;
}



/* 0x001a306c Curl_setopt */

undefined4 Curl_setopt(int *param_1,uint param_2,uint *param_3)

{
  int iVar1;
  undefined2 uVar2;
  char *pcVar3;
  undefined4 uVar4;
  int iVar5;
  void *__dest;
  int iVar6;
  char *pcVar7;
  int *piVar8;
  int iVar9;
  size_t __n;
  void *pvVar10;
  uint uVar11;
  
  if (param_2 == 0x2717) {
    param_1 = param_1 + 0xac;
  }
  else if (param_2 < 0x2718) {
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
                uVar11 = *param_3;
                *(bool *)((int)param_1 + 0x22b) = uVar11 != 0;
                if (uVar11 != 0) {
                  uVar11 = param_1[0xda] | 0x10;
                }
                else {
                  uVar11 = param_1[0xda] & 0xffffffef;
                }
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
              if (param_2 == 0x2e) goto LAB_001b45ac;
              if (param_2 == 0x2f) {
                if (*param_3 == 0) {
                  iVar5 = 1;
                }
                else {
                  iVar5 = 2;
                  *(undefined1 *)((int)param_1 + 0x233) = 0;
                }
                param_1[0x6c] = iVar5;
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
              FUN_001b20cc(param_1 + 0xaa,0);
              param_1[0x3b] = 0;
            }
            param_1[0x3d] = uVar11;
            return 0;
          }
          if (param_2 < 0x3d) {
            if (param_2 == 0x36) {
LAB_001b45ac:
              uVar11 = *param_3;
              *(bool *)((int)param_1 + 0x235) = uVar11 != 0;
              if (uVar11 != 0) {
                iVar5 = 4;
                *(undefined1 *)((int)param_1 + 0x233) = 0;
              }
              else {
                iVar5 = 1;
              }
              param_1[0x6c] = iVar5;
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
                uVar4 = Curl_ch_connc(param_1,param_1[0x105],*param_3);
                return uVar4;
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
                *(undefined1 *)((int)param_1 + 0x235) = 0;
                *(undefined1 *)((int)param_1 + 0x233) = 0;
                param_1[0x6c] = 1;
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
          uVar2 = curlx_sltous(*param_3);
          *(undefined2 *)(param_1 + 0x3e) = uVar2;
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
          iVar5 = curlx_sltosi(*param_3);
          param_1[0x3f] = iVar5;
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
        *(byte *)(param_1 + 0x3a) = (byte)uVar11 & 1;
        *(char *)((int)param_1 + 0xe9) = (char)((uVar11 & 3) >> 1);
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
          iVar5 = curlx_sltoui(*param_3);
          param_1[0xc0] = iVar5;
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
          iVar5 = (&DAT_00231918)[*param_3 - 1];
        }
        else {
          iVar5 = 0;
        }
        param_1[0xc4] = iVar5;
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
        uVar4 = FUN_001b20cc(param_1 + 0xae,*param_3);
        param_1[0xcb] = param_1[0xae];
        return uVar4;
      }
      if (param_2 == 0x2715) {
        pcVar7 = (char *)*param_3;
        piVar8 = param_1 + 0xb7;
        param_1 = param_1 + 0xb8;
      }
      else {
        if (param_2 != 0x2716) {
          return 0x30;
        }
        pcVar7 = (char *)*param_3;
        piVar8 = param_1 + 0xb9;
        param_1 = param_1 + 0xba;
      }
      if (pcVar7 == (char *)0x0) {
        Curl_safefree(*piVar8);
        *piVar8 = 0;
        Curl_safefree(*param_1);
        *param_1 = 0;
        return 0;
      }
      pcVar3 = strchr(pcVar7,0x3a);
      if (pcVar3 == (char *)0x0) {
        uVar4 = FUN_001b20cc(piVar8,pcVar7);
        return uVar4;
      }
      __n = (int)pcVar3 - (int)pcVar7;
      pvVar10 = (void *)(*Curl_cmalloc)(__n + 1);
      if (pvVar10 == (void *)0x0) {
        return 0x1b;
      }
      memcpy(pvVar10,pcVar7,__n);
      *(undefined1 *)((int)pvVar10 + __n) = 0;
      Curl_safefree(*piVar8);
      *piVar8 = (int)pvVar10;
      uVar4 = FUN_001b20cc(param_1,pcVar3 + 1);
      return uVar4;
    }
    param_1 = param_1 + 0xab;
  }
  else {
    if (param_2 == 0x27a5) {
      param_1[0x4a] = *param_3;
      return 0;
    }
    if (param_2 < 0x27a6) {
      if (param_2 == 0x2751) {
        param_1 = param_1 + 0xb0;
      }
      else if (param_2 < 0x2752) {
        if (param_2 == 0x2729) {
          param_1 = param_1 + 0x9b;
        }
        else if (param_2 < 0x272a) {
          if (param_2 == 0x2721) {
            uVar4 = FUN_001b20cc(param_1 + 0xa4,*param_3);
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
              FUN_001b20cc(param_1 + 0xaa,0);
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
            uVar4 = FUN_001b20cc(param_1 + 0xad,*param_3);
            param_1[0xcd] = param_1[0xad];
            return uVar4;
          }
          if (param_2 == 0x2726) {
            param_1 = param_1 + 0x9d;
          }
          else {
            if (0x2726 < param_2) {
              if (param_2 == 0x2727) {
                param_1[0x5f] = *param_3;
                return 0;
              }
              if (param_2 == 0x2728) {
                uVar11 = *param_3;
                *(undefined1 *)((int)param_1 + 0x233) = 0;
                param_1[0x6c] = 3;
                param_1[0x60] = uVar11;
                return 0;
              }
              return 0x30;
            }
            if (param_2 != 0x2722) {
              return 0x30;
            }
            param_1 = param_1 + 0xb4;
          }
        }
        else if (param_2 == 0x2734) {
          param_1 = param_1 + 0x9f;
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
            iVar5 = curl_slist_append(param_1[0xcf]);
            if (iVar5 == 0) {
              return 0x1b;
            }
            param_1[0xcf] = iVar5;
            return 0;
          }
          if (param_2 != 0x272a) {
            return 0x30;
          }
          param_1 = param_1 + 0xa6;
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
                param_1[0x2d] = (int)pthread_getspecific;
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
              uVar4 = FUN_001b20cc(param_1 + 0xa8,*param_3);
              *(bool *)((int)param_1 + 0x23d) = param_1[0xa8] != 0;
              return uVar4;
            }
            return 0x30;
          }
          param_1 = param_1 + 0xa0;
        }
      }
      else {
        if (param_2 == 0x276f) {
          param_1[0x2e] = *param_3;
          return 0;
        }
        if (param_2 < 0x2770) {
          if (param_2 == 0x2763) {
            param_1 = param_1 + 0xb1;
          }
          else if (param_2 < 0x2764) {
            if (param_2 == 0x275c) {
              param_1 = param_1 + 0xb3;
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
                  uVar4 = FUN_001b20cc(param_1 + 0x9e,*param_3);
                  iVar5 = Curl_cookie_init(param_1,0,param_1[0xd1],(char)param_1[0x61]);
                  param_1[0xd1] = iVar5;
                  return uVar4;
                }
                return 0x30;
              }
              param_1 = param_1 + 0xb2;
            }
          }
          else if (param_2 == 0x2768) {
            param_1 = param_1 + 0xa7;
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
              param_1 = param_1 + 0x9c;
            }
            else {
              if (param_2 != 0x2767) {
                return 0x30;
              }
              param_1 = param_1 + 0xa5;
            }
          }
        }
        else {
          if (param_2 == 0x2778) {
            param_1[0x82] = *param_3;
            return 0;
          }
          if (param_2 < 0x2779) {
            if (param_2 == 0x2774) {
              uVar11 = *param_3;
              if (param_1[4] != 0) {
                Curl_share_lock(param_1,1,2);
                if (param_1[1] == 4) {
                  *param_1 = 0;
                  param_1[1] = 0;
                }
                iVar5 = param_1[4];
                if (*(int *)(iVar5 + 0x18) == param_1[0xd1]) {
                  param_1[0xd1] = 0;
                }
                *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + -1;
                Curl_share_unlock(param_1,1);
              }
              param_1[4] = uVar11;
              if (uVar11 == 0) {
                return 0;
              }
              Curl_share_lock(param_1,1,2);
              *(int *)(param_1[4] + 4) = *(int *)(param_1[4] + 4) + 1;
              iVar6 = param_1[4];
              iVar5 = *(int *)(iVar6 + 0x14);
              if (iVar5 != 0) {
                if (param_1[1] == 1) {
                  Curl_hash_destroy(*param_1);
                  iVar6 = param_1[4];
                  iVar5 = *(int *)(iVar6 + 0x14);
                }
                *param_1 = iVar5;
                param_1[1] = 4;
              }
              iVar5 = *(int *)(iVar6 + 0x18);
              if (iVar5 != 0) {
                if (param_1[0xd1] != 0) {
                  Curl_cookie_cleanup();
                  iVar5 = *(int *)(param_1[4] + 0x18);
                }
                param_1[0xd1] = iVar5;
              }
              Curl_share_unlock(param_1,1);
              return 0;
            }
            if (0x2774 < param_2) {
              if (param_2 != 0x2776) {
                if (param_2 == 0x2777) {
                  param_1[0x80] = *param_3;
                  return 0;
                }
                return 0x30;
              }
              pcVar7 = (char *)*param_3;
              param_1 = param_1 + 0xa1;
              if ((pcVar7 != (char *)0x0) && (*pcVar7 == '\0')) {
                pcVar7 = "identity";
              }
              goto LAB_001b3100;
            }
            if (param_2 != 0x2771) {
              return 0x30;
            }
            param_1 = param_1 + 0xaf;
          }
          else if (param_2 == 0x2796) {
            param_1 = param_1 + 0xa2;
          }
          else if (param_2 < 0x2797) {
            if (param_2 != 0x2786) {
              if (param_2 == 0x2793) {
                param_1[0x54] = *param_3;
                return 0;
              }
              return 0x30;
            }
            param_1 = param_1 + 0xa9;
          }
          else {
            if (param_2 == 0x2797) {
              uVar11 = *param_3;
              if (uVar11 == 0) {
                return 0;
              }
              iVar5 = Curl_raw_equal(uVar11,&DAT_0021a8e4);
              if (iVar5 != 0) {
                Curl_cookie_clearall(param_1[0xd1]);
                return 0;
              }
              iVar5 = Curl_raw_equal(uVar11,&DAT_0021a8e8);
              if (iVar5 != 0) {
                Curl_cookie_clearsess(param_1[0xd1]);
                return 0;
              }
              iVar5 = Curl_raw_equal(uVar11,"FLUSH");
              if (iVar5 != 0) {
                Curl_flush_cookies(param_1,0);
                return 0;
              }
              if (param_1[0xd1] == 0) {
                iVar5 = Curl_cookie_init(param_1,0,0,1);
                param_1[0xd1] = iVar5;
              }
              iVar5 = (*Curl_cstrdup)(uVar11);
              if (iVar5 == 0) {
                return 0x1b;
              }
              iVar6 = Curl_raw_nequal("Set-Cookie:",iVar5,0xb);
              if (iVar6 == 0) {
                iVar9 = param_1[0xd1];
                iVar1 = iVar5;
              }
              else {
                iVar9 = param_1[0xd1];
                iVar1 = iVar5 + 0xb;
              }
              Curl_cookie_add(param_1,iVar9,iVar6 != 0,iVar1,0,0);
              (*Curl_cfree)(iVar5);
              return 0;
            }
            if (param_2 != 0x27a3) {
              return 0x30;
            }
            param_1 = param_1 + 0xa3;
          }
        }
      }
    }
    else {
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
              FUN_001b20cc(param_1 + 0xaa,0);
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
        param_1 = param_1 + 0xbf;
      }
      else if (param_2 < 0x27cb) {
        if (param_2 == 0x27ba) {
          param_1 = param_1 + 0xb6;
        }
        else if (param_2 < 0x27bb) {
          if (param_2 == 0x27b5) {
            pvVar10 = (void *)*param_3;
            if ((pvVar10 == (void *)0x0) || (param_1[0x3d] == -1)) {
              uVar4 = FUN_001b20cc(param_1 + 0xaa,pvVar10);
              __dest = (void *)param_1[0xaa];
            }
            else {
              if (-1 < param_1[0x3d]) {
                FUN_001b20cc(param_1 + 0xaa,0);
                iVar5 = param_1[0x3d];
                if (iVar5 == 0) {
                  iVar5 = 1;
                }
                __dest = (void *)(*Curl_cmalloc)(iVar5);
                if (__dest != (void *)0x0) {
                  if (param_1[0x3d] != 0) {
                    memcpy(__dest,pvVar10,param_1[0x3d]);
                  }
                  uVar4 = 0;
                  param_1[0xaa] = (int)__dest;
                  goto LAB_001b4104;
                }
              }
              __dest = (void *)param_1[0xaa];
              uVar4 = 0x1b;
            }
LAB_001b4104:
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
          param_1 = param_1 + 0xb5;
        }
        else if (param_2 == 0x27bf) {
          param_1 = param_1 + 0xb9;
        }
        else if (param_2 < 0x27c0) {
          if (param_2 == 0x27bd) {
            param_1 = param_1 + 0xb7;
          }
          else {
            if (param_2 != 0x27be) {
              return 0x30;
            }
            param_1 = param_1 + 0xb8;
          }
        }
        else if (param_2 == 0x27c0) {
          param_1 = param_1 + 0xba;
        }
        else {
          if (param_2 != 0x27c1) {
            return 0x30;
          }
          param_1 = param_1 + 0xbb;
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
          param_1 = param_1 + 0xbc;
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
            param_1 = param_1 + 0xbd;
          }
          else {
            if (param_2 != 0x27d0) {
              return 0x30;
            }
            param_1 = param_1 + 0xbe;
          }
        }
      }
    }
  }
  pcVar7 = (char *)*param_3;
LAB_001b3100:
  uVar4 = FUN_001b20cc(param_1,pcVar7);
  return uVar4;
}



/* 0x001a65c4 Curl_addHandleToPipeline */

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



/* 0x001a65e8 Curl_removeHandleFromPipeline */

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



/* 0x001a6634 Curl_getoff_all_pipelines */

void Curl_getoff_all_pipelines(int param_1,int param_2)

{
  int iVar1;
  bool bVar2;
  bool bVar3;
  
  bVar2 = false;
  if (*(char *)(param_2 + 0x200) != '\0') {
    iVar1 = 0;
    if ((int *)**(int **)(param_2 + 0x208) != (int *)0x0) {
      iVar1 = *(int *)**(int **)(param_2 + 0x208);
    }
    bVar2 = param_1 == iVar1;
  }
  bVar3 = false;
  if (*(char *)(param_2 + 0x201) != '\0') {
    iVar1 = 0;
    if ((int *)**(int **)(param_2 + 0x204) != (int *)0x0) {
      iVar1 = *(int *)**(int **)(param_2 + 0x204);
    }
    bVar3 = param_1 == iVar1;
  }
  iVar1 = Curl_removeHandleFromPipeline(param_1);
  if ((iVar1 != 0) && (bVar2)) {
    *(undefined1 *)(param_2 + 0x200) = 0;
  }
  iVar1 = Curl_removeHandleFromPipeline(param_1,*(undefined4 *)(param_2 + 0x204));
  if ((iVar1 != 0) && (bVar3)) {
    *(undefined1 *)(param_2 + 0x201) = 0;
  }
  Curl_removeHandleFromPipeline(param_1,*(undefined4 *)(param_2 + 0x20c));
  Curl_removeHandleFromPipeline(param_1,*(undefined4 *)(param_2 + 0x210));
  return;
}



/* 0x001a66e8 Curl_connected_proxy */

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



/* 0x001a6794 Curl_verboseconnect */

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



/* 0x001a67ec Curl_protocol_getsock */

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



/* 0x001a6810 Curl_doing_getsock */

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



/* 0x001a683c Curl_protocol_connecting */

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



/* 0x001a6884 Curl_protocol_doing */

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



/* 0x001a68cc Curl_protocol_connect */

int Curl_protocol_connect(undefined4 *param_1,undefined1 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 local_18;
  undefined4 uStack_14;
  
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
    param_1[0x49] = uStack_14;
    iVar2 = (**(code **)(param_1[0x70] + 0x14))(param_1,param_2);
    if (iVar2 != 0) {
      return iVar2;
    }
    *(undefined1 *)((int)param_1 + 0x19e) = 1;
  }
  return 0;
}



/* 0x001a69b0 Curl_setup_conn */

int Curl_setup_conn(int *param_1,undefined1 *param_2)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  char *local_40;
  char *local_3c;
  int local_38;
  int iStack_34;
  char local_2d;
  int local_2c [2];
  
  iVar3 = *param_1;
  Curl_pgrsTime(iVar3,1);
  if ((*(uint *)(param_1[0x70] + 0x3c) & 0x10) != 0) {
    *param_2 = 1;
    return 0;
  }
  *param_2 = 0;
  *(undefined1 *)((int)param_1 + 0x1aa) = 0;
  if (*(int *)(iVar3 + 0x2d0) != 0) {
    Curl_safefree(param_1[0x76]);
    iVar1 = curl_maprintf("User-Agent: %s\r\n",*(undefined4 *)(iVar3 + 0x2d0));
    param_1[0x76] = iVar1;
    if (iVar1 == 0) {
      return 0x1b;
    }
  }
  *(undefined4 *)(iVar3 + 0x8504) = 0;
  *(undefined4 *)(iVar3 + 0x2c) = 0;
  if (param_1[0x4c] == -1) {
    local_40 = "";
    local_3c = "proxy ";
    do {
      local_2d = '\0';
      if (*(char *)((int)param_1 + 0x196) == '\0') {
        iVar1 = param_1[0x20];
        pcVar2 = local_40;
      }
      else {
        iVar1 = param_1[0x24];
        pcVar2 = local_3c;
      }
      Curl_infof(iVar3,"About to connect() to %s%s port %ld (#%ld)\n",pcVar2,iVar1,param_1[0x26],
                 param_1[0xd]);
      iVar1 = Curl_connecthost(param_1,param_1[0xe],param_1 + 0x4c,local_2c,&local_2d);
      if (iVar1 == 0) {
        param_1[0xf] = local_2c[0];
        if (local_2d == '\0') goto LAB_001b6ad4;
        iVar1 = Curl_connected_proxy(param_1);
        if (iVar1 != 0) goto LAB_001b6b54;
        if (local_2d == '\0') goto LAB_001b6ad4;
        iVar1 = Curl_protocol_connect(param_1,param_2);
        if (iVar1 == 0) {
          *(undefined1 *)((int)param_1 + 0x19d) = 1;
        }
      }
      else {
LAB_001b6b54:
        local_2d = '\0';
LAB_001b6ad4:
        *(undefined1 *)((int)param_1 + 0x19d) = 0;
      }
      if (*(char *)((int)param_1 + 0x1aa) == '\0') {
        if (iVar1 != 0) {
          return iVar1;
        }
        goto LAB_001b6b6c;
      }
      if (*(undefined1 **)(iVar3 + 0xbc) != (undefined1 *)0x0) {
        **(undefined1 **)(iVar3 + 0xbc) = 0;
      }
      *(undefined1 *)(iVar3 + 0x8454) = 0;
    } while (param_1[0x4c] == -1);
  }
  else {
    iVar1 = 0;
  }
  Curl_pgrsTime(iVar3,2);
  Curl_pgrsTime(iVar3,3);
  *(undefined1 *)((int)param_1 + 0x19d) = 1;
  *param_2 = 1;
  Curl_verboseconnect(param_1);
  Curl_updateconninfo(param_1,param_1[0x4c]);
LAB_001b6b6c:
  curlx_tvnow(&local_38);
  param_1[0x48] = local_38;
  param_1[0x49] = iStack_34;
  return iVar1;
}



/* 0x001a6bf4 Curl_connect */

int Curl_connect(undefined4 param_1,int *param_2,char *param_3,undefined1 *param_4)

{
  int iVar1;
  
  *param_3 = '\0';
  iVar1 = FUN_001b4978();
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



/* 0x001a6c8c Curl_done */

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



/* 0x001a6e60 Curl_do */

int Curl_do(undefined4 *param_1,char *param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 local_28;
  undefined4 uStack_24;
  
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
  curlx_tvnow(&local_28);
  *(undefined4 *)(iVar2 + 0x34) = local_28;
  *(undefined4 *)(iVar2 + 0x38) = uStack_24;
  *(undefined4 *)(iVar2 + 0x3c) = *(undefined4 *)(iVar2 + 0x34);
  *(undefined4 *)(iVar2 + 0x40) = *(undefined4 *)(iVar2 + 0x38);
  *(int *)(iVar2 + 0x90) = iVar2 + 0x442d;
  *(int *)(iVar2 + 0x8c) = iVar2 + 0x42c;
  *(undefined4 *)(iVar2 + 0x50) = *(undefined4 *)(iVar2 + 0x424);
  *(undefined1 *)(iVar2 + 0x44) = 1;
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



/* 0x001a6ff4 Curl_do_more */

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



/* 0x001a7048 Curl_reset_reqproto */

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



/* 0x001a709c curlx_ultous */

undefined2 curlx_ultous(undefined2 param_1)

{
  return param_1;
}



/* 0x001a70a4 curlx_ultouc */

undefined1 curlx_ultouc(undefined1 param_1)

{
  return param_1;
}



/* 0x001a70ac curlx_uztosi */

uint curlx_uztosi(uint param_1)

{
  return param_1 & 0x7fffffff;
}



/* 0x001a70b4 curlx_sltosi */

uint curlx_sltosi(uint param_1)

{
  return param_1 & 0x7fffffff;
}



/* 0x001a70bc curlx_sltoui */

void curlx_sltoui(void)

{
  return;
}



/* 0x001a70c0 curlx_sltous */

undefined2 curlx_sltous(undefined2 param_1)

{
  return param_1;
}



/* 0x001a70c8 curlx_uztosz */

uint curlx_uztosz(uint param_1)

{
  return param_1 & 0x7fffffff;
}



/* 0x001a70d0 curlx_sotouz */

void curlx_sotouz(void)

{
  return;
}



/* 0x001a70d4 Curl_wildcard_init */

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



/* 0x001a7100 Curl_wildcard_dtor */

void Curl_wildcard_dtor(undefined4 *param_1)

{
  if (param_1 == (undefined4 *)0x0) {
    return;
  }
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
  return;
}



/* 0x001a7328 Curl_timeleft */

int Curl_timeleft(int param_1,undefined4 *param_2,int param_3)

{
  char *pcVar1;
  int iVar2;
  byte bVar3;
  char *pcVar4;
  undefined4 local_18 [2];
  
  if (param_3 == 0) {
    pcVar4 = *(char **)(param_1 + 0x154);
    bVar3 = 0 < (int)pcVar4;
    pcVar1 = (char *)0x0;
  }
  else {
    pcVar4 = *(char **)(param_1 + 0x154);
    bVar3 = 0 < (int)pcVar4;
    if (0 < *(int *)(param_1 + 0x158)) {
      bVar3 = bVar3 | 2;
    }
    pcVar1 = "N3sys3msg16MsgMenuLevelDoneE";
  }
  if (bVar3 == 2) {
    pcVar4 = *(char **)(param_1 + 0x158);
  }
  else if (bVar3 == 3) {
    if ((int)*(char **)(param_1 + 0x158) <= (int)pcVar4) {
      pcVar4 = *(char **)(param_1 + 0x158);
    }
  }
  else if (bVar3 != 1) {
    if (param_3 == 0) {
      return 0;
    }
    pcVar4 = pcVar1;
  }
  if (param_2 == (undefined4 *)0x0) {
    curlx_tvnow(local_18);
    param_2 = local_18;
  }
  iVar2 = curlx_tvdiff(*param_2,param_2[1],*(undefined4 *)(param_1 + 0x3b8),
                       *(undefined4 *)(param_1 + 0x3bc));
  iVar2 = (int)pcVar4 - iVar2;
  if (iVar2 == 0) {
    iVar2 = -1;
  }
  return iVar2;
}



/* 0x001a73f4 Curl_persistconninfo */

void Curl_persistconninfo(int *param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int *piVar9;
  undefined4 uVar10;
  int iVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  int iVar14;
  
  puVar1 = (undefined4 *)(*param_1 + 0x8588);
  puVar8 = (undefined4 *)((int)param_1 + 0x9e);
  do {
    puVar7 = puVar8;
    puVar5 = puVar1;
    puVar8 = puVar7 + 4;
    uVar12 = puVar7[1];
    uVar10 = puVar7[2];
    uVar13 = puVar7[3];
    *puVar5 = *puVar7;
    puVar5[1] = uVar12;
    puVar5[2] = uVar10;
    puVar5[3] = uVar13;
    puVar1 = puVar5 + 4;
  } while (puVar8 != (undefined4 *)((int)param_1 + 0xbe));
  uVar10 = puVar7[5];
  uVar12 = puVar7[6];
  puVar5[4] = *puVar8;
  puVar5[5] = uVar10;
  puVar5[6] = uVar12;
  *(undefined2 *)(puVar5 + 7) = *(undefined2 *)(puVar7 + 7);
  piVar4 = param_1 + 0x34;
  piVar2 = (int *)(*param_1 + 0x85bc);
  do {
    piVar9 = piVar2;
    piVar3 = piVar4;
    piVar4 = piVar3 + 4;
    iVar11 = piVar3[1];
    iVar14 = piVar3[2];
    iVar6 = piVar3[3];
    *piVar9 = *piVar3;
    piVar9[1] = iVar11;
    piVar9[2] = iVar14;
    piVar9[3] = iVar6;
    piVar2 = piVar9 + 4;
  } while (piVar4 != param_1 + 0x3c);
  iVar11 = piVar3[5];
  iVar6 = piVar3[6];
  piVar9[4] = *piVar4;
  piVar9[5] = iVar11;
  piVar9[6] = iVar6;
  *(short *)(piVar9 + 7) = (short)piVar3[7];
  *(int *)(*param_1 + 0x85b8) = param_1[0x33];
  *(int *)(*param_1 + 0x85ec) = param_1[0x40];
  return;
}



/* 0x001a74e8 Curl_updateconninfo */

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
  
  uVar5 = *param_1;
  local_2c = __stack_chk_guard;
  if (*(char *)((int)param_1 + 0x195) == '\0') {
    local_130 = 0x80;
    iVar1 = getpeername(param_2,asStack_12c,&local_130);
    if (iVar1 != 0) {
      puVar2 = (undefined4 *)__errno();
      uVar4 = *puVar2;
      uVar3 = Curl_strerror(param_1,uVar4);
      Curl_failf(uVar5,"getpeername() failed with errno %d: %s",uVar4,uVar3);
      goto LAB_001b7568;
    }
    local_130 = 0x80;
    iVar1 = getsockname(param_2,asStack_ac,&local_130);
    if (iVar1 != 0) {
      puVar2 = (undefined4 *)__errno();
      uVar4 = *puVar2;
      uVar3 = Curl_strerror(param_1,uVar4);
      Curl_failf(uVar5,"getsockname() failed with errno %d: %s",uVar4,uVar3);
      goto LAB_001b7568;
    }
    iVar1 = FUN_001b7290(asStack_12c,(int)param_1 + 0x9e,param_1 + 0x33);
    if (iVar1 == 0) {
      puVar2 = (undefined4 *)__errno();
      uVar4 = *puVar2;
      uVar3 = Curl_strerror(param_1,uVar4);
      Curl_failf(uVar5,"ssrem inet_ntop() failed with errno %d: %s",uVar4,uVar3);
      goto LAB_001b7568;
    }
    iVar1 = FUN_001b7290(asStack_ac,param_1 + 0x34,param_1 + 0x40);
    if (iVar1 == 0) {
      puVar2 = (undefined4 *)__errno();
      uVar4 = *puVar2;
      uVar3 = Curl_strerror(param_1,uVar4);
      Curl_failf(uVar5,"ssloc inet_ntop() failed with errno %d: %s",uVar4,uVar3);
      goto LAB_001b7568;
    }
  }
  Curl_persistconninfo(param_1);
LAB_001b7568:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}



/* 0x001a7684 Curl_getconnectinfo */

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



/* 0x001a76f8 Curl_closesocket */

void Curl_closesocket(int param_1,int param_2)

{
  if ((param_1 == 0) || (*(code **)(param_1 + 0x28) == (code *)0x0)) {
    close(param_2);
    return;
  }
  (**(code **)(param_1 + 0x28))(*(undefined4 *)(param_1 + 0x2c));
  return;
}



/* 0x001a7f5c Curl_connecthost */

int Curl_connecthost(int *param_1,int *param_2,int *param_3,int *param_4,undefined1 *param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int local_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  
  iVar4 = *param_1;
  local_3c = -1;
  curlx_tvnow(&local_30);
  *param_5 = 0;
  iVar1 = Curl_timeleft(iVar4,&local_30,1);
  if (iVar1 < 0) {
    Curl_failf(iVar4,"Connection time-out");
    iVar1 = 0x1c;
  }
  else {
    iVar2 = Curl_num_addresses(*param_2);
    param_1[0x6e] = iVar2;
    iVar2 = __divsi3(iVar1,iVar2);
    param_1[0x6f] = iVar2;
    iVar2 = *param_2;
    if (iVar2 != 0) {
      do {
        if (*(int *)(iVar4 + 0x410) == 2) {
          iVar3 = 0;
        }
        else {
          iVar3 = param_1[0x6f];
        }
        iVar3 = FUN_001b7728(param_1,iVar2,iVar3,&local_3c,param_5);
        if (iVar3 != 0) {
          return iVar3;
        }
        if (local_3c != -1) {
          *param_3 = local_3c;
          goto LAB_001b80ac;
        }
        curlx_tvnow(&local_38);
        iVar3 = curlx_tvdiff(local_38,uStack_34,local_30,uStack_2c);
        iVar1 = iVar1 - iVar3;
        if (iVar1 < 0) {
          Curl_failf(iVar4,"connect() timed out!");
          return 0x1c;
        }
        iVar2 = *(int *)(iVar2 + 0x1c);
        local_30 = local_38;
        uStack_2c = uStack_34;
      } while (iVar2 != 0);
    }
    *param_3 = local_3c;
    if (local_3c != -1) {
      iVar2 = 0;
LAB_001b80ac:
      if (param_4 != (int *)0x0) {
        *param_4 = iVar2;
      }
      *(int *)(iVar4 + 0x857c) = *(int *)(iVar4 + 0x857c) + 1;
      return 0;
    }
    Curl_failf(iVar4,"couldn\'t connect to host");
    iVar1 = 7;
  }
  return iVar1;
}



/* 0x001a80fc Curl_is_connected */

int Curl_is_connected(int *param_1,int param_2,undefined1 *param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 local_40;
  undefined4 uStack_3c;
  int local_38;
  int local_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  
  iVar5 = *param_1;
  iVar6 = param_1[param_2 + 0x4c];
  *param_3 = 0;
  local_38 = 0;
  if (*(char *)((int)param_1 + 0x19d) != '\0') {
    *param_3 = 1;
    return 0;
  }
  curlx_tvnow(&local_40);
  local_30 = local_40;
  uStack_2c = uStack_3c;
  iVar1 = Curl_timeleft(iVar5,&local_30,1);
  if (iVar1 < 0) {
    Curl_failf(iVar5,"Connection time-out");
    return 0x1c;
  }
  iVar1 = FUN_001b71a8(param_1,iVar6,0);
  if (iVar1 == 1) {
    iVar6 = curlx_tvdiff(local_30,uStack_2c,param_1[0x6c],param_1[0x6d]);
    if (iVar6 < param_1[0x6f]) {
      return 0;
    }
    Curl_infof(iVar5,"After %ldms connect time, move on!\n");
  }
  else {
    if (iVar1 == 0) {
      iVar1 = FUN_001b7224(iVar6,&local_38);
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
      FUN_001b7224(iVar6,&local_38);
      uVar3 = Curl_strerror(param_1,local_38);
      Curl_infof(iVar5,&DAT_0021af18,uVar3);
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
      iVar4 = FUN_001b7728(param_1,iVar1,0,&local_34,param_3);
      if (iVar4 != 0) goto LAB_001b826c;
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
LAB_001b826c:
  piVar2 = (int *)__errno();
  local_38 = *piVar2;
  *(int *)(iVar5 + 0x8458) = local_38;
  iVar1 = param_1[0x20];
  iVar6 = param_1[0x26];
  uVar3 = Curl_strerror(param_1,local_38);
  Curl_failf(iVar5,"Failed connect to %s:%ld; %s",iVar1,iVar6,uVar3);
  return iVar4;
}



/* 0x001a867c Curl_cookie_add */

void Curl_cookie_add(undefined4 param_1,undefined4 *param_2,char *param_3,char *param_4,int param_5,
                    char *param_6)

{
  char cVar1;
  bool bVar2;
  code *pcVar3;
  int *piVar4;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  size_t sVar9;
  char *pcVar10;
  long lVar11;
  void *__dest;
  uint uVar12;
  int iVar13;
  int *piVar14;
  int iVar15;
  int *piVar16;
  uint uVar17;
  uint uVar18;
  char *pcVar19;
  bool bVar20;
  time_t local_434;
  char *local_430;
  undefined1 local_42c [1024];
  int local_2c;
  
  local_2c = __stack_chk_guard;
  local_434 = time((time_t *)0x0);
  piVar4 = (int *)(*Curl_ccalloc)(1,0x2c);
  if (piVar4 == (int *)0x0) goto LAB_001b886c;
  if (param_3 != (char *)0x0) {
    pcVar6 = (char *)(*Curl_cmalloc)(5000);
    if (pcVar6 == (char *)0x0) {
      (*Curl_cfree)(piVar4);
      piVar4 = (int *)0x0;
      goto LAB_001b886c;
    }
    pcVar7 = strchr(param_4,0x3b);
    cVar1 = *param_4;
    if ((cVar1 != '\0') && (cVar1 == '\t' || cVar1 == ' ')) {
      do {
        param_4 = param_4 + 1;
        cVar1 = *param_4;
        if (cVar1 == '\0') break;
      } while (cVar1 == ' ' || cVar1 == '\t');
    }
    bVar2 = false;
LAB_001b8aa4:
    do {
      pcVar8 = strchr(param_4,0x3d);
      if (pcVar8 == (char *)0x0) {
LAB_001b8ad4:
        iVar5 = sscanf(param_4,"%4999[^;\r\n]",pcVar6);
        if (iVar5 != 0) {
          iVar5 = Curl_raw_equal("secure",pcVar6);
          if (iVar5 == 0) {
            iVar5 = Curl_raw_equal("httponly",pcVar6);
            if (iVar5 != 0) {
              *(undefined1 *)((int)piVar4 + 0x2a) = 1;
            }
          }
          else {
            *(undefined1 *)(piVar4 + 10) = 1;
          }
        }
      }
      else {
        uVar17 = 1 - (int)pcVar7;
        if ((char *)0x1 < pcVar7) {
          uVar17 = 0;
        }
        if (pcVar8 < pcVar7) {
          uVar17 = uVar17 | 1;
        }
        if (uVar17 == 0) goto LAB_001b8ad4;
        *pcVar6 = '\0';
        local_42c[0] = 0;
        iVar5 = sscanf(param_4,"%1023[^;=]=%4999[^;\r\n]",local_42c,pcVar6);
        if (0 < iVar5) {
          sVar9 = strlen(pcVar6);
          if (sVar9 != 0) {
            iVar5 = sVar9 - 1;
            if (pcVar6[iVar5] == ' ' || pcVar6[iVar5] == '\t') {
              pcVar8 = pcVar6 + (sVar9 - 2);
              pcVar19 = pcVar6 + iVar5;
              do {
                pcVar10 = pcVar8;
                *pcVar19 = '\0';
                if (iVar5 == 0) break;
                iVar5 = iVar5 + -1;
                pcVar8 = pcVar10 + -1;
                pcVar19 = pcVar10;
              } while (*pcVar10 == ' ' || *pcVar10 == '\t');
            }
          }
          cVar1 = *pcVar6;
          pcVar8 = pcVar6;
          if ((cVar1 != '\0') && (!(cVar1 != '\t' && cVar1 != ' '))) {
            do {
              pcVar8 = pcVar8 + 1;
              cVar1 = *pcVar8;
              if (cVar1 == '\0') break;
            } while (cVar1 == ' ' || cVar1 == '\t');
          }
          iVar5 = Curl_raw_equal(&DAT_00214230,local_42c);
          if (iVar5 == 0) {
            iVar5 = Curl_raw_equal("domain",local_42c);
            if (iVar5 == 0) {
              iVar5 = Curl_raw_equal("version",local_42c);
              if (iVar5 != 0) {
                if (piVar4[8] != 0) {
                  (*Curl_cfree)();
                }
                iVar5 = (*Curl_cstrdup)(pcVar8);
                piVar4[8] = iVar5;
                goto joined_r0x001b910c;
              }
              iVar5 = Curl_raw_equal("max-age",local_42c);
              if (iVar5 == 0) {
                iVar5 = Curl_raw_equal("expires",local_42c);
                if (iVar5 == 0) {
                  if (piVar4[1] == 0) {
                    iVar5 = (*Curl_cstrdup)(local_42c);
                    pcVar3 = Curl_cstrdup;
                    piVar4[1] = iVar5;
                    iVar5 = (*pcVar3)(pcVar8);
                    piVar4[2] = iVar5;
                    if (piVar4[1] != 0) goto joined_r0x001b910c;
                    goto LAB_001b8db4;
                  }
                }
                else {
                  if (piVar4[6] != 0) {
                    (*Curl_cfree)();
                  }
                  iVar5 = (*Curl_cstrdup)(pcVar8);
                  piVar4[6] = iVar5;
                  if (iVar5 == 0) goto LAB_001b8db4;
                  iVar5 = curl_getdate(pcVar6,&local_434);
                  if (iVar5 == 0) {
                    piVar4[5] = 1;
                  }
                  else if (iVar5 < 0) {
                    piVar4[5] = 0;
                  }
                  else {
                    piVar4[5] = iVar5;
                  }
                }
              }
              else {
                if (piVar4[9] != 0) {
                  (*Curl_cfree)();
                }
                pcVar8 = (char *)(*Curl_cstrdup)(pcVar8);
                piVar4[9] = (int)pcVar8;
                if (pcVar8 == (char *)0x0) goto LAB_001b8db4;
                if (*pcVar8 == '\"') {
                  pcVar8 = pcVar8 + 1;
                }
                lVar11 = strtol(pcVar8,(char **)0x0,10);
                piVar4[5] = lVar11 + local_434;
              }
            }
            else {
              cVar1 = *pcVar8;
              iVar5 = 1;
              pcVar19 = pcVar8;
              if (cVar1 == '.') {
                pcVar19 = pcVar8 + 1;
              }
              while (pcVar10 = strchr(pcVar19,0x2e), pcVar10 != (char *)0x0) {
                bVar20 = pcVar19 != pcVar10;
                pcVar19 = pcVar10 + 1;
                if (bVar20) {
                  iVar5 = iVar5 + 1;
                }
              }
              if (iVar5 == 1) {
                Curl_infof(param_1,"skipped cookie with illegal dotcount domain: %s\n",pcVar8);
                bVar2 = true;
              }
              else {
                if (cVar1 == '.') {
                  pcVar8 = pcVar8 + 1;
                }
                if ((param_5 == 0) || (iVar5 = FUN_001b84cc(pcVar8,param_5), iVar5 != 0)) {
                  if (*pcVar8 == '.') {
                    pcVar8 = pcVar8 + 1;
                  }
                  if (piVar4[4] != 0) {
                    (*Curl_cfree)();
                  }
                  iVar5 = (*Curl_cstrdup)(pcVar8);
                  piVar4[4] = iVar5;
                  if (iVar5 == 0) goto LAB_001b8db4;
                  *(undefined1 *)(piVar4 + 7) = 1;
                }
                else {
                  bVar2 = true;
                  Curl_infof(param_1,"skipped cookie with bad tailmatch domain: %s\n",pcVar8);
                }
              }
            }
          }
          else {
            if (piVar4[3] != 0) {
              (*Curl_cfree)();
            }
            iVar5 = (*Curl_cstrdup)(pcVar8);
            piVar4[3] = iVar5;
joined_r0x001b910c:
            if (iVar5 == 0) goto LAB_001b8db4;
          }
        }
      }
      if ((pcVar7 == (char *)0x0) || (*pcVar7 == '\0')) break;
      cVar1 = pcVar7[1];
      param_4 = pcVar7 + 1;
      if (cVar1 != '\0') {
        if (cVar1 == '\t' || cVar1 == ' ') {
          pcVar7 = pcVar7 + 2;
          do {
            param_4 = pcVar7;
            cVar1 = *param_4;
            if (cVar1 == '\0') goto LAB_001b8b40;
            pcVar7 = param_4 + 1;
          } while (cVar1 == ' ' || cVar1 == '\t');
        }
        pcVar7 = strchr(param_4,0x3b);
        if ((pcVar7 == (char *)0x0) && (pcVar7 = strchr(param_4,0), pcVar7 == (char *)0x0)) break;
        goto LAB_001b8aa4;
      }
LAB_001b8b40:
      pcVar7 = strchr(param_4,0x3b);
    } while (pcVar7 != (char *)0x0);
    if (bVar2) {
LAB_001b8db4:
      (*Curl_cfree)(pcVar6);
    }
    else {
      if ((piVar4[4] == 0) && (param_5 != 0)) {
        iVar5 = (*Curl_cstrdup)(param_5);
        piVar4[4] = iVar5;
        if (iVar5 == 0) goto LAB_001b8db4;
      }
      if ((piVar4[3] == 0) && (param_6 != (char *)0x0)) {
        pcVar7 = strchr(param_6,0x3f);
        if (pcVar7 == (char *)0x0) {
          pcVar7 = strrchr(param_6,0x2f);
        }
        else {
          pcVar7 = memrchr(param_6,0x2f,(int)pcVar7 - (int)param_6);
        }
        if (pcVar7 != (char *)0x0) {
          __dest = (void *)(*Curl_cmalloc)(pcVar7 + (2 - (int)param_6));
          piVar4[3] = (int)__dest;
          if (__dest == (void *)0x0) goto LAB_001b8db4;
          memcpy(__dest,param_6,(size_t)(pcVar7 + (1 - (int)param_6)));
          (pcVar7 + (1 - (int)param_6))[piVar4[3]] = '\0';
        }
      }
      (*Curl_cfree)(pcVar6);
      if (piVar4[1] != 0) {
        cVar1 = *(char *)(param_2 + 2);
joined_r0x001b8ba0:
        if (((cVar1 != '\0') || (*(char *)(param_2 + 4) == '\0')) || (piVar4[5] != 0)) {
          *(char *)((int)piVar4 + 0x29) = cVar1;
          piVar16 = (int *)*param_2;
          if (piVar16 != (int *)0x0) {
LAB_001b8c08:
            iVar5 = Curl_raw_equal(piVar16[1],piVar4[1]);
            if (iVar5 != 0) {
              if (piVar16[4] != 0) {
                if ((piVar4[4] != 0) && (iVar5 = Curl_raw_equal(), iVar5 != 0)) goto LAB_001b8bd4;
                goto LAB_001b8bf8;
              }
              if (piVar4[4] != 0) {
                piVar14 = (int *)*piVar16;
                goto joined_r0x001b8c00;
              }
LAB_001b8bd4:
              if (piVar16[3] == 0) {
                if (piVar4[3] == 0) goto LAB_001b8f4c;
                goto LAB_001b8bf8;
              }
              if ((piVar4[3] == 0) || (iVar5 = Curl_raw_equal(), iVar5 == 0)) goto LAB_001b8bf8;
LAB_001b8f4c:
              if ((*(char *)((int)piVar4 + 0x29) != '\0') ||
                 (*(char *)((int)piVar16 + 0x29) == '\0')) {
                *piVar4 = *piVar16;
                (*Curl_cfree)(piVar16[1]);
                if (piVar16[2] != 0) {
                  (*Curl_cfree)();
                }
                if (piVar16[4] != 0) {
                  (*Curl_cfree)();
                }
                if (piVar16[3] != 0) {
                  (*Curl_cfree)();
                }
                if (piVar16[6] != 0) {
                  (*Curl_cfree)();
                }
                if (piVar16[8] != 0) {
                  (*Curl_cfree)();
                }
                if (piVar16[9] != 0) {
                  (*Curl_cfree)();
                }
                iVar5 = piVar4[1];
                iVar13 = piVar4[2];
                iVar15 = piVar4[3];
                *piVar16 = *piVar4;
                piVar16[1] = iVar5;
                piVar16[2] = iVar13;
                piVar16[3] = iVar15;
                pcVar3 = Curl_cfree;
                iVar5 = piVar4[5];
                iVar13 = piVar4[6];
                iVar15 = piVar4[7];
                piVar16[4] = piVar4[4];
                piVar16[5] = iVar5;
                piVar16[6] = iVar13;
                piVar16[7] = iVar15;
                iVar5 = piVar4[9];
                iVar13 = piVar4[10];
                piVar16[8] = piVar4[8];
                piVar16[9] = iVar5;
                piVar16[10] = iVar13;
                (*pcVar3)(piVar4);
                piVar4 = piVar16;
                do {
                  piVar4 = (int *)*piVar4;
                } while (piVar4 != (int *)0x0);
                piVar4 = piVar16;
                if (*(char *)(param_2 + 2) != '\0') {
                  Curl_infof(param_1,"%s cookie %s=\"%s\" for domain %s, path %s, expire %ld\n",
                             "Replaced",piVar16[1],piVar16[2],piVar16[4],piVar16[3],piVar16[5]);
                }
                goto LAB_001b90a8;
              }
              goto LAB_001b8dc4;
            }
LAB_001b8bf8:
            piVar14 = (int *)*piVar16;
joined_r0x001b8c00:
            if (piVar14 != (int *)0x0) goto LAB_001b8c04;
          }
          if (*(char *)(param_2 + 2) != '\0') {
            Curl_infof(param_1,"%s cookie %s=\"%s\" for domain %s, path %s, expire %ld\n","Added",
                       piVar4[1],piVar4[2],piVar4[4],piVar4[3],piVar4[5]);
          }
          if (piVar16 == (int *)0x0) {
            *param_2 = piVar4;
          }
          else {
            *piVar16 = (int)piVar4;
          }
LAB_001b90a8:
          param_2[3] = param_2[3] + 1;
          goto LAB_001b886c;
        }
      }
    }
LAB_001b8dc4:
    FUN_001b83b8(piVar4);
    piVar4 = (int *)0x0;
    goto LAB_001b886c;
  }
  local_430 = param_3;
  iVar5 = strncmp(param_4,"#HttpOnly_",10);
  if (iVar5 == 0) {
    param_4 = param_4 + 10;
    *(undefined1 *)((int)piVar4 + 0x2a) = 1;
  }
  if (*param_4 == '#') {
LAB_001b89b8:
    (*Curl_cfree)(piVar4);
  }
  else {
    pcVar6 = strchr(param_4,0xd);
    if (pcVar6 != (char *)0x0) {
      *pcVar6 = '\0';
    }
    pcVar6 = strchr(param_4,10);
    if (pcVar6 != (char *)0x0) {
      *pcVar6 = '\0';
    }
    pcVar6 = strtok_r(param_4,"\t",&local_430);
    if ((pcVar6 == (char *)0x0) || (pcVar7 = strchr(pcVar6,0x3a), pcVar7 != (char *)0x0))
    goto LAB_001b89b8;
    iVar5 = 0;
    do {
      switch(iVar5) {
      case 0:
        iVar5 = 1;
        if (*pcVar6 == '.') {
          pcVar6 = pcVar6 + 1;
        }
        uVar17 = (*Curl_cstrdup)(pcVar6);
        uVar18 = 1 - uVar17;
        piVar4[4] = uVar17;
        if (1 < uVar17) {
          uVar18 = 0;
        }
        uVar17 = uVar18 ^ 1;
        break;
      case 1:
        iVar13 = Curl_raw_equal(pcVar6,&DAT_002162a8);
        uVar18 = 0;
        iVar5 = 2;
        uVar17 = 1;
        *(bool *)(piVar4 + 7) = iVar13 != 0;
        break;
      case 2:
        iVar5 = strcmp("TRUE",pcVar6);
        if ((iVar5 == 0) || (iVar5 = strcmp("FALSE",pcVar6), iVar5 == 0)) {
          uVar17 = (*Curl_cstrdup)(&DAT_00214794);
          uVar18 = 1 - uVar17;
          piVar4[3] = uVar17;
          if (1 < uVar17) {
            uVar18 = 0;
          }
          uVar17 = uVar18 ^ 1;
          goto LAB_001b8800;
        }
        iVar5 = 3;
        uVar17 = (*Curl_cstrdup)(pcVar6);
        uVar18 = 1 - uVar17;
        piVar4[3] = uVar17;
        if (1 < uVar17) {
          uVar18 = 0;
        }
        uVar17 = uVar18 ^ 1;
        break;
      case 3:
        uVar17 = 1;
        uVar18 = 0;
LAB_001b8800:
        iVar13 = Curl_raw_equal(pcVar6,&DAT_002162a8);
        iVar5 = 4;
        *(bool *)(piVar4 + 10) = iVar13 != 0;
        break;
      case 4:
        iVar5 = 5;
        lVar11 = strtol(pcVar6,(char **)0x0,10);
        uVar17 = 1;
        uVar18 = 0;
        piVar4[5] = lVar11;
        break;
      case 5:
        iVar5 = 6;
        uVar17 = (*Curl_cstrdup)(pcVar6);
        uVar18 = 1 - uVar17;
        piVar4[1] = uVar17;
        if (1 < uVar17) {
          uVar18 = 0;
        }
        uVar17 = uVar18 ^ 1;
        break;
      case 6:
        iVar5 = 7;
        uVar17 = (*Curl_cstrdup)(pcVar6);
        uVar18 = 1 - uVar17;
        piVar4[2] = uVar17;
        if (1 < uVar17) {
          uVar18 = 0;
        }
        uVar17 = uVar18 ^ 1;
        break;
      default:
        iVar5 = iVar5 + 1;
        uVar17 = 1;
        uVar18 = 0;
      }
      pcVar6 = strtok_r((char *)0x0,"\t",&local_430);
      if (pcVar6 == (char *)0x0) {
        uVar12 = 0;
      }
      else {
        uVar12 = uVar17 & 1;
      }
    } while (uVar12 != 0);
    if (iVar5 == 6) {
      iVar5 = (*Curl_cstrdup)(&DAT_002141ec);
      piVar4[2] = iVar5;
      if (iVar5 != 0) goto LAB_001b8f0c;
    }
    else {
      if (iVar5 == 7) {
        uVar17 = 0;
      }
      else {
        uVar17 = uVar17 & 1;
      }
      if (uVar17 == 0) {
LAB_001b8f0c:
        if (uVar18 == 0) {
          cVar1 = *(char *)(param_2 + 2);
          goto joined_r0x001b8ba0;
        }
      }
    }
    FUN_001b83b8(piVar4);
  }
  piVar4 = (int *)0x0;
LAB_001b886c:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(piVar4);
  }
  return;
LAB_001b8c04:
  piVar16 = piVar14;
  goto LAB_001b8c08;
}



/* 0x001a944c Curl_cookie_init */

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
LAB_001b9568:
    *(undefined1 *)(param_3 + 0x10) = param_4;
  }
  else {
    iVar3 = curl_strequal(param_2,&DAT_002173f0);
    if (iVar3 == 0) {
      if (*param_2 == '\0') goto LAB_001b9568;
      __stream = fopen(param_2,"r");
      *(undefined1 *)(param_3 + 0x10) = param_4;
      if (__stream == (FILE *)0x0) goto LAB_001b956c;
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
        pcVar5 = pcVar4;
        if (iVar3 != 0) {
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
LAB_001b956c:
  *(undefined1 *)(param_3 + 8) = 1;
  return param_3;
}



/* 0x001a963c Curl_cookie_loadfiles */

void Curl_cookie_loadfiles(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  puVar2 = *(undefined4 **)(param_1 + 0x33c);
  if (puVar2 == (undefined4 *)0x0) {
    return;
  }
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
  return;
}



/* 0x001a96a0 Curl_cookie_getlist */

int * Curl_cookie_getlist(undefined4 *param_1,undefined4 param_2,char *param_3,int param_4)

{
  int *piVar1;
  time_t tVar2;
  int iVar3;
  size_t __n;
  int *piVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  char *__s;
  undefined4 uVar9;
  undefined4 uVar10;
  int *local_30;
  size_t local_2c;
  
  tVar2 = time((time_t *)0x0);
  if ((param_1 != (undefined4 *)0x0) &&
     (param_1 = (undefined4 *)*param_1, param_1 != (undefined4 *)0x0)) {
    local_30 = (int *)0x0;
    local_2c = 0;
    do {
      while (((param_1[5] == 0 || (tVar2 < (int)param_1[5])) &&
             ((*(char *)(param_1 + 10) == '\0' || (param_4 != 0))))) {
        iVar3 = param_1[4];
        if (iVar3 != 0) {
          if (*(char *)(param_1 + 7) != '\0') {
            iVar3 = FUN_001b84cc(iVar3,param_2);
            if (iVar3 != 0) goto LAB_001b9750;
            if (*(char *)(param_1 + 7) != '\0') break;
            iVar3 = param_1[4];
          }
          iVar3 = Curl_raw_equal(param_2,iVar3);
          if (iVar3 == 0) break;
        }
LAB_001b9750:
        __s = (char *)param_1[3];
        if (__s != (char *)0x0) {
          __n = strlen(__s);
          iVar3 = strncmp(__s,param_3,__n);
          if (iVar3 != 0) break;
        }
        piVar4 = (int *)(*Curl_cmalloc)(0x2c);
        if (piVar4 == (int *)0x0) goto LAB_001b98fc;
        piVar1 = piVar4;
        puVar6 = param_1;
        do {
          puVar8 = puVar6;
          puVar7 = piVar1;
          puVar6 = puVar8 + 4;
          uVar9 = puVar8[1];
          uVar10 = puVar8[2];
          uVar5 = puVar8[3];
          *puVar7 = *puVar8;
          puVar7[1] = uVar9;
          puVar7[2] = uVar10;
          puVar7[3] = uVar5;
          piVar1 = puVar7 + 4;
        } while (puVar6 != param_1 + 8);
        local_2c = local_2c + 1;
        uVar5 = puVar8[5];
        uVar9 = puVar8[6];
        puVar7[4] = *puVar6;
        puVar7[5] = uVar5;
        puVar7[6] = uVar9;
        *piVar4 = (int)local_30;
        param_1 = (undefined4 *)*param_1;
        local_30 = piVar4;
        if (param_1 == (undefined4 *)0x0) goto LAB_001b9810;
      }
      param_1 = (undefined4 *)*param_1;
    } while (param_1 != (undefined4 *)0x0);
LAB_001b9810:
    if (local_2c == 0) {
      return local_30;
    }
    puVar6 = (undefined4 *)(*Curl_cmalloc)(local_2c * 4);
    if (puVar6 != (undefined4 *)0x0) {
      if (local_30 != (int *)0x0) {
        puVar7 = puVar6 + -1;
        do {
          puVar7 = puVar7 + 1;
          *puVar7 = local_30;
          local_30 = (int *)*local_30;
        } while (local_30 != (int *)0x0);
      }
      qsort(puVar6,local_2c,4,FUN_001b8478);
      piVar4 = (int *)*puVar6;
      if (local_2c != 1) {
        puVar7 = puVar6 + 1;
        do {
          puVar8 = puVar7 + 1;
          *(undefined4 *)puVar7[-1] = *puVar7;
          puVar7 = puVar8;
        } while (puVar8 != puVar6 + local_2c);
      }
      *(undefined4 *)(puVar6 + local_2c)[-1] = 0;
      (*Curl_cfree)(puVar6);
      return piVar4;
    }
LAB_001b98fc:
    if (local_30 != (int *)0x0) {
      do {
        local_30 = (int *)*local_30;
        (*Curl_cfree)();
      } while (local_30 != (int *)0x0);
    }
  }
  return (int *)0x0;
}



/* 0x001a9944 Curl_cookie_freelist */

void Curl_cookie_freelist(int *param_1,int param_2)

{
  if (param_1 == (int *)0x0) {
    return;
  }
  if (param_2 == 0) {
    do {
      param_1 = (int *)*param_1;
      (*Curl_cfree)();
    } while (param_1 != (int *)0x0);
    return;
  }
  do {
    param_1 = (int *)*param_1;
    FUN_001b83b8();
  } while (param_1 != (int *)0x0);
  return;
}



/* 0x001a9998 Curl_cookie_clearall */

void Curl_cookie_clearall(undefined4 *param_1)

{
  if (param_1 == (undefined4 *)0x0) {
    return;
  }
  Curl_cookie_freelist(*param_1,1);
  *param_1 = 0;
  param_1[3] = 0;
  return;
}



/* 0x001a99c0 Curl_cookie_clearsess */

void Curl_cookie_clearsess(undefined4 *param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  
  if (param_1 == (undefined4 *)0x0) {
    return;
  }
  piVar3 = (int *)*param_1;
  if (piVar3 == (int *)0x0) {
    return;
  }
  piVar2 = piVar3;
  piVar4 = piVar3;
  do {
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
      FUN_001b83b8();
      param_1[3] = param_1[3] + -1;
    }
    piVar4 = piVar1;
  } while (piVar2 != (int *)0x0);
  *param_1 = piVar3;
  return;
}



/* 0x001a9a30 Curl_cookie_cleanup */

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
  while (piVar1 != (int *)0x0) {
    piVar1 = (int *)*piVar1;
    FUN_001b83b8();
  }
  (*Curl_cfree)(param_1);
  return;
}



/* 0x001a9a9c Curl_cookie_list */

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
      iVar1 = FUN_001b8514(piVar2);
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



/* 0x001a9b5c Curl_flush_cookies */

void Curl_flush_cookies(int param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  char *__filename;
  code *__s;
  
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
    piVar3 = *(int **)(param_1 + 0x344);
    __filename = *(char **)(param_1 + 0x278);
    if ((piVar3 != (int *)0x0) && (piVar3[3] != 0)) {
      iVar2 = curl_strequal(&DAT_002173f0,__filename);
      if (iVar2 == 0) {
        __s = (code *)fopen(__filename,"w");
        bVar1 = false;
        if ((FILE *)__s == (FILE *)0x0) {
LAB_001b9c98:
          Curl_infof(param_1,"WARNING: failed to save cookies in %s\n",
                     *(undefined4 *)(param_1 + 0x278));
          goto LAB_001b9bb0;
        }
      }
      else {
        bVar1 = true;
        __s = bind;
      }
      fwrite("# Netscape HTTP Cookie File\n# http://curl.haxx.se/rfc/cookie_spec.html\n# This file was generated by libcurl! Edit at your own risk.\n\n"
             ,1,0x85,(FILE *)__s);
      for (piVar3 = (int *)*piVar3; piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
        iVar2 = FUN_001b8514(piVar3);
        if (iVar2 == 0) {
          curl_mfprintf(__s,"#\n# Fatal libcurl error\n",0);
          if (!bVar1) {
            fclose((FILE *)__s);
          }
          goto LAB_001b9c98;
        }
        curl_mfprintf(__s,&DAT_0021af18,iVar2);
        (*Curl_cfree)(iVar2);
      }
      if (!bVar1) {
        fclose((FILE *)__s);
      }
    }
  }
LAB_001b9bb0:
  if (param_2 != 0) {
    if (*(int *)(param_1 + 0x10) == 0) {
      iVar2 = *(int *)(param_1 + 0x344);
    }
    else {
      iVar2 = *(int *)(param_1 + 0x344);
      if (iVar2 == *(int *)(*(int *)(param_1 + 0x10) + 0x18)) goto LAB_001b9bdc;
    }
    Curl_cookie_cleanup(iVar2);
  }
LAB_001b9bdc:
  Curl_share_unlock(param_1,2);
  return;
}



/* 0x001a9d38 Curl_freeaddrinfo */

void Curl_freeaddrinfo(int param_1)

{
  int iVar1;
  
  if (param_1 == 0) {
    return;
  }
  do {
    if (*(int *)(param_1 + 0x18) != 0) {
      (*Curl_cfree)();
    }
    if (*(int *)(param_1 + 0x14) != 0) {
      (*Curl_cfree)();
    }
    iVar1 = *(int *)(param_1 + 0x1c);
    (*Curl_cfree)(param_1);
    param_1 = iVar1;
  } while (iVar1 != 0);
  return;
}



/* 0x001a9d98 Curl_getaddrinfo_ex */

int Curl_getaddrinfo_ex(char *param_1,char *param_2,addrinfo *param_3,undefined4 *param_4)

{
  code *pcVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  char *pcVar8;
  undefined4 uVar9;
  addrinfo *paVar10;
  int *piVar11;
  int *piVar12;
  addrinfo *local_2c [2];
  
  *param_4 = 0;
  iVar2 = getaddrinfo(param_1,param_2,param_3,local_2c);
  if (iVar2 == 0) {
    if (local_2c[0] == (addrinfo *)0x0) {
      iVar2 = 8;
      piVar12 = (int *)0x0;
    }
    else {
      piVar11 = (int *)0x0;
      paVar10 = local_2c[0];
      piVar12 = (int *)0x0;
      do {
        while (((paVar10->ai_family == 2 && (paVar10->ai_canonname != (char *)0x0)) &&
               (0xf < (int)paVar10->ai_addrlen))) {
          piVar3 = (int *)(*Curl_cmalloc)(0x20);
          if (piVar3 == (int *)0x0) {
            iVar2 = 6;
            goto LAB_001b9ee4;
          }
          *piVar3 = paVar10->ai_flags;
          pcVar1 = Curl_cmalloc;
          piVar3[1] = paVar10->ai_family;
          piVar3[2] = paVar10->ai_socktype;
          iVar6 = paVar10->ai_protocol;
          piVar3[4] = 0x10;
          piVar3[6] = 0;
          piVar3[3] = iVar6;
          piVar3[5] = 0;
          piVar3[7] = 0;
          puVar4 = (undefined4 *)(*pcVar1)();
          piVar3[6] = (int)puVar4;
          if (puVar4 == (undefined4 *)0x0) {
            iVar2 = 6;
            (*Curl_cfree)(piVar3);
            goto LAB_001b9ee4;
          }
          pcVar8 = paVar10->ai_canonname;
          uVar5 = *(undefined4 *)(pcVar8 + 4);
          uVar7 = *(undefined4 *)(pcVar8 + 8);
          uVar9 = *(undefined4 *)(pcVar8 + 0xc);
          *puVar4 = *(undefined4 *)pcVar8;
          puVar4[1] = uVar5;
          puVar4[2] = uVar7;
          puVar4[3] = uVar9;
          if (paVar10->ai_addr != (sockaddr *)0x0) {
            iVar6 = (*Curl_cstrdup)();
            piVar3[5] = iVar6;
            if (iVar6 == 0) {
              iVar2 = 6;
              (*Curl_cfree)(piVar3[6]);
              (*Curl_cfree)(piVar3);
              goto LAB_001b9ee4;
            }
          }
          if (piVar11 == (int *)0x0) {
            piVar11 = piVar3;
          }
          if (piVar12 != (int *)0x0) {
            piVar12[7] = (int)piVar3;
          }
          paVar10 = paVar10->ai_next;
          piVar12 = piVar3;
          if (paVar10 == (addrinfo *)0x0) goto LAB_001b9ee4;
        }
        paVar10 = paVar10->ai_next;
      } while (paVar10 != (addrinfo *)0x0);
LAB_001b9ee4:
      if (local_2c[0] != (addrinfo *)0x0) {
        freeaddrinfo(local_2c[0]);
      }
      if (iVar2 == 0) {
        piVar12 = piVar11;
        if (piVar11 == (int *)0x0) {
          iVar2 = 8;
        }
      }
      else {
        piVar12 = (int *)0x0;
        Curl_freeaddrinfo(piVar11);
      }
    }
    *param_4 = piVar12;
  }
  return iVar2;
}



/* 0x001a9f90 Curl_he2ai */

int Curl_he2ai(undefined4 *param_1,ushort param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined2 *puVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  
  if (param_1 == (undefined4 *)0x0) {
    return 0;
  }
  puVar7 = *(undefined4 **)param_1[4];
  if (puVar7 == (undefined4 *)0x0) {
    iVar5 = 0;
  }
  else {
    iVar5 = 0;
    iVar6 = 4;
    iVar3 = 0;
    do {
      iVar1 = (*Curl_ccalloc)(1,0x20);
      if (iVar1 == 0) {
LAB_001ba0b4:
        Curl_freeaddrinfo(iVar5);
        return 0;
      }
      iVar2 = (*Curl_cstrdup)(*param_1);
      *(int *)(iVar1 + 0x14) = iVar2;
      if (iVar2 == 0) {
        (*Curl_cfree)(iVar1,0x10);
        goto LAB_001ba0b4;
      }
      iVar2 = (*Curl_ccalloc)(1);
      *(int *)(iVar1 + 0x18) = iVar2;
      if (iVar2 == 0) {
        (*Curl_cfree)(*(undefined4 *)(iVar1 + 0x14));
        (*Curl_cfree)(iVar1);
        goto LAB_001ba0b4;
      }
      if (iVar5 == 0) {
        iVar5 = iVar1;
      }
      if (iVar3 != 0) {
        *(int *)(iVar3 + 0x1c) = iVar1;
      }
      iVar3 = param_1[2];
      *(undefined4 *)(iVar1 + 8) = 1;
      *(undefined4 *)(iVar1 + 0x10) = 0x10;
      *(int *)(iVar1 + 4) = iVar3;
      if (iVar3 == 2) {
        puVar4 = *(undefined2 **)(iVar1 + 0x18);
        *(undefined4 *)(puVar4 + 2) = *puVar7;
        *puVar4 = (short)param_1[2];
        puVar4[1] = param_2 << 8 | param_2 >> 8;
      }
      puVar7 = *(undefined4 **)(param_1[4] + iVar6);
      iVar6 = iVar6 + 4;
      iVar3 = iVar1;
    } while (puVar7 != (undefined4 *)0x0);
  }
  return iVar5;
}



/* 0x001aa114 Curl_ip2addr */

undefined4 Curl_ip2addr(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  uVar4 = param_4;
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
    iVar3 = *param_2;
    piVar1[3] = 4;
    piVar1[2] = 2;
    piVar1[5] = iVar3;
    piVar1[6] = (int)(piVar1 + 5);
    piVar1[1] = 0;
    piVar1[4] = (int)(piVar1 + 6);
    piVar1[7] = 0;
    *piVar1 = iVar2;
    uVar4 = Curl_he2ai(piVar1,param_4,piVar1 + 6,0,uVar4);
    (*Curl_cfree)(iVar2);
    (*Curl_cfree)(piVar1);
    return uVar4;
  }
  (*Curl_cfree)();
  (*Curl_cfree)(piVar1);
  return 0;
}



/* 0x001aa234 Curl_str2addr */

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



/* 0x001aa284 Curl_rand */

uint Curl_rand(void)

{
  DAT_0023cc00 = DAT_0023cc00 * 0x41c64e6d + 0x3039;
  return DAT_0023cc00 >> 0x10 | DAT_0023cc00 * 0x10000;
}



/* 0x001aa2b4 Curl_srand */

void Curl_srand(void)

{
  DAT_0023cc00 = time((time_t *)0x0);
  Curl_rand();
  Curl_rand();
  Curl_rand();
  return;
}



/* 0x001aa808 curl_easy_escape */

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
    if (uVar7 == 1) {
      iVar5 = 0;
    }
    else {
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
switchD_001ba880_default:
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
          iVar2 = iVar3 + iVar5;
          iVar5 = iVar5 + 3;
          curl_msnprintf(iVar2,4,"%%%02X",cVar1);
          iVar2 = iVar3;
          goto LAB_001ba9d8;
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
          goto switchD_001ba880_default;
        case ';':
          goto switchD_001ba880_default;
        case '<':
          goto switchD_001ba880_default;
        case '=':
          goto switchD_001ba880_default;
        case '>':
          goto switchD_001ba880_default;
        case '?':
          goto switchD_001ba880_default;
        case '@':
          goto switchD_001ba880_default;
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
          goto switchD_001ba880_default;
        case '\\':
          goto switchD_001ba880_default;
        case ']':
          goto switchD_001ba880_default;
        case '^':
          goto switchD_001ba880_default;
        case '_':
          break;
        case '`':
          goto switchD_001ba880_default;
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
          goto switchD_001ba880_default;
        case '|':
          goto switchD_001ba880_default;
        case '}':
          goto switchD_001ba880_default;
        case '~':
        }
        *(char *)(iVar2 + iVar5) = cVar1;
        iVar5 = iVar5 + 1;
LAB_001ba9d8:
        iVar3 = -3 - (int)pcVar4;
        pcVar4 = pcVar4 + 1;
      } while (param_2 + uVar7 + iVar3 != (char *)0x0);
    }
    *(undefined1 *)(iVar2 + iVar5) = 0;
  }
  return iVar2;
}



/* 0x001aaaa8 curl_escape */

void curl_escape(undefined4 param_1,undefined4 param_2)

{
  curl_easy_escape(0,param_1,param_2);
  return;
}



/* 0x001aaab8 curl_easy_unescape */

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
      do {
        sVar3 = param_3;
        cVar1 = *param_2;
        if ((cVar1 == '%') &&
           (local_30 = param_2[1], (*(byte *)(_ctype_ + (uint)local_30 + 1) & 0x44) != 0)) {
          local_2f = param_2[2];
          if ((*(byte *)(_ctype_ + (uint)local_2f + 1) & 0x44) != 0) {
            local_2e = 0;
            param_2 = param_2 + 2;
            strtoul((char *)&local_30,apcStack_2c,0x10);
            cVar1 = curlx_ultouc();
            sVar3 = sVar6 - 3;
          }
        }
        iVar4 = iVar4 + 1;
        pcVar5 = pcVar5 + 1;
        *pcVar5 = cVar1;
        param_2 = param_2 + 1;
        param_3 = sVar3 - 1;
        sVar6 = sVar3;
      } while (0 < (int)(sVar3 - 1));
    }
    *(undefined1 *)(iVar2 + iVar4) = 0;
    if (param_4 != (int *)0x0) {
      *param_4 = iVar4;
    }
  }
  return iVar2;
}



/* 0x001aabfc curl_unescape */

void curl_unescape(undefined4 param_1,undefined4 param_2)

{
  curl_easy_unescape(0,param_1,param_2,0);
  return;
}



/* 0x001aac14 curl_free */

void curl_free(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  (*Curl_cfree)();
  return;
}



/* 0x001ab508 Curl_fileinfo_alloc */

void * Curl_fileinfo_alloc(void)

{
  void *__s;
  
  __s = (void *)(*Curl_cmalloc)(0x44);
  if (__s != (void *)0x0) {
    memset(__s,0,0x44);
  }
  return __s;
}



/* 0x001ab540 Curl_fileinfo_dtor */

void Curl_fileinfo_dtor(undefined4 param_1,int param_2)

{
  if (param_2 == 0) {
    return;
  }
  if (*(int *)(param_2 + 0x38) != 0) {
    (*Curl_cfree)();
  }
  (*Curl_cfree)(param_2);
  return;
}



/* 0x001ab58c curl_getenv */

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



/* 0x001abda0 Curl_http_connect */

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



/* 0x001abe2c Curl_http_done */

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



/* 0x001ac0c0 Curl_checkheaders */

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



/* 0x001ac11c Curl_http_auth_act */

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
LAB_001bc190:
    iVar1 = FUN_001bb7b4(iVar3 + 0x84a8);
    if (iVar1 == 0) {
      *(undefined1 *)(iVar3 + 0x84c8) = 1;
    }
  }
  else {
    iVar1 = 0;
    if (*(char *)((int)param_1 + 0x1a2) != '\0') {
      if (iVar2 < 300) goto LAB_001bc190;
      iVar1 = 0;
    }
  }
  if ((*(char *)((int)param_1 + 0x199) == '\0') ||
     ((*(int *)(iVar3 + 0x70) != 0x197 &&
      ((*(char *)((int)param_1 + 0x1a2) == '\0' || (299 < *(int *)(iVar3 + 0x70))))))) {
LAB_001bc1fc:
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
      goto LAB_001bc264;
    }
  }
  else {
    iVar2 = FUN_001bb7b4(iVar3 + 0x84b8);
    if (iVar2 == 0) {
      *(undefined1 *)(iVar3 + 0x84c8) = 1;
      goto LAB_001bc1fc;
    }
  }
  Curl_safefree(*(undefined4 *)(iVar3 + 0xa4));
  iVar2 = (*Curl_cstrdup)(*(undefined4 *)(iVar3 + 0x32c));
  *(int *)(iVar3 + 0xa4) = iVar2;
  if (iVar2 == 0) {
    return 0x1b;
  }
  if ((((*(uint *)(iVar3 + 0x1b0) & 0xfffffffb) != 1) && (*(char *)((int)param_1 + 0x1a3) == '\0'))
     && (iVar2 = FUN_001bb8e0(param_1), iVar2 != 0)) {
    return iVar2;
  }
LAB_001bc264:
  iVar2 = FUN_001bb82c(param_1);
  if (iVar2 == 0) {
    return 0;
  }
  Curl_failf(iVar3,"The requested URL returned error: %d",*(undefined4 *)(iVar3 + 0x70));
  return 0x16;
}



/* 0x001ac304 Curl_http_output_auth */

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
LAB_001bc56c:
      puVar2 = (undefined1 *)param_1[0x43];
      if (puVar2 == (undefined1 *)0x0) {
        puVar2 = &DAT_002141ec;
      }
      Curl_infof(iVar5,"%s auth using %s with user \'%s\'\n","Proxy",pcVar3,puVar2);
      *(byte *)(iVar4 + 0x84c5) = *(byte *)(iVar4 + 0x84c4) ^ 1;
    }
    else {
      if (*(int *)(iVar4 + 0x84bc) == 1) {
        if ((*(char *)((int)param_1 + 0x199) != '\0') &&
           (iVar1 = Curl_checkheaders(iVar5,"Proxy-authorization:"), iVar1 == 0)) {
          iVar1 = FUN_001bba58(param_1,1);
          if (iVar1 != 0) {
            return iVar1;
          }
          *(undefined1 *)(iVar4 + 0x84c4) = 1;
          pcVar3 = "Basic";
          goto LAB_001bc56c;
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
LAB_001bc4ac:
        puVar2 = (undefined1 *)param_1[0x41];
        if (puVar2 == (undefined1 *)0x0) {
          puVar2 = &DAT_002141ec;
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
        iVar1 = FUN_001bba58(param_1);
        if (iVar1 == 0) {
          *(undefined1 *)(iVar4 + 0x84b4) = 1;
          pcVar3 = "Basic";
          goto LAB_001bc4ac;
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



/* 0x001ac61c Curl_http_input_auth */

undefined4 Curl_http_input_auth(int *param_1,int param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  int iVar4;
  uint *puVar5;
  int iVar6;
  
  if (param_2 != 0x197) {
    pbVar3 = (byte *)(param_3 + 0x11);
  }
  else {
    pbVar3 = (byte *)(param_3 + 0x13);
  }
  iVar6 = *param_1;
  if (param_2 != 0x197) {
    puVar5 = (uint *)(iVar6 + 0x8578);
    iVar4 = iVar6 + 0x84a8;
  }
  else {
    puVar5 = (uint *)(iVar6 + 0x8574);
    iVar4 = iVar6 + 0x84b8;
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
      *puVar5 = *puVar5 | 1;
      *(uint *)(iVar4 + 8) = *(uint *)(iVar4 + 8) | 1;
      if (*(int *)(iVar4 + 4) == 1) {
        *(undefined4 *)(iVar4 + 8) = 0;
        Curl_infof(iVar6,"Authentication problem. Ignoring this.\n");
        *(undefined1 *)(iVar6 + 0x84c8) = 1;
      }
    }
  }
  else {
    if ((*(uint *)(iVar4 + 8) & 2) != 0) {
      Curl_infof(iVar6,"Ignoring duplicate digest auth header.\n");
      return 0;
    }
    *puVar5 = *puVar5 | 2;
    *(uint *)(iVar4 + 8) = *(uint *)(iVar4 + 8) | 2;
    iVar4 = Curl_input_digest(param_1,param_2 == 0x197,pbVar3);
    if (iVar4 != 4) {
      Curl_infof(iVar6,"Authentication problem. Ignoring this.\n");
      *(undefined1 *)(iVar6 + 0x84c8) = 1;
    }
  }
  return 0;
}



/* 0x001ac7bc Curl_add_buffer_init */

void Curl_add_buffer_init
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  (*Curl_ccalloc)(1,0xc,param_3,Curl_ccalloc,param_4);
  return;
}



/* 0x001ac7e0 Curl_add_buffer_send */

int Curl_add_buffer_send(int *param_1,int *param_2,int *param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  void *__src;
  uint uVar3;
  size_t __n;
  int iVar4;
  uint uVar5;
  uint local_2c [2];
  
  uVar3 = param_1[2];
  iVar1 = param_2[param_5 + 0x4c];
  iVar2 = *(int *)(*param_2 + 0x8530);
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
        goto LAB_001bc924;
      }
    }
    else {
      *(int *)(iVar2 + 0x18) = *(int *)(iVar2 + 0x18) + iVar4;
      *param_3 = *param_3 + local_2c[0];
    }
    if (uVar3 != local_2c[0]) {
      iVar1 = *param_1;
      *(int *)(iVar2 + 0x2c) = param_2[0x8a];
      *(int *)(iVar2 + 0x30) = param_2[0x8b];
      *(undefined4 *)(iVar2 + 0x34) = *(undefined4 *)(iVar2 + 8);
      *(undefined4 *)(iVar2 + 0x38) = *(undefined4 *)(iVar2 + 4);
      param_2[0x8b] = (int)param_2;
      param_2[0x8a] = (int)FUN_001bbb64;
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
LAB_001bc924:
    iVar2 = *param_1;
  }
  if (iVar2 != 0) {
    (*Curl_cfree)();
  }
  (*Curl_cfree)(param_1);
  return iVar1;
}



/* 0x001aca0c Curl_add_buffer */

undefined4 Curl_add_buffer(int *param_1,void *param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = param_1[2];
  iVar1 = *param_1;
  if (~param_3 < uVar2) {
LAB_001bcad0:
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
      goto LAB_001bcad0;
    }
    uVar2 = param_1[2];
    *param_1 = iVar1;
    param_1[1] = iVar3;
  }
  memcpy((void *)(iVar1 + uVar2),param_2,param_3);
  param_1[2] = param_1[2] + param_3;
  return 0;
}



/* 0x001acb18 Curl_add_bufferf */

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



/* 0x001acbd0 Curl_compareheader */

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
      uVar5 = uVar5 - 1;
      iVar3 = Curl_raw_nequal(__s,param_3,sVar2);
      __s = __s + 1;
      if (iVar3 != 0) {
        return 1;
      }
    }
  }
  return 0;
}



/* 0x001acda8 Curl_add_custom_headers */

int Curl_add_custom_headers(int *param_1,undefined4 param_2)

{
  byte bVar1;
  char *pcVar2;
  int iVar3;
  char *__s;
  undefined4 *puVar4;
  byte *pbVar5;
  
  puVar4 = *(undefined4 **)(*param_1 + 0x17c);
joined_r0x001bcdc4:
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
          iVar3 = Curl_add_bufferf(param_2,&DAT_0021b618,__s);
          if (iVar3 != 0) {
            return iVar3;
          }
          puVar4 = (undefined4 *)puVar4[1];
          goto joined_r0x001bcdc4;
        }
        pbVar5 = pbVar5 + 1;
        bVar1 = *pbVar5;
      }
    }
    puVar4 = (undefined4 *)puVar4[1];
  } while( true );
}



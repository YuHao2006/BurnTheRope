/* Ghidra decompiler output. Inferred types and names require review. */

/* 0x001a24f4 FUN_001b24f4 */

int FUN_001b24f4(char *param_1)

{
  bool bVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  
  cVar3 = *param_1;
  if (cVar3 == '\0') {
    return 0;
  }
  bVar1 = true;
  iVar2 = 0;
  do {
    while (cVar3 != ' ') {
      bVar4 = cVar3 == '?';
      param_1 = param_1 + 1;
      cVar3 = *param_1;
      if (bVar4) {
        bVar1 = false;
      }
      iVar2 = iVar2 + 1;
      if (cVar3 == '\0') {
        return iVar2;
      }
    }
    param_1 = param_1 + 1;
    cVar3 = *param_1;
    if (bVar1) {
      iVar2 = iVar2 + 3;
    }
    else {
      iVar2 = iVar2 + 1;
    }
  } while (cVar3 != '\0');
  return iVar2;
}



/* 0x001a255c FUN_001b255c */

void FUN_001b255c(char *param_1,char *param_2)

{
  bool bVar1;
  char cVar2;
  
  if (*param_2 != '\0') {
    bVar1 = true;
    cVar2 = *param_2;
    do {
      while (cVar2 != ' ') {
        *param_1 = cVar2;
        param_2 = param_2 + 1;
        if (cVar2 == '?') {
          bVar1 = false;
        }
        param_1 = param_1 + 1;
        cVar2 = *param_2;
        if (*param_2 == '\0') goto LAB_001b25d8;
      }
      if (bVar1) {
        *param_1 = '%';
        param_1[1] = '2';
        param_1[2] = '0';
      }
      else {
        *param_1 = '+';
      }
      param_2 = param_2 + 1;
      if (bVar1) {
        param_1 = param_1 + 3;
      }
      else {
        param_1 = param_1 + 1;
      }
      cVar2 = *param_2;
    } while (*param_2 != '\0');
  }
LAB_001b25d8:
  *param_1 = '\0';
  return;
}



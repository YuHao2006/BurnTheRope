/* Ghidra decompiler output. Inferred types and names require review. */

/* 0x00198ebc FUN_001a8ebc */

undefined4 FUN_001a8ebc(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  if (param_1 == 0) {
    return 0x2b;
  }
  if (*(char *)(param_1 + 0x255) == '\0') {
    Curl_failf(param_1,"CONNECT_ONLY is required!",param_3,0,param_4);
    return 1;
  }
  iVar1 = Curl_getconnectinfo(param_1,param_3);
  *param_2 = iVar1;
  if (iVar1 == -1) {
    Curl_failf(param_1,"Failed to get recent socket");
    return 1;
  }
  return 0;
}



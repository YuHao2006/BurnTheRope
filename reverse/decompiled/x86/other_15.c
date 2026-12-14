/* Ghidra decompiler output. Inferred types and names require review. */

/* 0x0023c5a0 curl_slist_append */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

int * curl_slist_append(int *param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  piVar1 = (int *)(*(code *)Curl_cmalloc)(8);
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    iVar2 = (*(code *)Curl_cstrdup)(param_2);
    if (iVar2 == 0) {
      (*(code *)Curl_cfree)(piVar1);
      piVar1 = (int *)0x0;
    }
    else {
      *piVar1 = iVar2;
      piVar1[1] = 0;
      piVar3 = param_1;
      if (param_1 != (int *)0x0) {
        while ((int *)piVar3[1] != (int *)0x0) {
          piVar3 = (int *)piVar3[1];
        }
        piVar3[1] = (int)piVar1;
        piVar1 = param_1;
      }
    }
  }
  return piVar1;
}



/* 0x0023c630 curl_slist_free_all */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void curl_slist_free_all(int *param_1)

{
  int *piVar1;
  
  if (param_1 != (int *)0x0) {
    while( true ) {
      piVar1 = (int *)param_1[1];
      if (*param_1 != 0) {
        (*(code *)Curl_cfree)(*param_1);
      }
      (*(code *)Curl_cfree)(param_1);
      if (piVar1 == (int *)0x0) break;
      param_1 = piVar1;
    }
  }
  return;
}



/* 0x0023c680 Curl_slist_duplicate */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

int Curl_slist_duplicate(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  
  if (param_1 != (undefined4 *)0x0) {
    iVar2 = 0;
    while (iVar1 = curl_slist_append(iVar2,*param_1), iVar1 != 0) {
      param_1 = (undefined4 *)param_1[1];
      if (param_1 == (undefined4 *)0x0) {
        return iVar1;
      }
      iVar2 = iVar1;
    }
    curl_slist_free_all(iVar2);
  }
  return 0;
}



/* 0x0023c6e0 Curl_splay */

void Curl_splay(int param_1,int param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int local_24;
  int local_20;
  
  if (param_3 == (int *)0x0) {
    return;
  }
  local_20 = 0;
  piVar5 = &local_24;
  local_24 = 0;
  piVar6 = piVar5;
  do {
    iVar1 = param_3[3];
    iVar2 = iVar1 - param_1;
    while (iVar1 <= param_1) {
      if (SBORROW4(iVar1,param_1) == iVar2 < 0) {
        if (param_3[4] <= param_2) {
          if (param_3[4] < param_2) goto LAB_0024c732;
LAB_0024c7a0:
          piVar4 = (int *)*param_3;
          piVar3 = param_3;
          goto LAB_0024c7a2;
        }
        break;
      }
LAB_0024c732:
      piVar3 = (int *)param_3[1];
      if (piVar3 == (int *)0x0) goto LAB_0024c7a0;
      piVar4 = param_3;
      if ((piVar3[3] <= param_1) && ((piVar3[3] < param_1 || (piVar3[4] < param_2)))) {
        param_3[1] = *piVar3;
        *piVar3 = (int)param_3;
        if (piVar3[1] == 0) goto LAB_0024c7c8;
        piVar4 = piVar3;
      }
      piVar5[1] = (int)piVar4;
      param_3 = (int *)piVar4[1];
      iVar1 = param_3[3];
      iVar2 = iVar1 - param_1;
      piVar5 = piVar4;
    }
    piVar3 = (int *)*param_3;
    if (piVar3 == (int *)0x0) {
      piVar4 = (int *)0x0;
      piVar3 = param_3;
      goto LAB_0024c7a2;
    }
    if ((param_1 < piVar3[3]) || ((param_1 <= piVar3[3] && (param_2 < piVar3[4])))) {
      *param_3 = piVar3[1];
      piVar3[1] = (int)param_3;
      param_3 = (int *)0x0;
      if (*piVar3 == 0) {
LAB_0024c7c8:
        piVar4 = param_3;
LAB_0024c7a2:
        piVar5[1] = (int)piVar4;
        *piVar6 = piVar3[1];
        *piVar3 = local_20;
        piVar3[1] = local_24;
        return;
      }
    }
    else {
      piVar3 = param_3;
    }
    *piVar6 = (int)piVar3;
    param_3 = (int *)*piVar3;
    piVar6 = piVar3;
  } while( true );
}



/* 0x0023c7d0 Curl_splayinsert */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

undefined4 * Curl_splayinsert(int param_1,int param_2,undefined4 *param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  
  if (param_4 == (undefined4 *)0x0) {
    return param_3;
  }
  if (param_3 == (undefined4 *)0x0) {
    param_4[1] = 0;
    *param_4 = 0;
    goto LAB_0024c82e;
  }
  puVar3 = (undefined4 *)Curl_splay(param_1,param_2,param_3);
  iVar1 = puVar3[3];
  if (iVar1 == param_1) {
    iVar4 = puVar3[4];
    if (iVar4 == param_2) {
      param_4[2] = puVar3;
      param_4[4] = iVar4;
      param_4[3] = iVar1;
      *param_4 = *puVar3;
      param_4[1] = puVar3[1];
      *puVar3 = param_4;
      puVar3[4] = 0xffffffff;
      puVar3[3] = 0xffffffff;
      return param_4;
    }
LAB_0024c81d:
    if (iVar4 <= param_2) {
LAB_0024c858:
      uVar2 = puVar3[1];
      *param_4 = puVar3;
      param_4[1] = uVar2;
      puVar3[1] = 0;
      goto LAB_0024c82e;
    }
  }
  else if (iVar1 <= param_1) {
    if (param_1 <= iVar1) {
      iVar4 = puVar3[4];
      goto LAB_0024c81d;
    }
    goto LAB_0024c858;
  }
  uVar2 = *puVar3;
  param_4[1] = puVar3;
  *param_4 = uVar2;
  *puVar3 = 0;
LAB_0024c82e:
  param_4[3] = param_1;
  param_4[4] = param_2;
  param_4[2] = 0;
  return param_4;
}



/* 0x0023c8b0 Curl_splaygetbest */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

int * Curl_splaygetbest(int param_1,int param_2,int param_3,undefined4 *param_4)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  if (param_3 == 0) {
    *param_4 = 0;
    return (int *)0x0;
  }
  piVar2 = (int *)Curl_splay(param_1,param_2,param_3);
  if ((param_1 < piVar2[3]) || ((piVar3 = piVar2, param_1 <= piVar2[3] && (param_2 < piVar2[4])))) {
    iVar1 = *piVar2;
    if (iVar1 != 0) {
      piVar2 = (int *)Curl_splay(*(undefined4 *)(iVar1 + 0xc),*(undefined4 *)(iVar1 + 0x10),piVar2);
      if ((piVar2[3] <= param_1) &&
         ((piVar3 = piVar2, piVar2[3] < param_1 || (piVar2[4] <= param_2)))) goto LAB_0024c8f5;
    }
    *param_4 = 0;
  }
  else {
LAB_0024c8f5:
    piVar2 = (int *)piVar3[2];
    if (piVar2 != (int *)0x0) {
      iVar1 = piVar3[4];
      piVar2[3] = piVar3[3];
      piVar2[4] = iVar1;
      piVar2[1] = piVar3[1];
      *piVar2 = *piVar3;
      *param_4 = piVar3;
      return piVar2;
    }
    if (*piVar3 == 0) {
      piVar2 = (int *)piVar3[1];
    }
    else {
      piVar2 = (int *)Curl_splay(param_1,param_2,*piVar3);
      piVar2[1] = piVar3[1];
    }
    *param_4 = piVar3;
  }
  return piVar2;
}



/* 0x0023c9b0 Curl_splayremovebyaddr */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

undefined4 Curl_splayremovebyaddr(int param_1,int *param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  
  if ((param_1 == 0) || (param_2 == (int *)0x0)) {
    return 1;
  }
  if ((param_2[3] == -1) && (param_2[4] == -1)) {
    uVar3 = 3;
    if (*param_2 != 0) {
      *(int *)(*param_2 + 8) = param_2[2];
      if ((int *)param_2[2] != (int *)0x0) {
        *(int *)param_2[2] = *param_2;
      }
      *param_2 = 0;
      *param_3 = param_1;
      uVar3 = 0;
    }
  }
  else {
    piVar2 = (int *)Curl_splay(param_2[3],param_2[4],param_1);
    uVar3 = 2;
    if (piVar2 == param_2) {
      piVar2 = (int *)param_2[2];
      if (piVar2 == (int *)0x0) {
        if (*param_2 == 0) {
          piVar2 = (int *)param_2[1];
        }
        else {
          piVar2 = (int *)Curl_splay(param_2[3],param_2[4],*param_2);
          piVar2[1] = param_2[1];
        }
      }
      else {
        iVar1 = param_2[4];
        piVar2[3] = param_2[3];
        piVar2[4] = iVar1;
        piVar2[1] = param_2[1];
        *piVar2 = *param_2;
      }
      *param_3 = (int)piVar2;
      uVar3 = 0;
    }
  }
  return uVar3;
}



/* 0x0023caa0 curl_easy_strerror */

/* WARNING: Function: __i686.get_pc_thunk.cx replaced with injection: get_pc_thunk_cx */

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
  default:
    return "Unknown error";
  case 0xb:
    return "FTP: unknown PASS reply";
  case 0xd:
    return "FTP: unknown PASV reply";
  case 0xe:
    return "FTP: unknown 227 response format";
  case 0xf:
    return "FTP: can\'t figure out the host in the PASV response";
  case 0x11:
    return "FTP: couldn\'t set file type";
  case 0x12:
    return "Transferred a partial file";
  case 0x13:
    return "FTP: couldn\'t retrieve (RETR failed) the specified file";
  case 0x15:
    return "Quote command returned error";
  case 0x16:
    return "HTTP response code said error";
  case 0x17:
    return "Failed writing received data to disk/application";
  case 0x19:
    return "Upload failed (at start/before it took off)";
  case 0x1a:
    return "Failed to open/read local data from file/application";
  case 0x1b:
    return "Out of memory";
  case 0x1c:
    return "Timeout was reached";
  case 0x1e:
    return "FTP: command PORT failed";
  case 0x1f:
    return "FTP: command REST failed";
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
  case 0x29:
    return "A required function in the library was not found";
  case 0x2a:
    return "Operation was aborted by an application callback";
  case 0x2b:
    return "A libcurl function was given a bad argument";
  case 0x2d:
    return "Failed binding local connection end";
  case 0x2f:
    return "Number of redirects hit maximum amount";
  case 0x30:
    return "An unknown option was passed in to libcurl";
  case 0x31:
    return "Malformed telnet option";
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
}



/* 0x0023cd40 curl_multi_strerror */

/* WARNING: Function: __i686.get_pc_thunk.cx replaced with injection: get_pc_thunk_cx */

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



/* 0x0023cdb0 curl_share_strerror */

/* WARNING: Function: __i686.get_pc_thunk.cx replaced with injection: get_pc_thunk_cx */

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



/* 0x0023ce00 Curl_strerror */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

char * Curl_strerror(int param_1,int param_2)

{
  char *__buf;
  int iVar1;
  int *piVar2;
  char *pcVar3;
  
  piVar2 = (int *)__errno();
  iVar1 = *piVar2;
  __buf = (char *)(param_1 + 0x250);
  *(undefined1 *)(param_1 + 0x250) = 0;
  pcVar3 = strerror_r(param_2,__buf,0xff);
  if ((pcVar3 != (char *)0x0) && (*(char *)(param_1 + 0x250) == '\0')) {
    curl_msnprintf(__buf,0xff,"Unknown error %d",param_2);
  }
  *(undefined1 *)(param_1 + 0x34f) = 0;
  pcVar3 = strrchr(__buf,10);
  if ((pcVar3 != (char *)0x0) && (1 < (int)pcVar3 - (int)__buf)) {
    *pcVar3 = '\0';
  }
  pcVar3 = strrchr(__buf,0xd);
  if ((pcVar3 != (char *)0x0) && (0 < (int)pcVar3 - (int)__buf)) {
    *pcVar3 = '\0';
  }
  piVar2 = (int *)__errno();
  if (*piVar2 != iVar1) {
    piVar2 = (int *)__errno();
    *piVar2 = iVar1;
  }
  return __buf;
}



/* 0x0023cee0 curlx_tvnow */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

__time_t * curlx_tvnow(__time_t *param_1)

{
  int iVar1;
  timeval local_1c;
  timespec local_14;
  undefined4 uStack_c;
  
  uStack_c = 0x24cee7;
  iVar1 = clock_gettime(1,&local_14);
  if (iVar1 == 0) {
    local_1c.tv_sec = local_14.tv_sec;
    local_1c.tv_usec = local_14.tv_nsec / 1000;
  }
  else {
    gettimeofday(&local_1c,(__timezone_ptr_t)0x0);
  }
  *param_1 = local_1c.tv_sec;
  param_1[1] = local_1c.tv_usec;
  return param_1;
}



/* 0x0023cf60 curlx_tvdiff */

int curlx_tvdiff(int param_1,int param_2,int param_3,int param_4)

{
  return (param_1 - param_3) * 1000 + (param_2 - param_4) / 1000;
}



/* 0x0023cf90 curlx_tvdiff_secs */

/* WARNING: Function: __i686.get_pc_thunk.cx replaced with injection: get_pc_thunk_cx */

longdouble curlx_tvdiff_secs(int param_1,int param_2,int param_3,int param_4)

{
  return (longdouble)((double)(param_1 - param_3) + (double)(param_2 - param_4) / 1000000.0);
}



/* 0x0023cfd0 Curl_tvlong */

undefined4 Curl_tvlong(undefined4 param_1)

{
  return param_1;
}



/* 0x0023d250 Curl_fillreadbuffer */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 Curl_fillreadbuffer(int *param_1,uint param_2,uint *param_3)

{
  int iVar1;
  uint uVar2;
  size_t __n;
  void *__dest;
  size_t __n_00;
  undefined4 uVar3;
  int iVar4;
  size_t sVar5;
  char *local_3c;
  undefined1 local_2b [11];
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0x24d259;
  iVar1 = *param_1;
  local_20 = ___stack_chk_guard;
  if (*(char *)(iVar1 + 0xc5) == '\0') {
    iVar4 = *(int *)(iVar1 + 0xc0);
  }
  else {
    param_2 = param_2 - 0xc;
    iVar4 = *(int *)(iVar1 + 0xc0) + 10;
    *(int *)(iVar1 + 0xc0) = iVar4;
  }
  uVar2 = (*(code *)param_1[0x8a])(iVar4,1,param_2,param_1[0x8b]);
  if (uVar2 == 0x10000000) {
    Curl_failf(iVar1,"operation aborted by callback");
    *param_3 = 0;
    uVar3 = 0x2a;
  }
  else if (uVar2 == 0x10000001) {
    *(uint *)(iVar1 + 0xac) = *(uint *)(iVar1 + 0xac) | 0x20;
    if (*(char *)(iVar1 + 0xc5) != '\0') {
      *(int *)(iVar1 + 0xc0) = *(int *)(iVar1 + 0xc0) + -10;
    }
    *param_3 = 0;
    uVar3 = 0;
  }
  else if (param_2 < uVar2) {
    *param_3 = 0;
    Curl_failf(iVar1,"read function returned funny value");
    uVar3 = 0x1a;
  }
  else {
    if ((*(char *)(iVar1 + 199) == '\0') && (*(char *)(iVar1 + 0xc5) != '\0')) {
      local_3c = "\n";
      if (*(char *)(iVar1 + 0x1ad) == '\0') {
        local_3c = "\r\n";
        if (*(char *)(iVar1 + 0x253) != '\0') {
          local_3c = "\n";
        }
      }
      __n = curl_msnprintf(local_2b,0xb,&DAT_002be38b,uVar2,local_3c);
      sVar5 = uVar2 + __n;
      __dest = (void *)(*(int *)(iVar1 + 0xc0) - __n);
      *(void **)(iVar1 + 0xc0) = __dest;
      memcpy(__dest,local_2b,__n);
      __n_00 = strlen(local_3c);
      memcpy((void *)(*(int *)(iVar1 + 0xc0) + sVar5),local_3c,__n_00);
      if (sVar5 == __n) {
        *(undefined1 *)(iVar1 + 0xb0) = 1;
      }
      uVar2 = __n_00 + sVar5;
    }
    *param_3 = uVar2;
    uVar3 = 0;
  }
  if (local_20 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    FUN_000953c0();
  }
  return uVar3;
}



/* 0x0023d480 Curl_readrewind */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

undefined4 Curl_readrewind(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *param_1;
  *(undefined1 *)((int)param_1 + 0x1a3) = 0;
  *(uint *)(iVar1 + 0xac) = *(uint *)(iVar1 + 0xac) & 0xfffffffd;
  if ((*(int *)(iVar1 + 0x100) == 0) && (*(int *)(iVar1 + 0x1d8) != 3)) {
    if (*(code **)(iVar1 + 0x104) == (code *)0x0) {
      if (*(code **)(iVar1 + 0x138) == (code *)0x0) {
        if ((*(code **)(iVar1 + 0x124) != fread) ||
           (iVar2 = fseek(*(FILE **)(iVar1 + 0xdc),0,0), iVar2 == -1)) {
          Curl_failf(iVar1,"necessary data rewind wasn\'t possible");
          return 0x41;
        }
      }
      else {
        iVar2 = (**(code **)(iVar1 + 0x138))(iVar1,1,*(undefined4 *)(iVar1 + 0x168));
        Curl_infof(iVar1,"the ioctl callback returned %d\n",iVar2);
        if (iVar2 != 0) {
          Curl_failf(iVar1,"ioctl callback returned error %d",iVar2);
          return 0x41;
        }
      }
    }
    else {
      iVar2 = (**(code **)(iVar1 + 0x104))(*(undefined4 *)(iVar1 + 0x154),0,0,0);
      if (iVar2 != 0) {
        Curl_failf(iVar1,"seek callback returned error %d",iVar2);
        return 0x41;
      }
    }
  }
  return 0;
}



/* 0x0023d5e0 Curl_meets_timecondition */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

undefined4 Curl_meets_timecondition(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  
  uVar2 = 1;
  if ((param_2 != 0) && (iVar1 = *(int *)(param_1 + 0x1d4), iVar1 != 0)) {
    if (*(int *)(param_1 + 0x1d0) == 2) {
      if (param_2 < iVar1) {
        return 1;
      }
      pcVar3 = "The requested document is not old enough\n";
    }
    else {
      if (iVar1 < param_2) {
        return 1;
      }
      pcVar3 = "The requested document is not new enough\n";
    }
    Curl_infof(param_1,pcVar3);
    *(undefined1 *)(param_1 + 0x85cc) = 1;
    uVar2 = 0;
  }
  return uVar2;
}



/* 0x0023d660 Curl_readwrite */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Type propagation algorithm not settling */

int Curl_readwrite(uint *param_1,char *param_2)

{
  undefined4 *******pppppppuVar1;
  code *pcVar2;
  undefined *puVar3;
  char cVar4;
  int iVar5;
  undefined4 ******ppppppuVar6;
  undefined4 *******pppppppuVar7;
  uint uVar8;
  undefined4 *******pppppppuVar9;
  undefined4 ******ppppppuVar10;
  undefined4 ******ppppppuVar11;
  undefined4 ******ppppppuVar12;
  undefined4 *******pppppppuVar13;
  undefined4 *******pppppppuVar14;
  undefined4 ******ppppppuVar15;
  undefined4 *******pppppppuVar16;
  bool bVar17;
  uint local_90;
  undefined4 *******local_8c;
  char *local_88;
  uint local_84 [9];
  char *local_60;
  undefined4 *******local_5c;
  undefined4 *******local_58;
  undefined4 ******local_54;
  undefined4 ******local_50;
  undefined4 *******local_4c;
  undefined4 ******local_48;
  undefined4 *******local_44;
  undefined4 ******local_40;
  undefined4 *******local_3c;
  undefined4 ******local_38;
  undefined4 ******local_34;
  undefined4 ******local_30;
  char local_22;
  char local_21;
  undefined4 *******local_20 [3];
  undefined4 uStack_14;
  
  ppppppuVar10 = (undefined4 ******)0xffffffff;
  uStack_14 = 0x24d670;
  pppppppuVar16 = (undefined4 *******)*param_1;
  local_5c = pppppppuVar16 + 5;
  local_4c = (undefined4 *******)param_1[0xf4];
  param_1[0xf4] = 0;
  if (((uint)pppppppuVar16[0x2b] & 0x15) == 1) {
    ppppppuVar10 = (undefined4 ******)param_1[0x73];
  }
  uVar8 = 0xffffffff;
  if (((uint)pppppppuVar16[0x2b] & 0x2a) == 2) {
    uVar8 = param_1[0x74];
  }
  if (local_4c == (undefined4 *******)0x0) {
    local_84[0] = 0;
    local_8c = (undefined4 *******)ppppppuVar10;
    local_88 = (char *)uVar8;
    local_4c = (undefined4 *******)Curl_socket_ready();
  }
  if (local_4c == (undefined4 *******)0x4) {
    local_88 = "select/poll returned error";
    local_8c = pppppppuVar16;
    Curl_failf();
    return 0x37;
  }
  pppppppuVar13 = &local_8c;
  pppppppuVar14 = &local_8c;
  ppppppuVar10 = pppppppuVar16[0x2b];
  if ((((uint)ppppppuVar10 & 1) != 0) &&
     ((((uint)local_4c & 1) != 0 || (*(char *)((int)param_1 + 0x1a9) != '\0')))) {
    local_22 = '\0';
    local_44 = (undefined4 *******)0x0;
    *param_2 = '\0';
    local_58 = (undefined4 *******)0x0;
    local_60 = 
    "Excess found in a non pipelined read: excess = %zu, size = %lld, maxdownload = %lld, bytecount = %lld\n"
    ;
    local_3c = pppppppuVar16;
    do {
      ppppppuVar10 = (undefined4 ******)0x4000;
      if (local_3c[0x89] != (undefined4 ******)0x0) {
        ppppppuVar10 = local_3c[0x89];
      }
      ppppppuVar12 = local_3c[5];
      if (((uint)ppppppuVar12 & (uint)local_3c[6]) == 0xffffffff) {
LAB_0024d754:
        pppppppuVar13[3] = ppppppuVar10;
        pppppppuVar13[4] = local_20;
        pppppppuVar13[2] = local_3c[0x28];
        pppppppuVar13[1] = (undefined4 ******)param_1[0x73];
        *pppppppuVar13 = (undefined4 ******)param_1;
        pppppppuVar13[-1] = (undefined4 ******)0x24d784;
        iVar5 = Curl_read();
        if (iVar5 == 0x51) {
          ppppppuVar10 = local_3c[0x2b];
          pppppppuVar16 = local_3c;
          goto LAB_0024dd29;
        }
        if (iVar5 != 0) {
          return iVar5;
        }
        ppppppuVar6 = local_3c[0xb];
        ppppppuVar11 = local_3c[0xc];
      }
      else {
        if (*(char *)(local_3c + 0x15) != '\0') goto LAB_0024d754;
        ppppppuVar11 = local_3c[0xc];
        ppppppuVar6 = local_3c[0xb];
        ppppppuVar15 = (undefined4 ******)((int)ppppppuVar12 - (int)ppppppuVar6);
        iVar5 = (int)local_3c[6] + (-(uint)(ppppppuVar12 < ppppppuVar6) - (int)ppppppuVar11);
        local_54 = ppppppuVar6;
        local_50 = ppppppuVar11;
        if ((0 < iVar5) ||
           (((-1 < iVar5 && (ppppppuVar10 <= ppppppuVar15)) ||
            (ppppppuVar10 = ppppppuVar15, ppppppuVar15 != (undefined4 ******)0x0))))
        goto LAB_0024d754;
        local_20[0] = (undefined4 *******)0x0;
      }
      if ((ppppppuVar11 == (undefined4 ******)0x0 && ppppppuVar6 == (undefined4 ******)0x0) &&
         (local_3c[0xe] == (undefined4 ******)0x0 && local_3c[0xd] == (undefined4 ******)0x0)) {
        *pppppppuVar13 = local_3c;
        pppppppuVar13[1] = (undefined4 ******)0x5;
        pppppppuVar13[-1] = (undefined4 ******)0x24dd60;
        Curl_pgrsTime();
        if (local_3c[0x24] != (undefined4 ******)0x0) {
          *pppppppuVar13 = &local_34;
          pppppppuVar13[-1] = (undefined4 ******)0x24dd7c;
          curlx_tvnow();
          pppppppuVar13 = pppppppuVar13 + -1;
          local_5c[0x1d] = local_34;
          local_5c[0x1e] = local_30;
        }
      }
      if (local_20[0] == (undefined4 *******)0x0) {
        if (local_3c[0x27] != (undefined4 ******)0x0) goto LAB_0024dd10;
        bVar17 = true;
      }
      else {
        if ((int)local_20[0] < 1) {
LAB_0024dd10:
          local_44 = (undefined4 *******)0x1;
          ppppppuVar10 = (undefined4 ******)((uint)local_3c[0x2b] & 0xfffffffe);
          local_3c[0x2b] = ppppppuVar10;
          pppppppuVar16 = local_3c;
          goto LAB_0024dd29;
        }
        bVar17 = false;
      }
      *(undefined1 *)((int)local_3c[0x28] + (int)local_20[0]) = 0;
      local_3c[0x1a] = local_3c[0x28];
      pcVar2 = *(code **)(param_1[0x70] + 0x30);
      if (pcVar2 != (code *)0x0) {
        pppppppuVar13[3] = (undefined4 ******)&local_22;
        pppppppuVar13[2] = local_20;
        pppppppuVar13[1] = (undefined4 ******)param_1;
        *pppppppuVar13 = local_3c;
        pppppppuVar13[-1] = (undefined4 ******)0x24d81c;
        iVar5 = (*pcVar2)();
        if (iVar5 != 0) {
          return iVar5;
        }
        if (local_22 != '\0') goto LAB_0024e3d0;
      }
      if (*(char *)(local_3c + 0x15) != '\0') {
        local_44 = local_20;
        pppppppuVar13[3] = (undefined4 ******)&local_21;
        pppppppuVar13[2] = local_44;
        local_21 = '\0';
        pppppppuVar13[1] = (undefined4 ******)param_1;
        *pppppppuVar13 = local_3c;
        pppppppuVar13[-1] = (undefined4 ******)0x24dc67;
        iVar5 = Curl_http_readwrite_headers();
        if (iVar5 != 0) {
          return iVar5;
        }
        pcVar2 = *(code **)(param_1[0x70] + 0x30);
        if ((((pcVar2 != (code *)0x0) && ((int)local_3c[9] < 1)) &&
            (((int)local_3c[9] < 0 || (local_3c[8] == (undefined4 ******)0x0)))) &&
           (0 < (int)local_20[0])) {
          pppppppuVar13[3] = (undefined4 ******)&local_22;
          pppppppuVar13[2] = local_44;
          pppppppuVar13[1] = (undefined4 ******)param_1;
          *pppppppuVar13 = local_3c;
          pppppppuVar13[-1] = (undefined4 ******)0x24e3b1;
          iVar5 = (*pcVar2)();
          if (iVar5 != 0) {
            return iVar5;
          }
          if (local_22 != '\0') goto LAB_0024e3d0;
        }
        pppppppuVar16 = local_3c;
        if (local_21 != '\0') {
          if ((int)local_20[0] < 1) goto LAB_0024e3d6;
          if (*(int *)(*param_1 + 8) != 0) {
            *pppppppuVar13 = (undefined4 ******)*(int *)(*param_1 + 8);
            pppppppuVar13[-1] = (undefined4 ******)0x24dcbb;
            cVar4 = Curl_multi_canPipeline();
            if (cVar4 != '\0') {
              ppppppuVar10 = pppppppuVar16[0x215d];
              *pppppppuVar13 = pppppppuVar16;
              pppppppuVar13[3] = ppppppuVar10;
              pppppppuVar13[2] = local_20[0];
              pppppppuVar13[1] =
                   (undefined4 ******)
                   "Rewinding stream by : %zd bytes on url %s (zero-length body)\n";
              pppppppuVar13[-1] = (undefined4 ******)0x24e8fe;
              Curl_infof();
              *(undefined1 *)((int)param_1 + 0x1a9) = 1;
              param_1[0x86] = param_1[0x86] - (int)local_20[0];
              goto LAB_0024e3d6;
            }
          }
          ppppppuVar10 = pppppppuVar16[0x215d];
          pppppppuVar13[2] = local_20[0];
          *pppppppuVar13 = pppppppuVar16;
          pppppppuVar13[3] = ppppppuVar10;
          pppppppuVar13[1] =
               (undefined4 ******)
               "Excess found in a non pipelined read: excess = %zd url = %s (zero-length body)\n";
          pppppppuVar13[-1] = (undefined4 ******)0x24dce6;
          Curl_infof();
          goto LAB_0024e3d6;
        }
      }
      if ((local_3c[0x1a] != (undefined4 ******)0x0) && (*(char *)(local_3c + 0x15) == '\0')) {
        if ((int)local_20[0] < 1) {
          if (bVar17) goto LAB_0024dda5;
        }
        else {
          ppppppuVar10 = local_3c[0x27];
          if (((ppppppuVar10 == (undefined4 ******)0x0) && (!bVar17)) &&
             ((*(uint *)(param_1[0x70] + 0x38) & 0x40001) != 0)) {
            if (local_3c[0x2e] != (undefined4 ******)0x0) {
              if ((char)param_1[0x65] != '\0') {
                local_3c[0x2b] = (undefined4 ******)((uint)local_3c[0x2b] & 0xfffffffe);
                *param_2 = '\x01';
                return 0;
              }
              *(undefined1 *)((int)local_3c + 0xb1) = 1;
              pppppppuVar13[1] = (undefined4 ******)"Ignoring the response-body\n";
              *pppppppuVar13 = local_3c;
              pppppppuVar13[-1] = (undefined4 ******)0x24e1b9;
              Curl_infof();
            }
            if (((local_3c[0x2161] != (undefined4 ******)0x0 ||
                  local_3c[0x2160] != (undefined4 ******)0x0) &&
                (*(char *)(local_3c + 0x1e) == '\0')) &&
               ((local_3c[0x76] == (undefined4 ******)0x1 &&
                (*(char *)((int)local_3c + 0xb1) == '\0')))) {
              *pppppppuVar13 = local_3c;
              pppppppuVar13[1] =
                   (undefined4 ******)
                   "HTTP server doesn\'t seem to support byte ranges. Cannot resume.";
              pppppppuVar13[-1] = (undefined4 ******)0x24e207;
              Curl_failf();
              return 0x21;
            }
            if ((local_3c[0x74] != (undefined4 ******)0x0) &&
               (local_3c[0x215f] == (undefined4 ******)0x0)) {
              pppppppuVar13[1] = local_3c[0x26];
              *pppppppuVar13 = local_3c;
              pppppppuVar13[-1] = (undefined4 ******)0x24e2fa;
              cVar4 = Curl_meets_timecondition();
              if (cVar4 == '\0') {
                *param_2 = '\x01';
                *(undefined1 *)(param_1 + 0x65) = 1;
                local_44 = (undefined4 *******)0x1;
                cVar4 = *param_2;
                pppppppuVar16 = local_3c;
                goto LAB_0024dd3b;
              }
            }
LAB_0024dda5:
            ppppppuVar10 = local_3c[0x27];
          }
          local_3c[0x27] = (undefined4 ******)((int)ppppppuVar10 + 1);
          if (*(char *)(local_3c + 0x9a) != '\0') {
            ppppppuVar10 = local_3c[0x16];
            pppppppuVar13[4] = (undefined4 ******)param_1;
            if (ppppppuVar10 != (undefined4 ******)0x0) {
              pppppppuVar13[3] = local_3c[0x19];
              ppppppuVar10 = local_3c[0x11f];
              pppppppuVar13[1] = (undefined4 ******)0x3;
              *pppppppuVar13 = local_3c;
              pppppppuVar13[2] = ppppppuVar10;
              pppppppuVar13[-1] = (undefined4 ******)0x24d8d8;
              Curl_debug();
              if (local_3c[0x16] != (undefined4 ******)0x1) goto LAB_0024d8e5;
              pppppppuVar13[4] = (undefined4 ******)param_1;
            }
            pppppppuVar13[3] = local_20[0];
            ppppppuVar10 = local_3c[0x1a];
            pppppppuVar13[1] = (undefined4 ******)0x3;
            pppppppuVar13[2] = ppppppuVar10;
            *pppppppuVar13 = local_3c;
            pppppppuVar13[-1] = (undefined4 ******)0x24df04;
            Curl_debug();
          }
LAB_0024d8e5:
          if (*(char *)(local_3c + 0x31) != '\0') {
            pppppppuVar13[3] = local_20;
            pppppppuVar13[2] = local_20[0];
            pppppppuVar13[1] = local_3c[0x1a];
            *pppppppuVar13 = (undefined4 ******)param_1;
            pppppppuVar13[-1] = (undefined4 ******)0x24de13;
            uVar8 = Curl_httpchunk_read();
            if (0 < (int)uVar8) {
              if (uVar8 == 4) {
                *pppppppuVar13 = local_3c;
                pppppppuVar13[1] = (undefined4 ******)"Failed writing data";
                pppppppuVar13[-1] = (undefined4 ******)0x24e93c;
                Curl_failf();
                return 0x17;
              }
              pppppppuVar13[2] = (undefined4 ******)uVar8;
              *pppppppuVar13 = local_3c;
              pppppppuVar13[1] = (undefined4 ******)"Received problem %d in the chunky parser";
              pppppppuVar13[-1] = (undefined4 ******)0x24e8c0;
              Curl_failf();
              return 0x38;
            }
            if (uVar8 == 0xffffffff) {
              local_3c[0x2b] = (undefined4 ******)((uint)local_3c[0x2b] & 0xfffffffe);
              local_44 = (undefined4 *******)param_1[9];
              if (local_44 != (undefined4 *******)0x0) {
                pppppppuVar13[2] = local_44;
                pppppppuVar13[1] = (undefined4 ******)"Leftovers after chunking: %zu bytes";
                *pppppppuVar13 = (undefined4 ******)*param_1;
                pppppppuVar13[-1] = (undefined4 ******)0x24de5a;
                Curl_infof();
                if (*(int *)(*param_1 + 8) != 0) {
                  *pppppppuVar13 = (undefined4 ******)*(int *)(*param_1 + 8);
                  pppppppuVar13[-1] = (undefined4 ******)0x24de72;
                  cVar4 = Curl_multi_canPipeline();
                  if (cVar4 != '\0') {
                    pppppppuVar13[2] = local_44;
                    pppppppuVar13[1] = (undefined4 ******)"Rewinding %zu bytes\n";
                    *pppppppuVar13 = (undefined4 ******)*param_1;
                    pppppppuVar13[-1] = (undefined4 ******)0x24de98;
                    Curl_infof();
                    *(undefined1 *)((int)param_1 + 0x1a9) = 1;
                    param_1[0x86] = param_1[0x86] - (int)local_44;
                  }
                }
              }
            }
          }
          if ((local_3c[0x16] == (undefined4 ******)0x0) ||
             (*(char *)((int)local_3c + 0xb1) != '\0')) {
            local_40 = local_3c[0xc];
            local_44 = (undefined4 *******)local_3c[0xb];
          }
          else {
            ppppppuVar10 = local_3c[0xb];
            local_44 = (undefined4 *******)((int)local_3c[0x19] + (int)local_3c[0xb]);
            local_3c[0xb] = local_44;
            local_40 = (undefined4 ******)
                       ((int)local_3c[0xc] + (uint)CARRY4((uint)local_3c[0x19],(uint)ppppppuVar10));
            local_3c[0xc] = local_40;
          }
          ppppppuVar10 = local_3c[8];
          ppppppuVar12 = local_3c[9];
          local_54 = ppppppuVar12;
          if (((uint)ppppppuVar12 & (uint)ppppppuVar10) == 0xffffffff) {
            ppppppuVar6 = (undefined4 ******)((int)local_20[0] + (int)local_44);
            ppppppuVar11 = (undefined4 ******)
                           ((int)local_40 +
                           (uint)CARRY4((uint)local_20[0],(uint)local_44) +
                           ((int)local_20[0] >> 0x1f));
          }
          else {
            ppppppuVar6 = (undefined4 ******)((int)local_20[0] + (int)local_44);
            ppppppuVar11 = (undefined4 ******)
                           ((int)local_40 +
                           (uint)CARRY4((uint)local_20[0],(uint)local_44) +
                           ((int)local_20[0] >> 0x1f));
            if (((int)ppppppuVar12 <= (int)ppppppuVar11) &&
               (((int)ppppppuVar12 < (int)ppppppuVar11 || (ppppppuVar10 <= ppppppuVar6)))) {
              local_58 = (undefined4 *******)
                         (((int)local_20[0] - (int)ppppppuVar10) + (int)local_44);
              if ((local_58 != (undefined4 *******)0x0) && (*(char *)((int)local_3c + 0xb1) == '\0')
                 ) {
                if (*(int *)(*param_1 + 8) != 0) {
                  *pppppppuVar13 = (undefined4 ******)*(int *)(*param_1 + 8);
                  pppppppuVar13[-1] = (undefined4 ******)0x24dfa8;
                  cVar4 = Curl_multi_canPipeline();
                  pppppppuVar16 = local_58;
                  if (cVar4 != '\0') {
                    pppppppuVar13[10] = local_20[0];
                    ppppppuVar10 = local_3c[0xb];
                    pppppppuVar13[9] = local_3c[0xc];
                    pppppppuVar13[8] = ppppppuVar10;
                    ppppppuVar10 = local_3c[8];
                    pppppppuVar13[7] = local_3c[9];
                    pppppppuVar13[6] = ppppppuVar10;
                    ppppppuVar10 = local_3c[5];
                    pppppppuVar13[5] = local_3c[6];
                    pppppppuVar13[4] = ppppppuVar10;
                    ppppppuVar10 = local_3c[0x215d];
                    pppppppuVar13[2] = local_58;
                    pppppppuVar13[3] = ppppppuVar10;
                    pppppppuVar13[1] =
                         (undefined4 ******)
                         "Rewinding stream by : %zu bytes on url %s (size = %lld, maxdownload = %lld, bytecount = %lld, nread = %zd)\n"
                    ;
                    *pppppppuVar13 = local_3c;
                    pppppppuVar13[-1] = (undefined4 ******)0x24e6d9;
                    Curl_infof();
                    *(undefined1 *)((int)param_1 + 0x1a9) = 1;
                    param_1[0x86] = param_1[0x86] - (int)pppppppuVar16;
                    local_44 = (undefined4 *******)local_3c[0xb];
                    local_40 = local_3c[0xc];
                    ppppppuVar10 = local_3c[8];
                    goto LAB_0024d979;
                  }
                  local_40 = local_3c[0xc];
                  local_44 = (undefined4 *******)local_3c[0xb];
                  ppppppuVar10 = local_3c[8];
                  ppppppuVar12 = local_3c[9];
                }
                pppppppuVar13[6] = ppppppuVar12;
                pppppppuVar13[7] = local_44;
                pppppppuVar13[5] = ppppppuVar10;
                pppppppuVar13[8] = local_40;
                ppppppuVar10 = local_3c[5];
                pppppppuVar13[4] = local_3c[6];
                pppppppuVar13[3] = ppppppuVar10;
                pppppppuVar13[2] = local_58;
                pppppppuVar13[1] = (undefined4 ******)local_60;
                *pppppppuVar13 = local_3c;
                pppppppuVar13[-1] = (undefined4 ******)0x24e00d;
                Curl_infof();
                local_44 = (undefined4 *******)local_3c[0xb];
                local_40 = local_3c[0xc];
                ppppppuVar10 = local_3c[8];
              }
LAB_0024d979:
              local_20[0] = (undefined4 *******)((int)ppppppuVar10 - (int)local_44);
              if ((int)local_20[0] < 0) {
                local_20[0] = (undefined4 *******)0x0;
                iVar5 = 0;
              }
              else {
                iVar5 = (int)local_20[0] >> 0x1f;
              }
              local_3c[0x2b] = (undefined4 ******)((uint)local_3c[0x2b] & 0xfffffffe);
              ppppppuVar6 = (undefined4 ******)((int)local_20[0] + (int)local_44);
              ppppppuVar11 = (undefined4 ******)
                             ((int)local_40 + (uint)CARRY4((uint)local_20[0],(uint)local_44) + iVar5
                             );
            }
          }
          local_3c[0xb] = ppppppuVar6;
          local_3c[0xc] = ppppppuVar11;
          pppppppuVar13[1] = ppppppuVar6;
          pppppppuVar13[2] = ppppppuVar11;
          *pppppppuVar13 = local_3c;
          pppppppuVar13[-1] = (undefined4 ******)0x24d9b2;
          Curl_pgrsSetDownloadCounter();
          if (*(char *)(local_3c + 0x31) == '\0') {
            if (local_20[0] == (undefined4 *******)0x0) {
              if (local_3c[0x16] != (undefined4 ******)0x0) goto LAB_0024d9d4;
              if (bVar17) goto LAB_0024df2e;
            }
            else {
              if (local_3c[0x16] == (undefined4 ******)0x0) {
LAB_0024df2e:
                if (*(char *)((int)local_3c + 0xb1) == '\0') {
                  pppppppuVar13[3] = local_20[0];
                  ppppppuVar10 = local_3c[0x1a];
                  pppppppuVar13[1] = (undefined4 ******)0x1;
                  pppppppuVar13[2] = ppppppuVar10;
                  *pppppppuVar13 = (undefined4 ******)param_1;
                  pppppppuVar13[-1] = (undefined4 ******)0x24df62;
                  iVar5 = Curl_client_write();
                  local_3c[0x16] = (undefined4 ******)0x0;
                  if (iVar5 != 0) {
                    return iVar5;
                  }
                  goto LAB_0024da00;
                }
              }
              else {
LAB_0024d9d4:
                if (*(char *)((int)local_3c + 0xb1) == '\0') {
                  ppppppuVar10 = local_3c[8];
                  ppppppuVar12 = local_3c[9];
                  if (((uint)ppppppuVar10 & (uint)ppppppuVar12) == 0xffffffff) {
                    ppppppuVar6 = local_3c[0x19];
LAB_0024e4f6:
                    pppppppuVar13[3] = ppppppuVar6;
                  }
                  else {
                    ppppppuVar6 = local_3c[0x19];
                    if ((-1 < (int)ppppppuVar12) &&
                       ((0 < (int)ppppppuVar12 || (ppppppuVar6 <= ppppppuVar10))))
                    goto LAB_0024e4f6;
                    pppppppuVar13[3] = ppppppuVar10;
                  }
                  ppppppuVar10 = local_3c[0x11f];
                  pppppppuVar13[1] = (undefined4 ******)0x1;
                  pppppppuVar13[2] = ppppppuVar10;
                  *pppppppuVar13 = (undefined4 ******)param_1;
                  pppppppuVar13[-1] = (undefined4 ******)0x24e27b;
                  iVar5 = Curl_client_write();
                  if (iVar5 != 0) {
                    return iVar5;
                  }
                }
                if (local_3c[0x16] < (undefined4 ******)0x2) goto LAB_0024df2e;
              }
              local_3c[0x16] = (undefined4 ******)0x0;
            }
          }
        }
      }
LAB_0024da00:
      pppppppuVar16 = local_3c;
      uVar8 = param_1[0x70];
      if (((*(int *)(uVar8 + 0x30) != 0) && (local_58 != (undefined4 *******)0x0)) &&
         (*(char *)((int)param_1 + 0x1a9) == '\0')) {
        local_3c[0x1a] = (undefined4 ******)((int)local_3c[0x1a] + (int)local_20[0]);
        uVar8 = param_1[0x70];
        pppppppuVar13[1] = (undefined4 ******)param_1;
        local_20[0] = local_58;
        pppppppuVar13[3] = (undefined4 ******)&local_22;
        *pppppppuVar13 = local_3c;
        pppppppuVar13[2] = local_20;
        pcVar2 = *(code **)(uVar8 + 0x30);
        pppppppuVar13[-1] = (undefined4 ******)0x24e649;
        iVar5 = (*pcVar2)();
        if (iVar5 != 0) {
          return iVar5;
        }
        ppppppuVar10 = pppppppuVar16[0x2b];
        if (local_22 == '\0') goto LAB_0024e3dc;
        local_44 = (undefined4 *******)0x1;
        ppppppuVar10 = (undefined4 ******)((uint)ppppppuVar10 | 1);
        pppppppuVar16[0x2b] = ppppppuVar10;
        goto LAB_0024dd29;
      }
      if (bVar17) {
        local_3c[0x2b] = (undefined4 ******)((uint)local_3c[0x2b] & 0xfffffffe);
        uVar8 = param_1[0x70];
      }
      if ((*(byte *)(uVar8 + 0x38) & 0x30) == 0) goto LAB_0024e3d0;
      local_44 = (undefined4 *******)0x1;
    } while( true );
  }
  local_44 = (undefined4 *******)0x0;
LAB_0024da5f:
  pppppppuVar9 = &local_34;
  if ((((uint)ppppppuVar10 & 2) != 0) && (((uint)local_4c & 2) != 0)) {
    if ((pppppppuVar16[0xc] == (undefined4 ******)0x0 &&
         pppppppuVar16[0xb] == (undefined4 ******)0x0) &&
       (pppppppuVar16[0xe] == (undefined4 ******)0x0 && pppppppuVar16[0xd] == (undefined4 ******)0x0
       )) {
      pppppppuVar14[1] = (undefined4 ******)0x5;
      *pppppppuVar14 = pppppppuVar16;
      pppppppuVar14[-1] = (undefined4 ******)0x24e4eb;
      Curl_pgrsTime();
    }
    pppppppuVar9 = (undefined4 *******)pppppppuVar16[0x2f];
    local_4c = (undefined4 *******)((uint)local_44 | 2);
    if (pppppppuVar9 == (undefined4 *******)0x0) {
      pppppppuVar16[0x30] = pppppppuVar16[0x29];
      if (*(char *)(pppppppuVar16 + 0x2c) == '\0') {
        if ((pppppppuVar16[0x24] != (undefined4 ******)0x2) ||
           (pppppppuVar16[0x2165][0x13] != (undefined4 *****)0x2)) {
          uVar8 = 0;
          if ((*(uint *)(param_1[0x70] + 0x38) & 0x40001) != 0) {
            uVar8 = (uint)(pppppppuVar16[0x2165][0x13] == (undefined4 *****)0x1);
          }
          pppppppuVar14[1] = (undefined4 ******)0x4000;
          *pppppppuVar14 = (undefined4 ******)param_1;
          pppppppuVar14[2] = local_20;
          local_44 = local_20;
          local_3c = (undefined4 *******)uVar8;
          pppppppuVar14[-1] = (undefined4 ******)0x24e0c6;
          iVar5 = Curl_fillreadbuffer();
          pppppppuVar9 = local_3c;
          if (iVar5 != 0) {
            return iVar5;
          }
          local_3c = local_20[0];
          if (local_20[0] == (undefined4 *******)0x0) goto LAB_0024e4a0;
          if (0 < (int)local_20[0]) {
            pppppppuVar16[0x2f] = local_20[0];
            if (((char)pppppppuVar9 == '\0') &&
               ((*(char *)((int)pppppppuVar16 + 0x1ad) != '\0' ||
                (*(char *)((int)pppppppuVar16 + 0x253) != '\0')))) {
              ppppppuVar10 = pppppppuVar16[0x212b];
              if (ppppppuVar10 == (undefined4 ******)0x0) {
                *pppppppuVar14 = (undefined4 ******)0x8000;
                puVar3 = Curl_cmalloc;
                pppppppuVar14[-1] = (undefined4 ******)0x24e955;
                ppppppuVar10 = (undefined4 ******)(*(code *)puVar3)();
                pppppppuVar16[0x212b] = ppppppuVar10;
                if (ppppppuVar10 == (undefined4 ******)0x0) {
                  *pppppppuVar14 = pppppppuVar16;
                  pppppppuVar14[1] = (undefined4 ******)"Failed to alloc scratch buffer!";
                  pppppppuVar14[-1] = (undefined4 ******)0x24e971;
                  Curl_failf();
                  return 0x1b;
                }
              }
              pppppppuVar9 = (undefined4 *******)0x0;
              pppppppuVar7 = (undefined4 *******)0x0;
              while( true ) {
                if (*(char *)((int)pppppppuVar16[0x30] + (int)pppppppuVar7) == '\n') {
                  *(undefined1 *)((int)ppppppuVar10 + (int)pppppppuVar9) = 0xd;
                  *(undefined1 *)((int)pppppppuVar16[0x212b] + 1 + (int)pppppppuVar9) = 10;
                  pppppppuVar9 = (undefined4 *******)((int)pppppppuVar9 + 1);
                  if (*(char *)((int)pppppppuVar16 + 0x1ad) == '\0') {
                    pppppppuVar1 = pppppppuVar16 + 0x5f;
                    ppppppuVar10 = *pppppppuVar1;
                    *pppppppuVar1 = (undefined4 ******)((int)*pppppppuVar1 + 1);
                    pppppppuVar16[0x60] =
                         (undefined4 ******)
                         ((int)pppppppuVar16[0x60] +
                         (uint)((undefined4 ******)0xfffffffe < ppppppuVar10));
                  }
                }
                else {
                  *(char *)((int)ppppppuVar10 + (int)pppppppuVar9) =
                       *(char *)((int)pppppppuVar16[0x30] + (int)pppppppuVar7);
                }
                pppppppuVar7 = (undefined4 *******)((int)pppppppuVar7 + 1);
                pppppppuVar9 = (undefined4 *******)((int)pppppppuVar9 + 1);
                if (pppppppuVar7 == local_3c) break;
                ppppppuVar10 = pppppppuVar16[0x212b];
              }
              if (pppppppuVar7 == pppppppuVar9) {
                ppppppuVar10 = pppppppuVar16[0x30];
                pppppppuVar9 = (undefined4 *******)pppppppuVar16[0x2f];
              }
              else {
                ppppppuVar10 = pppppppuVar16[0x212b];
                pppppppuVar16[0x2f] = pppppppuVar9;
                pppppppuVar16[0x30] = ppppppuVar10;
              }
            }
            else {
              ppppppuVar10 = pppppppuVar16[0x30];
              pppppppuVar9 = local_20[0];
            }
            goto LAB_0024e50c;
          }
          ppppppuVar10 = pppppppuVar16[0x2b];
          goto LAB_0024e4ae;
        }
        pppppppuVar16[0x2b] = (undefined4 ******)((uint)pppppppuVar16[0x2b] & 0xfffffffd);
        pppppppuVar16[0x24] = (undefined4 ******)0x1;
        *pppppppuVar14 = &local_34;
        local_3c = &local_34;
        pppppppuVar14[-1] = (undefined4 ******)0x24e7cc;
        curlx_tvnow();
        local_5c[0x1d] = local_34;
        local_5c[0x1e] = local_30;
        *pppppppuVar14 = (undefined4 ******)0x3e8;
        pppppppuVar14[-1] = pppppppuVar16;
        pppppppuVar14[-2] = (undefined4 ******)0x24e7ee;
        Curl_expire();
        pppppppuVar14 = pppppppuVar14 + -1;
        local_4c = local_44;
        pppppppuVar9 = local_3c;
      }
      else {
LAB_0024e4a0:
        ppppppuVar10 = pppppppuVar16[0x2b];
        if (((uint)ppppppuVar10 & 0x20) != 0) goto LAB_0024e5ae;
LAB_0024e4ae:
        pppppppuVar16[0x2b] = (undefined4 ******)((uint)ppppppuVar10 & 0xfffffffd);
        if (*(char *)((int)param_1 + 0x1a3) == '\0') {
          pppppppuVar9 = &local_34;
        }
        else {
          *pppppppuVar14 = (undefined4 ******)param_1;
          local_3c = &local_34;
          pppppppuVar14[-1] = (undefined4 ******)0x24e88e;
          iVar5 = Curl_readrewind();
          pppppppuVar9 = local_3c;
          if (iVar5 != 0) {
            return iVar5;
          }
        }
      }
    }
    else {
      ppppppuVar10 = pppppppuVar16[0x30];
      local_44 = local_20;
LAB_0024e50c:
      pppppppuVar7 = local_44;
      pppppppuVar14[3] = pppppppuVar9;
      pppppppuVar14[2] = ppppppuVar10;
      pppppppuVar14[4] = pppppppuVar7;
      uVar8 = param_1[0x74];
      *pppppppuVar14 = (undefined4 ******)param_1;
      pppppppuVar14[1] = (undefined4 ******)uVar8;
      pppppppuVar14[-1] = (undefined4 ******)0x24e52d;
      iVar5 = Curl_write();
      pppppppuVar9 = local_20[0];
      if (iVar5 != 0) {
        return iVar5;
      }
      if (*(char *)(pppppppuVar16 + 0x9a) != '\0') {
        pppppppuVar14[4] = (undefined4 ******)param_1;
        pppppppuVar14[3] = pppppppuVar9;
        ppppppuVar10 = pppppppuVar16[0x30];
        pppppppuVar14[1] = (undefined4 ******)0x4;
        *pppppppuVar14 = pppppppuVar16;
        pppppppuVar14[2] = ppppppuVar10;
        pppppppuVar14[-1] = (undefined4 ******)0x24e75f;
        Curl_debug();
      }
      ppppppuVar10 = pppppppuVar16[0xd];
      ppppppuVar12 = (undefined4 ******)((int)local_20[0] + (int)pppppppuVar16[0xd]);
      local_3c = local_20[0];
      pppppppuVar16[0xd] = ppppppuVar12;
      ppppppuVar10 = (undefined4 ******)
                     ((int)pppppppuVar16[0xe] +
                     (uint)CARRY4((uint)local_20[0],(uint)ppppppuVar10) + ((int)local_20[0] >> 0x1f)
                     );
      pppppppuVar16[0xe] = ppppppuVar10;
      local_44 = (undefined4 *******)((uint)pppppppuVar16[0x60] ^ (uint)ppppppuVar10);
      local_54 = (undefined4 ******)((uint)pppppppuVar16[0x5f] ^ (uint)ppppppuVar12);
      if (local_44 == (undefined4 *******)0x0 && local_54 == (undefined4 ******)0x0) {
        *(undefined1 *)(pppppppuVar16 + 0x2c) = 1;
        pppppppuVar14[1] = (undefined4 ******)"We are completely uploaded and fine\n";
        *pppppppuVar14 = pppppppuVar16;
        pppppppuVar14[-1] = (undefined4 ******)0x24e872;
        Curl_infof();
        ppppppuVar12 = pppppppuVar16[0xd];
        ppppppuVar10 = pppppppuVar16[0xe];
      }
      if ((undefined4 *******)pppppppuVar16[0x2f] == local_20[0]) {
        pppppppuVar16[0x2f] = (undefined4 ******)0x0;
        pppppppuVar16[0x30] = pppppppuVar16[0x29];
        if (*(char *)(pppppppuVar16 + 0x2c) != '\0') {
          pppppppuVar16[0x2b] = (undefined4 ******)((uint)pppppppuVar16[0x2b] & 0xfffffffd);
        }
      }
      else {
        pppppppuVar16[0x2f] = (undefined4 ******)((int)pppppppuVar16[0x2f] - (int)local_20[0]);
        pppppppuVar16[0x30] = (undefined4 ******)((int)pppppppuVar16[0x30] + (int)local_20[0]);
      }
      local_3c = local_20[0];
      pppppppuVar14[1] = ppppppuVar12;
      pppppppuVar14[2] = ppppppuVar10;
      *pppppppuVar14 = pppppppuVar16;
      pppppppuVar14[-1] = (undefined4 ******)0x24e5ae;
      Curl_pgrsSetUploadCounter();
LAB_0024e5ae:
      pppppppuVar9 = &local_34;
    }
    local_44 = local_4c;
  }
  *pppppppuVar14 = pppppppuVar9;
  pppppppuVar14[-1] = (undefined4 ******)0x24da78;
  curlx_tvnow();
  pppppppuVar9 = local_5c;
  local_5c[0xe] = local_34;
  local_5c[0xf] = local_30;
  if (local_44 == (undefined4 *******)0x0) {
    if (pppppppuVar16[0x24] == (undefined4 ******)0x1) {
      ppppppuVar10 = local_5c[0x1d];
      pppppppuVar14[2] = local_5c[0x1e];
      pppppppuVar14[1] = ppppppuVar10;
      ppppppuVar10 = pppppppuVar9[0xe];
      *pppppppuVar14 = pppppppuVar9[0xf];
      pppppppuVar14[-1] = ppppppuVar10;
      pppppppuVar14[-2] = (undefined4 ******)0x24e5db;
      iVar5 = curlx_tvdiff();
      if (1000 < iVar5) {
        pppppppuVar16[0x2b] = (undefined4 ******)((uint)pppppppuVar16[0x2b] | 2);
        pppppppuVar16[0x24] = (undefined4 ******)0x0;
        *pppppppuVar14 = (undefined4 ******)"Done waiting for 100-continue\n";
        pppppppuVar14[-1] = pppppppuVar16;
        pppppppuVar14[-2] = (undefined4 ******)0x24e609;
        Curl_infof();
      }
    }
  }
  else {
    ppppppuVar10 = pppppppuVar16[7];
    if (ppppppuVar10 != (undefined4 ******)0x0) {
      ppppppuVar12 = pppppppuVar16[0xc];
      *ppppppuVar10 = pppppppuVar16[0xb];
      ppppppuVar10[1] = ppppppuVar12;
    }
    ppppppuVar10 = pppppppuVar16[10];
    if (ppppppuVar10 != (undefined4 ******)0x0) {
      ppppppuVar12 = pppppppuVar16[0xe];
      *ppppppuVar10 = pppppppuVar16[0xd];
      ppppppuVar10[1] = ppppppuVar12;
      pppppppuVar14[-1] = (undefined4 ******)param_1;
      pppppppuVar14[-2] = (undefined4 ******)0x24dac5;
      iVar5 = Curl_pgrsUpdate();
      goto joined_r0x0024dbcf;
    }
  }
  pppppppuVar14[-1] = (undefined4 ******)param_1;
  pppppppuVar14[-2] = (undefined4 ******)0x24dbcd;
  iVar5 = Curl_pgrsUpdate();
joined_r0x0024dbcf:
  if (iVar5 != 0) {
    return 0x2a;
  }
  ppppppuVar10 = local_5c[0xf];
  ppppppuVar12 = local_5c[0xe];
  pppppppuVar14[-1] = pppppppuVar16;
  pppppppuVar14[1] = ppppppuVar10;
  *pppppppuVar14 = ppppppuVar12;
  pppppppuVar14[-2] = (undefined4 ******)0x24dae6;
  iVar5 = Curl_speedcheck();
  if (iVar5 != 0) {
    return iVar5;
  }
  if (pppppppuVar16[0x2b] == (undefined4 ******)0x0) {
    if (*(char *)((int)pppppppuVar16 + 0x25f) == '\0') {
      ppppppuVar10 = pppppppuVar16[6];
      pppppppuVar9 = (undefined4 *******)pppppppuVar16[5];
      local_3c = pppppppuVar9;
      local_38 = ppppppuVar10;
      if (((uint)ppppppuVar10 & (uint)pppppppuVar9) != 0xffffffff) {
        local_48 = pppppppuVar16[0xc];
        local_4c = (undefined4 *******)pppppppuVar16[0xb];
        if (ppppppuVar10 != local_48 || pppppppuVar9 != local_4c) {
          local_44 = (undefined4 *******)((int)pppppppuVar9 + (int)pppppppuVar16[0x2158]);
          local_40 = (undefined4 ******)
                     ((int)ppppppuVar10 + (int)pppppppuVar16[0x2159] +
                     (uint)CARRY4((uint)pppppppuVar9,(uint)pppppppuVar16[0x2158]));
          local_54 = (undefined4 ******)((uint)local_40 ^ (uint)local_48);
          if ((local_54 != (undefined4 ******)0x0 || local_44 != local_4c) &&
             (pppppppuVar16[0x2e] == (undefined4 ******)0x0)) {
            pppppppuVar14[-1] = pppppppuVar16;
            bVar17 = pppppppuVar9 < local_4c;
            pppppppuVar14[1] = (undefined4 ******)((int)pppppppuVar9 - (int)local_4c);
            pppppppuVar14[2] =
                 (undefined4 ******)((int)ppppppuVar10 + (-(uint)bVar17 - (int)local_48));
            *pppppppuVar14 = (undefined4 ******)"transfer closed with %lld bytes remaining to read";
            pppppppuVar14[-2] = (undefined4 ******)0x24dbb1;
            Curl_failf();
            return 0x12;
          }
        }
      }
      if ((*(char *)(pppppppuVar16 + 0x31) != '\0') && (param_1[7] != 8)) {
        pppppppuVar14[-1] = pppppppuVar16;
        *pppppppuVar14 = (undefined4 ******)"transfer closed with outstanding read data remaining";
        pppppppuVar14[-2] = (undefined4 ******)0x24e349;
        Curl_failf();
        return 0x12;
      }
    }
    pppppppuVar14[-1] = (undefined4 ******)param_1;
    pppppppuVar14[-2] = (undefined4 ******)0x24e360;
    iVar5 = Curl_pgrsUpdate();
    if (iVar5 != 0) {
      return 0x2a;
    }
  }
  else {
    pppppppuVar14[1] = (undefined4 ******)0x0;
    pppppppuVar14[-1] = pppppppuVar16;
    *pppppppuVar14 = pppppppuVar16 + 0x13;
    pppppppuVar14[-2] = (undefined4 ******)0x24e3ff;
    iVar5 = Curl_timeleft();
    pppppppuVar9 = local_5c;
    if (iVar5 < 0) {
      local_3c = (undefined4 *******)pppppppuVar16[5];
      ppppppuVar10 = pppppppuVar16[6];
      local_38 = pppppppuVar16[0xc];
      if (((uint)local_3c & (uint)ppppppuVar10) == 0xffffffff) {
        ppppppuVar10 = pppppppuVar16[0x100];
        local_3c = (undefined4 *******)pppppppuVar16[0xb];
        pppppppuVar14[1] = pppppppuVar16[0xff];
        pppppppuVar14[2] = ppppppuVar10;
        ppppppuVar10 = pppppppuVar9[0xe];
        *pppppppuVar14 = pppppppuVar9[0xf];
        pppppppuVar14[-1] = ppppppuVar10;
        pppppppuVar14[-2] = (undefined4 ******)0x24e82b;
        uVar8 = curlx_tvdiff();
        ppppppuVar10 = local_38;
        pppppppuVar9 = local_3c;
        pppppppuVar14[1] = (undefined4 ******)uVar8;
        pppppppuVar14[2] = pppppppuVar9;
        pppppppuVar14[3] = ppppppuVar10;
        pppppppuVar14[-1] = pppppppuVar16;
        *pppppppuVar14 =
             (undefined4 ******)
             "Operation timed out after %ld milliseconds with %lld bytes received";
        pppppppuVar14[-2] = (undefined4 ******)0x24e84f;
        Curl_failf();
        return 0x1c;
      }
      ppppppuVar12 = pppppppuVar16[0x100];
      local_44 = (undefined4 *******)pppppppuVar16[0xb];
      local_40 = local_38;
      pppppppuVar14[1] = pppppppuVar16[0xff];
      pppppppuVar14[2] = ppppppuVar12;
      ppppppuVar12 = pppppppuVar9[0xe];
      *pppppppuVar14 = pppppppuVar9[0xf];
      pppppppuVar14[-1] = ppppppuVar12;
      pppppppuVar14[-2] = (undefined4 ******)0x24e452;
      uVar8 = curlx_tvdiff();
      pppppppuVar9 = local_3c;
      ppppppuVar12 = local_40;
      pppppppuVar14[1] = (undefined4 ******)uVar8;
      pppppppuVar14[4] = pppppppuVar9;
      pppppppuVar9 = local_44;
      pppppppuVar14[5] = ppppppuVar10;
      pppppppuVar14[3] = ppppppuVar12;
      *pppppppuVar14 =
           (undefined4 ******)
           "Operation timed out after %ld milliseconds with %lld out of %lld bytes received";
      pppppppuVar14[-1] = pppppppuVar16;
      pppppppuVar14[2] = pppppppuVar9;
      pppppppuVar14[-2] = (undefined4 ******)0x24e481;
      Curl_failf();
      return 0x1c;
    }
  }
  *param_2 = ((uint)pppppppuVar16[0x2b] & 0x33) == 0;
  return 0;
LAB_0024e3d0:
  pppppppuVar16 = local_3c;
LAB_0024e3d6:
  ppppppuVar10 = pppppppuVar16[0x2b];
LAB_0024e3dc:
  local_44 = (undefined4 *******)0x1;
LAB_0024dd29:
  if ((((uint)ppppppuVar10 & 3) == 2) && ((char)param_1[0x65] != '\0')) {
    *pppppppuVar13 = pppppppuVar16;
    pppppppuVar13[1] =
         (undefined4 ******)"we are done reading and this is set to close, stop send\n";
    pppppppuVar13[-1] = (undefined4 ******)0x24e2a8;
    Curl_infof();
    pppppppuVar16[0x2b] = (undefined4 ******)((uint)pppppppuVar16[0x2b] & 0xfffffffd);
    cVar4 = *param_2;
  }
  else {
    cVar4 = *param_2;
  }
LAB_0024dd3b:
  if (cVar4 != '\0') {
    return 0;
  }
  ppppppuVar10 = pppppppuVar16[0x2b];
  pppppppuVar14 = pppppppuVar13;
  goto LAB_0024da5f;
}



/* 0x0023e990 Curl_single_getsock */

uint Curl_single_getsock(int *param_1,int *param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  
  iVar1 = *param_1;
  if (*(code **)(param_1[0x70] + 0x28) == (code *)0x0) {
    if (param_3 < 2) {
      uVar2 = 0;
    }
    else {
      uVar3 = *(uint *)(iVar1 + 0xac);
      bVar4 = (uVar3 & 0x15) == 1;
      if (bVar4) {
        *param_2 = param_1[0x73];
        uVar3 = *(uint *)(iVar1 + 0xac);
      }
      uVar2 = (uint)bVar4;
      if ((uVar3 & 0x2a) == 2) {
        if ((param_1[0x73] == param_1[0x74]) && ((uVar3 & 1) != 0)) {
          uVar2 = uVar2 | 0x10000;
        }
        else {
          param_2[uVar3 & 1] = param_1[0x74];
          uVar2 = 1 << (char)(uVar3 & 1) + 0x10 | uVar2;
        }
      }
    }
  }
  else {
    uVar2 = (**(code **)(param_1[0x70] + 0x28))(param_1,param_2,param_3);
  }
  return uVar2;
}



/* 0x0023ea60 Curl_sleep_time */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

uint Curl_sleep_time(uint param_1,int param_2,uint param_3,int param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  bool bVar3;
  longlong lVar4;
  
  if (param_2 == 0 && param_1 == 0) {
    return 0;
  }
  uVar1 = param_1 >> 10 | param_2 << 0x16;
  iVar2 = param_2 + (param_2 >> 10) + (uint)CARRY4(param_1,uVar1);
  if ((param_4 < iVar2) || ((param_4 <= iVar2 && (param_3 <= param_1 + uVar1)))) {
    iVar2 = (param_2 - (param_2 >> 10)) - (uint)(param_1 < uVar1);
    if ((iVar2 < param_4) || ((iVar2 <= param_4 && (param_1 - uVar1 <= param_3)))) {
      uVar1 = 0;
    }
    else {
      uVar1 = param_1 >> 6 | param_2 << 0x1a;
      bVar3 = CARRY4(param_1,uVar1);
      param_1 = param_1 + uVar1;
      param_2 = param_2 + (param_2 >> 6) + (uint)bVar3;
      uVar1 = 0;
    }
  }
  else {
    uVar1 = param_1 >> 6 | param_2 << 0x1a;
    bVar3 = param_1 < uVar1;
    param_1 = param_1 - uVar1;
    uVar1 = 1;
    param_2 = (param_2 - (param_2 >> 6)) - (uint)bVar3;
  }
  lVar4 = __divdi3(param_5 * 8000,param_5 * 8000 >> 0x1f,param_1,param_2);
  if (-1 < lVar4) {
    if ((lVar4 < 0x100000000) && ((uint)lVar4 < uVar1)) {
      return uVar1;
    }
    if (lVar4 == 0x80000000) {
      return 0x7fffffff;
    }
    uVar1 = (uint)lVar4;
  }
  return uVar1;
}



/* 0x0023eb70 Curl_pretransfer */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

int Curl_pretransfer(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x358) == 0) {
    Curl_failf(param_1,"No URL set!");
    return 3;
  }
  *(undefined4 *)(param_1 + 0xf4) = 0;
  *(undefined1 *)(param_1 + 0x8490) = 0;
  *(undefined4 *)(param_1 + 0x8504) = *(undefined4 *)(param_1 + 0xec);
  *(undefined1 *)(param_1 + 0x84b0) = 0;
  *(undefined4 *)(param_1 + 0x8558) = 0;
  *(undefined4 *)(param_1 + 0x8514) = *(undefined4 *)(param_1 + 0xf0);
  *(undefined1 *)(param_1 + 0x859c) = 0;
  *(undefined1 *)(param_1 + 0x8524) = 0;
  Curl_safefree(*(undefined4 *)(param_1 + 0x85e8));
  *(undefined4 *)(param_1 + 0x85e8) = 0;
  if (*(int *)(param_1 + 0x368) != 0) {
    Curl_cookie_loadfiles(param_1);
  }
  if ((*(int *)(param_1 + 0x36c) != 0) && (iVar1 = FUN_0024d0b0(), iVar1 != 0)) {
    return iVar1;
  }
  *(undefined1 *)(param_1 + 0x84b8) = 1;
  Curl_initinfo(param_1);
  Curl_pgrsStartNow(param_1);
  if (*(int *)(param_1 + 0x16c) != 0) {
    Curl_expire(param_1,*(int *)(param_1 + 0x16c));
  }
  if (*(int *)(param_1 + 0x170) != 0) {
    Curl_expire(param_1,*(int *)(param_1 + 0x170));
  }
  return 0;
}



/* 0x0023eca0 Curl_posttransfer */

undefined4 Curl_posttransfer(void)

{
  return 0;
}



/* 0x0023ecb0 Curl_follow */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 Curl_follow(int param_1,char *param_2,int param_3)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;
  size_t __n;
  undefined4 uVar5;
  undefined *puVar6;
  char *pcVar7;
  char cVar8;
  char *local_50;
  char *local_4c;
  undefined1 local_31;
  undefined1 local_30 [16];
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0x24ecb9;
  local_50 = param_2;
  local_20 = ___stack_chk_guard;
  if (param_3 == 3) {
    iVar1 = *(int *)(param_1 + 0xf8);
    if ((iVar1 != -1) && (iVar1 <= *(int *)(param_1 + 0xf4))) {
      Curl_failf(param_1,"Maximum (%ld) redirects followed",iVar1);
      uVar5 = 0x2f;
      goto LAB_0024ef34;
    }
    *(undefined1 *)(param_1 + 0x8490) = 1;
    *(int *)(param_1 + 0xf4) = *(int *)(param_1 + 0xf4) + 1;
    if (*(char *)(param_1 + 0x25e) != '\0') {
      if (*(char *)(param_1 + 0x364) != '\0') {
        (*(code *)Curl_cfree)(*(undefined4 *)(param_1 + 0x360));
      }
      iVar1 = (*(code *)Curl_cstrdup)(*(undefined4 *)(param_1 + 0x358));
      *(int *)(param_1 + 0x360) = iVar1;
      if (iVar1 == 0) {
        *(undefined1 *)(param_1 + 0x364) = 0;
        uVar5 = 0x1b;
        goto LAB_0024ef34;
      }
      *(undefined1 *)(param_1 + 0x364) = 1;
    }
  }
  iVar1 = sscanf(param_2,"%15[^?&/:]://%c",local_30,&local_31);
  if (iVar1 == 2) {
    pcVar2 = strchr(param_2,0x20);
    if (pcVar2 != (char *)0x0) {
      iVar1 = FUN_0024cfe0();
      local_50 = (char *)(*(code *)Curl_cmalloc)(iVar1 + 1);
      uVar5 = 0x1b;
      if (local_50 == (char *)0x0) goto LAB_0024ef34;
      FUN_0024d030();
      (*(code *)Curl_cfree)(param_2);
    }
    if (param_3 != 1) {
      *(undefined1 *)(param_1 + 0x84b8) = 0;
      if (*(char *)(param_1 + 0x35c) == '\0') {
LAB_0024eed0:
        *(undefined1 *)(param_1 + 0x35c) = 1;
      }
      else {
LAB_0024efcb:
        (*(code *)Curl_cfree)(*(undefined4 *)(param_1 + 0x358));
      }
      *(char **)(param_1 + 0x358) = local_50;
      Curl_infof(param_1,"Issue another request to this URL: \'%s\'\n",local_50);
      iVar1 = *(int *)(param_1 + 0x85bc);
      if (iVar1 == 0x12e) {
        if ((*(int *)(param_1 + 0x1d8) - 2U < 2) && (*(char *)(param_1 + 0xfd) == '\0')) {
          Curl_infof(param_1,"Violate RFC 2616/10.3.3 and switch from POST to GET\n",local_50);
          *(undefined4 *)(param_1 + 0x1d8) = 1;
        }
      }
      else if (iVar1 == 0x12f) {
        if (*(int *)(param_1 + 0x1d8) != 1) {
          *(undefined4 *)(param_1 + 0x1d8) = 1;
          puVar6 = &DAT_002be3fc;
          if (*(char *)(param_1 + 0x25f) == '\0') {
            puVar6 = &DAT_002be401;
          }
          Curl_infof(param_1,"Disables POST, goes with %s\n",puVar6);
        }
      }
      else if (((iVar1 == 0x12d) && (*(int *)(param_1 + 0x1d8) - 2U < 2)) &&
              (*(char *)(param_1 + 0xfc) == '\0')) {
        Curl_infof(param_1,"Violate RFC 2616/10.3.2 and switch from POST to GET\n",local_50);
        *(undefined4 *)(param_1 + 0x1d8) = 1;
      }
      Curl_pgrsTime(param_1,8);
      Curl_pgrsResetTimes(param_1);
      uVar5 = 0;
      goto LAB_0024ef34;
    }
LAB_0024f1c0:
    *(char **)(param_1 + 0x85e8) = local_50;
    uVar5 = 0;
  }
  else {
    pcVar2 = (char *)(*(code *)Curl_cstrdup)(*(undefined4 *)(param_1 + 0x358));
    if (pcVar2 != (char *)0x0) {
      pcVar3 = strstr(pcVar2,"//");
      local_4c = pcVar3 + 2;
      if (pcVar3 == (char *)0x0) {
        local_4c = pcVar2;
      }
      cVar8 = *param_2;
      pcVar3 = param_2;
      if (cVar8 == '/') {
        pcVar4 = strchr(local_4c,0x2f);
        if (pcVar4 == (char *)0x0) {
          pcVar4 = strchr(local_4c,0x3f);
          if (pcVar4 != (char *)0x0) {
            *pcVar4 = '\0';
          }
        }
        else {
          pcVar7 = strchr(local_4c,0x3f);
          if ((pcVar7 < pcVar4) && (pcVar7 != (char *)0x0)) {
            pcVar4 = pcVar7;
          }
          *pcVar4 = '\0';
        }
      }
      else {
        pcVar4 = strchr(local_4c,0x3f);
        if (pcVar4 != (char *)0x0) {
          *pcVar4 = '\0';
          cVar8 = *param_2;
        }
        if ((cVar8 != '?') && (pcVar4 = strrchr(local_4c,0x2f), pcVar4 != (char *)0x0)) {
          *pcVar4 = '\0';
          cVar8 = *param_2;
        }
        pcVar4 = strchr(local_4c,0x2f);
        local_4c = pcVar4 + 1;
        if (pcVar4 == (char *)0x0) {
          local_4c = (char *)0x0;
        }
        iVar1 = 0;
        if (cVar8 == '.') {
          cVar8 = param_2[1];
          if (cVar8 == '/') {
            pcVar3 = param_2 + 2;
            if (param_2[2] != '.') goto LAB_0024edd6;
            cVar8 = param_2[3];
          }
          iVar1 = 0;
          pcVar4 = pcVar3;
          if (cVar8 == '.') {
            do {
              pcVar3 = pcVar4;
              if (pcVar4[2] != '/') break;
              pcVar3 = pcVar4 + 3;
              iVar1 = iVar1 + 1;
              if (*pcVar3 != '.') break;
              pcVar7 = pcVar4 + 4;
              pcVar4 = pcVar3;
            } while (*pcVar7 == '.');
          }
        }
LAB_0024edd6:
        if ((local_4c != (char *)0x0) && (iVar1 != 0)) {
          do {
            pcVar4 = strrchr(local_4c,0x2f);
            if (pcVar4 == (char *)0x0) {
              *local_4c = '\0';
              goto LAB_0024ee1b;
            }
            *pcVar4 = '\0';
            iVar1 = iVar1 + -1;
          } while (iVar1 != 0);
        }
      }
LAB_0024ee1b:
      iVar1 = FUN_0024cfe0();
      __n = strlen(pcVar2);
      local_50 = (char *)(*(code *)Curl_cmalloc)(__n + iVar1 + 2);
      if (local_50 != (char *)0x0) {
        memcpy(local_50,pcVar2,__n);
        if ((*pcVar3 != '/') &&
           (((local_4c == (char *)0x0 || (*local_4c != '\0')) && (*pcVar3 != '?')))) {
          local_50[__n] = '/';
        }
        FUN_0024d030();
        (*(code *)Curl_cfree)(pcVar2);
        (*(code *)Curl_cfree)(param_2);
        if (param_3 != 1) {
          if (*(char *)(param_1 + 0x35c) != '\0') goto LAB_0024efcb;
          goto LAB_0024eed0;
        }
        goto LAB_0024f1c0;
      }
      (*(code *)Curl_cfree)(pcVar2);
    }
    uVar5 = 0x1b;
  }
LAB_0024ef34:
  if (local_20 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    FUN_000953c0();
  }
  return uVar5;
}



/* 0x0023f2a0 Curl_reconnect_request */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

int Curl_reconnect_request(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  char local_12 [2];
  undefined4 *local_10;
  
  local_10 = (undefined4 *)*param_1;
  uVar1 = *local_10;
  Curl_infof(uVar1,"Re-used connection seems dead, get a new one\n");
  *(undefined1 *)(local_10 + 0x65) = 1;
  iVar2 = Curl_done(&local_10,0,0);
  if ((iVar2 == 0x37) || (iVar2 == 0)) {
    local_12[1] = 1;
    iVar2 = Curl_connect(uVar1,param_1,local_12,local_12 + 1);
    if ((iVar2 == 0) && (local_12[0] != '\0')) {
      iVar2 = 6;
    }
  }
  return iVar2;
}



/* 0x0023f340 Curl_retry_request */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

undefined4 Curl_retry_request(int *param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  iVar1 = *param_1;
  *param_2 = 0;
  if (((*(char *)(iVar1 + 0x261) == '\0') || ((*(uint *)(param_1[0x70] + 0x38) & 0x40001) != 0)) &&
     ((*(char *)(iVar1 + 0x859c) != '\0' ||
      ((((uVar2 = *(uint *)(iVar1 + 0x3c),
         ((int)uVar2 >> 0x1f) + *(int *)(iVar1 + 0x30) + (uint)CARRY4(uVar2,*(uint *)(iVar1 + 0x2c))
         == 0 && uVar2 + *(uint *)(iVar1 + 0x2c) == 0 && (*(char *)((int)param_1 + 0x195) != '\0'))
        && (*(char *)(iVar1 + 0x25f) == '\0')) && (*(int *)(iVar1 + 0x33c) != 0xb)))))) {
    Curl_infof(*param_1,"Connection died, retrying a fresh connect\n");
    iVar3 = (*(code *)Curl_cstrdup)(*(undefined4 *)(*param_1 + 0x358));
    *param_2 = iVar3;
    if (iVar3 == 0) {
      return 0x1b;
    }
    *(undefined1 *)(param_1 + 0x65) = 1;
    *(undefined1 *)((int)param_1 + 0x19f) = 1;
    if (*(int *)(*(int *)(iVar1 + 0x8594) + 0x24) != 0 ||
        *(int *)(*(int *)(iVar1 + 0x8594) + 0x20) != 0) {
      Curl_readrewind(param_1);
    }
  }
  return 0;
}



/* 0x0023fbd0 Curl_perform */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

int Curl_perform(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (*(char *)(param_1 + 0x344) == '\0') {
    iVar2 = FUN_0024f430();
    return iVar2;
  }
  iVar2 = param_1 + 0x85a0;
  iVar1 = Curl_wildcard_init(iVar2);
  if (iVar1 == 0) {
    iVar1 = FUN_0024f430();
    if (iVar1 == 0) {
      do {
        if (*(int *)(param_1 + 0x85a0) == 6) {
          iVar1 = 0;
          break;
        }
        iVar1 = FUN_0024f430();
      } while (iVar1 == 0);
      Curl_wildcard_dtor(iVar2);
      *(undefined4 *)(param_1 + 0x85a0) = 0;
      return iVar1;
    }
    Curl_wildcard_dtor(iVar2);
  }
  return iVar1;
}



/* 0x0023fc90 Curl_setup_transfer */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void Curl_setup_transfer(int *param_1,int param_2,int param_3,int param_4,char param_5,
                        undefined4 param_6,int param_7,undefined4 param_8)

{
  int iVar1;
  int iVar2;
  
  iVar2 = -1;
  iVar1 = *param_1;
  if (param_2 != -1) {
    iVar2 = param_1[param_2 + 0x4c];
  }
  param_1[0x73] = iVar2;
  iVar2 = -1;
  if (param_7 != -1) {
    iVar2 = param_1[param_7 + 0x4c];
  }
  param_1[0x74] = iVar2;
  *(char *)(iVar1 + 0xc6) = param_5;
  *(int *)(iVar1 + 0x14) = param_3;
  *(undefined4 *)(iVar1 + 0x1c) = param_6;
  *(int *)(iVar1 + 0x18) = param_4;
  *(undefined4 *)(iVar1 + 0x28) = param_8;
  if (((param_5 == '\0') && (*(undefined1 *)(iVar1 + 0x54) = 0, -1 < param_4)) &&
     ((0 < param_4 || (param_3 != 0)))) {
    Curl_pgrsSetDownloadSize(iVar1,param_3,param_4);
    param_5 = *(char *)(iVar1 + 0xc6);
  }
  if ((param_5 != '\0') || (*(char *)(iVar1 + 0x25f) == '\0')) {
    if (param_1[0x73] != -1) {
      *(uint *)(iVar1 + 0xac) = *(uint *)(iVar1 + 0xac) | 1;
    }
    if (param_1[0x74] != -1) {
      if (*(char *)(iVar1 + 0x855c) != '\0') {
        if (*(int *)(*(int *)(iVar1 + 0x8594) + 0x4c) == 2) {
          *(undefined4 *)(iVar1 + 0x90) = 1;
          *(undefined4 *)(iVar1 + 0x88) = *(undefined4 *)(iVar1 + 0x44);
          *(undefined4 *)(iVar1 + 0x8c) = *(undefined4 *)(iVar1 + 0x48);
          Curl_expire(iVar1,1000);
          return;
        }
        *(undefined4 *)(iVar1 + 0x90) = 2;
      }
      *(uint *)(iVar1 + 0xac) = *(uint *)(iVar1 + 0xac) | 2;
    }
  }
  return;
}



/* 0x00240160 Curl_safefree */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void Curl_safefree(int param_1)

{
  if (param_1 != 0) {
    (*(code *)Curl_cfree)(param_1);
  }
  return;
}



/* 0x00240460 Curl_freeset */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void Curl_freeset(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  do {
    iVar1 = iVar2 * 4;
    iVar2 = iVar2 + 1;
    Curl_safefree(*(undefined4 *)(param_1 + 0x298 + iVar1));
  } while (iVar2 != 0x25);
  return;
}



/* 0x002404a0 Curl_dupset */

void Curl_dupset(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  bool bVar7;
  
  uVar4 = 0x94;
  puVar6 = (undefined4 *)(param_2 + 200);
  puVar5 = (undefined4 *)(param_1 + 200);
  for (iVar2 = 0xa4; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar5 = *puVar6;
    puVar6 = puVar6 + 1;
    puVar5 = puVar5 + 1;
  }
  puVar6 = (undefined4 *)(param_1 + 0x298);
  bVar7 = ((uint)puVar6 & 1) != 0;
  if (bVar7) {
    puVar6 = (undefined4 *)(param_1 + 0x299);
    uVar4 = 0x93;
    *(undefined1 *)(param_1 + 0x298) = 0;
  }
  if (((uint)puVar6 & 2) != 0) {
    *(undefined2 *)puVar6 = 0;
    uVar4 = uVar4 - 2;
    puVar6 = (undefined4 *)((int)puVar6 + 2);
  }
  for (uVar3 = uVar4 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
    *puVar6 = 0;
    puVar6 = puVar6 + 1;
  }
  if ((uVar4 & 2) != 0) {
    *(undefined2 *)puVar6 = 0;
    puVar6 = (undefined4 *)((int)puVar6 + 2);
  }
  if (bVar7) {
    *(undefined1 *)puVar6 = 0;
  }
  iVar2 = 0;
  do {
    iVar1 = FUN_0024fdc0();
    if (iVar1 != 0) {
      return;
    }
    iVar2 = iVar2 + 4;
  } while (iVar2 != 0x94);
  return;
}



/* 0x00240550 Curl_mk_connc */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

int * Curl_mk_connc(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  if (param_1 == 0) {
    if (param_2 < 1) {
      param_2 = 5;
      goto LAB_00250581;
    }
  }
  else if (param_2 < 1) {
    param_2 = 10;
    goto LAB_00250581;
  }
  if (0x1fffffff < param_2) {
    param_2 = 0x1fffffff;
  }
LAB_00250581:
  piVar1 = (int *)(*(code *)Curl_ccalloc)(1,0xc);
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    iVar2 = (*(code *)Curl_ccalloc)(param_2,4);
    *piVar1 = iVar2;
    if (iVar2 == 0) {
      (*(code *)Curl_cfree)(piVar1);
      piVar1 = (int *)0x0;
    }
    else {
      piVar1[1] = param_2;
    }
  }
  return piVar1;
}



/* 0x00240600 Curl_rm_connc */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void Curl_rm_connc(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *param_1;
  if (iVar1 != 0) {
    if (0 < param_1[1]) {
      iVar2 = 0;
      do {
        iVar2 = iVar2 + 1;
        FUN_00250190();
        iVar1 = *param_1;
      } while (iVar2 < param_1[1]);
    }
    (*(code *)Curl_cfree)(iVar1);
  }
  (*(code *)Curl_cfree)(param_1);
  return;
}



/* 0x00240660 Curl_init_userdefined */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

undefined4 Curl_init_userdefined(undefined4 *param_1)

{
  param_1[0x18] = 0;
  param_1[5] = &__sF;
  param_1[4] = bind;
  *param_1 = pthread_key_delete;
  param_1[0x19] = 0;
  param_1[0xf] = 0;
  param_1[0x14] = fwrite;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  param_1[0x2d] = 0xffffffff;
  param_1[0x2e] = 0xffffffff;
  param_1[0x10] = 0xffffffff;
  param_1[0x11] = 0xffffffff;
  param_1[0xc] = 0xffffffff;
  param_1[0x44] = 1;
  param_1[0x9d] = 1;
  *(undefined1 *)(param_1 + 0x69) = 1;
  *(undefined1 *)((int)param_1 + 0x1a5) = 1;
  *(undefined1 *)((int)param_1 + 0x1a6) = 0;
  param_1[0x5e] = 1;
  param_1[0x56] = 0x3c;
  param_1[0x51] = 5;
  param_1[3] = 0x438;
  param_1[0x55] = 0;
  param_1[9] = 1;
  param_1[0x17] = fread;
  param_1[10] = 1;
  *(undefined1 *)((int)param_1 + 399) = 1;
  param_1[0x48] = 1;
  param_1[0x49] = 2;
  param_1[0x6f] = 0xffffffff;
  *(undefined1 *)(param_1 + 0x54) = 1;
  param_1[0x71] = 0x1a4;
  param_1[0x72] = 0x1ed;
  param_1[0x9a] = 0xffffffff;
  param_1[0x9b] = 0xfffffbef;
  *(undefined1 *)(param_1 + 0x9f) = 0;
  param_1[0xa0] = 0;
  param_1[0xa1] = 0;
  return 0;
}



/* 0x002407e0 Curl_open */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

int Curl_open(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (*(code *)Curl_ccalloc)(1,0x8660);
  if (iVar1 == 0) {
    return 0x1b;
  }
  *(undefined4 *)(iVar1 + 0x865c) = 0xc0dedbad;
  iVar2 = (*(code *)Curl_cmalloc)(0x100);
  *(int *)(iVar1 + 0x47c) = iVar2;
  if (iVar2 == 0) {
    iVar2 = 0x1b;
  }
  else {
    Curl_easy_initHandleData(iVar1);
    iVar2 = Curl_init_userdefined(iVar1 + 200);
    *(uint *)(iVar1 + 0x3a8) = *(uint *)(iVar1 + 0x3a8) | 0x10;
    *(undefined4 *)(iVar1 + 0x480) = 0x100;
    *(undefined4 *)(iVar1 + 0x478) = 0xffffffff;
    *(undefined4 *)(iVar1 + 0x8488) = 0xffffffff;
    *(undefined4 *)(iVar1 + 0x848c) = 0xffffffff;
    *(undefined4 *)(iVar1 + 0x85a0) = 0;
    *(undefined4 *)(iVar1 + 0x85ac) = 0;
    *(undefined4 *)(iVar1 + 0x350) = 0;
    if (iVar2 == 0) {
      *param_1 = iVar1;
      return 0;
    }
    if (*(int *)(iVar1 + 0x47c) != 0) {
      (*(code *)Curl_cfree)(*(int *)(iVar1 + 0x47c));
    }
  }
  Curl_freeset(iVar1);
  (*(code *)Curl_cfree)(iVar1);
  return iVar2;
}



/* 0x00240900 Curl_isPipeliningEnabled */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

undefined4 Curl_isPipeliningEnabled(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (*(int *)(param_1 + 8) != 0) {
    uVar1 = Curl_multi_canPipeline(*(int *)(param_1 + 8));
  }
  return uVar1;
}



/* 0x00240930 Curl_disconnect */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

undefined4 Curl_disconnect(int *param_1,undefined1 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  
  if (param_1 == (int *)0x0) {
    return 0;
  }
  iVar1 = *param_1;
  if (iVar1 == 0) {
    return 0;
  }
  if (param_1[0xe] != 0) {
    Curl_resolv_unlock(iVar1,param_1[0xe]);
    param_1[0xe] = 0;
  }
  Curl_hostcache_prune(iVar1);
  iVar2 = param_1[0x8c];
  iVar3 = param_1[0x90];
  if (iVar2 != 0) {
    *(undefined1 *)(iVar1 + 0x8510) = 0;
    *(undefined4 *)(iVar1 + 0x8508) = *(undefined4 *)(iVar1 + 0x8504);
  }
  if (iVar3 == 0) {
    if (iVar2 == 0) goto LAB_002509b7;
  }
  else {
    *(undefined1 *)(iVar1 + 0x8520) = 0;
    *(undefined4 *)(iVar1 + 0x8518) = *(undefined4 *)(iVar1 + 0x8514);
  }
  *(undefined1 *)(iVar1 + 0x8524) = 0;
LAB_002509b7:
  if (*(int *)(iVar1 + 0xb8) != 0) {
    (*(code *)Curl_cfree)(*(int *)(iVar1 + 0xb8));
    *(undefined4 *)(iVar1 + 0xb8) = 0;
  }
  if (*(code **)(param_1[0x70] + 0x2c) != (code *)0x0) {
    (**(code **)(param_1[0x70] + 0x2c))(param_1,param_2);
  }
  if (param_1[0xd] != -1) {
    Curl_infof(iVar1,"Closing connection #%ld\n",param_1[0xd]);
    if (*(int **)(iVar1 + 0x46c) != (int *)0x0) {
      *(undefined4 *)(**(int **)(iVar1 + 0x46c) + param_1[0xd] * 4) = 0;
    }
  }
  cVar4 = Curl_isPipeliningEnabled(iVar1);
  if (cVar4 != '\0') {
    FUN_0024fe30();
    FUN_0024fe30();
    FUN_0024fe30();
    FUN_0024fe30();
  }
  FUN_00250190();
  *(undefined4 *)(iVar1 + 0x8598) = 0;
  Curl_speedinit(iVar1);
  return 0;
}



/* 0x00240bd0 Curl_close */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

undefined4 Curl_close(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = param_1[2];
  Curl_expire(param_1,0);
  if (iVar1 != 0) {
    curl_multi_remove_handle(param_1[2],param_1);
  }
  if (param_1[0x2153] != 0) {
    Curl_llist_destroy(param_1[0x2153],0);
    param_1[0x2153] = 0;
  }
  param_1[0x2197] = 0;
  if ((param_1[0x11b] == 0) || (*(int *)(param_1[0x11b] + 8) != 0)) {
    iVar1 = param_1[0x215a];
  }
  else {
    do {
      iVar1 = FUN_00250ac0();
    } while (iVar1 != -1);
    Curl_rm_connc(param_1[0x11b]);
    iVar1 = param_1[0x215a];
  }
  if (iVar1 != 0) {
    *(undefined1 *)(param_1 + 0x215b) = 1;
    return 0;
  }
  if (param_1[1] == 1) {
    Curl_hash_destroy(*param_1);
    param_1[1] = 0;
    *param_1 = 0;
  }
  if (*(char *)((int)param_1 + 0x857a) != '\0') {
    (*(code *)Curl_cfree)(param_1[0x215f]);
  }
  Curl_safefree(param_1[0x215c]);
  Curl_safefree(param_1[0x2165]);
  Curl_safefree(param_1[0x2125]);
  Curl_safefree(param_1[0x212b]);
  if (*(char *)(param_1 + 0xd9) != '\0') {
    (*(code *)Curl_cfree)(param_1[0xd8]);
  }
  if (*(char *)(param_1 + 0xd7) != '\0') {
    (*(code *)Curl_cfree)(param_1[0xd6]);
  }
  Curl_safefree(param_1[0x11f]);
  Curl_flush_cookies(param_1,1);
  Curl_digest_cleanup(param_1);
  Curl_safefree(param_1[0x2179]);
  Curl_safefree(param_1[0x217a]);
  if (param_1[4] != 0) {
    Curl_share_lock(param_1,1,2);
    *(int *)(param_1[4] + 4) = *(int *)(param_1[4] + 4) + -1;
    Curl_share_unlock(param_1,1);
  }
  Curl_freeset(param_1);
  (*(code *)Curl_cfree)(param_1);
  return 0;
}



/* 0x00240ed0 Curl_ch_connc */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

undefined4 Curl_ch_connc(int param_1,int *param_2,int param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = 1;
  if (0 < param_3) {
    iVar2 = param_3;
  }
  if (param_2 == (int *)0x0) {
    iVar2 = Curl_mk_connc(0,iVar2);
    *(int *)(param_1 + 0x46c) = iVar2;
    if (iVar2 == 0) {
      return 0x1b;
    }
  }
  else {
    if (iVar2 < param_2[1]) {
      iVar4 = iVar2 * 4;
      iVar3 = iVar2;
      do {
        iVar3 = iVar3 + 1;
        puVar1 = (undefined4 *)(*param_2 + iVar4);
        iVar4 = iVar4 + 4;
        Curl_disconnect(*puVar1,0);
      } while (iVar3 < param_2[1]);
      if (*(int *)(param_1 + 0x478) <= iVar2) {
        *(undefined4 *)(param_1 + 0x478) = 0xffffffff;
      }
    }
    iVar4 = 0x1fffffff;
    if (iVar2 < 0x20000000) {
      iVar4 = iVar2;
    }
    iVar2 = (*(code *)Curl_crealloc)(*param_2,iVar4 * 4);
    if (iVar2 == 0) {
      return 0x1b;
    }
    iVar3 = param_2[1];
    if (iVar3 < iVar4) {
      do {
        *(undefined4 *)(iVar2 + iVar3 * 4) = 0;
        iVar3 = iVar3 + 1;
      } while (iVar3 != iVar4);
    }
    *param_2 = iVar2;
    param_2[1] = iVar4;
  }
  return 0;
}



/* 0x00241000 Curl_setopt */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

undefined4 Curl_setopt(int *param_1,uint param_2,uint *param_3)

{
  uint uVar1;
  void *__src;
  undefined2 uVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  void *__dest;
  int iVar6;
  
  if (param_2 != 0x2717) {
    if (param_2 < 0x2718) {
      if (param_2 == 0x62) {
        if (*param_3 - 1 < 0x3fff) {
          param_1[0x89] = *param_3;
          return 0;
        }
        param_1[0x89] = 0;
        return 0;
      }
      if (param_2 < 99) {
        if (param_2 == 0x34) {
          *(bool *)((int)param_1 + 0x259) = *param_3 != 0;
          return 0;
        }
        if (param_2 < 0x35) {
          if (param_2 == 0x22) {
            param_1[0x75] = *param_3;
            return 0;
          }
          if (param_2 < 0x23) {
            if (param_2 == 0x14) {
              param_1[0x62] = *param_3;
              return 0;
            }
            if (param_2 < 0x15) {
              if (param_2 == 0xd) {
                param_1[0x5b] = *param_3 * 1000;
                return 0;
              }
              if (param_2 < 0xe) {
                if (param_2 == 3) {
                  param_1[0x3a] = *param_3;
                  return 0;
                }
              }
              else {
                if (param_2 == 0xe) {
                  uVar4 = *param_3;
                  param_1[0x5f] = uVar4;
                  param_1[0x60] = (int)uVar4 >> 0x1f;
                  return 0;
                }
                if (param_2 == 0x13) {
                  param_1[0x61] = *param_3;
                  return 0;
                }
              }
            }
            else {
              if (param_2 == 0x1b) {
                *(bool *)((int)param_1 + 0x1ad) = *param_3 != 0;
                return 0;
              }
              if (param_2 < 0x1c) {
                if (param_2 == 0x15) {
                  uVar4 = *param_3;
                  param_1[0x67] = uVar4;
                  param_1[0x68] = (int)uVar4 >> 0x1f;
                  return 0;
                }
              }
              else {
                if (param_2 == 0x20) {
                  param_1[0x78] = *param_3;
                  return 0;
                }
                if (param_2 == 0x21) {
                  param_1[0x74] = *param_3;
                  return 0;
                }
              }
            }
          }
          else {
            if (param_2 == 0x2d) {
              *(bool *)(param_1 + 0x96) = *param_3 != 0;
              return 0;
            }
            if (param_2 < 0x2e) {
              if (param_2 == 0x2a) {
                *(bool *)(param_1 + 0x97) = *param_3 != 0;
                return 0;
              }
              if (param_2 < 0x2b) {
                if (param_2 == 0x29) {
                  *(bool *)(param_1 + 0x9a) = *param_3 != 0;
                  return 0;
                }
              }
              else {
                if (param_2 == 0x2b) {
                  uVar4 = *param_3;
                  *(bool *)((int)param_1 + 599) = uVar4 != 0;
                  if (uVar4 != 0) {
                    param_1[0xea] = param_1[0xea] | 0x10;
                    return 0;
                  }
                  param_1[0xea] = param_1[0xea] & 0xffffffef;
                  return 0;
                }
                if (param_2 == 0x2c) {
                  *(bool *)((int)param_1 + 0x25f) = *param_3 != 0;
                  return 0;
                }
              }
            }
            else {
              if (param_2 == 0x30) {
                *(bool *)((int)param_1 + 0x255) = *param_3 != 0;
                return 0;
              }
              if (param_2 < 0x31) {
                if (param_2 == 0x2e) goto LAB_00251fee;
                if (param_2 == 0x2f) {
                  if (*param_3 == 0) {
                    param_1[0x76] = 1;
                    return 0;
                  }
                  param_1[0x76] = 2;
                  *(undefined1 *)((int)param_1 + 0x25f) = 0;
                  return 0;
                }
              }
              else {
                if (param_2 == 0x32) {
                  *(bool *)(param_1 + 0x95) = *param_3 != 0;
                  return 0;
                }
                if (param_2 == 0x33) {
                  param_1[0x99] = *param_3;
                  return 0;
                }
              }
            }
          }
        }
        else {
          if (param_2 == 0x4a) {
            *(bool *)((int)param_1 + 0x26b) = *param_3 != 0;
            return 0;
          }
          if (param_2 < 0x4b) {
            if (param_2 == 0x3c) {
              uVar4 = *param_3;
              iVar5 = (int)uVar4 >> 0x1f;
              if ((param_1[0x43] <= iVar5) &&
                 (((param_1[0x43] < iVar5 || ((uint)param_1[0x42] < uVar4)) &&
                  (param_1[0x40] == param_1[0xb5])))) {
                FUN_0024fdc0();
                param_1[0x40] = 0;
              }
              param_1[0x42] = uVar4;
              param_1[0x43] = iVar5;
              return 0;
            }
            if (param_2 < 0x3d) {
              if (param_2 == 0x36) {
LAB_00251fee:
                uVar4 = *param_3;
                *(bool *)((int)param_1 + 0x261) = uVar4 != 0;
                if (uVar4 != 0) {
                  param_1[0x76] = 4;
                  *(undefined1 *)((int)param_1 + 0x25f) = 0;
                  return 0;
                }
                param_1[0x76] = 1;
                return 0;
              }
              if (param_2 < 0x36) {
                *(bool *)((int)param_1 + 0x253) = *param_3 != 0;
                return 0;
              }
              if (param_2 == 0x3a) {
                *(bool *)((int)param_1 + 0x25e) = *param_3 != 0;
                return 0;
              }
              if (param_2 == 0x3b) {
                param_1[0x35] = *param_3;
                return 0;
              }
            }
            else {
              if (param_2 == 0x44) {
                param_1[0x3e] = *param_3;
                return 0;
              }
              if (param_2 < 0x45) {
                if (param_2 == 0x3d) {
                  *(bool *)((int)param_1 + 0x252) = *param_3 != 0;
                  return 0;
                }
                if (param_2 == 0x40) {
                  param_1[0x7a] = *param_3;
                  return 0;
                }
              }
              else {
                if (param_2 == 0x45) {
                  *(bool *)((int)param_1 + 0x251) = *param_3 != 0;
                  return 0;
                }
                if (param_2 == 0x47) {
                  uVar3 = Curl_ch_connc(param_1,param_1[0x11b],*param_3);
                  return uVar3;
                }
              }
            }
          }
          else {
            if (param_2 == 0x54) {
              param_1[0x77] = *param_3;
              return 0;
            }
            if (param_2 < 0x55) {
              if (param_2 == 0x4e) {
                param_1[0x5c] = *param_3 * 1000;
                return 0;
              }
              if (param_2 < 0x4f) {
                if (param_2 == 0x4b) {
                  *(bool *)((int)param_1 + 0x26a) = *param_3 != 0;
                  return 0;
                }
              }
              else {
                if (param_2 == 0x50) {
                  if (*param_3 == 0) {
                    return 0;
                  }
                  param_1[0x76] = 1;
                  *(undefined1 *)((int)param_1 + 0x261) = 0;
                  *(undefined1 *)((int)param_1 + 0x25f) = 0;
                  return 0;
                }
                if (param_2 == 0x51) {
                  param_1[0x7b] = *param_3;
                  return 0;
                }
              }
            }
            else {
              if (param_2 == 0x5b) {
                *(bool *)((int)param_1 + 0x27d) = *param_3 != 0;
                return 0;
              }
              if (param_2 < 0x5c) {
                if (param_2 == 0x55) {
                  *(bool *)(param_1 + 0x9b) = *param_3 != 0;
                  return 0;
                }
                if (param_2 == 0x5a) {
                  return 4;
                }
              }
              else {
                if (param_2 == 0x5c) {
                  param_1[0x88] = *param_3;
                  return 0;
                }
                if (param_2 == 0x60) {
                  *(bool *)(param_1 + 0x6b) = *param_3 != 0;
                  return 0;
                }
              }
            }
          }
        }
      }
      else {
        if (param_2 == 0x9c) {
          param_1[0x5c] = *param_3;
          return 0;
        }
        if (param_2 < 0x9d) {
          if (param_2 == 0x79) {
            *(bool *)((int)param_1 + 0x27e) = *param_3 != 0;
            return 0;
          }
          if (param_2 < 0x7a) {
            if (param_2 == 0x6b) {
              uVar4 = *param_3;
              if ((uVar4 & 0x10) == 0) {
                *(undefined1 *)((int)param_1 + 0x8512) = 0;
              }
              else {
                *(undefined1 *)((int)param_1 + 0x8512) = 1;
                uVar4 = uVar4 & 0xffffffef | 2;
              }
              if ((uVar4 & 0xfffffff3) == 0) {
                return 4;
              }
              param_1[0x3b] = uVar4 & 0xfffffff3;
              return 0;
            }
            if (param_2 < 0x6c) {
              if (param_2 == 0x65) {
                param_1[0x87] = *param_3;
                return 0;
              }
              if (param_2 < 0x66) {
                if (param_2 == 99) {
                  *(bool *)(param_1 + 0x9f) = *param_3 != 0;
                  return 0;
                }
              }
              else {
                if (param_2 == 0x69) {
                  *(bool *)((int)param_1 + 0x25b) = *param_3 != 0;
                  return 0;
                }
                if (param_2 == 0x6a) {
                  *(bool *)((int)param_1 + 0x26d) = *param_3 != 0;
                  return 0;
                }
              }
            }
            else {
              if (param_2 == 0x70) {
                param_1[0x5d] = *param_3 * 1000;
                return 0;
              }
              if (param_2 < 0x71) {
                if (param_2 == 0x6e) {
                  uVar4 = *param_3;
                  if (uVar4 == 1) {
                    param_1[0x91] = 1;
                    return 0;
                  }
                  if (uVar4 == 2) {
                    param_1[0x91] = 2;
                    return 0;
                  }
                  if (uVar4 == 0) {
                    param_1[0x91] = 0;
                    return 0;
                  }
                  return 0x30;
                }
                if (param_2 == 0x6f) {
                  uVar4 = *param_3;
                  if ((uVar4 & 0x10) == 0) {
                    *(undefined1 *)((int)param_1 + 0x8522) = 0;
                  }
                  else {
                    *(undefined1 *)((int)param_1 + 0x8522) = 1;
                    uVar4 = uVar4 & 0xffffffef | 2;
                  }
                  if ((uVar4 & 0xfffffff3) == 0) {
                    return 4;
                  }
                  param_1[0x3c] = uVar4 & 0xfffffff3;
                  return 0;
                }
              }
              else {
                if (param_2 == 0x71) {
                  param_1[0x8d] = *param_3;
                  return 0;
                }
                if (param_2 == 0x72) {
                  uVar4 = *param_3;
                  param_1[0x8e] = uVar4;
                  param_1[0x8f] = (int)uVar4 >> 0x1f;
                  return 0;
                }
              }
            }
          }
          else {
            if (param_2 == 0x8b) {
              uVar2 = curlx_sltous(*param_3);
              *(undefined2 *)(param_1 + 0x44) = uVar2;
              return 0;
            }
            if (param_2 < 0x8c) {
              if (param_2 == 0x88) {
                *(bool *)((int)param_1 + 0x27f) = *param_3 != 0;
                return 0;
              }
              if (param_2 < 0x89) {
                if (param_2 == 0x81) {
                  param_1[0x9d] = *param_3;
                  return 0;
                }
              }
              else {
                if (param_2 == 0x89) {
                  *(bool *)(param_1 + 0xa0) = *param_3 != 0;
                  return 0;
                }
                if (param_2 == 0x8a) {
                  param_1[0x90] = *param_3;
                  return 0;
                }
              }
            }
            else {
              if (param_2 == 0x96) {
                *(bool *)(param_1 + 0x86) = *param_3 != 0;
                return 0;
              }
              if (param_2 < 0x97) {
                if (param_2 == 0x8c) {
                  iVar5 = curlx_sltosi(*param_3);
                  param_1[0x45] = iVar5;
                  return 0;
                }
                if (param_2 == 0x8d) {
                  *(bool *)((int)param_1 + 0x281) = *param_3 != 0;
                  return 0;
                }
              }
              else {
                if (param_2 == 0x9a) {
                  param_1[0x9e] = *param_3;
                  return 0;
                }
                if (param_2 == 0x9b) {
                  param_1[0x5b] = *param_3;
                  return 0;
                }
              }
            }
          }
        }
        else {
          if (param_2 == 0xbc) {
            *(bool *)((int)param_1 + 0x26e) = *param_3 != 0;
            return 0;
          }
          if (param_2 < 0xbd) {
            if (param_2 == 0xa1) {
              uVar4 = *param_3;
              *(byte *)(param_1 + 0x3f) = (byte)uVar4 & 1;
              *(byte *)((int)param_1 + 0xfd) = (byte)(uVar4 >> 1) & 1;
              *(byte *)(param_1 + 0x3f) = *(byte *)(param_1 + 0x3f) & 1;
              return 0;
            }
            if (param_2 < 0xa2) {
              if (param_2 == 0x9e) {
                *(bool *)((int)param_1 + 0x289) = *param_3 == 0;
                return 0;
              }
              if (param_2 < 0x9e) {
                *(bool *)(param_1 + 0xa2) = *param_3 == 0;
                return 0;
              }
              if (param_2 == 0x9f) {
                param_1[0xa3] = *param_3;
                return 0;
              }
              if (param_2 == 0xa0) {
                param_1[0xa4] = *param_3;
                return 0;
              }
            }
            else {
              if (param_2 == 0xb2) {
                param_1[0x5e] = *param_3;
                return 0;
              }
              if (param_2 < 0xb3) {
                if (param_2 == 0xa6) {
                  if (*param_3 == 0) {
                    *(undefined1 *)(param_1 + 0xa5) = 0;
                    return 0;
                  }
                  if (*param_3 == 1) {
                    *(undefined1 *)(param_1 + 0xa5) = 1;
                    return 0;
                  }
                  return 0x30;
                }
                if (param_2 == 0xab) {
                  iVar5 = curlx_sltoui(*param_3);
                  param_1[0xcb] = iVar5;
                  return 0;
                }
              }
              else {
                if (param_2 == 0xb5) {
                  param_1[0xcc] = *param_3;
                  return 0;
                }
                if (param_2 == 0xb6) {
                  param_1[0xcd] = *param_3;
                  return 0;
                }
              }
            }
          }
          else {
            if (param_2 == 0xcf) {
              *(bool *)((int)param_1 + 0x25a) = *param_3 != 0;
              return 0;
            }
            if (param_2 < 0xd0) {
              if (param_2 == 0xc1) {
                param_1[0x2162] = *param_3;
                return 0;
              }
              if (param_2 < 0xc2) {
                if (param_2 == 0xbd) {
                  iVar5 = 0;
                  if (*param_3 - 1 < 0xb) {
                    iVar5 = *(int *)(&DAT_002d90e0 + (*param_3 - 1) * 4);
                  }
                  param_1[0xcf] = iVar5;
                  return 0;
                }
              }
              else {
                if (param_2 == 0xc2) {
                  param_1[0x2162] = *param_3;
                  return 0;
                }
                if (param_2 == 0xc5) {
                  *(bool *)(param_1 + 0xd1) = *param_3 != 0;
                  return 0;
                }
              }
            }
            else {
              if (param_2 == 0x2714) goto LAB_002510b2;
              if (param_2 < 0x2715) {
                if (param_2 == 0x2711) {
                  param_1[0x36] = *param_3;
                  return 0;
                }
                if (param_2 == 0x2712) {
                  if ((char)param_1[0xd7] != '\0') {
                    (*(code *)Curl_cfree)(param_1[0xd6]);
                    *(undefined1 *)(param_1 + 0xd7) = 0;
                  }
                  uVar3 = FUN_0024fdc0();
                  param_1[0xd6] = param_1[0xb9];
                  return uVar3;
                }
              }
              else if ((param_2 == 0x2715) || (param_2 == 0x2716)) {
                uVar3 = FUN_00250360();
                return uVar3;
              }
            }
          }
        }
      }
      return 0x30;
    }
    if (param_2 == 0x27a5) {
      param_1[0x50] = *param_3;
      return 0;
    }
    if (param_2 < 0x27a6) {
      if (param_2 != 0x2751) {
        if (param_2 < 0x2752) {
          if (param_2 != 0x2729) {
            if (param_2 < 0x272a) {
              if (param_2 == 0x2721) {
                uVar3 = FUN_0024fdc0();
                *(bool *)((int)param_1 + 0x256) = param_1[0xaf] != 0;
                return uVar3;
              }
              if (param_2 < 0x2722) {
                if (param_2 == 0x271a) {
                  param_1[0x34] = *param_3;
                  return 0;
                }
                if (param_2 < 0x271b) {
                  if (param_2 == 0x2719) {
                    param_1[0x37] = *param_3;
                    return 0;
                  }
                  return 0x30;
                }
                if (param_2 == 0x271f) {
                  param_1[0x40] = *param_3;
                  FUN_0024fdc0();
                  param_1[0x76] = 2;
                  return 0;
                }
                if (param_2 != 0x2720) {
                  return 0x30;
                }
                if ((char)param_1[0xd9] != '\0') {
                  (*(code *)Curl_cfree)(param_1[0xd8]);
                  *(undefined1 *)(param_1 + 0xd9) = 0;
                }
                uVar3 = FUN_0024fdc0();
                param_1[0xd8] = param_1[0xb8];
                return uVar3;
              }
              if (param_2 != 0x2726) {
                if (0x2726 < param_2) {
                  if (param_2 == 0x2727) {
                    param_1[0x69] = *param_3;
                    return 0;
                  }
                  if (param_2 == 0x2728) {
                    uVar4 = *param_3;
                    param_1[0x76] = 3;
                    *(undefined1 *)((int)param_1 + 0x25f) = 0;
                    param_1[0x6a] = uVar4;
                    return 0;
                  }
                  return 0x30;
                }
                if (param_2 != 0x2722) {
                  return 0x30;
                }
              }
            }
            else if (param_2 != 0x2734) {
              if (param_2 < 0x2735) {
                if (param_2 == 0x272c) {
                  param_1[0x6c] = *param_3;
                  return 0;
                }
                if (0x272c < param_2) {
                  if (param_2 == 0x272d) {
                    param_1[0x38] = *param_3;
                    return 0;
                  }
                  if (param_2 != 0x272f) {
                    return 0x30;
                  }
                  if (*param_3 == 0) {
                    return 0;
                  }
                  iVar5 = curl_slist_append(param_1[0xda],*param_3);
                  if (iVar5 == 0) {
                    return 0x1b;
                  }
                  param_1[0xda] = iVar5;
                  return 0;
                }
                if (param_2 != 0x272a) {
                  return 0x30;
                }
              }
              else {
                if (param_2 == 0x2749) {
                  param_1[0x59] = *param_3;
                  return 0;
                }
                if (param_2 < 0x274a) {
                  if (param_2 == 0x2735) {
                    uVar4 = *param_3;
                    param_1[0x32] = uVar4;
                    if (uVar4 == 0) {
                      param_1[0x32] = (int)pthread_key_delete;
                      return 0;
                    }
                    return 0;
                  }
                  if (param_2 == 0x2737) {
                    param_1[0x6d] = *param_3;
                    return 0;
                  }
                  return 0x30;
                }
                if (param_2 != 0x274e) {
                  if (param_2 == 0x274f) {
                    uVar3 = FUN_0024fdc0();
                    *(bool *)((int)param_1 + 0x269) = param_1[0xb3] != 0;
                    return uVar3;
                  }
                  return 0x30;
                }
              }
            }
          }
        }
        else {
          if (param_2 == 0x276f) {
            param_1[0x33] = *param_3;
            return 0;
          }
          if (param_2 < 0x2770) {
            if (param_2 != 0x2763) {
              if (param_2 < 0x2764) {
                if (param_2 != 0x275c) {
                  if (param_2 < 0x275d) {
                    if (param_2 == 0x2756) {
                      param_1[0x72] = *param_3;
                      return 0;
                    }
                    return 0x30;
                  }
                  if (param_2 != 0x275d) {
                    if (param_2 == 0x2762) {
                      uVar3 = FUN_0024fdc0();
                      iVar5 = Curl_cookie_init(param_1,0,param_1[0xdc],(char)param_1[0x6b]);
                      param_1[0xdc] = iVar5;
                      return uVar3;
                    }
                    return 0x30;
                  }
                }
              }
              else if (param_2 != 0x2768) {
                if (0x2768 < param_2) {
                  if (param_2 != 0x2769) {
                    if (param_2 == 0x276d) {
                      param_1[0x6e] = *param_3;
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
                if ((param_2 != 0x2766) && (param_2 != 0x2767)) {
                  return 0x30;
                }
              }
            }
          }
          else {
            if (param_2 == 0x2778) {
              param_1[0x8c] = *param_3;
              return 0;
            }
            if (param_2 < 0x2779) {
              if (param_2 == 0x2774) {
                uVar4 = *param_3;
                if (param_1[4] != 0) {
                  Curl_share_lock(param_1,1,2);
                  if (param_1[1] == 4) {
                    *param_1 = 0;
                    param_1[1] = 0;
                  }
                  iVar5 = param_1[4];
                  if (*(int *)(iVar5 + 0x18) == param_1[0xdc]) {
                    param_1[0xdc] = 0;
                  }
                  *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + -1;
                  Curl_share_unlock(param_1,1);
                }
                param_1[4] = uVar4;
                if (uVar4 == 0) {
                  return 0;
                }
                Curl_share_lock(param_1,1,2);
                *(int *)(param_1[4] + 4) = *(int *)(param_1[4] + 4) + 1;
                iVar5 = param_1[4];
                iVar6 = *(int *)(iVar5 + 0x14);
                if (iVar6 != 0) {
                  if (param_1[1] == 1) {
                    Curl_hash_destroy(*param_1);
                    iVar5 = param_1[4];
                    iVar6 = *(int *)(iVar5 + 0x14);
                  }
                  *param_1 = iVar6;
                  param_1[1] = 4;
                }
                iVar5 = *(int *)(iVar5 + 0x18);
                if (iVar5 != 0) {
                  if (param_1[0xdc] != 0) {
                    Curl_cookie_cleanup(param_1[0xdc]);
                    iVar5 = *(int *)(param_1[4] + 0x18);
                  }
                  param_1[0xdc] = iVar5;
                }
                Curl_share_unlock(param_1,1);
                return 0;
              }
              if (param_2 < 0x2775) {
                if (param_2 != 0x2771) {
                  return 0x30;
                }
              }
              else if (param_2 != 0x2776) {
                if (param_2 == 0x2777) {
                  param_1[0x8a] = *param_3;
                  return 0;
                }
                return 0x30;
              }
            }
            else if (param_2 != 0x2796) {
              if (param_2 < 0x2797) {
                if (param_2 != 0x2786) {
                  if (param_2 == 0x2793) {
                    param_1[0x5a] = *param_3;
                    return 0;
                  }
                  return 0x30;
                }
              }
              else {
                if (param_2 == 0x2797) {
                  uVar4 = *param_3;
                  if (uVar4 == 0) {
                    return 0;
                  }
                  iVar5 = Curl_raw_equal(uVar4,&DAT_002be477);
                  if (iVar5 != 0) {
                    Curl_cookie_clearall(param_1[0xdc]);
                    return 0;
                  }
                  iVar5 = Curl_raw_equal(uVar4,&DAT_002be47b);
                  if (iVar5 != 0) {
                    Curl_cookie_clearsess(param_1[0xdc]);
                    return 0;
                  }
                  iVar5 = Curl_raw_equal(uVar4,"FLUSH");
                  if (iVar5 != 0) {
                    Curl_flush_cookies(param_1,0);
                    return 0;
                  }
                  if (param_1[0xdc] == 0) {
                    iVar5 = Curl_cookie_init(param_1,0,0,1);
                    param_1[0xdc] = iVar5;
                  }
                  iVar5 = (*(code *)Curl_cstrdup)(uVar4);
                  if (iVar5 == 0) {
                    return 0x1b;
                  }
                  iVar6 = Curl_raw_nequal("Set-Cookie:",iVar5,0xb);
                  if (iVar6 == 0) {
                    Curl_cookie_add(param_1,param_1[0xdc],0,iVar5,0,0);
                  }
                  else {
                    Curl_cookie_add(param_1,param_1[0xdc],1,iVar5 + 0xb,0,0);
                  }
                  (*(code *)Curl_cfree)(iVar5);
                  return 0;
                }
                if (param_2 != 0x27a3) {
                  return 0x30;
                }
              }
            }
          }
        }
      }
    }
    else {
      if (param_2 == 0x4e2c) {
        uVar4 = *param_3;
        param_1[0x49] = uVar4;
        if (uVar4 == 0) {
          param_1[0x4a] = 0;
          param_1[0x49] = (int)fread;
          return 0;
        }
        param_1[0x4a] = 1;
        return 0;
      }
      if (0x4e2c < param_2) {
        if (param_2 == 0x4ee4) {
          param_1[0x48] = *param_3;
          return 0;
        }
        if (0x4ee4 < param_2) {
          if (param_2 == 0x75a3) {
            uVar4 = param_3[1];
            param_1[0x5f] = *param_3;
            param_1[0x60] = uVar4;
            return 0;
          }
          if (param_2 < 0x75a4) {
            if (param_2 == 0x4ee7) {
              param_1[0xd3] = *param_3;
              return 0;
            }
            if (param_2 < 0x4ee8) {
              if (param_2 == 0x4ee6) {
                param_1[0xd2] = *param_3;
                return 0;
              }
              return 0x30;
            }
            if (param_2 == 0x4ee8) {
              param_1[0xd4] = *param_3;
              return 0;
            }
            if (param_2 == 0x4ef0) {
              param_1[0x53] = *param_3;
              return 0;
            }
            return 0x30;
          }
          if (param_2 == 0x75a8) {
            uVar4 = *param_3;
            uVar1 = param_3[1];
            if ((param_1[0x43] <= (int)uVar1) &&
               (((param_1[0x43] < (int)uVar1 || ((uint)param_1[0x42] < uVar4)) &&
                (param_1[0x40] == param_1[0xb5])))) {
              FUN_0024fdc0();
              param_1[0x40] = 0;
            }
            param_1[0x42] = uVar4;
            param_1[0x43] = uVar1;
            return 0;
          }
          if (0x75a8 < param_2) {
            if (param_2 == 0x75c1) {
              uVar4 = param_3[1];
              param_1[99] = *param_3;
              param_1[100] = uVar4;
              return 0;
            }
            if (param_2 == 0x75c2) {
              uVar4 = param_3[1];
              param_1[0x65] = *param_3;
              param_1[0x66] = uVar4;
              return 0;
            }
            return 0x30;
          }
          if (param_2 == 0x75a4) {
            uVar4 = param_3[1];
            param_1[0x67] = *param_3;
            param_1[0x68] = uVar4;
            return 0;
          }
          if (param_2 == 0x75a5) {
            uVar4 = param_3[1];
            param_1[0x8e] = *param_3;
            param_1[0x8f] = uVar4;
            return 0;
          }
          return 0x30;
        }
        if (param_2 == 0x4eae) {
          param_1[0x56] = *param_3;
          return 0;
        }
        if (param_2 < 0x4eaf) {
          if (param_2 == 0x4e6f) {
            param_1[0x47] = *param_3;
            return 0;
          }
          if (param_2 < 0x4e70) {
            if (param_2 != 0x4e58) {
              return 0x30;
            }
            uVar4 = *param_3;
            param_1[0x4c] = uVar4;
            if (uVar4 == 0) {
              *(undefined1 *)(param_1 + 0xe8) = 0;
              return 0;
            }
            *(undefined1 *)(param_1 + 0xe8) = 1;
            return 0;
          }
          if (param_2 == 0x4e7e) {
            param_1[0x4d] = *param_3;
            return 0;
          }
          if (param_2 == 0x4ea2) {
            param_1[0x4e] = *param_3;
            return 0;
          }
          return 0x30;
        }
        if (param_2 == 0x4eb4) {
          param_1[0x4f] = *param_3;
          return 0;
        }
        if (0x4eb4 < param_2) {
          if (param_2 == 0x4ec3) {
            param_1[0x51] = *param_3;
            return 0;
          }
          if (param_2 == 0x4ec7) {
            param_1[0x41] = *param_3;
            return 0;
          }
          return 0x30;
        }
        if (param_2 == 0x4eaf) {
          param_1[0x57] = *param_3;
          return 0;
        }
        if (param_2 == 0x4eb0) {
          param_1[0x58] = *param_3;
          return 0;
        }
        return 0x30;
      }
      if (param_2 != 0x27ca) {
        if (param_2 < 0x27cb) {
          if (param_2 != 0x27ba) {
            if (param_2 < 0x27bb) {
              if (param_2 == 0x27b5) {
                __src = (void *)*param_3;
                if ((__src == (void *)0x0) || ((param_1[0x42] & param_1[0x43]) == 0xffffffff)) {
                  uVar3 = FUN_0024fdc0();
                  __dest = (void *)param_1[0xb5];
                }
                else {
                  if (param_1[0x43] == 0) {
                    FUN_0024fdc0();
                    iVar5 = 1;
                    if (param_1[0x42] != 0 || param_1[0x43] != 0) {
                      iVar5 = param_1[0x42];
                    }
                    __dest = (void *)(*(code *)Curl_cmalloc)(iVar5);
                    if (__dest != (void *)0x0) {
                      if (param_1[0x42] != 0 || param_1[0x43] != 0) {
                        memcpy(__dest,__src,param_1[0x42]);
                      }
                      param_1[0xb5] = (int)__dest;
                      uVar3 = 0;
                      goto LAB_002526a0;
                    }
                  }
                  __dest = (void *)param_1[0xb5];
                  uVar3 = 0x1b;
                }
LAB_002526a0:
                param_1[0x40] = (int)__dest;
                param_1[0x76] = 2;
                return uVar3;
              }
              if (param_2 < 0x27b6) {
                if (param_2 == 0x27b4) {
                  param_1[0x52] = *param_3;
                  return 0;
                }
                return 0x30;
              }
              if (param_2 == 0x27b8) {
                param_1[0x55] = *param_3;
                return 0;
              }
              if (param_2 != 0x27b9) {
                return 0x30;
              }
            }
            else if (param_2 != 0x27bf) {
              if (param_2 < 0x27c0) {
                if ((param_2 != 0x27bd) && (param_2 != 0x27be)) {
                  return 0x30;
                }
              }
              else if ((param_2 != 0x27c0) && (param_2 != 0x27c1)) {
                return 0x30;
              }
            }
          }
        }
        else {
          if (param_2 == 0x27d3) {
            param_1[0x39] = *param_3;
            return 0;
          }
          if (0x27d3 < param_2) {
            if (param_2 == 0x27db) {
              uVar4 = *param_3;
              param_1[0x73] = uVar4;
              param_1[0xdb] = uVar4;
              return 0;
            }
            if (0x27db < param_2) {
              if (param_2 == 0x27e1) {
                param_1[0x54] = *param_3;
                return 0;
              }
              if (param_2 != 0x4e2b) {
                return 0x30;
              }
              uVar4 = *param_3;
              param_1[0x46] = uVar4;
              if (uVar4 == 0) {
                param_1[0x4b] = 0;
                param_1[0x46] = (int)fwrite;
                return 0;
              }
              param_1[0x4b] = 1;
              return 0;
            }
            if (param_2 == 0x27d9) {
              param_1[0x216e] = *param_3;
              return 0;
            }
            if (param_2 == 0x27da) {
              param_1[0xd5] = *param_3;
              return 0;
            }
            return 0x30;
          }
          if (param_2 != 0x27ce) {
            if (param_2 < 0x27cf) {
              if (param_2 == 0x27cb) {
                param_1[0xce] = *param_3;
                return 0;
              }
              return 0x30;
            }
            if ((param_2 != 0x27cf) && (param_2 != 0x27d0)) {
              return 0x30;
            }
          }
        }
      }
    }
  }
LAB_002510b2:
  uVar3 = FUN_0024fdc0();
  return uVar3;
}



/* 0x00244f40 Curl_addHandleToPipeline */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

byte Curl_addHandleToPipeline(undefined4 param_1,int param_2)

{
  int iVar1;
  
  iVar1 = Curl_llist_insert_next(param_2,*(undefined4 *)(param_2 + 4),param_1);
  return -(iVar1 == 0) & 0x1b;
}



/* 0x00244f80 Curl_removeHandleFromPipeline */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

undefined4 Curl_removeHandleFromPipeline(int param_1,undefined4 *param_2)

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
  Curl_llist_remove(param_2,piVar1,0);
  return 1;
}



/* 0x00244fd0 Curl_getoff_all_pipelines */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void Curl_getoff_all_pipelines(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  bool bVar3;
  bool bVar4;
  
  bVar3 = false;
  if (*(char *)(param_2 + 0x200) != '\0') {
    piVar1 = (int *)**(int **)(param_2 + 0x208);
    if (piVar1 == (int *)0x0) {
      iVar2 = 0;
    }
    else {
      iVar2 = *piVar1;
    }
    bVar3 = param_1 == iVar2;
  }
  bVar4 = false;
  if (*(char *)(param_2 + 0x201) != '\0') {
    if ((int *)**(int **)(param_2 + 0x204) == (int *)0x0) {
      iVar2 = 0;
    }
    else {
      iVar2 = *(int *)**(int **)(param_2 + 0x204);
    }
    bVar4 = param_1 == iVar2;
  }
  iVar2 = Curl_removeHandleFromPipeline(param_1,*(int **)(param_2 + 0x208));
  if ((iVar2 != 0) && (bVar3)) {
    *(undefined1 *)(param_2 + 0x200) = 0;
  }
  iVar2 = Curl_removeHandleFromPipeline(param_1,*(undefined4 *)(param_2 + 0x204));
  if ((iVar2 != 0) && (bVar4)) {
    *(undefined1 *)(param_2 + 0x201) = 0;
  }
  Curl_removeHandleFromPipeline(param_1,*(undefined4 *)(param_2 + 0x20c));
  Curl_removeHandleFromPipeline(param_1,*(undefined4 *)(param_2 + 0x210));
  return;
}



/* 0x002450c0 Curl_connected_proxy */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

undefined4 Curl_connected_proxy(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = *(uint *)(param_1 + 0x114);
  if (uVar1 == 5) {
LAB_0025512d:
    uVar2 = Curl_SOCKS5(*(undefined4 *)(param_1 + 0x10c),*(undefined4 *)(param_1 + 0x110),
                        *(undefined4 *)(param_1 + 0x80),*(undefined2 *)(param_1 + 0x9c),0,param_1);
    return uVar2;
  }
  if (uVar1 < 6) {
    if (uVar1 != 4) {
      return 0;
    }
    uVar2 = 0;
  }
  else {
    if (uVar1 != 6) {
      if (uVar1 != 7) {
        return 0;
      }
      goto LAB_0025512d;
    }
    uVar2 = 1;
  }
  uVar2 = Curl_SOCKS4(*(undefined4 *)(param_1 + 0x10c),*(undefined4 *)(param_1 + 0x80),
                      *(undefined2 *)(param_1 + 0x9c),0,param_1,uVar2);
  return uVar2;
}



/* 0x00245190 Curl_verboseconnect */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void Curl_verboseconnect(int *param_1)

{
  int iVar1;
  
  if (*(char *)(*param_1 + 0x268) != '\0') {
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



/* 0x00245200 Curl_protocol_getsock */

undefined4 Curl_protocol_getsock(int param_1,undefined4 param_2,undefined4 param_3)

{
  code *pcVar1;
  undefined4 uVar2;
  
  pcVar1 = *(code **)(*(int *)(param_1 + 0x1c0) + 0x20);
  uVar2 = 0;
  if (pcVar1 != (code *)0x0) {
    uVar2 = (*pcVar1)(param_1,param_2,param_3);
  }
  return uVar2;
}



/* 0x00245240 Curl_doing_getsock */

undefined4 Curl_doing_getsock(int param_1,undefined4 param_2,undefined4 param_3)

{
  code *pcVar1;
  undefined4 uVar2;
  
  if (param_1 == 0) {
    return 0;
  }
  pcVar1 = *(code **)(*(int *)(param_1 + 0x1c0) + 0x24);
  uVar2 = 0;
  if (pcVar1 != (code *)0x0) {
    uVar2 = (*pcVar1)(param_1,param_2,param_3);
  }
  return uVar2;
}



/* 0x00245280 Curl_protocol_connecting */

undefined4 Curl_protocol_connecting(int param_1,undefined1 *param_2)

{
  undefined4 uVar1;
  
  if ((param_1 == 0) || (*(int *)(*(int *)(param_1 + 0x1c0) + 0x18) == 0)) {
    *param_2 = 1;
    return 0;
  }
  *param_2 = 0;
  uVar1 = (**(code **)(*(int *)(param_1 + 0x1c0) + 0x18))(param_1,param_2);
  return uVar1;
}



/* 0x002452d0 Curl_protocol_doing */

undefined4 Curl_protocol_doing(int param_1,undefined1 *param_2)

{
  undefined4 uVar1;
  
  if ((param_1 == 0) || (*(int *)(*(int *)(param_1 + 0x1c0) + 0x1c) == 0)) {
    *param_2 = 1;
    return 0;
  }
  *param_2 = 0;
  uVar1 = (**(code **)(*(int *)(param_1 + 0x1c0) + 0x1c))(param_1,param_2);
  return uVar1;
}



/* 0x00245320 Curl_protocol_connect */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

int Curl_protocol_connect(undefined4 *param_1,undefined1 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0x25532b;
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
    curlx_tvnow(&local_24);
    param_1[0x48] = local_24;
    param_1[0x49] = local_20;
    iVar2 = (**(code **)(param_1[0x70] + 0x14))(param_1,param_2);
    if (iVar2 != 0) {
      return iVar2;
    }
    *(undefined1 *)((int)param_1 + 0x19e) = 1;
  }
  return 0;
}



/* 0x00245400 Curl_setup_conn */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

int Curl_setup_conn(int *param_1,undefined1 *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int local_3c;
  char *local_38;
  int local_34;
  int local_30;
  char local_21;
  int local_20 [3];
  undefined4 uStack_14;
  
  uStack_14 = 0x25540b;
  iVar1 = *param_1;
  Curl_pgrsTime(iVar1,1);
  if ((*(byte *)(param_1[0x70] + 0x3c) & 0x10) != 0) {
    *param_2 = 1;
    return 0;
  }
  *param_2 = 0;
  *(undefined1 *)((int)param_1 + 0x1aa) = 0;
  if (*(int *)(iVar1 + 0x2fc) != 0) {
    Curl_safefree(param_1[0x76]);
    iVar2 = curl_maprintf("User-Agent: %s\r\n",*(undefined4 *)(iVar1 + 0x2fc));
    param_1[0x76] = iVar2;
    if (iVar2 == 0) {
      return 0x1b;
    }
  }
  *(undefined4 *)(iVar1 + 0x3c) = 0;
  iVar2 = 0;
  *(undefined4 *)(iVar1 + 0x8560) = 0;
  *(undefined4 *)(iVar1 + 0x8564) = 0;
  if (param_1[0x4c] == -1) {
    do {
      local_21 = '\0';
      if (*(char *)((int)param_1 + 0x196) == '\0') {
        local_3c = param_1[0xd];
        iVar2 = param_1[0x20];
        iVar3 = param_1[0x26];
        local_38 = "";
      }
      else {
        local_3c = param_1[0xd];
        iVar2 = param_1[0x24];
        iVar3 = param_1[0x26];
        local_38 = "proxy ";
      }
      Curl_infof(iVar1,"About to connect() to %s%s port %ld (#%ld)\n",local_38,iVar2,iVar3,local_3c)
      ;
      iVar2 = Curl_connecthost(param_1,param_1[0xe],param_1 + 0x4c,local_20,&local_21);
      if (iVar2 == 0) {
        param_1[0xf] = local_20[0];
        if (local_21 == '\0') goto LAB_00255561;
        iVar2 = Curl_connected_proxy(param_1);
        if (iVar2 != 0) goto LAB_00255630;
        if (local_21 == '\0') goto LAB_00255561;
        iVar2 = Curl_protocol_connect(param_1,param_2);
        if (iVar2 == 0) {
          *(undefined1 *)((int)param_1 + 0x19d) = 1;
        }
      }
      else {
LAB_00255630:
        local_21 = '\0';
LAB_00255561:
        *(undefined1 *)((int)param_1 + 0x19d) = 0;
      }
      if (*(char *)((int)param_1 + 0x1aa) == '\0') {
        if (iVar2 != 0) {
          return iVar2;
        }
        goto LAB_002555ee;
      }
      if (*(undefined1 **)(iVar1 + 0xd0) != (undefined1 *)0x0) {
        **(undefined1 **)(iVar1 + 0xd0) = 0;
      }
      *(undefined1 *)(iVar1 + 0x84b0) = 0;
    } while (param_1[0x4c] == -1);
  }
  Curl_pgrsTime(iVar1,2);
  Curl_pgrsTime(iVar1,3);
  *(undefined1 *)((int)param_1 + 0x19d) = 1;
  *param_2 = 1;
  Curl_verboseconnect(param_1);
  Curl_updateconninfo(param_1,param_1[0x4c]);
LAB_002555ee:
  curlx_tvnow(&local_34);
  param_1[0x48] = local_34;
  param_1[0x49] = local_30;
  return iVar2;
}



/* 0x002456a0 Curl_connect */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

int Curl_connect(undefined4 param_1,int *param_2,char *param_3,undefined1 *param_4)

{
  int iVar1;
  
  *param_3 = '\0';
  iVar1 = FUN_00252b20(param_3);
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



/* 0x00245750 Curl_done */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

int Curl_done(int *param_1,undefined4 param_2,char param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int local_20;
  
  piVar1 = (int *)*param_1;
  iVar3 = *piVar1;
  if (((char)piVar1[0x6a] != '\0') ||
     (((Curl_getoff_all_pipelines(iVar3,piVar1),
       *(int *)(piVar1[0x82] + 0xc) + *(int *)(piVar1[0x81] + 0xc) != 0 &&
       (*(char *)(iVar3 + 0x26a) == '\0')) && ((char)piVar1[0x65] == '\0')))) {
    return 0;
  }
  *(undefined1 *)(piVar1 + 0x6a) = 1;
  if (*(int *)(iVar3 + 0xb8) != 0) {
    (*(code *)Curl_cfree)(*(int *)(iVar3 + 0xb8));
    *(undefined4 *)(iVar3 + 0xb8) = 0;
  }
  if (*(int *)(iVar3 + 0xb4) != 0) {
    (*(code *)Curl_cfree)(*(int *)(iVar3 + 0xb4));
    *(undefined4 *)(iVar3 + 0xb4) = 0;
  }
  if (piVar1[0xe] != 0) {
    Curl_resolv_unlock(iVar3,piVar1[0xe]);
    piVar1[0xe] = 0;
  }
  local_20 = 0;
  if (*(code **)(piVar1[0x70] + 0xc) != (code *)0x0) {
    local_20 = (**(code **)(piVar1[0x70] + 0xc))(piVar1,param_2,param_3);
  }
  Curl_pgrsDone(piVar1);
  if (*(int *)(iVar3 + 0x84a0) != 0) {
    (*(code *)Curl_cfree)(*(int *)(iVar3 + 0x84a0));
    *(undefined4 *)(iVar3 + 0x84a0) = 0;
  }
  if (((*(char *)(iVar3 + 0x26a) == '\0') && ((char)piVar1[0x65] == '\0')) &&
     ((param_3 == '\0' && (piVar1[0xd] != -1)))) {
    *(undefined1 *)(piVar1 + 0xc) = 0;
    *(int *)(iVar3 + 0x478) = piVar1[0xd];
    if (*(char *)((int)piVar1 + 0x197) == '\0') {
      iVar2 = piVar1[0x21];
    }
    else {
      iVar2 = piVar1[0x25];
    }
    Curl_infof(iVar3,"Connection #%ld to host %s left intact\n",piVar1[0xd],iVar2);
  }
  else {
    iVar3 = Curl_disconnect(piVar1,param_3);
    if (iVar3 != 0) {
      if (local_20 != 0) {
        iVar3 = local_20;
      }
      *param_1 = 0;
      return iVar3;
    }
  }
  *param_1 = 0;
  return local_20;
}



/* 0x00245940 Curl_do */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

int Curl_do(int *param_1,char *param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0x25594b;
  piVar3 = (int *)*param_1;
  iVar2 = *piVar3;
  *(undefined1 *)(piVar3 + 0x6a) = 0;
  *(undefined1 *)(piVar3 + 0x67) = 0;
  *(undefined1 *)(iVar2 + 0x855c) = 0;
  if (*(char *)(iVar2 + 0x25f) == '\0') {
    if (*(int *)(iVar2 + 0x1d8) == 5) {
      *(undefined4 *)(iVar2 + 0x1d8) = 1;
    }
  }
  else {
    *(undefined4 *)(iVar2 + 0x1d8) = 5;
  }
  Curl_easy_initHandleData(iVar2);
  curlx_tvnow(&local_24);
  *(undefined4 *)(iVar2 + 0x48) = local_20;
  *(undefined4 *)(iVar2 + 0x44) = local_24;
  *(undefined1 *)(iVar2 + 0x54) = 1;
  *(undefined4 *)(iVar2 + 0x4c) = *(undefined4 *)(iVar2 + 0x44);
  *(int *)(iVar2 + 0xa0) = iVar2 + 0x484;
  *(int *)(iVar2 + 0xa4) = iVar2 + 0x4485;
  *(undefined4 *)(iVar2 + 0x2c) = 0;
  *(undefined4 *)(iVar2 + 0x30) = 0;
  *(undefined4 *)(iVar2 + 0x50) = *(undefined4 *)(iVar2 + 0x48);
  *(undefined1 *)(iVar2 + 0xb1) = 0;
  *(undefined4 *)(iVar2 + 0x60) = *(undefined4 *)(iVar2 + 0x47c);
  Curl_pgrsTime(iVar2,4);
  Curl_speedinit(iVar2);
  Curl_pgrsSetUploadCounter(iVar2,0,0);
  Curl_pgrsSetDownloadCounter(iVar2,0,0);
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
    *(undefined1 *)(*piVar3 + 0xc4) = 0;
    iVar2 = piVar3[0x74];
    if (piVar3[0x74] <= piVar3[0x73]) {
      iVar2 = piVar3[0x73];
    }
    *(int *)(*piVar3 + 0xa8) = iVar2 + 1;
  }
  return iVar1;
}



/* 0x00245b10 Curl_do_more */

int Curl_do_more(int *param_1)

{
  int iVar1;
  
  if (*(code **)(param_1[0x70] + 0x10) != (code *)0x0) {
    iVar1 = (**(code **)(param_1[0x70] + 0x10))(param_1);
    if (iVar1 != 0) {
      return iVar1;
    }
  }
  *(undefined1 *)(*param_1 + 0xc4) = 0;
  iVar1 = param_1[0x74];
  if (param_1[0x74] <= param_1[0x73]) {
    iVar1 = param_1[0x73];
  }
  *(int *)(*param_1 + 0xa8) = iVar1 + 1;
  return 0;
}



/* 0x00245b70 Curl_reset_reqproto */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void Curl_reset_reqproto(int *param_1)

{
  int iVar1;
  
  iVar1 = *param_1;
  if ((*(int *)(iVar1 + 0x8594) != 0) && (*(int **)(iVar1 + 0x8598) != param_1)) {
    (*(code *)Curl_cfree)(*(int *)(iVar1 + 0x8594));
    *(undefined4 *)(iVar1 + 0x8594) = 0;
  }
  *(int **)(iVar1 + 0x8598) = param_1;
  return;
}



/* 0x00245bc0 curlx_ultous */

undefined2 curlx_ultous(undefined2 param_1)

{
  return param_1;
}



/* 0x00245bd0 curlx_ultouc */

undefined1 curlx_ultouc(undefined1 param_1)

{
  return param_1;
}



/* 0x00245be0 curlx_uztosi */

uint curlx_uztosi(uint param_1)

{
  return param_1 & 0x7fffffff;
}



/* 0x00245bf0 curlx_sltosi */

uint curlx_sltosi(uint param_1)

{
  return param_1 & 0x7fffffff;
}



/* 0x00245c00 curlx_sltoui */

undefined4 curlx_sltoui(undefined4 param_1)

{
  return param_1;
}



/* 0x00245c10 curlx_sltous */

undefined2 curlx_sltous(undefined2 param_1)

{
  return param_1;
}



/* 0x00245c20 curlx_uztosz */

uint curlx_uztosz(uint param_1)

{
  return param_1 & 0x7fffffff;
}



/* 0x00245c30 curlx_sotouz */

undefined4 curlx_sotouz(undefined4 param_1)

{
  return param_1;
}



/* 0x00245c40 Curl_wildcard_init */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

byte Curl_wildcard_init(int param_1)

{
  int iVar1;
  
  iVar1 = Curl_llist_alloc(Curl_fileinfo_dtor);
  *(int *)(param_1 + 0xc) = iVar1;
  return -(iVar1 == 0) & 0x1b;
}



/* 0x00245c80 Curl_wildcard_dtor */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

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
      (*(code *)Curl_cfree)(param_1[1]);
      param_1[1] = 0;
    }
    if (param_1[2] != 0) {
      (*(code *)Curl_cfree)(param_1[2]);
      param_1[2] = 0;
    }
    param_1[6] = 0;
    *param_1 = 0;
  }
  return;
}



/* 0x00245f00 Curl_timeleft */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

int Curl_timeleft(int param_1,undefined4 *param_2,char param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  undefined4 **ppuVar7;
  char *pcVar8;
  undefined4 uStack_50;
  undefined4 *local_4c [7];
  undefined4 *local_30;
  undefined4 local_24 [4];
  undefined4 uStack_14;
  
  uStack_14 = 0x255f0b;
  ppuVar7 = local_4c;
  if (param_3 == '\0') {
    pcVar8 = *(char **)(param_1 + 0x16c);
    bVar3 = 0 < (int)pcVar8;
    pcVar6 = (char *)0x0;
  }
  else {
    pcVar8 = *(char **)(param_1 + 0x16c);
    bVar3 = 0 < (int)pcVar8;
    if (0 < *(int *)(param_1 + 0x170)) {
      bVar3 = bVar3 | 2;
    }
    pcVar6 = "ERKNS_3msg22MsgHideAllLevelButtonsE";
  }
  if (bVar3 == 2) {
    pcVar8 = *(char **)(param_1 + 0x170);
  }
  else if (bVar3 == 3) {
    if ((int)*(char **)(param_1 + 0x170) < (int)pcVar8) {
      pcVar8 = *(char **)(param_1 + 0x170);
    }
  }
  else if (bVar3 != 1) {
    if (param_3 == '\0') {
      return 0;
    }
    pcVar8 = pcVar6;
  }
  if (param_2 == (undefined4 *)0x0) {
    local_4c[0] = local_24;
    uStack_50 = 0x255fe6;
    local_30 = local_4c[0];
    curlx_tvnow();
    ppuVar7 = (undefined4 **)&uStack_50;
    param_2 = local_30;
  }
  puVar1 = *(undefined4 **)(param_1 + 0x400);
  ppuVar7[2] = *(undefined4 **)(param_1 + 0x3fc);
  ppuVar7[3] = puVar1;
  uVar2 = *param_2;
  ppuVar7[1] = (undefined4 *)param_2[1];
  *ppuVar7 = (undefined4 *)uVar2;
  ppuVar7[-1] = (undefined4 *)0x255f8f;
  iVar4 = curlx_tvdiff();
  iVar5 = -1;
  if ((int)pcVar8 - iVar4 != 0) {
    iVar5 = (int)pcVar8 - iVar4;
  }
  return iVar5;
}



/* 0x00246000 Curl_persistconninfo */

void Curl_persistconninfo(int *param_1)

{
  int iVar1;
  
  iVar1 = *param_1;
  *(undefined4 *)(iVar1 + 0x85ec) = *(undefined4 *)((int)param_1 + 0x9e);
  *(undefined4 *)(iVar1 + 0x85f0) = *(undefined4 *)((int)param_1 + 0xa2);
  *(undefined4 *)(iVar1 + 0x85f4) = *(undefined4 *)((int)param_1 + 0xa6);
  *(undefined4 *)(iVar1 + 0x85f8) = *(undefined4 *)((int)param_1 + 0xaa);
  *(undefined4 *)(iVar1 + 0x85fc) = *(undefined4 *)((int)param_1 + 0xae);
  *(undefined4 *)(iVar1 + 0x8600) = *(undefined4 *)((int)param_1 + 0xb2);
  *(undefined4 *)(iVar1 + 0x8604) = *(undefined4 *)((int)param_1 + 0xb6);
  *(undefined4 *)(iVar1 + 0x8608) = *(undefined4 *)((int)param_1 + 0xba);
  *(undefined4 *)(iVar1 + 0x860c) = *(undefined4 *)((int)param_1 + 0xbe);
  *(undefined4 *)(iVar1 + 0x8610) = *(undefined4 *)((int)param_1 + 0xc2);
  *(undefined4 *)(iVar1 + 0x8614) = *(undefined4 *)((int)param_1 + 0xc6);
  *(undefined2 *)(iVar1 + 0x8618) = *(undefined2 *)((int)param_1 + 0xca);
  iVar1 = *param_1;
  *(int *)(iVar1 + 0x8620) = param_1[0x34];
  *(int *)(iVar1 + 0x8624) = param_1[0x35];
  *(int *)(iVar1 + 0x8628) = param_1[0x36];
  *(int *)(iVar1 + 0x862c) = param_1[0x37];
  *(int *)(iVar1 + 0x8630) = param_1[0x38];
  *(int *)(iVar1 + 0x8634) = param_1[0x39];
  *(int *)(iVar1 + 0x8638) = param_1[0x3a];
  *(int *)(iVar1 + 0x863c) = param_1[0x3b];
  *(int *)(iVar1 + 0x8640) = param_1[0x3c];
  *(int *)(iVar1 + 0x8644) = param_1[0x3d];
  *(int *)(iVar1 + 0x8648) = param_1[0x3e];
  *(short *)(iVar1 + 0x864c) = (short)param_1[0x3f];
  *(int *)(*param_1 + 0x861c) = param_1[0x33];
  *(int *)(*param_1 + 0x8650) = param_1[0x40];
  return;
}



/* 0x00246120 Curl_updateconninfo */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Curl_updateconninfo(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  char cVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  socklen_t local_124;
  sockaddr local_120 [8];
  sockaddr local_a0 [8];
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0x256129;
  uVar1 = *param_1;
  local_20 = ___stack_chk_guard;
  if (*(char *)((int)param_1 + 0x195) == '\0') {
    local_124 = 0x80;
    iVar4 = getpeername(param_2,local_120,&local_124);
    if (iVar4 != 0) {
      puVar5 = (undefined4 *)__errno();
      uVar2 = *puVar5;
      uVar6 = Curl_strerror(param_1,uVar2);
      Curl_failf(uVar1,"getpeername() failed with errno %d: %s",uVar2,uVar6);
      goto LAB_002561bb;
    }
    local_124 = 0x80;
    iVar4 = getsockname(param_2,local_a0,&local_124);
    if (iVar4 != 0) {
      puVar5 = (undefined4 *)__errno();
      uVar2 = *puVar5;
      uVar6 = Curl_strerror(param_1,uVar2);
      Curl_failf(uVar1,"getsockname() failed with errno %d: %s",uVar2,uVar6);
      goto LAB_002561bb;
    }
    cVar3 = FUN_00255e40(param_1 + 0x33);
    if (cVar3 == '\0') {
      puVar5 = (undefined4 *)__errno();
      uVar2 = *puVar5;
      uVar6 = Curl_strerror(param_1,uVar2);
      Curl_failf(uVar1,"ssrem inet_ntop() failed with errno %d: %s",uVar2,uVar6);
      goto LAB_002561bb;
    }
    cVar3 = FUN_00255e40(param_1 + 0x40);
    if (cVar3 == '\0') {
      puVar5 = (undefined4 *)__errno();
      uVar2 = *puVar5;
      uVar6 = Curl_strerror(param_1,uVar2);
      Curl_failf(uVar1,"ssloc inet_ntop() failed with errno %d: %s",uVar2,uVar6);
      goto LAB_002561bb;
    }
  }
  Curl_persistconninfo(param_1);
LAB_002561bb:
  if (local_20 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    FUN_000953c0();
  }
  return;
}



/* 0x00246300 Curl_getconnectinfo */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

int Curl_getconnectinfo(int param_1,int *param_2)

{
  int __fd;
  ssize_t sVar1;
  int iVar2;
  undefined1 local_d;
  undefined4 uStack_c;
  
  uStack_c = 0x256307;
  if ((*(int *)(param_1 + 0x478) != -1) &&
     (iVar2 = *(int *)(**(int **)(param_1 + 0x46c) + *(int *)(param_1 + 0x478) * 4), iVar2 != 0)) {
    if (param_2 != (int *)0x0) {
      *param_2 = iVar2;
    }
    __fd = *(int *)(iVar2 + 0x130);
    if (*(char *)(iVar2 + 0x148) == '\0') {
      sVar1 = recv(__fd,&local_d,1,2);
      iVar2 = -1;
      if (sVar1 != 0) {
        iVar2 = __fd;
      }
      return iVar2;
    }
  }
  return -1;
}



/* 0x00246390 Curl_closesocket */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void Curl_closesocket(int param_1,int param_2)

{
  if ((param_1 == 0) || (*(code **)(param_1 + 0x28) == (code *)0x0)) {
    close(param_2);
    return;
  }
  (**(code **)(param_1 + 0x28))(*(undefined4 *)(param_1 + 0x2c),param_2);
  return;
}



/* 0x00246ef0 Curl_connecthost */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

int Curl_connecthost(int *param_1,int *param_2,int *param_3,int *param_4,undefined1 *param_5)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int aiStack_78 [3];
  int *local_6c;
  int local_68 [6];
  int local_50;
  int *local_4c;
  int *local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_28;
  int local_24;
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0x256efe;
  local_28 = -1;
  local_3c = *param_1;
  aiStack_78[2] = 0x256f22;
  local_6c = &local_24;
  curlx_tvnow();
  *param_5 = 0;
  local_68[0] = 1;
  aiStack_78[2] = local_3c;
  local_6c = &local_24;
  iVar1 = Curl_timeleft();
  piVar5 = aiStack_78 + 2;
  pcVar3 = "Connection time-out";
  if (iVar1 < 0) {
LAB_00257046:
    piVar5[1] = (int)pcVar3;
    *piVar5 = local_3c;
    piVar5[-1] = 0x257055;
    Curl_failf();
    return 0x1c;
  }
  aiStack_78[2] = *param_2;
  iVar2 = Curl_num_addresses();
  piVar6 = aiStack_78 + 2;
  param_1[0x6e] = iVar2;
  param_1[0x6f] = iVar1 / iVar2;
  local_48 = &local_28;
  local_4c = &local_34;
  if (*param_2 != 0) {
    piVar4 = aiStack_78 + 2;
    local_50 = iVar1;
    local_38 = *param_2;
    do {
      iVar1 = 0;
      if (*(int *)(local_3c + 0x468) != 2) {
        iVar1 = param_1[0x6f];
      }
      *piVar4 = iVar1;
      piVar4[2] = (int)param_5;
      piVar4[1] = (int)local_48;
      piVar5 = piVar4 + -1;
      piVar6 = piVar4 + -1;
      piVar4[-1] = 0x257029;
      iVar1 = FUN_002563e0();
      if (iVar1 != 0) {
        return iVar1;
      }
      if (local_28 != -1) {
        *param_3 = local_28;
        iVar1 = local_38;
        goto LAB_002570a0;
      }
      *piVar4 = (int)local_4c;
      piVar4[-1] = 0x256faf;
      curlx_tvnow();
      piVar4[-1] = local_34;
      *piVar4 = local_30;
      piVar4[1] = local_24;
      piVar4[2] = local_20;
      local_44 = local_34;
      local_40 = local_30;
      piVar4[-2] = 0x256fd8;
      iVar1 = curlx_tvdiff();
      local_50 = local_50 - iVar1;
      if (local_50 < 0) {
        pcVar3 = "connect() timed out!";
        goto LAB_00257046;
      }
      local_24 = local_44;
      local_20 = local_40;
      local_38 = *(int *)(local_38 + 0x1c);
      piVar4 = piVar4 + -1;
    } while (local_38 != 0);
  }
  *param_3 = local_28;
  iVar1 = 0;
  if (local_28 == -1) {
    piVar6[1] = (int)"couldn\'t connect to host";
    *piVar6 = local_3c;
    piVar6[-1] = 0x25708c;
    Curl_failf();
    return 7;
  }
LAB_002570a0:
  if (param_4 != (int *)0x0) {
    *param_4 = iVar1;
  }
  *(int *)(local_3c + 0x85e0) = *(int *)(local_3c + 0x85e0) + 1;
  return 0;
}



/* 0x002470c0 Curl_is_connected */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

int Curl_is_connected(int *param_1,int param_2,undefined1 *param_3)

{
  int iVar1;
  char cVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  undefined4 local_34;
  undefined4 local_30;
  int local_2c;
  int local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0x2570cb;
  local_2c = 0;
  iVar1 = *param_1;
  iVar7 = param_1[param_2 + 0x4c];
  *param_3 = 0;
  if (*(char *)((int)param_1 + 0x19d) != '\0') {
    *param_3 = 1;
    return 0;
  }
  curlx_tvnow(&local_34);
  local_24 = local_34;
  local_20 = local_30;
  iVar3 = Curl_timeleft(iVar1,&local_24,1);
  if (iVar3 < 0) {
    Curl_failf(iVar1,"Connection time-out");
    return 0x1c;
  }
  iVar3 = FUN_00255d20(0);
  if (iVar3 == 1) {
    iVar7 = curlx_tvdiff(local_24,local_20,param_1[0x6c],param_1[0x6d]);
    if (iVar7 < param_1[0x6f]) {
      return 0;
    }
    Curl_infof(iVar1,"After %ldms connect time, move on!\n",param_1[0x6f]);
  }
  else {
    if (iVar3 == 0) {
      cVar2 = FUN_00255dc0();
      if (cVar2 != '\0') {
        iVar3 = Curl_connected_proxy(param_1);
        if (iVar3 == 0) {
          *(undefined1 *)((int)param_1 + 0x19d) = 1;
          *param_3 = 1;
          Curl_pgrsTime(iVar1,2);
          Curl_verboseconnect(param_1);
          Curl_updateconninfo(param_1,iVar7);
          return 0;
        }
        return iVar3;
      }
    }
    else if (iVar3 == 2) {
      FUN_00255dc0();
      uVar5 = Curl_strerror(param_1,local_2c);
      Curl_infof(iVar1,&DAT_002be6e7,uVar5);
    }
    else {
      Curl_infof(iVar1,"Connection failed\n");
    }
    if (local_2c != 0) {
      *(int *)(iVar1 + 0x84b4) = local_2c;
      piVar6 = (int *)__errno();
      *piVar6 = local_2c;
    }
  }
  iVar7 = param_1[param_2 + 0x4c];
  param_1[param_2 + 0x4c] = -1;
  *param_3 = 0;
  if (param_2 == 0) {
    for (iVar3 = *(int *)(param_1[0xf] + 0x1c); iVar3 != 0; iVar3 = *(int *)(iVar3 + 0x1c)) {
      iVar8 = FUN_002563e0(0,&local_28,param_3);
      if (iVar8 != 0) goto LAB_00257254;
      if (local_28 != -1) {
        param_1[0x4c] = local_28;
        param_1[0xf] = iVar3;
        Curl_closesocket(param_1,iVar7);
        return 0;
      }
      local_28 = -1;
    }
  }
  Curl_closesocket(param_1,iVar7);
  iVar8 = 7;
LAB_00257254:
  puVar4 = (undefined4 *)__errno();
  local_2c = *puVar4;
  *(int *)(iVar1 + 0x84b4) = local_2c;
  uVar5 = Curl_strerror(param_1,local_2c);
  Curl_failf(iVar1,"Failed connect to %s:%ld; %s",param_1[0x20],param_1[0x26],uVar5);
  return iVar8;
}



/* 0x00247640 Curl_cookie_add */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 *
Curl_cookie_add(undefined4 param_1,int *param_2,char param_3,char *param_4,int param_5,char *param_6
               )

{
  char cVar1;
  undefined4 *puVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  size_t sVar6;
  char *pcVar7;
  long lVar8;
  void *__dest;
  undefined4 uVar9;
  int iVar10;
  char *pcVar11;
  undefined4 *puVar12;
  uint uVar13;
  bool bVar14;
  bool bVar15;
  byte bVar16;
  longlong lVar17;
  undefined4 *local_458;
  time_t local_428;
  char *local_424;
  undefined1 local_420 [1024];
  int local_20;
  undefined4 uStack_14;
  
  bVar16 = 0;
  uStack_14 = 0x257649;
  local_20 = ___stack_chk_guard;
  local_428 = time((time_t *)0x0);
  puVar2 = (undefined4 *)(*(code *)Curl_ccalloc)(1,0x30);
  if (puVar2 != (undefined4 *)0x0) {
    bVar14 = param_3 == '\0';
    if (!bVar14) {
      pcVar3 = (char *)(*(code *)Curl_cmalloc)(5000);
      if (pcVar3 == (char *)0x0) {
        (*(code *)Curl_cfree)(puVar2);
        local_458 = (undefined4 *)0x0;
        goto LAB_0025780b;
      }
      pcVar4 = strchr(param_4,0x3b);
      cVar1 = *param_4;
      if ((cVar1 != '\0') && ((cVar1 == ' ' || (cVar1 == '\t')))) {
        do {
          cVar1 = param_4[1];
          param_4 = param_4 + 1;
          if (cVar1 == '\0') break;
        } while ((cVar1 == '\t') || (cVar1 == ' '));
      }
      bVar14 = false;
LAB_00257b90:
      do {
        pcVar5 = strchr(param_4,0x3d);
        if ((pcVar5 == (char *)0x0) || ((pcVar4 <= pcVar5 && (pcVar4 != (char *)0x0)))) {
          iVar10 = sscanf(param_4,"%4999[^;\r\n]",pcVar3);
          if (iVar10 != 0) {
            iVar10 = Curl_raw_equal("secure",pcVar3);
            if (iVar10 == 0) {
              iVar10 = Curl_raw_equal("httponly",pcVar3);
              if (iVar10 != 0) {
                *(undefined1 *)((int)puVar2 + 0x2e) = 1;
              }
            }
            else {
              *(undefined1 *)(puVar2 + 0xb) = 1;
            }
          }
        }
        else {
          *pcVar3 = '\0';
          local_420[0] = 0;
          iVar10 = sscanf(param_4,"%1023[^;=]=%4999[^;\r\n]",local_420,pcVar3);
          if (0 < iVar10) {
            sVar6 = strlen(pcVar3);
            if (sVar6 != 0) {
              iVar10 = sVar6 - 1;
              pcVar5 = pcVar3 + iVar10;
              cVar1 = *pcVar5;
              while (((cVar1 == '\t' || (cVar1 == ' ')) && (*pcVar5 = '\0', iVar10 != 0))) {
                iVar10 = iVar10 + -1;
                cVar1 = pcVar3[iVar10];
                pcVar5 = pcVar3 + iVar10;
              }
            }
            cVar1 = *pcVar3;
            pcVar5 = pcVar3;
            if ((cVar1 != '\0') && ((cVar1 == ' ' || (cVar1 == '\t')))) {
              do {
                cVar1 = pcVar5[1];
                pcVar5 = pcVar5 + 1;
                if (cVar1 == '\0') goto LAB_00257d23;
              } while ((cVar1 == '\t') || (cVar1 == ' '));
            }
LAB_00257d23:
            iVar10 = Curl_raw_equal(&DAT_002ba87c,local_420);
            if (iVar10 == 0) {
              iVar10 = Curl_raw_equal("domain",local_420);
              if (iVar10 == 0) {
                iVar10 = Curl_raw_equal("version",local_420);
                if (iVar10 != 0) {
                  if (puVar2[9] != 0) {
                    (*(code *)Curl_cfree)(puVar2[9]);
                  }
                  iVar10 = (*(code *)Curl_cstrdup)(pcVar5);
                  puVar2[9] = iVar10;
                  goto joined_r0x00258032;
                }
                iVar10 = Curl_raw_equal("max-age",local_420);
                if (iVar10 == 0) {
                  iVar10 = Curl_raw_equal("expires",local_420);
                  if (iVar10 == 0) {
                    if (puVar2[1] == 0) {
                      uVar9 = (*(code *)Curl_cstrdup)(local_420);
                      puVar2[1] = uVar9;
                      iVar10 = (*(code *)Curl_cstrdup)(pcVar5);
                      puVar2[2] = iVar10;
                      if (puVar2[1] != 0) goto joined_r0x00258032;
                      goto LAB_00257d6f;
                    }
                  }
                  else {
                    if (puVar2[7] != 0) {
                      (*(code *)Curl_cfree)(puVar2[7]);
                    }
                    iVar10 = (*(code *)Curl_cstrdup)(pcVar5);
                    puVar2[7] = iVar10;
                    if (iVar10 == 0) goto LAB_00257d6f;
                    iVar10 = curl_getdate(pcVar3,&local_428);
                    if (iVar10 == 0) {
                      puVar2[5] = 1;
                      puVar2[6] = 0;
                    }
                    else if (iVar10 >> 0x1f < 0) {
                      puVar2[5] = 0;
                      puVar2[6] = 0;
                    }
                    else {
                      puVar2[5] = iVar10;
                      puVar2[6] = iVar10 >> 0x1f;
                    }
                  }
                }
                else {
                  if (puVar2[10] != 0) {
                    (*(code *)Curl_cfree)(puVar2[10]);
                  }
                  pcVar5 = (char *)(*(code *)Curl_cstrdup)(pcVar5);
                  puVar2[10] = pcVar5;
                  if (pcVar5 == (char *)0x0) goto LAB_00257d6f;
                  lVar8 = strtol(pcVar5 + (*pcVar5 == '\"'),(char **)0x0,10);
                  puVar2[5] = lVar8 + local_428;
                  puVar2[6] = lVar8 + local_428 >> 0x1f;
                }
              }
              else {
                cVar1 = *pcVar5;
                pcVar11 = pcVar5 + (cVar1 == '.');
                iVar10 = 1;
                while (pcVar7 = strchr(pcVar11,0x2e), pcVar7 != (char *)0x0) {
                  bVar15 = pcVar11 != pcVar7;
                  pcVar11 = pcVar7 + 1;
                  iVar10 = iVar10 + (uint)bVar15;
                }
                if (iVar10 == 1) {
                  pcVar11 = "skipped cookie with illegal dotcount domain: %s\n";
                }
                else {
                  pcVar5 = pcVar5 + (cVar1 == '.');
                  if ((param_5 == 0) || (cVar1 = FUN_002574e0(), cVar1 != '\0')) {
                    cVar1 = *pcVar5;
                    if (puVar2[4] != 0) {
                      (*(code *)Curl_cfree)(puVar2[4]);
                    }
                    iVar10 = (*(code *)Curl_cstrdup)(pcVar5 + (cVar1 == '.'));
                    puVar2[4] = iVar10;
                    if (iVar10 != 0) {
                      *(undefined1 *)(puVar2 + 8) = 1;
                      goto LAB_00257bd4;
                    }
                    goto LAB_00257d6f;
                  }
                  pcVar11 = "skipped cookie with bad tailmatch domain: %s\n";
                }
                Curl_infof(param_1,pcVar11,pcVar5);
                bVar14 = true;
              }
            }
            else {
              if (puVar2[3] != 0) {
                (*(code *)Curl_cfree)(puVar2[3]);
              }
              iVar10 = (*(code *)Curl_cstrdup)(pcVar5);
              puVar2[3] = iVar10;
joined_r0x00258032:
              if (iVar10 == 0) goto LAB_00257d6f;
            }
          }
        }
LAB_00257bd4:
        if ((pcVar4 == (char *)0x0) || (*pcVar4 == '\0')) break;
        cVar1 = pcVar4[1];
        param_4 = pcVar4;
        while (param_4 = param_4 + 1, cVar1 != '\0') {
          if ((cVar1 != '\t') && (cVar1 != ' ')) {
            pcVar4 = strchr(param_4,0x3b);
            if (pcVar4 != (char *)0x0) goto LAB_00257b90;
            iVar10 = 0;
            goto LAB_00257c29;
          }
          cVar1 = param_4[1];
        }
        iVar10 = 0x3b;
LAB_00257c29:
        pcVar4 = strchr(param_4,iVar10);
      } while (pcVar4 != (char *)0x0);
      if (bVar14) {
LAB_00257d6f:
        (*(code *)Curl_cfree)(pcVar3);
      }
      else {
        if ((puVar2[4] == 0) && (param_5 != 0)) {
          iVar10 = (*(code *)Curl_cstrdup)(param_5);
          puVar2[4] = iVar10;
          if (iVar10 == 0) goto LAB_00257d6f;
        }
        if ((puVar2[3] == 0) && (param_6 != (char *)0x0)) {
          pcVar4 = strchr(param_6,0x3f);
          if (pcVar4 == (char *)0x0) {
            pcVar4 = strrchr(param_6,0x2f);
          }
          else {
            pcVar4 = memrchr(param_6,0x2f,(int)pcVar4 - (int)param_6);
          }
          if (pcVar4 != (char *)0x0) {
            __dest = (void *)(*(code *)Curl_cmalloc)(pcVar4 + (2 - (int)param_6));
            puVar2[3] = __dest;
            if (__dest == (void *)0x0) goto LAB_00257d6f;
            memcpy(__dest,param_6,(size_t)(pcVar4 + (1 - (int)param_6)));
            pcVar4[(puVar2[3] + 1) - (int)param_6] = '\0';
          }
        }
        (*(code *)Curl_cfree)(pcVar3);
        if (puVar2[1] != 0) {
LAB_002579c6:
          if ((((char)param_2[2] == '\0') && ((char)param_2[4] != '\0')) &&
             (puVar2[6] == 0 && puVar2[5] == 0)) {
            FUN_002573e0();
            local_458 = (undefined4 *)0x0;
          }
          else {
            *(char *)((int)puVar2 + 0x2d) = (char)param_2[2];
            local_458 = (undefined4 *)*param_2;
            puVar12 = local_458;
            if (local_458 != (undefined4 *)0x0) {
LAB_00257a48:
              iVar10 = Curl_raw_equal(local_458[1],puVar2[1]);
              puVar12 = local_458;
              if (iVar10 != 0) {
                if (local_458[4] != 0) {
                  if ((puVar2[4] != 0) &&
                     (iVar10 = Curl_raw_equal(local_458[4],puVar2[4]), iVar10 != 0))
                  goto LAB_00257a17;
                  goto LAB_00257a40;
                }
                if (puVar2[4] != 0) {
                  local_458 = (undefined4 *)*local_458;
                  goto joined_r0x00257a44;
                }
LAB_00257a17:
                if (local_458[3] != 0) {
                  if ((puVar2[3] != 0) &&
                     (iVar10 = Curl_raw_equal(local_458[3],puVar2[3]), iVar10 != 0))
                  goto LAB_00257eef;
                  goto LAB_00257a40;
                }
                if (puVar2[3] != 0) goto LAB_00257a40;
LAB_00257eef:
                if ((*(char *)((int)puVar2 + 0x2d) != '\0') ||
                   (*(char *)((int)local_458 + 0x2d) == '\0')) {
                  *puVar2 = *local_458;
                  (*(code *)Curl_cfree)(local_458[1]);
                  if (local_458[2] != 0) {
                    (*(code *)Curl_cfree)(local_458[2]);
                  }
                  if (local_458[4] != 0) {
                    (*(code *)Curl_cfree)(local_458[4]);
                  }
                  if (local_458[3] != 0) {
                    (*(code *)Curl_cfree)(local_458[3]);
                  }
                  if (local_458[7] != 0) {
                    (*(code *)Curl_cfree)(local_458[7]);
                  }
                  if (local_458[9] != 0) {
                    (*(code *)Curl_cfree)(local_458[9]);
                  }
                  if (local_458[10] != 0) {
                    (*(code *)Curl_cfree)(local_458[10]);
                  }
                  *local_458 = *puVar2;
                  local_458[1] = puVar2[1];
                  local_458[2] = puVar2[2];
                  local_458[3] = puVar2[3];
                  local_458[4] = puVar2[4];
                  local_458[5] = puVar2[5];
                  local_458[6] = puVar2[6];
                  local_458[7] = puVar2[7];
                  local_458[8] = puVar2[8];
                  local_458[9] = puVar2[9];
                  local_458[10] = puVar2[10];
                  local_458[0xb] = puVar2[0xb];
                  (*(code *)Curl_cfree)(puVar2);
                  while ((undefined4 *)*puVar12 != (undefined4 *)0x0) {
                    puVar12 = (undefined4 *)*puVar12;
                  }
                  bVar14 = true;
                  goto LAB_00257a74;
                }
                goto LAB_00257d78;
              }
LAB_00257a40:
              local_458 = (undefined4 *)*local_458;
joined_r0x00257a44:
              if (local_458 != (undefined4 *)0x0) goto LAB_00257a46;
            }
            bVar14 = false;
            local_458 = puVar2;
LAB_00257a74:
            if ((char)param_2[2] != '\0') {
              pcVar3 = "Replaced";
              if (!bVar14) {
                pcVar3 = "Added";
              }
              Curl_infof(param_1,"%s cookie %s=\"%s\" for domain %s, path %s, expire %lld\n",pcVar3,
                         local_458[1],local_458[2],local_458[4],local_458[3],local_458[5],
                         local_458[6]);
            }
            if (!bVar14) {
              if (puVar12 == (undefined4 *)0x0) {
                *param_2 = (int)local_458;
              }
              else {
                *puVar12 = local_458;
              }
            }
            param_2[3] = param_2[3] + 1;
          }
          goto LAB_0025780b;
        }
      }
LAB_00257d78:
      FUN_002573e0();
      local_458 = (undefined4 *)0x0;
      goto LAB_0025780b;
    }
    local_424 = (char *)0x0;
    iVar10 = 10;
    pcVar3 = param_4;
    pcVar4 = "#HttpOnly_";
    do {
      if (iVar10 == 0) break;
      iVar10 = iVar10 + -1;
      bVar14 = *pcVar3 == *pcVar4;
      pcVar3 = pcVar3 + (uint)bVar16 * -2 + 1;
      pcVar4 = pcVar4 + (uint)bVar16 * -2 + 1;
    } while (bVar14);
    if (bVar14) {
      param_4 = param_4 + 10;
      *(undefined1 *)((int)puVar2 + 0x2e) = 1;
    }
    if (*param_4 != '#') {
      pcVar3 = strchr(param_4,0xd);
      if (pcVar3 != (char *)0x0) {
        *pcVar3 = '\0';
      }
      pcVar3 = strchr(param_4,10);
      if (pcVar3 != (char *)0x0) {
        *pcVar3 = '\0';
      }
      pcVar3 = strtok_r(param_4,"\t",&local_424);
      if (pcVar3 != (char *)0x0) {
        uVar13 = 0;
        pcVar4 = strchr(pcVar3,0x3a);
        if (pcVar4 == (char *)0x0) {
          do {
            if (6 < uVar13) {
              uVar13 = uVar13 + 1;
              bVar14 = true;
              bVar15 = false;
              goto LAB_002577bc;
            }
            bVar14 = (&DAT_002d910c)[uVar13] == -0x343c9c;
            switch(uVar13) {
            case 0:
              uVar13 = 1;
              iVar10 = (*(code *)Curl_cstrdup)(pcVar3 + (*pcVar3 == '.'));
              bVar15 = iVar10 == 0;
              puVar2[4] = iVar10;
              bVar14 = !bVar15;
              break;
            case 1:
              bVar14 = true;
              uVar13 = 2;
              iVar10 = Curl_raw_equal(pcVar3,&DAT_002bbeeb);
              *(bool *)(puVar2 + 8) = iVar10 != 0;
              bVar15 = false;
              break;
            case 2:
              iVar10 = 5;
              pcVar4 = "TRUE";
              pcVar5 = pcVar3;
              do {
                if (iVar10 == 0) break;
                iVar10 = iVar10 + -1;
                bVar14 = *pcVar4 == *pcVar5;
                pcVar4 = pcVar4 + (uint)bVar16 * -2 + 1;
                pcVar5 = pcVar5 + (uint)bVar16 * -2 + 1;
              } while (bVar14);
              if (!bVar14) {
                iVar10 = 6;
                pcVar4 = "FALSE";
                pcVar5 = pcVar3;
                do {
                  if (iVar10 == 0) break;
                  iVar10 = iVar10 + -1;
                  bVar14 = *pcVar4 == *pcVar5;
                  pcVar4 = pcVar4 + (uint)bVar16 * -2 + 1;
                  pcVar5 = pcVar5 + (uint)bVar16 * -2 + 1;
                } while (bVar14);
                if (!bVar14) {
                  uVar13 = 3;
                  iVar10 = (*(code *)Curl_cstrdup)(pcVar3);
                  bVar15 = iVar10 == 0;
                  puVar2[3] = iVar10;
                  bVar14 = !bVar15;
                  break;
                }
              }
              iVar10 = (*(code *)Curl_cstrdup)(&DAT_002bac98);
              bVar15 = iVar10 == 0;
              puVar2[3] = iVar10;
              bVar14 = !bVar15;
              goto code_r0x002577a1;
            case 3:
              bVar14 = true;
              bVar15 = false;
code_r0x002577a1:
              uVar13 = 4;
              iVar10 = Curl_raw_equal(pcVar3,&DAT_002bbeeb);
              *(bool *)(puVar2 + 0xb) = iVar10 != 0;
              break;
            case 4:
              uVar13 = 5;
              bVar14 = true;
              bVar15 = false;
              lVar17 = strtoll(pcVar3,(char **)0x0,10);
              *(longlong *)(puVar2 + 5) = lVar17;
              break;
            case 5:
              uVar13 = 6;
              iVar10 = (*(code *)Curl_cstrdup)(pcVar3);
              bVar15 = iVar10 == 0;
              puVar2[1] = iVar10;
              bVar14 = !bVar15;
              break;
            case 6:
              uVar13 = 7;
              iVar10 = (*(code *)Curl_cstrdup)(pcVar3);
              bVar15 = iVar10 == 0;
              puVar2[2] = iVar10;
              bVar14 = !bVar15;
            }
LAB_002577bc:
            pcVar3 = strtok_r((char *)0x0,"\t",&local_424);
          } while ((pcVar3 != (char *)0x0) && (bVar14));
          if (uVar13 == 6) {
            iVar10 = (*(code *)Curl_cstrdup)(&DAT_002ba850);
            puVar2[2] = iVar10;
            if (iVar10 != 0) goto LAB_002579bc;
          }
          else if ((uVar13 == 7) || (!bVar14)) {
LAB_002579bc:
            if (!bVar15) goto LAB_002579c6;
          }
          FUN_002573e0();
          goto LAB_00257809;
        }
      }
    }
    (*(code *)Curl_cfree)(puVar2);
  }
LAB_00257809:
  local_458 = (undefined4 *)0x0;
LAB_0025780b:
  if (local_20 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    FUN_000953c0();
  }
  return local_458;
LAB_00257a46:
  goto LAB_00257a48;
}



/* 0x00248370 Curl_cookie_init */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

int Curl_cookie_init(undefined4 param_1,char *param_2,int param_3,undefined1 param_4)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  FILE *__stream;
  undefined4 uVar6;
  
  if (param_3 == 0) {
    param_3 = (*(code *)Curl_ccalloc)(1,0x14);
    if (param_3 == 0) {
      return 0;
    }
    pcVar4 = "none";
    if (param_2 != (char *)0x0) {
      pcVar4 = param_2;
    }
    uVar6 = (*(code *)Curl_cstrdup)(pcVar4);
    *(undefined4 *)(param_3 + 4) = uVar6;
  }
  *(undefined1 *)(param_3 + 8) = 0;
  if (param_2 == (char *)0x0) {
LAB_0025847a:
    *(undefined1 *)(param_3 + 0x10) = param_4;
  }
  else {
    iVar3 = curl_strequal(param_2,&DAT_002bd034);
    if (iVar3 == 0) {
      if (*param_2 == '\0') goto LAB_0025847a;
      __stream = fopen(param_2,"r");
      *(undefined1 *)(param_3 + 0x10) = param_4;
      if (__stream == (FILE *)0x0) goto LAB_0025847f;
      bVar2 = true;
    }
    else {
      bVar2 = false;
      __stream = (FILE *)&__sF;
      *(undefined1 *)(param_3 + 0x10) = param_4;
    }
    pcVar4 = (char *)(*(code *)Curl_cmalloc)(5000);
    if (pcVar4 != (char *)0x0) {
      while (pcVar5 = fgets(pcVar4,5000,__stream), pcVar5 != (char *)0x0) {
        iVar3 = Curl_raw_nequal("Set-Cookie:",pcVar4,0xb);
        pcVar5 = pcVar4;
        if (iVar3 != 0) {
          pcVar5 = pcVar4 + 0xb;
          iVar3 = 1;
        }
        for (; (cVar1 = *pcVar5, cVar1 != '\0' && ((cVar1 == '\t' || (cVar1 == ' '))));
            pcVar5 = pcVar5 + 1) {
        }
        Curl_cookie_add(param_1,param_3,iVar3,pcVar5,0,0);
      }
      (*(code *)Curl_cfree)(pcVar4);
    }
    if (bVar2) {
      fclose(__stream);
    }
  }
LAB_0025847f:
  *(undefined1 *)(param_3 + 8) = 1;
  return param_3;
}



/* 0x00248530 Curl_cookie_loadfiles */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void Curl_cookie_loadfiles(int param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  puVar2 = *(undefined4 **)(param_1 + 0x368);
  if (puVar2 != (undefined4 *)0x0) {
    Curl_share_lock(param_1,2,2,0x258538);
    uVar1 = *(undefined4 *)(param_1 + 0x370);
    do {
      uVar1 = Curl_cookie_init(param_1,*puVar2,uVar1,*(undefined1 *)(param_1 + 0x1ac));
      *(undefined4 *)(param_1 + 0x370) = uVar1;
      puVar2 = (undefined4 *)puVar2[1];
    } while (puVar2 != (undefined4 *)0x0);
    Curl_share_unlock(param_1,2);
    curl_slist_free_all(*(undefined4 *)(param_1 + 0x368));
    *(undefined4 *)(param_1 + 0x368) = 0;
  }
  return;
}



/* 0x002485d0 Curl_cookie_getlist */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

int * Curl_cookie_getlist(int *param_1,undefined4 param_2,char *param_3,char param_4)

{
  char *__s;
  char cVar1;
  uint uVar2;
  int iVar3;
  size_t __n;
  int *piVar4;
  undefined4 *__base;
  undefined4 *puVar5;
  int *local_24;
  size_t local_20;
  
  uVar2 = time((time_t *)0x0);
  if ((param_1 != (int *)0x0) && (param_1 = (int *)*param_1, param_1 != (int *)0x0)) {
    local_20 = 0;
    local_24 = (int *)0x0;
    do {
      while( true ) {
        iVar3 = param_1[6];
        if (((iVar3 == 0 && param_1[5] == 0) ||
            (((int)uVar2 >> 0x1f <= iVar3 &&
             (((int)uVar2 >> 0x1f < iVar3 || (uVar2 < (uint)param_1[5])))))) &&
           (((char)param_1[0xb] == '\0' || (param_4 != '\0')))) break;
LAB_0025862f:
        param_1 = (int *)*param_1;
        if (param_1 == (int *)0x0) goto LAB_00258730;
      }
      iVar3 = param_1[4];
      if (iVar3 != 0) {
        if ((char)param_1[8] != '\0') {
          cVar1 = FUN_002574e0();
          if (cVar1 != '\0') goto LAB_0025868b;
          if ((char)param_1[8] != '\0') goto LAB_0025862f;
          iVar3 = param_1[4];
        }
        iVar3 = Curl_raw_equal(param_2,iVar3);
        if (iVar3 == 0) goto LAB_0025862f;
      }
LAB_0025868b:
      __s = (char *)param_1[3];
      if (__s != (char *)0x0) {
        __n = strlen(__s);
        iVar3 = strncmp(__s,param_3,__n);
        if (iVar3 != 0) goto LAB_0025862f;
      }
      piVar4 = (int *)(*(code *)Curl_cmalloc)(0x30);
      if (piVar4 == (int *)0x0) goto LAB_00258815;
      local_20 = local_20 + 1;
      *piVar4 = *param_1;
      piVar4[1] = param_1[1];
      piVar4[2] = param_1[2];
      piVar4[3] = param_1[3];
      piVar4[4] = param_1[4];
      piVar4[5] = param_1[5];
      piVar4[6] = param_1[6];
      piVar4[7] = param_1[7];
      piVar4[8] = param_1[8];
      piVar4[9] = param_1[9];
      piVar4[10] = param_1[10];
      piVar4[0xb] = param_1[0xb];
      *piVar4 = (int)local_24;
      param_1 = (int *)*param_1;
      local_24 = piVar4;
    } while (param_1 != (int *)0x0);
LAB_00258730:
    if (local_20 == 0) {
      return local_24;
    }
    __base = (undefined4 *)(*(code *)Curl_cmalloc)(local_20 * 4);
    if (__base != (undefined4 *)0x0) {
      if (local_24 != (int *)0x0) {
        puVar5 = __base;
        do {
          *puVar5 = local_24;
          puVar5 = puVar5 + 1;
          local_24 = (int *)*local_24;
        } while (local_24 != (int *)0x0);
      }
      qsort(__base,local_20,4,(__compar_fn_t)&LAB_00257460);
      iVar3 = 0;
      piVar4 = (int *)*__base;
      if (local_20 != 1) {
        do {
          puVar5 = __base + iVar3;
          iVar3 = iVar3 + 1;
          *(undefined4 *)*puVar5 = __base[iVar3];
        } while (local_20 - 1 != iVar3);
      }
      *(undefined4 *)__base[local_20 - 1] = 0;
      (*(code *)Curl_cfree)(__base);
      return piVar4;
    }
LAB_00258815:
    if (local_24 != (int *)0x0) {
      while( true ) {
        piVar4 = (int *)*local_24;
        (*(code *)Curl_cfree)(local_24);
        if (piVar4 == (int *)0x0) break;
        local_24 = piVar4;
      }
    }
  }
  return (int *)0x0;
}



/* 0x00248850 Curl_cookie_freelist */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void Curl_cookie_freelist(int *param_1,char param_2)

{
  int *piVar1;
  
  if (param_1 != (int *)0x0) {
    if (param_2 != '\0') {
      do {
        param_1 = (int *)*param_1;
        FUN_002573e0();
      } while (param_1 != (int *)0x0);
      return;
    }
    while( true ) {
      piVar1 = (int *)*param_1;
      (*(code *)Curl_cfree)(param_1);
      if (piVar1 == (int *)0x0) break;
      param_1 = piVar1;
    }
  }
  return;
}



/* 0x002488b0 Curl_cookie_clearall */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void Curl_cookie_clearall(undefined4 *param_1)

{
  if (param_1 != (undefined4 *)0x0) {
    Curl_cookie_freelist(*param_1,1);
    *param_1 = 0;
    param_1[3] = 0;
  }
  return;
}



/* 0x002488f0 Curl_cookie_clearsess */

void Curl_cookie_clearsess(int *param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  
  if ((param_1 != (int *)0x0) && (piVar3 = (int *)*param_1, piVar3 != (int *)0x0)) {
    piVar1 = piVar3;
    piVar4 = piVar3;
    while( true ) {
      piVar2 = piVar1;
      piVar1 = (int *)*piVar2;
      if (piVar2[6] == 0 && piVar2[5] == 0) {
        if (piVar3 == piVar2) {
          piVar3 = piVar1;
        }
        if (piVar4 == piVar2) {
          piVar2 = piVar1;
        }
        else {
          *piVar4 = (int)piVar1;
          piVar2 = piVar4;
        }
        FUN_002573e0();
        param_1[3] = param_1[3] + -1;
      }
      if (piVar1 == (int *)0x0) break;
      piVar4 = piVar2;
    }
    *param_1 = (int)piVar3;
  }
  return;
}



/* 0x00248960 Curl_cookie_cleanup */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void Curl_cookie_cleanup(int *param_1)

{
  int *piVar1;
  
  if (param_1 != (int *)0x0) {
    if (param_1[1] != 0) {
      (*(code *)Curl_cfree)(param_1[1]);
    }
    piVar1 = (int *)*param_1;
    if (piVar1 != (int *)0x0) {
      do {
        piVar1 = (int *)*piVar1;
        FUN_002573e0();
      } while (piVar1 != (int *)0x0);
    }
    (*(code *)Curl_cfree)(param_1);
  }
  return;
}



/* 0x002489c0 Curl_cookie_list */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

int Curl_cookie_list(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  piVar3 = *(int **)(param_1 + 0x370);
  if (((piVar3 == (int *)0x0) || (piVar3[3] == 0)) ||
     (piVar3 = (int *)*piVar3, piVar3 == (int *)0x0)) {
    return 0;
  }
  iVar2 = 0;
  iVar4 = 0;
  while( true ) {
    iVar1 = FUN_00257540();
    if (iVar1 == 0) break;
    iVar4 = curl_slist_append(iVar4,iVar1);
    (*(code *)Curl_cfree)(iVar1);
    if (iVar4 == 0) break;
    piVar3 = (int *)*piVar3;
    if (iVar2 == 0) {
      iVar2 = iVar4;
    }
    if (piVar3 == (int *)0x0) {
      return iVar4;
    }
  }
  curl_slist_free_all(iVar2);
  return 0;
}



/* 0x00248a70 Curl_flush_cookies */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void Curl_flush_cookies(int param_1,int param_2)

{
  char *__filename;
  bool bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  FILE *local_24;
  
  if (*(int *)(param_1 + 0x2a4) == 0) {
    if ((param_2 != 0) && (*(int *)(param_1 + 0x368) != 0)) {
      curl_slist_free_all(*(int *)(param_1 + 0x368));
    }
    Curl_share_lock(param_1,2,2);
  }
  else {
    if (*(int *)(param_1 + 0x368) != 0) {
      Curl_cookie_loadfiles(param_1);
    }
    Curl_share_lock(param_1,2,2);
    piVar4 = *(int **)(param_1 + 0x370);
    __filename = *(char **)(param_1 + 0x2a4);
    if ((piVar4 != (int *)0x0) && (piVar4[3] != 0)) {
      iVar2 = curl_strequal(&DAT_002bd034,__filename);
      if (iVar2 == 0) {
        local_24 = fopen(__filename,"w");
        if (local_24 == (FILE *)0x0) {
LAB_00258bdd:
          Curl_infof(param_1,"WARNING: failed to save cookies in %s\n",
                     *(undefined4 *)(param_1 + 0x2a4));
          goto LAB_00258ad6;
        }
        bVar1 = false;
      }
      else {
        bVar1 = true;
        local_24 = (FILE *)bind;
      }
      iVar2 = 0x85;
      fwrite("# Netscape HTTP Cookie File\n# http://curl.haxx.se/rfc/cookie_spec.html\n# This file was generated by libcurl! Edit at your own risk.\n\n"
             ,1,0x85,local_24);
      piVar4 = (int *)*piVar4;
      if (piVar4 != (int *)0x0) {
        do {
          iVar3 = FUN_00257540();
          if (iVar3 == 0) {
            curl_mfprintf(local_24,"#\n# Fatal libcurl error\n",iVar2);
            if (!bVar1) {
              fclose(local_24);
            }
            goto LAB_00258bdd;
          }
          iVar2 = iVar3;
          curl_mfprintf(local_24,&DAT_002be6e7,iVar3);
          (*(code *)Curl_cfree)(iVar3);
          piVar4 = (int *)*piVar4;
        } while (piVar4 != (int *)0x0);
      }
      if (!bVar1) {
        fclose(local_24);
      }
    }
  }
LAB_00258ad6:
  if (param_2 != 0) {
    if ((*(int *)(param_1 + 0x10) == 0) ||
       (*(int *)(param_1 + 0x370) != *(int *)(*(int *)(param_1 + 0x10) + 0x18))) {
      Curl_cookie_cleanup(*(int *)(param_1 + 0x370));
    }
  }
  Curl_share_unlock(param_1,2);
  return;
}



/* 0x00248ca0 Curl_freeaddrinfo */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void Curl_freeaddrinfo(int param_1)

{
  int iVar1;
  
  if (param_1 != 0) {
    while( true ) {
      if (*(int *)(param_1 + 0x18) != 0) {
        (*(code *)Curl_cfree)(*(int *)(param_1 + 0x18));
      }
      if (*(int *)(param_1 + 0x14) != 0) {
        (*(code *)Curl_cfree)(*(int *)(param_1 + 0x14));
      }
      iVar1 = *(int *)(param_1 + 0x1c);
      (*(code *)Curl_cfree)(param_1);
      if (iVar1 == 0) break;
      param_1 = iVar1;
    }
  }
  return;
}



/* 0x00248d00 Curl_getaddrinfo_ex */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

int Curl_getaddrinfo_ex(char *param_1,char *param_2,addrinfo *param_3,undefined4 *param_4)

{
  char *pcVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  addrinfo *paVar6;
  int *piVar7;
  int *local_34;
  addrinfo *local_20 [3];
  undefined4 uStack_14;
  
  uStack_14 = 0x258d09;
  *param_4 = 0;
  iVar2 = getaddrinfo(param_1,param_2,param_3,local_20);
  if (iVar2 == 0) {
    if (local_20[0] == (addrinfo *)0x0) {
      iVar2 = 8;
      piVar3 = (int *)0x0;
    }
    else {
      local_34 = (int *)0x0;
      piVar7 = (int *)0x0;
      paVar6 = local_20[0];
LAB_00258d73:
      do {
        if (((paVar6->ai_family == 2) && (paVar6->ai_canonname != (char *)0x0)) &&
           (0xf < (int)paVar6->ai_addrlen)) {
          piVar3 = (int *)(*(code *)Curl_cmalloc)(0x20);
          if (piVar3 == (int *)0x0) {
            iVar2 = 6;
            break;
          }
          *piVar3 = paVar6->ai_flags;
          piVar3[1] = paVar6->ai_family;
          piVar3[2] = paVar6->ai_socktype;
          iVar5 = paVar6->ai_protocol;
          piVar3[4] = 0x10;
          piVar3[6] = 0;
          piVar3[3] = iVar5;
          piVar3[5] = 0;
          piVar3[7] = 0;
          puVar4 = (undefined4 *)(*(code *)Curl_cmalloc)(0x10);
          piVar3[6] = (int)puVar4;
          if (puVar4 == (undefined4 *)0x0) {
            iVar2 = 6;
            (*(code *)Curl_cfree)(piVar3);
            break;
          }
          pcVar1 = paVar6->ai_canonname;
          *puVar4 = *(undefined4 *)pcVar1;
          puVar4[1] = *(undefined4 *)(pcVar1 + 4);
          puVar4[2] = *(undefined4 *)(pcVar1 + 8);
          puVar4[3] = *(undefined4 *)(pcVar1 + 0xc);
          if (paVar6->ai_addr != (sockaddr *)0x0) {
            iVar5 = (*(code *)Curl_cstrdup)(paVar6->ai_addr);
            piVar3[5] = iVar5;
            if (iVar5 == 0) {
              iVar2 = 6;
              (*(code *)Curl_cfree)(piVar3[6]);
              (*(code *)Curl_cfree)(piVar3);
              break;
            }
          }
          if (piVar7 == (int *)0x0) {
            piVar7 = piVar3;
          }
          if (local_34 != (int *)0x0) {
            local_34[7] = (int)piVar3;
            paVar6 = paVar6->ai_next;
            local_34 = piVar3;
            if (paVar6 == (addrinfo *)0x0) break;
            goto LAB_00258d73;
          }
          local_34 = piVar3;
        }
        paVar6 = paVar6->ai_next;
      } while (paVar6 != (addrinfo *)0x0);
      if (local_20[0] != (addrinfo *)0x0) {
        freeaddrinfo(local_20[0]);
      }
      if (iVar2 == 0) {
        piVar3 = piVar7;
        if (piVar7 == (int *)0x0) {
          iVar2 = 8;
        }
      }
      else {
        piVar3 = (int *)0x0;
        Curl_freeaddrinfo(piVar7);
      }
    }
    *param_4 = piVar3;
  }
  return iVar2;
}



/* 0x00248ee0 Curl_he2ai */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

int Curl_he2ai(undefined4 *param_1,ushort param_2)

{
  undefined2 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int local_28;
  int local_24;
  undefined4 *local_20;
  
  if (param_1 != (undefined4 *)0x0) {
    local_20 = *(undefined4 **)param_1[4];
    if (local_20 == (undefined4 *)0x0) {
      return 0;
    }
    local_28 = 4;
    iVar4 = 0;
    local_24 = 0;
    while (iVar2 = (*(code *)Curl_ccalloc)(1,0x20), iVar2 != 0) {
      iVar3 = (*(code *)Curl_cstrdup)(*param_1);
      *(int *)(iVar2 + 0x14) = iVar3;
      if (iVar3 == 0) {
        (*(code *)Curl_cfree)(iVar2);
        break;
      }
      iVar3 = (*(code *)Curl_ccalloc)(1,0x10);
      *(int *)(iVar2 + 0x18) = iVar3;
      if (iVar3 == 0) {
        (*(code *)Curl_cfree)(*(undefined4 *)(iVar2 + 0x14));
        (*(code *)Curl_cfree)(iVar2);
        Curl_freeaddrinfo(iVar4);
        return 0;
      }
      if (iVar4 == 0) {
        iVar4 = iVar2;
      }
      if (local_24 != 0) {
        *(int *)(local_24 + 0x1c) = iVar2;
      }
      iVar3 = param_1[2];
      *(undefined4 *)(iVar2 + 8) = 1;
      *(undefined4 *)(iVar2 + 0x10) = 0x10;
      *(int *)(iVar2 + 4) = iVar3;
      if (iVar3 == 2) {
        puVar1 = *(undefined2 **)(iVar2 + 0x18);
        *(undefined4 *)(puVar1 + 2) = *local_20;
        *puVar1 = (short)param_1[2];
        puVar1[1] = param_2 >> 8 | param_2 << 8;
      }
      local_20 = *(undefined4 **)(param_1[4] + local_28);
      if (local_20 == (undefined4 *)0x0) {
        return iVar4;
      }
      local_28 = local_28 + 4;
      local_24 = iVar2;
    }
    Curl_freeaddrinfo(iVar4);
  }
  return 0;
}



/* 0x00249040 Curl_ip2addr */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

undefined4 Curl_ip2addr(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  
  piVar2 = (int *)(*(code *)Curl_cmalloc)(0x20);
  if (piVar2 == (int *)0x0) {
    uVar4 = 0;
  }
  else {
    iVar3 = (*(code *)Curl_cstrdup)(param_3);
    if (iVar3 == 0) {
      (*(code *)Curl_cfree)(piVar2);
      uVar4 = 0;
    }
    else if (param_1 == 2) {
      iVar1 = *param_2;
      piVar2[6] = (int)(piVar2 + 5);
      piVar2[5] = iVar1;
      *piVar2 = iVar3;
      piVar2[1] = 0;
      piVar2[2] = 2;
      piVar2[3] = 4;
      piVar2[7] = 0;
      piVar2[4] = (int)(piVar2 + 6);
      uVar4 = Curl_he2ai(piVar2,param_4);
      (*(code *)Curl_cfree)(iVar3);
      (*(code *)Curl_cfree)(piVar2);
    }
    else {
      (*(code *)Curl_cfree)(iVar3);
      (*(code *)Curl_cfree)(piVar2);
      uVar4 = 0;
    }
  }
  return uVar4;
}



/* 0x00249130 Curl_str2addr */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

undefined4 Curl_str2addr(char *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_10;
  
  local_10 = 0x259138;
  iVar1 = inet_pton(2,param_1,&local_10);
  if (iVar1 < 1) {
    uVar2 = 0;
  }
  else {
    uVar2 = Curl_ip2addr(2,&local_10,param_1,param_2);
  }
  return uVar2;
}



/* 0x00249190 Curl_rand */

/* WARNING: Function: __i686.get_pc_thunk.cx replaced with injection: get_pc_thunk_cx */

uint Curl_rand(void)

{
  DAT_00344eb4 = DAT_00344eb4 * 0x41c64e6d + 0x3039;
  return DAT_00344eb4 >> 0x10 | DAT_00344eb4 * 0x10000;
}



/* 0x002491c0 Curl_srand */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void Curl_srand(void)

{
  DAT_00344eb4 = time((time_t *)0x0);
  Curl_rand();
  Curl_rand();
  Curl_rand();
  return;
}



/* 0x00249740 curl_easy_escape */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

int curl_easy_escape(undefined4 param_1,char *param_2,size_t param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  uint local_2c;
  uint local_28;
  uint local_24;
  
  if (param_3 == 0) {
    param_3 = strlen(param_2);
  }
  local_2c = param_3 + 1;
  iVar2 = (*(code *)Curl_cmalloc)(local_2c);
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    if (local_2c == 1) {
      iVar4 = 0;
    }
    else {
      local_28 = local_2c;
      local_24 = local_2c;
      iVar4 = 0;
      pcVar5 = param_2;
      do {
        cVar1 = *pcVar5;
        switch(cVar1) {
        case '-':
        case '.':
        case '0':
        case '1':
        case '2':
        case '3':
        case '4':
        case '5':
        case '6':
        case '7':
        case '8':
        case '9':
        case 'A':
        case 'B':
        case 'C':
        case 'D':
        case 'E':
        case 'F':
        case 'G':
        case 'H':
        case 'I':
        case 'J':
        case 'K':
        case 'L':
        case 'M':
        case 'N':
        case 'O':
        case 'P':
        case 'Q':
        case 'R':
        case 'S':
        case 'T':
        case 'U':
        case 'V':
        case 'W':
        case 'X':
        case 'Y':
        case 'Z':
        case '_':
        case 'a':
        case 'b':
        case 'c':
        case 'd':
        case 'e':
        case 'f':
        case 'g':
        case 'h':
        case 'i':
        case 'j':
        case 'k':
        case 'l':
        case 'm':
        case 'n':
        case 'o':
        case 'p':
        case 'q':
        case 'r':
        case 's':
        case 't':
        case 'u':
        case 'v':
        case 'w':
        case 'x':
        case 'y':
        case 'z':
        case '~':
          *(char *)(iVar2 + iVar4) = cVar1;
          iVar4 = iVar4 + 1;
          break;
        default:
          local_28 = local_28 + 2;
          iVar3 = iVar2;
          if (local_24 < local_28) {
            local_24 = local_24 << 1;
            iVar3 = (*(code *)Curl_crealloc)(iVar2,local_24);
            if (iVar3 == 0) {
              (*(code *)Curl_cfree)(iVar2);
              return 0;
            }
          }
          iVar2 = iVar3 + iVar4;
          iVar4 = iVar4 + 3;
          curl_msnprintf(iVar2,4,"%%%02X",cVar1);
          iVar2 = iVar3;
        }
        pcVar5 = pcVar5 + 1;
      } while (pcVar5 != param_2 + param_3);
    }
    *(undefined1 *)(iVar2 + iVar4) = 0;
  }
  return iVar2;
}



/* 0x00249890 curl_escape */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void curl_escape(undefined4 param_1,undefined4 param_2)

{
  curl_easy_escape(0,param_1,param_2);
  return;
}



/* 0x002498d0 curl_easy_unescape */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int curl_easy_unescape(undefined4 param_1,char *param_2,size_t param_3,int *param_4)

{
  char cVar1;
  int iVar2;
  ulong uVar3;
  size_t sVar4;
  int iVar5;
  size_t local_34;
  byte local_23;
  byte local_22;
  undefined1 local_21;
  char *local_20 [3];
  undefined4 uStack_14;
  
  uStack_14 = 0x2598d9;
  if (param_3 == 0) {
    param_3 = strlen(param_2);
  }
  iVar2 = (*(code *)Curl_cmalloc)(param_3 + 1);
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    if ((int)param_3 < 1) {
      iVar5 = 0;
    }
    else {
      iVar5 = 0;
      local_34 = param_3 + 1;
      while( true ) {
        sVar4 = param_3;
        cVar1 = *param_2;
        if (((cVar1 == '%') &&
            (local_23 = param_2[1], (*(byte *)(__ctype_ + 1 + (uint)local_23) & 0x44) != 0)) &&
           (local_22 = param_2[2], (*(byte *)(__ctype_ + 1 + (uint)local_22) & 0x44) != 0)) {
          param_2 = param_2 + 2;
          local_21 = 0;
          uVar3 = strtoul((char *)&local_23,local_20,0x10);
          cVar1 = curlx_ultouc(uVar3);
          sVar4 = local_34 - 3;
        }
        iVar5 = iVar5 + 1;
        param_2 = param_2 + 1;
        *(char *)(iVar2 + -1 + iVar5) = cVar1;
        if ((int)(sVar4 - 1) < 1) break;
        param_3 = sVar4 - 1;
        local_34 = sVar4;
      }
    }
    *(undefined1 *)(iVar2 + iVar5) = 0;
    if (param_4 == (int *)0x0) {
      return iVar2;
    }
    *param_4 = iVar5;
  }
  return iVar2;
}



/* 0x00249a20 curl_unescape */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void curl_unescape(undefined4 param_1,undefined4 param_2)

{
  curl_easy_unescape(0,param_1,param_2,0);
  return;
}



/* 0x00249a60 curl_free */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void curl_free(int param_1)

{
  if (param_1 != 0) {
    (*(code *)Curl_cfree)(param_1);
  }
  return;
}



/* 0x0024a790 Curl_fileinfo_alloc */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

undefined4 * Curl_fileinfo_alloc(void)

{
  undefined4 *puVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  bool bVar5;
  byte bVar6;
  
  bVar6 = 0;
  puVar1 = (undefined4 *)(*(code *)Curl_cmalloc)(0x48);
  if (puVar1 != (undefined4 *)0x0) {
    bVar5 = ((uint)puVar1 & 1) != 0;
    uVar3 = 0x48;
    puVar4 = puVar1;
    if (bVar5) {
      *(undefined1 *)puVar1 = 0;
      puVar4 = (undefined4 *)((int)puVar1 + 1);
      uVar3 = 0x47;
    }
    if (((uint)puVar4 & 2) != 0) {
      *(undefined2 *)puVar4 = 0;
      uVar3 = uVar3 - 2;
      puVar4 = (undefined4 *)((int)puVar4 + 2);
    }
    for (uVar2 = uVar3 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar4 = 0;
      puVar4 = puVar4 + (uint)bVar6 * -2 + 1;
    }
    if ((uVar3 & 2) != 0) {
      *(undefined2 *)puVar4 = 0;
      puVar4 = (undefined4 *)((int)puVar4 + 2);
    }
    if (bVar5) {
      *(undefined1 *)puVar4 = 0;
      return puVar1;
    }
  }
  return puVar1;
}



/* 0x0024a830 Curl_fileinfo_dtor */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void Curl_fileinfo_dtor(undefined4 param_1,int param_2)

{
  if (param_2 != 0) {
    if (*(int *)(param_2 + 0x3c) != 0) {
      (*(code *)Curl_cfree)(*(int *)(param_2 + 0x3c));
    }
    (*(code *)Curl_cfree)(param_2);
  }
  return;
}



/* 0x0024a870 curl_getenv */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

undefined4 curl_getenv(char *param_1)

{
  char *pcVar1;
  undefined4 uVar2;
  
  pcVar1 = getenv(param_1);
  uVar2 = 0;
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    uVar2 = (*(code *)Curl_cstrdup)(pcVar1);
  }
  return uVar2;
}



/* 0x0024b200 Curl_http_connect */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

int Curl_http_connect(int *param_1,undefined1 *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *param_1;
  *(undefined1 *)(param_1 + 0x65) = 0;
  if (((((char)param_1[0x68] == '\0') || (*(char *)((int)param_1 + 0x197) == '\0')) ||
      (iVar2 = Curl_proxyCONNECT(param_1,0,param_1[0x20],(short)param_1[0x27]), iVar2 == 0)) &&
     (iVar2 = 0, *(char *)((int)param_1 + 0x1a1) == '\0')) {
    if ((*(byte *)(param_1[0x71] + 0x3c) & 1) == 0) {
      *param_2 = 1;
      return iVar2;
    }
    iVar2 = (uint)(*(int *)(iVar1 + 0x468) == 2) * 3 + 4;
  }
  return iVar2;
}



/* 0x0024b2a0 Curl_http_done */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

int Curl_http_done(int *param_1,int param_2,char param_3)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  
  iVar1 = *param_1;
  iVar8 = *(int *)(iVar1 + 0x8594);
  param_1[0x8a] = *(int *)(iVar1 + 0x124);
  param_1[0x8b] = *(int *)(iVar1 + 0xdc);
  param_1[0x88] = *(int *)(iVar1 + 0x104);
  param_1[0x89] = *(int *)(iVar1 + 0x154);
  if (iVar8 != 0) {
    puVar2 = *(undefined4 **)(iVar8 + 0x50);
    if (puVar2 != (undefined4 *)0x0) {
      (*(code *)Curl_cfree)(*puVar2);
      (*(code *)Curl_cfree)(puVar2);
      *(undefined4 *)(iVar8 + 0x50) = 0;
    }
    if (*(int *)(iVar1 + 0x1d8) == 3) {
      uVar3 = *(uint *)(iVar8 + 0x18);
      iVar5 = *(int *)(iVar8 + 0x1c);
      uVar4 = *(uint *)(iVar8 + 0x20);
      iVar6 = *(int *)(iVar8 + 0x24);
      *(uint *)(iVar1 + 0x2c) = uVar3 + *(uint *)(iVar8 + 0x20);
      *(uint *)(iVar1 + 0x30) = iVar5 + iVar6 + (uint)CARRY4(uVar3,uVar4);
      Curl_formclean(iVar8);
      if (*(FILE **)(iVar8 + 0x30) != (FILE *)0x0) {
        fclose(*(FILE **)(iVar8 + 0x30));
        *(undefined4 *)(iVar8 + 0x30) = 0;
      }
    }
    else if (*(int *)(iVar1 + 0x1d8) == 4) {
      uVar3 = *(uint *)(iVar8 + 0x18);
      iVar5 = *(int *)(iVar8 + 0x1c);
      uVar4 = *(uint *)(iVar8 + 0x20);
      iVar6 = *(int *)(iVar8 + 0x24);
      *(uint *)(iVar1 + 0x2c) = uVar3 + *(uint *)(iVar8 + 0x20);
      *(uint *)(iVar1 + 0x30) = iVar5 + iVar6 + (uint)CARRY4(uVar3,uVar4);
    }
    if (param_2 != 0) {
      return param_2;
    }
    if ((param_3 == '\0') && (*(char *)((int)param_1 + 0x19f) == '\0')) {
      uVar3 = *(uint *)(iVar1 + 0x3c);
      uVar7 = uVar3 + *(uint *)(iVar8 + 0x18);
      uVar4 = *(uint *)(iVar1 + 0x40);
      iVar8 = ((((int)uVar3 >> 0x1f) + *(int *)(iVar8 + 0x1c) +
               (uint)CARRY4(uVar3,*(uint *)(iVar8 + 0x18))) - ((int)uVar4 >> 0x1f)) -
              (uint)(uVar7 < uVar4);
      if ((iVar8 < 1) && ((iVar8 < 0 || (uVar7 == uVar4)))) {
        Curl_failf(iVar1,"Empty reply from server");
        return 0x34;
      }
    }
  }
  return 0;
}



/* 0x0024b570 Curl_checkheaders */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

undefined4 Curl_checkheaders(int param_1,char *param_2)

{
  undefined4 *puVar1;
  size_t sVar2;
  int iVar3;
  
  sVar2 = strlen(param_2);
  puVar1 = *(undefined4 **)(param_1 + 0x1a4);
  while( true ) {
    if (puVar1 == (undefined4 *)0x0) {
      return 0;
    }
    iVar3 = Curl_raw_nequal(*puVar1,param_2,sVar2);
    if (iVar3 != 0) break;
    puVar1 = (undefined4 *)puVar1[1];
  }
  return *puVar1;
}



/* 0x0024b5e0 Curl_http_auth_act */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

uint Curl_http_auth_act(int *param_1)

{
  int iVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  
  iVar1 = *param_1;
  iVar4 = *(int *)(iVar1 + 0x84);
  if (iVar4 - 100U < 100) {
    return 0;
  }
  if (*(char *)(iVar1 + 0x8524) != '\0') {
    return ~-(uint)(*(char *)(iVar1 + 600) == '\0') & 0x16;
  }
  cVar2 = '\0';
  if ((((char)param_1[0x66] != '\0') &&
      ((iVar4 == 0x191 || ((*(char *)((int)param_1 + 0x1a2) != '\0' && (iVar4 < 300)))))) &&
     (cVar2 = FUN_0025ab30(), cVar2 == '\0')) {
    *(undefined1 *)(iVar1 + 0x8524) = 1;
  }
  if ((*(char *)((int)param_1 + 0x199) == '\0') ||
     ((*(int *)(iVar1 + 0x84) != 0x197 &&
      ((*(char *)((int)param_1 + 0x1a2) == '\0' || (299 < *(int *)(iVar1 + 0x84))))))) {
LAB_0025b6c0:
    if (cVar2 == '\0') {
      if ((((*(int *)(iVar1 + 0x84) < 300) && (*(char *)(iVar1 + 0x8510) == '\0')) &&
          (*(char *)((int)param_1 + 0x1a2) != '\0')) &&
         ((*(uint *)(iVar1 + 0x1d8) & 0xfffffffb) != 1)) {
        iVar4 = (*(code *)Curl_cstrdup)(*(undefined4 *)(iVar1 + 0x358));
        *(int *)(iVar1 + 0xb8) = iVar4;
        if (iVar4 == 0) {
          return 0x1b;
        }
        *(undefined1 *)(iVar1 + 0x8510) = 1;
      }
      goto LAB_0025b720;
    }
  }
  else {
    cVar3 = FUN_0025ab30();
    if (cVar3 == '\0') {
      *(undefined1 *)(iVar1 + 0x8524) = 1;
      goto LAB_0025b6c0;
    }
  }
  Curl_safefree(*(undefined4 *)(iVar1 + 0xb8));
  iVar4 = (*(code *)Curl_cstrdup)(*(undefined4 *)(iVar1 + 0x358));
  *(int *)(iVar1 + 0xb8) = iVar4;
  if (iVar4 == 0) {
    return 0x1b;
  }
  if ((((*(uint *)(iVar1 + 0x1d8) & 0xfffffffb) != 1) && (*(char *)((int)param_1 + 0x1a3) == '\0'))
     && (uVar5 = FUN_0025ac80(), uVar5 != 0)) {
    return uVar5;
  }
LAB_0025b720:
  iVar4 = FUN_0025abc0();
  if (iVar4 == 0) {
    return 0;
  }
  Curl_failf(iVar1,"The requested URL returned error: %d",*(undefined4 *)(iVar1 + 0x84));
  return 0x16;
}



/* 0x0024b7d0 Curl_http_output_auth */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

int Curl_http_output_auth(int *param_1,undefined4 param_2,undefined4 param_3,char param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  char *pcVar5;
  
  iVar1 = *param_1;
  if (((*(char *)((int)param_1 + 0x197) == '\0') || (*(char *)((int)param_1 + 0x199) == '\0')) &&
     ((char)param_1[0x66] == '\0')) {
    *(undefined1 *)(iVar1 + 0x8510) = 1;
    *(undefined1 *)(iVar1 + 0x8520) = 1;
    return 0;
  }
  if ((*(int *)(iVar1 + 0x8504) != 0) && (*(int *)(iVar1 + 0x8508) == 0)) {
    *(int *)(iVar1 + 0x8508) = *(int *)(iVar1 + 0x8504);
  }
  if ((*(int *)(iVar1 + 0x8514) != 0) && (*(int *)(iVar1 + 0x8518) == 0)) {
    *(int *)(iVar1 + 0x8518) = *(int *)(iVar1 + 0x8514);
  }
  if ((*(char *)((int)param_1 + 0x197) == '\0') || ((char)param_1[0x68] != param_4)) {
    *(undefined1 *)(iVar1 + 0x8520) = 1;
  }
  else {
    iVar3 = *param_1;
    if (*(int *)(iVar1 + 0x8518) == 2) {
      iVar2 = Curl_output_digest(param_1,1,param_2,param_3);
      pcVar5 = "Digest";
      if (iVar2 != 0) {
        return iVar2;
      }
LAB_0025ba44:
      puVar4 = &DAT_002ba850;
      if ((undefined1 *)param_1[0x43] != (undefined1 *)0x0) {
        puVar4 = (undefined1 *)param_1[0x43];
      }
      Curl_infof(iVar3,"%s auth using %s with user \'%s\'\n","Proxy",pcVar5,puVar4);
      *(byte *)(iVar1 + 0x8521) = *(byte *)(iVar1 + 0x8520) ^ 1;
    }
    else {
      if (*(int *)(iVar1 + 0x8518) == 1) {
        if ((*(char *)((int)param_1 + 0x199) != '\0') &&
           (iVar2 = Curl_checkheaders(iVar3,"Proxy-authorization:"), iVar2 == 0)) {
          iVar2 = FUN_0025aea0();
          if (iVar2 != 0) {
            return iVar2;
          }
          *(undefined1 *)(iVar1 + 0x8520) = 1;
          pcVar5 = "Basic";
          goto LAB_0025ba44;
        }
        *(undefined1 *)(iVar1 + 0x8520) = 1;
      }
      *(undefined1 *)(iVar1 + 0x8521) = 0;
    }
  }
  if ((((*(char *)(iVar1 + 0x8490) != '\0') && (*(char *)((int)param_1 + 0x1a6) == '\0')) &&
      (*(int *)(iVar1 + 0x8494) != 0)) &&
     ((*(char *)(iVar1 + 0x25b) == '\0' &&
      (iVar3 = Curl_raw_equal(*(int *)(iVar1 + 0x8494),param_1[0x20]), iVar3 == 0)))) {
    *(undefined1 *)(iVar1 + 0x8510) = 1;
    return 0;
  }
  iVar3 = *param_1;
  if (*(int *)(iVar1 + 0x8508) == 2) {
    iVar2 = Curl_output_digest(param_1,0,param_2,param_3);
    pcVar5 = "Digest";
    if (iVar2 == 0) {
LAB_0025b96e:
      puVar4 = &DAT_002ba850;
      if ((undefined1 *)param_1[0x41] != (undefined1 *)0x0) {
        puVar4 = (undefined1 *)param_1[0x41];
      }
      Curl_infof(iVar3,"%s auth using %s with user \'%s\'\n","Server",pcVar5,puVar4);
      *(byte *)(iVar1 + 0x8511) = *(byte *)(iVar1 + 0x8510) ^ 1;
      return 0;
    }
  }
  else if (*(int *)(iVar1 + 0x8508) == 1) {
    if (((char)param_1[0x66] != '\0') &&
       (iVar2 = Curl_checkheaders(iVar3,"Authorization:"), iVar2 == 0)) {
      iVar2 = FUN_0025aea0();
      if (iVar2 != 0) {
        return iVar2;
      }
      *(undefined1 *)(iVar1 + 0x8510) = 1;
      pcVar5 = "Basic";
      goto LAB_0025b96e;
    }
    *(undefined1 *)(iVar1 + 0x8510) = 1;
    iVar2 = 0;
    *(undefined1 *)(iVar1 + 0x8511) = 0;
  }
  else {
    *(undefined1 *)(iVar1 + 0x8511) = 0;
    iVar2 = 0;
  }
  return iVar2;
}



/* 0x0024bad0 Curl_http_input_auth */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 Curl_http_input_auth(int *param_1,int param_2,int param_3)

{
  byte *pbVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  byte *pbVar6;
  uint *local_20;
  
  iVar3 = *param_1;
  if (param_2 == 0x197) {
    pbVar6 = (byte *)(param_3 + 0x13);
    local_20 = (uint *)(iVar3 + 0x85d8);
    iVar5 = iVar3 + 0x8514;
  }
  else {
    pbVar6 = (byte *)(param_3 + 0x11);
    local_20 = (uint *)(iVar3 + 0x85dc);
    iVar5 = iVar3 + 0x8504;
  }
  if (*pbVar6 != 0) {
    bVar2 = *(byte *)(__ctype_ + 1 + (uint)*pbVar6);
    while ((bVar2 & 8) != 0) {
      pbVar1 = pbVar6 + 1;
      pbVar6 = pbVar6 + 1;
      if (*pbVar1 == 0) break;
      bVar2 = *(byte *)(__ctype_ + 1 + (uint)*pbVar1);
    }
  }
  iVar4 = Curl_raw_nequal("Digest",pbVar6,6);
  if (iVar4 == 0) {
    iVar4 = Curl_raw_nequal("Basic",pbVar6,5);
    if (iVar4 == 0) {
      return 0;
    }
    *local_20 = *local_20 | 1;
    *(uint *)(iVar5 + 8) = *(uint *)(iVar5 + 8) | 1;
    if (*(int *)(iVar5 + 4) != 1) {
      return 0;
    }
    *(undefined4 *)(iVar5 + 8) = 0;
  }
  else {
    if ((*(byte *)(iVar5 + 8) & 2) != 0) {
      Curl_infof(iVar3,"Ignoring duplicate digest auth header.\n");
      return 0;
    }
    *local_20 = *local_20 | 2;
    *(uint *)(iVar5 + 8) = *(uint *)(iVar5 + 8) | 2;
    iVar5 = Curl_input_digest(param_1,param_2 == 0x197,pbVar6);
    if (iVar5 == 4) {
      return 0;
    }
  }
  Curl_infof(iVar3,"Authentication problem. Ignoring this.\n");
  *(undefined1 *)(iVar3 + 0x8524) = 1;
  return 0;
}



/* 0x0024bc30 Curl_add_buffer_init */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void Curl_add_buffer_init(void)

{
  (*(code *)Curl_ccalloc)(1,0xc);
  return;
}



/* 0x0024bc60 Curl_add_buffer_send */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

int Curl_add_buffer_send(int *param_1,int *param_2,int *param_3,int param_4,int param_5)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  size_t __n;
  void *local_40;
  uint local_34;
  uint local_20 [3];
  undefined4 uStack_14;
  
  uStack_14 = 0x25bc69;
  local_40 = (void *)*param_1;
  iVar4 = param_2[param_5 + 0x4c];
  iVar2 = *(int *)(*param_2 + 0x8594);
  uVar3 = param_1[2];
  __n = uVar3;
  if ((*(byte *)(param_2[0x70] + 0x3c) & 1) != 0) {
    __n = 0x4000;
    if (uVar3 < 0x4001) {
      __n = uVar3;
    }
    memcpy((void *)(*param_2 + 0x4485),local_40,__n);
    local_40 = (void *)(*param_2 + 0x4485);
  }
  iVar4 = Curl_write(param_2,iVar4,local_40,__n,local_20);
  if (iVar4 == 0) {
    local_34 = local_20[0];
    uVar6 = uVar3 - param_4;
    if (local_20[0] < uVar3 - param_4) {
      uVar6 = local_20[0];
    }
    uVar5 = local_20[0] - uVar6;
    if (*(char *)(*param_2 + 0x268) != '\0') {
      Curl_debug(*param_2,2,local_40,uVar6,param_2);
      local_34 = local_20[0];
      if (uVar6 < local_20[0]) {
        Curl_debug(*param_2,4,uVar6 + (int)local_40,uVar5,param_2);
        local_34 = local_20[0];
      }
    }
    if (uVar5 == 0) {
      *param_3 = *param_3 + local_34;
      if (iVar2 == 0) {
        if (uVar3 != local_34) {
          return 0x37;
        }
        *(undefined1 *)((int)param_2 + 0x201) = 0;
        goto LAB_0025bdd0;
      }
    }
    else {
      puVar1 = (uint *)(iVar2 + 0x20);
      uVar6 = *puVar1;
      *puVar1 = *puVar1 + uVar5;
      *(int *)(iVar2 + 0x24) = *(int *)(iVar2 + 0x24) + (uint)CARRY4(uVar6,uVar5);
      *param_3 = *param_3 + local_34;
    }
    if (uVar3 != local_34) {
      iVar4 = *param_1;
      *(int *)(iVar2 + 0x38) = param_2[0x8a];
      *(int *)(iVar2 + 0x3c) = param_2[0x8b];
      *(undefined4 *)(iVar2 + 0x44) = *(undefined4 *)(iVar2 + 4);
      *(undefined4 *)(iVar2 + 0x40) = *(undefined4 *)(iVar2 + 0xc);
      *(undefined4 *)(iVar2 + 0x48) = *(undefined4 *)(iVar2 + 8);
      param_2[0x8a] = (int)&LAB_0025afc0;
      param_2[0x8b] = (int)param_2;
      *(uint *)(iVar2 + 4) = uVar3 - local_34;
      *(uint *)(iVar2 + 0xc) = iVar4 + local_34;
      *(undefined4 *)(iVar2 + 8) = 0;
      *(undefined4 *)(iVar2 + 0x4c) = 1;
      *(int **)(iVar2 + 0x50) = param_1;
      return 0;
    }
    *(undefined4 *)(iVar2 + 0x4c) = 2;
    iVar2 = *param_1;
  }
  else {
LAB_0025bdd0:
    iVar2 = *param_1;
  }
  if (iVar2 != 0) {
    (*(code *)Curl_cfree)(iVar2);
  }
  (*(code *)Curl_cfree)(param_1);
  return iVar4;
}



/* 0x0024bee0 Curl_add_buffer */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

undefined4 Curl_add_buffer(int *param_1,void *param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = param_1[2];
  iVar1 = *param_1;
  if (~param_3 < uVar2) {
LAB_0025bf90:
    Curl_safefree(iVar1);
    (*(code *)Curl_cfree)(param_1);
    return 0x1b;
  }
  if ((iVar1 == 0) || (param_1[1] - 1U < param_3 + uVar2)) {
    iVar3 = -1;
    if ((-1 < (int)param_3) && (-1 < (int)uVar2)) {
      if (uVar2 * 2 <= ~(param_3 * 2)) {
        iVar3 = (uVar2 + param_3) * 2;
      }
    }
    if (iVar1 == 0) {
      iVar1 = (*(code *)Curl_cmalloc)(iVar3);
    }
    else {
      iVar1 = (*(code *)Curl_crealloc)(iVar1,iVar3);
    }
    if (iVar1 == 0) {
      iVar1 = *param_1;
      goto LAB_0025bf90;
    }
    *param_1 = iVar1;
    uVar2 = param_1[2];
    param_1[1] = iVar3;
  }
  memcpy((void *)(iVar1 + uVar2),param_2,param_3);
  param_1[2] = param_1[2] + param_3;
  return 0;
}



/* 0x0024bfd0 Curl_add_bufferf */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

undefined4 Curl_add_bufferf(int *param_1,undefined4 param_2,undefined1 param_3)

{
  char *__s;
  size_t sVar1;
  undefined4 uVar2;
  
  __s = (char *)curl_mvaprintf(param_2,&param_3);
  if (__s != (char *)0x0) {
    sVar1 = strlen(__s);
    uVar2 = Curl_add_buffer(param_1,__s,sVar1);
    (*(code *)Curl_cfree)(__s);
    return uVar2;
  }
  if (*param_1 != 0) {
    (*(code *)Curl_cfree)(*param_1);
  }
  (*(code *)Curl_cfree)(param_1);
  return 0x1b;
}



/* 0x0024c060 Curl_compareheader */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 Curl_compareheader(int param_1,char *param_2,char *param_3)

{
  byte bVar1;
  size_t sVar2;
  int iVar3;
  char *pcVar4;
  uint uVar5;
  byte *__s;
  
  sVar2 = strlen(param_2);
  iVar3 = Curl_raw_nequal(param_1,param_2,sVar2);
  if (iVar3 != 0) {
    __s = (byte *)(param_1 + sVar2);
    bVar1 = *__s;
    while ((bVar1 != 0 && ((*(byte *)(__ctype_ + 1 + (uint)bVar1) & 8) != 0))) {
      bVar1 = __s[1];
      __s = __s + 1;
    }
    pcVar4 = strchr((char *)__s,0xd);
    if ((pcVar4 == (char *)0x0) && (pcVar4 = strchr((char *)__s,10), pcVar4 == (char *)0x0)) {
      pcVar4 = strchr((char *)__s,0);
    }
    sVar2 = strlen(param_3);
    for (uVar5 = (int)pcVar4 - (int)__s; sVar2 <= uVar5; uVar5 = uVar5 - 1) {
      iVar3 = Curl_raw_nequal(__s,param_3,sVar2);
      if (iVar3 != 0) {
        return 1;
      }
      __s = __s + 1;
    }
  }
  return 0;
}



/* 0x0024c210 Curl_add_custom_headers */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int Curl_add_custom_headers(int *param_1,undefined4 param_2)

{
  byte bVar1;
  char *pcVar2;
  int iVar3;
  char *__s;
  undefined4 *puVar4;
  
  puVar4 = *(undefined4 **)(*param_1 + 0x1a4);
  if (puVar4 != (undefined4 *)0x0) {
    do {
      __s = (char *)*puVar4;
      pcVar2 = strchr(__s,0x3a);
      if (pcVar2 != (char *)0x0) {
        bVar1 = pcVar2[1];
        while (bVar1 != 0) {
          if ((*(byte *)(__ctype_ + 1 + (uint)bVar1) & 8) == 0) {
            if (param_1[0x7b] != 0) {
              iVar3 = Curl_raw_nequal("Host:",__s,5);
              if (iVar3 != 0) break;
              __s = (char *)*puVar4;
            }
            if (*(int *)(*param_1 + 0x1d8) == 3) {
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
            iVar3 = Curl_add_bufferf(param_2,&DAT_002bea27,__s);
            if (iVar3 != 0) {
              return iVar3;
            }
            puVar4 = (undefined4 *)puVar4[1];
            goto joined_r0x0025c327;
          }
          bVar1 = pcVar2[2];
          pcVar2 = pcVar2 + 1;
        }
      }
      puVar4 = (undefined4 *)puVar4[1];
joined_r0x0025c327:
    } while (puVar4 != (undefined4 *)0x0);
  }
  return 0;
}



/* 0x0024c390 Curl_add_timecondition */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

int Curl_add_timecondition(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  int local_38;
  int local_34;
  int local_30;
  undefined4 uStack_14;
  
  uStack_14 = 0x25c399;
  iVar2 = param_1 + 0x484;
  iVar1 = Curl_gmtime(*(undefined4 *)(param_1 + 0x1d4),&local_48);
  if (iVar1 != 0) {
    Curl_failf(param_1,"Invalid TIMEVALUE\n");
    return iVar1;
  }
  iVar1 = 6;
  if (local_30 != 0) {
    iVar1 = local_30 + -1;
  }
  curl_msnprintf(iVar2,0x3fff,"%s, %02d %s %4d %02d:%02d:%02d GMT",(&Curl_wkday)[iVar1],local_3c,
                 (&Curl_month)[local_38],local_34 + 0x76c,local_40,local_44,local_48);
  if (*(int *)(param_1 + 0x1d0) == 2) {
    iVar2 = Curl_add_bufferf(param_2,"If-Unmodified-Since: %s\r\n",iVar2);
    return iVar2;
  }
  if (*(int *)(param_1 + 0x1d0) == 3) {
    iVar2 = Curl_add_bufferf(param_2,"Last-Modified: %s\r\n",iVar2);
    return iVar2;
  }
  iVar2 = Curl_add_bufferf(param_2,"If-Modified-Since: %s\r\n",iVar2);
  return iVar2;
}



/* 0x0024c500 Curl_http */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int Curl_http(int *param_1,undefined1 *param_2)

{
  short sVar1;
  undefined1 uVar2;
  char cVar3;
  int iVar4;
  undefined1 *puVar5;
  char *pcVar6;
  char *pcVar7;
  size_t sVar8;
  size_t __n;
  size_t sVar9;
  char *pcVar10;
  size_t __n_00;
  int iVar11;
  undefined1 *puVar12;
  undefined1 *puVar13;
  undefined1 *puVar14;
  undefined1 *puVar15;
  int *piVar16;
  undefined4 uVar17;
  int iVar18;
  undefined1 *puVar19;
  uint uVar20;
  undefined1 *puVar21;
  undefined4 *puVar22;
  uint uVar23;
  undefined *puVar24;
  int iVar25;
  byte bVar26;
  undefined1 *puVar27;
  int *piVar28;
  bool bVar29;
  byte bVar30;
  uint uVar31;
  uint local_84;
  undefined *local_80;
  char *local_7c;
  undefined *local_70;
  int *local_6c;
  char *local_64;
  undefined *local_60;
  uint local_5c;
  int local_58;
  undefined *local_54;
  char *local_50;
  undefined4 local_30;
  undefined1 local_29 [4];
  undefined4 local_25;
  undefined1 local_21;
  int local_20;
  undefined4 uStack_14;
  
  bVar30 = 0;
  uStack_14 = 0x25c509;
  local_29 = (undefined1  [4])0x0;
  iVar18 = *param_1;
  local_20 = ___stack_chk_guard;
  local_25 = 0;
  local_21 = 0;
  local_7c = *(char **)(iVar18 + 0x8574);
  iVar25 = param_1[0x20];
  uVar23 = *(uint *)(iVar18 + 0x1d8);
  *param_2 = 1;
  Curl_reset_reqproto(param_1);
  local_6c = *(int **)(iVar18 + 0x8594);
  if (local_6c == (int *)0x0) {
    local_6c = (int *)(*(code *)Curl_ccalloc)(1,0x54);
    if (local_6c != (int *)0x0) {
      *(int **)(iVar18 + 0x8594) = local_6c;
      goto LAB_0025c58f;
    }
  }
  else {
LAB_0025c58f:
    if (*(char *)(iVar18 + 0x8490) == '\0') {
      if (*(int *)(iVar18 + 0x8494) != 0) {
        (*(code *)Curl_cfree)(*(int *)(iVar18 + 0x8494));
      }
      iVar4 = (*(code *)Curl_cstrdup)(param_1[0x20]);
      *(int *)(iVar18 + 0x8494) = iVar4;
      if (iVar4 == 0) goto LAB_0025c800;
    }
    if ((*(byte *)(param_1[0x70] + 0x38) & 5) == 0) {
      local_70 = *(undefined **)(iVar18 + 0x2a8);
    }
    else {
      uVar31 = 4;
      if (*(char *)(iVar18 + 0x261) == '\0') {
        uVar31 = uVar23;
      }
      local_70 = *(undefined **)(iVar18 + 0x2a8);
      uVar23 = uVar31;
    }
    if ((local_70 == (undefined *)0x0) &&
       (local_70 = &DAT_002be3fc, *(char *)(iVar18 + 0x25f) == '\0')) {
      if (uVar23 == 4) {
        local_70 = &DAT_002bea8a;
      }
      else if (uVar23 < 5) {
        if (uVar23 < 2) goto LAB_0025d20b;
        local_70 = &DAT_002bea85;
      }
      else if (uVar23 != 5) {
LAB_0025d20b:
        local_70 = &DAT_002be401;
      }
    }
    iVar4 = Curl_checkheaders(iVar18,"User-Agent:");
    if ((iVar4 != 0) && (param_1[0x76] != 0)) {
      (*(code *)Curl_cfree)(param_1[0x76]);
      param_1[0x76] = 0;
    }
    iVar4 = Curl_http_output_auth(param_1,local_70,local_7c,0);
    if (iVar4 != 0) goto LAB_0025c805;
    if (*(char *)(iVar18 + 0x8511) == '\0') {
      if ((*(char *)(iVar18 + 0x8521) == '\0') || ((uVar23 & 0xfffffffb) == 1)) goto LAB_0025c668;
LAB_0025cad8:
      *(undefined1 *)((int)param_1 + 0x1a2) = 1;
    }
    else {
      if ((uVar23 & 0xfffffffb) != 1) goto LAB_0025cad8;
LAB_0025c668:
      *(undefined1 *)((int)param_1 + 0x1a2) = 0;
    }
    Curl_safefree(param_1[0x7a]);
    if ((*(int *)(iVar18 + 0x360) == 0) ||
       (iVar4 = Curl_checkheaders(iVar18,"Referer:"), iVar4 != 0)) {
      param_1[0x7a] = 0;
    }
    else {
      iVar4 = curl_maprintf("Referer: %s\r\n",*(undefined4 *)(iVar18 + 0x360));
      param_1[0x7a] = iVar4;
    }
    if ((*(int *)(iVar18 + 0x2a0) == 0) || (iVar4 = Curl_checkheaders(iVar18,"Cookie:"), iVar4 != 0)
       ) {
      local_60 = (undefined *)0x0;
    }
    else {
      local_60 = *(undefined **)(iVar18 + 0x2a0);
    }
    iVar4 = Curl_checkheaders(iVar18,"Accept-Encoding:");
    if ((iVar4 == 0) && (*(int *)(iVar18 + 0x2b0) != 0)) {
      Curl_safefree(param_1[0x77]);
      iVar4 = curl_maprintf("Accept-Encoding: %s\r\n",*(undefined4 *)(iVar18 + 0x2b0));
      param_1[0x77] = iVar4;
      if (iVar4 == 0) goto LAB_0025c800;
    }
    iVar4 = Curl_checkheaders(iVar18,"Transfer-Encoding:");
    if (iVar4 == 0) {
      if ((((*(byte *)(param_1[0x70] + 0x38) & 1) == 0) || (*(char *)(iVar18 + 0x261) == '\0')) ||
         ((*(uint *)(iVar18 + 0x17c) & *(uint *)(iVar18 + 0x180)) != 0xffffffff)) {
        *(undefined1 *)(iVar18 + 0xc5) = 0;
        local_64 = "";
      }
      else {
        if (*(char *)((int)param_1 + 0x1a2) == '\0') {
          if ((*(int *)(iVar18 + 0x1dc) != 2) &&
             ((*(int *)(iVar18 + 0x1dc) == 1 ||
              ((param_1[0x46] != 0xb && ((param_1[0x46] == 10 || (*(int *)(iVar18 + 0x8558) == 10)))
               ))))) {
            Curl_failf(iVar18,"Chunky upload is not supported by HTTP 1.0");
            iVar4 = 0x19;
            goto LAB_0025c805;
          }
          *(undefined1 *)(iVar18 + 0xc5) = 1;
        }
        else if (*(char *)(iVar18 + 0xc5) == '\0') {
          local_64 = "";
          goto LAB_0025c731;
        }
        local_64 = "Transfer-Encoding: chunked\r\n";
      }
    }
    else {
      uVar2 = Curl_compareheader(iVar4,"Transfer-Encoding:","chunked");
      *(undefined1 *)(iVar18 + 0xc5) = uVar2;
      local_64 = "";
    }
LAB_0025c731:
    Curl_safefree(param_1[0x7b]);
    iVar4 = Curl_checkheaders(iVar18,"Host:");
    if ((iVar4 == 0) ||
       ((*(char *)(iVar18 + 0x8490) != '\0' &&
        (iVar4 = Curl_raw_equal(*(undefined4 *)(iVar18 + 0x8494),param_1[0x20]), iVar4 == 0)))) {
      sVar1 = (short)param_1[0x27];
      if ((((*(uint *)(param_1[0x71] + 0x38) & 2) == 0) || (sVar1 != 0x1bb)) &&
         (((*(uint *)(param_1[0x71] + 0x38) & 1) == 0 || (sVar1 != 0x50)))) {
        if (*(char *)((int)param_1 + 0x19a) == '\0') {
          puVar5 = &DAT_002ba850;
          puVar12 = puVar5;
        }
        else {
          puVar5 = &DAT_002be4af;
          puVar12 = &DAT_002be4b1;
        }
        iVar4 = curl_maprintf("Host: %s%s%s:%hu\r\n",puVar12,iVar25,puVar5,sVar1);
        param_1[0x7b] = iVar4;
      }
      else {
        if (*(char *)((int)param_1 + 0x19a) == '\0') {
          puVar5 = &DAT_002ba850;
          puVar12 = puVar5;
        }
        else {
          puVar5 = &DAT_002be4af;
          puVar12 = &DAT_002be4b1;
        }
        iVar4 = curl_maprintf("Host: %s%s%s\r\n",puVar12,iVar25,puVar5);
        param_1[0x7b] = iVar4;
      }
      if (iVar4 != 0) goto LAB_0025c90f;
    }
    else {
      pcVar10 = (char *)FUN_0025b0e0();
      if (pcVar10 != (char *)0x0) {
        if (*pcVar10 == '\0') {
          (*(code *)Curl_cfree)(pcVar10);
        }
        else {
          pcVar6 = strchr(pcVar10,0x3a);
          if (pcVar6 != (char *)0x0) {
            *pcVar6 = '\0';
          }
          Curl_safefree(param_1[0x7c]);
          param_1[0x7c] = (int)pcVar10;
        }
        param_1[0x7b] = 0;
LAB_0025c90f:
        if ((*(char *)((int)param_1 + 0x197) == '\0') || ((char)param_1[0x68] != '\0')) {
          bVar26 = 0;
        }
        else {
          pcVar10 = (char *)param_1[0x21];
          pcVar6 = (char *)param_1[0x20];
          local_7c = *(char **)(iVar18 + 0x358);
          if (pcVar10 != pcVar6) {
            pcVar7 = strstr(local_7c,pcVar10);
            if (pcVar7 != (char *)0x0) {
              sVar8 = strlen(pcVar10);
              __n = strlen(pcVar6);
              sVar9 = strlen(local_7c);
              pcVar10 = (char *)(*(code *)Curl_cmalloc)((sVar9 + __n + 1) - sVar8);
              if (pcVar10 == (char *)0x0) goto LAB_0025c800;
              __n_00 = (int)pcVar7 - (int)local_7c;
              memcpy(pcVar10,local_7c,__n_00);
              memcpy(pcVar10 + __n_00,(void *)param_1[0x20],__n);
              memcpy(pcVar10 + __n + __n_00,pcVar7 + sVar8,
                     (size_t)(local_7c + (((sVar9 - (int)pcVar7) + 1) - sVar8)));
              if (*(char *)(iVar18 + 0x35c) != '\0') {
                (*(code *)Curl_cfree)(*(undefined4 *)(iVar18 + 0x358));
              }
              *(char **)(iVar18 + 0x358) = pcVar10;
              *(undefined1 *)(iVar18 + 0x35c) = 1;
              local_7c = pcVar10;
            }
          }
          bVar26 = 0;
          iVar4 = Curl_raw_nequal("ftp://",local_7c,6);
          if (iVar4 != 0) {
            if (*(char *)(iVar18 + 0x294) != '\0') {
              pcVar10 = strstr(local_7c,";type=");
              if (pcVar10 == (char *)0x0) {
LAB_0025d779:
                puVar22 = (undefined4 *)local_29;
                if (**(char **)(iVar18 + 0x8574) == '\0') {
                  sVar8 = strlen(local_7c);
                  puVar22 = (undefined4 *)local_29;
                  if (local_7c[sVar8 - 1] != '/') {
                    local_29[0] = 0x2f;
                    puVar22 = (undefined4 *)((int)local_29 + 1);
                  }
                }
                curl_msnprintf(puVar22,8,";type=%c",
                               (-(*(char *)(iVar18 + 0x253) == '\0') & 8U) + 0x61);
              }
              else if ((pcVar10[6] != '\0') && (pcVar10[7] == '\0')) {
                cVar3 = Curl_raw_toupper((int)pcVar10[6]);
                if ((8 < (byte)(cVar3 + 0xbfU)) || ((1 << (cVar3 + 0xbfU & 0x1f) & 0x109U) == 0))
                goto LAB_0025d779;
              }
            }
            bVar26 = 0;
            if ((char)param_1[0x66] != '\0') {
              bVar26 = *(byte *)((int)param_1 + 0x1a7) ^ 1;
            }
          }
        }
        if (uVar23 == 3) {
          uVar17 = Curl_checkheaders(iVar18,"Content-Type:");
          iVar4 = Curl_getformdata(iVar18,local_6c,*(undefined4 *)(iVar18 + 0x1a8),uVar17,
                                   local_6c + 1);
          if (iVar4 != 0) goto LAB_0025c805;
        }
        iVar4 = Curl_checkheaders(iVar18,"Accept:");
        pcVar10 = (char *)0x0;
        if (iVar4 == 0) {
          pcVar10 = "Accept: */*\r\n";
        }
        local_6c[5] = (int)pcVar10;
        if (uVar23 - 2 < 3) {
          iVar4 = *(int *)(iVar18 + 0x8584);
          if (iVar4 != 0 || *(int *)(iVar18 + 0x8580) != 0) {
            if (iVar4 < 0) {
              *(undefined4 *)(iVar18 + 0x8580) = 0;
              *(undefined4 *)(iVar18 + 0x8584) = 0;
            }
            else if (*(char *)(iVar18 + 0x8490) == '\0') {
              if (((code *)param_1[0x88] != (code *)0x0) &&
                 (iVar4 = (*(code *)param_1[0x88])(param_1[0x89],*(int *)(iVar18 + 0x8580),iVar4,0),
                 iVar4 != 0)) {
                if (iVar4 != 2) {
                  Curl_failf(iVar18,"Could not seek stream");
                  iVar4 = 0x1a;
                  goto LAB_0025c805;
                }
                uVar31 = *(uint *)(iVar18 + 0x8580);
                iVar4 = *(int *)(iVar18 + 0x8584);
                local_5c = 0;
                local_58 = 0;
                do {
                  iVar4 = (iVar4 - local_58) - (uint)(uVar31 < local_5c);
                  if ((iVar4 < 1) && ((iVar4 < 0 || (uVar31 - local_5c < 0x4001)))) {
                    uVar31 = curlx_sotouz(uVar31 - local_5c,iVar4);
                  }
                  else {
                    uVar31 = 0x4000;
                  }
                  uVar20 = (**(code **)(iVar18 + 0x124))
                                     (iVar18 + 0x484,1,uVar31,*(undefined4 *)(iVar18 + 0xdc));
                  bVar29 = CARRY4(local_5c,uVar20);
                  local_5c = local_5c + uVar20;
                  local_58 = local_58 + (uint)bVar29;
                  if ((uVar31 < uVar20) || (uVar20 == 0)) {
                    Curl_failf(iVar18,"Could only read %lld bytes from the input",local_5c,local_58)
                    ;
                    iVar4 = 0x1a;
                    goto LAB_0025c805;
                  }
                  iVar4 = *(int *)(iVar18 + 0x8584);
                  uVar31 = *(uint *)(iVar18 + 0x8580);
                } while ((local_58 <= iVar4) && ((local_58 < iVar4 || (local_5c < uVar31))));
              }
              iVar4 = *(int *)(iVar18 + 0x180);
              uVar31 = *(uint *)(iVar18 + 0x17c);
              if ((0 < iVar4) || ((-1 < iVar4 && (uVar31 != 0)))) {
                iVar11 = uVar31 - *(uint *)(iVar18 + 0x8580);
                *(int *)(iVar18 + 0x17c) = iVar11;
                iVar4 = (iVar4 - *(int *)(iVar18 + 0x8584)) -
                        (uint)(uVar31 < *(uint *)(iVar18 + 0x8580));
                *(int *)(iVar18 + 0x180) = iVar4;
                if ((iVar4 < 1) && ((iVar4 < 0 || (iVar11 == 0)))) {
                  Curl_failf(iVar18,"File already completely uploaded");
                  iVar4 = 0x12;
                  goto LAB_0025c805;
                }
              }
            }
          }
        }
        if (*(char *)(iVar18 + 0x8579) != '\0') {
          if ((uVar23 & 0xfffffffb) == 1) {
            iVar4 = Curl_checkheaders(iVar18,"Range:");
            if (iVar4 == 0) {
              if (param_1[0x79] != 0) {
                (*(code *)Curl_cfree)(param_1[0x79]);
              }
              iVar4 = curl_maprintf("Range: bytes=%s\r\n",*(undefined4 *)(iVar18 + 0x857c));
              param_1[0x79] = iVar4;
            }
            else if (uVar23 != 1) goto LAB_0025cb79;
          }
          else {
LAB_0025cb79:
            iVar4 = Curl_checkheaders(iVar18,"Content-Range:");
            if (iVar4 == 0) {
              if (param_1[0x79] != 0) {
                (*(code *)Curl_cfree)(param_1[0x79]);
              }
              if (*(int *)(iVar18 + 0x1a0) < 0) {
                iVar4 = *(int *)(iVar18 + 0x17c);
                iVar4 = curl_maprintf("Content-Range: bytes 0-%lld/%lld\r\n",iVar4 + -1,
                                      *(int *)(iVar18 + 0x180) + -1 + (uint)(iVar4 != 0),iVar4,
                                      *(int *)(iVar18 + 0x180));
                param_1[0x79] = iVar4;
              }
              else {
                uVar31 = *(uint *)(iVar18 + 0x8580);
                if (*(int *)(iVar18 + 0x8584) == 0 && uVar31 == 0) {
                  iVar4 = curl_maprintf("Content-Range: bytes %s/%lld\r\n",
                                        *(undefined4 *)(iVar18 + 0x857c),
                                        *(undefined4 *)(iVar18 + 0x17c),
                                        *(undefined4 *)(iVar18 + 0x180));
                  param_1[0x79] = iVar4;
                }
                else {
                  iVar4 = uVar31 + *(uint *)(iVar18 + 0x17c);
                  iVar11 = *(int *)(iVar18 + 0x8584) + *(int *)(iVar18 + 0x180) +
                           (uint)CARRY4(uVar31,*(uint *)(iVar18 + 0x17c));
                  iVar4 = curl_maprintf("Content-Range: bytes %s%lld/%lld\r\n",
                                        *(undefined4 *)(iVar18 + 0x857c),iVar4 + -1,
                                        iVar11 + -1 + (uint)(iVar4 != 0),iVar4,iVar11);
                  param_1[0x79] = iVar4;
                }
              }
              if (iVar4 == 0) goto LAB_0025c800;
            }
          }
        }
        if (*(int *)(iVar18 + 0x1dc) == 2) {
LAB_0025cfe8:
          local_54 = &DAT_002beab9;
        }
        else if (*(int *)(iVar18 + 0x1dc) == 1) {
          local_54 = &DAT_002beabd;
        }
        else {
          if (param_1[0x46] == 0xb) goto LAB_0025cfe8;
          if (param_1[0x46] == 10) {
            local_54 = &DAT_002beabd;
          }
          else {
            local_54 = &DAT_002beab9;
            if (*(int *)(iVar18 + 0x8558) == 10) {
              local_54 = &DAT_002beabd;
            }
          }
        }
        iVar11 = Curl_add_buffer_init();
        if (iVar11 != 0) {
          iVar4 = Curl_add_bufferf(iVar11,&DAT_002beba7,local_70);
          if (iVar4 != 0) goto LAB_0025c805;
          if (bVar26 == 0) {
            sVar8 = strlen(local_7c);
            iVar4 = Curl_add_buffer(iVar11,local_7c,sVar8);
          }
          else {
            iVar4 = Curl_add_bufferf(iVar11,"ftp://%s:%s@%s",param_1[0x41],param_1[0x42],
                                     local_7c + 6);
          }
          if (iVar4 != 0) goto LAB_0025c805;
          local_50 = "";
          if ((*(char *)((int)param_1 + 0x197) != '\0') && ((char)param_1[0x68] == '\0')) {
            iVar4 = Curl_checkheaders(iVar18,"Proxy-Connection:");
            pcVar10 = "Proxy-Connection: Keep-Alive\r\n";
            if (iVar4 != 0) {
              pcVar10 = local_50;
            }
            local_50 = pcVar10;
          }
          if (*(int *)(iVar18 + 0x360) == 0) {
            puVar5 = &DAT_002ba850;
          }
          else {
            puVar5 = &DAT_002ba850;
            if ((undefined1 *)param_1[0x7a] != (undefined1 *)0x0) {
              puVar5 = (undefined1 *)param_1[0x7a];
            }
          }
          if (*(char **)(iVar18 + 0x2b0) == (char *)0x0) {
            local_7c = "";
          }
          else {
            local_7c = "";
            if ((**(char **)(iVar18 + 0x2b0) != '\0') &&
               (local_7c = (undefined1 *)param_1[0x77],
               (undefined1 *)param_1[0x77] == (undefined1 *)0x0)) {
              local_7c = &DAT_002ba850;
            }
          }
          local_70 = &DAT_002ba850;
          puVar12 = (undefined1 *)param_1[0x7e];
          if ((undefined1 *)param_1[0x7e] == (undefined1 *)0x0) {
            puVar12 = &DAT_002ba850;
          }
          puVar13 = (undefined1 *)local_6c[5];
          if ((undefined1 *)local_6c[5] == (undefined1 *)0x0) {
            puVar13 = &DAT_002ba850;
          }
          puVar14 = (undefined1 *)param_1[0x7b];
          if ((undefined1 *)param_1[0x7b] == (undefined1 *)0x0) {
            puVar14 = &DAT_002ba850;
          }
          if (((*(char **)(iVar18 + 0x2fc) != (char *)0x0) && (**(char **)(iVar18 + 0x2fc) != '\0'))
             && (local_70 = (undefined1 *)param_1[0x76],
                (undefined1 *)param_1[0x76] == (undefined1 *)0x0)) {
            local_70 = &DAT_002ba850;
          }
          puVar15 = &DAT_002ba850;
          if ((*(char *)(iVar18 + 0x8579) != '\0') &&
             ((undefined1 *)param_1[0x79] != (undefined1 *)0x0)) {
            puVar15 = (undefined1 *)param_1[0x79];
          }
          puVar27 = (undefined1 *)param_1[0x78];
          if ((undefined1 *)param_1[0x78] == (undefined1 *)0x0) {
            puVar27 = &DAT_002ba850;
          }
          puVar21 = &DAT_002ba850;
          if (param_1[0x75] != 0) {
            puVar21 = (undefined1 *)param_1[0x75];
          }
          puVar22 = (undefined4 *)local_29;
          iVar4 = Curl_add_bufferf(iVar11,"%s HTTP/%s\r\n%s%s%s%s%s%s%s%s%s%s%s",puVar22,local_54,
                                   puVar21,puVar27,puVar15,local_70,puVar14,puVar13,puVar12,local_7c
                                   ,puVar5,local_50,local_64);
          Curl_safefree(param_1[0x78]);
          param_1[0x78] = 0;
          if (iVar4 != 0) goto LAB_0025c805;
          if (*(int *)(iVar18 + 0x370) == 0) {
LAB_0025d6c7:
            if (local_60 != (undefined *)0x0) {
LAB_0025d6d3:
              iVar4 = Curl_add_bufferf(iVar11,"Cookie: ",puVar22,local_54,puVar21,puVar27,puVar15,
                                       local_70,puVar14,puVar13,puVar12,local_7c,puVar5,local_50,
                                       local_64);
              if (iVar4 != 0) goto LAB_0025c805;
              iVar25 = 0;
              puVar19 = &DAT_002ba850;
LAB_0025d420:
              iVar25 = iVar25 + 1;
              iVar4 = Curl_add_bufferf(iVar11,&DAT_002bebdd,puVar19,local_60,puVar21);
              bVar29 = iVar4 == 0;
              local_54 = local_60;
              goto LAB_0025d44a;
            }
          }
          else {
            Curl_share_lock(iVar18,2,2);
            puVar22 = *(undefined4 **)(iVar18 + 0x8574);
            local_54 = (undefined *)(*(uint *)(param_1[0x70] + 0x38) >> 1 & 1);
            iVar4 = param_1[0x7c];
            if (param_1[0x7c] == 0) {
              iVar4 = iVar25;
            }
            piVar16 = (int *)Curl_cookie_getlist(*(undefined4 *)(iVar18 + 0x370),iVar4,puVar22,
                                                 local_54);
            Curl_share_unlock(iVar18,2);
            if (piVar16 == (int *)0x0) goto LAB_0025d6c7;
            iVar25 = 0;
            piVar28 = piVar16;
            do {
              puVar19 = (undefined1 *)piVar28[2];
              if (puVar19 != (undefined1 *)0x0) {
                if (iVar25 == 0) {
                  iVar4 = Curl_add_bufferf(iVar11,"Cookie: ",puVar22,local_54,puVar21);
                  if (iVar4 == 0) {
                    puVar19 = (undefined1 *)piVar28[2];
                    puVar22 = (undefined4 *)&DAT_002ba850;
                    local_54 = (undefined *)piVar28[1];
                    goto LAB_0025cea1;
                  }
                }
                else {
                  local_54 = (undefined *)piVar28[1];
                  puVar22 = (undefined4 *)&DAT_002beac1;
LAB_0025cea1:
                  iVar4 = Curl_add_bufferf(iVar11,"%s%s=%s",puVar22,local_54,puVar19);
                  if (iVar4 == 0) {
                    iVar25 = iVar25 + 1;
                    puVar21 = puVar19;
                    goto LAB_0025cec8;
                  }
                }
                Curl_cookie_freelist(piVar16,0);
                goto LAB_0025d275;
              }
LAB_0025cec8:
              piVar28 = (int *)*piVar28;
            } while (piVar28 != (int *)0x0);
            Curl_cookie_freelist(piVar16,0);
            if (local_60 != (undefined *)0x0) {
              puVar19 = &DAT_002beac1;
              if (iVar25 == 0) goto LAB_0025d6d3;
              goto LAB_0025d420;
            }
            iVar4 = 0;
            bVar29 = true;
LAB_0025d44a:
            if ((iVar25 != 0) && (bVar29)) {
              iVar4 = Curl_add_buffer(iVar11,&DAT_002bdec5,2);
            }
LAB_0025d275:
            if (iVar4 != 0) goto LAB_0025c805;
          }
          if (((*(int *)(iVar18 + 0x1d0) != 0) &&
              (iVar4 = Curl_add_timecondition(iVar18,iVar11), iVar4 != 0)) ||
             (iVar4 = Curl_add_custom_headers(param_1,iVar11), iVar4 != 0)) goto LAB_0025c805;
          local_6c[3] = 0;
          uVar31 = 0;
          Curl_pgrsSetUploadSize(iVar18,0,0);
          if (uVar23 == 3) {
            if ((*local_6c == 0) || (*(char *)((int)param_1 + 0x1a2) != '\0')) {
              iVar4 = Curl_add_bufferf(iVar11,"Content-Length: 0\r\n\r\n");
              if (iVar4 != 0) goto LAB_0025c805;
              iVar4 = Curl_add_buffer_send(iVar11,param_1,iVar18 + 0x85d4,0,0);
              if (iVar4 != 0) {
                Curl_failf(iVar18,"Failed sending POST request");
                goto LAB_0025c805;
              }
              piVar16 = (int *)0x0;
              uVar17 = 0xffffffff;
            }
            else {
              piVar16 = local_6c + 10;
              iVar25 = Curl_FormInit(piVar16,*local_6c);
              if (iVar25 != 0) {
                Curl_failf(iVar18,"Internal HTTP POST error!");
                iVar4 = 0x22;
                goto LAB_0025c805;
              }
              local_6c[0xd] = param_1[0x8a];
              param_1[0x8b] = (int)piVar16;
              param_1[0x8a] = (int)Curl_FormReader;
              local_6c[0x13] = 2;
              if (((*(char *)(iVar18 + 0xc5) == '\0') &&
                  (iVar4 = Curl_add_bufferf(iVar11,"Content-Length: %lld\r\n",local_6c[1],
                                            local_6c[2]), iVar4 != 0)) ||
                 (iVar4 = FUN_0025c160(iVar11), iVar4 != 0)) goto LAB_0025c805;
              local_30 = 0;
              iVar25 = Curl_formpostheader(piVar16,&local_30);
              if (iVar25 == 0) {
                Curl_failf(iVar18,"Could not get Content-Type header line!");
                iVar4 = 0x22;
                goto LAB_0025c805;
              }
              iVar4 = Curl_add_buffer(iVar11,iVar25,local_30);
              if ((iVar4 != 0) || (iVar4 = Curl_add_buffer(iVar11,&DAT_002bdec5,2), iVar4 != 0))
              goto LAB_0025c805;
              Curl_pgrsSetUploadSize(iVar18,local_6c[1],local_6c[2]);
              iVar4 = Curl_add_buffer_send(iVar11,param_1,iVar18 + 0x85d4,0,0);
              if (iVar4 != 0) {
                Curl_failf(iVar18,"Failed sending POST request");
                Curl_formclean(local_6c);
                goto LAB_0025c805;
              }
              uVar17 = 0;
              piVar16 = local_6c + 8;
            }
          }
          else {
            if (uVar23 == 4) {
              if (*(char *)((int)param_1 + 0x1a2) == '\0') {
                iVar25 = *(int *)(iVar18 + 0x180);
                local_84 = *(int *)(iVar18 + 0x17c);
                if ((iVar25 != -1) || (local_84 != -1)) goto LAB_0025d9ee;
              }
              else {
                local_84 = 0;
                iVar25 = 0;
LAB_0025d9ee:
                if ((*(char *)(iVar18 + 0xc5) == '\0') &&
                   (iVar4 = Curl_add_bufferf(iVar11,"Content-Length: %lld\r\n",local_84,iVar25),
                   iVar4 != 0)) goto LAB_0025c805;
              }
              iVar4 = FUN_0025c160(iVar11);
              if ((iVar4 != 0) || (iVar4 = Curl_add_buffer(iVar11,&DAT_002bdec5,2), iVar4 != 0))
              goto LAB_0025c805;
              Curl_pgrsSetUploadSize(iVar18,local_84,iVar25);
              iVar4 = Curl_add_buffer_send(iVar11,param_1,iVar18 + 0x85d4,0,0);
              if (iVar4 != 0) {
                Curl_failf(iVar18,"Failed sending PUT request");
                goto LAB_0025c805;
              }
              if (!(local_84 == 0 && iVar25 == 0)) {
                piVar16 = local_6c + 8;
                uVar17 = 0;
                goto LAB_0025d373;
              }
            }
            else {
              if (uVar23 == 2) {
                if (*(char *)((int)param_1 + 0x1a2) == '\0') {
                  local_80 = *(undefined **)(iVar18 + 0x10c);
                  local_84 = *(uint *)(iVar18 + 0x108);
                  if (((local_80 == (undefined *)0xffffffff) && (local_84 == 0xffffffff)) &&
                     (*(char **)(iVar18 + 0x100) != (char *)0x0)) {
                    uVar23 = 0xffffffff;
                    pcVar10 = *(char **)(iVar18 + 0x100);
                    do {
                      if (uVar23 == 0) break;
                      uVar23 = uVar23 - 1;
                      cVar3 = *pcVar10;
                      pcVar10 = pcVar10 + (uint)bVar30 * -2 + 1;
                    } while (cVar3 != '\0');
                    local_80 = (undefined *)0x0;
                    local_84 = ~uVar23 - 1;
                  }
                  if ((*(char *)(iVar18 + 0xc5) == '\0') &&
                     (iVar25 = Curl_checkheaders(iVar18,"Content-Length:"), iVar25 == 0))
                  goto LAB_0025d86d;
                }
                else {
                  local_84 = 0;
                  local_80 = (undefined *)0x0;
                  if (*(char *)(iVar18 + 0xc5) == '\0') {
LAB_0025d86d:
                    uVar31 = local_84;
                    local_54 = local_80;
                    iVar4 = Curl_add_bufferf(iVar11,"Content-Length: %lld\r\n",local_84,local_80);
                    if (iVar4 != 0) goto LAB_0025c805;
                  }
                }
                iVar25 = Curl_checkheaders(iVar18,"Content-Type:");
                if ((iVar25 == 0) &&
                   (iVar4 = Curl_add_bufferf(iVar11,
                                             "Content-Type: application/x-www-form-urlencoded\r\n",
                                             uVar31,local_54), iVar4 != 0)) goto LAB_0025c805;
                iVar25 = Curl_checkheaders(iVar18,"Expect:");
                if (iVar25 == 0) {
                  if ((local_80 == (undefined *)0x0) && (local_84 < 0x401)) {
                    *(undefined1 *)(iVar18 + 0x855c) = 0;
                  }
                  else {
                    iVar4 = FUN_0025c160(iVar11);
                    if (iVar4 != 0) goto LAB_0025c805;
                  }
                }
                else {
                  uVar2 = Curl_compareheader(iVar25,"Expect:","100-continue");
                  *(undefined1 *)(iVar18 + 0x855c) = uVar2;
                }
                if (*(int *)(iVar18 + 0x100) == 0) {
                  iVar4 = Curl_add_buffer(iVar11,&DAT_002bdec5,2);
                  if (iVar4 != 0) goto LAB_0025c805;
                  if ((*(char *)(iVar18 + 0xc5) != '\0') &&
                     (*(char *)((int)param_1 + 0x1a2) != '\0')) {
                    uVar17 = 7;
                    pcVar10 = "\r\n0\r\n\r\n";
                    goto LAB_0025d965;
                  }
                  if (*(int *)(iVar18 + 0x10c) != 0 || *(int *)(iVar18 + 0x108) != 0) {
                    uVar23 = local_84;
                    puVar24 = local_80;
                    if (local_80 == (undefined *)0x0 && local_84 == 0) {
                      uVar23 = 0xffffffff;
                      puVar24 = (undefined *)0xffffffff;
                    }
                    Curl_pgrsSetUploadSize(iVar18,uVar23,puVar24);
                    if (*(char *)((int)param_1 + 0x1a2) == '\0') {
                      local_6c[3] = (int)(local_6c + 3);
                      local_6c[1] = local_84;
                      local_6c[2] = (int)local_80;
                    }
                  }
LAB_0025d97d:
                  uVar23 = 0;
                }
                else {
                  if (((*(char *)(iVar18 + 0x855c) != '\0') || (0 < (int)local_80)) ||
                     ((-1 < (int)local_80 && (0xffff < local_84)))) {
                    local_6c[1] = local_84;
                    local_6c[2] = (int)local_80;
                    iVar25 = *(int *)(iVar18 + 0x100);
                    local_6c[0x13] = 2;
                    local_6c[3] = iVar25;
                    param_1[0x8a] = (int)&LAB_0025afc0;
                    param_1[0x8b] = (int)param_1;
                    Curl_pgrsSetUploadSize(iVar18,local_6c[1],local_6c[2]);
                    uVar17 = 2;
                    pcVar10 = "\r\n";
LAB_0025d965:
                    iVar4 = Curl_add_buffer(iVar11,pcVar10,uVar17);
                    if (iVar4 != 0) goto LAB_0025c805;
                    goto LAB_0025d97d;
                  }
                  iVar4 = Curl_add_buffer(iVar11,&DAT_002bdec5,2);
                  if (iVar4 != 0) goto LAB_0025c805;
                  if (*(char *)(iVar18 + 0xc5) == '\0') {
                    iVar4 = Curl_add_buffer(iVar11,*(undefined4 *)(iVar18 + 0x100));
                    uVar23 = local_84;
                  }
                  else {
                    iVar4 = Curl_add_bufferf(iVar11,&DAT_002bec59,local_84);
                    if ((iVar4 == 0) &&
                       (iVar4 = Curl_add_buffer(iVar11,*(undefined4 *)(iVar18 + 0x100),local_84),
                       iVar4 == 0)) {
                      iVar4 = Curl_add_buffer(iVar11,"\r\n0\r\n\r\n",7);
                    }
                    uVar23 = local_84 + 7;
                  }
                  if (iVar4 != 0) goto LAB_0025c805;
                  Curl_pgrsSetUploadSize(iVar18,local_84,local_80);
                }
                iVar4 = Curl_add_buffer_send(iVar11,param_1,iVar18 + 0x85d4,uVar23,0);
                if (iVar4 != 0) {
                  Curl_failf(iVar18,"Failed sending HTTP POST request");
                  goto LAB_0025c805;
                }
              }
              else {
                iVar4 = Curl_add_buffer(iVar11,&DAT_002bdec5,2);
                if (iVar4 != 0) goto LAB_0025c805;
                iVar4 = Curl_add_buffer_send(iVar11,param_1,iVar18 + 0x85d4,0,0);
                if (iVar4 != 0) {
                  Curl_failf(iVar18,"Failed sending HTTP request");
                  goto LAB_0025c805;
                }
              }
              if (local_6c[3] != 0) {
                piVar16 = local_6c + 8;
                uVar17 = 0;
                goto LAB_0025d373;
              }
            }
            piVar16 = (int *)0x0;
            uVar17 = 0xffffffff;
          }
LAB_0025d373:
          Curl_setup_transfer(param_1,0,0xffffffff,0xffffffff,1,local_6c + 6,uVar17,piVar16);
          if (local_6c[9] == 0 && local_6c[8] == 0) {
            iVar4 = 0;
          }
          else {
            Curl_pgrsSetUploadCounter(iVar18,local_6c[8],local_6c[9]);
            iVar18 = Curl_pgrsUpdate(param_1);
            iVar4 = 0x2a;
            if (iVar18 == 0) {
              iVar4 = 0;
            }
          }
          goto LAB_0025c805;
        }
      }
    }
  }
LAB_0025c800:
  iVar4 = 0x1b;
LAB_0025c805:
  if (local_20 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    FUN_000953c0();
  }
  return iVar4;
}



/* 0x0024e0b0 Curl_http_readwrite_headers */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Removing unreachable block (ram,0x0025ec76) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int Curl_http_readwrite_headers(int param_1,int param_2,size_t *param_3,char *param_4)

{
  size_t sVar1;
  byte *pbVar2;
  char *pcVar3;
  byte bVar4;
  char cVar5;
  void *pvVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  char *pcVar10;
  undefined4 uVar11;
  int iVar12;
  uint uVar13;
  byte *pbVar14;
  longlong lVar15;
  int local_24;
  time_t local_20 [3];
  undefined4 uStack_14;
  
  uStack_14 = 0x25e0b9;
  pcVar10 = *(char **)(param_1 + 0x68);
  while( true ) {
    *(char **)(param_1 + 0x6c) = pcVar10;
    pvVar6 = memchr(pcVar10,10,*param_3);
    *(void **)(param_1 + 0x70) = pvVar6;
    if (pvVar6 == (void *)0x0) {
      iVar7 = FUN_0025b470(*param_3);
      if (iVar7 != 0) {
        return iVar7;
      }
      if (*(int *)(param_1 + 0x5c) != 0) {
        return 0;
      }
      if (*(uint *)(param_1 + 100) < 6) {
        return 0;
      }
      cVar5 = FUN_0025b3f0();
      if (cVar5 == '\0') {
        *(undefined1 *)(param_1 + 0x54) = 0;
        *(undefined4 *)(param_1 + 0x58) = 2;
        return 0;
      }
      return 0;
    }
    sVar1 = (int)pvVar6 + (1 - (int)pcVar10);
    *param_3 = *param_3 - sVar1;
    iVar7 = *(int *)(param_1 + 0x70) + 1;
    *(int *)(param_1 + 0x68) = iVar7;
    iVar7 = FUN_0025b470(iVar7 - *(int *)(param_1 + 0x6c));
    if (iVar7 != 0) {
      return iVar7;
    }
    pcVar10 = *(char **)(param_1 + 0x47c);
    *(undefined4 *)(param_1 + 0x70) = *(undefined4 *)(param_1 + 0x60);
    *(char **)(param_1 + 0x74) = pcVar10;
    if ((*(int *)(param_1 + 0x5c) == 0) && (5 < *(uint *)(param_1 + 100))) {
      cVar5 = FUN_0025b3f0();
      if (cVar5 == '\0') {
        *(undefined1 *)(param_1 + 0x54) = 0;
        if (*param_3 == 0) {
          *(undefined4 *)(param_1 + 0x58) = 2;
          *param_3 = sVar1;
          return 0;
        }
        *(undefined4 *)(param_1 + 0x58) = 1;
        return 0;
      }
      pcVar10 = *(char **)(param_1 + 0x74);
    }
    cVar5 = *pcVar10;
    if (cVar5 == '\r') break;
    if (cVar5 == '\n') goto LAB_0025e161;
    iVar7 = *(int *)(param_1 + 0x5c);
    *(int *)(param_1 + 0x5c) = iVar7 + 1;
    if (iVar7 == 0) {
      uVar13 = *(uint *)(*(int *)(param_2 + 0x1c0) + 0x38);
      if ((uVar13 & 1) == 0) {
        if (((uVar13 & 0x40000) == 0) ||
           (iVar7 = sscanf(pcVar10," RTSP/%d.%d %3d",local_20,(int *)(param_2 + 0x11c),
                           (int *)(param_1 + 0x84)), iVar7 != 3)) {
LAB_0025ea28:
          *(undefined1 *)(param_1 + 0x54) = 0;
          return 0;
        }
        *(undefined4 *)(param_2 + 0x118) = 0xb;
        *(int *)(param_2 + 0x11c) = *(int *)(param_2 + 0x11c) + local_20[0] * 10;
      }
      else {
        iVar7 = sscanf(pcVar10," HTTP/%d.%d %3d",&local_24,(int *)(param_2 + 0x118),
                       (int *)(param_1 + 0x84));
        if (iVar7 == 3) {
          *(int *)(param_2 + 0x118) = *(int *)(param_2 + 0x118) + local_24 * 10;
        }
        else {
          iVar7 = sscanf(*(char **)(param_1 + 0x74)," HTTP %3d",(int *)(param_1 + 0x84));
          *(undefined4 *)(param_2 + 0x118) = 10;
          if (iVar7 == 0) {
            cVar5 = FUN_0025b3f0();
            if (cVar5 == '\0') goto LAB_0025ea28;
            *(undefined4 *)(param_1 + 0x84) = 200;
            *(undefined4 *)(param_2 + 0x118) = 10;
          }
        }
      }
      iVar7 = *(int *)(param_1 + 0x84);
      *(int *)(param_1 + 0x85bc) = iVar7;
      *(undefined4 *)(param_1 + 0x85c4) = *(undefined4 *)(param_2 + 0x118);
      if ((*(int *)(param_1 + 0x8558) == 0) ||
         (*(int *)(param_2 + 0x118) < *(int *)(param_1 + 0x8558))) {
        *(int *)(param_1 + 0x8558) = *(int *)(param_2 + 0x118);
      }
      if ((*(char *)(param_1 + 600) != '\0') && (399 < iVar7)) {
        if (iVar7 == 0x191) {
          cVar5 = *(char *)(param_2 + 0x198);
joined_r0x0025edc7:
          if (cVar5 != '\0') goto LAB_0025e4d0;
        }
        else if (iVar7 == 0x197) {
          cVar5 = *(char *)(param_2 + 0x199);
          goto joined_r0x0025edc7;
        }
        if (((*(int *)(param_1 + 0x8584) == 0 && *(int *)(param_1 + 0x8580) == 0) ||
            (*(int *)(param_1 + 0x1d8) != 1)) || (iVar7 != 0x1a0)) goto LAB_0025ed9d;
      }
LAB_0025e4d0:
      if (*(int *)(param_2 + 0x118) == 10) {
        Curl_infof(param_1,"HTTP 1.0, assume close after body\n");
        *(undefined1 *)(param_2 + 0x194) = 1;
        iVar7 = *(int *)(param_1 + 0x84);
      }
      else if ((10 < *(int *)(param_2 + 0x118)) && (*(char *)(param_2 + 0x194) == '\0')) {
        *(undefined1 *)(param_2 + 0x202) = 1;
        iVar7 = *(int *)(param_1 + 0x84);
      }
      if ((iVar7 == 0xcc) || (iVar7 == 0x130)) {
        if (*(int *)(param_1 + 0x1d0) != 0) {
          *(undefined1 *)(param_1 + 0x85cc) = 1;
        }
        *(undefined4 *)(param_1 + 0x14) = 0;
        cVar5 = '\x01';
        *(undefined4 *)(param_1 + 0x18) = 0;
        *(undefined4 *)(param_1 + 0x20) = 0;
        *(undefined4 *)(param_1 + 0x24) = 0;
        *(undefined1 *)(param_1 + 0xb2) = 1;
      }
      else {
        cVar5 = *(char *)(param_1 + 0xb2);
      }
      pcVar10 = *(char **)(param_1 + 0x74);
    }
    else {
      cVar5 = *(char *)(param_1 + 0xb2);
    }
    if ((cVar5 == '\0') && (*(char *)(param_1 + 0x27f) == '\0')) {
      iVar7 = Curl_raw_nequal("Content-Length:",pcVar10,0xf);
      if (iVar7 == 0) {
        pcVar10 = *(char **)(param_1 + 0x74);
        goto LAB_0025e2b9;
      }
      lVar15 = strtoll((char *)(*(int *)(param_1 + 0x74) + 0xf),(char **)0x0,10);
      uVar11 = (undefined4)((ulonglong)lVar15 >> 0x20);
      if ((*(int *)(param_1 + 0x23c) != 0 || *(int *)(param_1 + 0x238) != 0) &&
         (*(longlong *)(param_1 + 0x238) < lVar15)) {
        Curl_failf(param_1,"Maximum file size exceeded");
        return 0x3f;
      }
      if (lVar15 < 0) {
        *(undefined1 *)(param_2 + 0x194) = 1;
        Curl_infof(param_1,"Negative content-length: %lld, closing after transfer\n",lVar15);
      }
      else {
        *(undefined4 *)(param_1 + 0x18) = uVar11;
        *(undefined4 *)(param_1 + 0x24) = uVar11;
        *(int *)(param_1 + 0x14) = (int)lVar15;
        *(int *)(param_1 + 0x20) = (int)lVar15;
        Curl_pgrsSetDownloadSize(param_1,lVar15);
      }
    }
    else {
LAB_0025e2b9:
      iVar7 = Curl_raw_nequal("Content-Type:",pcVar10,0xd);
      if (iVar7 == 0) {
        iVar7 = *(int *)(param_2 + 0x118);
        if (iVar7 == 10) {
          if (*(char *)(param_2 + 0x197) != '\0') {
            cVar5 = Curl_compareheader(*(undefined4 *)(param_1 + 0x74),"Proxy-Connection:",
                                       "keep-alive");
            if (cVar5 != '\0') {
              *(undefined1 *)(param_2 + 0x194) = 0;
              Curl_infof(param_1,"HTTP/1.0 proxy connection set to keep alive!\n");
              goto LAB_0025e367;
            }
            iVar7 = *(int *)(param_2 + 0x118);
            goto LAB_0025e2ea;
          }
LAB_0025e60d:
          cVar5 = Curl_compareheader(*(undefined4 *)(param_1 + 0x74),"Connection:","keep-alive");
          if (cVar5 != '\0') {
            *(undefined1 *)(param_2 + 0x194) = 0;
            Curl_infof(param_1,"HTTP/1.0 connection set to keep alive!\n");
            goto LAB_0025e367;
          }
        }
        else {
LAB_0025e2ea:
          if (iVar7 == 0xb) {
            if (*(char *)(param_2 + 0x197) != '\0') {
              cVar5 = Curl_compareheader(*(undefined4 *)(param_1 + 0x74),"Proxy-Connection:","close"
                                        );
              if (cVar5 != '\0') {
                *(undefined1 *)(param_2 + 0x194) = 1;
                Curl_infof(param_1,"HTTP/1.1 proxy connection set close!\n");
                goto LAB_0025e367;
              }
              iVar7 = *(int *)(param_2 + 0x118);
              goto LAB_0025e330;
            }
          }
          else {
LAB_0025e330:
            if (iVar7 == 10) goto LAB_0025e60d;
          }
        }
        cVar5 = Curl_compareheader(*(undefined4 *)(param_1 + 0x74),"Connection:","close");
        if (cVar5 == '\0') {
          iVar7 = Curl_raw_nequal("Transfer-Encoding:",*(undefined4 *)(param_1 + 0x74),0x12);
          if (iVar7 == 0) {
            iVar7 = Curl_raw_nequal("Content-Encoding:",*(undefined4 *)(param_1 + 0x74),0x11);
            if ((iVar7 == 0) || (*(int *)(param_1 + 0x2b0) == 0)) {
              iVar7 = Curl_raw_nequal("Content-Range:",*(undefined4 *)(param_1 + 0x74),0xe);
              if (iVar7 == 0) {
                if ((*(int *)(param_1 + 0x370) == 0) ||
                   (iVar7 = Curl_raw_nequal("Set-Cookie:",*(undefined4 *)(param_1 + 0x74),0xb),
                   iVar7 == 0)) {
                  iVar7 = Curl_raw_nequal("Last-Modified:",*(undefined4 *)(param_1 + 0x74),0xe);
                  if ((iVar7 == 0) ||
                     ((*(int *)(param_1 + 0x1d0) == 0 && (*(char *)(param_1 + 0x251) == '\0')))) {
                    iVar7 = Curl_raw_nequal("WWW-Authenticate:",*(undefined4 *)(param_1 + 0x74),0x11
                                           );
                    if ((iVar7 == 0) || (iVar7 = *(int *)(param_1 + 0x84), iVar7 != 0x191)) {
                      iVar8 = Curl_raw_nequal("Proxy-authenticate:",*(undefined4 *)(param_1 + 0x74),
                                              0x13);
                      iVar7 = *(int *)(param_1 + 0x84);
                      if ((iVar8 == 0) || (iVar7 != 0x197)) {
                        if ((iVar7 - 300U < 100) &&
                           ((iVar7 = Curl_raw_nequal("Location:",*(undefined4 *)(param_1 + 0x74),9),
                            iVar7 != 0 && (*(int *)(param_1 + 0xb4) == 0)))) {
                          pcVar10 = (char *)FUN_0025b0e0();
                          if (pcVar10 == (char *)0x0) {
                            return 0x1b;
                          }
                          if (*pcVar10 == '\0') {
                            (*(code *)Curl_cfree)(pcVar10);
                          }
                          else {
                            *(char **)(param_1 + 0xb4) = pcVar10;
                            if (*(char *)(param_1 + 0x259) != '\0') {
                              iVar7 = (*(code *)Curl_cstrdup)(pcVar10);
                              *(int *)(param_1 + 0xb8) = iVar7;
                              if (iVar7 == 0) {
                                return 0x1b;
                              }
                              iVar7 = FUN_0025ac80();
                              if (iVar7 != 0) {
                                return iVar7;
                              }
                            }
                          }
                        }
                        else if ((*(byte *)(*(int *)(param_2 + 0x1c0) + 0x3a) & 4) != 0) {
                          return 4;
                        }
                        goto LAB_0025e367;
                      }
                    }
                    iVar7 = Curl_http_input_auth(param_2,iVar7,*(undefined4 *)(param_1 + 0x74));
                    if (iVar7 != 0) {
                      return iVar7;
                    }
                  }
                  else {
                    local_20[0] = time((time_t *)0x0);
                    uVar11 = curl_getdate(*(int *)(param_1 + 0x74) + 0xe,local_20);
                    *(undefined4 *)(param_1 + 0x98) = uVar11;
                    if (*(char *)(param_1 + 0x251) != '\0') {
                      *(undefined4 *)(param_1 + 0x85c8) = uVar11;
                    }
                  }
                }
                else {
                  Curl_share_lock(param_1,2,2);
                  iVar7 = *(int *)(param_2 + 0x1f0);
                  if (iVar7 == 0) {
                    iVar7 = *(int *)(param_2 + 0x80);
                  }
                  Curl_cookie_add(param_1,*(undefined4 *)(param_1 + 0x370),1,
                                  *(int *)(param_1 + 0x74) + 0xb,iVar7,
                                  *(undefined4 *)(param_1 + 0x8574));
                  Curl_share_unlock(param_1,2);
                }
              }
              else {
                pcVar10 = (char *)(*(int *)(param_1 + 0x74) + 0xe);
                cVar5 = *(char *)(*(int *)(param_1 + 0x74) + 0xe);
                while ((9 < (byte)(cVar5 - 0x30U) && (cVar5 != '\0'))) {
                  pcVar3 = pcVar10 + 1;
                  pcVar10 = pcVar10 + 1;
                  cVar5 = *pcVar3;
                }
                lVar15 = strtoll(pcVar10,(char **)0x0,10);
                *(longlong *)(param_1 + 0x7c) = lVar15;
                if (lVar15 == CONCAT44(*(undefined4 *)(param_1 + 0x8584),
                                       *(undefined4 *)(param_1 + 0x8580))) {
                  *(undefined1 *)(param_1 + 0x78) = 1;
                }
              }
            }
            else {
              iVar7 = *(int *)(param_1 + 0x74) + 0x11;
              bVar4 = *(byte *)(*(int *)(param_1 + 0x74) + 0x11);
              while ((bVar4 != 0 && ((*(byte *)(__ctype_ + 1 + (uint)bVar4) & 8) != 0))) {
                bVar4 = *(byte *)(iVar7 + 1);
                iVar7 = iVar7 + 1;
              }
              iVar8 = Curl_raw_nequal("identity",iVar7,8);
              if (iVar8 == 0) {
                iVar8 = Curl_raw_nequal("deflate",iVar7,7);
                if (iVar8 == 0) {
                  iVar8 = Curl_raw_nequal(&DAT_002becd1,iVar7,4);
                  if ((iVar8 == 0) && (iVar8 = Curl_raw_nequal("x-gzip",iVar7,6), iVar8 == 0)) {
                    iVar8 = Curl_raw_nequal("compress",iVar7,8);
                    if ((iVar8 != 0) || (iVar7 = Curl_raw_nequal("x-compress",iVar7,10), iVar7 != 0)
                       ) {
                      *(undefined4 *)(param_1 + 0x94) = 3;
                    }
                  }
                  else {
                    *(undefined4 *)(param_1 + 0x94) = 2;
                  }
                }
                else {
                  *(undefined4 *)(param_1 + 0x94) = 1;
                }
              }
              else {
                *(undefined4 *)(param_1 + 0x94) = 0;
              }
            }
          }
          else {
            pbVar14 = (byte *)(*(int *)(param_1 + 0x74) + 0x12);
            while( true ) {
              bVar4 = *pbVar14;
              while ((bVar4 != 0 &&
                     (((*(byte *)(__ctype_ + 1 + (uint)bVar4) & 8) != 0 || (bVar4 == 0x2c))))) {
                pbVar2 = pbVar14 + 1;
                pbVar14 = pbVar14 + 1;
                bVar4 = *pbVar2;
              }
              iVar7 = Curl_raw_nequal("chunked",pbVar14,7);
              if (iVar7 != 0) {
                *(undefined1 *)(param_1 + 0xc4) = 1;
                pbVar14 = pbVar14 + 7;
                Curl_httpchunk_init(param_2);
              }
              if (*(int *)(param_1 + 0x94) != 0) break;
              iVar7 = Curl_raw_nequal("identity",pbVar14,8);
              if (iVar7 == 0) {
                iVar7 = Curl_raw_nequal("deflate",pbVar14,7);
                if (iVar7 == 0) {
                  iVar7 = Curl_raw_nequal(&DAT_002becd1,pbVar14,4);
                  if (iVar7 == 0) {
                    iVar7 = Curl_raw_nequal("x-gzip",pbVar14,6);
                    if (iVar7 == 0) {
                      iVar7 = Curl_raw_nequal("compress",pbVar14,8);
                      if (iVar7 == 0) {
                        iVar7 = Curl_raw_nequal("x-compress",pbVar14,10);
                        if (iVar7 == 0) break;
                        *(undefined4 *)(param_1 + 0x94) = 3;
                        pbVar14 = pbVar14 + 10;
                      }
                      else {
                        *(undefined4 *)(param_1 + 0x94) = 3;
                        pbVar14 = pbVar14 + 8;
                      }
                    }
                    else {
                      *(undefined4 *)(param_1 + 0x94) = 2;
                      pbVar14 = pbVar14 + 6;
                    }
                  }
                  else {
                    *(undefined4 *)(param_1 + 0x94) = 2;
                    pbVar14 = pbVar14 + 4;
                  }
                }
                else {
                  *(undefined4 *)(param_1 + 0x94) = 1;
                  pbVar14 = pbVar14 + 7;
                }
              }
              else {
                *(undefined4 *)(param_1 + 0x94) = 0;
                pbVar14 = pbVar14 + 8;
              }
            }
          }
        }
        else {
          *(undefined1 *)(param_2 + 0x194) = 1;
        }
      }
      else {
        pcVar10 = (char *)FUN_0025b0e0();
        if (pcVar10 == (char *)0x0) {
          return 0x1b;
        }
        if (*pcVar10 == '\0') {
          (*(code *)Curl_cfree)(pcVar10);
        }
        else {
          Curl_safefree(*(undefined4 *)(param_1 + 0x85e4));
          *(char **)(param_1 + 0x85e4) = pcVar10;
        }
      }
    }
LAB_0025e367:
    cVar5 = *(char *)(param_1 + 0x25c);
    if (*(char *)(param_1 + 0x268) != '\0') {
      Curl_debug(param_1,1,*(undefined4 *)(param_1 + 0x74),*(undefined4 *)(param_1 + 100),param_2);
    }
    iVar7 = Curl_client_write(param_2,3 - (uint)(cVar5 == '\0'),*(undefined4 *)(param_1 + 0x74),
                              *(undefined4 *)(param_1 + 100));
    if (iVar7 != 0) {
      return iVar7;
    }
    *(int *)(param_1 + 0x85d0) = *(int *)(param_1 + 0x85d0) + *(int *)(param_1 + 100);
    *(int *)(param_1 + 0x3c) = *(int *)(param_1 + 0x3c) + *(int *)(param_1 + 100);
LAB_0025e3ae:
    *(undefined4 *)(param_1 + 100) = 0;
    *(undefined4 *)(param_1 + 0x60) = *(undefined4 *)(param_1 + 0x47c);
    if (*param_4 != '\0') {
      return 0;
    }
    pcVar10 = *(char **)(param_1 + 0x68);
    if (*pcVar10 == '\0') {
      return 0;
    }
  }
  *(char **)(param_1 + 0x74) = pcVar10 + 1;
  cVar5 = pcVar10[1];
  pcVar10 = pcVar10 + 1;
LAB_0025e161:
  if (cVar5 == '\n') {
    *(char **)(param_1 + 0x74) = pcVar10 + 1;
  }
  iVar7 = *(int *)(param_1 + 0x84);
  if (iVar7 - 100U < 100) {
    *(undefined1 *)(param_1 + 0x54) = 1;
    *(undefined4 *)(param_1 + 0x5c) = 0;
    if (*(int *)(param_1 + 0x90) != 0) {
      *(undefined4 *)(param_1 + 0x90) = 0;
      *(uint *)(param_1 + 0xac) = *(uint *)(param_1 + 0xac) | 2;
    }
  }
  else {
    *(undefined1 *)(param_1 + 0x54) = 0;
    if (((((*(uint *)(param_1 + 0x14) & *(uint *)(param_1 + 0x18)) == 0xffffffff) &&
         (*(char *)(param_1 + 0xc4) == '\0')) && (*(char *)(param_2 + 0x194) == '\0')) &&
       ((10 < *(int *)(param_2 + 0x118) && ((*(byte *)(*(int *)(param_2 + 0x1c0) + 0x3a) & 4) == 0))
       )) {
      Curl_infof(param_1,"no chunk, no close, no size. Assume close to signal end\n");
      *(undefined1 *)(param_2 + 0x194) = 1;
      iVar7 = *(int *)(param_1 + 0x84);
    }
    if (iVar7 == 0x1a1) {
      *(undefined4 *)(param_1 + 0x90) = 3;
      *(uint *)(param_1 + 0xac) = *(uint *)(param_1 + 0xac) & 0xfffffffd;
    }
  }
  iVar8 = FUN_0025abc0();
  if (iVar8 != 0) {
LAB_0025ed9d:
    Curl_failf(param_1,"The requested URL returned error: %d",iVar7);
    return 0x16;
  }
  iVar8 = *(int *)(param_1 + 0x74) - *(int *)(param_1 + 0x47c);
  iVar7 = Curl_client_write(param_2,3 - (uint)(*(char *)(param_1 + 0x25c) == '\0'),
                            *(int *)(param_1 + 0x47c),iVar8);
  if (iVar7 != 0) {
    return iVar7;
  }
  *(int *)(param_1 + 0x85d0) = *(int *)(param_1 + 0x85d0) + iVar8;
  iVar12 = *(int *)(param_1 + 0x3c) + iVar8;
  *(int *)(param_1 + 0x3c) = iVar12;
  iVar7 = 0;
  if (*(int *)(param_1 + 0x84) - 100U < 100) {
    iVar7 = iVar12;
  }
  *(int *)(param_1 + 0x40) = iVar7;
  if (*param_4 == '\0') {
    iVar7 = Curl_http_auth_act(param_2);
    if (iVar7 != 0) {
      return iVar7;
    }
    if (*(char *)(param_2 + 0x1a3) != '\0') {
      Curl_infof(param_1,"Keep sending data to get tossed away!\n");
      *(uint *)(param_1 + 0xac) = *(uint *)(param_1 + 0xac) | 2;
    }
  }
  if (*(char *)(param_1 + 0x54) != '\0') goto LAB_0025e3ae;
  if (*(char *)(param_1 + 0x25f) == '\0') {
    if (*(char *)(param_1 + 0xc4) == '\0') {
      uVar13 = *(uint *)(param_1 + 0x14);
      uVar9 = *(uint *)(param_1 + 0x18);
      goto LAB_0025e229;
    }
    *(undefined4 *)(param_1 + 0x14) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x18) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x20) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x24) = 0xffffffff;
LAB_0025e591:
    if (*(int *)(param_1 + 0x24) == 0 && *(int *)(param_1 + 0x20) == 0) goto LAB_0025e25e;
LAB_0025e5a3:
    if (*param_4 == '\0') {
      cVar5 = *(char *)(param_1 + 0x268);
      goto joined_r0x0025e5b3;
    }
  }
  else {
    *param_4 = '\x01';
    uVar13 = *(uint *)(param_1 + 0x14);
    uVar9 = *(uint *)(param_1 + 0x18);
LAB_0025e229:
    if ((uVar13 & uVar9) == 0xffffffff) goto LAB_0025e591;
    Curl_pgrsSetDownloadSize(param_1,uVar13,uVar9);
    *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x14);
    *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x18);
    if (*(int *)(param_1 + 0x18) != 0 || *(int *)(param_1 + 0x14) != 0) goto LAB_0025e5a3;
LAB_0025e25e:
    *param_4 = '\x01';
  }
  *(uint *)(param_1 + 0xac) = *(uint *)(param_1 + 0xac) & 0xfffffffe;
  cVar5 = *(char *)(param_1 + 0x268);
joined_r0x0025e5b3:
  if (cVar5 == '\0') {
    return 0;
  }
  Curl_debug(param_1,1,*(undefined4 *)(param_1 + 0x6c),iVar8,param_2);
  return 0;
}



/* 0x0024f1c0 Curl_httpchunk_init */

void Curl_httpchunk_init(int param_1)

{
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 1;
  return;
}



/* 0x0024f1e0 Curl_httpchunk_read */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

undefined4 Curl_httpchunk_read(int *param_1,byte *param_2,uint param_3,int *param_4)

{
  byte bVar1;
  int iVar2;
  ulong uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  
  iVar2 = *param_1;
  *param_4 = 0;
  if (((*(char *)(iVar2 + 0x288) != '\0') && (*(char *)(iVar2 + 0xb1) == '\0')) &&
     (iVar4 = Curl_client_write(param_1,1,param_2,param_3), iVar4 != 0)) {
    return 4;
  }
joined_r0x0025f225:
  if (param_3 == 0) {
    return 0;
  }
  switch(param_1[7]) {
  default:
    return 5;
  case 1:
    bVar1 = *param_2;
    if (((byte)((bVar1 & 0xdf) + 0xbf) < 6) || ((byte)(bVar1 - 0x30) < 10)) {
      iVar4 = param_1[6];
      if (0xf < iVar4) {
        return 1;
      }
      *(byte *)((int)param_1 + iVar4 + 4) = bVar1;
      param_2 = param_2 + 1;
      param_3 = param_3 - 1;
      param_1[6] = iVar4 + 1;
    }
    else {
      if (param_1[6] == 0) {
        return 2;
      }
      *(undefined1 *)((int)param_1 + param_1[6] + 4) = 0;
      uVar3 = strtoul((char *)(param_1 + 1),(char **)0x0,0x10);
      param_1[8] = uVar3;
      param_1[7] = 2;
    }
    goto joined_r0x0025f225;
  case 2:
    if (*param_2 == 0xd) {
      param_1[7] = 3;
    }
    param_3 = param_3 - 1;
    param_2 = param_2 + 1;
    goto joined_r0x0025f225;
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
    uVar5 = param_1[8];
    if (param_3 <= (uint)param_1[8]) {
      uVar5 = param_3;
    }
    if (((*(char *)(iVar2 + 0xb1) == '\0') && (*(char *)(iVar2 + 0x288) == '\0')) &&
       (iVar4 = Curl_client_write(param_1,1,param_2,uVar5), iVar4 != 0)) {
      return 4;
    }
    param_2 = param_2 + uVar5;
    param_3 = param_3 - uVar5;
    *param_4 = *param_4 + uVar5;
    iVar4 = param_1[8];
    param_1[8] = iVar4 - uVar5;
    if (iVar4 - uVar5 == 0) {
      param_1[7] = 5;
    }
    goto joined_r0x0025f225;
  case 5:
    if (*param_2 != 0xd) {
      return 3;
    }
    param_1[7] = 6;
    param_2 = param_2 + 1;
    param_3 = param_3 - 1;
    goto joined_r0x0025f225;
  case 6:
    if (*param_2 != 10) {
      return 3;
    }
    param_2 = param_2 + 1;
    Curl_httpchunk_init(param_1);
    param_3 = param_3 - 1;
    goto joined_r0x0025f225;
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
      iVar4 = param_1[0xd6];
      if (iVar4 == 0) {
        param_1[7] = 0xb;
        goto joined_r0x0025f225;
      }
      param_1[0xd6] = iVar4 + 1;
      *(undefined1 *)(param_1[0xd4] + iVar4) = 0xd;
      iVar4 = param_1[0xd6];
      param_1[0xd6] = iVar4 + 1;
      *(undefined1 *)(param_1[0xd4] + iVar4) = 10;
      *(undefined1 *)(param_1[0xd4] + param_1[0xd6]) = 0;
      if ((*(char *)(iVar2 + 0x288) == '\0') &&
         (iVar4 = Curl_client_write(param_1,2,param_1[0xd4],param_1[0xd6]), iVar4 != 0)) {
        return 4;
      }
      param_1[0xd6] = 0;
      param_1[7] = 10;
    }
    else {
      iVar6 = param_1[0xd6];
      iVar4 = param_1[0xd5];
      if (iVar6 < iVar4) {
        iVar4 = param_1[0xd4];
      }
      else {
        if (iVar4 == 0) {
          param_1[0xd5] = 0x80;
          iVar4 = (*(code *)Curl_cmalloc)(0x83);
        }
        else {
          param_1[0xd5] = iVar4 * 2;
          iVar4 = (*(code *)Curl_crealloc)(param_1[0xd4],iVar4 * 2 + 3);
        }
        if (iVar4 == 0) {
          return 7;
        }
        param_1[0xd4] = iVar4;
        iVar6 = param_1[0xd6];
      }
      param_1[0xd6] = iVar6 + 1;
      *(byte *)(iVar4 + iVar6) = *param_2;
    }
    break;
  case 10:
    if (*param_2 != 10) {
      return 3;
    }
    param_1[7] = 0xb;
    break;
  case 0xb:
    goto code_r0x0025f248;
  }
  param_2 = param_2 + 1;
  param_3 = param_3 - 1;
  goto joined_r0x0025f225;
code_r0x0025f248:
  if (*param_2 == 0xd) {
    param_2 = param_2 + 1;
    param_3 = param_3 - 1;
    param_1[7] = 8;
  }
  else {
    param_1[7] = 9;
  }
  goto joined_r0x0025f225;
}



/* 0x0024f780 Curl_input_digest */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int Curl_input_digest(int *param_1,char param_2,byte *param_3)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  byte bVar4;
  int *piVar5;
  int iVar6;
  char *pcVar7;
  char *pcVar8;
  int iVar9;
  int iVar10;
  byte *pbVar12;
  byte *pbVar11;
  byte *pbVar13;
  byte *pbVar14;
  byte *pbVar15;
  bool bVar16;
  char **ppcVar17;
  char *__delim;
  char *pcVar18;
  byte *local_548;
  char *local_524;
  byte local_520 [256];
  byte local_420 [1024];
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0x25f789;
  local_20 = ___stack_chk_guard;
  piVar5 = (int *)(*param_1 + 0x84bc);
  if (param_2 != '\0') {
    piVar5 = (int *)(*param_1 + 0x84e0);
  }
  bVar4 = *param_3;
  while ((bVar4 != 0 && ((*(byte *)(__ctype_ + 1 + (uint)bVar4) & 8) != 0))) {
    bVar4 = param_3[1];
    param_3 = param_3 + 1;
  }
  iVar6 = Curl_raw_nequal("Digest",param_3,6);
  iVar10 = 0;
  if (iVar6 != 0) {
    pbVar14 = param_3 + 6;
    iVar6 = *piVar5;
    FUN_0025f650();
    bVar4 = param_3[6];
    bVar3 = false;
    bVar2 = false;
    while (bVar4 != 0) {
      while ((*(byte *)(__ctype_ + 1 + (uint)bVar4) & 8) != 0) {
        bVar4 = pbVar14[1];
        pbVar14 = pbVar14 + 1;
        if (bVar4 == 0) goto LAB_0025f870;
      }
      if (bVar4 == 0x3d) {
        local_520[0] = 0;
      }
      else {
        pbVar12 = local_520;
        while( true ) {
          pbVar11 = pbVar12 + 1;
          pbVar14 = pbVar14 + 1;
          *pbVar12 = bVar4;
          bVar4 = *pbVar14;
          if ((bVar4 == 0x3d) || (bVar4 == 0)) break;
          pbVar12 = pbVar11;
          if (pbVar11 == local_520 + 0xff) goto LAB_0025f870;
        }
        *pbVar11 = 0;
        if (bVar4 != 0x3d) break;
      }
      pbVar12 = local_520;
      bVar4 = pbVar14[1];
      if (bVar4 == 0x22) {
        bVar4 = pbVar14[2];
        pbVar14 = pbVar14 + 2;
        if (bVar4 == 0) goto LAB_0025fd60;
        pbVar11 = local_420;
        iVar10 = 0x3fe;
        bVar1 = false;
        do {
          pbVar15 = pbVar14;
          if (bVar4 == 0xd) {
LAB_0025fba8:
            iVar9 = 0;
LAB_0025fb63:
            bVar4 = pbVar15[1];
            iVar10 = iVar9;
          }
          else {
            if ((char)bVar4 < '\x0e') {
              if (bVar4 != 10) goto LAB_0025fb82;
              goto LAB_0025fba8;
            }
            if (bVar4 == 0x22) {
              iVar9 = 0;
              if (bVar1) goto LAB_0025fb82;
              goto LAB_0025fb63;
            }
            if ((bVar4 == 0x5c) && (!bVar1)) {
              bVar1 = true;
              *pbVar11 = 0x5c;
              pbVar11 = pbVar11 + 1;
              iVar9 = iVar10;
              goto LAB_0025fb63;
            }
LAB_0025fb82:
            bVar1 = false;
            *pbVar11 = bVar4;
            pbVar11 = pbVar11 + 1;
            bVar4 = pbVar15[1];
          }
          if (bVar4 == 0) break;
          bVar16 = iVar10 != 0;
          iVar10 = iVar10 + -1;
          pbVar14 = pbVar15 + 1;
        } while (bVar16);
        pbVar14 = pbVar15 + 1;
      }
      else {
        pbVar14 = pbVar14 + 1;
        if (bVar4 == 0) {
LAB_0025fd60:
          pbVar11 = local_420;
        }
        else {
          pbVar11 = local_420;
          iVar10 = 0x3fe;
          bVar1 = false;
          pbVar15 = pbVar14;
          do {
            if (bVar4 == 0xd) {
LAB_0025fa20:
              iVar10 = 0;
LAB_0025f95f:
              bVar4 = pbVar15[1];
              pbVar14 = pbVar15 + 1;
              if (bVar4 == 0) break;
            }
            else {
              if ('\r' < (char)bVar4) {
                if (bVar4 == 0x2c) goto LAB_0025fa20;
                if ((bVar4 != 0x5c) || (bVar1)) goto LAB_0025f986;
                *pbVar11 = 0x5c;
                bVar1 = true;
                pbVar11 = pbVar11 + 1;
                goto LAB_0025f95f;
              }
              if (bVar4 == 10) goto LAB_0025fa20;
LAB_0025f986:
              pbVar14 = pbVar15 + 1;
              pbVar13 = pbVar11 + 1;
              *pbVar11 = bVar4;
              bVar1 = false;
              bVar4 = *pbVar14;
              pbVar11 = pbVar13;
              if (bVar4 == 0) break;
            }
            pbVar14 = pbVar15 + 1;
            bVar16 = iVar10 != 0;
            iVar10 = iVar10 + -1;
            pbVar15 = pbVar14;
          } while (bVar16);
        }
      }
      local_548 = local_420;
      *pbVar11 = 0;
      iVar10 = Curl_raw_equal(pbVar12,"nonce");
      if (iVar10 != 0) {
        iVar10 = (*(code *)Curl_cstrdup)(local_548);
        *piVar5 = iVar10;
        goto joined_r0x0025fb0f;
      }
      iVar10 = Curl_raw_equal(pbVar12,"stale");
      if (iVar10 != 0) {
        iVar10 = Curl_raw_equal(local_548,&DAT_002bbdef);
        if (iVar10 != 0) {
          *(undefined1 *)(piVar5 + 4) = 1;
          piVar5[8] = 1;
        }
        goto LAB_0025f9dc;
      }
      iVar10 = Curl_raw_equal(pbVar12,"realm");
      if (iVar10 == 0) {
        iVar10 = Curl_raw_equal(pbVar12,"opaque");
        if (iVar10 != 0) {
          iVar10 = (*(code *)Curl_cstrdup)(local_548);
          piVar5[5] = iVar10;
          goto joined_r0x0025fb0f;
        }
        iVar10 = Curl_raw_equal(pbVar12,&DAT_002bed65);
        if (iVar10 != 0) {
          pcVar7 = (char *)(*(code *)Curl_cstrdup)(local_548);
          if (pcVar7 != (char *)0x0) {
            __delim = ",";
            ppcVar17 = &local_524;
            pcVar8 = strtok_r(pcVar7,",",&local_524);
            if (pcVar8 != (char *)0x0) {
              pcVar18 = "auth-int";
              do {
                iVar10 = Curl_raw_equal(pcVar8,&DAT_002bed69,ppcVar17,__delim,pcVar18);
                if (iVar10 == 0) {
                  iVar10 = Curl_raw_equal(pcVar8,pcVar18);
                  if (iVar10 != 0) {
                    bVar3 = true;
                  }
                }
                else {
                  bVar2 = true;
                }
                ppcVar17 = &local_524;
                pcVar8 = strtok_r((char *)0x0,__delim,&local_524);
              } while (pcVar8 != (char *)0x0);
            }
            (*(code *)Curl_cfree)(pcVar7);
            pcVar7 = "auth";
            if (!bVar2) {
              if (!bVar3) goto LAB_0025f9dc;
              pcVar7 = "auth-int";
            }
            iVar10 = (*(code *)Curl_cstrdup)(pcVar7);
            piVar5[6] = iVar10;
            if (iVar10 != 0) goto LAB_0025f9dc;
          }
          goto LAB_0025fac0;
        }
        iVar10 = Curl_raw_equal(pbVar12,"algorithm");
        if (iVar10 != 0) {
          iVar10 = (*(code *)Curl_cstrdup)(local_548);
          piVar5[7] = iVar10;
          if (iVar10 == 0) goto LAB_0025fac0;
          iVar10 = Curl_raw_equal(local_548,"MD5-sess");
          if (iVar10 == 0) {
            iVar10 = Curl_raw_equal(local_548,&DAT_002bed8a);
            if (iVar10 == 0) {
              iVar10 = 2;
              goto LAB_0025f89f;
            }
            piVar5[3] = 0;
          }
          else {
            piVar5[3] = 1;
          }
        }
      }
      else {
        iVar10 = (*(code *)Curl_cstrdup)(local_548);
        piVar5[2] = iVar10;
joined_r0x0025fb0f:
        if (iVar10 == 0) {
LAB_0025fac0:
          iVar10 = 3;
          goto LAB_0025f89f;
        }
      }
LAB_0025f9dc:
      bVar4 = *pbVar14;
      if (bVar4 == 0) break;
      if ((*(byte *)(__ctype_ + 1 + (uint)bVar4) & 8) != 0) {
        do {
          bVar4 = pbVar14[1];
          pbVar14 = pbVar14 + 1;
          if (bVar4 == 0) goto LAB_0025f870;
        } while ((*(byte *)(__ctype_ + 1 + (uint)bVar4) & 8) != 0);
      }
      if (bVar4 == 0x2c) {
        bVar4 = pbVar14[1];
        pbVar14 = pbVar14 + 1;
      }
      else {
        bVar4 = *pbVar14;
      }
    }
LAB_0025f870:
    if ((iVar6 == 0) || (iVar10 = 1, (char)piVar5[4] != '\0')) {
      iVar10 = (-(uint)(*piVar5 == 0) & 0xfffffffd) + 4;
    }
  }
LAB_0025f89f:
  if (local_20 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    FUN_000953c0();
  }
  return iVar10;
}



/* 0x0024fdc0 Curl_output_digest */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 Curl_output_digest(int *param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined *puVar1;
  int iVar2;
  char *pcVar3;
  size_t sVar4;
  undefined4 uVar5;
  char **ppcVar6;
  undefined1 *puVar7;
  int *piVar8;
  undefined1 auStackY_170 [128];
  char *local_ec;
  char *local_e8;
  int *local_e4;
  char *local_b8;
  char *local_b4;
  undefined4 local_b0;
  int local_ac;
  int local_a8;
  char *local_a4;
  char *local_a0;
  int *local_9c;
  undefined1 *local_98;
  undefined4 local_94 [5];
  int local_80;
  char local_79 [7];
  char local_72 [16];
  undefined1 local_62 [33];
  undefined1 local_41 [33];
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0x25fdcb;
  local_20 = ___stack_chk_guard;
  local_ac = param_3;
  local_b0 = param_2;
  local_a8 = param_4;
  pcVar3 = (char *)*param_1;
  if ((char)param_2 == '\0') {
    local_98 = (undefined1 *)param_1[0x41];
    local_9c = param_1 + 0x78;
    piVar8 = (int *)(pcVar3 + 0x84bc);
    puVar7 = (undefined1 *)param_1[0x42];
    local_a0 = pcVar3 + 0x8504;
  }
  else {
    local_9c = param_1 + 0x75;
    piVar8 = (int *)(pcVar3 + 0x84e0);
    local_98 = (undefined1 *)param_1[0x43];
    puVar7 = (undefined1 *)param_1[0x44];
    local_a0 = pcVar3 + 0x8514;
  }
  if ((char *)*local_9c != (char *)0x0) {
    local_ec = (char *)*local_9c;
    local_a4 = pcVar3;
    Curl_safefree();
    *local_9c = 0;
    pcVar3 = local_a4;
  }
  ppcVar6 = &local_ec;
  if (local_98 == (undefined1 *)0x0) {
    local_98 = &DAT_002ba850;
  }
  if (puVar7 == (undefined1 *)0x0) {
    puVar7 = &DAT_002ba850;
  }
  if (*piVar8 == 0) {
    local_a0[0xc] = '\0';
    uVar5 = 0;
    goto LAB_00260205;
  }
  local_a0[0xc] = '\x01';
  if (piVar8[8] == 0) {
    piVar8[8] = 1;
    ppcVar6 = &local_ec;
    if (piVar8[1] == 0) goto LAB_0026026a;
LAB_0025feaf:
    ppcVar6[3] = puVar7;
    ppcVar6[2] = (char *)piVar8[2];
    ppcVar6[1] = local_98;
    *ppcVar6 = "%s:%s:%s";
    local_b8 = "%s:%s:%s";
    ppcVar6[-1] = (char *)0x25fed8;
    iVar2 = curl_maprintf();
    if (iVar2 != 0) {
      ppcVar6[1] = (char *)iVar2;
      local_a4 = local_72;
      *ppcVar6 = local_a4;
      ppcVar6[-1] = (char *)0x25fef7;
      Curl_md5it();
      *ppcVar6 = (char *)iVar2;
      puVar1 = Curl_cfree;
      ppcVar6[-1] = (char *)0x25ff02;
      (*(code *)puVar1)();
      *ppcVar6 = (char *)0x21;
      puVar1 = Curl_cmalloc;
      ppcVar6[-1] = (char *)0x25ff11;
      local_b4 = (char *)(*(code *)puVar1)();
      if (local_b4 != (char *)0x0) {
        ppcVar6[-1] = (char *)0x25ff2c;
        FUN_0025f710();
        if (piVar8[3] == 1) {
          ppcVar6[3] = (char *)piVar8[1];
          iVar2 = *piVar8;
          *ppcVar6 = local_b8;
          ppcVar6[2] = (char *)iVar2;
          ppcVar6[1] = local_b4;
          ppcVar6[-1] = (char *)0x26036d;
          iVar2 = curl_maprintf();
          if (iVar2 == 0) goto LAB_00260200;
          ppcVar6[1] = (char *)iVar2;
          *ppcVar6 = local_a4;
          ppcVar6[-1] = (char *)0x260389;
          Curl_md5it();
          *ppcVar6 = (char *)iVar2;
          puVar1 = Curl_cfree;
          ppcVar6[-1] = (char *)0x260394;
          (*(code *)puVar1)();
          ppcVar6[-1] = (char *)0x2603a5;
          FUN_0025f710();
        }
        iVar2 = local_a8;
        if (local_a0[0xe] == '\0') {
LAB_002602f8:
          ppcVar6[2] = (char *)local_a8;
          ppcVar6[1] = (char *)local_ac;
          *ppcVar6 = "%s:%s";
          ppcVar6[-1] = (char *)0x26031a;
          iVar2 = curl_maprintf();
        }
        else {
          ppcVar6[1] = (char *)0x3f;
          *ppcVar6 = (char *)local_a8;
          ppcVar6[-1] = (char *)0x25ff5c;
          pcVar3 = strchr(*ppcVar6,(int)ppcVar6[1]);
          if (pcVar3 == (char *)0x0) goto LAB_002602f8;
          ppcVar6[3] = (char *)iVar2;
          ppcVar6[2] = (char *)((int)pcVar3 - iVar2);
          ppcVar6[1] = (char *)local_ac;
          *ppcVar6 = "%s:%.*s";
          ppcVar6[-1] = (char *)0x25ff86;
          iVar2 = curl_maprintf();
        }
        if (iVar2 == 0) {
          *ppcVar6 = local_b4;
          puVar1 = Curl_cfree;
          ppcVar6[-1] = (char *)0x2601f9;
          (*(code *)puVar1)();
        }
        else {
          if (piVar8[6] != 0) {
            *ppcVar6 = (char *)piVar8[6];
            ppcVar6[1] = "auth-int";
            ppcVar6[-1] = (char *)0x25ffa9;
            Curl_raw_equal();
          }
          ppcVar6[1] = (char *)iVar2;
          *ppcVar6 = local_a4;
          ppcVar6[-1] = (char *)0x25ffbb;
          Curl_md5it();
          *ppcVar6 = (char *)iVar2;
          puVar1 = Curl_cfree;
          ppcVar6[-1] = (char *)0x25ffc9;
          (*(code *)puVar1)();
          ppcVar6[-1] = (char *)0x25ffd6;
          FUN_0025f710();
          iVar2 = piVar8[6];
          if (iVar2 == 0) {
            ppcVar6[3] = local_41;
            ppcVar6[2] = (char *)*piVar8;
            ppcVar6[1] = local_b4;
            *ppcVar6 = local_b8;
            ppcVar6[-1] = (char *)0x2603d2;
            iVar2 = curl_maprintf();
          }
          else {
            ppcVar6[6] = local_41;
            ppcVar6[5] = (char *)iVar2;
            ppcVar6[4] = (char *)piVar8[1];
            ppcVar6[3] = (char *)piVar8[8];
            ppcVar6[2] = (char *)*piVar8;
            ppcVar6[1] = local_b4;
            *ppcVar6 = "%s:%s:%08x:%s:%s:%s";
            ppcVar6[-1] = (char *)0x260015;
            iVar2 = curl_maprintf();
          }
          *ppcVar6 = local_b4;
          puVar1 = Curl_cfree;
          ppcVar6[-1] = (char *)0x260028;
          (*(code *)puVar1)();
          if (iVar2 != 0) {
            ppcVar6[1] = (char *)iVar2;
            *ppcVar6 = local_a4;
            ppcVar6[-1] = (char *)0x260042;
            Curl_md5it();
            *ppcVar6 = (char *)iVar2;
            puVar1 = Curl_cfree;
            ppcVar6[-1] = (char *)0x260050;
            (*(code *)puVar1)();
            ppcVar6[-1] = (char *)0x26005d;
            FUN_0025f710();
            if (piVar8[6] == 0) {
              local_a0 = (char *)piVar8[2];
              iVar2 = *piVar8;
              ppcVar6[6] = local_62;
              pcVar3 = "Proxy-";
              if ((char)local_b0 == '\0') {
                pcVar3 = "";
              }
              ppcVar6[1] = pcVar3;
              ppcVar6[4] = (char *)iVar2;
              ppcVar6[3] = local_a0;
              ppcVar6[5] = (char *)local_a8;
              *ppcVar6 = 
              "%sAuthorization: Digest username=\"%s\", realm=\"%s\", nonce=\"%s\", uri=\"%s\", response=\"%s\""
              ;
              ppcVar6[2] = local_98;
              ppcVar6[-1] = (char *)0x260432;
              iVar2 = curl_maprintf();
              *local_9c = iVar2;
            }
            else {
              local_a0 = (char *)piVar8[8];
              local_a4 = (char *)piVar8[1];
              local_ac = *piVar8;
              local_b4 = (char *)piVar8[2];
              ppcVar6[8] = (char *)piVar8[6];
              ppcVar6[9] = local_62;
              pcVar3 = "Proxy-";
              if ((char)local_b0 == '\0') {
                pcVar3 = "";
              }
              ppcVar6[7] = local_a0;
              ppcVar6[1] = pcVar3;
              ppcVar6[4] = (char *)local_ac;
              ppcVar6[6] = local_a4;
              ppcVar6[3] = local_b4;
              *ppcVar6 = 
              "%sAuthorization: Digest username=\"%s\", realm=\"%s\", nonce=\"%s\", uri=\"%s\", cnonce=\"%s\", nc=%08x, qop=\"%s\", response=\"%s\""
              ;
              ppcVar6[5] = (char *)local_a8;
              ppcVar6[2] = local_98;
              ppcVar6[-1] = (char *)0x2600f7;
              iVar2 = curl_maprintf();
              *local_9c = iVar2;
              ppcVar6[1] = &DAT_002bed69;
              *ppcVar6 = (char *)piVar8[6];
              ppcVar6[-1] = (char *)0x260114;
              iVar2 = Curl_raw_equal();
              if (iVar2 != 0) {
                piVar8[8] = piVar8[8] + 1;
              }
              iVar2 = *local_9c;
            }
            if (iVar2 != 0) {
              if (piVar8[5] != 0) {
                ppcVar6[2] = (char *)piVar8[5];
                ppcVar6[1] = (char *)iVar2;
                *ppcVar6 = "%s, opaque=\"%s\"";
                ppcVar6[-1] = (char *)0x260149;
                iVar2 = curl_maprintf();
                if (iVar2 == 0) goto LAB_00260200;
                *ppcVar6 = (char *)*local_9c;
                puVar1 = Curl_cfree;
                ppcVar6[-1] = (char *)0x260166;
                (*(code *)puVar1)();
                *local_9c = iVar2;
              }
              if (piVar8[7] != 0) {
                ppcVar6[2] = (char *)piVar8[7];
                ppcVar6[1] = (char *)iVar2;
                *ppcVar6 = "%s, algorithm=\"%s\"";
                ppcVar6[-1] = (char *)0x26018b;
                iVar2 = curl_maprintf();
                piVar8 = local_9c;
                if (iVar2 == 0) goto LAB_00260200;
                *ppcVar6 = (char *)*local_9c;
                puVar1 = Curl_cfree;
                ppcVar6[-1] = (char *)0x2601a4;
                (*(code *)puVar1)();
                *piVar8 = iVar2;
              }
              *ppcVar6 = (char *)iVar2;
              ppcVar6[-1] = (char *)0x2601ae;
              sVar4 = strlen(*ppcVar6);
              *ppcVar6 = (char *)iVar2;
              ppcVar6[1] = (char *)(sVar4 + 3);
              puVar1 = Curl_crealloc;
              ppcVar6[-1] = (char *)0x2601c0;
              iVar2 = (*(code *)puVar1)();
              if (iVar2 != 0) {
                *ppcVar6 = (char *)iVar2;
                ppcVar6[-1] = (char *)0x2601ce;
                sVar4 = strlen(*ppcVar6);
                *(undefined2 *)(sVar4 + iVar2) = 0xa0d;
                *(undefined1 *)((undefined2 *)(sVar4 + iVar2) + 1) = 0;
                *local_9c = iVar2;
                uVar5 = 0;
                goto LAB_00260205;
              }
            }
          }
        }
      }
    }
  }
  else {
    ppcVar6 = &local_ec;
    if (piVar8[1] != 0) goto LAB_0025feaf;
LAB_0026026a:
    local_ec = (char *)local_94;
    local_b4 = pcVar3;
    curlx_tvnow();
    local_ec = (char *)0x7;
    local_e4 = (int *)local_94[0];
    local_e8 = "%06ld";
    local_a4 = local_79;
    curl_msnprintf();
    local_e8 = (char *)strlen(local_a4);
    local_e4 = &local_80;
    local_ec = local_a4;
    iVar2 = Curl_base64_encode();
    ppcVar6 = (char **)(auStackY_170 + 0x80);
    if (iVar2 != 0) {
      piVar8[1] = local_80;
      ppcVar6 = (char **)(auStackY_170 + 0x80);
      goto LAB_0025feaf;
    }
  }
LAB_00260200:
  uVar5 = 0x1b;
LAB_00260205:
  if (local_20 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    *(undefined **)((int)ppcVar6 + -4) = &UNK_00260446;
    FUN_000953c0();
  }
  return uVar5;
}



/* 0x00250450 Curl_digest_cleanup */

void Curl_digest_cleanup(void)

{
  FUN_0025f650();
  FUN_0025f650();
  return;
}



/* 0x00250480 Curl_proxyCONNECT */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

uint Curl_proxyCONNECT(int *param_1,uint param_2,uint param_3,ushort param_4)

{
  undefined1 *puVar1;
  bool bVar2;
  int *piVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 uVar6;
  char cVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  undefined1 *puVar11;
  int iVar12;
  char *pcVar13;
  char *pcVar14;
  uint *puVar15;
  uint *puVar16;
  char *pcVar17;
  uint auStack_b8 [13];
  int *local_84;
  char local_7d;
  char *local_7c;
  char *local_78;
  char *local_74;
  char *local_70;
  undefined8 local_6c;
  uint *local_64;
  ushort local_60;
  char local_5e;
  char local_5d;
  char *local_5c;
  char *local_58;
  undefined4 *local_54;
  int local_50;
  char *local_4c;
  char *local_48;
  uint local_44;
  uint local_40;
  uint local_3c;
  uint local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_28;
  uint local_24;
  uint local_20 [3];
  undefined4 uStack_14;
  
  uStack_14 = 0x26048b;
  puVar16 = auStack_b8 + 3;
  local_28 = 0;
  local_7d = '\0';
  local_60 = param_4;
  local_3c = *param_1;
  local_6c = 0;
  local_50 = 3600000;
  if (*(int *)(local_3c + 0x16c) != 0) {
    local_50 = *(int *)(local_3c + 0x16c);
  }
  local_84 = param_1 + param_2;
  local_40 = local_84[0x4c];
  *(undefined1 *)((int)param_1 + 0x1aa) = 0;
  local_78 = "Establish HTTP proxy tunnel to %s:%hu\n";
  do {
    uVar8 = local_3c;
    if (*(char *)((int)param_1 + 0x1a1) == '\0') {
      local_44 = (uint)local_60;
      puVar16[3] = local_44;
      *puVar16 = uVar8;
      puVar16[2] = param_3;
      puVar16[1] = (uint)local_78;
      puVar16[-1] = 0x26052b;
      Curl_infof();
      if (*(int *)(uVar8 + 0xb8) != 0) {
        *puVar16 = *(int *)(uVar8 + 0xb8);
        puVar16[-1] = 0x26053d;
        free((void *)*puVar16);
        *(undefined4 *)(uVar8 + 0xb8) = 0;
      }
      puVar16[-1] = 0x26054c;
      local_38 = Curl_add_buffer_init();
      if (local_38 == 0) {
        return 0x1b;
      }
      puVar16[2] = local_44;
      puVar16[1] = param_3;
      *puVar16 = (uint)"%s:%hu";
      puVar16[-1] = 0x260573;
      uVar8 = curl_maprintf();
      if (uVar8 == 0) {
        *puVar16 = local_38;
        puVar16[-1] = 0x261004;
        free((void *)*puVar16);
        return 0x1b;
      }
      puVar16[2] = uVar8;
      puVar16[3] = 1;
      *puVar16 = (uint)param_1;
      puVar16[1] = (uint)"CONNECT";
      puVar16[-1] = 0x26059b;
      uVar9 = Curl_http_output_auth();
      if (uVar9 != 0) goto LAB_002606b9;
      local_54 = (undefined4 *)&DAT_002beab9;
      if (param_1[0x45] == 1) {
        local_54 = (undefined4 *)&DAT_002beabd;
      }
      puVar16[1] = (uint)"Host:";
      *puVar16 = local_3c;
      puVar16[-1] = 0x2605d3;
      iVar10 = Curl_checkheaders();
      local_48 = "";
      if (iVar10 == 0) {
        puVar16[1] = uVar8;
        *puVar16 = (uint)"Host: %s\r\n";
        puVar16[-1] = 0x260e8d;
        local_48 = (char *)curl_maprintf();
        if (local_48 == (char *)0x0) {
          *puVar16 = local_38;
          puVar16[-1] = 0x260ea3;
          free((void *)*puVar16);
          *puVar16 = uVar8;
          puVar16[-1] = 0x260eab;
          free((void *)*puVar16);
          return 0x1b;
        }
      }
      puVar16[1] = (uint)"Proxy-Connection:";
      *puVar16 = local_3c;
      puVar16[-1] = 0x2605f9;
      iVar10 = Curl_checkheaders();
      puVar16[1] = (uint)"User-Agent:";
      local_4c = "Proxy-Connection: Keep-Alive\r\n";
      if (iVar10 != 0) {
        local_4c = "";
      }
      local_58 = "";
      *puVar16 = local_3c;
      puVar16[-1] = 0x260627;
      iVar10 = Curl_checkheaders();
      pcVar13 = local_58;
      if ((iVar10 == 0) && (*(int *)(local_3c + 0x2fc) != 0)) {
        pcVar13 = (char *)param_1[0x76];
      }
      puVar1 = (undefined1 *)param_1[0x75];
      puVar16[7] = (uint)pcVar13;
      pcVar13 = local_4c;
      puVar11 = &DAT_002ba850;
      if (puVar1 != (undefined1 *)0x0) {
        puVar11 = puVar1;
      }
      puVar16[6] = (uint)puVar11;
      pcVar14 = local_48;
      puVar16[8] = (uint)pcVar13;
      puVar4 = local_54;
      puVar16[5] = (uint)pcVar14;
      puVar16[1] = (uint)"CONNECT %s:%hu HTTP/%s\r\n%s%s%s%s";
      puVar16[4] = (uint)puVar4;
      puVar16[3] = local_44;
      puVar16[2] = param_3;
      *puVar16 = local_38;
      puVar16[-1] = 0x260685;
      uVar9 = Curl_add_bufferf();
      if (*local_48 != '\0') {
        *puVar16 = (uint)local_48;
        local_44 = uVar9;
        puVar16[-1] = 0x260e43;
        free((void *)*puVar16);
        uVar9 = local_44;
      }
      uVar5 = local_38;
      if (uVar9 == 0) {
        *puVar16 = (uint)param_1;
        puVar16[1] = uVar5;
        puVar16[-1] = 0x2606e9;
        uVar9 = Curl_add_custom_headers();
        if (uVar9 == 0) {
          puVar16[1] = (uint)&DAT_002bdec5;
          *puVar16 = local_38;
          puVar16[-1] = 0x260702;
          uVar9 = Curl_add_bufferf();
          if (uVar9 == 0) {
            puVar16[3] = 0;
            puVar16[1] = (uint)param_1;
            puVar16[4] = param_2;
            puVar16[2] = local_3c + 0x85d4;
            *puVar16 = local_38;
            puVar16[-1] = 0x260731;
            uVar9 = Curl_add_buffer_send();
            if (uVar9 == 0) {
              *puVar16 = uVar8;
              puVar16[-1] = 0x260741;
              free((void *)*puVar16);
              *puVar16 = 0;
              puVar16[-1] = 0x26074d;
              Curl_safefree();
              *(undefined1 *)((int)param_1 + 0x1a1) = 1;
              goto LAB_00260754;
            }
          }
        }
      }
      uVar5 = local_3c;
      local_40 = uVar9;
      puVar16[1] = (uint)"Failed sending CONNECT to proxy";
      *puVar16 = uVar5;
      puVar16[-1] = 0x2606af;
      Curl_failf();
      local_38 = 0;
      uVar9 = local_40;
LAB_002606b9:
      *puVar16 = uVar8;
      local_3c = uVar9;
      puVar16[-1] = 0x2606c4;
      free((void *)*puVar16);
      *puVar16 = local_38;
      puVar16[-1] = 0x2606cf;
      Curl_safefree();
      return local_3c;
    }
LAB_00260754:
    *puVar16 = (uint)&local_34;
    local_54 = &local_34;
    puVar16[-1] = 0x260762;
    curlx_tvnow();
    uVar8 = param_1[0x49];
    puVar16[1] = param_1[0x48];
    puVar16[2] = uVar8;
    uVar6 = local_30;
    puVar16[-1] = local_34;
    *puVar16 = uVar6;
    puVar16[-2] = 0x26078b;
    iVar10 = curlx_tvdiff();
    uVar8 = local_40;
    puVar15 = puVar16;
    if (local_50 - iVar10 < 1) {
LAB_00260c98:
      *puVar15 = (uint)"Proxy CONNECT aborted due to timeout";
      puVar15[-1] = local_3c;
      puVar15[-2] = 0x260cad;
      Curl_failf();
      return 0x38;
    }
    if (*(int *)(local_3c + 0x468) == 2) {
      puVar16[1] = 0;
      *puVar16 = 0xffffffff;
      puVar16[-1] = uVar8;
      puVar16[-2] = 0x260db3;
      iVar10 = Curl_socket_ready();
      if (iVar10 == 0) {
        return 0;
      }
    }
    puVar15 = puVar16 + -1;
    *(undefined1 *)((int)param_1 + 0x1a1) = 0;
    local_44 = 1;
    local_5c = (char *)0x0;
    local_74 = (char *)(local_3c + 0x484);
    local_38 = 0;
    local_5e = '\0';
    local_58 = "Proxy CONNECT aborted due to select/poll error";
    bVar2 = false;
    local_4c = local_74;
    local_48 = local_74;
    do {
      puVar16 = puVar15;
      if ((bVar2) || (local_44 == 0)) break;
      *puVar15 = (uint)local_54;
      puVar15[-1] = 0x26080e;
      curlx_tvnow();
      uVar8 = param_1[0x49];
      puVar15[1] = param_1[0x48];
      puVar15[2] = uVar8;
      puVar15[-1] = local_34;
      *puVar15 = local_30;
      puVar15[-2] = 0x260837;
      iVar10 = curlx_tvdiff();
      uVar8 = local_50 - iVar10;
      if ((int)uVar8 < 1) goto LAB_00260c98;
      *puVar15 = 0xffffffff;
      uVar9 = 1000;
      if ((int)uVar8 < 0x3e9) {
        uVar9 = uVar8;
      }
      puVar15[-1] = local_40;
      puVar15[1] = uVar9;
      puVar15[-2] = 0x260869;
      iVar10 = Curl_socket_ready();
      if (iVar10 == -1) {
        bVar2 = true;
        *puVar15 = (uint)local_58;
        puVar15[-1] = local_3c;
        puVar15[-2] = 0x260a37;
        Curl_failf();
LAB_00260942:
        puVar15[-1] = (uint)param_1;
        puVar15[-2] = 0x26094a;
        iVar10 = Curl_pgrsUpdate();
joined_r0x00260913:
        if (iVar10 != 0) {
          return 0x2a;
        }
      }
      else {
        if (iVar10 == 0) {
LAB_00260940:
          bVar2 = false;
          goto LAB_00260942;
        }
        puVar15[-1] = (uint)param_1;
        local_64 = &local_24;
        puVar15[3] = (uint)local_64;
        puVar15[2] = 0x4000 - local_38;
        puVar15[1] = (uint)local_4c;
        *puVar15 = local_40;
        puVar15[-2] = 0x2608a6;
        iVar10 = Curl_read();
        if (iVar10 != 0x51) {
          if (iVar10 != 0) {
            local_44 = 0;
            bVar2 = false;
            goto LAB_00260942;
          }
          if ((int)local_24 < 1) {
            if ((*(int *)(local_3c + 0xf0) == 0) || (*(int *)(local_3c + 0x851c) == 0)) {
              bVar2 = true;
              *puVar15 = (uint)"Proxy CONNECT aborted";
              puVar15[-1] = local_3c;
              puVar15[-2] = 0x260aa2;
              Curl_failf();
              local_44 = 0;
            }
            else {
              *(undefined1 *)((int)param_1 + 0x1aa) = 1;
              bVar2 = false;
              local_44 = 0;
            }
            goto LAB_00260942;
          }
          local_38 = local_38 + local_24;
          if ((int)local_44 < 2) {
            iVar10 = 0;
            local_70 = "WWW-Authenticate:";
            pcVar14 = local_5c;
            pcVar13 = local_4c;
            do {
              pcVar17 = pcVar13 + 1;
              pcVar14 = (char *)((int)pcVar14 + 1);
              local_4c = pcVar17;
              if (*pcVar13 == '\n') {
                local_5c = pcVar14;
                if (*(char *)(local_3c + 0x268) != '\0') {
                  puVar15[2] = (uint)pcVar14;
                  *puVar15 = 1;
                  puVar15[3] = (uint)param_1;
                  puVar15[1] = (uint)local_48;
                  puVar15[-1] = local_3c;
                  puVar15[-2] = 0x260c90;
                  Curl_debug();
                }
                cVar7 = *(char *)(local_3c + 0x25c);
                puVar15[2] = (uint)local_5c;
                puVar15[1] = (uint)local_48;
                *puVar15 = 3 - (uint)(cVar7 == '\0');
                puVar15[-1] = (uint)param_1;
                puVar15[-2] = 0x260b27;
                uVar8 = Curl_client_write();
                if (uVar8 != 0) {
                  return uVar8;
                }
                if ((*local_48 == '\n') || (*local_48 == '\r')) {
                  if ((*(int *)(local_3c + 0x84) != 0x197) || (*(char *)(local_3c + 0x8524) != '\0')
                     ) goto LAB_00260d20;
                  local_38 = iVar10;
                  if (local_6c._4_4_ == 0 && (uint)local_6c == 0) {
                    if (local_7d == '\0') goto LAB_00260d20;
                    *(undefined1 *)(local_3c + 0xb1) = 1;
                    puVar15[-1] = local_3c;
                    puVar15[1] = local_24 - iVar10;
                    *puVar15 = (uint)"%zd bytes of chunk left\n";
                    puVar15[-2] = 0x260f3d;
                    Curl_infof();
                    if (local_48[1] == '\n') {
                      local_48 = local_48 + 1;
                      local_38 = local_38 + 1;
                    }
                    puVar15[-1] = (uint)param_1;
                    puVar15[2] = (uint)local_64;
                    puVar15[1] = local_24 - local_38;
                    *puVar15 = (uint)(local_48 + 1);
                    puVar15[-2] = 0x260f6d;
                    iVar10 = Curl_httpchunk_read();
                    if (iVar10 == -1) {
                      *puVar15 = (uint)"chunk reading DONE\n";
                      puVar15[-1] = local_3c;
                      puVar15[-2] = 0x260d20;
                      Curl_infof();
                      goto LAB_00260d20;
                    }
                    puVar15[1] = local_24;
                    *puVar15 = (uint)"Read %zd bytes of chunk, continue\n";
                    puVar15[-1] = local_3c;
                    puVar15[-2] = 0x260f92;
                    Curl_infof();
                  }
                  else {
                    puVar15[1] = (uint)local_6c;
                    *puVar15 = (uint)"Ignore %lld bytes of response-body\n";
                    puVar15[2] = local_6c._4_4_;
                    puVar15[-1] = local_3c;
                    puVar15[-2] = 0x261053;
                    Curl_infof();
                    local_38 = local_24 - local_38;
                    iVar10 = (uint)local_6c - local_38;
                    iVar12 = (local_6c._4_4_ - ((int)local_38 >> 0x1f)) -
                             (uint)((uint)local_6c < local_38);
                    local_6c = CONCAT44(iVar12,iVar10);
                    if ((iVar12 < 0) || ((iVar12 < 1 && (iVar10 == 0)))) goto LAB_00260d20;
                  }
                  bVar2 = false;
                  local_44 = 2;
                  local_38 = 0;
                  local_4c = local_74;
                  goto LAB_00260942;
                }
                local_5c = local_48 + (int)local_5c;
                local_5d = *local_5c;
                *local_5c = '\0';
                puVar15[1] = 0x11;
                *puVar15 = (uint)local_48;
                puVar15[-1] = (uint)local_70;
                puVar15[-2] = 0x260b70;
                iVar12 = Curl_raw_nequal();
                if ((iVar12 == 0) || (iVar12 = *(int *)(local_3c + 0x84), iVar12 != 0x191)) {
                  puVar15[1] = 0x13;
                  *puVar15 = (uint)local_48;
                  puVar15[-1] = (uint)"Proxy-authenticate:";
                  puVar15[-2] = 0x260ba5;
                  iVar12 = Curl_raw_nequal();
                  if ((iVar12 != 0) && (iVar12 = *(int *)(local_3c + 0x84), iVar12 == 0x197))
                  goto LAB_00260c18;
                  puVar15[1] = 0xf;
                  *puVar15 = (uint)local_48;
                  puVar15[-1] = (uint)"Content-Length:";
                  puVar15[-2] = 0x260bd6;
                  iVar12 = Curl_raw_nequal();
                  if (iVar12 == 0) {
                    local_7c = "close";
                    puVar15[1] = (uint)"close";
                    *puVar15 = (uint)"Connection:";
                    puVar15[-1] = (uint)local_48;
                    puVar15[-2] = 0x260c5a;
                    cVar7 = Curl_compareheader();
                    if (cVar7 == '\0') {
                      puVar15[1] = (uint)"chunked";
                      *puVar15 = (uint)"Transfer-Encoding:";
                      puVar15[-1] = (uint)local_48;
                      puVar15[-2] = 0x260d5f;
                      cVar7 = Curl_compareheader();
                      if (cVar7 == '\0') {
                        puVar15[1] = (uint)local_7c;
                        *puVar15 = (uint)"Proxy-Connection:";
                        puVar15[-1] = (uint)local_48;
                        puVar15[-2] = 0x260de4;
                        cVar7 = Curl_compareheader();
                        if (cVar7 != '\0') goto LAB_00260c62;
                        puVar15[2] = local_3c + 0x84;
                        puVar15[1] = (uint)&local_28;
                        *puVar15 = (uint)"HTTP/1.%d %d";
                        puVar15[-1] = (uint)local_48;
                        puVar15[-2] = 0x260e14;
                        iVar12 = sscanf((char *)puVar15[-1],(char *)*puVar15);
                        if (iVar12 == 2) {
                          *(undefined4 *)(local_3c + 0x85c0) = *(undefined4 *)(local_3c + 0x84);
                        }
                      }
                      else {
                        *puVar15 = (uint)"CONNECT responded chunked\n";
                        puVar15[-1] = local_3c;
                        puVar15[-2] = 0x260d78;
                        Curl_infof();
                        puVar15[-1] = (uint)param_1;
                        puVar15[-2] = 0x260d83;
                        Curl_httpchunk_init();
                        local_7d = '\x01';
                      }
                    }
                    else {
LAB_00260c62:
                      local_5e = '\x01';
                    }
                  }
                  else {
                    puVar15[1] = 10;
                    *puVar15 = 0;
                    puVar15[-1] = (uint)(local_48 + 0xf);
                    puVar15[-2] = 0x260bf8;
                    local_6c = strtoll((char *)puVar15[-1],(char **)*puVar15,puVar15[1]);
                  }
                }
                else {
LAB_00260c18:
                  *puVar15 = iVar12;
                  puVar15[1] = (uint)local_48;
                  puVar15[-1] = (uint)param_1;
                  puVar15[-2] = 0x260c2e;
                  uVar8 = Curl_http_input_auth();
                  if (uVar8 != 0) {
                    return uVar8;
                  }
                }
                pcVar14 = (char *)0x0;
                *local_5c = local_5d;
                local_48 = pcVar17;
              }
              iVar10 = iVar10 + 1;
              pcVar13 = pcVar17;
            } while (iVar10 < (int)local_24);
            local_5c = pcVar14;
            goto LAB_00260940;
          }
          if (local_6c._4_4_ == 0 && (uint)local_6c == 0) {
            puVar15[1] = local_24;
            puVar15[-1] = (uint)param_1;
            puVar15[2] = (uint)local_20;
            *puVar15 = (uint)local_74;
            local_20[0] = 0;
            puVar15[-2] = 0x260ce1;
            iVar10 = Curl_httpchunk_read();
            if (iVar10 == -1) {
              *puVar15 = (uint)"chunk reading DONE\n";
              puVar15[-1] = local_3c;
              puVar15[-2] = 0x260e6f;
              Curl_infof();
              local_44 = 0;
            }
            else {
              puVar15[1] = local_20[0];
              *puVar15 = (uint)"Read %zd bytes of chunk, continue\n";
              puVar15[-1] = local_3c;
              puVar15[-2] = 0x260d06;
              Curl_infof();
            }
          }
          else {
            iVar10 = (uint)local_6c - local_24;
            iVar12 = (local_6c._4_4_ - ((int)local_24 >> 0x1f)) - (uint)((uint)local_6c < local_24);
            local_6c = CONCAT44(iVar12,iVar10);
            if ((iVar12 < 0) || ((iVar12 < 1 && (iVar10 == 0)))) {
LAB_00260d20:
              bVar2 = false;
              local_44 = 0;
              local_38 = 0;
              local_4c = local_74;
              goto LAB_00260942;
            }
          }
          bVar2 = false;
          puVar15[-1] = (uint)param_1;
          local_38 = 0;
          local_4c = local_74;
          puVar15[-2] = 0x260911;
          iVar10 = Curl_pgrsUpdate();
          goto joined_r0x00260913;
        }
        bVar2 = false;
      }
      puVar16 = puVar15 + -1;
      puVar15 = puVar15 + -1;
    } while (local_38 < 0x4000);
    if (bVar2) {
      return 0x38;
    }
    if (*(int *)(local_3c + 0x85c0) != 200) {
      *puVar16 = (uint)param_1;
      puVar16[-1] = 0x26097e;
      uVar8 = Curl_http_auth_act();
      if (uVar8 != 0) {
        return uVar8;
      }
      if ((char)param_1[0x65] == '\0') goto LAB_00260a00;
LAB_0026098f:
      piVar3 = local_84;
      if (*(int *)(local_3c + 0xb8) == 0) {
        local_5e = '\x01';
      }
      else {
        iVar10 = local_84[0x4c];
        *puVar16 = (uint)param_1;
        puVar16[1] = iVar10;
        puVar16[-1] = 0x261023;
        Curl_closesocket();
        piVar3[0x4c] = -1;
        local_5e = '\x01';
      }
      break;
    }
LAB_00260a00:
    if (local_5e != '\0') goto LAB_0026098f;
  } while (*(int *)(local_3c + 0xb8) != 0);
  uVar8 = local_3c;
  if (*(int *)(local_3c + 0x84) == 200) {
    *puVar16 = param_1[0x75];
    puVar16[-1] = 0x260fbb;
    Curl_safefree();
    uVar8 = local_3c;
    param_1[0x75] = 0;
    *(undefined1 *)(local_3c + 0x8520) = 1;
    puVar16[1] = (uint)"Proxy replied OK to CONNECT request\n";
    *puVar16 = uVar8;
    puVar16[-1] = 0x260fe1;
    Curl_infof();
    *(undefined1 *)(uVar8 + 0xb1) = 0;
    uVar8 = 0;
  }
  else {
    puVar16[2] = *(int *)(local_3c + 0x84);
    *puVar16 = uVar8;
    puVar16[1] = (uint)"Received HTTP code %d from proxy after CONNECT";
    puVar16[-1] = 0x2609d0;
    Curl_failf();
    uVar8 = 0x38;
    if ((local_5e != '\0') && (*(int *)(local_3c + 0xb8) != 0)) {
      *(undefined1 *)((int)param_1 + 0x1aa) = 1;
    }
  }
  return uVar8;
}



/* 0x002510a0 Curl_if2ip */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char * Curl_if2ip(int param_1,char *param_2,char *param_3,socklen_t param_4)

{
  size_t sVar1;
  int __fd;
  char *pcVar2;
  int iVar3;
  undefined4 *puVar4;
  byte bVar5;
  undefined4 local_44;
  undefined4 local_40 [4];
  ushort local_30;
  undefined4 local_2c;
  int local_20;
  undefined4 uStack_14;
  
  bVar5 = 0;
  uStack_14 = 0x2610a9;
  local_20 = ___stack_chk_guard;
  if ((param_2 != (char *)0x0) && (param_1 == 2)) {
    sVar1 = strlen(param_2);
    if (sVar1 < 0x10) {
      __fd = socket(2,1,0);
      if (__fd != -1) {
        puVar4 = local_40;
        for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
          *puVar4 = 0;
          puVar4 = puVar4 + (uint)bVar5 * -2 + 1;
        }
        memcpy(local_40,param_2,sVar1 + 1);
        local_30 = 2;
        iVar3 = ioctl(__fd,0x8915,local_40);
        if (-1 < iVar3) {
          local_44 = local_2c;
          pcVar2 = inet_ntop((uint)local_30,&local_44,param_3,param_4);
          close(__fd);
          goto LAB_002611a0;
        }
        close(__fd);
      }
    }
  }
  pcVar2 = (char *)0x0;
LAB_002611a0:
  if (local_20 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    FUN_000953c0();
  }
  return pcVar2;
}



/* 0x00251c50 Curl_md5it */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Curl_md5it(undefined4 param_1,char *param_2)

{
  size_t sVar1;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0x261c59;
  local_20 = ___stack_chk_guard;
  local_64 = 0;
  local_68 = 0;
  local_78 = 0x67452301;
  local_74 = 0xefcdab89;
  local_70 = 0x98badcfe;
  local_6c = 0x10325476;
  sVar1 = strlen(param_2);
  FUN_00261a50(&local_78,param_2,sVar1);
  FUN_00261b40(param_1,&local_78);
  if (local_20 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    FUN_000953c0();
  }
  return;
}



/* 0x00251cf0 Curl_parsenetrc */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 Curl_parsenetrc(undefined4 param_1,char *param_2,char *param_3,char *param_4)

{
  char cVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  FILE *__stream;
  char *pcVar6;
  int iVar7;
  undefined4 uVar8;
  __uid_t __uid;
  passwd *ppVar9;
  byte bVar10;
  undefined4 local_158;
  int local_148;
  char *local_138;
  char *local_130;
  char *local_124;
  char local_120 [256];
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0x261cf9;
  cVar1 = *param_2;
  local_138 = param_4;
  local_20 = ___stack_chk_guard;
  if (param_4 == (char *)0x0) {
    local_130 = (char *)curl_getenv(&DAT_002bee61);
    if (local_130 == (char *)0x0) {
      __uid = geteuid();
      ppVar9 = getpwuid(__uid);
      if (((ppVar9 == (passwd *)0x0) || (local_130 = ppVar9->pw_gecos, local_130 == (char *)0x0)) ||
         (local_138 = (char *)curl_maprintf("%s%s%s",local_130,&DAT_002bac98,".netrc"),
         local_138 == (char *)0x0)) goto LAB_0026210e;
      bVar3 = true;
      bVar2 = false;
    }
    else {
      local_138 = (char *)curl_maprintf("%s%s%s",local_130,&DAT_002bac98,".netrc");
      if (local_138 == (char *)0x0) {
        (*(code *)Curl_cfree)(local_130);
LAB_0026210e:
        local_158 = 0xffffffff;
        goto LAB_00261fb6;
      }
      bVar3 = true;
      bVar2 = true;
    }
  }
  else {
    bVar3 = false;
    bVar2 = false;
    local_130 = (char *)0x0;
  }
  __stream = fopen(local_138,"r");
  if (__stream == (FILE *)0x0) {
    local_158 = 1;
  }
  else {
    local_148 = 0;
    bVar5 = false;
    bVar4 = false;
    local_158 = 1;
    bVar10 = 0;
    while (pcVar6 = fgets(local_120,0x100,__stream), pcVar6 != (char *)0x0) {
      pcVar6 = strtok_r(local_120," \t\n",&local_124);
      while (pcVar6 != (char *)0x0) {
        if ((*param_2 != '\0') && (*param_3 != '\0')) goto LAB_00261f98;
        if (bVar10 == 1) {
          iVar7 = Curl_raw_equal(param_1,pcVar6);
          bVar10 = ~-(iVar7 == 0) & 3;
          uVar8 = 0;
          if (iVar7 == 0) {
            uVar8 = local_158;
          }
          local_158 = uVar8;
        }
        else if (bVar10 == 0) {
          iVar7 = Curl_raw_equal("machine",pcVar6);
          bVar10 = iVar7 != 0;
        }
        else if (bVar10 == 3) {
          if (bVar4) {
            if (cVar1 == '\0') {
              strncpy(param_2,pcVar6,0x3f);
              bVar4 = false;
            }
            else {
              local_148 = Curl_raw_equal(param_2,pcVar6);
              bVar4 = false;
            }
          }
          else if (bVar5) {
            if ((local_148 != 0) || (cVar1 == '\0')) {
              strncpy(param_3,pcVar6,0x3f);
              bVar5 = false;
            }
            else {
              local_148 = 0;
              bVar5 = false;
            }
          }
          else {
            iVar7 = Curl_raw_equal("login",pcVar6);
            if (iVar7 == 0) {
              iVar7 = Curl_raw_equal("password",pcVar6);
              if (iVar7 == 0) {
                iVar7 = Curl_raw_equal("machine",pcVar6);
                if (iVar7 != 0) {
                  bVar10 = 1;
                  local_148 = 0;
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
        pcVar6 = strtok_r((char *)0x0," \t\n",&local_124);
      }
    }
LAB_00261f98:
    fclose(__stream);
  }
  if (bVar2) {
    (*(code *)Curl_cfree)(local_130);
  }
  if (bVar3) {
    (*(code *)Curl_cfree)(local_138);
  }
LAB_00261fb6:
  if (local_20 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    FUN_000953c0();
  }
  return local_158;
}



/* 0x00252120 curlx_nonblock */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void curlx_nonblock(int param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = fcntl(param_1,3,0);
  if (param_2 == 0) {
    fcntl(param_1,4,uVar1 & 0xfffff7ff);
    return;
  }
  fcntl(param_1,4,uVar1 | 0x800);
  return;
}



/* 0x002521a0 curl_getdate */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int curl_getdate(byte *param_1)

{
  byte bVar1;
  bool bVar2;
  bool bVar3;
  uint uVar4;
  long lVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint *puVar10;
  bool bVar11;
  uint *puVar12;
  undefined **ppuVar13;
  undefined *puVar14;
  byte *__s;
  bool bVar15;
  byte bVar16;
  int *piVar17;
  int local_84;
  int local_80;
  int local_7c;
  int local_78;
  int local_70;
  int local_68;
  int local_50;
  int local_4c;
  int local_48;
  byte *local_44;
  uint local_40 [8];
  int local_20;
  undefined4 uStack_14;
  
  bVar16 = 0;
  uStack_14 = 0x2621a9;
  local_50 = -1;
  local_4c = -1;
  local_48 = -1;
  local_20 = ___stack_chk_guard;
  bVar1 = *param_1;
  if (bVar1 == 0) {
    local_78 = -1;
    bVar15 = true;
    local_70 = -1;
    local_80 = -1;
    local_7c = -1;
LAB_002626e3:
    local_50 = 0;
    local_4c = 0;
    local_48 = 0;
  }
  else {
    local_84 = 6;
    bVar15 = false;
    local_70 = -1;
    local_78 = -1;
    local_7c = -1;
    local_80 = -1;
    local_68 = -1;
    __s = param_1;
    do {
      if (bVar1 == 0) {
        bVar1 = *(byte *)(__ctype_ + 1);
        uVar4 = 0;
LAB_00262261:
        if ((bVar1 & 3) == 0) goto LAB_0026226a;
LAB_002624f7:
        local_40[0] = 0;
        puVar12 = local_40 + 1;
        for (iVar6 = 7; iVar6 != 0; iVar6 = iVar6 + -1) {
          *puVar12 = 0;
          puVar12 = puVar12 + (uint)bVar16 * -2 + 1;
        }
        sscanf((char *)__s,"%31[ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz]",local_40);
        puVar12 = local_40;
        do {
          puVar10 = puVar12;
          puVar12 = puVar10 + 1;
          uVar8 = *puVar10 + 0xfefefeff & ~*puVar10;
          uVar4 = uVar8 & 0x80808080;
        } while (uVar4 == 0);
        if ((uVar8 & 0x8080) == 0) {
          puVar12 = (uint *)((int)puVar10 + 6);
          uVar4 = uVar4 >> 0x10;
        }
        uVar4 = (int)puVar12 + ((-3 - (uint)CARRY1((byte)uVar4,(byte)uVar4)) - (int)local_40);
        if (local_68 == -1) {
          ppuVar13 = &PTR_s_Monday_0033be70;
          if (uVar4 < 4) {
            ppuVar13 = &Curl_wkday;
          }
          iVar6 = 0;
          do {
            iVar7 = Curl_raw_equal(local_40,ppuVar13[iVar6]);
            if (iVar7 != 0) {
              local_68 = iVar6;
              goto LAB_002625bf;
            }
            iVar6 = iVar6 + 1;
          } while (iVar6 != 7);
        }
        if (local_80 == -1) {
          iVar6 = 0;
          do {
            iVar7 = Curl_raw_equal(local_40,(&Curl_month)[iVar6]);
            if (iVar7 != 0) {
              local_80 = iVar6;
              goto LAB_002625bf;
            }
            iVar6 = iVar6 + 1;
          } while (iVar6 != 0xc);
        }
        if (local_7c != -1) goto LAB_002622e7;
        puVar14 = &DAT_002d9320;
        while (iVar6 = Curl_raw_equal(local_40,puVar14), iVar6 == 0) {
          puVar14 = puVar14 + 0xc;
          if (puVar14 == &LAB_002d9650) goto LAB_002622e7;
        }
        local_7c = *(int *)(puVar14 + 8) * 0x3c;
LAB_002625bf:
        __s = __s + uVar4;
      }
      else {
        do {
          uVar4 = (uint)bVar1;
          bVar1 = *(byte *)(__ctype_ + 1 + uVar4);
          if ((bVar1 & 7) != 0) goto LAB_00262261;
          bVar1 = __s[1];
          __s = __s + 1;
        } while (bVar1 != 0);
        uVar4 = 0;
        if ((*(byte *)(__ctype_ + 1) & 3) != 0) goto LAB_002624f7;
LAB_0026226a:
        if (uVar4 - 0x30 < 10) {
          if (local_48 == -1) {
            piVar17 = &local_48;
            iVar6 = sscanf((char *)__s,"%02d:%02d:%02d",&local_50,&local_4c,piVar17);
            if (iVar6 == 3) {
              __s = __s + 8;
            }
            else {
              if ((local_48 != -1) ||
                 (iVar6 = sscanf((char *)__s,"%02d:%02d",&local_50,&local_4c,piVar17), iVar6 != 2))
              goto LAB_00262281;
              local_48 = 0;
              __s = __s + 5;
            }
          }
          else {
LAB_00262281:
            lVar5 = strtol((char *)__s,(char **)&local_44,10);
            iVar6 = curlx_sltosi(lVar5);
            if (local_7c == -1) {
              iVar7 = (int)local_44 - (int)__s;
              if (iVar7 != 4) goto LAB_002622b8;
              if (((0x578 < iVar6) || (__s <= param_1)) ||
                 ((bVar1 = __s[-1], bVar1 != 0x2d && (bVar1 != 0x2b)))) {
                bVar11 = true;
                bVar3 = false;
                bVar2 = !bVar15;
              }
              else {
                bVar3 = true;
                iVar7 = (iVar6 / 100) * -0x28 + iVar6;
                local_7c = iVar7 * 0x3c;
                bVar2 = false;
                if (bVar1 == 0x2b) {
                  local_7c = iVar7 * -0x3c;
                }
                bVar11 = false;
              }
LAB_002622d4:
              if (!bVar2) goto LAB_00262610;
              if (local_70 != -1) goto LAB_002622e7;
              if (iVar6 - 1U < 0x1f) {
                bVar15 = true;
                __s = local_44;
                local_70 = iVar6;
                goto LAB_00262380;
              }
            }
            else {
              iVar7 = (int)local_44 - (int)__s;
LAB_002622b8:
              if ((iVar7 != 8) ||
                 (bVar11 = local_80 == -1 && local_78 == -1, local_80 != -1 || local_78 != -1)) {
                bVar11 = true;
                bVar3 = false;
                bVar2 = !bVar15;
                goto LAB_002622d4;
              }
              if (local_70 == -1) {
                local_78 = iVar6 / 10000;
                local_80 = (iVar6 % 10000) / 100 + -1;
                local_70 = iVar6 % 100;
                __s = local_44;
                goto LAB_00262380;
              }
              if (!bVar15) goto LAB_002622e7;
              local_80 = -1;
              local_78 = -1;
              bVar3 = false;
LAB_00262610:
              if ((!bVar11) || (!bVar15)) {
                __s = local_44;
                if (bVar3) goto LAB_00262380;
                goto LAB_002622e7;
              }
            }
            if (local_78 != -1) goto LAB_002622e7;
            if (iVar6 < 0x76c) {
              iVar7 = iVar6 + 2000;
              bVar15 = iVar6 < 0x47;
              iVar6 = iVar6 + 0x76c;
              if (bVar15) {
                iVar6 = iVar7;
              }
            }
            bVar15 = local_70 != -1;
            __s = local_44;
            local_78 = iVar6;
          }
        }
      }
LAB_00262380:
      bVar1 = *__s;
    } while ((bVar1 != 0) && (local_84 = local_84 + -1, local_84 != 0));
    bVar15 = local_70 == -1 || local_80 == -1;
    if (local_48 == -1) goto LAB_002626e3;
  }
  if ((!bVar15) && (local_78 != -1)) {
    iVar6 = 0x7fffffff;
    if ((0x7f5 < local_78) || (iVar6 = 0, local_78 < 0x7b2)) goto LAB_002622f0;
    if (local_80 < 0) {
      local_78 = local_78 + (0xb - local_80) / 0xc;
      iVar6 = 0xb - (0xb - local_80) % 0xc;
    }
    else {
      iVar6 = local_80;
      if (0xb < local_80) {
        iVar6 = local_80 >> 0x1f;
        iVar7 = local_80 / 0xc + iVar6;
        local_78 = local_78 + (iVar6 - iVar7);
        iVar6 = local_80 + (iVar7 - iVar6) * -0xc;
      }
    }
    iVar9 = local_78 - (uint)(local_80 < 2);
    iVar7 = iVar9 + 3;
    if (-1 < iVar9) {
      iVar7 = iVar9;
    }
    iVar7 = ((local_50 +
             ((local_78 + -0x7b2) * 0x16d + iVar9 / 400 + ((iVar7 >> 2) - iVar9 / 100) +
              *(int *)(&UNK_002d92e0 + iVar6 * 4) + local_70) * 0x18 + -0x2cd0) * 0x3c + local_4c) *
            0x3c + local_48;
    if (iVar7 != -1) {
      iVar6 = iVar7;
      if (local_7c == -1) goto LAB_002622f0;
      if (local_7c < 1) {
        iVar6 = iVar7 + local_7c;
        goto LAB_002622f0;
      }
      iVar6 = local_7c + iVar7;
      if (iVar7 <= iVar6) goto LAB_002622f0;
    }
  }
LAB_002622e7:
  iVar6 = -1;
LAB_002622f0:
  if (local_20 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    FUN_000953c0();
  }
  return iVar6;
}



/* 0x002528b0 Curl_gmtime */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

byte Curl_gmtime(time_t param_1,tm *param_2)

{
  tm *ptVar1;
  
  ptVar1 = gmtime_r(&param_1,param_2);
  return -(ptVar1 == (tm *)0x0) & 0x2b;
}



/* 0x002528f0 Curl_raw_toupper */

/* WARNING: Function: __i686.get_pc_thunk.cx replaced with injection: get_pc_thunk_cx */

int Curl_raw_toupper(int param_1)

{
  switch(param_1 - 0x61U & 0xff) {
  case 0:
    return 0x41;
  case 1:
    param_1 = 0x42;
    break;
  case 2:
    return 0x43;
  case 3:
    return 0x44;
  case 4:
    return 0x45;
  case 5:
    return 0x46;
  case 6:
    return 0x47;
  case 7:
    return 0x48;
  case 8:
    return 0x49;
  case 9:
    return 0x4a;
  case 10:
    return 0x4b;
  case 0xb:
    return 0x4c;
  case 0xc:
    return 0x4d;
  case 0xd:
    return 0x4e;
  case 0xe:
    return 0x4f;
  case 0xf:
    return 0x50;
  case 0x10:
    return 0x51;
  case 0x11:
    return 0x52;
  case 0x12:
    return 0x53;
  case 0x13:
    return 0x54;
  case 0x14:
    return 0x55;
  case 0x15:
    return 0x56;
  case 0x16:
    return 0x57;
  case 0x17:
    return 0x58;
  case 0x18:
    return 0x59;
  case 0x19:
    return 0x5a;
  }
  return param_1;
}



/* 0x002529f0 Curl_raw_equal */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

bool Curl_raw_equal(char *param_1,char *param_2)

{
  char cVar1;
  char cVar2;
  int iVar3;
  
  cVar1 = *param_1;
  do {
    if (cVar1 == '\0') {
      iVar3 = 0;
LAB_00262a45:
      cVar1 = Curl_raw_toupper(iVar3);
      cVar2 = Curl_raw_toupper((int)*param_2);
      return cVar1 == cVar2;
    }
    iVar3 = (int)cVar1;
    if (*param_2 == '\0') goto LAB_00262a45;
    cVar1 = Curl_raw_toupper(iVar3);
    cVar2 = Curl_raw_toupper((int)*param_2);
    if (cVar1 != cVar2) {
      iVar3 = (int)*param_1;
      goto LAB_00262a45;
    }
    param_1 = param_1 + 1;
    param_2 = param_2 + 1;
    cVar1 = *param_1;
  } while( true );
}



/* 0x00252a80 Curl_raw_nequal */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

bool Curl_raw_nequal(char *param_1,char *param_2,int param_3)

{
  char cVar1;
  char cVar2;
  
  cVar1 = *param_1;
  for (; (cVar1 != '\0' && (*param_2 != '\0')); param_2 = param_2 + 1) {
    if (param_3 == 0) {
      return true;
    }
    cVar1 = Curl_raw_toupper((int)cVar1);
    cVar2 = Curl_raw_toupper((int)*param_2);
    if (cVar1 != cVar2) goto LAB_00262af8;
    param_1 = param_1 + 1;
    param_3 = param_3 + -1;
    cVar1 = *param_1;
  }
  if (param_3 == 0) {
    return true;
  }
LAB_00262af8:
  cVar1 = Curl_raw_toupper((int)*param_1);
  cVar2 = Curl_raw_toupper((int)*param_2);
  return cVar1 == cVar2;
}



/* 0x00252b30 Curl_strntoupper */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void Curl_strntoupper(undefined1 *param_1,char *param_2,int param_3)

{
  undefined1 uVar1;
  
  while( true ) {
    if (param_3 == 0) {
      return;
    }
    uVar1 = Curl_raw_toupper((int)*param_2);
    *param_1 = uVar1;
    if (*param_2 == '\0') break;
    param_3 = param_3 + -1;
    param_1 = param_1 + 1;
    param_2 = param_2 + 1;
  }
  return;
}



/* 0x00252c70 Curl_socket_ready */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

uint Curl_socket_ready(int param_1,int param_2,int param_3)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  int **ppiVar4;
  int *piVar5;
  undefined4 local_60;
  int *local_5c [7];
  int *local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  ushort local_28 [10];
  undefined4 uStack_14;
  
  uStack_14 = 0x262c7b;
  ppiVar4 = local_5c;
  local_38 = 0;
  local_3c = 0;
  if ((param_1 == -1) && (param_2 == -1)) {
    local_60 = 0x262e52;
    uVar3 = FUN_00262b80();
    return uVar3;
  }
  iVar1 = 0;
  if (0 < param_3) {
    local_5c[0] = &local_34;
    local_60 = 0x262cb1;
    curlx_tvnow();
    ppiVar4 = (int **)&local_60;
    local_38 = local_34;
    local_3c = local_30;
    iVar1 = param_3;
  }
  if (param_1 != -1) {
    local_28[0] = 0xc3;
    local_28[1] = 0;
    local_2c = param_1;
  }
  piVar5 = (int *)(uint)(param_1 != -1);
  if (param_2 != -1) {
    local_28[(int)piVar5 * 4] = 0x104;
    local_28[(int)piVar5 * 4 + 1] = 0;
    *(int *)(local_28 + (int)piVar5 * 4 + -2) = param_2;
    piVar5 = (int *)((int)piVar5 + 1);
  }
  if (param_3 < 0) {
    do {
      ppiVar4[2] = (int *)0xffffffff;
      ppiVar4[1] = piVar5;
      *ppiVar4 = &local_2c;
      ppiVar4[-1] = (int *)0x262e34;
      iVar1 = poll((pollfd *)*ppiVar4,(nfds_t)ppiVar4[1],(int)ppiVar4[2]);
      if (iVar1 != -1) goto LAB_00262db5;
      ppiVar4[-1] = (int *)0x262e15;
      puVar2 = (uint *)__errno();
    } while ((*puVar2 & 0xfffffffb) == 0);
  }
  else if (param_3 == 0) {
    do {
      ppiVar4[2] = (int *)0x0;
      ppiVar4[1] = piVar5;
      *ppiVar4 = &local_2c;
      ppiVar4[-1] = (int *)0x262db0;
      iVar1 = poll((pollfd *)*ppiVar4,(nfds_t)ppiVar4[1],(int)ppiVar4[2]);
      if (iVar1 != -1) goto LAB_00262db5;
      ppiVar4[-1] = (int *)0x262d95;
      puVar2 = (uint *)__errno();
    } while ((*puVar2 & 0xfffffffb) == 0);
  }
  else {
    local_40 = &local_34;
    do {
      ppiVar4[2] = (int *)iVar1;
      ppiVar4[1] = piVar5;
      *ppiVar4 = &local_2c;
      ppiVar4[-1] = (int *)0x262d30;
      iVar1 = poll((pollfd *)*ppiVar4,(nfds_t)ppiVar4[1],(int)ppiVar4[2]);
      if (iVar1 != -1) {
LAB_00262db5:
        if (iVar1 < 0) {
          return 0xffffffff;
        }
        if (iVar1 == 0) {
          return 0;
        }
        if (param_1 == -1) {
          uVar3 = 0;
          iVar1 = 0;
        }
        else {
          iVar1 = 1;
          uVar3 = (uint)((local_28[1] & 0x59) != 0);
          if ((local_28[1] & 0xa2) != 0) {
            uVar3 = uVar3 | 4;
          }
        }
        if (param_2 == -1) {
          return uVar3;
        }
        if ((local_28[iVar1 * 4 + 1] & 0x104) != 0) {
          uVar3 = uVar3 | 2;
        }
        if ((local_28[iVar1 * 4 + 1] & 0x38) == 0) {
          return uVar3;
        }
        return uVar3 | 4;
      }
      ppiVar4[-1] = (int *)0x262d3e;
      puVar2 = (uint *)__errno();
      if ((*puVar2 & 0xfffffffb) != 0) {
        return 0xffffffff;
      }
      *ppiVar4 = local_40;
      ppiVar4[-1] = (int *)0x262d50;
      curlx_tvnow();
      ppiVar4[1] = (int *)local_38;
      *ppiVar4 = (int *)local_30;
      ppiVar4[2] = (int *)local_3c;
      ppiVar4[-1] = (int *)local_34;
      ppiVar4[-2] = (int *)0x262d73;
      iVar1 = curlx_tvdiff();
      ppiVar4 = ppiVar4 + -1;
      iVar1 = param_3 - iVar1;
    } while (0 < iVar1);
  }
  return 0xffffffff;
}



/* 0x00252e80 Curl_poll */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

int Curl_poll(pollfd *param_1,nfds_t param_2,int param_3)

{
  pollfd *ppVar1;
  nfds_t nVar2;
  int iVar3;
  uint *puVar4;
  ushort uVar5;
  int *piVar6;
  undefined4 local_50;
  int local_30;
  int local_2c;
  int local_24;
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0x262e8b;
  piVar6 = (int *)((int)register0x00000010 + -0x4c);
  local_2c = 0;
  local_30 = 0;
  if ((param_1 == (pollfd *)0x0) || (param_2 == 0)) {
LAB_00262ed5:
    iVar3 = FUN_00262b80();
    return iVar3;
  }
  if (param_1->fd == -1) {
    nVar2 = 0;
    do {
      nVar2 = nVar2 + 1;
      if (nVar2 == param_2) goto LAB_00262ed5;
    } while (param_1[nVar2].fd == -1);
  }
  if (param_3 < 1) {
    if (param_3 < 0) {
      while( true ) {
        local_50 = 0x263044;
        iVar3 = poll(param_1,param_2,-1);
        if (iVar3 != -1) break;
        local_50 = 0x263025;
        puVar4 = (uint *)__errno();
        if ((*puVar4 & 0xfffffffb) != 0) {
          return -1;
        }
      }
      goto LAB_00262fc5;
    }
    if (param_3 == 0) {
      while( true ) {
        local_50 = 0x262fc0;
        iVar3 = poll(param_1,param_2,0);
        if (iVar3 != -1) break;
        local_50 = 0x262fa5;
        puVar4 = (uint *)__errno();
        if ((*puVar4 & 0xfffffffb) != 0) {
          return -1;
        }
      }
      goto LAB_00262fc5;
    }
    iVar3 = 0;
  }
  else {
    local_50 = 0x262efd;
    curlx_tvnow();
    piVar6 = &local_50;
    local_2c = local_24;
    local_30 = local_20;
    iVar3 = param_3;
  }
  while( true ) {
    piVar6[2] = iVar3;
    piVar6[1] = param_2;
    *piVar6 = (int)param_1;
    piVar6[-1] = 0x262f30;
    iVar3 = poll((pollfd *)*piVar6,piVar6[1],piVar6[2]);
    if (iVar3 != -1) break;
    piVar6[-1] = 0x262f3e;
    puVar4 = (uint *)__errno();
    if ((*puVar4 & 0xfffffffb) != 0) {
      return -1;
    }
    *piVar6 = (int)&local_24;
    piVar6[-1] = 0x262f50;
    curlx_tvnow();
    piVar6[1] = local_2c;
    *piVar6 = local_20;
    piVar6[2] = local_30;
    piVar6[-1] = local_24;
    piVar6[-2] = 0x262f73;
    iVar3 = curlx_tvdiff();
    piVar6 = piVar6 + -1;
    iVar3 = param_3 - iVar3;
    if (iVar3 < 1) {
      return -1;
    }
  }
LAB_00262fc5:
  if (iVar3 < 0) {
    return -1;
  }
  if (iVar3 == 0) {
    return 0;
  }
  ppVar1 = param_1 + param_2;
  do {
    if (param_1->fd != -1) {
      uVar5 = param_1->revents;
      if ((uVar5 & 0x10) != 0) {
        uVar5 = uVar5 | 1;
        param_1->revents = uVar5;
      }
      if ((uVar5 & 8) != 0) {
        param_1->revents = uVar5 | 5;
      }
    }
    param_1 = param_1 + 1;
  } while (param_1 != ppVar1);
  return iVar3;
}



/* 0x00253060 Curl_blockread_all */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

int Curl_blockread_all(int param_1,undefined4 param_2,int param_3,int param_4,int *param_5,
                      int param_6)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int aiStack_64 [9];
  int local_40;
  int *local_3c;
  undefined4 *local_38;
  undefined4 local_34;
  undefined4 local_30;
  int local_20 [3];
  undefined4 uStack_14;
  
  uStack_14 = 0x26306b;
  *param_5 = 0;
  local_38 = &local_34;
  local_3c = local_20;
  local_40 = 0;
  piVar2 = aiStack_64 + 2;
  while( true ) {
    do {
      *piVar2 = (int)local_38;
      piVar2[-1] = 0x2630ab;
      curlx_tvnow();
      iVar1 = *(int *)(param_1 + 300);
      piVar2[1] = *(int *)(param_1 + 0x128);
      piVar2[2] = iVar1;
      piVar2[-1] = local_34;
      *piVar2 = local_30;
      piVar2[-2] = 0x2630d4;
      iVar1 = curlx_tvdiff();
      if (param_6 < iVar1) {
        return 0x1c;
      }
      *piVar2 = 0xffffffff;
      piVar2[1] = param_6 - iVar1;
      piVar2[-1] = param_2;
      piVar2[-2] = 0x2630f5;
      iVar1 = Curl_socket_ready();
      if (iVar1 < 1) {
        return -1;
      }
      piVar2[1] = param_4;
      piVar2[2] = (int)local_3c;
      *piVar2 = param_3;
      piVar2[-1] = param_2;
      piVar2[-2] = 0x263116;
      iVar1 = Curl_read_plain();
      piVar3 = piVar2 + -1;
      piVar2 = piVar2 + -1;
    } while (iVar1 == 0x51);
    if (iVar1 != 0) {
      return iVar1;
    }
    if (param_4 == local_20[0]) break;
    if (local_20[0] == 0) {
      return -1;
    }
    param_4 = param_4 - local_20[0];
    param_3 = param_3 + local_20[0];
    local_40 = local_40 + local_20[0];
    piVar2 = piVar3;
  }
  *param_5 = param_4 + local_40;
  return 0;
}



/* 0x00253170 Curl_SOCKS4 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
Curl_SOCKS4(int param_1,char *param_2,undefined4 param_3,int param_4,undefined4 *param_5,
           char param_6)

{
  undefined4 uVar1;
  int iVar2;
  size_t sVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  size_t local_184;
  int *local_174;
  undefined4 local_170;
  undefined1 local_16c [2];
  undefined1 local_16a [4];
  char local_166 [64];
  char local_126 [4];
  undefined1 local_122;
  undefined1 local_121;
  undefined1 local_120;
  undefined1 local_11f;
  char local_11e;
  char local_11d [253];
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0x263179;
  uVar5 = *param_5;
  local_20 = ___stack_chk_guard;
  uVar1 = param_5[param_4 + 0x4c];
  iVar2 = Curl_timeleft(uVar5,0,1);
  if (iVar2 < 0) {
    Curl_failf(uVar5,"Connection time-out");
    uVar5 = 0x1c;
    goto LAB_002632e7;
  }
  curlx_nonblock(uVar1,0);
  local_126[0] = '\x04';
  local_126[1] = 1;
  local_126[2] = (char)((uint)param_3 >> 8);
  local_126[3] = (undefined1)param_3;
  if (param_6 == '\0') {
    iVar4 = Curl_resolv(param_5,param_2,param_3,&local_174);
    if (iVar4 == -1) {
      uVar5 = 5;
      goto LAB_002632e7;
    }
    if ((local_174 != (int *)0x0) && (*local_174 != 0)) {
      Curl_printable_address(*local_174,local_166,0x40);
      iVar4 = sscanf(local_166,"%hu.%hu.%hu.%hu",(ushort *)&local_170,
                     (ushort *)((int)&local_170 + 2),(ushort *)local_16c,(ushort *)local_16a);
      if (iVar4 == 4) {
        local_122 = (undefined1)local_170;
        local_121 = (undefined1)((uint)local_170 >> 0x10);
        local_120 = local_16c[0];
        local_11f = local_16a[0];
        Curl_resolv_unlock(uVar5,local_174);
        goto LAB_00263248;
      }
      Curl_resolv_unlock(uVar5,local_174);
    }
    Curl_failf(uVar5,"Failed to resolve \"%s\" for SOCKS4 connect.",param_2);
    uVar5 = 6;
    goto LAB_002632e7;
  }
LAB_00263248:
  local_11e = '\0';
  if (param_1 != 0) {
    strlcat(&local_11e,param_1,0xfe);
  }
  sVar3 = strlen(&local_11e);
  iVar4 = sVar3 + 9;
  if (param_6 == '\0') {
LAB_00263294:
    local_184 = 0;
    iVar6 = iVar4;
  }
  else {
    local_122 = 0;
    local_121 = 0;
    local_120 = 0;
    local_11f = 1;
    local_184 = strlen(param_2);
    local_184 = local_184 + 1;
    iVar6 = iVar4 + local_184;
    if (0x106 < iVar6) goto LAB_00263294;
    memcpy(local_126 + iVar4,param_2,local_184);
  }
  iVar4 = Curl_write_plain(param_5,uVar1,local_126,iVar6,&local_170);
  if ((iVar4 == 0) && (iVar6 == local_170)) {
    if ((local_184 == 0) && (param_6 != '\0')) {
      sVar3 = strlen(param_2);
      iVar4 = Curl_write_plain(param_5,uVar1,param_2,sVar3 + 1,&local_170);
      if ((iVar4 != 0) || (local_170 != sVar3 + 1)) goto LAB_002632d0;
    }
    iVar2 = Curl_blockread_all(param_5,uVar1,local_126,8,&local_174,iVar2);
    if ((iVar2 == 0) && (local_174 == (int *)0x8)) {
      if (local_126[0] == '\0') {
        if (local_126[1] == 0x5b) {
          Curl_failf(uVar5,
                     "Can\'t complete SOCKS4 connection to %d.%d.%d.%d:%d. (%d), request rejected or failed."
                     ,local_122,local_121,local_120,local_11f,CONCAT11(local_11e,local_11d[0]),0x5b)
          ;
        }
        else if ((byte)local_126[1] < 0x5c) {
          if (local_126[1] == 0x5a) {
            if (param_6 == '\0') {
              Curl_infof(uVar5,"SOCKS4 request granted.\n");
            }
            else {
              Curl_infof(uVar5,"SOCKS4a request granted.\n");
            }
            curlx_nonblock(uVar1,1);
            uVar5 = 0;
            goto LAB_002632e7;
          }
LAB_002636d6:
          Curl_failf(uVar5,"Can\'t complete SOCKS4 connection to %d.%d.%d.%d:%d. (%d), Unknown.",
                     local_122,local_121,local_120,local_11f,CONCAT11(local_11e,local_11d[0]),
                     local_126[1]);
        }
        else if (local_126[1] == 0x5c) {
          Curl_failf(uVar5,
                     "Can\'t complete SOCKS4 connection to %d.%d.%d.%d:%d. (%d), request rejected because SOCKS server cannot connect to identd on the client."
                     ,local_122,local_121,local_120,local_11f,CONCAT11(local_11e,local_11d[0]),0x5c)
          ;
        }
        else {
          if (local_126[1] != 0x5d) goto LAB_002636d6;
          Curl_failf(uVar5,
                     "Can\'t complete SOCKS4 connection to %d.%d.%d.%d:%d. (%d), request rejected because the client program and identd report different user-ids."
                     ,local_122,local_121,local_120,local_11f,CONCAT11(local_11e,local_11d[0]),0x5d)
          ;
        }
      }
      else {
        Curl_failf(uVar5,"SOCKS4 reply has wrong version, version should be 4.");
      }
    }
    else {
      Curl_failf(uVar5,"Failed to receive SOCKS4 connect request ack.");
    }
  }
  else {
LAB_002632d0:
    Curl_failf(uVar5,"Failed to send SOCKS4 connect request.");
  }
  uVar5 = 7;
LAB_002632e7:
  if (local_20 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    FUN_000953c0();
  }
  return uVar5;
}



/* 0x002537c0 Curl_SOCKS5 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
Curl_SOCKS5(char *param_1,char *param_2,char *param_3,undefined4 param_4,int param_5,
           undefined4 *param_6)

{
  undefined4 uVar1;
  char cVar2;
  size_t __n;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  char *pcVar7;
  int iVar8;
  size_t __n_00;
  uint uVar9;
  size_t __n_01;
  bool bVar10;
  byte bVar11;
  int local_2cc;
  int local_2c8;
  int *local_2c4;
  byte local_2c0 [2];
  undefined1 local_2be [2];
  undefined1 local_2bc [2];
  undefined1 local_2ba [2];
  char local_2b8 [64];
  char local_278 [10];
  undefined1 local_26e [590];
  int local_20;
  undefined4 uStack_14;
  
  bVar11 = 0;
  uStack_14 = 0x2637c9;
  bVar10 = param_6[0x45] == 5;
  uVar6 = *param_6;
  local_20 = ___stack_chk_guard;
  uVar1 = param_6[param_5 + 0x4c];
  __n = strlen(param_3);
  if ((0xff < __n) && (!bVar10)) {
    Curl_infof(uVar6,
               "SOCKS5: server resolving disabled for hostnames of length > 255 [actual len=%zu]\n",
               __n);
    bVar10 = true;
  }
  iVar3 = Curl_timeleft(uVar6,0,1);
  if (iVar3 < 0) {
    Curl_failf(uVar6,"Connection time-out");
    uVar6 = 0x1c;
    goto LAB_0026396f;
  }
  curlx_nonblock(uVar1,1);
  uVar4 = Curl_socket_ready(0xffffffff,uVar1,iVar3);
  if (uVar4 == 0xffffffff) {
    pcVar7 = "SOCKS5: no connection here";
  }
  else {
    if (uVar4 == 0) {
      pcVar7 = "SOCKS5: connection timeout";
LAB_002639f6:
      Curl_failf(*param_6,pcVar7);
      uVar6 = 0x1c;
      goto LAB_0026396f;
    }
    if ((uVar4 & 4) == 0) {
      local_278[0] = '\x05';
      local_278[2] = 0;
      local_278[3] = '\x02';
      local_278[1] = 2 - (param_1 == (char *)0x0);
      curlx_nonblock(uVar1,0);
      iVar5 = Curl_write_plain(param_6,uVar1,local_278,(byte)local_278[1] + 2,&local_2c8);
      if ((iVar5 != 0) || ((byte)local_278[1] + 2 != local_2c8)) {
        Curl_failf(uVar6,"Unable to send initial SOCKS5 request.");
        uVar6 = 7;
        goto LAB_0026396f;
      }
      curlx_nonblock(uVar1,1);
      uVar4 = Curl_socket_ready(uVar1,0xffffffff,iVar3);
      if (uVar4 != 0xffffffff) {
        if (uVar4 == 0) {
          pcVar7 = "SOCKS5 read timeout";
          goto LAB_002639f6;
        }
        if ((uVar4 & 4) != 0) {
          Curl_failf(*param_6,"SOCKS5 read error occurred");
          uVar6 = 0x38;
          goto LAB_0026396f;
        }
        curlx_nonblock(uVar1,0);
        iVar5 = Curl_blockread_all(param_6,uVar1,local_278,2,&local_2cc,iVar3);
        if ((iVar5 != 0) || (local_2cc != 2)) {
          Curl_failf(uVar6,"Unable to receive initial SOCKS5 response.");
          uVar6 = 7;
          goto LAB_0026396f;
        }
        if (local_278[0] != '\x05') {
          Curl_failf(uVar6,"Received invalid version in initial SOCKS5 response.");
          uVar6 = 7;
          goto LAB_0026396f;
        }
        if (local_278[1] != 0) {
          if (local_278[1] != 2) {
            if (local_278[1] == 1) {
              Curl_failf(uVar6,"SOCKS5 GSSAPI per-message authentication is not supported.");
              uVar6 = 7;
            }
            else if (local_278[1] == 0xff) {
              if ((param_1 == (char *)0x0) || (*param_1 == '\0')) {
                Curl_failf(uVar6,
                           "No authentication method was acceptable. (It is quite likely that the SOCKS5 server wanted a username/password, since none was supplied to the server on this connection.)"
                          );
                uVar6 = 7;
              }
              else {
                Curl_failf(uVar6,"No authentication method was acceptable.");
                uVar6 = 7;
              }
            }
            else {
              Curl_failf(uVar6,"Undocumented SOCKS5 mode attempted to be used by server.");
              uVar6 = 7;
            }
            goto LAB_0026396f;
          }
          if ((param_1 == (char *)0x0) || (param_2 == (char *)0x0)) {
            local_278[0] = '\x01';
            __n_01 = 0;
            local_278[1] = 0;
            iVar5 = 3;
            local_278[2] = 0;
          }
          else {
            uVar4 = 0xffffffff;
            pcVar7 = param_1;
            do {
              if (uVar4 == 0) break;
              uVar4 = uVar4 - 1;
              cVar2 = *pcVar7;
              pcVar7 = pcVar7 + (uint)bVar11 * -2 + 1;
            } while (cVar2 != '\0');
            uVar4 = ~uVar4;
            __n_00 = uVar4 - 1;
            uVar9 = 0xffffffff;
            pcVar7 = param_2;
            do {
              if (uVar9 == 0) break;
              uVar9 = uVar9 - 1;
              cVar2 = *pcVar7;
              pcVar7 = pcVar7 + (uint)bVar11 * -2 + 1;
            } while (cVar2 != '\0');
            local_278[0] = '\x01';
            __n_01 = ~uVar9 - 1;
            local_278[1] = (char)__n_00;
            if (__n_00 != 0) {
              memcpy(local_278 + 2,param_1,__n_00);
            }
            iVar5 = uVar4 + 2;
            local_278[uVar4 + 1] = (char)__n_01;
            if (__n_01 != 0) {
              memcpy(local_278 + iVar5,param_2,__n_01);
            }
          }
          iVar8 = Curl_write_plain(param_6,uVar1,local_278,__n_01 + iVar5,&local_2c8);
          if ((iVar8 != 0) || (__n_01 + iVar5 != local_2c8)) {
            Curl_failf(uVar6,"Failed to send SOCKS5 sub-negotiation request.");
            uVar6 = 7;
            goto LAB_0026396f;
          }
          iVar5 = Curl_blockread_all(param_6,uVar1,local_278,2,&local_2cc,iVar3);
          if ((iVar5 != 0) || (local_2cc != 2)) {
            Curl_failf(uVar6,"Unable to receive SOCKS5 sub-negotiation response.");
            uVar6 = 7;
            goto LAB_0026396f;
          }
          if (local_278[1] != 0) {
            Curl_failf(uVar6,"User was rejected by the SOCKS5 server (%d %d).",local_278[0],
                       local_278[1]);
            uVar6 = 7;
            goto LAB_0026396f;
          }
        }
        local_278[0] = '\x05';
        local_278[1] = 1;
        local_278[2] = 0;
        cVar2 = (char)((uint)param_4 >> 8);
        if (bVar10) {
          iVar5 = Curl_resolv(param_6,param_3,param_4,&local_2c4);
          local_278[3] = '\x01';
          if ((iVar5 != -1) && (iVar5 != 1)) {
            if ((local_2c4 != (int *)0x0) && (*local_2c4 != 0)) {
              Curl_printable_address(*local_2c4,local_2b8,0x40);
              iVar5 = sscanf(local_2b8,"%hu.%hu.%hu.%hu",(ushort *)local_2c0,(ushort *)local_2be,
                             (ushort *)local_2bc,(ushort *)local_2ba);
              if (iVar5 == 4) {
                iVar5 = 10;
                local_278[4] = local_2c0[0];
                local_278[5] = local_2be[0];
                local_278[6] = local_2bc[0];
                local_278[7] = local_2ba[0];
                Curl_resolv_unlock(uVar6,local_2c4);
                local_278[9] = (char)param_4;
                local_278[8] = cVar2;
                goto LAB_00263bca;
              }
              Curl_resolv_unlock(uVar6,local_2c4);
            }
            Curl_failf(uVar6,"Failed to resolve \"%s\" for SOCKS5 connect.",param_3);
          }
          uVar6 = 6;
          goto LAB_0026396f;
        }
        iVar5 = __n + 7;
        local_278[3] = '\x03';
        local_278[4] = (char)__n;
        memcpy(local_278 + 5,param_3,__n);
        local_278[__n + 5] = cVar2;
        local_278[__n + 6] = (char)param_4;
LAB_00263bca:
        iVar8 = Curl_write_plain(param_6,uVar1,local_278,iVar5,&local_2c8);
        if ((iVar8 != 0) || (local_2c8 != iVar5)) {
          Curl_failf(uVar6,"Failed to send SOCKS5 connect request.");
          uVar6 = 7;
          goto LAB_0026396f;
        }
        iVar5 = Curl_blockread_all(param_6,uVar1,local_278,10,&local_2cc,iVar3);
        if ((iVar5 == 0) && (local_2cc == 10)) {
          if (local_278[0] != '\x05') {
            Curl_failf(uVar6,"SOCKS5 reply has wrong version, version should be 5.");
            uVar6 = 7;
            goto LAB_0026396f;
          }
          if (local_278[1] != 0) {
            Curl_failf(uVar6,"Can\'t complete SOCKS5 connection to %d.%d.%d.%d:%d. (%d)",
                       local_278[4],local_278[5],local_278[6],local_278[7],
                       CONCAT11(local_278[8],local_278[9]),local_278[1]);
            uVar6 = 7;
            goto LAB_0026396f;
          }
          if (local_278[3] == '\x03') {
            uVar4 = (byte)local_278[4] + 7;
            if (10 < uVar4) goto LAB_00264085;
          }
          else if (local_278[3] == '\x04') {
            uVar4 = 0x16;
LAB_00264085:
            iVar3 = Curl_blockread_all(param_6,uVar1,local_26e,uVar4 - 10,&local_2cc,iVar3);
            if ((iVar3 != 0) || (local_2cc != uVar4 - 10)) goto LAB_00263f7a;
          }
          curlx_nonblock(uVar1,1);
          uVar6 = 0;
        }
        else {
LAB_00263f7a:
          Curl_failf(uVar6,"Failed to receive SOCKS5 connect request ack.");
          uVar6 = 7;
        }
        goto LAB_0026396f;
      }
      pcVar7 = "SOCKS5 nothing to read";
    }
    else {
      pcVar7 = "SOCKS5: error occurred during connection";
    }
  }
  Curl_failf(*param_6,pcVar7);
  uVar6 = 7;
LAB_0026396f:
  if (local_20 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    FUN_000953c0();
  }
  return uVar6;
}



/* 0x002540f0 Curl_speedinit */

void Curl_speedinit(int param_1)

{
  *(undefined4 *)(param_1 + 0x470) = 0;
  *(undefined4 *)(param_1 + 0x474) = 0;
  return;
}



/* 0x00254110 Curl_speedcheck */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

undefined4 Curl_speedcheck(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  
  if ((*(int *)(param_1 + 0x39c) < 0) || (*(int *)(param_1 + 0x188) == 0)) {
    uVar2 = *(uint *)(param_1 + 0x184);
  }
  else {
    iVar1 = Curl_tvlong(*(undefined4 *)(param_1 + 0x470),*(undefined4 *)(param_1 + 0x474));
    uVar2 = *(uint *)(param_1 + 0x184);
    if (iVar1 != 0) {
      if ((*(int *)(param_1 + 0x39c) <= (int)uVar2 >> 0x1f) &&
         ((*(int *)(param_1 + 0x39c) < (int)uVar2 >> 0x1f || (*(uint *)(param_1 + 0x398) < uVar2))))
      {
        iVar1 = curlx_tvdiff(param_2,param_3,*(undefined4 *)(param_1 + 0x470),
                             *(undefined4 *)(param_1 + 0x474));
        if (*(int *)(param_1 + 0x188) < iVar1 / 1000) {
          Curl_failf(param_1,
                     "Operation too slow. Less than %ld bytes/sec transferred the last %ld seconds",
                     *(undefined4 *)(param_1 + 0x184),*(int *)(param_1 + 0x188));
          return 0x1c;
        }
        Curl_expire(param_1,iVar1);
        return 0;
      }
    }
  }
  *(undefined4 *)(param_1 + 0x470) = param_2;
  *(undefined4 *)(param_1 + 0x474) = param_3;
  if (uVar2 != 0) {
    Curl_expire(param_1,*(int *)(param_1 + 0x188) * 1000);
  }
  return 0;
}



/* 0x002542a0 Curl_ssl_config_matches */

undefined4 Curl_ssl_config_matches(int *param_1,int *param_2)

{
  char cVar1;
  undefined4 uVar2;
  
  if (((*param_1 == *param_2) && (param_1[2] == param_2[2])) && (param_1[3] == param_2[3])) {
    cVar1 = FUN_00264250();
    if (cVar1 != '\0') {
      cVar1 = FUN_00264250();
      if (cVar1 != '\0') {
        cVar1 = FUN_00264250();
        if (cVar1 != '\0') {
          cVar1 = FUN_00264250();
          if (cVar1 != '\0') {
            uVar2 = FUN_00264250();
            return uVar2;
          }
        }
      }
    }
  }
  return 0;
}



/* 0x00254320 Curl_clone_ssl_config */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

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
    iVar1 = (*(code *)Curl_cstrdup)(param_1[5]);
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
    iVar1 = (*(code *)Curl_cstrdup)(iVar1);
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
    iVar1 = (*(code *)Curl_cstrdup)(iVar1);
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
    iVar1 = (*(code *)Curl_cstrdup)(iVar1);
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
  iVar1 = (*(code *)Curl_cstrdup)(iVar1);
  param_2[8] = iVar1;
  return iVar1 != 0;
}



/* 0x00254450 Curl_free_ssl_config */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void Curl_free_ssl_config(int param_1)

{
  Curl_safefree(*(undefined4 *)(param_1 + 0x14));
  Curl_safefree(*(undefined4 *)(param_1 + 0x10));
  Curl_safefree(*(undefined4 *)(param_1 + 0x28));
  Curl_safefree(*(undefined4 *)(param_1 + 0x24));
  Curl_safefree(*(undefined4 *)(param_1 + 0x20));
  return;
}



/* 0x002544b0 curl_strequal */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

bool curl_strequal(char *param_1,char *param_2)

{
  int iVar1;
  
  iVar1 = strcasecmp(param_1,param_2);
  return iVar1 == 0;
}



/* 0x002544f0 curl_strnequal */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

bool curl_strnequal(char *param_1,char *param_2,size_t param_3)

{
  int iVar1;
  
  iVar1 = strncasecmp(param_1,param_2,param_3);
  return iVar1 == 0;
}



/* 0x002545d0 Curl_base64_decode */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

int Curl_base64_decode(char *param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int local_3c;
  int local_34;
  undefined1 local_1f [11];
  undefined4 uStack_14;
  
  uVar5 = 0;
  uStack_14 = 0x2645db;
  *param_2 = 0;
  cVar1 = *param_1;
  while ((cVar1 != '\0' && (cVar1 != '='))) {
    uVar5 = uVar5 + 1;
    cVar1 = param_1[uVar5];
  }
  local_3c = 0;
  uVar4 = uVar5;
  if (cVar1 == '=') {
    local_3c = 1;
    uVar4 = uVar5 + 1;
    if (param_1[uVar5 + 1] == '=') {
      local_3c = 2;
      uVar4 = uVar5 + 2;
    }
  }
  uVar4 = uVar4 >> 2;
  if (uVar4 != 0) {
    iVar2 = uVar4 * 3 - local_3c;
    iVar3 = (*(code *)Curl_cmalloc)(iVar2 + 4);
    if (iVar3 != 0) {
      *param_2 = iVar3;
      if (uVar4 == 1) {
        local_34 = iVar3;
      }
      else {
        local_34 = iVar3 + uVar4 * 3 + -3;
        do {
          iVar3 = iVar3 + 3;
          FUN_00264530();
        } while (iVar3 != local_34);
      }
      FUN_00264530();
      iVar3 = 0;
      do {
        *(undefined1 *)(local_34 + iVar3) = local_1f[iVar3];
        iVar3 = iVar3 + 1;
      } while (iVar3 != 3 - local_3c);
      *(undefined1 *)(local_34 + iVar3) = 0;
      return iVar2;
    }
  }
  return 0;
}



/* 0x00254710 Curl_base64_encode */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

size_t Curl_base64_encode(undefined4 param_1,byte *param_2,size_t param_3,undefined4 *param_4)

{
  byte bVar1;
  size_t sVar2;
  byte bVar3;
  byte bVar4;
  byte *pbVar5;
  int iVar6;
  char *local_40;
  char *local_30;
  byte local_1f;
  byte local_1e;
  byte local_1d;
  byte local_1c [8];
  undefined4 uStack_14;
  
  uStack_14 = 0x264719;
  *param_4 = 0;
  if (param_3 == 0) {
    param_3 = strlen((char *)param_2);
    local_40 = (char *)(*(code *)Curl_cmalloc)((param_3 * 4) / 3 + 4);
    if (local_40 == (char *)0x0) {
      return 0;
    }
    local_30 = local_40;
    if (param_3 == 0) goto LAB_00264869;
  }
  else {
    local_30 = (char *)(*(code *)Curl_cmalloc)((param_3 * 4) / 3 + 4);
    if (local_30 == (char *)0x0) {
      return 0;
    }
  }
  local_40 = local_30;
  do {
    iVar6 = 0;
    pbVar5 = &local_1f;
    do {
      if (param_3 == 0) {
        *pbVar5 = 0;
      }
      else {
        bVar1 = *param_2;
        iVar6 = iVar6 + 1;
        param_3 = param_3 - 1;
        param_2 = param_2 + 1;
        *pbVar5 = bVar1;
      }
      pbVar5 = pbVar5 + 1;
    } while (pbVar5 != local_1c);
    bVar3 = local_1f >> 2;
    bVar1 = local_1e >> 4 | (local_1f & 3) << 4;
    bVar4 = local_1d >> 6 | (local_1e & 0xf) * '\x04';
    if (iVar6 == 1) {
      curl_msnprintf(local_40,5,"%c%c==",
                     (int)"ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"[bVar3],
                     (int)"ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"[bVar1])
      ;
    }
    else if (iVar6 == 2) {
      curl_msnprintf(local_40,5,"%c%c%c=",
                     (int)"ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"[bVar3],
                     (int)"ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"[bVar1],
                     (int)"ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"[bVar4])
      ;
    }
    else {
      curl_msnprintf(local_40,5,"%c%c%c%c",
                     (int)"ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"[bVar3],
                     (int)"ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"[bVar1],
                     (int)"ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"[bVar4],
                     (int)"ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"
                          [local_1d & 0x3f]);
    }
    local_40 = local_40 + 4;
  } while (param_3 != 0);
LAB_00264869:
  *local_40 = '\0';
  *param_4 = local_30;
  sVar2 = strlen(local_30);
  return sVar2;
}



/* 0x00254e10 curl_formadd */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

char curl_formadd(int *param_1,int *param_2,int param_3)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  bool bVar8;
  undefined *puVar9;
  int *piVar10;
  int iVar11;
  size_t sVar12;
  int *piVar13;
  int *piVar14;
  int *piVar15;
  int iVar16;
  int iVar17;
  uint *puVar18;
  uint *puVar19;
  uint uVar20;
  uint uVar21;
  uint *puVar22;
  int *piVar23;
  char cVar24;
  int local_50;
  int *local_4c;
  int local_48;
  char *local_44;
  
  piVar15 = &param_3;
  piVar10 = (int *)(*(code *)Curl_ccalloc)(1,0x40);
  if (piVar10 == (int *)0x0) {
    return '\x01';
  }
  local_50 = 0;
  bVar8 = false;
  piVar14 = piVar10;
  piVar13 = (int *)0x0;
LAB_00264e70:
  if (piVar13 == (int *)0x0) goto LAB_00264f30;
code_r0x00264e78:
  if (!bVar8) goto LAB_00264f30;
  iVar16 = *piVar13;
  piVar23 = piVar13 + 2;
  local_50 = piVar13[1];
  piVar13 = piVar23;
  if (iVar16 == 0x11) {
    bVar8 = false;
    goto LAB_00264e70;
  }
LAB_00264e99:
  iVar17 = local_50;
  switch(iVar16) {
  default:
    cVar24 = '\x04';
    goto LAB_00264ec7;
  case 1:
    goto code_r0x00264f04;
  case 2:
    goto code_r0x00264f00;
  case 3:
    if (piVar14[2] != 0) goto code_r0x00264ec0;
    if (bVar8) {
      iVar16 = local_50;
    }
    else {
      iVar16 = *piVar15;
      piVar15 = piVar15 + 1;
    }
    piVar14[2] = iVar16;
    goto LAB_00264e70;
  case 4:
    goto code_r0x00264eb4;
  case 5:
    piVar14[8] = piVar14[8] | 8;
code_r0x00264eb4:
    if (piVar14[3] != 0) goto code_r0x00264ec0;
    if (!bVar8) {
      iVar17 = *piVar15;
      piVar15 = piVar15 + 1;
    }
    if (iVar17 == 0) break;
code_r0x00265148:
    piVar14[3] = iVar17;
    goto LAB_00264e70;
  case 6:
    if (piVar14[5] != 0) goto code_r0x00264ec0;
    if (bVar8) {
      iVar16 = local_50;
    }
    else {
      iVar16 = *piVar15;
      piVar15 = piVar15 + 1;
    }
    piVar14[5] = iVar16;
    goto LAB_00264e70;
  case 7:
    if (piVar14[8] != 0) goto code_r0x00264ec0;
    iVar16 = local_50;
    if (!bVar8) {
      iVar16 = *piVar15;
      piVar15 = piVar15 + 1;
    }
    if (iVar16 == 0) break;
    iVar16 = (*(code *)Curl_cstrdup)(iVar16);
    piVar14[3] = iVar16;
    if (iVar16 == 0) goto code_r0x002655eb;
    piVar14[8] = piVar14[8] | 2;
    *(undefined1 *)(piVar14 + 4) = 1;
    goto LAB_00264e70;
  case 8:
    if (!bVar8) {
      piVar13 = (int *)*piVar15;
      piVar15 = piVar15 + 1;
      if (piVar13 == (int *)0x0) break;
      bVar8 = true;
      goto LAB_00264e70;
    }
    cVar24 = '\x06';
    goto LAB_00264ec7;
  case 10:
    iVar16 = local_50;
    if (!bVar8) {
      iVar16 = *piVar15;
      piVar15 = piVar15 + 1;
    }
    if (piVar14[3] != 0) {
      if ((*(byte *)(piVar14 + 8) & 1) == 0) goto code_r0x00264ec0;
      if (iVar16 != 0) {
        (*(code *)Curl_cstrdup)(iVar16);
        local_4c = piVar15;
code_r0x00265219:
        piVar14 = (int *)func_0x002649a0(piVar14);
        cVar24 = piVar14 == (int *)0x0;
        piVar15 = local_4c;
        goto code_r0x0026536d;
      }
      break;
    }
    if (iVar16 != 0) {
      iVar16 = (*(code *)Curl_cstrdup)(iVar16);
      piVar14[3] = iVar16;
      if (iVar16 == 0) goto code_r0x002655eb;
      piVar14[8] = piVar14[8] | 1;
      *(undefined1 *)(piVar14 + 4) = 1;
      goto LAB_00264e70;
    }
    break;
  case 0xb:
    local_4c = (int *)local_50;
    if (!bVar8) {
      local_4c = (int *)*piVar15;
      piVar15 = piVar15 + 1;
    }
    if (piVar14[3] == 0) {
      cVar24 = '\x03';
      if (local_4c != (int *)0x0) {
        iVar16 = (*(code *)Curl_cstrdup)(local_4c);
        cVar24 = iVar16 == 0;
        piVar14[3] = iVar16;
      }
      piVar14[8] = piVar14[8] | 0x10;
    }
    else {
      if ((*(byte *)(piVar14 + 8) & 0x10) == 0) goto code_r0x00264ec0;
      if (local_4c == (int *)0x0) break;
      (*(code *)Curl_cstrdup)(local_4c);
      piVar14 = (int *)func_0x002649a0(piVar14);
      cVar24 = piVar14 == (int *)0x0;
    }
code_r0x0026536d:
    if (cVar24 == '\0') goto LAB_00264e70;
    goto LAB_00264ec7;
  case 0xc:
    piVar14[8] = piVar14[8] | 0x20;
    if (piVar14[9] != 0) goto code_r0x00264ec0;
    iVar16 = local_50;
    if (!bVar8) {
      iVar16 = *piVar15;
      piVar15 = piVar15 + 1;
    }
    if (iVar16 == 0) break;
    piVar14[9] = iVar16;
    goto LAB_00264e70;
  case 0xd:
    if (piVar14[10] != 0) goto code_r0x00264ec0;
    if (bVar8) {
      iVar16 = local_50;
    }
    else {
      iVar16 = *piVar15;
      piVar15 = piVar15 + 1;
    }
    piVar14[10] = iVar16;
    goto LAB_00264e70;
  case 0xe:
    iVar16 = local_50;
    if (!bVar8) {
      iVar16 = *piVar15;
      piVar15 = piVar15 + 1;
    }
    if (piVar14[6] == 0) {
      if (iVar16 != 0) {
        iVar16 = (*(code *)Curl_cstrdup)(iVar16);
        piVar14[6] = iVar16;
        if (iVar16 == 0) goto code_r0x002655eb;
        *(undefined1 *)(piVar14 + 7) = 1;
        goto LAB_00264e70;
      }
    }
    else {
      if ((*(byte *)(piVar14 + 8) & 1) == 0) goto code_r0x00264ec0;
      if (iVar16 != 0) {
        (*(code *)Curl_cstrdup)(iVar16);
        local_4c = piVar15;
        goto code_r0x00265219;
      }
    }
    break;
  case 0xf:
    if (bVar8) {
      iVar17 = piVar14[0xe];
      iVar16 = local_50;
    }
    else {
      iVar17 = piVar14[0xe];
      iVar16 = *piVar15;
      piVar15 = piVar15 + 1;
    }
    if (iVar17 == 0) {
      piVar14[0xe] = iVar16;
      goto LAB_00264e70;
    }
code_r0x00264ec0:
    cVar24 = '\x02';
LAB_00264ec7:
    if (piVar14 != (int *)0x0) goto LAB_002654c5;
    goto LAB_00264ee2;
  case 0x10:
    if (bVar8) {
      iVar17 = piVar14[0xb];
      iVar16 = local_50;
    }
    else {
      iVar17 = piVar14[0xb];
      iVar16 = *piVar15;
      piVar15 = piVar15 + 1;
    }
    if (iVar17 != 0) goto code_r0x00264ec0;
    iVar16 = (*(code *)Curl_cstrdup)(iVar16);
    piVar14[0xb] = iVar16;
    if (iVar16 != 0) {
      *(undefined1 *)(piVar14 + 0xc) = 1;
      goto LAB_00264e70;
    }
code_r0x002655eb:
    cVar24 = '\x01';
    goto LAB_00264ec7;
  case 0x13:
    piVar14[8] = piVar14[8] | 0x40;
    if (piVar14[0xd] != 0) goto code_r0x00264ec0;
    if (!bVar8) {
      iVar17 = *piVar15;
      piVar15 = piVar15 + 1;
    }
    if (iVar17 == 0) break;
    piVar14[0xd] = iVar17;
    goto code_r0x00265148;
  }
code_r0x002654a0:
  cVar24 = '\x03';
  goto LAB_00264ec7;
code_r0x00264f00:
  piVar14[8] = piVar14[8] | 4;
code_r0x00264f04:
  if (*piVar14 != 0) goto code_r0x00264ec0;
  iVar16 = local_50;
  if (!bVar8) {
    iVar16 = *piVar15;
    piVar15 = piVar15 + 1;
  }
  if (iVar16 == 0) goto code_r0x002654a0;
  *piVar14 = iVar16;
  if (piVar13 == (int *)0x0) goto LAB_00264f30;
  goto code_r0x00264e78;
LAB_00264f30:
  iVar16 = *piVar15;
  piVar15 = piVar15 + 1;
  if (iVar16 == 0x11) {
    local_4c = (int *)0x0;
    local_50 = 0;
    piVar14 = piVar10;
    goto LAB_00265053;
  }
  goto LAB_00264e99;
LAB_00265053:
  puVar9 = Curl_cstrdup;
  if ((((((*piVar14 == 0) || (piVar14[3] == 0)) && (local_50 == 0)) ||
       ((piVar14[5] != 0 && ((*(byte *)(piVar14 + 8) & 1) != 0)))) ||
      ((uVar21 = piVar14[8], (uVar21 & 9) == 9 || ((piVar14[9] == 0 && ((uVar21 & 0x30) == 0x30)))))
      ) || ((uVar21 & 10) == 10)) {
    cVar24 = '\x05';
LAB_002654c5:
    cVar1 = (char)piVar14[1];
joined_r0x00265577:
    if (cVar1 == '\0') {
      if ((char)piVar14[4] == '\0') goto LAB_002654df;
LAB_0026558e:
      (*(code *)Curl_cfree)(piVar14[3]);
      cVar1 = (char)piVar14[7];
    }
    else {
      (*(code *)Curl_cfree)(*piVar14);
      if ((char)piVar14[4] != '\0') goto LAB_0026558e;
LAB_002654df:
      cVar1 = (char)piVar14[7];
    }
    if (cVar1 != '\0') {
      (*(code *)Curl_cfree)(piVar14[6]);
    }
    if ((char)piVar14[0xc] != '\0') {
      (*(code *)Curl_cfree)(piVar14[0xb]);
    }
    goto LAB_00264ee2;
  }
  if (((uVar21 & 0x11) != 0) && (piVar14[6] == 0)) {
    local_44 = "application/octet-stream";
    if (local_4c != (int *)0x0) {
      local_44 = (char *)local_4c;
    }
    pcVar2 = (char *)piVar14[3];
    if (pcVar2 != (char *)0x0) {
      puVar22 = &DAT_0033bec0;
      iVar16 = 0;
      do {
        sVar12 = strlen(pcVar2);
        puVar19 = puVar22;
        do {
          puVar18 = puVar19;
          uVar20 = *puVar18 + 0xfefefeff & ~*puVar18;
          uVar21 = uVar20 & 0x80808080;
          puVar19 = puVar18 + 1;
        } while (uVar21 == 0);
        if ((uVar20 & 0x8080) == 0) {
          puVar19 = (uint *)((int)puVar18 + 6);
          uVar21 = uVar21 >> 0x10;
        }
        uVar21 = (int)puVar19 + ((-3 - (uint)CARRY1((byte)uVar21,(byte)uVar21)) - (int)puVar22);
        if ((uVar21 <= sVar12) &&
           (iVar17 = curl_strequal(pcVar2 + (sVar12 - uVar21),puVar22), iVar17 != 0)) {
          local_44 = (char *)(&DAT_0033bec8)[iVar16 * 3];
          break;
        }
        iVar16 = iVar16 + 1;
        puVar22 = puVar22 + 3;
      } while (iVar16 != 6);
    }
    iVar16 = (*(code *)puVar9)(local_44);
    piVar14[6] = iVar16;
    if (iVar16 != 0) {
      *(undefined1 *)(piVar14 + 7) = 1;
      goto LAB_002650b2;
    }
LAB_00265568:
    cVar1 = (char)piVar14[1];
    cVar24 = '\x01';
    goto joined_r0x00265577;
  }
LAB_002650b2:
  uVar21 = piVar14[8];
  if (((uVar21 & 4) == 0) && (piVar10 == piVar14)) {
    if (*piVar10 != 0) {
      iVar16 = FUN_00264d70();
      *piVar10 = iVar16;
      if (iVar16 != 0) {
        *(undefined1 *)(piVar10 + 1) = 1;
        uVar21 = piVar10[8];
        goto LAB_002650c4;
      }
    }
    piVar14 = piVar10;
    goto LAB_00265568;
  }
LAB_002650c4:
  if ((uVar21 & 0x6b) == 0) {
    local_48 = FUN_00264d70();
    piVar14[3] = local_48;
    if (local_48 == 0) goto LAB_00265568;
    *(undefined1 *)(piVar14 + 4) = 1;
    uVar21 = piVar14[8];
  }
  else {
    local_48 = piVar14[3];
  }
  iVar16 = piVar14[0xd];
  pcVar2 = (char *)*piVar14;
  iVar17 = piVar14[0xb];
  iVar3 = piVar14[0xe];
  iVar4 = piVar14[6];
  iVar5 = piVar14[10];
  iVar6 = piVar14[9];
  iVar7 = piVar14[5];
  sVar12 = piVar14[2];
  iVar11 = (*(code *)Curl_ccalloc)(1,0x34);
  if (iVar11 == 0) goto LAB_00265568;
  *(char **)(iVar11 + 4) = pcVar2;
  if (pcVar2 == (char *)0x0) {
    sVar12 = 0;
  }
  else if (sVar12 == 0) {
    sVar12 = strlen(pcVar2);
  }
  *(size_t *)(iVar11 + 8) = sVar12;
  *(uint *)(iVar11 + 0x28) = uVar21;
  *(int *)(iVar11 + 0xc) = local_48;
  *(int *)(iVar11 + 0x10) = iVar7;
  *(int *)(iVar11 + 0x14) = iVar6;
  *(int *)(iVar11 + 0x18) = iVar5;
  *(int *)(iVar11 + 0x1c) = iVar4;
  *(int *)(iVar11 + 0x20) = iVar3;
  *(int *)(iVar11 + 0x2c) = iVar17;
  *(int *)(iVar11 + 0x30) = iVar16;
  if (local_50 == 0) {
    piVar15 = (int *)*param_2;
    if ((int *)*param_2 == (int *)0x0) {
      piVar15 = param_1;
    }
    *piVar15 = iVar11;
    *param_2 = iVar11;
  }
  else {
    *(undefined4 *)(iVar11 + 0x24) = *(undefined4 *)(local_50 + 0x24);
    *(int *)(local_50 + 0x24) = iVar11;
  }
  piVar15 = piVar14 + 6;
  piVar14 = (int *)piVar14[0xf];
  piVar13 = (int *)*piVar15;
  if ((char *)*piVar15 == (char *)0x0) {
    piVar13 = local_4c;
  }
  if (piVar14 == (int *)0x0) {
    cVar24 = '\0';
LAB_00264ee2:
    while( true ) {
      piVar15 = (int *)piVar10[0xf];
      (*(code *)Curl_cfree)(piVar10);
      if (piVar15 == (int *)0x0) break;
      piVar10 = piVar15;
    }
    return cVar24;
  }
  local_50 = iVar11;
  local_4c = piVar13;
  goto LAB_00265053;
}



/* 0x002557e0 Curl_formclean */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void Curl_formclean(int *param_1)

{
  int *piVar1;
  int *piVar2;
  
  piVar2 = (int *)*param_1;
  if (piVar2 != (int *)0x0) {
    while( true ) {
      piVar1 = (int *)*piVar2;
      if ((uint)piVar2[1] < 2) {
        (*(code *)Curl_cfree)(piVar2[2]);
        (*(code *)Curl_cfree)(piVar2);
      }
      else {
        (*(code *)Curl_cfree)(piVar2);
      }
      if (piVar1 == (int *)0x0) break;
      piVar2 = piVar1;
    }
    *param_1 = 0;
  }
  return;
}



/* 0x00255850 curl_formfree */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void curl_formfree(int *param_1)

{
  int *piVar1;
  uint uVar2;
  
  if (param_1 != (int *)0x0) {
    while( true ) {
      piVar1 = (int *)*param_1;
      if (param_1[9] != 0) {
        curl_formfree(param_1[9]);
      }
      uVar2 = param_1[10];
      if (((uVar2 & 4) == 0) && (param_1[1] != 0)) {
        (*(code *)Curl_cfree)(param_1[1]);
        uVar2 = param_1[10];
      }
      if (((uVar2 & 0x48) == 0) && (param_1[3] != 0)) {
        (*(code *)Curl_cfree)(param_1[3]);
      }
      if (param_1[7] != 0) {
        (*(code *)Curl_cfree)(param_1[7]);
      }
      if (param_1[0xb] != 0) {
        (*(code *)Curl_cfree)(param_1[0xb]);
      }
      (*(code *)Curl_cfree)(param_1);
      if (piVar1 == (int *)0x0) break;
      param_1 = piVar1;
    }
  }
  return;
}



/* 0x002558e0 Curl_FormInit */

undefined4 Curl_FormInit(int *param_1,int param_2)

{
  if (param_2 == 0) {
    return 1;
  }
  *param_1 = param_2;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  return 0;
}



/* 0x00255910 Curl_FormReader */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

int Curl_FormReader(int param_1,int param_2,int param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  uint __n;
  uint __n_00;
  int iVar3;
  
  iVar2 = *param_4;
  param_3 = param_3 * param_2;
  if (iVar2 == 0) {
    return 0;
  }
  if (*(int *)(iVar2 + 4) - 2U < 2) {
    iVar2 = FUN_00264a10(param_3);
    if (iVar2 != 0) {
      return iVar2;
    }
    iVar2 = *param_4;
  }
  iVar1 = param_4[1];
  iVar3 = 0;
  while( true ) {
    __n = *(int *)(iVar2 + 0xc) - iVar1;
    __n_00 = param_3 - iVar3;
    if (__n_00 < __n) {
      memcpy((void *)(iVar3 + param_1),(void *)(iVar1 + *(int *)(iVar2 + 8)),__n_00);
      param_4[1] = param_4[1] + __n_00;
      return param_3;
    }
    memcpy((void *)(param_1 + iVar3),(void *)(iVar1 + *(int *)(iVar2 + 8)),__n);
    iVar3 = (iVar3 + ((int *)*param_4)[3]) - param_4[1];
    param_4[1] = 0;
    iVar2 = *(int *)*param_4;
    *param_4 = iVar2;
    if ((iVar2 == 0) || (1 < *(uint *)(iVar2 + 4))) break;
    iVar1 = 0;
  }
  return iVar3;
}



/* 0x00255a10 Curl_formpostheader */

undefined4 Curl_formpostheader(int *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *param_1;
  if (iVar1 == 0) {
    return 0;
  }
  uVar2 = *(undefined4 *)(iVar1 + 8);
  *param_2 = *(undefined4 *)(iVar1 + 0xc);
  *param_1 = *(int *)*param_1;
  return uVar2;
}



/* 0x00255a40 Curl_FormBoundary */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

undefined4 * Curl_FormBoundary(void)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  
  puVar1 = (undefined4 *)(*(code *)Curl_cmalloc)(0x29);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = 0x2d2d2d2d;
    puVar1[1] = 0x2d2d2d2d;
    puVar1[2] = 0x2d2d2d2d;
    puVar1[3] = 0x2d2d2d2d;
    puVar1[4] = 0x2d2d2d2d;
    puVar1[5] = 0x2d2d2d2d;
    puVar1[6] = 0x2d2d2d2d;
    *(undefined1 *)(puVar1 + 7) = 0;
    iVar3 = 0x1c;
    do {
      uVar2 = Curl_rand();
      *(char *)((int)puVar1 + iVar3) = "0123456789abcdef"[uVar2 & 0xf];
      iVar3 = iVar3 + 1;
    } while (iVar3 != 0x28);
    *(undefined1 *)(puVar1 + 10) = 0;
  }
  return puVar1;
}



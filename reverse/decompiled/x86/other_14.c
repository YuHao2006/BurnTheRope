/* Ghidra decompiler output. Inferred types and names require review. */

/* 0x00230250 png_read_finish_row */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void png_read_finish_row(int param_1)

{
  byte bVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  char *pcVar5;
  uint uVar6;
  uint uVar7;
  byte bVar8;
  int local_30;
  undefined1 local_21;
  undefined1 local_20 [12];
  undefined4 uStack_14;
  
  uStack_14 = 0x240259;
  uVar2 = *(int *)(param_1 + 0xcc) + 1;
  *(uint *)(param_1 + 0xcc) = uVar2;
  if (*(uint *)(param_1 + 0xb8) <= uVar2) {
    if (*(char *)(param_1 + 0x10b) != '\0') {
      *(undefined4 *)(param_1 + 0xcc) = 0;
      png_memset_check(param_1,*(undefined4 *)(param_1 + 0xd0),0,*(int *)(param_1 + 0xc0) + 1);
      bVar8 = *(byte *)(param_1 + 0x10c);
      while (bVar8 = bVar8 + 1, bVar8 < 7) {
        uVar7 = (uint)bVar8;
        uVar2 = ((*(int *)(param_1 + 0xb0) + *(uint *)(png_pass_inc + uVar7 * 4) + -1) -
                *(int *)(png_pass_start + uVar7 * 4)) / *(uint *)(png_pass_inc + uVar7 * 4);
        *(uint *)(param_1 + 200) = uVar2;
        bVar1 = *(byte *)(param_1 + 0x111);
        if (bVar1 < 8) {
          uVar6 = bVar1 * uVar2 + 7 >> 3;
        }
        else {
          uVar6 = (bVar1 >> 3) * uVar2;
        }
        *(uint *)(param_1 + 0xc4) = uVar6 + 1;
        if (((*(byte *)(param_1 + 0x58) & 2) != 0) ||
           (*(uint *)(param_1 + 0xb8) =
                 (uint)((*(int *)(param_1 + 0xb4) + (&png_pass_yinc)[uVar7] + -1) -
                       (&png_pass_ystart)[uVar7]) / (uint)(&png_pass_yinc)[uVar7], uVar2 != 0)) {
          *(byte *)(param_1 + 0x10c) = bVar8;
          return;
        }
      }
      *(byte *)(param_1 + 0x10c) = bVar8;
    }
    if ((*(byte *)(param_1 + 0x54) & 0x20) == 0) {
      *(undefined4 *)(param_1 + 0x6c) = 1;
      *(undefined1 **)(param_1 + 0x68) = &local_21;
      do {
        local_30 = param_1 + 0x5c;
        if (*(int *)(param_1 + 0x60) == 0) {
          uVar2 = *(uint *)(param_1 + 0xf4);
          if (uVar2 == 0) {
            do {
              while( true ) {
                png_crc_finish(param_1,0);
                png_read_data(param_1,local_20,4);
                uVar3 = png_get_uint_31(param_1,local_20);
                *(undefined4 *)(param_1 + 0xf4) = uVar3;
                png_reset_crc(param_1);
                png_crc_read(param_1,(void *)(param_1 + 0x104),4);
                iVar4 = memcmp((void *)(param_1 + 0x104),&png_IDAT,4);
                if (iVar4 == 0) break;
                png_error(param_1,"Not enough image data");
                uVar2 = *(uint *)(param_1 + 0xf4);
                if (uVar2 != 0) goto LAB_002403bc;
              }
              uVar2 = *(uint *)(param_1 + 0xf4);
            } while (uVar2 == 0);
          }
LAB_002403bc:
          uVar7 = *(uint *)(param_1 + 0x98);
          *(uint *)(param_1 + 0x60) = uVar7;
          *(undefined4 *)(param_1 + 0x5c) = *(undefined4 *)(param_1 + 0x94);
          if (uVar2 < uVar7) {
            *(uint *)(param_1 + 0x60) = uVar2;
            uVar7 = uVar2;
          }
          png_crc_read(param_1,*(undefined4 *)(param_1 + 0x94),uVar7);
          *(int *)(param_1 + 0xf4) = *(int *)(param_1 + 0xf4) - *(int *)(param_1 + 0x60);
        }
        iVar4 = inflate(local_30,1);
        if (iVar4 == 1) {
          if (((*(int *)(param_1 + 0x6c) == 0) || (*(int *)(param_1 + 0x60) != 0)) ||
             (iVar4 = 0, *(int *)(param_1 + 0xf4) != 0)) {
            png_warning(param_1,"Extra compressed data");
            iVar4 = *(int *)(param_1 + 0xf4);
          }
          *(uint *)(param_1 + 0x50) = *(uint *)(param_1 + 0x50) | 8;
          *(uint *)(param_1 + 0x54) = *(uint *)(param_1 + 0x54) | 0x20;
          goto LAB_00240456;
        }
        if (iVar4 != 0) {
          pcVar5 = "Decompression Error";
          if (*(char **)(param_1 + 0x74) != (char *)0x0) {
            pcVar5 = *(char **)(param_1 + 0x74);
          }
          png_error(param_1,pcVar5);
        }
      } while (*(int *)(param_1 + 0x6c) != 0);
      png_warning(param_1,"Extra compressed data.");
      *(uint *)(param_1 + 0x50) = *(uint *)(param_1 + 0x50) | 8;
      *(uint *)(param_1 + 0x54) = *(uint *)(param_1 + 0x54) | 0x20;
      iVar4 = *(int *)(param_1 + 0xf4);
LAB_00240456:
      *(undefined4 *)(param_1 + 0x6c) = 0;
    }
    else {
      iVar4 = *(int *)(param_1 + 0xf4);
    }
    local_30 = param_1 + 0x5c;
    if ((iVar4 != 0) || (*(int *)(param_1 + 0x60) != 0)) {
      png_warning(param_1,"Extra compression data");
    }
    inflateReset(local_30);
    *(uint *)(param_1 + 0x50) = *(uint *)(param_1 + 0x50) | 8;
  }
  return;
}



/* 0x002305c0 png_read_start_row */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void png_read_start_row(int param_1)

{
  byte bVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  
  *(undefined4 *)(param_1 + 0x60) = 0;
  png_init_read_transformations(param_1);
  if (*(char *)(param_1 + 0x10b) == '\0') {
    iVar5 = *(int *)(param_1 + 0xb0);
    bVar1 = *(byte *)(param_1 + 0x111);
    *(undefined4 *)(param_1 + 0xb8) = *(undefined4 *)(param_1 + 0xb4);
    uVar4 = *(uint *)(param_1 + 0x58);
    *(int *)(param_1 + 200) = iVar5;
    *(int *)(param_1 + 0xc4) = *(int *)(param_1 + 0xc0) + 1;
  }
  else {
    uVar4 = *(uint *)(param_1 + 0x58);
    if ((uVar4 & 2) == 0) {
      *(uint *)(param_1 + 0xb8) = (*(int *)(param_1 + 0xb4) + 7U) / 8;
    }
    else {
      *(undefined4 *)(param_1 + 0xb8) = *(undefined4 *)(param_1 + 0xb4);
    }
    iVar5 = *(int *)(param_1 + 0xb0);
    uVar3 = ((*(uint *)(png_pass_inc + (uint)*(byte *)(param_1 + 0x10c) * 4) + iVar5 + -1) -
            *(int *)(png_pass_start + (uint)*(byte *)(param_1 + 0x10c) * 4)) /
            *(uint *)(png_pass_inc + (uint)*(byte *)(param_1 + 0x10c) * 4);
    bVar1 = *(byte *)(param_1 + 0x111);
    *(uint *)(param_1 + 200) = uVar3;
    if (bVar1 < 8) {
      uVar3 = uVar3 * bVar1 + 7 >> 3;
    }
    else {
      uVar3 = uVar3 * (bVar1 >> 3);
    }
    *(uint *)(param_1 + 0xc4) = uVar3 + 1;
  }
  uVar3 = (uint)bVar1;
  if (((uVar4 & 4) != 0) && (*(byte *)(param_1 + 0x10f) < 8)) {
    uVar3 = 8;
  }
  if ((uVar4 & 0x1000) != 0) {
    cVar2 = *(char *)(param_1 + 0x10e);
    if (cVar2 == '\x03') {
      uVar3 = (-(uint)(*(short *)(param_1 + 0x102) == 0) & 0xfffffff8) + 0x20;
    }
    else if (cVar2 == '\0') {
      if (uVar3 < 8) {
        uVar3 = 8;
      }
      if (*(short *)(param_1 + 0x102) != 0) {
        uVar3 = uVar3 * 2;
      }
    }
    else if (cVar2 == '\x02') {
      if (*(short *)(param_1 + 0x102) == 0) {
      }
      else {
        uVar3 = (uVar3 * 4) / 3;
      }
    }
  }
  uVar7 = uVar3;
  if ((uVar4 & 0x8000) != 0) {
    cVar2 = *(char *)(param_1 + 0x10e);
    if (cVar2 == '\x03') {
      uVar7 = 0x20;
    }
    else if (cVar2 == '\0') {
      uVar7 = 0x20;
      if ((int)uVar3 < 9) {
        uVar7 = 0x10;
      }
    }
    else if ((cVar2 == '\x02') && (uVar7 = 0x40, (int)uVar3 < 0x21)) {
      uVar7 = 0x20;
    }
  }
  uVar3 = uVar7;
  if ((uVar4 & 0x4000) != 0) {
    if ((((*(short *)(param_1 + 0x102) == 0) || ((uVar4 & 0x1000) == 0)) && ((uVar4 & 0x8000) == 0))
       && (cVar2 = *(char *)(param_1 + 0x10e), cVar2 != '\x04')) {
      if ((int)uVar7 < 9) {
        uVar3 = (uint)(cVar2 == '\x06') * 8 + 0x18;
      }
      else {
        uVar3 = 0x40;
        if (cVar2 != '\x06') {
          uVar3 = 0x30;
        }
      }
    }
    else {
      uVar3 = 0x40;
      if ((int)uVar7 < 0x11) {
        uVar3 = 0x20;
      }
    }
  }
  if (((uVar4 & 0x100000) != 0) &&
     (uVar4 = (uint)*(byte *)(param_1 + 0x4c) * (uint)*(byte *)(param_1 + 0x4d),
     (int)uVar3 < (int)uVar4)) {
    uVar3 = uVar4;
  }
  uVar4 = iVar5 + 7U & 0xfffffff8;
  if ((int)uVar3 < 8) {
    uVar4 = uVar4 * uVar3 >> 3;
  }
  else {
    uVar4 = (uVar3 >> 3) * uVar4;
  }
  iVar5 = png_malloc(param_1,uVar4 + 0x41 + ((int)(uVar3 + 7) >> 3));
  *(int *)(param_1 + 0x238) = iVar5;
  *(int *)(param_1 + 0xd4) = iVar5 + 0x20;
  iVar5 = *(int *)(param_1 + 0xc0);
  if (iVar5 == -1) {
    png_error(param_1,"Row has too many bytes to allocate in memory.");
    iVar5 = *(int *)(param_1 + 0xc0);
  }
  uVar6 = png_malloc(param_1,iVar5 + 1);
  *(undefined4 *)(param_1 + 0xd0) = uVar6;
  png_memset_check(param_1,uVar6,0,*(int *)(param_1 + 0xc0) + 1);
  *(uint *)(param_1 + 0x54) = *(uint *)(param_1 + 0x54) | 0x40;
  return;
}



/* 0x00230960 png_set_bKGD */

void png_set_bKGD(int param_1,int param_2,undefined4 *param_3)

{
  undefined2 uVar1;
  
  if ((param_1 == 0) || (param_2 == 0)) {
    return;
  }
  *(undefined4 *)(param_2 + 0x5a) = *param_3;
  *(undefined4 *)(param_2 + 0x5e) = param_3[1];
  uVar1 = *(undefined2 *)(param_3 + 2);
  *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 0x20;
  *(undefined2 *)(param_2 + 0x62) = uVar1;
  return;
}



/* 0x002309a0 png_set_cHRM */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void png_set_cHRM(int param_1,int param_2,double param_3,double param_4,double param_5,
                 double param_6,double param_7,double param_8,double param_9,double param_10)

{
  bool bVar1;
  bool bVar2;
  
  if ((param_1 != 0) && (bVar2 = param_2 == 0, !bVar2)) {
    bVar1 = !NAN(param_3);
    if (param_3 != 0.0) {
      bVar1 = bVar2;
    }
    if (bVar1) {
      bVar1 = !NAN(param_4);
      if (param_4 != 0.0) {
        bVar1 = bVar2;
      }
      if (bVar1) {
        bVar1 = !NAN(param_5);
        if (param_5 != 0.0) {
          bVar1 = bVar2;
        }
        if (bVar1) {
          bVar1 = !NAN(param_6);
          if (param_6 != 0.0) {
            bVar1 = bVar2;
          }
          if (bVar1) {
            bVar1 = !NAN(param_7);
            if (param_7 != 0.0) {
              bVar1 = bVar2;
            }
            if (bVar1) {
              bVar1 = !NAN(param_8);
              if (param_8 != 0.0) {
                bVar1 = bVar2;
              }
              if (bVar1) {
                bVar1 = !NAN(param_9);
                if (param_9 != 0.0) {
                  bVar1 = bVar2;
                }
                if (bVar1) {
                  if (param_10 == 0.0) {
                    bVar2 = !NAN(param_10);
                  }
                  if (bVar2) {
                    png_warning(param_1,"Ignoring attempt to set all-zero chromaticity values");
                    return;
                  }
                }
              }
            }
          }
        }
      }
    }
    if (((((param_3 < 0.0) || (param_4 < 0.0)) || (param_5 < 0.0)) ||
        ((param_6 < 0.0 || (param_7 < 0.0)))) ||
       ((param_8 < 0.0 || ((param_9 < 0.0 || (param_10 < 0.0)))))) {
      png_warning(param_1,"Ignoring attempt to set negative chromaticity value");
      return;
    }
    if ((((21474.83 < param_3) || (21474.83 < param_4)) || (21474.83 < param_5)) ||
       (((21474.83 < param_6 || (21474.83 < param_7)) ||
        ((21474.83 < param_8 || ((21474.83 < param_9 || (21474.83 < param_10)))))))) {
      png_warning(param_1,"Ignoring attempt to set chromaticity value exceeding 21474.83");
      return;
    }
    *(float *)(param_2 + 0x80) = (float)param_3;
    *(float *)(param_2 + 0x84) = (float)param_4;
    *(float *)(param_2 + 0x88) = (float)param_5;
    *(float *)(param_2 + 0x8c) = (float)param_6;
    *(float *)(param_2 + 0x90) = (float)param_7;
    *(float *)(param_2 + 0x94) = (float)param_8;
    *(float *)(param_2 + 0x98) = (float)param_9;
    *(float *)(param_2 + 0x9c) = (float)param_10;
    *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 4;
    *(int *)(param_2 + 0x100) = (int)(param_3 * 100000.0 + 0.5);
    *(int *)(param_2 + 0x104) = (int)(param_4 * 100000.0 + 0.5);
    *(int *)(param_2 + 0x108) = (int)(param_5 * 100000.0 + 0.5);
    *(int *)(param_2 + 0x10c) = (int)(param_6 * 100000.0 + 0.5);
    *(int *)(param_2 + 0x110) = (int)(param_7 * 100000.0 + 0.5);
    *(int *)(param_2 + 0x114) = (int)(param_8 * 100000.0 + 0.5);
    *(int *)(param_2 + 0x118) = (int)(param_9 * 100000.0 + 0.5);
    *(int *)(param_2 + 0x11c) = (int)(param_10 * 100000.0 + 0.5);
  }
  return;
}



/* 0x00230d00 png_set_cHRM_fixed */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void png_set_cHRM_fixed(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                       int param_7,int param_8,int param_9,int param_10)

{
  if ((param_1 != 0) && (param_2 != 0)) {
    if (((((((param_9 == 0 && param_10 == 0) && param_8 == 0) && param_7 == 0) && param_6 == 0) &&
         param_5 == 0) && param_4 == 0) && param_3 == 0) {
      png_warning(param_1,"Ignoring attempt to set all-zero chromaticity values");
      return;
    }
    if (((((param_3 < 0) || (param_4 < 0)) || (param_5 < 0)) || ((param_6 < 0 || (param_7 < 0)))) ||
       ((param_8 < 0 || ((param_9 < 0 || (param_10 < 0)))))) {
      png_warning(param_1,"Ignoring attempt to set negative chromaticity value");
      return;
    }
    *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 4;
    *(int *)(param_2 + 0x100) = param_3;
    *(int *)(param_2 + 0x10c) = param_6;
    *(int *)(param_2 + 0x104) = param_4;
    *(int *)(param_2 + 0x108) = param_5;
    *(int *)(param_2 + 0x110) = param_7;
    *(int *)(param_2 + 0x114) = param_8;
    *(int *)(param_2 + 0x118) = param_9;
    *(float *)(param_2 + 0x80) = (float)param_3 / 100000.0;
    *(int *)(param_2 + 0x11c) = param_10;
    *(float *)(param_2 + 0x84) = (float)param_4 / 100000.0;
    *(float *)(param_2 + 0x88) = (float)param_5 / 100000.0;
    *(float *)(param_2 + 0x8c) = (float)param_6 / 100000.0;
    *(float *)(param_2 + 0x90) = (float)param_7 / 100000.0;
    *(float *)(param_2 + 0x94) = (float)param_8 / 100000.0;
    *(float *)(param_2 + 0x98) = (float)param_9 / 100000.0;
    *(float *)(param_2 + 0x9c) = (float)param_10 / 100000.0;
  }
  return;
}



/* 0x00230f10 png_set_gAMA */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void png_set_gAMA(int param_1,int param_2,double param_3)

{
  if ((param_1 != 0) && (param_2 != 0)) {
    if (21474.83 < param_3) {
      png_warning(param_1,"Limiting gamma to 21474.83");
      *(undefined4 *)(param_2 + 0x28) = 0x46a7c5a9;
      *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 1;
      *(undefined4 *)(param_2 + 0xfc) = 0x7ffffd78;
      return;
    }
    *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 1;
    *(float *)(param_2 + 0x28) = (float)param_3;
    *(int *)(param_2 + 0xfc) = (int)(param_3 * 100000.0 + 0.5);
    if (param_3 == 0.0) {
      png_warning(param_1,"Setting gamma=0");
    }
  }
  return;
}



/* 0x00230fd0 png_set_gAMA_fixed */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void png_set_gAMA_fixed(int param_1,int param_2,int param_3)

{
  if ((param_1 == 0) || (param_2 == 0)) {
    return;
  }
  if (param_3 < 0) {
    png_warning(param_1,"Setting negative gamma to zero");
    *(undefined4 *)(param_2 + 0x28) = 0;
    *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 1;
    *(undefined4 *)(param_2 + 0xfc) = 0;
  }
  else {
    *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 1;
    *(int *)(param_2 + 0xfc) = param_3;
    *(float *)(param_2 + 0x28) = (float)param_3 / 100000.0;
    if (param_3 != 0) {
      return;
    }
  }
  png_warning(param_1,"Setting gamma=0");
  return;
}



/* 0x00231070 png_set_hIST */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void png_set_hIST(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  if ((param_1 != 0) && (param_2 != 0)) {
    if (0xff < (ushort)(*(short *)(param_2 + 0x14) - 1U)) {
      png_warning(param_1,"Invalid palette size, hIST allocation skipped.");
      return;
    }
    png_free_data(param_1,param_2,8,0);
    iVar1 = png_malloc_warn(param_1,0x200);
    *(int *)(param_1 + 0x1dc) = iVar1;
    if (iVar1 == 0) {
      png_warning(param_1,"Insufficient memory for hIST chunk data.");
    }
    else {
      iVar2 = 0;
      if (*(short *)(param_2 + 0x14) != 0) {
        while( true ) {
          *(undefined2 *)(iVar1 + iVar2 * 2) = *(undefined2 *)(param_3 + iVar2 * 2);
          iVar2 = iVar2 + 1;
          if ((int)(uint)*(ushort *)(param_2 + 0x14) <= iVar2) break;
          iVar1 = *(int *)(param_1 + 0x1dc);
        }
        iVar1 = *(int *)(param_1 + 0x1dc);
      }
      *(int *)(param_2 + 0x7c) = iVar1;
      *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 0x40;
      *(uint *)(param_2 + 0xb8) = *(uint *)(param_2 + 0xb8) | 8;
    }
  }
  return;
}



/* 0x00231160 png_set_IHDR */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void png_set_IHDR(int param_1,uint *param_2,uint param_3,uint param_4,int param_5,uint param_6,
                 int param_7,int param_8,int param_9)

{
  char cVar1;
  byte bVar2;
  uint uVar3;
  
  if ((param_1 != 0) && (param_2 != (uint *)0x0)) {
    if ((param_3 == 0) || (param_4 == 0)) {
      png_error(param_1,"Image width or height is zero in IHDR");
    }
    if ((*(uint *)(param_1 + 0x24c) < param_3) || (*(uint *)(param_1 + 0x250) < param_4)) {
      png_error(param_1,"image size exceeds user limits in IHDR");
    }
    if (((int)param_3 < 0) || ((int)param_4 < 0)) {
      png_error(param_1,"Invalid image size in IHDR");
    }
    if (0x1fffff7e < param_3) {
      png_warning(param_1,"Width is too large for libpng to process pixels");
    }
    if ((((1 < param_5 - 1U) && (param_5 != 4)) && (param_5 != 8)) && (param_5 != 0x10)) {
      png_error(param_1,"Invalid bit depth in IHDR");
    }
    uVar3 = param_6 & 0xfffffffb;
    if ((uVar3 == 1) || (6 < param_6)) {
      png_error(param_1,"Invalid color type in IHDR");
    }
    if (((8 < param_5) && (param_6 == 3)) || (((uVar3 == 2 || (param_6 == 4)) && (param_5 < 8)))) {
      png_error(param_1,"Invalid color type/bit depth combination in IHDR");
    }
    if (1 < param_7) {
      png_error(param_1,"Unknown interlace method in IHDR");
    }
    if (param_8 != 0) {
      png_error(param_1,"Unknown compression method in IHDR");
    }
    if (((*(byte *)(param_1 + 0x51) & 0x10) != 0) && (*(int *)(param_1 + 0x218) != 0)) {
      png_warning(param_1,"MNG features are not allowed in a PNG datastream");
    }
    if ((param_9 != 0) &&
       ((((((*(byte *)(param_1 + 0x218) & 4) == 0 || (param_9 != 0x40)) ||
          ((*(byte *)(param_1 + 0x51) & 0x10) != 0)) || (uVar3 != 2)) &&
        (png_error(param_1,"Unknown filter method in IHDR"), (*(byte *)(param_1 + 0x51) & 0x10) != 0
        )))) {
      png_warning(param_1,"Invalid filter method in IHDR");
    }
    *param_2 = param_3;
    param_2[1] = param_4;
    *(char *)(param_2 + 6) = (char)param_5;
    *(char *)((int)param_2 + 0x19) = (char)param_6;
    *(undefined1 *)((int)param_2 + 0x1a) = (undefined1)param_8;
    *(undefined1 *)((int)param_2 + 0x1b) = (undefined1)param_9;
    *(undefined1 *)(param_2 + 7) = (undefined1)param_7;
    if ((char)param_6 == '\x03') {
      *(undefined1 *)((int)param_2 + 0x1d) = 1;
      cVar1 = '\x01';
    }
    else {
      if ((param_6 & 2) == 0) {
        *(undefined1 *)((int)param_2 + 0x1d) = 1;
        cVar1 = '\x01';
      }
      else {
        *(undefined1 *)((int)param_2 + 0x1d) = 3;
        cVar1 = '\x03';
      }
      if ((param_6 & 4) != 0) {
        cVar1 = cVar1 + '\x01';
        *(char *)((int)param_2 + 0x1d) = cVar1;
      }
    }
    bVar2 = cVar1 * (char)param_5;
    *(byte *)((int)param_2 + 0x1e) = bVar2;
    if (0x1fffff7e < param_3) {
      param_2[3] = 0;
      return;
    }
    if (bVar2 < 8) {
      param_3 = bVar2 * param_3 + 7 >> 3;
    }
    else {
      param_3 = (bVar2 >> 3) * param_3;
    }
    param_2[3] = param_3;
  }
  return;
}



/* 0x002314c0 png_set_oFFs */

void png_set_oFFs(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined1 param_5)

{
  if ((param_1 != 0) && (param_2 != 0)) {
    *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 0x100;
    *(undefined4 *)(param_2 + 100) = param_3;
    *(undefined4 *)(param_2 + 0x68) = param_4;
    *(undefined1 *)(param_2 + 0x6c) = param_5;
  }
  return;
}



/* 0x002314f0 png_set_pCAL */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void png_set_pCAL(int param_1,int param_2,char *param_3,undefined4 param_4,undefined4 param_5,
                 undefined1 param_6,int param_7,char *param_8,int param_9)

{
  size_t sVar1;
  void *pvVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  
  if ((param_1 != 0) && (param_2 != 0)) {
    sVar1 = strlen(param_3);
    pvVar2 = (void *)png_malloc_warn(param_1,sVar1 + 1);
    *(void **)(param_2 + 0xa0) = pvVar2;
    if (pvVar2 == (void *)0x0) {
      png_warning(param_1,"Insufficient memory for pCAL purpose.");
    }
    else {
      memcpy(pvVar2,param_3,sVar1 + 1);
      *(undefined4 *)(param_2 + 0xa4) = param_4;
      *(undefined4 *)(param_2 + 0xa8) = param_5;
      *(undefined1 *)(param_2 + 0xb4) = param_6;
      *(undefined1 *)(param_2 + 0xb5) = (undefined1)param_7;
      sVar1 = strlen(param_8);
      pvVar2 = (void *)png_malloc_warn(param_1,sVar1 + 1);
      *(void **)(param_2 + 0xac) = pvVar2;
      if (pvVar2 == (void *)0x0) {
        png_warning(param_1,"Insufficient memory for pCAL units.");
      }
      else {
        memcpy(pvVar2,param_8,sVar1 + 1);
        iVar5 = param_7 * 4 + 4;
        iVar3 = png_malloc_warn(param_1,iVar5);
        *(int *)(param_2 + 0xb0) = iVar3;
        if (iVar3 != 0) {
          *(undefined4 *)(iVar3 + -4 + iVar5) = 0;
          iVar5 = 0;
          if (0 < param_7) {
            do {
              sVar1 = strlen(*(char **)(param_9 + iVar5 * 4));
              iVar3 = *(int *)(param_2 + 0xb0);
              uVar4 = png_malloc_warn(param_1,sVar1 + 1);
              *(undefined4 *)(iVar5 * 4 + iVar3) = uVar4;
              pvVar2 = *(void **)(*(int *)(param_2 + 0xb0) + iVar5 * 4);
              if (pvVar2 == (void *)0x0) {
                png_warning(param_1,"Insufficient memory for pCAL parameter.");
                return;
              }
              iVar3 = iVar5 * 4;
              iVar5 = iVar5 + 1;
              memcpy(pvVar2,*(void **)(param_9 + iVar3),sVar1 + 1);
            } while (iVar5 != param_7);
          }
          *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 0x400;
          *(uint *)(param_2 + 0xb8) = *(uint *)(param_2 + 0xb8) | 0x80;
          return;
        }
        png_warning(param_1,"Insufficient memory for pCAL params.");
      }
    }
  }
  return;
}



/* 0x00231710 png_set_sCAL */

void png_set_sCAL(int param_1,int param_2,undefined1 param_3,undefined8 param_4,undefined8 param_5)

{
  if ((param_1 != 0) && (param_2 != 0)) {
    *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 0x4000;
    *(undefined8 *)(param_2 + 0xe0) = param_4;
    *(undefined8 *)(param_2 + 0xe8) = param_5;
    *(undefined1 *)(param_2 + 0xdc) = param_3;
  }
  return;
}



/* 0x00231750 png_set_pHYs */

void png_set_pHYs(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined1 param_5)

{
  if ((param_1 != 0) && (param_2 != 0)) {
    *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 0x80;
    *(undefined4 *)(param_2 + 0x70) = param_3;
    *(undefined4 *)(param_2 + 0x74) = param_4;
    *(undefined1 *)(param_2 + 0x78) = param_5;
  }
  return;
}



/* 0x00231780 png_set_PLTE */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void png_set_PLTE(int param_1,int param_2,void *param_3,uint param_4)

{
  undefined4 *puVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  byte bVar5;
  
  bVar5 = 0;
  if ((param_1 == 0) || (param_2 == 0)) {
    return;
  }
  if (0x100 < param_4) {
    if (*(char *)(param_2 + 0x19) != '\x03') {
      png_warning();
      return;
    }
    png_error(param_1,"Invalid palette length");
  }
  png_free_data(param_1,param_2,0x1000,0);
  puVar1 = (undefined4 *)png_malloc(param_1,0x300);
  bVar4 = ((uint)puVar1 & 1) != 0;
  *(undefined4 **)(param_1 + 0xfc) = puVar1;
  uVar3 = 0x300;
  if (bVar4) {
    *(undefined1 *)puVar1 = 0;
    puVar1 = (undefined4 *)((int)puVar1 + 1);
    uVar3 = 0x2ff;
  }
  if (((uint)puVar1 & 2) != 0) {
    *(undefined2 *)puVar1 = 0;
    uVar3 = uVar3 - 2;
    puVar1 = (undefined4 *)((int)puVar1 + 2);
  }
  for (uVar2 = uVar3 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
    *puVar1 = 0;
    puVar1 = puVar1 + (uint)bVar5 * -2 + 1;
  }
  if ((uVar3 & 2) != 0) {
    *(undefined2 *)puVar1 = 0;
    puVar1 = (undefined4 *)((int)puVar1 + 2);
  }
  if (bVar4) {
    *(undefined1 *)puVar1 = 0;
  }
  memcpy(*(void **)(param_1 + 0xfc),param_3,param_4 * 3);
  *(undefined4 *)(param_2 + 0x10) = *(undefined4 *)(param_1 + 0xfc);
  *(undefined2 *)(param_1 + 0x100) = (undefined2)param_4;
  *(uint *)(param_2 + 0xb8) = *(uint *)(param_2 + 0xb8) | 0x1000;
  *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 8;
  *(undefined2 *)(param_2 + 0x14) = (undefined2)param_4;
  return;
}



/* 0x002318c0 png_set_sBIT */

void png_set_sBIT(int param_1,int param_2,undefined4 *param_3)

{
  undefined1 uVar1;
  
  if ((param_1 == 0) || (param_2 == 0)) {
    return;
  }
  *(undefined4 *)(param_2 + 0x44) = *param_3;
  uVar1 = *(undefined1 *)(param_3 + 1);
  *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 2;
  *(undefined1 *)(param_2 + 0x48) = uVar1;
  return;
}



/* 0x002318f0 png_set_sRGB */

void png_set_sRGB(int param_1,int param_2,undefined1 param_3)

{
  if ((param_1 != 0) && (param_2 != 0)) {
    *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 0x800;
    *(undefined1 *)(param_2 + 0x2c) = param_3;
  }
  return;
}



/* 0x00231910 png_set_sRGB_gAMA_and_cHRM */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void png_set_sRGB_gAMA_and_cHRM(int param_1,int param_2,undefined4 param_3)

{
  if ((param_1 == 0) || (param_2 == 0)) {
    return;
  }
  png_set_sRGB(param_1,param_2,param_3);
  png_set_gAMA(param_1,param_2,0x3fdd1758e0000000);
  png_set_gAMA_fixed(param_1,param_2,0xb18f);
  png_set_cHRM_fixed(param_1,param_2,0x7a26,0x8084,64000,33000,30000,60000,15000,6000);
  png_set_cHRM(param_1,param_2,0x3fd40346e0000000,0x3fd50e5600000000,0x3fe47ae140000000,
               0x3fd51eb860000000,0x3fd3333340000000,0x3fe3333340000000,0x3fc3333340000000,
               0x3faeb851e0000000);
  return;
}



/* 0x00231a50 png_set_iCCP */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void png_set_iCCP(int param_1,int param_2,char *param_3,undefined1 param_4,void *param_5,
                 size_t param_6)

{
  size_t sVar1;
  void *__dest;
  void *__dest_00;
  
  if ((((param_1 != 0) && (param_2 != 0)) && (param_3 != (char *)0x0)) && (param_5 != (void *)0x0))
  {
    sVar1 = strlen(param_3);
    __dest = (void *)png_malloc_warn(param_1,sVar1 + 1);
    if (__dest == (void *)0x0) {
      png_warning(param_1,"Insufficient memory to process iCCP chunk.");
    }
    else {
      memcpy(__dest,param_3,sVar1 + 1);
      __dest_00 = (void *)png_malloc_warn(param_1,param_6);
      if (__dest_00 != (void *)0x0) {
        memcpy(__dest_00,param_5,param_6);
        png_free_data(param_1,param_2,0x10,0);
        *(uint *)(param_2 + 0xb8) = *(uint *)(param_2 + 0xb8) | 0x10;
        *(void **)(param_2 + 0xc4) = __dest;
        *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 0x1000;
        *(void **)(param_2 + 200) = __dest_00;
        *(size_t *)(param_2 + 0xcc) = param_6;
        *(undefined1 *)(param_2 + 0xd0) = param_4;
        return;
      }
      png_free(param_1,__dest);
      png_warning(param_1,"Insufficient memory to process iCCP profile.");
    }
  }
  return;
}



/* 0x00231bb0 png_set_text_2 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

undefined4 png_set_text_2(int param_1,int param_2,int *param_3,int param_4)

{
  int iVar1;
  char *__s;
  int iVar2;
  size_t __n;
  size_t __n_00;
  void *pvVar3;
  void *__dest;
  int iVar4;
  int *piVar5;
  int local_2c;
  
  if (((param_1 != 0) && (param_2 != 0)) && (param_4 != 0)) {
    iVar4 = *(int *)(param_2 + 0x34);
    iVar2 = param_4 + *(int *)(param_2 + 0x30);
    if (iVar4 < iVar2) {
      pvVar3 = *(void **)(param_2 + 0x38);
      if (pvVar3 == (void *)0x0) {
        *(int *)(param_2 + 0x34) = param_4 + 8;
        *(undefined4 *)(param_2 + 0x30) = 0;
        iVar4 = png_malloc_warn(param_1,(param_4 + 8) * 0x10);
        *(int *)(param_2 + 0x38) = iVar4;
        if (iVar4 == 0) {
          return 1;
        }
        *(uint *)(param_2 + 0xb8) = *(uint *)(param_2 + 0xb8) | 0x4000;
      }
      else {
        iVar2 = iVar2 + 8;
        *(int *)(param_2 + 0x34) = iVar2;
        __dest = (void *)png_malloc_warn(param_1,iVar2 * 0x10);
        *(void **)(param_2 + 0x38) = __dest;
        if (__dest == (void *)0x0) {
          png_free(param_1,pvVar3);
          return 1;
        }
        memcpy(__dest,pvVar3,iVar4 << 4);
        png_free(param_1,pvVar3);
      }
    }
    local_2c = 0;
    if (0 < param_4) {
      do {
        iVar4 = *(int *)(param_2 + 0x38);
        iVar2 = *(int *)(param_2 + 0x30);
        if ((char *)param_3[1] != (char *)0x0) {
          __n = strlen((char *)param_3[1]);
          iVar1 = *param_3;
          if (iVar1 < 1) {
            __s = (char *)param_3[2];
            piVar5 = (int *)(iVar4 + iVar2 * 0x10);
            if ((__s == (char *)0x0) || (*__s == '\0')) {
              *piVar5 = -1;
              __n_00 = 0;
            }
            else {
              __n_00 = strlen(__s);
              *piVar5 = iVar1;
            }
            pvVar3 = (void *)png_malloc_warn(param_1,__n_00 + 4 + __n);
            piVar5[1] = (int)pvVar3;
            if (pvVar3 == (void *)0x0) {
              return 1;
            }
            memcpy(pvVar3,(void *)param_3[1],__n);
            *(undefined1 *)(piVar5[1] + __n) = 0;
            pvVar3 = (void *)(piVar5[1] + __n + 1);
            piVar5[2] = (int)pvVar3;
            if (__n_00 != 0) {
              memcpy(pvVar3,(void *)param_3[2],__n_00);
              pvVar3 = (void *)piVar5[2];
            }
            *(undefined1 *)((int)pvVar3 + __n_00) = 0;
            piVar5[3] = __n_00;
            *(int *)(param_2 + 0x30) = *(int *)(param_2 + 0x30) + 1;
          }
          else {
            png_warning(param_1,"iTXt chunk not supported.");
          }
        }
        local_2c = local_2c + 1;
        param_3 = param_3 + 4;
      } while (local_2c != param_4);
    }
  }
  return 0;
}



/* 0x00231e10 png_set_text */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void png_set_text(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = png_set_text_2(param_1,param_2,param_3,param_4);
  if (iVar1 != 0) {
    png_error(param_1,"Insufficient memory to store text");
  }
  return;
}



/* 0x00231e70 png_set_tIME */

void png_set_tIME(int param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  
  if (((param_1 == 0) || (param_2 == 0)) || ((*(byte *)(param_1 + 0x51) & 2) != 0)) {
    return;
  }
  *(undefined4 *)(param_2 + 0x3c) = *param_3;
  uVar1 = param_3[1];
  *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 0x200;
  *(undefined4 *)(param_2 + 0x40) = uVar1;
  return;
}



/* 0x00231eb0 png_set_tRNS */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void png_set_tRNS(int param_1,int param_2,void *param_3,size_t param_4,undefined4 *param_5)

{
  undefined2 uVar1;
  undefined4 uVar2;
  
  if ((param_1 != 0) && (param_2 != 0)) {
    if (param_3 != (void *)0x0) {
      png_free_data(param_1,param_2,0x2000,0);
      uVar2 = png_malloc(param_1,0x100);
      *(undefined4 *)(param_2 + 0x4c) = uVar2;
      *(undefined4 *)(param_1 + 0x170) = uVar2;
      if ((int)param_4 < 0x101) {
        memcpy(*(void **)(param_2 + 0x4c),param_3,param_4);
      }
      *(uint *)(param_2 + 0xb8) = *(uint *)(param_2 + 0xb8) | 0x2000;
    }
    uVar1 = (undefined2)param_4;
    if (param_5 != (undefined4 *)0x0) {
      *(undefined4 *)(param_2 + 0x50) = *param_5;
      *(undefined4 *)(param_2 + 0x54) = param_5[1];
      *(undefined2 *)(param_2 + 0x58) = *(undefined2 *)(param_5 + 2);
      uVar1 = 1;
      if (param_4 != 0) {
        uVar1 = (undefined2)param_4;
      }
    }
    *(undefined2 *)(param_2 + 0x16) = uVar1;
    *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 0x10;
  }
  return;
}



/* 0x00231fa0 png_set_sPLT */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void png_set_sPLT(int param_1,int param_2,undefined4 *param_3,int param_4)

{
  int iVar1;
  void *__dest;
  size_t sVar2;
  void *pvVar3;
  int *piVar4;
  int iVar5;
  
  if ((param_1 != 0) && (param_2 != 0)) {
    __dest = (void *)png_malloc_warn(param_1,(param_4 + *(int *)(param_2 + 0xd8)) * 0x10);
    if (__dest != (void *)0x0) {
      iVar5 = 0;
      memcpy(__dest,*(void **)(param_2 + 0xd4),*(int *)(param_2 + 0xd8) << 4);
      png_free(param_1,*(undefined4 *)(param_2 + 0xd4));
      *(undefined4 *)(param_2 + 0xd4) = 0;
      if (0 < param_4) {
        do {
          iVar1 = *(int *)(param_2 + 0xd8);
          sVar2 = strlen((char *)*param_3);
          piVar4 = (int *)((iVar1 + iVar5) * 0x10 + (int)__dest);
          pvVar3 = (void *)png_malloc_warn(param_1,sVar2 + 1);
          *piVar4 = (int)pvVar3;
          if (pvVar3 == (void *)0x0) {
            png_warning(param_1,"Out of memory while processing sPLT chunk");
            pvVar3 = (void *)*piVar4;
          }
          memcpy(pvVar3,(void *)*param_3,sVar2 + 1);
          pvVar3 = (void *)png_malloc_warn(param_1,param_3[3] * 10);
          piVar4[2] = (int)pvVar3;
          if (pvVar3 == (void *)0x0) {
            png_warning(param_1,"Out of memory while processing sPLT chunk");
            png_free(param_1,*piVar4);
            pvVar3 = (void *)piVar4[2];
            *piVar4 = 0;
          }
          iVar5 = iVar5 + 1;
          memcpy(pvVar3,(void *)param_3[2],param_3[3] * 10);
          piVar4[3] = param_3[3];
          *(undefined1 *)(piVar4 + 1) = *(undefined1 *)(param_3 + 1);
          param_3 = param_3 + 4;
        } while (iVar5 != param_4);
      }
      *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 0x2000;
      *(uint *)(param_2 + 0xb8) = *(uint *)(param_2 + 0xb8) | 0x20;
      *(void **)(param_2 + 0xd4) = __dest;
      *(int *)(param_2 + 0xd8) = *(int *)(param_2 + 0xd8) + param_4;
      return;
    }
    png_warning(param_1,"No memory for sPLT palettes.");
  }
  return;
}



/* 0x002321d0 png_set_unknown_chunks */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void png_set_unknown_chunks(int param_1,int param_2,undefined4 *param_3,int param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  void *__dest;
  void *__dest_00;
  int iVar3;
  
  if (((param_1 != 0) && (param_2 != 0)) && (param_4 != 0)) {
    __dest = (void *)png_malloc_warn(param_1,(param_4 + *(int *)(param_2 + 0xc0)) * 0x14);
    if (__dest != (void *)0x0) {
      iVar3 = 0;
      memcpy(__dest,*(void **)(param_2 + 0xbc),*(int *)(param_2 + 0xc0) * 0x14);
      png_free(param_1,*(undefined4 *)(param_2 + 0xbc));
      *(undefined4 *)(param_2 + 0xbc) = 0;
      if (0 < param_4) {
        do {
          puVar1 = (undefined4 *)((int)__dest + (*(int *)(param_2 + 0xc0) + iVar3) * 0x14);
          uVar2 = *param_3;
          *(undefined1 *)(puVar1 + 1) = 0;
          *puVar1 = uVar2;
          __dest_00 = (void *)png_malloc_warn(param_1,param_3[3]);
          puVar1[2] = __dest_00;
          if (__dest_00 == (void *)0x0) {
            png_warning(param_1,"Out of memory while processing unknown chunk.");
          }
          else {
            memcpy(__dest_00,(void *)param_3[2],param_3[3]);
            puVar1[3] = param_3[3];
            *(char *)(puVar1 + 4) = (char)*(undefined4 *)(param_1 + 0x50);
          }
          iVar3 = iVar3 + 1;
          param_3 = param_3 + 5;
        } while (iVar3 != param_4);
      }
      *(uint *)(param_2 + 0xb8) = *(uint *)(param_2 + 0xb8) | 0x200;
      *(void **)(param_2 + 0xbc) = __dest;
      *(int *)(param_2 + 0xc0) = *(int *)(param_2 + 0xc0) + param_4;
      return;
    }
    png_warning(param_1,"Out of memory while processing unknown chunk.");
  }
  return;
}



/* 0x00232390 png_set_unknown_chunk_location */

void png_set_unknown_chunk_location(int param_1,int param_2,int param_3,undefined1 param_4)

{
  if ((((param_1 != 0) && (param_2 != 0)) && (-1 < param_3)) && (param_3 < *(int *)(param_2 + 0xc0))
     ) {
    *(undefined1 *)(*(int *)(param_2 + 0xbc) + param_3 * 0x14 + 0x10) = param_4;
  }
  return;
}



/* 0x002323d0 png_permit_empty_plte */

void png_permit_empty_plte(int param_1,byte param_2)

{
  if (param_1 != 0) {
    *(uint *)(param_1 + 0x218) = (uint)(param_2 & 1 | *(byte *)(param_1 + 0x218) & 0xfe);
  }
  return;
}



/* 0x00232400 png_permit_mng_features */

uint png_permit_mng_features(int param_1,uint param_2)

{
  if (param_1 == 0) {
    return 0;
  }
  *(uint *)(param_1 + 0x218) = param_2 & 5;
  return param_2 & 5;
}



/* 0x00232420 png_set_keep_unknown_chunks */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void png_set_keep_unknown_chunks(int param_1,int param_2,void *param_3,int param_4)

{
  int iVar1;
  size_t __n;
  void *__dest;
  uint uVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  int iVar5;
  
  if (param_1 != 0) {
    if (param_4 == 0) {
      uVar2 = *(uint *)(param_1 + 0x54);
      if (param_2 - 2U < 2) {
        if (param_2 == 3) {
          *(uint *)(param_1 + 0x54) = uVar2 | 0x18000;
          return;
        }
        uVar2 = uVar2 | 0x8000;
      }
      else {
        uVar2 = uVar2 & 0xffff7fff;
      }
      *(uint *)(param_1 + 0x54) = uVar2 & 0xfffeffff;
      return;
    }
    if (param_3 != (void *)0x0) {
      iVar1 = *(int *)(param_1 + 0x208);
      iVar5 = iVar1 + param_4;
      __dest = (void *)png_malloc(param_1,iVar5 * 5);
      __n = iVar1 * 5;
      if (*(void **)(param_1 + 0x20c) != (void *)0x0) {
        memcpy(__dest,*(void **)(param_1 + 0x20c),__n);
        png_free(param_1,*(undefined4 *)(param_1 + 0x20c));
        *(undefined4 *)(param_1 + 0x20c) = 0;
      }
      memcpy((void *)((int)__dest + __n),param_3,param_4 * 5);
      puVar4 = (undefined1 *)((int)__dest + __n + 4);
      puVar3 = puVar4 + param_4 * 5;
      if (0 < param_4) {
        do {
          *puVar4 = (undefined1)param_2;
          puVar4 = puVar4 + 5;
        } while (puVar4 != puVar3);
      }
      *(int *)(param_1 + 0x208) = iVar5;
      *(uint *)(param_1 + 0x1fc) = *(uint *)(param_1 + 0x1fc) | 0x400;
      *(void **)(param_1 + 0x20c) = __dest;
    }
  }
  return;
}



/* 0x00232570 png_set_read_user_chunk_fn */

void png_set_read_user_chunk_fn(int param_1,undefined4 param_2,undefined4 param_3)

{
  if (param_1 != 0) {
    *(undefined4 *)(param_1 + 0x204) = param_3;
    *(undefined4 *)(param_1 + 0x200) = param_2;
  }
  return;
}



/* 0x00232590 png_set_rows */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void png_set_rows(int param_1,int param_2,int param_3)

{
  if (param_1 == 0) {
    return;
  }
  if (param_2 == 0) {
    return;
  }
  if (*(int *)(param_2 + 0xf8) != 0) {
    if (*(int *)(param_2 + 0xf8) == param_3) goto LAB_002425ea;
    png_free_data(param_1,param_2,0x40,0);
  }
  *(int *)(param_2 + 0xf8) = param_3;
  if (param_3 == 0) {
    return;
  }
LAB_002425ea:
  *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 0x8000;
  return;
}



/* 0x00232600 png_set_compression_buffer_size */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void png_set_compression_buffer_size(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  if (param_1 != 0) {
    if (*(int *)(param_1 + 0x94) != 0) {
      png_free(param_1,*(int *)(param_1 + 0x94));
    }
    *(undefined4 *)(param_1 + 0x98) = param_2;
    uVar1 = png_malloc(param_1,param_2);
    *(undefined4 *)(param_1 + 0x94) = uVar1;
    *(undefined4 *)(param_1 + 0x68) = uVar1;
    *(undefined4 *)(param_1 + 0x6c) = *(undefined4 *)(param_1 + 0x98);
  }
  return;
}



/* 0x00232660 png_set_invalid */

void png_set_invalid(int param_1,int param_2,uint param_3)

{
  if ((param_1 != 0) && (param_2 != 0)) {
    *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) & ~param_3;
  }
  return;
}



/* 0x00232680 png_set_asm_flags */

void png_set_asm_flags(int param_1)

{
  if (param_1 != 0) {
    *(undefined4 *)(param_1 + 0x228) = 0;
  }
  return;
}



/* 0x002326a0 png_set_mmx_thresholds */

void png_set_mmx_thresholds(void)

{
  return;
}



/* 0x002326b0 png_set_user_limits */

void png_set_user_limits(int param_1,undefined4 param_2,undefined4 param_3)

{
  if (param_1 != 0) {
    *(undefined4 *)(param_1 + 0x24c) = param_2;
    *(undefined4 *)(param_1 + 0x250) = param_3;
  }
  return;
}



/* 0x002326d0 png_set_bgr */

void png_set_bgr(int param_1)

{
  if (param_1 != 0) {
    *(uint *)(param_1 + 0x58) = *(uint *)(param_1 + 0x58) | 1;
  }
  return;
}



/* 0x002326e0 png_set_swap */

void png_set_swap(int param_1)

{
  if ((param_1 == 0) || (*(char *)(param_1 + 0x10f) != '\x10')) {
    return;
  }
  *(uint *)(param_1 + 0x58) = *(uint *)(param_1 + 0x58) | 0x10;
  return;
}



/* 0x00232700 png_set_packing */

void png_set_packing(int param_1)

{
  if ((param_1 != 0) && (*(byte *)(param_1 + 0x10f) < 8)) {
    *(undefined1 *)(param_1 + 0x110) = 8;
    *(uint *)(param_1 + 0x58) = *(uint *)(param_1 + 0x58) | 4;
  }
  return;
}



/* 0x00232720 png_set_packswap */

void png_set_packswap(int param_1)

{
  if ((param_1 != 0) && (*(byte *)(param_1 + 0x10f) < 8)) {
    *(uint *)(param_1 + 0x58) = *(uint *)(param_1 + 0x58) | 0x10000;
  }
  return;
}



/* 0x00232740 png_set_shift */

void png_set_shift(int param_1,undefined4 *param_2)

{
  if (param_1 != 0) {
    *(uint *)(param_1 + 0x58) = *(uint *)(param_1 + 0x58) | 8;
    *(undefined4 *)(param_1 + 0x169) = *param_2;
    *(undefined1 *)(param_1 + 0x16d) = *(undefined1 *)(param_2 + 1);
  }
  return;
}



/* 0x00232770 png_set_interlace_handling */

undefined4 png_set_interlace_handling(int param_1)

{
  if ((param_1 == 0) || (*(char *)(param_1 + 0x10b) == '\0')) {
    return 1;
  }
  *(uint *)(param_1 + 0x58) = *(uint *)(param_1 + 0x58) | 2;
  return 7;
}



/* 0x002327a0 png_set_filler */

void png_set_filler(int param_1,byte param_2,int param_3)

{
  if (param_1 != 0) {
    *(uint *)(param_1 + 0x58) = *(uint *)(param_1 + 0x58) | 0x8000;
    *(ushort *)(param_1 + 0x116) = (ushort)param_2;
    if (param_3 == 1) {
      *(uint *)(param_1 + 0x54) = *(uint *)(param_1 + 0x54) | 0x80;
    }
    else {
      *(uint *)(param_1 + 0x54) = *(uint *)(param_1 + 0x54) & 0xffffff7f;
    }
    if (*(char *)(param_1 + 0x10e) == '\x02') {
      *(undefined1 *)(param_1 + 0x113) = 4;
      return;
    }
    if ((*(char *)(param_1 + 0x10e) == '\0') && (7 < *(byte *)(param_1 + 0x10f))) {
      *(undefined1 *)(param_1 + 0x113) = 2;
    }
  }
  return;
}



/* 0x00232810 png_set_add_alpha */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void png_set_add_alpha(int param_1,undefined4 param_2,undefined4 param_3)

{
  if (param_1 != 0) {
    png_set_filler(param_1,param_2,param_3);
    *(uint *)(param_1 + 0x58) = *(uint *)(param_1 + 0x58) | 0x1000000;
  }
  return;
}



/* 0x00232850 png_set_swap_alpha */

void png_set_swap_alpha(int param_1)

{
  if (param_1 != 0) {
    *(uint *)(param_1 + 0x58) = *(uint *)(param_1 + 0x58) | 0x20000;
  }
  return;
}



/* 0x00232860 png_set_invert_alpha */

void png_set_invert_alpha(int param_1)

{
  if (param_1 != 0) {
    *(uint *)(param_1 + 0x58) = *(uint *)(param_1 + 0x58) | 0x80000;
  }
  return;
}



/* 0x00232870 png_set_invert_mono */

void png_set_invert_mono(int param_1)

{
  if (param_1 != 0) {
    *(uint *)(param_1 + 0x58) = *(uint *)(param_1 + 0x58) | 0x20;
  }
  return;
}



/* 0x00232880 png_do_invert */

void png_do_invert(int param_1,byte *param_2)

{
  uint uVar1;
  byte *pbVar2;
  uint uVar3;
  
  if (*(char *)(param_1 + 8) == '\0') {
    pbVar2 = param_2 + *(int *)(param_1 + 4);
    if (*(int *)(param_1 + 4) != 0) {
      do {
        *param_2 = ~*param_2;
        param_2 = param_2 + 1;
      } while (param_2 != pbVar2);
    }
  }
  else if (*(short *)(param_1 + 8) == 0x804) {
    uVar1 = *(uint *)(param_1 + 4);
    if (uVar1 != 0) {
      uVar3 = 0;
      do {
        param_2[uVar3] = ~param_2[uVar3];
        uVar3 = uVar3 + 2;
      } while (uVar3 < uVar1);
      return;
    }
  }
  else if ((*(short *)(param_1 + 8) == 0x1004) && (uVar1 = *(uint *)(param_1 + 4), uVar1 != 0)) {
    pbVar2 = param_2;
    do {
      *pbVar2 = ~*pbVar2;
      pbVar2[1] = ~pbVar2[1];
      pbVar2 = pbVar2 + 4;
    } while ((uint)((int)pbVar2 - (int)param_2) < uVar1);
    return;
  }
  return;
}



/* 0x00232910 png_do_swap */

void png_do_swap(int *param_1,undefined1 *param_2)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  
  if ((*(char *)((int)param_1 + 9) != '\x10') ||
     (iVar3 = (uint)*(byte *)((int)param_1 + 10) * *param_1, iVar3 == 0)) {
    return;
  }
  iVar2 = 0;
  do {
    iVar2 = iVar2 + 1;
    uVar1 = *param_2;
    *param_2 = param_2[1];
    param_2[1] = uVar1;
    param_2 = param_2 + 2;
  } while (iVar2 != iVar3);
  return;
}



/* 0x00232960 png_do_packswap */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void png_do_packswap(int param_1,byte *param_2)

{
  byte bVar1;
  byte *pbVar2;
  byte *pbVar3;
  undefined *puVar4;
  
  bVar1 = *(byte *)(param_1 + 9);
  if (bVar1 < 8) {
    if (bVar1 == 1) {
      puVar4 = &DAT_002d8900;
    }
    else if (bVar1 == 2) {
      puVar4 = &DAT_002d8800;
    }
    else {
      puVar4 = &DAT_002d8700;
      if (bVar1 != 4) {
        return;
      }
    }
    pbVar3 = param_2 + *(int *)(param_1 + 4);
    if (param_2 < pbVar3) {
      do {
        pbVar2 = param_2 + 1;
        *param_2 = puVar4[*param_2];
        param_2 = pbVar2;
      } while (pbVar2 != pbVar3);
      return;
    }
  }
  return;
}



/* 0x002329d0 png_do_strip_filler */

void png_do_strip_filler(uint *param_1,undefined1 *param_2,uint param_3)

{
  char cVar1;
  uint uVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  uint uVar6;
  
  cVar1 = (char)param_1[2];
  uVar2 = *param_1;
  if (cVar1 == '\x02') {
LAB_00242a32:
    if (*(char *)((int)param_1 + 10) == '\x04') {
      if (*(char *)((int)param_1 + 9) == '\b') {
        if ((param_3 & 0x80) == 0) {
          if (uVar2 != 0) {
            puVar3 = param_2;
            puVar4 = param_2;
            do {
              puVar5 = puVar4 + 3;
              *puVar4 = puVar3[1];
              puVar4[1] = puVar3[2];
              puVar4[2] = puVar3[3];
              puVar3 = puVar3 + 4;
              puVar4 = puVar5;
            } while (puVar5 != param_2 + uVar2 * 3);
          }
        }
        else if (1 < uVar2) {
          puVar4 = param_2 + 3;
          puVar3 = param_2;
          do {
            puVar5 = puVar4 + 3;
            *puVar4 = puVar3[4];
            puVar4[1] = puVar3[5];
            puVar4[2] = puVar3[6];
            puVar4 = puVar5;
            puVar3 = puVar3 + 4;
          } while (param_2 + uVar2 * 3 != puVar5);
        }
        *(undefined1 *)((int)param_1 + 0xb) = 0x18;
        param_1[1] = uVar2 * 3;
      }
      else {
        if ((param_3 & 0x80) == 0) {
          if (uVar2 != 0) {
            uVar6 = 0;
            puVar3 = param_2;
            do {
              uVar6 = uVar6 + 1;
              *puVar3 = param_2[2];
              puVar3[1] = param_2[3];
              puVar3[2] = param_2[4];
              puVar3[3] = param_2[5];
              puVar3[4] = param_2[6];
              puVar3[5] = param_2[7];
              param_2 = param_2 + 8;
              puVar3 = puVar3 + 6;
            } while (uVar6 != uVar2);
          }
        }
        else if (1 < uVar2) {
          uVar6 = 1;
          puVar3 = param_2;
          do {
            uVar6 = uVar6 + 1;
            param_2[6] = puVar3[8];
            param_2[7] = puVar3[9];
            param_2[8] = puVar3[10];
            param_2[9] = puVar3[0xb];
            param_2[10] = puVar3[0xc];
            param_2[0xb] = puVar3[0xd];
            param_2 = param_2 + 6;
            puVar3 = puVar3 + 8;
          } while (uVar6 != uVar2);
        }
        *(undefined1 *)((int)param_1 + 0xb) = 0x30;
        param_1[1] = uVar2 * 6;
      }
      *(undefined1 *)((int)param_1 + 10) = 3;
      goto LAB_00242a05;
    }
  }
  else if (cVar1 == '\x06') {
    if ((param_3 & 0x400000) == 0) {
      return;
    }
    goto LAB_00242a32;
  }
  if (cVar1 != '\0') {
    if (cVar1 != '\x04') goto LAB_00242a05;
    if ((param_3 & 0x400000) == 0) {
      return;
    }
  }
  if (*(char *)((int)param_1 + 10) == '\x02') {
    if (*(char *)((int)param_1 + 9) == '\b') {
      if ((param_3 & 0x80) == 0) {
        if (uVar2 != 0) {
          puVar3 = param_2;
          puVar4 = param_2;
          do {
            puVar5 = puVar4 + 1;
            *puVar4 = puVar3[1];
            puVar3 = puVar3 + 2;
            puVar4 = puVar5;
          } while (puVar5 != param_2 + uVar2);
        }
      }
      else if (uVar2 != 0) {
        uVar6 = 0;
        do {
          param_2[uVar6] = param_2[uVar6 * 2];
          uVar6 = uVar6 + 1;
        } while (uVar6 != uVar2);
      }
      *(undefined1 *)((int)param_1 + 0xb) = 8;
      param_1[1] = uVar2;
    }
    else {
      if ((param_3 & 0x80) == 0) {
        if (uVar2 != 0) {
          uVar6 = 0;
          puVar3 = param_2;
          do {
            uVar6 = uVar6 + 1;
            *param_2 = puVar3[2];
            param_2[1] = puVar3[3];
            param_2 = param_2 + 2;
            puVar3 = puVar3 + 4;
          } while (uVar6 != uVar2);
        }
      }
      else if (1 < uVar2) {
        uVar6 = 1;
        do {
          param_2[uVar6 * 2] = param_2[uVar6 * 4];
          param_2[uVar6 * 2 + 1] = param_2[uVar6 * 4 + 1];
          uVar6 = uVar6 + 1;
        } while (uVar6 != uVar2);
      }
      *(undefined1 *)((int)param_1 + 0xb) = 0x10;
      param_1[1] = uVar2 * 2;
    }
    *(undefined1 *)((int)param_1 + 10) = 1;
  }
LAB_00242a05:
  if ((param_3 & 0x400000) != 0) {
    *(byte *)(param_1 + 2) = (byte)param_1[2] & 0xfb;
  }
  return;
}



/* 0x00232d00 png_do_bgr */

void png_do_bgr(int *param_1,undefined1 *param_2)

{
  byte bVar1;
  undefined1 uVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  int iVar6;
  
  bVar1 = *(byte *)(param_1 + 2);
  if ((bVar1 & 2) != 0) {
    iVar3 = *param_1;
    if (*(char *)((int)param_1 + 9) == '\b') {
      if (bVar1 == 2) {
        if (iVar3 != 0) {
          puVar4 = param_2;
          do {
            puVar5 = puVar4 + 3;
            uVar2 = puVar4[2];
            puVar4[2] = *puVar4;
            *puVar4 = uVar2;
            puVar4 = puVar5;
          } while (puVar5 != param_2 + iVar3 * 3);
        }
      }
      else if ((bVar1 == 6) && (iVar3 != 0)) {
        iVar6 = 0;
        do {
          iVar6 = iVar6 + 1;
          uVar2 = *param_2;
          *param_2 = param_2[2];
          param_2[2] = uVar2;
          param_2 = param_2 + 4;
        } while (iVar6 != iVar3);
      }
    }
    else if (*(char *)((int)param_1 + 9) == '\x10') {
      if (bVar1 == 2) {
        if (iVar3 != 0) {
          iVar6 = 0;
          do {
            iVar6 = iVar6 + 1;
            uVar2 = param_2[4];
            param_2[4] = *param_2;
            *param_2 = uVar2;
            uVar2 = param_2[5];
            param_2[5] = param_2[1];
            param_2[1] = uVar2;
            param_2 = param_2 + 6;
          } while (iVar6 != iVar3);
        }
      }
      else if ((bVar1 == 6) && (iVar3 != 0)) {
        iVar6 = 0;
        do {
          iVar6 = iVar6 + 1;
          uVar2 = param_2[4];
          param_2[4] = *param_2;
          *param_2 = uVar2;
          uVar2 = param_2[5];
          param_2[5] = param_2[1];
          param_2[1] = uVar2;
          param_2 = param_2 + 8;
        } while (iVar6 != iVar3);
      }
    }
  }
  return;
}



/* 0x00232e10 png_set_user_transform_info */

void png_set_user_transform_info
               (int param_1,undefined4 param_2,undefined1 param_3,undefined1 param_4)

{
  if (param_1 != 0) {
    *(undefined4 *)(param_1 + 0x48) = param_2;
    *(undefined1 *)(param_1 + 0x4c) = param_3;
    *(undefined1 *)(param_1 + 0x4d) = param_4;
  }
  return;
}



/* 0x00232e30 png_get_user_transform_ptr */

undefined4 png_get_user_transform_ptr(int param_1)

{
  if (param_1 == 0) {
    return 0;
  }
  return *(undefined4 *)(param_1 + 0x48);
}



/* 0x00232ee0 curl_global_init */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

undefined4 curl_global_init(undefined4 param_1)

{
  int iVar1;
  bool bVar2;
  
  iVar1 = DAT_00344e94 + 1;
  bVar2 = DAT_00344e94 == 0;
  DAT_00344e94 = iVar1;
  if (bVar2) {
    Curl_cmalloc = malloc;
    Curl_cfree = free;
    Curl_crealloc = realloc;
    Curl_cstrdup = strdup;
    Curl_ccalloc = calloc;
    DAT_00344e90 = param_1;
    Curl_srand();
  }
  return 0;
}



/* 0x00232f60 curl_global_init_mem */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

int curl_global_init_mem
              (undefined4 param_1,undefined *param_2,undefined *param_3,undefined *param_4,
              undefined *param_5,undefined *param_6)

{
  int iVar1;
  
  iVar1 = 2;
  if ((((param_2 != (undefined *)0x0) && (param_3 != (undefined *)0x0)) &&
      (param_4 != (undefined *)0x0)) &&
     (((param_5 != (undefined *)0x0 && (param_6 != (undefined *)0x0)) &&
      (iVar1 = 0, DAT_00344e94 == 0)))) {
    iVar1 = curl_global_init(param_1);
    if (iVar1 == 0) {
      Curl_cmalloc = param_2;
      Curl_cfree = param_3;
      Curl_cstrdup = param_5;
      Curl_crealloc = param_4;
      Curl_ccalloc = param_6;
    }
  }
  return iVar1;
}



/* 0x00233000 curl_global_cleanup */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void curl_global_cleanup(void)

{
  if ((DAT_00344e94 == 0) || (DAT_00344e94 = DAT_00344e94 + -1, DAT_00344e94 != 0)) {
    return;
  }
  Curl_global_host_cache_dtor();
  DAT_00344e90 = 0;
  return;
}



/* 0x00233050 curl_easy_init */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

undefined4 curl_easy_init(void)

{
  int iVar1;
  undefined4 local_10 [2];
  undefined4 uStack_8;
  
  uStack_8 = 0x243056;
  if ((DAT_00344e94 == 0) && (iVar1 = curl_global_init(3), iVar1 != 0)) {
    return 0;
  }
  iVar1 = Curl_open(local_10);
  if (iVar1 == 0) {
    return local_10[0];
  }
  return 0;
}



/* 0x002330a0 curl_easy_setopt */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

undefined4 curl_easy_setopt(int param_1,undefined4 param_2,undefined1 param_3)

{
  undefined4 uVar1;
  
  uVar1 = 0x2b;
  if (param_1 != 0) {
    uVar1 = Curl_setopt(param_1,param_2,&param_3);
  }
  return uVar1;
}



/* 0x002330e0 curl_easy_perform */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

undefined4 curl_easy_perform(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_1 == (int *)0x0) {
    return 0x2b;
  }
  if ((param_1[4] == 0) || (*(int *)(param_1[4] + 0x14) == 0)) {
    if ((*(char *)((int)param_1 + 0x27d) != '\0') && (param_1[1] != 2)) {
      if (param_1[1] == 1) {
        Curl_hash_destroy(*param_1);
        param_1[1] = 0;
        *param_1 = 0;
      }
      iVar2 = Curl_global_host_cache_init();
      if (iVar2 != 0) {
        *param_1 = iVar2;
        param_1[1] = 2;
        goto LAB_0024310c;
      }
    }
    if (*param_1 != 0) goto LAB_0024310c;
    param_1[1] = 1;
    iVar2 = Curl_mk_dnscache();
    *param_1 = iVar2;
    if (iVar2 != 0) goto LAB_0024310c;
LAB_00243170:
    uVar1 = 0x1b;
  }
  else {
LAB_0024310c:
    if (param_1[0x11b] == 0) {
      iVar2 = Curl_mk_connc(0,0xffffffff);
      param_1[0x11b] = iVar2;
      if (iVar2 == 0) goto LAB_00243170;
    }
    uVar1 = Curl_perform(param_1);
  }
  return uVar1;
}



/* 0x002331c0 curl_easy_cleanup */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void curl_easy_cleanup(int param_1)

{
  if (param_1 != 0) {
    Curl_close(param_1);
  }
  return;
}



/* 0x002331f0 Curl_easy_addmulti */

void Curl_easy_addmulti(int param_1,int param_2)

{
  *(int *)(param_1 + 8) = param_2;
  if (param_2 == 0) {
    *(undefined4 *)(param_1 + 0x468) = 0;
    return;
  }
  return;
}



/* 0x00233210 Curl_easy_initHandleData */

void Curl_easy_initHandleData(int param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  bool bVar4;
  
  uVar2 = 0xb4;
  puVar3 = (undefined4 *)(param_1 + 0x14);
  bVar4 = ((uint)puVar3 & 1) != 0;
  if (bVar4) {
    puVar3 = (undefined4 *)(param_1 + 0x15);
    uVar2 = 0xb3;
    *(undefined1 *)(param_1 + 0x14) = 0;
  }
  if (((uint)puVar3 & 2) != 0) {
    *(undefined2 *)puVar3 = 0;
    uVar2 = uVar2 - 2;
    puVar3 = (undefined4 *)((int)puVar3 + 2);
  }
  for (uVar1 = uVar2 >> 2; uVar1 != 0; uVar1 = uVar1 - 1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  if ((uVar2 & 2) != 0) {
    *(undefined2 *)puVar3 = 0;
    puVar3 = (undefined4 *)((int)puVar3 + 2);
  }
  if (bVar4) {
    *(undefined1 *)puVar3 = 0;
  }
  *(undefined4 *)(param_1 + 0x20) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x24) = 0xffffffff;
  return;
}



/* 0x00233290 curl_easy_getinfo */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void curl_easy_getinfo(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  Curl_getinfo(param_1,param_2,param_3);
  return;
}



/* 0x002332d0 curl_easy_duphandle */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

int curl_easy_duphandle(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (*(code *)Curl_ccalloc)(1,0x8660);
  if (iVar1 == 0) {
    return 0;
  }
  iVar2 = (*(code *)Curl_cmalloc)(0x100);
  *(int *)(iVar1 + 0x47c) = iVar2;
  if (iVar2 != 0) {
    *(undefined4 *)(iVar1 + 0x480) = 0x100;
    iVar2 = Curl_dupset(iVar1,param_1);
    if (iVar2 == 0) {
      *(undefined4 *)(iVar1 + 0x46c) = 0;
      *(undefined4 *)(iVar1 + 0x478) = 0xffffffff;
      *(undefined4 *)(iVar1 + 0x3a8) = *(undefined4 *)(param_1 + 0x3a8);
      *(undefined1 *)(iVar1 + 0x3a0) = *(undefined1 *)(param_1 + 0x3a0);
      if (*(int *)(param_1 + 0x370) != 0) {
        iVar2 = Curl_cookie_init(param_1,*(undefined4 *)(*(int *)(param_1 + 0x370) + 4),
                                 *(undefined4 *)(iVar1 + 0x370),*(undefined1 *)(param_1 + 0x1ac));
        *(int *)(iVar1 + 0x370) = iVar2;
        if (iVar2 == 0) goto LAB_00243438;
      }
      if (*(int *)(param_1 + 0x368) != 0) {
        iVar2 = Curl_slist_duplicate(*(int *)(param_1 + 0x368));
        *(int *)(iVar1 + 0x368) = iVar2;
        if (iVar2 == 0) goto LAB_00243438;
      }
      if (*(int *)(param_1 + 0x358) != 0) {
        iVar2 = (*(code *)Curl_cstrdup)(*(int *)(param_1 + 0x358));
        *(int *)(iVar1 + 0x358) = iVar2;
        if (iVar2 == 0) goto LAB_00243438;
        *(undefined1 *)(iVar1 + 0x35c) = 1;
      }
      if (*(int *)(param_1 + 0x360) != 0) {
        iVar2 = (*(code *)Curl_cstrdup)(*(int *)(param_1 + 0x360));
        *(int *)(iVar1 + 0x360) = iVar2;
        if (iVar2 == 0) goto LAB_00243438;
        *(undefined1 *)(iVar1 + 0x364) = 1;
      }
      Curl_easy_initHandleData(iVar1);
      *(undefined4 *)(iVar1 + 0x865c) = 0xc0dedbad;
      return iVar1;
    }
  }
LAB_00243438:
  iVar2 = *(int *)(iVar1 + 0x46c);
  if ((iVar2 != 0) && (*(int *)(iVar2 + 8) == 0)) {
    Curl_rm_connc(iVar2);
  }
  if (*(int *)(iVar1 + 0x47c) != 0) {
    (*(code *)Curl_cfree)(*(int *)(iVar1 + 0x47c));
  }
  if (*(int *)(iVar1 + 0x368) != 0) {
    curl_slist_free_all(*(int *)(iVar1 + 0x368));
  }
  if (*(int *)(iVar1 + 0x358) != 0) {
    (*(code *)Curl_cfree)(*(int *)(iVar1 + 0x358));
  }
  if (*(int *)(iVar1 + 0x360) != 0) {
    (*(code *)Curl_cfree)(*(int *)(iVar1 + 0x360));
  }
  Curl_freeset(iVar1);
  (*(code *)Curl_cfree)(iVar1);
  return 0;
}



/* 0x002334c0 curl_easy_reset */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void curl_easy_reset(int param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  bool bVar5;
  byte bVar6;
  
  bVar6 = 0;
  puVar1 = (undefined4 *)(param_1 + 200);
  Curl_safefree(*(undefined4 *)(param_1 + 0x8570));
  *(undefined4 *)(param_1 + 0x8570) = 0;
  Curl_safefree(*(undefined4 *)(param_1 + 0x8594));
  *(undefined4 *)(param_1 + 0x8594) = 0;
  Curl_freeset(param_1);
  uVar3 = 0x290;
  bVar5 = false;
  if (((uint)puVar1 & 1) == 0) {
    puVar4 = puVar1;
    if (((uint)puVar1 & 2) == 0) goto LAB_00243534;
  }
  else {
    puVar4 = (undefined4 *)(param_1 + 0xc9);
    uVar3 = 0x28f;
    bVar5 = true;
    *(undefined1 *)(param_1 + 200) = 0;
    if (((uint)puVar4 & 2) == 0) goto LAB_00243534;
  }
  *(undefined2 *)puVar4 = 0;
  uVar3 = uVar3 - 2;
  puVar4 = (undefined4 *)((int)puVar4 + 2);
LAB_00243534:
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
  }
  puVar4 = (undefined4 *)(param_1 + 0x374);
  Curl_init_userdefined(puVar1);
  bVar5 = ((uint)puVar4 & 1) != 0;
  uVar3 = 0xf4;
  if (bVar5) {
    puVar4 = (undefined4 *)(param_1 + 0x375);
    uVar3 = 0xf3;
    *(undefined1 *)(param_1 + 0x374) = 0;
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
  }
  Curl_easy_initHandleData(param_1);
  *(undefined4 *)(param_1 + 0x8488) = 0xffffffff;
  *(uint *)(param_1 + 0x3a8) = *(uint *)(param_1 + 0x3a8) | 0x10;
  *(undefined4 *)(param_1 + 0x848c) = 0xffffffff;
  return;
}



/* 0x00233630 curl_easy_pause */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

int curl_easy_pause(int param_1,uint param_2)

{
  uint uVar1;
  void *__dest;
  int iVar2;
  undefined **ppuVar3;
  uint uVar4;
  void *__src;
  undefined4 uVar5;
  void *pvVar6;
  
  uVar1 = -(param_2 & 1) & 0x10;
  iVar2 = 0;
  *(uint *)(param_1 + 0xac) = uVar1 | *(uint *)(param_1 + 0xac) & 0xffffffcf | (param_2 & 4) << 3;
  if ((uVar1 == 0) && (__src = *(void **)(param_1 + 0x84a0), __src != (void *)0x0)) {
    uVar5 = *(undefined4 *)(param_1 + 0x84a8);
    uVar1 = *(uint *)(param_1 + 0x84a4);
    *(undefined4 *)(param_1 + 0x84a0) = 0;
    pvVar6 = __src;
    while( true ) {
      uVar4 = 0x4000;
      if (uVar1 < 0x4001) {
        uVar4 = uVar1;
      }
      iVar2 = Curl_client_write(*(undefined4 *)(param_1 + 0x8598),uVar5,__src,uVar4,__src,uVar5,
                                pvVar6);
      if (iVar2 != 0) break;
      if (*(int *)(param_1 + 0x84a0) != 0) {
        ppuVar3 = &Curl_cfree;
        if (uVar1 != uVar4) {
          __dest = (void *)(*(code *)Curl_crealloc)(*(int *)(param_1 + 0x84a0),uVar1);
          if (__dest == (void *)0x0) {
            (*(code *)Curl_cfree)(*(undefined4 *)(param_1 + 0x84a0));
            *(undefined4 *)(param_1 + 0x84a0) = 0;
            iVar2 = 0x1b;
          }
          else {
            *(void **)(param_1 + 0x84a0) = __dest;
            memcpy(__dest,__src,uVar1);
            *(uint *)(param_1 + 0x84a4) = uVar1;
          }
        }
        goto LAB_002436ee;
      }
      __src = (void *)((int)__src + uVar4);
      uVar1 = uVar1 - uVar4;
      if (uVar1 == 0) break;
    }
    ppuVar3 = &Curl_cfree;
LAB_002436ee:
    (*(code *)*ppuVar3)(pvVar6);
  }
  return iVar2;
}



/* 0x002337b0 curl_easy_recv */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void curl_easy_recv(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10 [2];
  undefined4 uStack_8;
  
  uStack_8 = 0x2437b6;
  iVar1 = FUN_00242e50(local_10);
  if (iVar1 == 0) {
    *param_4 = 0;
    iVar1 = Curl_read(local_10[0],local_18,param_2,param_3,&local_14);
    if (iVar1 == 0) {
      *param_4 = local_14;
      return;
    }
  }
  return;
}



/* 0x00233830 curl_easy_send */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

int curl_easy_send(undefined4 param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  undefined4 local_18;
  int local_14;
  undefined4 local_10 [2];
  undefined4 uStack_8;
  
  uStack_8 = 0x243836;
  local_10[0] = 0;
  iVar1 = FUN_00242e50(local_10);
  if (iVar1 == 0) {
    *param_4 = 0;
    iVar2 = Curl_write(local_10[0],local_18,param_2,param_3,&local_14);
    iVar1 = 0x37;
    if ((local_14 != -1) && ((iVar2 != 0 || (iVar1 = 0x51, local_14 != 0)))) {
      *param_4 = local_14;
      return iVar2;
    }
  }
  return iVar1;
}



/* 0x002338d0 Curl_initinfo */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

undefined4 Curl_initinfo(int param_1)

{
  *(undefined8 *)(param_1 + 0x3c4) = 0;
  *(undefined8 *)(param_1 + 0x3cc) = 0;
  *(undefined8 *)(param_1 + 0x3dc) = 0;
  *(undefined8 *)(param_1 + 0x3e4) = 0;
  *(undefined8 *)(param_1 + 0x3ac) = 0;
  *(undefined8 *)(param_1 + 0x3ec) = 0;
  *(undefined4 *)(param_1 + 0x85bc) = 0;
  *(undefined4 *)(param_1 + 0x85c4) = 0;
  *(undefined4 *)(param_1 + 0x85c8) = 0xffffffff;
  if (*(int *)(param_1 + 0x85e4) != 0) {
    (*(code *)Curl_cfree)(*(int *)(param_1 + 0x85e4));
  }
  *(undefined4 *)(param_1 + 0x85e4) = 0;
  *(undefined4 *)(param_1 + 0x85d0) = 0;
  *(undefined4 *)(param_1 + 0x85d4) = 0;
  *(undefined4 *)(param_1 + 0x85e0) = 0;
  *(undefined1 *)(param_1 + 0x85ec) = 0;
  *(undefined1 *)(param_1 + 0x8620) = 0;
  *(undefined4 *)(param_1 + 0x861c) = 0;
  *(undefined4 *)(param_1 + 0x8650) = 0;
  return 0;
}



/* 0x002339a0 Curl_getinfo */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

undefined4 Curl_getinfo(int param_1,code *param_2,double *param_3)

{
  int iVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  double *pdVar5;
  double *pdVar6;
  double *pdVar7;
  double *pdVar8;
  double dVar9;
  
  if (param_1 == 0) {
    return 0x2b;
  }
  uVar4 = (uint)param_2 & 0xf00000;
  if (uVar4 == 0x200000) {
    if (param_3 == (double *)0x0) {
      return 0x2b;
    }
    pdVar8 = (double *)0x0;
    pdVar6 = (double *)0x0;
    pdVar5 = (double *)0x0;
    pdVar7 = param_3;
  }
  else if (uVar4 < 0x200001) {
    if (uVar4 != 0x100000) {
      return 0x2b;
    }
    if (param_3 == (double *)0x0) {
      return 0x2b;
    }
    pdVar8 = (double *)0x0;
    pdVar5 = (double *)0x0;
    pdVar6 = param_3;
    pdVar7 = (double *)0x0;
  }
  else if (uVar4 == 0x300000) {
    if (param_3 == (double *)0x0) {
      return 0x2b;
    }
    pdVar8 = (double *)0x0;
    pdVar5 = param_3;
    pdVar6 = (double *)0x0;
    pdVar7 = (double *)0x0;
  }
  else {
    if (uVar4 != 0x400000) {
      return 0x2b;
    }
    if (param_3 == (double *)0x0) {
      return 0x2b;
    }
    pdVar5 = (double *)0x0;
    pdVar6 = (double *)0x0;
    pdVar7 = (double *)0x0;
    pdVar8 = param_3;
  }
  if (param_2 == FT_Vector_From_Polar + 3) {
    *(uint *)pdVar7 = (uint)*(byte *)(param_1 + 0x85cc);
    return 0;
  }
  if (param_2 < FT_Vector_From_Polar + 4) {
    if (param_2 == (code *)0x20000b) {
      *(undefined4 *)pdVar7 = *(undefined4 *)(param_1 + 0x85d0);
      return 0;
    }
    if (param_2 < (code *)0x20000c) {
      if (param_2 == (code *)0x10001f) {
        *(undefined4 *)pdVar6 = *(undefined4 *)(param_1 + 0x85e8);
        return 0;
      }
      if (param_2 < (code *)0x100020) {
        if (param_2 == (code *)0x100012) {
          *(undefined4 *)pdVar6 = *(undefined4 *)(param_1 + 0x85e4);
          return 0;
        }
        if (param_2 < (code *)0x100013) {
          if (param_2 != (code *)0x100001) {
            return 0x2b;
          }
          puVar2 = &DAT_002ba850;
          if (*(undefined1 **)(param_1 + 0x358) != (undefined1 *)0x0) {
            puVar2 = *(undefined1 **)(param_1 + 0x358);
          }
          *(undefined1 **)pdVar6 = puVar2;
          return 0;
        }
        if (param_2 == (code *)0x100015) {
          *(undefined4 *)pdVar6 = *(undefined4 *)(param_1 + 0x228);
          return 0;
        }
        if (param_2 == (code *)0x10001e) {
          *(undefined4 *)pdVar6 = *(undefined4 *)(param_1 + 0x8550);
          return 0;
        }
        return 0x2b;
      }
      if (param_2 == (code *)0x100024) {
        *(undefined4 *)pdVar6 = *(undefined4 *)(param_1 + 0x31c);
        return 0;
      }
      if (param_2 < (code *)0x100025) {
        if (param_2 == (code *)0x100020) {
          *(int *)pdVar6 = param_1 + 0x85ec;
          return 0;
        }
        return 0x2b;
      }
      if (param_2 == (code *)&DAT_00100029) {
        *(int *)pdVar6 = param_1 + 0x8620;
        return 0;
      }
      if (param_2 == (code *)0x200002) {
        *(undefined4 *)pdVar7 = *(undefined4 *)(param_1 + 0x85bc);
        return 0;
      }
      return 0x2b;
    }
    if (param_2 == (code *)&DAT_00200016) {
      *(undefined4 *)pdVar7 = *(undefined4 *)(param_1 + 0x85c0);
      return 0;
    }
    if (param_2 < &DAT_00200017) {
      if (param_2 == (code *)0x20000d) {
        *(undefined4 *)pdVar7 = *(undefined4 *)(param_1 + 0x1e4);
        return 0;
      }
      if (param_2 < (code *)0x20000d) {
        *(undefined4 *)pdVar7 = *(undefined4 *)(param_1 + 0x85d4);
        return 0;
      }
      if (param_2 == (code *)0x20000e) {
        *(undefined4 *)pdVar7 = *(undefined4 *)(param_1 + 0x85c8);
        return 0;
      }
      if (param_2 == (code *)&DAT_00200014) {
        *(undefined4 *)pdVar7 = *(undefined4 *)(param_1 + 0xf4);
        return 0;
      }
      return 0x2b;
    }
    if (param_2 == (code *)0x200019) {
      *(undefined4 *)pdVar7 = *(undefined4 *)(param_1 + 0x84b4);
      return 0;
    }
    if (param_2 < (code *)0x20001a) {
      if (param_2 == (code *)&DAT_00200017) {
        *(undefined4 *)pdVar7 = *(undefined4 *)(param_1 + 0x85dc);
        return 0;
      }
      if (param_2 == (code *)0x200018) {
        *(undefined4 *)pdVar7 = *(undefined4 *)(param_1 + 0x85d8);
        return 0;
      }
      return 0x2b;
    }
    if (param_2 == (code *)0x20001a) {
      *(undefined4 *)pdVar7 = *(undefined4 *)(param_1 + 0x85e0);
      return 0;
    }
    if (param_2 != (code *)0x20001d) {
      return 0x2b;
    }
    iVar1 = Curl_getconnectinfo(param_1,0);
    if (iVar1 == -1) {
      *(undefined4 *)pdVar7 = 0xffffffff;
      return 0;
    }
  }
  else {
    if (param_2 == (code *)(BYTE_ARRAY_002fffe5 + 0x23)) {
      *pdVar5 = (double)*(longlong *)(param_1 + 0x388);
      return 0;
    }
    if (BYTE_ARRAY_002fffe5 + 0x24 <= param_2) {
      if (param_2 == (code *)(BYTE_ARRAY_002fffe5 + 0x2c)) {
        *pdVar5 = *(double *)(param_1 + 0x3e4);
        return 0;
      }
      if (BYTE_ARRAY_002fffe5 + 0x2c < param_2) {
        if (param_2 == (code *)0x40001b) {
          *(undefined4 *)pdVar8 = 0;
          return 0;
        }
        if ((code *)0x40001b < param_2) {
          if (param_2 == (code *)0x40001c) {
            uVar3 = Curl_cookie_list(param_1);
            *(undefined4 *)pdVar8 = uVar3;
            return 0;
          }
          if (param_2 == (code *)0x400022) {
            *(int *)pdVar8 = param_1 + 0x8654;
            return 0;
          }
          return 0x2b;
        }
        if (param_2 != (code *)(BYTE_ARRAY_002fffe5 + 0x2e)) {
          if (param_2 == (code *)((int)&DWORD_00300020 + 1)) {
            *pdVar5 = *(double *)(param_1 + 0x3d4);
            return 0;
          }
          return 0x2b;
        }
        dVar9 = *(double *)(param_1 + 0x3ec);
      }
      else {
        if (param_2 == (code *)(BYTE_ARRAY_002fffe5 + 0x25)) {
          *pdVar5 = (double)*(longlong *)(param_1 + 0x3bc);
          return 0;
        }
        if (param_2 < BYTE_ARRAY_002fffe5 + 0x25) {
          *pdVar5 = (double)*(longlong *)(param_1 + 0x3b4);
          return 0;
        }
        if (param_2 == (code *)(BYTE_ARRAY_002fffe5 + 0x2a)) {
          if ((*(byte *)(param_1 + 0x3a8) & 0x40) != 0) {
            dVar9 = (double)*(longlong *)(param_1 + 0x378);
            goto LAB_00243c04;
          }
        }
        else {
          if (param_2 != (code *)(BYTE_ARRAY_002fffe5 + 0x2b)) {
            return 0x2b;
          }
          if ((*(byte *)(param_1 + 0x3a8) & 0x20) != 0) {
            dVar9 = (double)*(longlong *)(param_1 + 0x380);
            goto LAB_00243c04;
          }
        }
        dVar9 = -1.0;
      }
LAB_00243c04:
      *pdVar5 = dVar9;
      return 0;
    }
    if (param_2 == (code *)0x20002a) {
      *(undefined4 *)pdVar7 = *(undefined4 *)(param_1 + 0x8650);
      return 0;
    }
    if ((code *)0x20002a < param_2) {
      if (param_2 == (code *)(BYTE_ARRAY_002fffe5 + 0x20)) {
        *pdVar5 = *(double *)(param_1 + 0x3cc);
        return 0;
      }
      if (BYTE_ARRAY_002fffe5 + 0x20 < param_2) {
        if (param_2 == (code *)(BYTE_ARRAY_002fffe5 + 0x21)) {
          *pdVar5 = *(double *)(param_1 + 0x3dc);
          return 0;
        }
        if (param_2 == (code *)(BYTE_ARRAY_002fffe5 + 0x22)) {
          *pdVar5 = (double)*(longlong *)(param_1 + 0x390);
          return 0;
        }
        return 0x2b;
      }
      if (param_2 == (code *)(BYTE_ARRAY_002fffe5 + 0x1e)) {
        *pdVar5 = *(double *)(param_1 + 0x3ac);
        return 0;
      }
      if (param_2 == (code *)(BYTE_ARRAY_002fffe5 + 0x1f)) {
        *pdVar5 = *(double *)(param_1 + 0x3c4);
        return 0;
      }
      return 0x2b;
    }
    if (param_2 == FT_Vector_From_Polar + 6) {
      *(undefined4 *)pdVar7 = *(undefined4 *)(param_1 + 0x858c);
      return 0;
    }
    if (param_2 < FT_Vector_From_Polar + 7) {
      if (param_2 == FT_Vector_From_Polar + 5) {
        *(undefined4 *)pdVar7 = *(undefined4 *)(param_1 + 0x8588);
        return 0;
      }
      return 0x2b;
    }
    if (param_2 != FT_Vector_From_Polar + 7) {
      if (param_2 == (code *)0x200028) {
        *(undefined4 *)pdVar7 = *(undefined4 *)(param_1 + 0x861c);
        return 0;
      }
      return 0x2b;
    }
    iVar1 = *(int *)(param_1 + 0x8590);
  }
  *(int *)pdVar7 = iVar1;
  return 0;
}



/* 0x00234000 Curl_hash_init */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

undefined4 Curl_hash_init(int *param_1,int param_2,int param_3,int param_4,int param_5)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  if ((((param_2 != 0) && (param_3 != 0)) && (param_4 != 0)) && (param_5 != 0)) {
    param_1[5] = 0;
    param_1[1] = param_3;
    param_1[2] = param_4;
    param_1[3] = param_5;
    param_1[4] = param_2;
    iVar2 = (*(code *)Curl_cmalloc)(param_2 << 2);
    *param_1 = iVar2;
    if (iVar2 != 0) {
      if (0 < param_2) {
        iVar5 = 0;
        do {
          uVar3 = Curl_llist_alloc(&LAB_00243fb0);
          *(undefined4 *)(iVar2 + iVar5 * 4) = uVar3;
          iVar2 = *param_1;
          if (*(int *)(iVar2 + iVar5 * 4) == 0) {
            if (iVar5 != 0) {
              iVar4 = (iVar5 + -1) * 4;
              iVar6 = 0;
              while( true ) {
                puVar1 = (undefined4 *)(iVar2 + iVar4);
                iVar4 = iVar4 + -4;
                Curl_llist_destroy(*puVar1,0);
                iVar2 = *param_1;
                if (iVar6 == iVar5 + -1) break;
                iVar6 = iVar6 + 1;
              }
            }
            (*(code *)Curl_cfree)(iVar2);
            return 1;
          }
          iVar5 = iVar5 + 1;
        } while (iVar5 != param_2);
      }
      return 0;
    }
  }
  return 1;
}



/* 0x00234130 Curl_hash_alloc */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

int Curl_hash_alloc(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  
  if ((((param_1 != 0) && (param_2 != 0)) && (param_3 != 0)) &&
     ((param_4 != 0 && (iVar1 = (*(code *)Curl_cmalloc)(0x18), iVar1 != 0)))) {
    iVar2 = Curl_hash_init(iVar1,param_1,param_2,param_3,param_4);
    if (iVar2 == 0) {
      return iVar1;
    }
    (*(code *)Curl_cfree)(iVar1);
  }
  return 0;
}



/* 0x002341c0 Curl_hash_add */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

undefined4 Curl_hash_add(int *param_1,void *param_2,size_t param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  void *__dest;
  int iVar5;
  
  iVar5 = *param_1;
  iVar3 = (*(code *)param_1[1])(param_2,param_3,param_1[4]);
  puVar1 = *(undefined4 **)(iVar5 + iVar3 * 4);
  piVar2 = (int *)*puVar1;
  do {
    if (piVar2 == (int *)0x0) {
LAB_0024424a:
      puVar4 = (undefined4 *)(*(code *)Curl_cmalloc)(0xc);
      if (puVar4 != (undefined4 *)0x0) {
        __dest = (void *)(*(code *)Curl_cmalloc)(param_3);
        if (__dest != (void *)0x0) {
          memcpy(__dest,param_2,param_3);
          puVar4[2] = param_3;
          *puVar4 = param_4;
          puVar4[1] = __dest;
          iVar5 = Curl_llist_insert_next(puVar1,puVar1[1],puVar4);
          if (iVar5 == 0) {
            (*(code *)Curl_cfree)(puVar4[1]);
            (*(code *)Curl_cfree)(puVar4);
            param_4 = 0;
          }
          else {
            param_1[5] = param_1[5] + 1;
          }
          return param_4;
        }
        (*(code *)Curl_cfree)(puVar4);
      }
      return 0;
    }
    iVar5 = (*(code *)param_1[2])
                      (*(undefined4 *)(*piVar2 + 4),*(undefined4 *)(*piVar2 + 8),param_2,param_3);
    if (iVar5 != 0) {
      Curl_llist_remove(puVar1,piVar2,param_1);
      param_1[5] = param_1[5] + -1;
      goto LAB_0024424a;
    }
    piVar2 = (int *)piVar2[2];
  } while( true );
}



/* 0x00234300 Curl_hash_delete */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

undefined4 Curl_hash_delete(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  iVar3 = *param_1;
  iVar2 = (*(code *)param_1[1])(param_2,param_3,param_1[4]);
  piVar1 = *(int **)(iVar3 + iVar2 * 4);
  piVar4 = (int *)*piVar1;
  if (piVar4 != (int *)0x0) {
    do {
      iVar3 = (*(code *)param_1[2])
                        (*(undefined4 *)(*piVar4 + 4),*(undefined4 *)(*piVar4 + 8),param_2,param_3);
      if (iVar3 != 0) {
        Curl_llist_remove(piVar1,piVar4,param_1);
        return 0;
      }
      piVar4 = (int *)piVar4[2];
    } while (piVar4 != (int *)0x0);
  }
  return 1;
}



/* 0x002343b0 Curl_hash_pick */

undefined4 Curl_hash_pick(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = *param_1;
  iVar3 = (*(code *)param_1[1])(param_2,param_3,param_1[4]);
  piVar1 = (int *)**(undefined4 **)(iVar4 + iVar3 * 4);
  while( true ) {
    if (piVar1 == (int *)0x0) {
      return 0;
    }
    puVar2 = (undefined4 *)*piVar1;
    iVar4 = (*(code *)param_1[2])(puVar2[1],puVar2[2],param_2,param_3);
    if (iVar4 != 0) break;
    piVar1 = (int *)piVar1[2];
  }
  return *puVar2;
}



/* 0x00234430 Curl_hash_clean */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void Curl_hash_clean(int *param_1)

{
  int iVar1;
  
  iVar1 = 0;
  if (0 < param_1[4]) {
    do {
      Curl_llist_destroy(*(undefined4 *)(*param_1 + iVar1 * 4),param_1);
      *(undefined4 *)(*param_1 + iVar1 * 4) = 0;
      iVar1 = iVar1 + 1;
    } while (iVar1 < param_1[4]);
  }
  (*(code *)Curl_cfree)(*param_1);
  return;
}



/* 0x00234490 Curl_hash_clean_with_criterium */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void Curl_hash_clean_with_criterium(int *param_1,undefined4 param_2,code *param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  int local_20;
  
  local_20 = 0;
  if (0 < param_1[4]) {
    do {
      piVar1 = *(int **)(*param_1 + local_20 * 4);
      puVar4 = (undefined4 *)*piVar1;
      if (puVar4 != (undefined4 *)0x0) {
        while( true ) {
          puVar2 = (undefined4 *)puVar4[2];
          iVar3 = (*param_3)(param_2,*(undefined4 *)*puVar4);
          if (iVar3 != 0) {
            Curl_llist_remove(piVar1,puVar4,param_1);
            param_1[5] = param_1[5] + -1;
          }
          if (puVar2 == (undefined4 *)0x0) break;
          puVar4 = puVar2;
        }
      }
      local_20 = local_20 + 1;
    } while (local_20 < param_1[4]);
  }
  return;
}



/* 0x00234530 Curl_hash_destroy */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void Curl_hash_destroy(int param_1)

{
  if (param_1 != 0) {
    Curl_hash_clean(param_1);
    (*(code *)Curl_cfree)(param_1);
  }
  return;
}



/* 0x00234570 Curl_hash_str */

uint Curl_hash_str(char *param_1,int param_2,uint param_3)

{
  uint uVar1;
  char *pcVar2;
  char *pcVar3;
  
  uVar1 = 0x1505;
  pcVar3 = param_1 + param_2;
  if (param_1 < pcVar3) {
    do {
      pcVar2 = param_1 + 1;
      uVar1 = uVar1 * 0x21 ^ (int)*param_1;
      param_1 = pcVar2;
    } while (pcVar2 != pcVar3);
  }
  return uVar1 % param_3;
}



/* 0x002345b0 Curl_str_key_compare */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

bool Curl_str_key_compare(char *param_1,size_t param_2,char *param_3,size_t param_4)

{
  int iVar1;
  bool bVar2;
  
  bVar2 = false;
  if ((param_2 == param_4) && (*param_1 == *param_3)) {
    iVar1 = memcmp(param_1,param_3,param_2);
    bVar2 = iVar1 == 0;
  }
  return bVar2;
}



/* 0x002346a0 Curl_global_host_cache_init */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

undefined * Curl_global_host_cache_init(void)

{
  int iVar1;
  
  if (DAT_00344e98 == 0) {
    iVar1 = Curl_hash_init(&DAT_00344e9c,7,Curl_hash_str,Curl_str_key_compare,&LAB_00244660);
    if (iVar1 != 0) {
      return (undefined *)0x0;
    }
    DAT_00344e98 = 1;
  }
  return &DAT_00344e9c;
}



/* 0x00234720 Curl_global_host_cache_dtor */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void Curl_global_host_cache_dtor(void)

{
  if (DAT_00344e98 != 0) {
    Curl_hash_clean(&DAT_00344e9c);
    DAT_00344e98 = 0;
  }
  return;
}



/* 0x00234760 Curl_num_addresses */

int Curl_num_addresses(int param_1)

{
  int iVar1;
  
  iVar1 = 0;
  if (param_1 == 0) {
    return iVar1;
  }
  do {
    param_1 = *(int *)(param_1 + 0x1c);
    iVar1 = iVar1 + 1;
  } while (param_1 != 0);
  return iVar1;
}



/* 0x00234780 Curl_printable_address */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

char * Curl_printable_address(int param_1,char *param_2,socklen_t param_3)

{
  char *pcVar1;
  
  if (*(int *)(param_1 + 4) == 2) {
    pcVar1 = inet_ntop(2,(void *)(*(int *)(param_1 + 0x18) + 4),param_2,param_3);
    return pcVar1;
  }
  return (char *)0x0;
}



/* 0x002347d0 Curl_hostcache_prune */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void Curl_hostcache_prune(int *param_1)

{
  time_t local_18;
  int local_14;
  time_t local_10;
  undefined4 uStack_c;
  
  uStack_c = 0x2447d7;
  if ((param_1[0x88] != -1) && (*param_1 != 0)) {
    if (param_1[4] != 0) {
      Curl_share_lock(param_1,3,2);
    }
    time(&local_18);
    local_14 = param_1[0x88];
    local_10 = local_18;
    Curl_hash_clean_with_criterium(*param_1,&local_14,&LAB_00244610);
    if (param_1[4] != 0) {
      Curl_share_unlock(param_1,3);
    }
  }
  return;
}



/* 0x00234870 Curl_cache_addr */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

int Curl_cache_addr(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char *__s;
  size_t sVar1;
  undefined4 *puVar2;
  int iVar3;
  
  __s = (char *)curl_maprintf("%s:%d",param_3,param_4);
  if (__s == (char *)0x0) {
    iVar3 = 0;
  }
  else {
    sVar1 = strlen(__s);
    puVar2 = (undefined4 *)(*(code *)Curl_ccalloc)(1,0xc);
    if (puVar2 == (undefined4 *)0x0) {
      (*(code *)Curl_cfree)(__s);
      iVar3 = 0;
    }
    else {
      puVar2[2] = 0;
      *puVar2 = param_2;
      time(puVar2 + 1);
      if (puVar2[1] == 0) {
        puVar2[1] = 1;
      }
      iVar3 = Curl_hash_add(*param_1,__s,sVar1 + 1,puVar2);
      if (iVar3 == 0) {
        (*(code *)Curl_cfree)(puVar2);
        (*(code *)Curl_cfree)(__s);
        iVar3 = 0;
      }
      else {
        *(int *)(iVar3 + 8) = *(int *)(iVar3 + 8) + 1;
        (*(code *)Curl_cfree)(__s);
      }
    }
  }
  return iVar3;
}



/* 0x00234970 Curl_resolv */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

undefined4 Curl_resolv(int *param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  int *piVar1;
  char cVar2;
  char *__s;
  size_t sVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int local_24;
  int local_20 [3];
  undefined4 uStack_14;
  
  uStack_14 = 0x244979;
  piVar1 = (int *)*param_1;
  *param_4 = 0;
  __s = (char *)curl_maprintf("%s:%d",param_2,param_3);
  if (__s == (char *)0x0) {
LAB_00244b60:
    uVar6 = 0xffffffff;
  }
  else {
    sVar3 = strlen(__s);
    if (piVar1[4] != 0) {
      Curl_share_lock(piVar1,3,2);
    }
    iVar4 = Curl_hash_pick(*piVar1,__s,sVar3 + 1);
    (*(code *)Curl_cfree)(__s);
    if (iVar4 == 0) {
LAB_00244a92:
      uVar6 = 0xffffffff;
    }
    else {
      if ((piVar1[0x88] != -1) && (*piVar1 != 0)) {
        time(local_20);
        local_24 = piVar1[0x88];
        if (local_24 <= local_20[0] - *(int *)(iVar4 + 4)) {
          iVar4 = 0;
          Curl_hash_clean_with_criterium(*piVar1,&local_24,&LAB_00244610);
          goto LAB_00244a92;
        }
      }
      *(int *)(iVar4 + 8) = *(int *)(iVar4 + 8) + 1;
      uVar6 = 0;
    }
    if (piVar1[4] != 0) {
      Curl_share_unlock(piVar1,3);
    }
    if (iVar4 == 0) {
      cVar2 = Curl_ipvalid(param_1);
      if (cVar2 == '\0') goto LAB_00244b60;
      iVar5 = Curl_getaddrinfo(param_1,param_2,param_3,&local_24);
      if (iVar5 == 0) {
        if (local_24 != 0) goto LAB_00244b60;
      }
      else {
        if (piVar1[4] != 0) {
          Curl_share_lock(piVar1,3,2);
        }
        iVar4 = Curl_cache_addr(piVar1,iVar5,param_2,param_3);
        if (piVar1[4] != 0) {
          Curl_share_unlock(piVar1,3);
        }
        if (iVar4 == 0) {
          Curl_freeaddrinfo(iVar5);
        }
        else {
          uVar6 = 0;
        }
      }
    }
    *param_4 = iVar4;
  }
  return uVar6;
}



/* 0x00234b70 Curl_resolv_timeout */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

undefined4
Curl_resolv_timeout(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
                   int param_5)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 local_44;
  undefined4 local_40;
  char local_35;
  int local_34;
  uint local_30;
  _union_1051 local_2c;
  undefined4 local_28;
  uint local_24;
  undefined4 local_20;
  _union_1051 local_1c;
  undefined4 local_18;
  uint local_14;
  undefined4 local_10;
  
  local_10 = 0x244b7a;
  local_35 = 0;
  iVar1 = *param_1;
  *param_4 = 0;
  local_30 = 0;
  if (*(char *)(iVar1 + 0x27c) == '\0') {
    local_34 = param_5;
    if (param_5 != 0) {
      if (param_5 < 1000) {
        uVar4 = 0xfffffffe;
      }
      else {
        sigaction(0xe,(sigaction *)0x0,(sigaction *)&local_1c);
        local_2c.sa_handler = local_1c.sa_handler;
        local_35 = '\x01';
        local_28 = local_18;
        local_24 = local_14;
        local_20 = local_10;
        local_1c.sa_handler = (__sighandler_t)&LAB_00244630;
        local_14 = local_14 & 0xefffffff;
        sigaction(0xe,(sigaction *)&local_1c,(sigaction *)0x0);
        uVar2 = curlx_sltoui(local_34 / 1000);
        local_30 = alarm(uVar2);
        iVar3 = sigsetjmp(curl_jmpenv,1);
        if (iVar3 == 0) {
          uVar4 = Curl_resolv(param_1,param_2,param_3,param_4);
        }
        else {
          uVar4 = 0xffffffff;
          Curl_failf(iVar1,"name lookup timed out");
        }
        if (local_30 == 0) {
          alarm(0);
        }
        if (local_35 != '\0') {
          sigaction(0xe,(sigaction *)&local_2c,(sigaction *)0x0);
        }
        if (local_30 != 0) {
          curlx_tvnow(&local_44);
          uVar2 = curlx_tvdiff(local_44,local_40,param_1[0x4a],param_1[0x4b]);
          uVar2 = local_30 - uVar2 / 1000;
          if ((uVar2 == 0) || (((int)uVar2 < 0 && (-1 < (int)local_30)))) {
            alarm(1);
            Curl_failf(iVar1,"Previous alarm fired off!");
            return 0xfffffffe;
          }
          alarm(uVar2);
        }
      }
      return uVar4;
    }
  }
  else {
    local_34 = 0;
  }
  uVar4 = Curl_resolv(param_1,param_2,param_3,param_4);
  return uVar4;
}



/* 0x00234e00 Curl_resolv_unlock */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void Curl_resolv_unlock(int param_1,undefined4 *param_2)

{
  int *piVar1;
  
  if (*(int *)(param_1 + 0x10) != 0) {
    Curl_share_lock(param_1,3,2);
  }
  piVar1 = param_2 + 2;
  *piVar1 = *piVar1 + -1;
  if ((*piVar1 == 0) && (param_2[1] == 0)) {
    Curl_freeaddrinfo(*param_2);
    (*(code *)Curl_cfree)(param_2);
  }
  if (*(int *)(param_1 + 0x10) != 0) {
    Curl_share_unlock(param_1,3);
  }
  return;
}



/* 0x00234e80 Curl_mk_dnscache */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void Curl_mk_dnscache(void)

{
  Curl_hash_alloc(7,Curl_hash_str,Curl_str_key_compare,&LAB_00244660);
  return;
}



/* 0x00234ec0 Curl_ipvalid */

bool Curl_ipvalid(int param_1)

{
  return *(int *)(param_1 + 0x1c8) != 2;
}



/* 0x00234ed0 Curl_ipv4_resolve_r */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 Curl_ipv4_resolve_r(char *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  undefined4 *puVar4;
  byte bVar5;
  undefined4 local_68;
  undefined1 local_64 [4];
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined1 local_40 [32];
  int local_20;
  undefined4 uStack_14;
  
  bVar5 = 0;
  uStack_14 = 0x244ed9;
  local_20 = ___stack_chk_guard;
  local_68 = 0;
  iVar1 = inet_pton(2,param_1,local_64);
  if (iVar1 < 1) {
    puVar3 = (undefined1 *)0x0;
    puVar4 = &local_60;
    for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar4 = 0;
      puVar4 = puVar4 + (uint)bVar5 * -2 + 1;
    }
    local_5c = 2;
    local_58 = 1;
    if (param_2 != 0) {
      puVar3 = local_40;
      curl_msnprintf(puVar3,0x20,&DAT_002baa34,param_2);
    }
    Curl_getaddrinfo_ex(param_1,puVar3,&local_60,&local_68);
    uVar2 = local_68;
  }
  else {
    uVar2 = Curl_ip2addr(2,local_64,param_1,param_2);
  }
  if (local_20 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    FUN_000953c0();
  }
  return uVar2;
}



/* 0x00234fe0 Curl_getaddrinfo */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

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



/* 0x00235050 Curl_llist_alloc */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void Curl_llist_alloc(undefined4 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(*(code *)Curl_cmalloc)(0x10);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[3] = 0;
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = param_1;
  }
  return;
}



/* 0x002350a0 Curl_llist_insert_next */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

undefined4 Curl_llist_insert_next(int *param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  
  puVar3 = (undefined4 *)(*(code *)Curl_cmalloc)(0xc);
  if (puVar3 == (undefined4 *)0x0) {
    return 0;
  }
  *puVar3 = param_3;
  if (param_1[3] == 0) {
    *param_1 = (int)puVar3;
    puVar3[1] = 0;
    *(undefined4 *)(*param_1 + 8) = 0;
    param_1[1] = (int)puVar3;
  }
  else if (param_2 == 0) {
    iVar2 = *param_1;
    puVar3[1] = 0;
    puVar3[2] = iVar2;
    *(undefined4 **)(*param_1 + 4) = puVar3;
    *param_1 = (int)puVar3;
  }
  else {
    uVar1 = *(undefined4 *)(param_2 + 8);
    puVar3[1] = param_2;
    puVar3[2] = uVar1;
    if (*(int *)(param_2 + 8) == 0) {
      param_1[1] = (int)puVar3;
    }
    else {
      *(undefined4 **)(*(int *)(param_2 + 8) + 4) = puVar3;
    }
    *(undefined4 **)(param_2 + 8) = puVar3;
  }
  param_1[3] = param_1[3] + 1;
  return 1;
}



/* 0x00235150 Curl_llist_remove */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

undefined4 Curl_llist_remove(int *param_1,undefined4 *param_2,undefined4 param_3)

{
  int iVar1;
  
  if ((param_2 != (undefined4 *)0x0) && (param_1[3] != 0)) {
    if ((undefined4 *)*param_1 == param_2) {
      iVar1 = param_2[2];
      *param_1 = iVar1;
      if (iVar1 == 0) {
        param_1[1] = 0;
      }
      else {
        *(undefined4 *)(param_2[2] + 4) = 0;
      }
    }
    else {
      *(undefined4 *)(param_2[1] + 8) = param_2[2];
      if (param_2[2] == 0) {
        param_1[1] = param_2[1];
      }
      else {
        *(undefined4 *)(param_2[2] + 4) = param_2[1];
      }
    }
    (*(code *)param_1[2])(param_3,*param_2);
    (*(code *)Curl_cfree)(param_2);
    param_1[3] = param_1[3] + -1;
  }
  return 1;
}



/* 0x002351f0 Curl_llist_destroy */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void Curl_llist_destroy(int param_1,undefined4 param_2)

{
  if (param_1 != 0) {
    while (*(int *)(param_1 + 0xc) != 0) {
      Curl_llist_remove(param_1,*(undefined4 *)(param_1 + 4),param_2);
    }
    (*(code *)Curl_cfree)(param_1);
  }
  return;
}



/* 0x00235240 Curl_llist_count */

undefined4 Curl_llist_count(int param_1)

{
  return *(undefined4 *)(param_1 + 0xc);
}



/* 0x00235250 Curl_llist_move */

undefined4 Curl_llist_move(int *param_1,int param_2,int *param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (param_2 == 0) {
    return 0;
  }
  iVar3 = param_1[3];
  uVar2 = 0;
  if (iVar3 != 0) {
    if (*param_1 == param_2) {
      iVar1 = *(int *)(param_2 + 8);
      *param_1 = iVar1;
      if (iVar1 == 0) {
        param_1[1] = 0;
      }
      else {
        *(undefined4 *)(*(int *)(param_2 + 8) + 4) = 0;
        iVar3 = param_1[3];
      }
    }
    else {
      *(undefined4 *)(*(int *)(param_2 + 4) + 8) = *(undefined4 *)(param_2 + 8);
      if (*(int *)(param_2 + 8) == 0) {
        iVar3 = param_1[3];
        param_1[1] = *(int *)(param_2 + 4);
      }
      else {
        *(undefined4 *)(*(int *)(param_2 + 8) + 4) = *(undefined4 *)(param_2 + 4);
        iVar3 = param_1[3];
      }
    }
    param_1[3] = iVar3 + -1;
    if (param_3[3] == 0) {
      *param_3 = param_2;
      *(undefined4 *)(param_2 + 4) = 0;
      *(undefined4 *)(*param_3 + 8) = 0;
      param_3[1] = param_2;
    }
    else {
      uVar2 = *(undefined4 *)(param_4 + 8);
      *(int *)(param_2 + 4) = param_4;
      *(undefined4 *)(param_2 + 8) = uVar2;
      if (*(int *)(param_4 + 8) == 0) {
        param_3[1] = param_2;
      }
      else {
        *(int *)(*(int *)(param_4 + 8) + 4) = param_2;
      }
      *(int *)(param_4 + 8) = param_2;
    }
    param_3[3] = param_3[3] + 1;
    uVar2 = 1;
  }
  return uVar2;
}



/* 0x00235420 curl_msnprintf */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void curl_msnprintf(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4)

{
  curl_mvsnprintf(param_1,param_2,param_3,&param_4);
  return;
}



/* 0x00236a30 curl_mvsnprintf */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void curl_mvsnprintf(undefined1 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_00245460(param_3,param_4);
  if (param_2 != 0) {
    if (param_2 == 0) {
      param_1[-1] = 0;
      return;
    }
    *param_1 = 0;
  }
  return;
}



/* 0x00236ab0 curl_maprintf */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Removing unreachable block (ram,0x00246b13) */
/* WARNING: Removing unreachable block (ram,0x00246b3a) */

undefined4 curl_maprintf(undefined4 param_1,undefined1 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00245460(param_1,&param_2);
  if (iVar1 == -1) {
    return 0;
  }
  uVar2 = (*(code *)Curl_cstrdup)(&DAT_002ba850);
  return uVar2;
}



/* 0x00236b70 curl_mvaprintf */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Removing unreachable block (ram,0x00246bd3) */
/* WARNING: Removing unreachable block (ram,0x00246bfa) */

undefined4 curl_mvaprintf(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00245460(param_1,param_2);
  if (iVar1 == -1) {
    return 0;
  }
  uVar2 = (*(code *)Curl_cstrdup)(&DAT_002ba850);
  return uVar2;
}



/* 0x00236c30 curl_msprintf */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void curl_msprintf(undefined1 *param_1,undefined4 param_2,undefined1 param_3)

{
  FUN_00245460(param_2,&param_3);
  *param_1 = 0;
  return;
}



/* 0x00236c70 curl_mprintf */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void curl_mprintf(undefined4 param_1,undefined1 param_2)

{
  FUN_00245460(param_1,&param_2);
  return;
}



/* 0x00236cb0 curl_mfprintf */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void curl_mfprintf(undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  FUN_00245460(param_2,&param_3);
  return;
}



/* 0x00236cf0 curl_mvsprintf */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void curl_mvsprintf(undefined1 *param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00245460(param_2,param_3);
  *param_1 = 0;
  return;
}



/* 0x00236d30 curl_mvprintf */

/* WARNING: Function: __i686.get_pc_thunk.cx replaced with injection: get_pc_thunk_cx */

void curl_mvprintf(void)

{
  FUN_00245460();
  return;
}



/* 0x00236d50 curl_mvfprintf */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void curl_mvfprintf(undefined4 param_1,undefined4 param_2)

{
  param_1 = param_2;
  FUN_00245460();
  return;
}



/* 0x002376d0 curl_multi_init */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

undefined4 * curl_multi_init(void)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)(*(code *)Curl_ccalloc)(1,0x80);
  if (puVar1 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  *puVar1 = 0xbab1e;
  iVar2 = Curl_mk_dnscache();
  puVar1[0x15] = iVar2;
  if (iVar2 != 0) {
    iVar2 = Curl_hash_alloc(0x38f,&LAB_00246dd0,&LAB_00246db0,&LAB_00246d80);
    puVar1[0x17] = iVar2;
    if (iVar2 == 0) goto LAB_00247797;
    iVar2 = Curl_mk_connc(1,0xffffffff);
    puVar1[0x19] = iVar2;
    if (iVar2 != 0) {
      iVar2 = Curl_llist_alloc(&LAB_00246df0);
      puVar1[0x12] = iVar2;
      if (iVar2 != 0) {
        puVar1[1] = puVar1 + 1;
        puVar1[2] = puVar1 + 1;
        return puVar1;
      }
    }
  }
  if (puVar1[0x17] != 0) {
    Curl_hash_destroy(puVar1[0x17]);
  }
LAB_00247797:
  if (puVar1[0x15] != 0) {
    Curl_hash_destroy(puVar1[0x15]);
  }
  if (puVar1[0x19] != 0) {
    Curl_rm_connc(puVar1[0x19]);
  }
  (*(code *)Curl_cfree)(puVar1);
  return (undefined4 *)0x0;
}



/* 0x002377e0 Curl_multi_canPipeline */

undefined1 Curl_multi_canPipeline(int param_1)

{
  return *(undefined1 *)(param_1 + 0x60);
}



/* 0x002377f0 Curl_multi_handlePipeBreak */

void Curl_multi_handlePipeBreak(int param_1)

{
  if (*(int *)(param_1 + 0x22c) != 0) {
    *(undefined4 *)(*(int *)(param_1 + 0x22c) + 0xc) = 0;
  }
  return;
}



/* 0x00237810 curl_multi_fdset */

undefined4 curl_multi_fdset(int *param_1,int param_2,int param_3,undefined4 param_4,uint *param_5)

{
  byte *pbVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int *local_34;
  uint local_20 [5];
  
  if ((param_1 == (int *)0x0) || (*param_1 != 0xbab1e)) {
    return 1;
  }
  local_34 = (int *)param_1[1];
  uVar5 = 0xffffffff;
  if (local_34 != param_1 + 1) {
    uVar5 = 0xffffffff;
    do {
      uVar2 = FUN_002471a0();
      uVar3 = 0;
      do {
        uVar4 = 0xffffffff;
        if ((uVar2 >> (uVar3 & 0x1f) & 1) != 0) {
          uVar4 = local_20[uVar3];
          pbVar1 = (byte *)(param_2 + ((int)uVar4 >> 3));
          *pbVar1 = *pbVar1 | '\x01' << (uVar4 & 7);
        }
        if ((uVar2 >> (uVar3 + 0x10 & 0x1f) & 1) != 0) {
          uVar4 = local_20[uVar3];
          pbVar1 = (byte *)(param_3 + ((int)uVar4 >> 3));
          *pbVar1 = *pbVar1 | '\x01' << (uVar4 & 7);
        }
        if (uVar4 == 0xffffffff) break;
        if ((int)uVar5 < (int)uVar4) {
          uVar5 = uVar4;
        }
        uVar3 = uVar3 + 1;
      } while (uVar3 != 5);
      local_34 = (int *)*local_34;
    } while (local_34 != param_1 + 1);
  }
  *param_5 = uVar5;
  return 0;
}



/* 0x002378d0 curl_multi_cleanup */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

undefined4 curl_multi_cleanup(int *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  
  if ((param_1 == (int *)0x0) || (*param_1 != 0xbab1e)) {
    return 1;
  }
  iVar6 = 0;
  *param_1 = 0;
  Curl_hash_destroy(param_1[0x15]);
  Curl_hash_destroy(param_1[0x17]);
  piVar3 = (int *)param_1[0x19];
  param_1[0x15] = 0;
  param_1[0x17] = 0;
  if (0 < piVar3[1]) {
    do {
      while( true ) {
        iVar1 = iVar6 * 4;
        iVar2 = *(int *)(*piVar3 + iVar6 * 4);
        if ((iVar2 == 0) || ((*(byte *)(*(int *)(iVar2 + 0x1c0) + 0x3c) & 4) == 0)) break;
        iVar6 = iVar6 + 1;
        Curl_disconnect(iVar2,0);
        *(undefined4 *)(*(int *)param_1[0x19] + iVar1) = 0;
        piVar3 = (int *)param_1[0x19];
        if (piVar3[1] <= iVar6) goto LAB_0024798b;
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < piVar3[1]);
  }
LAB_0024798b:
  piVar5 = (int *)param_1[0x1b];
  if ((int *)param_1[0x1b] != (int *)0x0) {
    while( true ) {
      *(undefined4 *)(piVar5[1] + 0x8568) = 0;
      if (*(char *)(piVar5[1] + 0x856c) != '\0') {
        Curl_close(piVar5[1]);
      }
      piVar3 = (int *)*piVar5;
      (*(code *)Curl_cfree)(piVar5);
      if (piVar3 == (int *)0x0) break;
      piVar5 = piVar3;
    }
    piVar3 = (int *)param_1[0x19];
  }
  Curl_rm_connc(piVar3);
  Curl_llist_destroy(param_1[0x12],0);
  piVar3 = (int *)param_1[1];
  if ((int *)param_1[1] != param_1 + 1) {
    while( true ) {
      puVar4 = (undefined4 *)piVar3[2];
      piVar5 = (int *)*piVar3;
      if (puVar4[1] == 3) {
        *puVar4 = 0;
        *(undefined4 *)(piVar3[2] + 4) = 0;
        puVar4 = (undefined4 *)piVar3[2];
      }
      puVar4[0x11b] = 0;
      Curl_easy_addmulti(piVar3[2],0);
      (*(code *)Curl_cfree)(piVar3);
      if (piVar5 == param_1 + 1) break;
      piVar3 = piVar5;
    }
  }
  (*(code *)Curl_cfree)(param_1);
  return 0;
}



/* 0x00237a80 curl_multi_info_read */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

undefined4 curl_multi_info_read(int *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  
  *param_2 = 0;
  if ((param_1 != (int *)0x0) && (*param_1 == 0xbab1e)) {
    iVar3 = Curl_llist_count(param_1[0x12]);
    if (iVar3 != 0) {
      puVar1 = *(undefined4 **)param_1[0x12];
      uVar2 = *puVar1;
      Curl_llist_remove((undefined4 *)param_1[0x12],puVar1,0);
      uVar4 = Curl_llist_count(param_1[0x12]);
      uVar4 = curlx_uztosi(uVar4);
      *param_2 = uVar4;
      return uVar2;
    }
  }
  return 0;
}



/* 0x00237b10 curl_multi_setopt */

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



/* 0x00237bb0 curl_multi_timeout */

undefined4 curl_multi_timeout(int *param_1,undefined4 *param_2)

{
  if ((param_1 == (int *)0x0) || (*param_1 != 0xbab1e)) {
    return 1;
  }
  if (param_1[0x16] == 0) {
    *param_2 = 0xffffffff;
    return 0;
  }
  FUN_00246f10();
  return 0;
}



/* 0x00237c10 Curl_expire */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void Curl_expire(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int local_34;
  int local_30;
  int local_24;
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0x247c1b;
  iVar1 = *(int *)(param_1 + 8);
  if (iVar1 != 0) {
    if (param_2 != 0) {
      curlx_tvnow(&local_34);
      local_24 = local_34 + param_2 / 1000;
      local_20 = (param_2 % 1000) * 1000 + local_30;
      if (999999 < local_20) {
        local_24 = local_24 + 1;
        local_20 = local_20 + -1000000;
      }
      if ((*(int *)(param_1 + 0x852c) != 0) || (*(int *)(param_1 + 0x8530) != 0)) {
        iVar3 = curlx_tvdiff(local_24,local_20,*(undefined4 *)(param_1 + 0x852c),
                             *(undefined4 *)(param_1 + 0x8530));
        if (0 < iVar3) {
          FUN_00246e30();
          return;
        }
        FUN_00246e30();
        iVar3 = Curl_splayremovebyaddr(*(undefined4 *)(iVar1 + 0x58),param_1 + 0x8534,iVar1 + 0x58);
        if (iVar3 != 0) {
          Curl_infof(param_1,"Internal error removing splay node = %d\n",iVar3);
        }
      }
      *(int *)(param_1 + 0x8548) = param_1;
      *(int *)(param_1 + 0x852c) = local_24;
      *(int *)(param_1 + 0x8530) = local_20;
      uVar2 = Curl_splayinsert(local_24,local_20,*(undefined4 *)(iVar1 + 0x58),param_1 + 0x8534);
      *(undefined4 *)(iVar1 + 0x58) = uVar2;
      return;
    }
    if ((*(int *)(param_1 + 0x852c) != 0) || (*(int *)(param_1 + 0x8530) != 0)) {
      iVar3 = *(int *)(param_1 + 0x854c);
      iVar1 = Curl_splayremovebyaddr(*(undefined4 *)(iVar1 + 0x58),param_1 + 0x8534,iVar1 + 0x58);
      if (iVar1 != 0) {
        Curl_infof(param_1,"Internal error clearing splay node = %d\n",iVar1);
      }
      while (*(int *)(iVar3 + 0xc) != 0) {
        Curl_llist_remove(iVar3,*(undefined4 *)(iVar3 + 4),0);
      }
      *(undefined4 *)(param_1 + 0x852c) = 0;
      *(undefined4 *)(param_1 + 0x8530) = 0;
    }
  }
  return;
}



/* 0x00237e50 curl_multi_remove_handle */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

undefined4 curl_multi_remove_handle(int *param_1,int param_2)

{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  bool bVar5;
  undefined4 uVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  bool bVar12;
  int local_40;
  int *local_30;
  
  uVar6 = 1;
  if ((((param_1 != (int *)0x0) && (*param_1 == 0xbab1e)) &&
      (uVar6 = 2, *(int *)(param_2 + 0x865c) == -0x3f212453)) &&
     (piVar1 = *(int **)(param_2 + 0xc), piVar1 != (int *)0x0)) {
    uVar2 = piVar1[4];
    piVar8 = (int *)piVar1[3];
    if (piVar8 == (int *)0x0) {
      bVar12 = false;
    }
    else {
      bVar12 = *piVar8 == piVar1[2];
    }
    if (uVar2 < 0xf) {
      param_1[0x11] = param_1[0x11] + -1;
      piVar8 = (int *)piVar1[3];
    }
    if (((piVar8 != (int *)0x0) &&
        (1 < (uint)(*(int *)(piVar8[0x82] + 0xc) + *(int *)(piVar8[0x81] + 0xc)))) &&
       (piVar1[4] - 7U < 8)) {
      *(undefined1 *)(piVar8 + 0x65) = 1;
      *(int *)piVar1[3] = piVar1[2];
    }
    Curl_expire(piVar1[2],0);
    if (*(int *)(param_2 + 0x854c) != 0) {
      Curl_llist_destroy(*(int *)(param_2 + 0x854c),0);
      *(undefined4 *)(param_2 + 0x854c) = 0;
    }
    if (((undefined4 *)piVar1[2])[1] == 3) {
      *(undefined4 *)piVar1[2] = 0;
      *(undefined4 *)(piVar1[2] + 4) = 0;
    }
    if (piVar1[3] != 0) {
      if (bVar12) {
        Curl_done(piVar1 + 3,piVar1[5],uVar2 < 0xf);
        if ((int *)piVar1[3] != (int *)0x0) {
          *(int *)piVar1[3] = piVar1[2];
        }
      }
      else {
        Curl_getoff_all_pipelines(piVar1[2],piVar1[3]);
      }
    }
    local_40 = piVar1[2];
    piVar8 = (int *)param_1[0x19];
    if (0 < piVar8[1]) {
      iVar10 = 0;
      do {
        piVar3 = *(int **)(*piVar8 + iVar10 * 4);
        if ((piVar3 != (int *)0x0) && (local_40 == *piVar3)) {
          if ((*(byte *)(piVar3[0x70] + 0x3c) & 4) == 0) {
            *piVar3 = 0;
            piVar8 = (int *)param_1[0x19];
          }
          else {
            bVar5 = true;
            local_30 = (int *)0x0;
            if ((int *)param_1[0x1b] == (int *)0x0) {
LAB_002482aa:
              piVar8 = (int *)(*(code *)Curl_ccalloc)(1,8);
              if (piVar8 == (int *)0x0) {
                Curl_disconnect(piVar3,0);
                *(undefined4 *)(*(int *)param_1[0x19] + iVar10 * 4) = 0;
                piVar8 = (int *)param_1[0x19];
                goto LAB_00247fe8;
              }
              piVar8[1] = local_40;
              *piVar8 = param_1[0x1b];
              param_1[0x1b] = (int)piVar8;
            }
            else {
              piVar8 = (int *)param_1[0x1b];
              do {
                iVar4 = ((int *)param_1[0x19])[1];
                if (iVar4 < 1) {
                  iVar9 = piVar8[1];
                }
                else {
                  iVar7 = 0;
                  iVar9 = piVar8[1];
                  do {
                    piVar11 = *(int **)(*(int *)param_1[0x19] + iVar7 * 4);
                    if ((piVar11 != (int *)0x0) && (*piVar11 == iVar9)) {
                      piVar11 = (int *)*piVar8;
                      local_30 = piVar8;
                      if (local_40 == iVar9) {
                        bVar5 = false;
                      }
                      goto LAB_002481bf;
                    }
                    iVar7 = iVar7 + 1;
                  } while (iVar7 != iVar4);
                }
                piVar11 = (int *)*piVar8;
                *(undefined4 *)(iVar9 + 0x8568) = 0;
                if (*(char *)(piVar8[1] + 0x856c) != '\0') {
                  Curl_infof(local_40,"Delayed kill of easy handle %p\n",piVar8[1]);
                  Curl_close(piVar8[1]);
                }
                if (local_30 == (int *)0x0) {
                  param_1[0x1b] = (int)piVar11;
                }
                else {
                  *local_30 = (int)piVar11;
                }
                (*(code *)Curl_cfree)(piVar8);
LAB_002481bf:
                piVar8 = piVar11;
              } while (piVar11 != (int *)0x0);
              if (bVar5) goto LAB_002482aa;
            }
            *(int **)(local_40 + 0x8568) = param_1;
            piVar8 = (int *)param_1[0x19];
          }
        }
LAB_00247fe8:
        iVar10 = iVar10 + 1;
      } while (iVar10 < piVar8[1]);
      local_40 = piVar1[2];
    }
    if (*(int *)(*(int *)(local_40 + 0x46c) + 8) == 1) {
      *(undefined4 *)(local_40 + 0x46c) = 0;
      *(undefined4 *)(piVar1[2] + 0x478) = 0xffffffff;
      iVar10 = piVar1[3];
      if (((iVar10 != 0) && (bVar12)) &&
         (*(int *)(*(int *)(iVar10 + 0x208) + 0xc) + *(int *)(*(int *)(iVar10 + 0x204) + 0xc) == 0))
      {
        *(undefined4 *)(iVar10 + 0x34) = 0xffffffff;
      }
    }
    piVar1[4] = 0xf;
    FUN_002472b0();
    Curl_easy_addmulti(piVar1[2],0);
    piVar8 = *(int **)param_1[0x12];
    if (piVar8 != (int *)0x0) {
      iVar10 = *(int *)(*piVar8 + 4);
      while (iVar10 != piVar1[2]) {
        piVar8 = (int *)piVar8[2];
        if (piVar8 == (int *)0x0) goto LAB_002480ae;
        iVar10 = *(int *)(*piVar8 + 4);
      }
      Curl_llist_remove((int *)param_1[0x12],piVar8,0);
    }
LAB_002480ae:
    if ((int *)piVar1[1] != (int *)0x0) {
      *(int *)piVar1[1] = *piVar1;
    }
    if (*piVar1 != 0) {
      *(int *)(*piVar1 + 4) = piVar1[1];
    }
    *(undefined4 *)(piVar1[2] + 0x22c) = 0;
    *(undefined4 *)(piVar1[2] + 0xc) = 0;
    (*(code *)Curl_cfree)(piVar1);
    param_1[0x10] = param_1[0x10] + -1;
    FUN_00246fc0();
    uVar6 = 0;
  }
  return uVar6;
}



/* 0x00238330 curl_multi_add_handle */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

undefined4 curl_multi_add_handle(int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  int *piVar9;
  int *piVar10;
  bool bVar11;
  byte bVar12;
  
  bVar12 = 0;
  if (param_1 == (int *)0x0) {
    return 1;
  }
  if (*param_1 != 0xbab1e) {
    return 1;
  }
  if (*(int *)(param_2 + 0x865c) != -0x3f212453) {
    return 2;
  }
  if (*(int *)(param_2 + 8) != 0) {
    return 2;
  }
  iVar4 = Curl_llist_alloc(&LAB_00246e00);
  *(int *)(param_2 + 0x854c) = iVar4;
  if ((iVar4 == 0) || (piVar5 = (int *)(*(code *)Curl_ccalloc)(1,0x3c), piVar5 == (int *)0x0)) {
LAB_00248546:
    uVar6 = 3;
  }
  else {
    piVar10 = (int *)param_1[0x1b];
    if (piVar10 != (int *)0x0) {
      piVar9 = (int *)*piVar10;
      if (piVar10[1] == param_2) {
        (*(code *)Curl_cfree)(piVar10);
        param_1[0x1b] = (int)piVar9;
      }
      else {
        while (piVar9 != (int *)0x0) {
          piVar1 = (int *)*piVar9;
          if (piVar9[1] == param_2) {
            (*(code *)Curl_cfree)(piVar9);
            *piVar10 = (int)piVar1;
            break;
          }
          piVar10 = piVar9;
          piVar9 = piVar1;
        }
      }
    }
    piVar5[2] = param_2;
    if (piVar5[4] != 0) {
      piVar5[4] = 0;
    }
    *(int **)(param_2 + 0xc) = piVar5;
    piVar10 = (int *)piVar5[2];
    if (*piVar10 == 0) {
LAB_0024842b:
      *piVar10 = param_1[0x15];
      *(undefined4 *)(piVar5[2] + 4) = 3;
      piVar10 = (int *)piVar5[2];
    }
    else {
      if (piVar10[1] == 1) {
        Curl_hash_destroy(*piVar10);
        *(undefined4 *)piVar5[2] = 0;
        *(undefined4 *)(piVar5[2] + 4) = 0;
        piVar10 = (int *)piVar5[2];
        if (*piVar10 == 0) goto LAB_0024842b;
      }
      if (piVar10[1] == 0) goto LAB_0024842b;
    }
    iVar4 = piVar10[0x11b];
    if (iVar4 == 0) {
      piVar10[0x11b] = param_1[0x19];
      piVar10 = (int *)piVar5[2];
    }
    else if (*(int *)(iVar4 + 8) == 0) {
      Curl_rm_connc(iVar4);
      *(int *)(piVar5[2] + 0x46c) = param_1[0x19];
      piVar10 = (int *)piVar5[2];
    }
    *(undefined4 *)(piVar10[0x11b] + 8) = 1;
    *piVar5 = (int)(param_1 + 1);
    piVar5[1] = param_1[2];
    param_1[2] = (int)piVar5;
    *(int **)piVar5[1] = piVar5;
    Curl_easy_addmulti(param_2,param_1);
    *(int **)(piVar5[2] + 0x22c) = piVar5;
    Curl_expire(piVar5[2],1);
    iVar4 = param_1[0x10];
    param_1[0x10] = iVar4 + 1;
    iVar2 = *(int *)(param_1[0x19] + 4);
    iVar4 = (iVar4 + 1) * 4;
    if (iVar2 < iVar4) {
      iVar3 = param_1[0x1a];
      if ((iVar3 != 0) && (iVar3 < iVar4)) {
        if (iVar3 <= iVar2) goto LAB_002484ee;
        iVar4 = iVar3;
      }
      iVar4 = Curl_ch_connc(param_2,param_1[0x19],iVar4);
      if (iVar4 != 0) {
        curl_multi_remove_handle(param_1,param_2);
        goto LAB_00248546;
      }
    }
LAB_002484ee:
    piVar5 = param_1 + 0x1e;
    param_1[0x11] = param_1[0x11] + 1;
    bVar11 = ((uint)piVar5 & 1) != 0;
    uVar8 = 8;
    piVar10 = piVar5;
    if (bVar11) {
      piVar10 = (int *)((int)param_1 + (uint)bVar12 * -2 + 0x79);
      *(undefined1 *)piVar5 = 0;
      uVar8 = 7;
    }
    piVar5 = piVar10;
    if (((uint)piVar10 & 2) != 0) {
      piVar5 = (int *)((int)piVar10 + (uint)bVar12 * -4 + 2);
      *(undefined2 *)piVar10 = 0;
      uVar8 = uVar8 - 2;
    }
    for (uVar7 = uVar8 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *piVar5 = 0;
      piVar5 = piVar5 + (uint)bVar12 * -2 + 1;
    }
    piVar10 = piVar5;
    if ((uVar8 & 2) != 0) {
      piVar10 = (int *)((int)piVar5 + (uint)bVar12 * -4 + 2);
      *(undefined2 *)piVar5 = 0;
    }
    if (bVar11) {
      *(undefined1 *)piVar10 = 0;
    }
    FUN_00246fc0();
    uVar6 = 0;
  }
  return uVar6;
}



/* 0x00239910 curl_multi_perform */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

int curl_multi_perform(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int local_44;
  undefined4 local_34;
  undefined4 local_30;
  int local_20 [3];
  undefined4 uStack_14;
  
  uStack_14 = 0x24991e;
  curlx_tvnow(&local_34);
  local_44 = 1;
  if ((param_1 != (int *)0x0) && (*param_1 == 0xbab1e)) {
    piVar3 = (int *)param_1[1];
    local_44 = 0;
    if (piVar3 != param_1 + 1) {
      do {
        iVar2 = piVar3[2];
        if (((*(char *)(iVar2 + 0x344) != '\0') && (*(int *)(iVar2 + 0x85ac) == 0)) &&
           (iVar1 = Curl_wildcard_init(iVar2 + 0x85a0), iVar1 != 0)) {
          return 3;
        }
        do {
          iVar1 = FUN_00248740(local_34,local_30,piVar3);
        } while (iVar1 == -1);
        if (*(char *)(piVar3[2] + 0x344) == '\0') {
LAB_002499fa:
          if (iVar1 == 0) {
            iVar1 = local_44;
          }
          local_44 = iVar1;
        }
        else if ((*(int *)(iVar2 + 0x85a0) == 6) || (iVar1 != 0)) {
          Curl_wildcard_dtor(iVar2 + 0x85a0);
          goto LAB_002499fa;
        }
        piVar3 = (int *)*piVar3;
      } while (piVar3 != param_1 + 1);
    }
    do {
      iVar2 = Curl_splaygetbest(local_34,local_30,param_1[0x16],local_20);
      param_1[0x16] = iVar2;
      if (local_20[0] == 0) break;
      FUN_00247080(param_1 + 0x16,*(undefined4 *)(local_20[0] + 0x14));
    } while (local_20[0] != 0);
    *param_2 = param_1[0x11];
    if (local_44 < 1) {
      FUN_00246fc0();
    }
  }
  return local_44;
}



/* 0x00239d90 curl_multi_socket */

int curl_multi_socket(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = FUN_00249ac0(param_2,0,param_3);
  if (iVar1 < 1) {
    FUN_00246fc0();
    return iVar1;
  }
  return iVar1;
}



/* 0x00239de0 curl_multi_socket_action */

int curl_multi_socket_action
              (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = FUN_00249ac0(param_2,param_3,param_4);
  if (iVar1 < 1) {
    FUN_00246fc0();
    return iVar1;
  }
  return iVar1;
}



/* 0x00239e30 curl_multi_socket_all */

int curl_multi_socket_all(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_00249ac0(0xffffffff,0,param_2);
  if (iVar1 < 1) {
    FUN_00246fc0();
    return iVar1;
  }
  return iVar1;
}



/* 0x00239e80 curl_multi_assign */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

undefined4 curl_multi_assign(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  
  if (param_2 != -1) {
    iVar1 = Curl_hash_pick(*(undefined4 *)(param_1 + 0x5c),&param_2,4);
    if (iVar1 != 0) {
      *(undefined4 *)(iVar1 + 0x10) = param_3;
      return 0;
    }
  }
  return 5;
}



/* 0x0023a390 Curl_pgrsResetTimes */

void Curl_pgrsResetTimes(int param_1)

{
  *(undefined8 *)(param_1 + 0x3c4) = 0;
  *(undefined8 *)(param_1 + 0x3cc) = 0;
  *(undefined8 *)(param_1 + 0x3dc) = 0;
  *(undefined8 *)(param_1 + 0x3e4) = 0;
  return;
}



/* 0x0023a3c0 Curl_pgrsTime */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void Curl_pgrsTime(int param_1,undefined4 param_2)

{
  longdouble lVar1;
  undefined4 uStack_14;
  undefined4 uStack_10;
  
  uStack_10 = 0x24a3ca;
  switch(param_2) {
  case 1:
    curlx_tvnow(&uStack_14);
    lVar1 = (longdouble)
            curlx_tvdiff_secs(uStack_14,uStack_10,*(undefined4 *)(param_1 + 0x3fc),
                              *(undefined4 *)(param_1 + 0x400));
    *(double *)(param_1 + 0x3c4) = (double)lVar1;
    return;
  case 2:
    curlx_tvnow(&uStack_14);
    lVar1 = (longdouble)
            curlx_tvdiff_secs(uStack_14,uStack_10,*(undefined4 *)(param_1 + 0x3fc),
                              *(undefined4 *)(param_1 + 0x400));
    *(double *)(param_1 + 0x3cc) = (double)lVar1;
    return;
  case 3:
    curlx_tvnow(&uStack_14);
    lVar1 = (longdouble)
            curlx_tvdiff_secs(uStack_14,uStack_10,*(undefined4 *)(param_1 + 0x3fc),
                              *(undefined4 *)(param_1 + 0x400));
    *(double *)(param_1 + 0x3d4) = (double)lVar1;
    return;
  case 4:
    curlx_tvnow(&uStack_14);
    lVar1 = (longdouble)
            curlx_tvdiff_secs(uStack_14,uStack_10,*(undefined4 *)(param_1 + 0x3fc),
                              *(undefined4 *)(param_1 + 0x400));
    *(double *)(param_1 + 0x3dc) = (double)lVar1;
    return;
  case 5:
    curlx_tvnow(&uStack_14);
    lVar1 = (longdouble)
            curlx_tvdiff_secs(uStack_14,uStack_10,*(undefined4 *)(param_1 + 0x3fc),
                              *(undefined4 *)(param_1 + 0x400));
    *(double *)(param_1 + 0x3e4) = (double)lVar1;
    return;
  case 7:
    curlx_tvnow(&uStack_14);
    *(undefined4 *)(param_1 + 0x3fc) = uStack_14;
    *(undefined4 *)(param_1 + 0x400) = uStack_10;
    return;
  case 8:
    curlx_tvnow(&uStack_14);
    lVar1 = (longdouble)
            curlx_tvdiff_secs(uStack_14,uStack_10,*(undefined4 *)(param_1 + 0x3f4),
                              *(undefined4 *)(param_1 + 0x3f8));
    *(double *)(param_1 + 0x3ec) = (double)lVar1;
  }
  return;
}



/* 0x0023a5d0 Curl_pgrsStartNow */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void Curl_pgrsStartNow(int param_1)

{
  undefined4 local_14;
  undefined4 local_10;
  
  local_10 = 0x24a5dd;
  *(undefined4 *)(param_1 + 0x464) = 0;
  curlx_tvnow(&local_14);
  *(undefined4 *)(param_1 + 0x3f4) = local_14;
  *(undefined4 *)(param_1 + 0x3f8) = local_10;
  return;
}



/* 0x0023a620 Curl_pgrsSetDownloadCounter */

void Curl_pgrsSetDownloadCounter(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 0x388) = param_2;
  *(undefined4 *)(param_1 + 0x38c) = param_3;
  return;
}



/* 0x0023a640 Curl_pgrsSetUploadCounter */

void Curl_pgrsSetUploadCounter(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 0x390) = param_2;
  *(undefined4 *)(param_1 + 0x394) = param_3;
  return;
}



/* 0x0023a660 Curl_pgrsSetDownloadSize */

void Curl_pgrsSetDownloadSize(int param_1,undefined4 param_2,int param_3)

{
  *(int *)(param_1 + 0x37c) = param_3;
  *(undefined4 *)(param_1 + 0x378) = param_2;
  if (param_3 < 0) {
    *(uint *)(param_1 + 0x3a8) = *(uint *)(param_1 + 0x3a8) & 0xffffffbf;
    return;
  }
  *(uint *)(param_1 + 0x3a8) = *(uint *)(param_1 + 0x3a8) | 0x40;
  return;
}



/* 0x0023a690 Curl_pgrsSetUploadSize */

void Curl_pgrsSetUploadSize(int param_1,undefined4 param_2,int param_3)

{
  *(int *)(param_1 + 900) = param_3;
  *(undefined4 *)(param_1 + 0x380) = param_2;
  if (param_3 < 0) {
    *(uint *)(param_1 + 0x3a8) = *(uint *)(param_1 + 0x3a8) & 0xffffffdf;
    return;
  }
  *(uint *)(param_1 + 0x3a8) = *(uint *)(param_1 + 0x3a8) | 0x20;
  return;
}



/* 0x0023a6c0 Curl_pgrsUpdate */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Removing unreachable block (ram,0x0024abd2) */
/* WARNING: Removing unreachable block (ram,0x0024b268) */
/* WARNING: Removing unreachable block (ram,0x0024b2b4) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint Curl_pgrsUpdate(int *param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  longlong lVar4;
  bool bVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  int iVar15;
  double dVar16;
  double dVar17;
  longlong lVar18;
  undefined8 uVar19;
  longlong lVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  uint local_b4;
  int local_b0;
  undefined8 local_ac;
  undefined8 local_a4;
  undefined8 local_9c;
  int local_94;
  int iStack_90;
  int local_84;
  int local_80;
  undefined1 local_7a [10];
  undefined1 local_70 [10];
  undefined1 local_66 [10];
  undefined1 local_5c [10];
  undefined1 local_52 [10];
  undefined1 local_48 [10];
  undefined1 local_3e [10];
  undefined1 local_34 [10];
  undefined1 local_2a [10];
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0x24a6cb;
  local_20 = ___stack_chk_guard;
  iVar1 = *param_1;
  iVar15 = *(int *)(iVar1 + 0x464);
  curlx_tvnow(&local_84);
  iVar6 = *(int *)(iVar1 + 0x38c);
  uVar8 = *(uint *)(iVar1 + 0x388);
  dVar17 = (double)*(longlong *)(iVar1 + 0x388);
  dVar16 = (double)(local_84 - *(int *)(iVar1 + 0x3f4)) +
           (double)(local_80 - *(int *)(iVar1 + 0x3f8)) / 1000000.0;
  *(double *)(iVar1 + 0x3ac) = dVar16;
  if (dVar16 <= 0.0) {
    lVar18 = (longlong)dVar17;
    *(longlong *)(iVar1 + 0x3b4) = lVar18;
    local_9c = *(longlong *)(iVar1 + 0x390);
    local_ac = (double)local_9c;
    if (0.0 < dVar16) goto LAB_0024a7d0;
    dVar17 = 1.0;
  }
  else {
    lVar18 = (longlong)(dVar17 / dVar16);
    *(longlong *)(iVar1 + 0x3b4) = lVar18;
    local_9c = *(longlong *)(iVar1 + 0x390);
    local_ac = (double)local_9c;
LAB_0024a7d0:
    dVar17 = dVar16;
  }
  lVar20 = (longlong)(local_ac / dVar17);
  bVar5 = false;
  *(longlong *)(iVar1 + 0x3bc) = lVar20;
  if (*(int *)(iVar1 + 0x374) != local_84) {
    *(int *)(iVar1 + 0x374) = local_84;
    iVar15 = iVar1 + (iVar15 % 6) * 8;
    if ((local_9c._4_4_ <= iVar6) && ((local_9c._4_4_ < iVar6 || ((uint)local_9c < uVar8)))) {
      local_9c._4_4_ = iVar6;
      local_9c._0_4_ = uVar8;
    }
    *(int *)(iVar15 + 0x408) = local_9c._4_4_;
    *(uint *)(iVar15 + 0x404) = (uint)local_9c;
    *(int *)(iVar15 + 0x434) = local_84;
    *(int *)(iVar15 + 0x438) = local_80;
    iVar6 = *(int *)(iVar1 + 0x464) + 1;
    *(int *)(iVar1 + 0x464) = iVar6;
    if (iVar6 == 1) {
      if (lVar20 < lVar18) {
        lVar20 = lVar18;
      }
      bVar5 = true;
      *(longlong *)(iVar1 + 0x398) = lVar20;
    }
    else {
      local_94 = 0;
      if (5 < iVar6) {
        local_94 = iVar6 % 6;
      }
      iVar7 = curlx_tvdiff(local_84,local_80,*(undefined4 *)(iVar1 + 0x434 + local_94 * 8),
                           *(undefined4 *)(iVar1 + 0x438 + local_94 * 8));
      iVar6 = 1;
      if (iVar7 != 0) {
        iVar6 = iVar7;
      }
      uVar2 = *(uint *)(iVar1 + 0x404 + local_94 * 8);
      uVar8 = *(uint *)(iVar15 + 0x404) - uVar2;
      iVar15 = (*(int *)(iVar15 + 0x408) - *(int *)(iVar1 + 0x408 + local_94 * 8)) -
               (uint)(*(uint *)(iVar15 + 0x404) < uVar2);
      local_9c = CONCAT44(iVar15,uVar8);
      if ((iVar15 < 0) || ((iVar15 < 1 && (uVar8 < 0x418938)))) {
        iStack_90 = (int)((ulonglong)uVar8 * 1000 >> 0x20);
        local_94 = (int)((ulonglong)uVar8 * 1000);
        uVar19 = __divdi3(local_94,iStack_90 + iVar15 * 1000,iVar6,iVar6 >> 0x1f);
        bVar5 = true;
        *(undefined8 *)(iVar1 + 0x398) = uVar19;
      }
      else {
        bVar5 = true;
        *(longlong *)(iVar1 + 0x398) = (longlong)((double)local_9c / ((double)iVar6 / 1000.0));
      }
    }
  }
  uVar8 = *(uint *)(iVar1 + 0x3a8);
  uVar2 = uVar8 & 0x10;
  if ((uVar8 & 0x10) != 0) {
    uVar2 = 0;
    goto LAB_0024aa70;
  }
  if (*(code **)(iVar1 + 0x130) != (code *)0x0) {
    uVar8 = (**(code **)(iVar1 + 0x130))
                      (*(undefined4 *)(iVar1 + 0x164),(double)*(longlong *)(iVar1 + 0x378),
                       (double)*(longlong *)(iVar1 + 0x388),(double)*(longlong *)(iVar1 + 0x380),
                       (double)*(longlong *)(iVar1 + 0x390));
    if (uVar8 != 0) {
      Curl_failf(iVar1,"Callback aborted");
      uVar2 = uVar8;
    }
    goto LAB_0024aa70;
  }
  if (!bVar5) goto LAB_0024aa70;
  if ((uVar8 & 0x80) == 0) {
    if (*(int *)(iVar1 + 0x8584) != 0 || *(int *)(iVar1 + 0x8580) != 0) {
      curl_mfprintf(*(undefined4 *)(iVar1 + 200),"** Resuming transfer from byte position %lld\n",
                    *(int *)(iVar1 + 0x8580),*(int *)(iVar1 + 0x8584));
    }
    curl_mfprintf(*(undefined4 *)(iVar1 + 200),
                  "  %% Total    %% Received %% Xferd  Average Speed   Time    Time     Time  Current\n                                 Dload  Upload   Total   Spent    Left  Speed\n"
                 );
    uVar8 = *(uint *)(iVar1 + 0x3a8) | 0x80;
    *(uint *)(iVar1 + 0x3a8) = uVar8;
  }
  if ((uVar8 & 0x20) == 0) {
LAB_0024ad80:
    lVar18 = 0;
    uVar19 = 0;
  }
  else {
    iVar15 = *(int *)(iVar1 + 0x3c0);
    if ((iVar15 < 0) || ((iVar15 < 1 && (*(int *)(iVar1 + 0x3bc) == 0)))) goto LAB_0024ad80;
    uVar3 = *(uint *)(iVar1 + 0x380);
    iVar6 = *(int *)(iVar1 + 900);
    lVar18 = __divdi3(uVar3,iVar6,*(int *)(iVar1 + 0x3bc),iVar15);
    if (iVar6 < 0) {
LAB_0024b454:
      uVar19 = 0;
    }
    else if ((iVar6 < 1) && (uVar3 < 0x2711)) {
      if ((iVar6 < 0) || ((iVar6 < 1 && (uVar3 == 0)))) goto LAB_0024b454;
      lVar20 = (ulonglong)*(uint *)(iVar1 + 0x390) * 100;
      local_a4._4_4_ = (int)((ulonglong)lVar20 >> 0x20);
      local_a4._0_4_ = (uint)lVar20;
      uVar19 = __divdi3((uint)local_a4,local_a4._4_4_ + *(int *)(iVar1 + 0x394) * 100,uVar3,iVar6);
    }
    else {
      uVar19 = __divdi3(uVar3,iVar6,100,0);
      uVar19 = __divdi3(*(undefined4 *)(iVar1 + 0x390),*(undefined4 *)(iVar1 + 0x394),uVar19);
    }
  }
  if ((uVar8 & 0x40) == 0) {
LAB_0024ae90:
    lVar20 = 0;
    uVar21 = 0;
  }
  else {
    iVar15 = *(int *)(iVar1 + 0x3b8);
    if ((iVar15 < 0) || ((iVar15 < 1 && (*(int *)(iVar1 + 0x3b4) == 0)))) goto LAB_0024ae90;
    uVar8 = *(uint *)(iVar1 + 0x378);
    iVar6 = *(int *)(iVar1 + 0x37c);
    lVar20 = __divdi3(uVar8,iVar6,*(int *)(iVar1 + 0x3b4),iVar15);
    if (iVar6 < 0) {
LAB_0024b476:
      uVar21 = 0;
    }
    else if ((iVar6 < 1) && (uVar8 < 0x2711)) {
      if ((iVar6 < 0) || ((iVar6 < 1 && (uVar8 == 0)))) goto LAB_0024b476;
      lVar4 = (ulonglong)*(uint *)(iVar1 + 0x388) * 100;
      uVar21 = __divdi3((int)lVar4,(int)((ulonglong)lVar4 >> 0x20) + *(int *)(iVar1 + 0x38c) * 100,
                        uVar8,iVar6);
    }
    else {
      uVar21 = __divdi3(uVar8,iVar6,100,0);
      uVar21 = __divdi3(*(undefined4 *)(iVar1 + 0x388),*(undefined4 *)(iVar1 + 0x38c),uVar21);
    }
  }
  if (lVar20 < lVar18) {
    lVar20 = lVar18;
  }
  if (lVar20 < 1) {
    lVar18 = 0;
  }
  else {
    lVar18 = lVar20 - (longlong)dVar16;
  }
  FUN_00249ee0(lVar18);
  FUN_00249ee0(lVar20);
  FUN_00249ee0((longlong)dVar16);
  if ((*(uint *)(iVar1 + 0x3a8) & 0x20) == 0) {
    local_ac = *(double *)(iVar1 + 0x390);
    local_9c = *(undefined8 *)(iVar1 + 0x390);
  }
  else {
    local_9c = *(undefined8 *)(iVar1 + 0x380);
    local_ac = *(double *)(iVar1 + 0x390);
  }
  if ((*(uint *)(iVar1 + 0x3a8) & 0x40) == 0) {
    local_b4 = *(uint *)(iVar1 + 0x388);
    local_b0 = *(int *)(iVar1 + 0x38c);
    local_a4 = *(undefined8 *)(iVar1 + 0x388);
  }
  else {
    local_a4 = *(undefined8 *)(iVar1 + 0x378);
    local_b4 = *(uint *)(iVar1 + 0x388);
    local_b0 = *(int *)(iVar1 + 0x38c);
  }
  uVar8 = (uint)local_a4 + (uint)local_9c;
  iVar15 = local_a4._4_4_ + local_9c._4_4_ + (uint)CARRY4((uint)local_a4,(uint)local_9c);
  uVar22 = CONCAT44(iVar15,uVar8);
  local_a4._0_4_ = (uint)local_ac + local_b4;
  local_a4._4_4_ = local_ac._4_4_ + local_b0 + (uint)CARRY4((uint)local_ac,local_b4);
  if (iVar15 < 0) {
LAB_0024b330:
    uVar22 = 0;
  }
  else {
    if ((iVar15 < 1) && (uVar8 < 0x2711)) {
      if ((iVar15 < 0) || ((iVar15 < 1 && (uVar8 == 0)))) goto LAB_0024b330;
      iVar15 = local_a4._4_4_ * 100;
      local_a4._4_4_ = (int)((ulonglong)(uint)local_a4 * 100 >> 0x20);
      local_a4._4_4_ = local_a4._4_4_ + iVar15;
      local_a4._0_4_ = (uint)((ulonglong)(uint)local_a4 * 100);
    }
    else {
      uVar22 = __divdi3(uVar8,iVar15,100,0);
    }
    uVar22 = __divdi3((uint)local_a4,local_a4._4_4_,uVar22);
  }
  uVar9 = FUN_0024a0f0(local_48);
  uVar10 = FUN_0024a0f0(local_52);
  uVar11 = FUN_0024a0f0(local_5c);
  uVar12 = FUN_0024a0f0(local_70);
  uVar13 = FUN_0024a0f0(local_7a);
  uVar14 = FUN_0024a0f0(local_66);
  curl_mfprintf(*(undefined4 *)(iVar1 + 200),"\r%3lld %s  %3lld %s  %3lld %s  %s  %s %s %s %s %s",
                uVar22,uVar14,uVar21,uVar13,uVar19,uVar12,uVar11,uVar10,local_34,local_2a,local_3e,
                uVar9);
  fflush(*(FILE **)(iVar1 + 200));
LAB_0024aa70:
  if (local_20 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    FUN_000953c0();
  }
  return uVar2;
}



/* 0x0023b4a0 Curl_pgrsDone */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void Curl_pgrsDone(int *param_1)

{
  int iVar1;
  
  iVar1 = *param_1;
  *(undefined4 *)(iVar1 + 0x374) = 0;
  Curl_pgrsUpdate(param_1);
  if (((*(byte *)(iVar1 + 0x3a8) & 0x10) == 0) && (*(char *)(iVar1 + 0x3a0) == '\0')) {
    curl_mfprintf(*(undefined4 *)(iVar1 + 200),&DAT_002bc047);
  }
  *(undefined4 *)(iVar1 + 0x464) = 0;
  return;
}



/* 0x0023b5d0 Curl_write */

int Curl_write(int param_1,int param_2,undefined4 param_3,undefined4 param_4,int *param_5)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int local_10 [2];
  
  local_10[0] = 0;
  uVar3 = (uint)(*(int *)(param_1 + 0x134) == param_2);
  iVar1 = (**(code **)(param_1 + (uVar3 + 0x50) * 4))(param_1,uVar3,param_3,param_4,local_10);
  *param_5 = iVar1;
  iVar2 = 0;
  if (iVar1 < 0) {
    iVar2 = 0x37;
    if (local_10[0] != 0) {
      if (local_10[0] == 0x51) {
        *param_5 = 0;
        return 0;
      }
      return local_10[0];
    }
  }
  return iVar2;
}



/* 0x0023b660 Curl_read_plain */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

undefined4 Curl_read_plain(int param_1,void *param_2,size_t param_3,ssize_t *param_4)

{
  ssize_t sVar1;
  undefined4 uVar2;
  int *piVar3;
  
  sVar1 = recv(param_1,param_2,param_3,0);
  if (sVar1 == -1) {
    piVar3 = (int *)__errno();
    if ((*piVar3 == 4) || (uVar2 = 0x38, *piVar3 == 0xb)) {
      uVar2 = 0x51;
    }
  }
  else {
    *param_4 = sVar1;
    uVar2 = 0;
  }
  return uVar2;
}



/* 0x0023b6d0 Curl_read */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

undefined4 Curl_read(int *param_1,int param_2,void *param_3,uint param_4,size_t *param_5)

{
  int iVar1;
  char cVar2;
  size_t __n;
  uint uVar3;
  undefined4 local_20 [3];
  undefined4 uStack_14;
  
  uStack_14 = 0x24b6d9;
  local_20[0] = 0x38;
  if ((*(int *)(*param_1 + 8) == 0) ||
     (cVar2 = Curl_multi_canPipeline(*(int *)(*param_1 + 8)), cVar2 == '\0')) {
    iVar1 = param_1[0x4d];
    *param_5 = 0;
    uVar3 = 0x4000;
    if (*(uint *)(*param_1 + 0x224) != 0) {
      uVar3 = *(uint *)(*param_1 + 0x224);
    }
    if ((int)param_4 < (int)uVar3) {
      uVar3 = param_4;
    }
    __n = (*(code *)param_1[(iVar1 == param_2) + 0x4e])
                    (param_1,(uint)(iVar1 == param_2),param_3,uVar3,local_20);
    if ((int)__n < 0) {
      return local_20[0];
    }
  }
  else {
    iVar1 = param_1[0x4d];
    *param_5 = 0;
    uVar3 = param_1[0x87] - param_1[0x86];
    if (param_4 <= uVar3) {
      uVar3 = param_4;
    }
    if (uVar3 != 0) {
      memcpy(param_3,(void *)(param_1[0x86] + param_1[0x85]),uVar3);
      param_1[0x86] = param_1[0x86] + uVar3;
      *(undefined1 *)((int)param_1 + 0x1a9) = 0;
      *param_5 = uVar3;
      return 0;
    }
    uVar3 = 0x4000;
    if (param_4 < 0x4001) {
      uVar3 = param_4;
    }
    __n = (*(code *)param_1[(iVar1 == param_2) + 0x4e])
                    (param_1,(uint)(iVar1 == param_2),param_1[0x85],uVar3,local_20);
    if ((int)__n < 0) {
      return local_20[0];
    }
    memcpy(param_3,(void *)param_1[0x85],__n);
    param_1[0x87] = __n;
    param_1[0x86] = __n;
  }
  *param_5 = *param_5 + __n;
  return 0;
}



/* 0x0023b870 Curl_debug */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Curl_debug(int param_1,uint param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  undefined *puVar2;
  uint *puVar3;
  uint *puVar4;
  char *pcVar5;
  uint uVar6;
  uint uVar7;
  uint local_c0 [40];
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0x24b879;
  local_20 = ___stack_chk_guard;
  if (((*(char *)(param_1 + 0x250) != '\0') && (param_5 != 0)) && (*(int *)(param_5 + 0x84) != 0)) {
    if (param_2 == 2) {
      pcVar5 = "Header";
      puVar2 = &DAT_002bde8b;
    }
    else if (param_2 < 3) {
      if (param_2 != 1) goto LAB_0024b980;
      pcVar5 = "Header";
      puVar2 = &DAT_002bde86;
    }
    else if (param_2 == 3) {
      pcVar5 = "Data";
      puVar2 = &DAT_002bde86;
    }
    else {
      if (param_2 != 4) goto LAB_0024b980;
      pcVar5 = "Data";
      puVar2 = &DAT_002bde8b;
    }
    curl_msnprintf(local_c0,0xa0,"[%s %s %s]",pcVar5,puVar2,*(int *)(param_5 + 0x84));
    puVar4 = local_c0;
    do {
      puVar3 = puVar4;
      uVar6 = *puVar3 + 0xfefefeff & ~*puVar3;
      uVar7 = uVar6 & 0x80808080;
      puVar4 = puVar3 + 1;
    } while (uVar7 == 0);
    if ((uVar6 & 0x8080) == 0) {
      puVar4 = (uint *)((int)puVar3 + 6);
      uVar7 = uVar7 >> 0x10;
    }
    iVar1 = FUN_0024b510(local_c0,(int)puVar4 +
                                  ((-3 - (uint)CARRY1((byte)uVar7,(byte)uVar7)) - (int)local_c0));
    if (iVar1 != 0) goto LAB_0024b99c;
  }
LAB_0024b980:
  FUN_0024b510(param_3,param_4);
LAB_0024b99c:
  if (local_20 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    FUN_000953c0();
  }
  return;
}



/* 0x0023ba10 Curl_infof */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Curl_infof(int param_1,undefined4 param_2,undefined1 param_3)

{
  size_t sVar1;
  char local_821 [2049];
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0x24ba19;
  local_20 = ___stack_chk_guard;
  if ((param_1 != 0) && (*(char *)(param_1 + 0x268) != '\0')) {
    curl_mvsnprintf(local_821,0x801,param_2,&param_3);
    sVar1 = strlen(local_821);
    Curl_debug(param_1,0,local_821,sVar1,0);
  }
  if (local_20 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    FUN_000953c0();
  }
  return;
}



/* 0x0023bac0 Curl_failf */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void Curl_failf(int param_1,undefined4 param_2,undefined1 param_3)

{
  char *__s;
  size_t sVar1;
  
  __s = (char *)(param_1 + 0x484);
  curl_mvsnprintf(__s,0x4000,param_2,&param_3);
  if ((*(int *)(param_1 + 0xd0) != 0) && (*(char *)(param_1 + 0x84b0) == '\0')) {
    curl_msnprintf(*(int *)(param_1 + 0xd0),0x100,&DAT_002bdea0,__s);
    *(undefined1 *)(param_1 + 0x84b0) = 1;
  }
  if (*(char *)(param_1 + 0x268) != '\0') {
    sVar1 = strlen(__s);
    if (sVar1 < 0x3fff) {
      *(undefined1 *)(param_1 + 0x484 + sVar1) = 10;
      *(undefined1 *)(param_1 + 0x485 + sVar1) = 0;
      sVar1 = sVar1 + 1;
    }
    Curl_debug(param_1,0,__s,sVar1,0);
  }
  return;
}



/* 0x0023bb90 Curl_send_plain */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

ssize_t Curl_send_plain(int *param_1,int param_2,void *param_3,size_t param_4,undefined4 *param_5)

{
  int iVar1;
  ssize_t sVar2;
  int *piVar3;
  undefined4 uVar4;
  
  sVar2 = send(param_1[param_2 + 0x4c],param_3,param_4,0x4000);
  *param_5 = 0;
  if (sVar2 == -1) {
    piVar3 = (int *)__errno();
    iVar1 = *piVar3;
    if ((iVar1 == 4) || (iVar1 == 0xb)) {
      *param_5 = 0x51;
      return 0;
    }
    uVar4 = Curl_strerror(param_1,iVar1);
    Curl_failf(*param_1,"Send failure: %s",uVar4);
    *(int *)(*param_1 + 0x84b4) = iVar1;
    *param_5 = 0x37;
  }
  return sVar2;
}



/* 0x0023bc60 Curl_write_plain */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

undefined4
Curl_write_plain(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 *param_5)

{
  undefined4 uVar1;
  undefined4 local_10 [2];
  undefined4 uStack_8;
  
  uStack_8 = 0x24bc66;
  uVar1 = Curl_send_plain(param_1,*(int *)(param_1 + 0x134) == param_2,param_3,param_4,local_10);
  *param_5 = uVar1;
  return local_10[0];
}



/* 0x0023bcc0 Curl_recv_plain */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

ssize_t Curl_recv_plain(int *param_1,int param_2,void *param_3,size_t param_4,undefined4 *param_5)

{
  int iVar1;
  ssize_t sVar2;
  int *piVar3;
  undefined4 uVar4;
  
  sVar2 = recv(param_1[param_2 + 0x4c],param_3,param_4,0);
  *param_5 = 0;
  if (sVar2 == -1) {
    piVar3 = (int *)__errno();
    iVar1 = *piVar3;
    if ((iVar1 == 4) || (iVar1 == 0xb)) {
      *param_5 = 0x51;
      return -1;
    }
    uVar4 = Curl_strerror(param_1,iVar1);
    Curl_failf(*param_1,"Recv failure: %s",uVar4);
    *(int *)(*param_1 + 0x84b4) = iVar1;
    *param_5 = 0x38;
  }
  return sVar2;
}



/* 0x0023bd90 Curl_client_write */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

undefined4 Curl_client_write(int *param_1,uint param_2,char *param_3,size_t param_4)

{
  char *pcVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  code *pcVar6;
  size_t sVar7;
  void *pvVar8;
  int iVar9;
  char *pcVar10;
  char *__s1;
  int iVar11;
  
  iVar4 = *param_1;
  if (param_4 == 0) {
    param_4 = strlen(param_3);
  }
  if ((*(byte *)(iVar4 + 0xac) & 0x10) != 0) {
    uVar5 = 0x38;
    if (*(uint *)(iVar4 + 0x84a8) == param_2) {
      iVar11 = *(int *)(iVar4 + 0x84a4) + param_4;
      iVar9 = (*(code *)Curl_crealloc)(*(undefined4 *)(iVar4 + 0x84a0),iVar11);
      uVar5 = 0x1b;
      if (iVar9 != 0) {
        memcpy((void *)(iVar9 + *(int *)(iVar4 + 0x84a4)),param_3,param_4);
        uVar5 = 0;
        *(int *)(iVar4 + 0x84a4) = iVar11;
        *(int *)(iVar4 + 0x84a0) = iVar9;
      }
    }
    return uVar5;
  }
  if ((param_2 & 1) != 0) {
    if (((((*(byte *)(param_1[0x70] + 0x38) & 4) != 0) && ((char)param_1[0xec] == 'A')) &&
        (param_4 != 0)) && (param_3 != (char *)0x0)) {
      if (*(char *)(iVar4 + 0x855e) != '\0') {
        if (*param_3 == '\n') {
          param_4 = param_4 - 1;
          memmove(param_3,param_3 + 1,param_4);
          puVar2 = (uint *)(iVar4 + 0x8560);
          uVar3 = *puVar2;
          *puVar2 = *puVar2 + 1;
          *(int *)(iVar4 + 0x8564) = *(int *)(iVar4 + 0x8564) + (uint)(0xfffffffe < uVar3);
        }
        *(undefined1 *)(iVar4 + 0x855e) = 0;
      }
      pcVar10 = memchr(param_3,0xd,param_4);
      if (pcVar10 != (char *)0x0) {
        __s1 = pcVar10;
        if (pcVar10 < param_3 + (param_4 - 1)) {
          do {
            iVar9 = memcmp(__s1,&DAT_002bdec5,2);
            if (iVar9 == 0) {
              pcVar1 = __s1 + 1;
              __s1 = __s1 + 1;
              *pcVar10 = *pcVar1;
              puVar2 = (uint *)(iVar4 + 0x8560);
              uVar3 = *puVar2;
              *puVar2 = *puVar2 + 1;
              *(int *)(iVar4 + 0x8564) = *(int *)(iVar4 + 0x8564) + (uint)(0xfffffffe < uVar3);
            }
            else if (*__s1 == '\r') {
              *pcVar10 = '\n';
            }
            else {
              *pcVar10 = *__s1;
            }
            __s1 = __s1 + 1;
            pcVar10 = pcVar10 + 1;
          } while (__s1 < param_3 + (param_4 - 1));
        }
        if (__s1 < param_3 + param_4) {
          if (*__s1 == '\r') {
            *pcVar10 = '\n';
            *(undefined1 *)(iVar4 + 0x855e) = 1;
          }
          else {
            *pcVar10 = *__s1;
          }
          pcVar10 = pcVar10 + 1;
        }
        if (pcVar10 < param_3 + param_4) {
          *pcVar10 = '\0';
        }
        param_4 = (int)pcVar10 - (int)param_3;
      }
    }
    if (param_4 != 0) {
      sVar7 = (**(code **)(iVar4 + 0x118))(param_3,1,param_4,*(undefined4 *)(iVar4 + 0xd8));
      if (sVar7 == 0x10000001) {
        pvVar8 = (void *)(*(code *)Curl_cmalloc)(param_4);
        if (pvVar8 == (void *)0x0) {
          return 0x1b;
        }
        memcpy(pvVar8,param_3,param_4);
        *(uint *)(iVar4 + 0xac) = *(uint *)(iVar4 + 0xac) | 0x10;
        *(void **)(iVar4 + 0x84a0) = pvVar8;
        *(size_t *)(iVar4 + 0x84a4) = param_4;
        *(uint *)(iVar4 + 0x84a8) = param_2;
        return 0;
      }
      if (param_4 != sVar7) {
        Curl_failf(iVar4,"Failed writing body (%zu != %zu)",sVar7,param_4);
        return 0x17;
      }
    }
  }
  if ((param_2 & 2) != 0) {
    pcVar6 = *(code **)(iVar4 + 0x11c);
    if (pcVar6 == (code *)0x0) {
      if (*(int *)(iVar4 + 0xe0) == 0) {
        return 0;
      }
      pcVar6 = *(code **)(iVar4 + 0x118);
    }
    sVar7 = (*pcVar6)(param_3,1,param_4,*(int *)(iVar4 + 0xe0));
    if (sVar7 == 0x10000001) {
      pvVar8 = (void *)(*(code *)Curl_cmalloc)(param_4);
      if (pvVar8 == (void *)0x0) {
        return 0x1b;
      }
      memcpy(pvVar8,param_3,param_4);
      *(void **)(iVar4 + 0x84a0) = pvVar8;
      *(uint *)(iVar4 + 0xac) = *(uint *)(iVar4 + 0xac) | 0x10;
      *(size_t *)(iVar4 + 0x84a4) = param_4;
      *(undefined4 *)(iVar4 + 0x84a8) = 2;
    }
    else if (sVar7 != param_4) {
      Curl_failf(iVar4,"Failed writing header");
      return 0x17;
    }
  }
  return 0;
}



/* 0x0023c160 Curl_sendf */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

int Curl_sendf(undefined4 param_1,int *param_2,undefined4 param_3,undefined1 param_4)

{
  int iVar1;
  char *__s;
  int iVar2;
  size_t sVar3;
  char *pcVar4;
  size_t local_20 [3];
  undefined4 uStack_14;
  
  uStack_14 = 0x24c169;
  iVar1 = *param_2;
  __s = (char *)curl_mvaprintf(param_3,&param_4);
  iVar2 = 0x1b;
  if (__s != (char *)0x0) {
    local_20[0] = 0;
    sVar3 = strlen(__s);
    pcVar4 = __s;
    while (iVar2 = Curl_write(param_2,param_1,pcVar4,sVar3,local_20), iVar2 == 0) {
      if (*(char *)(iVar1 + 0x268) != '\0') {
        Curl_debug(iVar1,4,pcVar4,local_20[0],param_2);
      }
      if (local_20[0] == sVar3) break;
      sVar3 = sVar3 - local_20[0];
      pcVar4 = pcVar4 + local_20[0];
    }
    (*(code *)Curl_cfree)(__s);
  }
  return iVar2;
}



/* 0x0023c270 curl_share_init */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void curl_share_init(void)

{
  uint *puVar1;
  
  puVar1 = (uint *)(*(code *)Curl_ccalloc)(1,0x1c);
  if (puVar1 != (uint *)0x0) {
    *puVar1 = *puVar1 | 2;
  }
  return;
}



/* 0x0023c2b0 curl_share_setopt */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

undefined4 curl_share_setopt(uint *param_1,undefined4 param_2,uint param_3)

{
  byte bVar1;
  undefined4 uVar2;
  uint uVar3;
  
  if (param_1[1] != 0) {
    return 2;
  }
  switch(param_2) {
  case 1:
    *param_1 = *param_1 | 1 << ((byte)param_3 & 0x1f);
    if (param_3 == 2) {
      if (param_1[6] == 0) {
        uVar3 = Curl_cookie_init(0,0,0,1);
        param_1[6] = uVar3;
        if (uVar3 == 0) {
          return 4;
        }
        return 0;
      }
    }
    else {
      if (param_3 != 3) goto LAB_0024c390;
      if (param_1[5] == 0) {
        uVar3 = Curl_mk_dnscache();
        param_1[5] = uVar3;
        if (uVar3 == 0) {
          return 4;
        }
      }
    }
code_r0x0024c37c:
    uVar2 = 0;
    break;
  case 2:
    bVar1 = (byte)param_3 & 0x1f;
    *param_1 = *param_1 & (-2 << bVar1 | 0xfffffffeU >> 0x20 - bVar1);
    if (param_3 == 3) {
      if (param_1[5] != 0) {
        Curl_hash_destroy(param_1[5]);
        param_1[5] = 0;
        return 0;
      }
      goto code_r0x0024c37c;
    }
    if ((int)param_3 < 4) {
      if (param_3 == 2) {
        if (param_1[6] != 0) {
          Curl_cookie_cleanup(param_1[6]);
          param_1[6] = 0;
          return 0;
        }
        goto code_r0x0024c37c;
      }
    }
    else if ((int)param_3 < 6) goto code_r0x0024c37c;
  default:
LAB_0024c390:
    uVar2 = 1;
    break;
  case 3:
    param_1[2] = param_3;
    uVar2 = 0;
    break;
  case 4:
    param_1[3] = param_3;
    uVar2 = 0;
    break;
  case 5:
    param_1[4] = param_3;
    uVar2 = 0;
  }
  return uVar2;
}



/* 0x0023c410 curl_share_cleanup */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

undefined4 curl_share_cleanup(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 3;
  if (param_1 != 0) {
    if (*(code **)(param_1 + 8) != (code *)0x0) {
      (**(code **)(param_1 + 8))(0,1,2,*(undefined4 *)(param_1 + 0x10));
    }
    if (*(int *)(param_1 + 4) == 0) {
      if (*(int *)(param_1 + 0x14) != 0) {
        Curl_hash_destroy(*(int *)(param_1 + 0x14));
        *(undefined4 *)(param_1 + 0x14) = 0;
      }
      if (*(int *)(param_1 + 0x18) != 0) {
        Curl_cookie_cleanup(*(int *)(param_1 + 0x18));
      }
      if (*(code **)(param_1 + 0xc) != (code *)0x0) {
        (**(code **)(param_1 + 0xc))(0,1,*(undefined4 *)(param_1 + 0x10));
      }
      (*(code *)Curl_cfree)(param_1);
      uVar1 = 0;
    }
    else {
      uVar1 = 2;
      if (*(code **)(param_1 + 0xc) != (code *)0x0) {
        (**(code **)(param_1 + 0xc))(0,1,*(undefined4 *)(param_1 + 0x10));
        return 2;
      }
    }
  }
  return uVar1;
}



/* 0x0023c4f0 Curl_share_lock */

undefined4 Curl_share_lock(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint *puVar1;
  undefined4 local_10;
  
  local_10 = 3;
  puVar1 = *(uint **)(param_1 + 0x10);
  if (((puVar1 != (uint *)0x0) && (local_10 = 0, (*puVar1 & 1 << ((byte)param_2 & 0x1f)) != 0)) &&
     ((code *)puVar1[2] != (code *)0x0)) {
    local_10 = 0;
    (*(code *)puVar1[2])(param_1,param_2,param_3,puVar1[4]);
  }
  return local_10;
}



/* 0x0023c550 Curl_share_unlock */

undefined4 Curl_share_unlock(int param_1,undefined4 param_2)

{
  uint *puVar1;
  undefined4 local_10;
  
  local_10 = 3;
  puVar1 = *(uint **)(param_1 + 0x10);
  if (((puVar1 != (uint *)0x0) && (local_10 = 0, (*puVar1 & 1 << ((byte)param_2 & 0x1f)) != 0)) &&
     ((code *)puVar1[3] != (code *)0x0)) {
    local_10 = 0;
    (*(code *)puVar1[3])(param_1,param_2,puVar1[4]);
  }
  return local_10;
}



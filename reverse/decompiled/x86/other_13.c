/* Ghidra decompiler output. Inferred types and names require review. */

/* 0x00222000 png_get_error_ptr */

undefined4 png_get_error_ptr(int param_1)

{
  if (param_1 == 0) {
    return 0;
  }
  return *(undefined4 *)(param_1 + 0x30);
}



/* 0x00222020 png_set_strip_error_numbers */

void png_set_strip_error_numbers(int param_1,uint param_2)

{
  if (param_1 != 0) {
    *(uint *)(param_1 + 0x54) = param_2 & *(uint *)(param_1 + 0x54) & 0xfff3ffff;
  }
  return;
}



/* 0x00222040 png_get_valid */

uint png_get_valid(int param_1,int param_2,uint param_3)

{
  if ((param_1 == 0) || (param_2 == 0)) {
    return 0;
  }
  return param_3 & *(uint *)(param_2 + 8);
}



/* 0x00222060 png_get_rowbytes */

undefined4 png_get_rowbytes(int param_1,int param_2)

{
  if ((param_1 == 0) || (param_2 == 0)) {
    return 0;
  }
  return *(undefined4 *)(param_2 + 0xc);
}



/* 0x00222080 png_get_rows */

undefined4 png_get_rows(int param_1,int param_2)

{
  if ((param_1 == 0) || (param_2 == 0)) {
    return 0;
  }
  return *(undefined4 *)(param_2 + 0xf8);
}



/* 0x002220a0 png_get_image_width */

undefined4 png_get_image_width(int param_1,undefined4 *param_2)

{
  if ((param_1 == 0) || (param_2 == (undefined4 *)0x0)) {
    return 0;
  }
  return *param_2;
}



/* 0x002220d0 png_get_image_height */

undefined4 png_get_image_height(int param_1,int param_2)

{
  if ((param_1 == 0) || (param_2 == 0)) {
    return 0;
  }
  return *(undefined4 *)(param_2 + 4);
}



/* 0x002220f0 png_get_bit_depth */

undefined1 png_get_bit_depth(int param_1,int param_2)

{
  if ((param_1 == 0) || (param_2 == 0)) {
    return 0;
  }
  return *(undefined1 *)(param_2 + 0x18);
}



/* 0x00222110 png_get_color_type */

undefined1 png_get_color_type(int param_1,int param_2)

{
  if ((param_1 == 0) || (param_2 == 0)) {
    return 0;
  }
  return *(undefined1 *)(param_2 + 0x19);
}



/* 0x00222130 png_get_filter_type */

undefined1 png_get_filter_type(int param_1,int param_2)

{
  if ((param_1 == 0) || (param_2 == 0)) {
    return 0;
  }
  return *(undefined1 *)(param_2 + 0x1b);
}



/* 0x00222150 png_get_interlace_type */

undefined1 png_get_interlace_type(int param_1,int param_2)

{
  if ((param_1 == 0) || (param_2 == 0)) {
    return 0;
  }
  return *(undefined1 *)(param_2 + 0x1c);
}



/* 0x00222170 png_get_compression_type */

undefined1 png_get_compression_type(int param_1,int param_2)

{
  if ((param_1 == 0) || (param_2 == 0)) {
    return 0;
  }
  return *(undefined1 *)(param_2 + 0x1a);
}



/* 0x00222190 png_get_x_pixels_per_meter */

undefined4 png_get_x_pixels_per_meter(int param_1,int param_2)

{
  if ((((param_1 == 0) || (param_2 == 0)) || ((*(byte *)(param_2 + 8) & 0x80) == 0)) ||
     (*(char *)(param_2 + 0x78) != '\x01')) {
    return 0;
  }
  return *(undefined4 *)(param_2 + 0x70);
}



/* 0x002221d0 png_get_y_pixels_per_meter */

undefined4 png_get_y_pixels_per_meter(int param_1,int param_2)

{
  if ((((param_1 == 0) || (param_2 == 0)) || ((*(byte *)(param_2 + 8) & 0x80) == 0)) ||
     (*(char *)(param_2 + 0x78) != '\x01')) {
    return 0;
  }
  return *(undefined4 *)(param_2 + 0x74);
}



/* 0x00222210 png_get_pixels_per_meter */

int png_get_pixels_per_meter(int param_1,int param_2)

{
  int iVar1;
  
  if ((((param_1 == 0) || (param_2 == 0)) || ((*(byte *)(param_2 + 8) & 0x80) == 0)) ||
     (*(char *)(param_2 + 0x78) != '\x01')) {
    return 0;
  }
  iVar1 = 0;
  if (*(int *)(param_2 + 0x70) == *(int *)(param_2 + 0x74)) {
    iVar1 = *(int *)(param_2 + 0x70);
  }
  return iVar1;
}



/* 0x00222250 png_get_pixel_aspect_ratio */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

longdouble png_get_pixel_aspect_ratio(int param_1,int param_2)

{
  uint uVar1;
  
  if ((((param_1 == 0) || (param_2 == 0)) || ((*(byte *)(param_2 + 8) & 0x80) == 0)) ||
     (uVar1 = *(uint *)(param_2 + 0x70), uVar1 == 0)) {
    return (longdouble)0.0;
  }
  return (longdouble)
         (((float)(*(uint *)(param_2 + 0x74) >> 0x10) * 65536.0 +
          (float)(*(uint *)(param_2 + 0x74) & 0xffff)) /
         ((float)(uVar1 >> 0x10) * 65536.0 + (float)(uVar1 & 0xffff)));
}



/* 0x002222e0 png_get_x_offset_microns */

undefined4 png_get_x_offset_microns(int param_1,int param_2)

{
  if ((((param_1 == 0) || (param_2 == 0)) || ((*(byte *)(param_2 + 9) & 1) == 0)) ||
     (*(char *)(param_2 + 0x6c) != '\x01')) {
    return 0;
  }
  return *(undefined4 *)(param_2 + 100);
}



/* 0x00222320 png_get_y_offset_microns */

undefined4 png_get_y_offset_microns(int param_1,int param_2)

{
  if ((((param_1 == 0) || (param_2 == 0)) || ((*(byte *)(param_2 + 9) & 1) == 0)) ||
     (*(char *)(param_2 + 0x6c) != '\x01')) {
    return 0;
  }
  return *(undefined4 *)(param_2 + 0x68);
}



/* 0x00222360 png_get_x_offset_pixels */

undefined4 png_get_x_offset_pixels(int param_1,int param_2)

{
  if ((((param_1 == 0) || (param_2 == 0)) || ((*(byte *)(param_2 + 9) & 1) == 0)) ||
     (*(char *)(param_2 + 0x6c) != '\0')) {
    return 0;
  }
  return *(undefined4 *)(param_2 + 100);
}



/* 0x00222390 png_get_y_offset_pixels */

undefined4 png_get_y_offset_pixels(int param_1,int param_2)

{
  if ((((param_1 == 0) || (param_2 == 0)) || ((*(byte *)(param_2 + 9) & 1) == 0)) ||
     (*(char *)(param_2 + 0x6c) != '\0')) {
    return 0;
  }
  return *(undefined4 *)(param_2 + 0x68);
}



/* 0x002223c0 png_get_channels */

undefined1 png_get_channels(int param_1,int param_2)

{
  if ((param_1 == 0) || (param_2 == 0)) {
    return 0;
  }
  return *(undefined1 *)(param_2 + 0x1d);
}



/* 0x002223e0 png_get_signature */

int png_get_signature(int param_1,int param_2)

{
  if ((param_1 == 0) || (param_2 == 0)) {
    return 0;
  }
  return param_2 + 0x20;
}



/* 0x00222400 png_get_bKGD */

undefined4 png_get_bKGD(int param_1,int param_2,int *param_3)

{
  if ((((param_1 == 0) || (param_2 == 0)) || ((*(byte *)(param_2 + 8) & 0x20) == 0)) ||
     (param_3 == (int *)0x0)) {
    return 0;
  }
  *param_3 = param_2 + 0x5a;
  return 0x20;
}



/* 0x00222440 png_get_cHRM */

undefined4
png_get_cHRM(int param_1,int param_2,double *param_3,double *param_4,double *param_5,double *param_6
            ,double *param_7,double *param_8,double *param_9,double *param_10)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if ((param_1 == 0) || (param_2 == 0)) {
    return uVar1;
  }
  if ((*(byte *)(param_2 + 8) & 4) != 0) {
    if (param_3 != (double *)0x0) {
      *param_3 = (double)*(float *)(param_2 + 0x80);
    }
    if (param_4 != (double *)0x0) {
      *param_4 = (double)*(float *)(param_2 + 0x84);
    }
    if (param_5 != (double *)0x0) {
      *param_5 = (double)*(float *)(param_2 + 0x88);
    }
    if (param_6 != (double *)0x0) {
      *param_6 = (double)*(float *)(param_2 + 0x8c);
    }
    if (param_7 != (double *)0x0) {
      *param_7 = (double)*(float *)(param_2 + 0x90);
    }
    if (param_8 != (double *)0x0) {
      *param_8 = (double)*(float *)(param_2 + 0x94);
    }
    if (param_9 != (double *)0x0) {
      *param_9 = (double)*(float *)(param_2 + 0x98);
    }
    if (param_10 != (double *)0x0) {
      *param_10 = (double)*(float *)(param_2 + 0x9c);
      return 4;
    }
    uVar1 = 4;
  }
  return uVar1;
}



/* 0x00222570 png_get_cHRM_fixed */

undefined4
png_get_cHRM_fixed(int param_1,int param_2,undefined4 *param_3,undefined4 *param_4,
                  undefined4 *param_5,undefined4 *param_6,undefined4 *param_7,undefined4 *param_8,
                  undefined4 *param_9,undefined4 *param_10)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if ((param_1 == 0) || (param_2 == 0)) {
    return uVar1;
  }
  if ((*(byte *)(param_2 + 8) & 4) != 0) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *(undefined4 *)(param_2 + 0x100);
    }
    if (param_4 != (undefined4 *)0x0) {
      *param_4 = *(undefined4 *)(param_2 + 0x104);
    }
    if (param_5 != (undefined4 *)0x0) {
      *param_5 = *(undefined4 *)(param_2 + 0x108);
    }
    if (param_6 != (undefined4 *)0x0) {
      *param_6 = *(undefined4 *)(param_2 + 0x10c);
    }
    if (param_7 != (undefined4 *)0x0) {
      *param_7 = *(undefined4 *)(param_2 + 0x110);
    }
    if (param_8 != (undefined4 *)0x0) {
      *param_8 = *(undefined4 *)(param_2 + 0x114);
    }
    if (param_9 != (undefined4 *)0x0) {
      *param_9 = *(undefined4 *)(param_2 + 0x118);
    }
    if (param_10 != (undefined4 *)0x0) {
      *param_10 = *(undefined4 *)(param_2 + 0x11c);
      return 4;
    }
    uVar1 = 4;
  }
  return uVar1;
}



/* 0x00222660 png_get_gAMA */

undefined4 png_get_gAMA(int param_1,int param_2,double *param_3)

{
  if ((((param_1 == 0) || (param_2 == 0)) || ((*(byte *)(param_2 + 8) & 1) == 0)) ||
     (param_3 == (double *)0x0)) {
    return 0;
  }
  *param_3 = (double)*(float *)(param_2 + 0x28);
  return 1;
}



/* 0x002226a0 png_get_gAMA_fixed */

undefined4 png_get_gAMA_fixed(int param_1,int param_2,undefined4 *param_3)

{
  if ((((param_1 == 0) || (param_2 == 0)) || ((*(byte *)(param_2 + 8) & 1) == 0)) ||
     (param_3 == (undefined4 *)0x0)) {
    return 0;
  }
  *param_3 = *(undefined4 *)(param_2 + 0xfc);
  return 1;
}



/* 0x002226e0 png_get_sRGB */

undefined4 png_get_sRGB(int param_1,int param_2,uint *param_3)

{
  if ((((param_1 == 0) || (param_2 == 0)) || ((*(byte *)(param_2 + 9) & 8) == 0)) ||
     (param_3 == (uint *)0x0)) {
    return 0;
  }
  *param_3 = (uint)*(byte *)(param_2 + 0x2c);
  return 0x800;
}



/* 0x00222720 png_get_iCCP */

undefined4
png_get_iCCP(int param_1,int param_2,undefined4 *param_3,uint *param_4,undefined4 *param_5,
            undefined4 *param_6)

{
  if ((param_1 == 0) || (param_2 == 0)) {
    return 0;
  }
  if (((*(byte *)(param_2 + 9) & 0x10) == 0) ||
     (((param_3 == (undefined4 *)0x0 || (param_5 == (undefined4 *)0x0)) ||
      (param_6 == (undefined4 *)0x0)))) {
    return 0;
  }
  *param_3 = *(undefined4 *)(param_2 + 0xc4);
  *param_5 = *(undefined4 *)(param_2 + 200);
  *param_6 = *(undefined4 *)(param_2 + 0xcc);
  *param_4 = (uint)*(byte *)(param_2 + 0xd0);
  return 0x1000;
}



/* 0x002227a0 png_get_sPLT */

undefined4 png_get_sPLT(int param_1,int param_2,undefined4 *param_3)

{
  if (((param_1 == 0) || (param_2 == 0)) || (param_3 == (undefined4 *)0x0)) {
    return 0;
  }
  *param_3 = *(undefined4 *)(param_2 + 0xd4);
  return *(undefined4 *)(param_2 + 0xd8);
}



/* 0x002227d0 png_get_hIST */

undefined4 png_get_hIST(int param_1,int param_2,undefined4 *param_3)

{
  if ((((param_1 == 0) || (param_2 == 0)) || ((*(byte *)(param_2 + 8) & 0x40) == 0)) ||
     (param_3 == (undefined4 *)0x0)) {
    return 0;
  }
  *param_3 = *(undefined4 *)(param_2 + 0x7c);
  return 0x40;
}



/* 0x00222810 png_get_IHDR */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

undefined4
png_get_IHDR(int param_1,uint *param_2,uint *param_3,uint *param_4,uint *param_5,uint *param_6,
            uint *param_7,uint *param_8,uint *param_9)

{
  undefined4 local_20;
  
  if ((((param_1 == 0) || (param_2 == (uint *)0x0)) || (param_3 == (uint *)0x0)) ||
     (((param_4 == (uint *)0x0 || (param_5 == (uint *)0x0)) || (param_6 == (uint *)0x0)))) {
    local_20 = 0;
  }
  else {
    *param_3 = *param_2;
    *param_4 = param_2[1];
    *param_5 = (uint)(byte)param_2[6];
    if (0xf < (byte)((char)param_2[6] - 1U)) {
      png_error(param_1,"Invalid bit depth");
    }
    *param_6 = (uint)*(byte *)((int)param_2 + 0x19);
    if (6 < *(byte *)((int)param_2 + 0x19)) {
      png_error(param_1,"Invalid color type");
    }
    if (param_8 != (uint *)0x0) {
      *param_8 = (uint)*(byte *)((int)param_2 + 0x1a);
    }
    if (param_9 != (uint *)0x0) {
      *param_9 = (uint)*(byte *)((int)param_2 + 0x1b);
    }
    if (param_7 != (uint *)0x0) {
      *param_7 = (uint)(byte)param_2[7];
    }
    if ((int)*param_3 < 1) {
      png_error(param_1,"Invalid image width");
    }
    if ((int)*param_4 < 1) {
      png_error(param_1,"Invalid image height");
    }
    local_20 = 1;
    if (0x1fffff7e < *param_2) {
      local_20 = 1;
      png_warning(param_1,"Width too large for libpng to process image data.");
    }
  }
  return local_20;
}



/* 0x00222990 png_get_oFFs */

undefined4
png_get_oFFs(int param_1,int param_2,undefined4 *param_3,undefined4 *param_4,uint *param_5)

{
  if ((param_1 == 0) || (param_2 == 0)) {
    return 0;
  }
  if (((*(byte *)(param_2 + 9) & 1) == 0) ||
     (((param_3 == (undefined4 *)0x0 || (param_4 == (undefined4 *)0x0)) || (param_5 == (uint *)0x0))
     )) {
    return 0;
  }
  *param_3 = *(undefined4 *)(param_2 + 100);
  *param_4 = *(undefined4 *)(param_2 + 0x68);
  *param_5 = (uint)*(byte *)(param_2 + 0x6c);
  return 0x100;
}



/* 0x00222a00 png_get_pCAL */

undefined4
png_get_pCAL(int param_1,int param_2,undefined4 *param_3,undefined4 *param_4,undefined4 *param_5,
            uint *param_6,uint *param_7,undefined4 *param_8,undefined4 *param_9)

{
  if ((param_1 == 0) || (param_2 == 0)) {
    return 0;
  }
  if ((((((*(byte *)(param_2 + 9) & 4) == 0) || (param_3 == (undefined4 *)0x0)) ||
       (param_4 == (undefined4 *)0x0)) ||
      ((param_5 == (undefined4 *)0x0 || (param_6 == (uint *)0x0)))) ||
     ((param_7 == (uint *)0x0 || ((param_8 == (undefined4 *)0x0 || (param_9 == (undefined4 *)0x0))))
     )) {
    return 0;
  }
  *param_3 = *(undefined4 *)(param_2 + 0xa0);
  *param_4 = *(undefined4 *)(param_2 + 0xa4);
  *param_5 = *(undefined4 *)(param_2 + 0xa8);
  *param_6 = (uint)*(byte *)(param_2 + 0xb4);
  *param_7 = (uint)*(byte *)(param_2 + 0xb5);
  *param_8 = *(undefined4 *)(param_2 + 0xac);
  *param_9 = *(undefined4 *)(param_2 + 0xb0);
  return 0x400;
}



/* 0x00222ad0 png_get_sCAL */

undefined4
png_get_sCAL(int param_1,int param_2,uint *param_3,undefined8 *param_4,undefined8 *param_5)

{
  if (((param_1 == 0) || (param_2 == 0)) || ((*(byte *)(param_2 + 9) & 0x40) == 0)) {
    return 0;
  }
  *param_3 = (uint)*(byte *)(param_2 + 0xdc);
  *param_4 = *(undefined8 *)(param_2 + 0xe0);
  *param_5 = *(undefined8 *)(param_2 + 0xe8);
  return 0x4000;
}



/* 0x00222b30 png_get_pHYs */

undefined4
png_get_pHYs(int param_1,int param_2,undefined4 *param_3,undefined4 *param_4,uint *param_5)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (((param_1 != 0) && (param_2 != 0)) && ((*(byte *)(param_2 + 8) & 0x80) != 0)) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *(undefined4 *)(param_2 + 0x70);
      uVar1 = 0x80;
    }
    if (param_4 != (undefined4 *)0x0) {
      *param_4 = *(undefined4 *)(param_2 + 0x74);
      uVar1 = 0x80;
    }
    if (param_5 != (uint *)0x0) {
      *param_5 = (uint)*(byte *)(param_2 + 0x78);
      return 0x80;
    }
  }
  return uVar1;
}



/* 0x00222ba0 png_get_PLTE */

undefined4 png_get_PLTE(int param_1,int param_2,undefined4 *param_3,uint *param_4)

{
  if ((((param_1 == 0) || (param_2 == 0)) || ((*(byte *)(param_2 + 8) & 8) == 0)) ||
     (param_3 == (undefined4 *)0x0)) {
    return 0;
  }
  *param_3 = *(undefined4 *)(param_2 + 0x10);
  *param_4 = (uint)*(ushort *)(param_2 + 0x14);
  return 8;
}



/* 0x00222bf0 png_get_sBIT */

undefined4 png_get_sBIT(int param_1,int param_2,int *param_3)

{
  if ((((param_1 == 0) || (param_2 == 0)) || ((*(byte *)(param_2 + 8) & 2) == 0)) ||
     (param_3 == (int *)0x0)) {
    return 0;
  }
  *param_3 = param_2 + 0x44;
  return 2;
}



/* 0x00222c30 png_get_text */

int png_get_text(int param_1,int param_2,undefined4 *param_3,int *param_4)

{
  int iVar1;
  
  if (((param_1 == 0) || (param_2 == 0)) || (iVar1 = *(int *)(param_2 + 0x30), iVar1 < 1)) {
    if (param_4 == (int *)0x0) {
      return 0;
    }
    *param_4 = 0;
    iVar1 = 0;
  }
  else {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *(undefined4 *)(param_2 + 0x38);
      iVar1 = *(int *)(param_2 + 0x30);
    }
    if (param_4 != (int *)0x0) {
      *param_4 = iVar1;
      return *(int *)(param_2 + 0x30);
    }
  }
  return iVar1;
}



/* 0x00222c90 png_get_tIME */

undefined4 png_get_tIME(int param_1,int param_2,int *param_3)

{
  if ((((param_1 == 0) || (param_2 == 0)) || ((*(byte *)(param_2 + 9) & 2) == 0)) ||
     (param_3 == (int *)0x0)) {
    return 0;
  }
  *param_3 = param_2 + 0x3c;
  return 0x200;
}



/* 0x00222cd0 png_get_tRNS */

undefined4 png_get_tRNS(int param_1,int param_2,undefined4 *param_3,uint *param_4,int *param_5)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (((param_1 != 0) && (param_2 != 0)) && ((*(byte *)(param_2 + 8) & 0x10) != 0)) {
    if (*(char *)(param_2 + 0x19) == '\x03') {
      if (param_3 != (undefined4 *)0x0) {
        *param_3 = *(undefined4 *)(param_2 + 0x4c);
        uVar1 = 0x10;
      }
      if (param_5 != (int *)0x0) {
        *param_5 = param_2 + 0x50;
      }
    }
    else {
      if (param_5 != (int *)0x0) {
        *param_5 = param_2 + 0x50;
        uVar1 = 0x10;
      }
      if (param_3 != (undefined4 *)0x0) {
        *param_3 = 0;
      }
    }
    if (param_4 != (uint *)0x0) {
      *param_4 = (uint)*(ushort *)(param_2 + 0x16);
      uVar1 = 0x10;
    }
  }
  return uVar1;
}



/* 0x00222d60 png_get_unknown_chunks */

undefined4 png_get_unknown_chunks(int param_1,int param_2,undefined4 *param_3)

{
  if (((param_1 == 0) || (param_2 == 0)) || (param_3 == (undefined4 *)0x0)) {
    return 0;
  }
  *param_3 = *(undefined4 *)(param_2 + 0xbc);
  return *(undefined4 *)(param_2 + 0xc0);
}



/* 0x00222d90 png_get_rgb_to_gray_status */

undefined1 png_get_rgb_to_gray_status(int param_1)

{
  if (param_1 == 0) {
    return 0;
  }
  return *(undefined1 *)(param_1 + 0x210);
}



/* 0x00222db0 png_get_user_chunk_ptr */

undefined4 png_get_user_chunk_ptr(int param_1)

{
  if (param_1 == 0) {
    return 0;
  }
  return *(undefined4 *)(param_1 + 0x200);
}



/* 0x00222dd0 png_get_compression_buffer_size */

undefined4 png_get_compression_buffer_size(int param_1)

{
  if (param_1 == 0) {
    return 0;
  }
  return *(undefined4 *)(param_1 + 0x98);
}



/* 0x00222df0 png_get_asm_flags */

undefined4 png_get_asm_flags(void)

{
  return 0;
}



/* 0x00222e00 png_get_asm_flagmask */

undefined4 png_get_asm_flagmask(void)

{
  return 0;
}



/* 0x00222e10 png_get_mmx_flagmask */

undefined4 png_get_mmx_flagmask(undefined4 param_1,undefined4 *param_2)

{
  *param_2 = 0xffffffff;
  return 0;
}



/* 0x00222e20 png_get_mmx_bitdepth_threshold */

undefined4 png_get_mmx_bitdepth_threshold(void)

{
  return 0;
}



/* 0x00222e30 png_get_mmx_rowbytes_threshold */

undefined4 png_get_mmx_rowbytes_threshold(void)

{
  return 0;
}



/* 0x00222e40 png_get_user_width_max */

undefined4 png_get_user_width_max(int param_1)

{
  if (param_1 == 0) {
    return 0;
  }
  return *(undefined4 *)(param_1 + 0x24c);
}



/* 0x00222e60 png_get_user_height_max */

undefined4 png_get_user_height_max(int param_1)

{
  if (param_1 == 0) {
    return 0;
  }
  return *(undefined4 *)(param_1 + 0x250);
}



/* 0x00222e80 png_create_struct_2 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void * png_create_struct_2(int param_1,code *param_2,undefined4 param_3)

{
  void *__s;
  size_t __size;
  undefined1 local_274 [556];
  undefined4 local_48;
  undefined4 uStack_10;
  
  uStack_10 = 0x232e88;
  if (param_1 == 2) {
    __size = 0x120;
  }
  else {
    __size = 0x268;
    if (param_1 != 1) {
      return (void *)0x0;
    }
  }
  if (param_2 == (code *)0x0) {
    __s = malloc(__size);
    if (__s == (void *)0x0) {
      return (void *)0x0;
    }
  }
  else {
    local_48 = param_3;
    __s = (void *)(*param_2)(local_274,__size);
    if (__s == (void *)0x0) {
      return (void *)0x0;
    }
  }
  memset(__s,0,__size);
  return __s;
}



/* 0x00222f20 png_create_struct */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void png_create_struct(undefined4 param_1)

{
  png_create_struct_2(param_1,0,0);
  return;
}



/* 0x00222f60 png_destroy_struct_2 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void png_destroy_struct_2(void *param_1,code *param_2,undefined4 param_3)

{
  undefined1 local_274 [556];
  undefined4 local_48;
  undefined4 uStack_8;
  
  uStack_8 = 0x232f66;
  if (param_1 != (void *)0x0) {
    if (param_2 == (code *)0x0) {
      free(param_1);
      return;
    }
    local_48 = param_3;
    (*param_2)(local_274,param_1);
  }
  return;
}



/* 0x00222fd0 png_destroy_struct */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void png_destroy_struct(undefined4 param_1)

{
  png_destroy_struct_2(param_1,0,0);
  return;
}



/* 0x00223010 png_malloc_default */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void * png_malloc_default(int param_1,size_t param_2)

{
  void *pvVar1;
  
  if ((param_1 == 0) || (param_2 == 0)) {
    return (void *)0x0;
  }
  pvVar1 = malloc(param_2);
  return pvVar1;
}



/* 0x00223050 png_malloc */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

int png_malloc(int param_1,int param_2)

{
  int iVar1;
  
  if ((param_1 == 0) || (param_2 == 0)) {
    return 0;
  }
  if (*(code **)(param_1 + 0x230) == (code *)0x0) {
    iVar1 = png_malloc_default(param_1,param_2);
  }
  else {
    iVar1 = (**(code **)(param_1 + 0x230))();
  }
  if (iVar1 == 0) {
    if ((*(byte *)(param_1 + 0x56) & 0x10) != 0) {
      return 0;
    }
    png_error(param_1,"Out of Memory!");
  }
  return iVar1;
}



/* 0x002230d0 png_free_default */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void png_free_default(int param_1,void *param_2)

{
  if ((param_1 == 0) || (param_2 == (void *)0x0)) {
    return;
  }
  free(param_2);
  return;
}



/* 0x00223110 png_free */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void png_free(int param_1,int param_2)

{
  if ((param_1 != 0) && (param_2 != 0)) {
    if (*(code **)(param_1 + 0x234) == (code *)0x0) {
      png_free_default(param_1,param_2);
      return;
    }
    (**(code **)(param_1 + 0x234))();
  }
  return;
}



/* 0x00223160 png_malloc_warn */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

undefined4 png_malloc_warn(int param_1,undefined4 param_2)

{
  uint uVar1;
  undefined4 uVar2;
  
  if (param_1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar1 = *(uint *)(param_1 + 0x54);
    *(uint *)(param_1 + 0x54) = uVar1 | 0x100000;
    uVar2 = png_malloc(param_1,param_2);
    *(uint *)(param_1 + 0x54) = uVar1;
  }
  return uVar2;
}



/* 0x002231b0 png_memcpy_check */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void png_memcpy_check(undefined4 param_1,void *param_2,void *param_3,size_t param_4)

{
  memcpy(param_2,param_3,param_4);
  return;
}



/* 0x002231f0 png_memset_check */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void png_memset_check(undefined4 param_1,void *param_2,int param_3,size_t param_4)

{
  memset(param_2,param_3,param_4);
  return;
}



/* 0x00223230 png_set_mem_fn */

void png_set_mem_fn(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 != 0) {
    *(undefined4 *)(param_1 + 0x22c) = param_2;
    *(undefined4 *)(param_1 + 0x230) = param_3;
    *(undefined4 *)(param_1 + 0x234) = param_4;
  }
  return;
}



/* 0x00223260 png_get_mem_ptr */

undefined4 png_get_mem_ptr(int param_1)

{
  if (param_1 == 0) {
    return 0;
  }
  return *(undefined4 *)(param_1 + 0x22c);
}



/* 0x00223280 png_create_read_struct_2 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Removing unreachable block (ram,0x00233597) */
/* WARNING: Removing unreachable block (ram,0x002335a6) */
/* WARNING: Removing unreachable block (ram,0x002335b4) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

__jmp_buf_tag *
png_create_read_struct_2
          (char *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
          ,undefined4 param_6,undefined4 param_7)

{
  char cVar1;
  __jmp_buf_tag *__env;
  int iVar2;
  ulong uVar3;
  char local_70 [80];
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0x233289;
  local_20 = ___stack_chk_guard;
  __env = (__jmp_buf_tag *)png_create_struct_2(1,param_6,param_5);
  if (__env == (__jmp_buf_tag *)0x0) {
    __env = (__jmp_buf_tag *)0x0;
    goto LAB_00233510;
  }
  __env[3].__saved_mask.__val[0x17] = (ulong)sys::Engine::~Engine;
  __env[3].__saved_mask.__val[0x18] = (ulong)sys::Engine::~Engine;
  iVar2 = setjmp(__env);
  if (iVar2 != 0) {
    png_free(__env,(__env->__saved_mask).__val[0x1e]);
    (__env->__saved_mask).__val[0x1e] = 0;
    png_destroy_struct_2(__env,param_7,param_5);
    __env = (__jmp_buf_tag *)0x0;
    goto LAB_00233510;
  }
  png_set_mem_fn(__env,param_5,param_6,param_7);
  png_set_error_fn(__env,param_2,param_3,param_4);
  uVar3 = (__env->__saved_mask).__val[0xe];
  iVar2 = 0;
  do {
    cVar1 = (&png_libpng_ver)[iVar2];
    if (param_1[iVar2] != cVar1) {
      uVar3 = uVar3 | 0x20000;
      (__env->__saved_mask).__val[0xe] = uVar3;
    }
    iVar2 = iVar2 + 1;
  } while (cVar1 != '\0');
  if ((uVar3 & 0x20000) != 0) {
    if (param_1 != (char *)0x0) {
      if ((*param_1 == '1') && (param_1[2] == '2')) goto LAB_00233455;
      snprintf(local_70,0x50,"Application was compiled with png.h from libpng-%.20s",param_1);
      png_warning(__env,local_70);
    }
    snprintf(local_70,0x50,"Application  is  running with png.c from libpng-%.20s","1.2.24");
    png_warning(__env,local_70);
    (__env->__saved_mask).__val[0xe] = 0;
    png_error(__env,"Incompatible libpng version in application and library");
  }
LAB_00233455:
  (__env->__saved_mask).__val[0x1f] = 0x2000;
  uVar3 = png_malloc(__env,0x2000);
  (__env->__saved_mask).__val[0x1e] = uVar3;
  (__env->__saved_mask).__val[0x1a] = (ulong)__env;
  (__env->__saved_mask).__val[0x18] = (ulong)png_zalloc;
  (__env->__saved_mask).__val[0x19] = (ulong)png_zfree;
  iVar2 = inflateInit_((__env->__saved_mask).__val + 0x10,"1.2.3",0x38);
  if (iVar2 == -4) {
LAB_00233558:
    png_error(__env,"zlib memory error");
  }
  else if (iVar2 < -3) {
    if (iVar2 == -6) {
      png_error(__env,"zlib version error");
    }
    else {
LAB_00233578:
      png_error(__env,"Unknown zlib error");
    }
  }
  else {
    if (iVar2 == -2) goto LAB_00233558;
    if (iVar2 != 0) goto LAB_00233578;
  }
  (__env->__saved_mask).__val[0x13] = (__env->__saved_mask).__val[0x1e];
  (__env->__saved_mask).__val[0x14] = (__env->__saved_mask).__val[0x1f];
  png_set_read_fn(__env,0,0);
  iVar2 = setjmp(__env);
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
LAB_00233510:
  if (local_20 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    FUN_000953c0();
  }
  return __env;
}



/* 0x00223630 png_create_read_struct */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void png_create_read_struct
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  png_create_read_struct_2(param_1,param_2,param_3,param_4,0,0,0);
  return;
}



/* 0x00223690 png_read_init_3 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void png_read_init_3(undefined4 *param_1,int param_2,uint param_3)

{
  char *pcVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int iVar11;
  undefined4 uVar12;
  undefined4 *puVar13;
  uint uVar14;
  uint uVar15;
  undefined4 *puVar16;
  bool bVar17;
  byte bVar18;
  
  bVar18 = 0;
  puVar13 = (undefined4 *)*param_1;
  if (puVar13 == (undefined4 *)0x0) {
    return;
  }
  iVar11 = 0;
  do {
    pcVar1 = (char *)(param_2 + iVar11);
    if (*pcVar1 != (&png_libpng_ver)[iVar11]) {
      puVar13[0xb] = 0;
      png_warning(puVar13,"Application uses deprecated png_read_init() and should be recompiled.");
      break;
    }
    iVar11 = iVar11 + 1;
  } while (*pcVar1 != '\0');
  uVar12 = *puVar13;
  uVar2 = puVar13[1];
  uVar3 = puVar13[2];
  uVar4 = puVar13[3];
  uVar5 = puVar13[4];
  uVar6 = puVar13[5];
  uVar7 = puVar13[6];
  uVar8 = puVar13[7];
  uVar9 = puVar13[8];
  uVar10 = puVar13[9];
  if (param_3 < 0x268) {
    png_destroy_struct(puVar13);
    puVar13 = (undefined4 *)png_create_struct(1);
    *param_1 = puVar13;
  }
  bVar17 = ((uint)puVar13 & 1) != 0;
  uVar15 = 0x268;
  puVar16 = puVar13;
  if (bVar17) {
    *(undefined1 *)puVar13 = 0;
    puVar16 = (undefined4 *)((int)puVar13 + 1);
    uVar15 = 0x267;
  }
  if (((uint)puVar16 & 2) != 0) {
    *(undefined2 *)puVar16 = 0;
    uVar15 = uVar15 - 2;
    puVar16 = (undefined4 *)((int)puVar16 + 2);
  }
  for (uVar14 = uVar15 >> 2; uVar14 != 0; uVar14 = uVar14 - 1) {
    *puVar16 = 0;
    puVar16 = puVar16 + (uint)bVar18 * -2 + 1;
  }
  if ((uVar15 & 2) != 0) {
    *(undefined2 *)puVar16 = 0;
    puVar16 = (undefined4 *)((int)puVar16 + 2);
  }
  if (bVar17) {
    *(undefined1 *)puVar16 = 0;
  }
  puVar13[0x93] = sys::Engine::~Engine;
  puVar13[0x94] = sys::Engine::~Engine;
  *puVar13 = uVar12;
  puVar13[0x26] = 0x2000;
  puVar13[1] = uVar2;
  puVar13[2] = uVar3;
  puVar13[3] = uVar4;
  puVar13[4] = uVar5;
  puVar13[5] = uVar6;
  puVar13[6] = uVar7;
  puVar13[7] = uVar8;
  puVar13[8] = uVar9;
  puVar13[9] = uVar10;
  uVar12 = png_malloc(puVar13,0x2000);
  puVar13[0x25] = uVar12;
  puVar13[0x21] = puVar13;
  puVar13[0x1f] = png_zalloc;
  puVar13[0x20] = png_zfree;
  iVar11 = inflateInit_(puVar13 + 0x17,"1.2.3",0x38);
  if (iVar11 == -4) {
LAB_002338e0:
    png_error(puVar13,"zlib memory");
  }
  else {
    if (iVar11 < -3) {
      if (iVar11 == -6) {
        png_error(puVar13,"zlib version");
        goto LAB_00233846;
      }
    }
    else {
      if (iVar11 == -2) goto LAB_002338e0;
      if (iVar11 == 0) goto LAB_00233846;
    }
    png_error(puVar13,"Unknown zlib error");
  }
LAB_00233846:
  puVar13[0x1a] = puVar13[0x25];
  puVar13[0x1b] = puVar13[0x26];
  png_set_read_fn(puVar13,0,0);
  return;
}



/* 0x00223930 png_read_init_2 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void png_read_init_2(int param_1,char *param_2,uint param_3,uint param_4)

{
  int local_80 [4];
  char local_70 [80];
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0x233939;
  local_20 = ___stack_chk_guard;
  local_80[0] = param_1;
  if (param_1 != 0) {
    if ((param_3 < 0x268) || (param_4 < 0x120)) {
      *(undefined4 *)(param_1 + 0x2c) = 0;
      if (param_2 != (char *)0x0) {
        snprintf(local_70,0x50,"Application was compiled with png.h from libpng-%.20s",param_2);
        png_warning(local_80[0],local_70);
      }
      snprintf(local_70,0x50,"Application  is  running with png.c from libpng-%.20s","1.2.24");
      png_warning(local_80[0],local_70);
      if (param_3 < 0x268) {
        *(undefined4 *)(local_80[0] + 0x28) = 0;
        *(undefined4 *)(local_80[0] + 0x54) = 0;
        png_error(local_80[0],
                  "The png struct allocated by the application for reading is too small.");
      }
      if (param_4 < 0x120) {
        *(undefined4 *)(local_80[0] + 0x28) = 0;
        *(undefined4 *)(local_80[0] + 0x54) = 0;
        png_error(local_80[0],"The info struct allocated by application for reading is too small.");
      }
    }
    png_read_init_3(local_80,param_2,param_3);
  }
  if (local_20 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    FUN_000953c0();
  }
  return;
}



/* 0x00223ab0 png_read_init */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void png_read_init(undefined4 param_1)

{
  png_read_init_2(param_1,"1.0.6 or earlier",0,0);
  return;
}



/* 0x00223af0 png_read_info */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void png_read_info(int param_1,int param_2)

{
  void *__s1;
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined1 local_20 [12];
  undefined4 uStack_14;
  
  uStack_14 = 0x233af9;
  if (param_1 == 0) {
    return;
  }
  if (*(byte *)(param_1 + 0x114) < 8) {
    uVar4 = (uint)*(byte *)(param_1 + 0x114);
    png_read_data(param_1,param_2 + uVar4 + 0x20,8 - uVar4);
    *(undefined1 *)(param_1 + 0x114) = 8;
    iVar2 = param_2 + 0x20;
    iVar3 = png_sig_cmp(iVar2,uVar4,8 - uVar4,iVar2);
    if (iVar3 != 0) {
      if ((uVar4 < 4) && (iVar2 = png_sig_cmp(iVar2,uVar4,4 - uVar4), iVar2 != 0)) {
        png_error(param_1,"Not a PNG file");
      }
      else {
        png_error(param_1,"PNG file corrupted by ASCII conversion");
      }
    }
    if (uVar4 < 3) {
      *(uint *)(param_1 + 0x50) = *(uint *)(param_1 + 0x50) | 0x1000;
    }
  }
  __s1 = (void *)(param_1 + 0x104);
  while( true ) {
    while( true ) {
      while( true ) {
        while( true ) {
          while( true ) {
            png_read_data(param_1,local_20,4);
            uVar1 = png_get_uint_31(param_1,local_20);
            png_reset_crc(param_1);
            png_crc_read(param_1,__s1,4);
            iVar2 = memcmp(__s1,&png_IDAT,4);
            if ((iVar2 == 0) && ((*(uint *)(param_1 + 0x50) & 8) != 0)) {
              *(uint *)(param_1 + 0x50) = *(uint *)(param_1 + 0x50) | 0x2000;
            }
            iVar2 = memcmp(__s1,&png_IHDR,4);
            if (iVar2 != 0) break;
            png_handle_IHDR(param_1,param_2,uVar1);
          }
          iVar2 = memcmp(__s1,&png_IEND,4);
          if (iVar2 != 0) break;
          png_handle_IEND(param_1,param_2,uVar1);
        }
        iVar2 = png_handle_as_unknown(param_1,__s1);
        if (iVar2 == 0) break;
        iVar2 = memcmp(__s1,&png_IDAT,4);
        if (iVar2 == 0) {
          *(uint *)(param_1 + 0x50) = *(uint *)(param_1 + 0x50) | 4;
        }
        png_handle_unknown(param_1,param_2,uVar1);
        iVar2 = memcmp(__s1,&png_PLTE,4);
        if (iVar2 == 0) {
          *(uint *)(param_1 + 0x50) = *(uint *)(param_1 + 0x50) | 2;
        }
        else {
          iVar2 = memcmp(__s1,&png_IDAT,4);
          if (iVar2 == 0) {
            if ((*(uint *)(param_1 + 0x50) & 1) == 0) {
              png_error(param_1,"Missing IHDR before IDAT");
              return;
            }
            if ((*(char *)(param_1 + 0x10e) == '\x03') && ((*(uint *)(param_1 + 0x50) & 2) == 0)) {
              png_error(param_1,"Missing PLTE before IDAT");
            }
            return;
          }
        }
      }
      iVar2 = memcmp(__s1,&png_PLTE,4);
      if (iVar2 != 0) break;
      png_handle_PLTE(param_1,param_2,uVar1);
    }
    iVar2 = memcmp(__s1,&png_IDAT,4);
    if (iVar2 == 0) break;
    iVar2 = memcmp(__s1,&png_bKGD,4);
    if (iVar2 == 0) {
      png_handle_bKGD(param_1,param_2,uVar1);
    }
    else {
      iVar2 = memcmp(__s1,&png_cHRM,4);
      if (iVar2 == 0) {
        png_handle_cHRM(param_1,param_2,uVar1);
      }
      else {
        iVar2 = memcmp(__s1,&png_gAMA,4);
        if (iVar2 == 0) {
          png_handle_gAMA(param_1,param_2,uVar1);
        }
        else {
          iVar2 = memcmp(__s1,&png_hIST,4);
          if (iVar2 == 0) {
            png_handle_hIST(param_1,param_2,uVar1);
          }
          else {
            iVar2 = memcmp(__s1,&png_oFFs,4);
            if (iVar2 == 0) {
              png_handle_oFFs(param_1,param_2,uVar1);
            }
            else {
              iVar2 = memcmp(__s1,&png_pCAL,4);
              if (iVar2 == 0) {
                png_handle_pCAL(param_1,param_2,uVar1);
              }
              else {
                iVar2 = memcmp(__s1,&png_sCAL,4);
                if (iVar2 == 0) {
                  png_handle_sCAL(param_1,param_2,uVar1);
                }
                else {
                  iVar2 = memcmp(__s1,&png_pHYs,4);
                  if (iVar2 == 0) {
                    png_handle_pHYs(param_1,param_2,uVar1);
                  }
                  else {
                    iVar2 = memcmp(__s1,&png_sBIT,4);
                    if (iVar2 == 0) {
                      png_handle_sBIT(param_1,param_2,uVar1);
                    }
                    else {
                      iVar2 = memcmp(__s1,&png_sRGB,4);
                      if (iVar2 == 0) {
                        png_handle_sRGB(param_1,param_2,uVar1);
                      }
                      else {
                        iVar2 = memcmp(__s1,&png_iCCP,4);
                        if (iVar2 == 0) {
                          png_handle_iCCP(param_1,param_2,uVar1);
                        }
                        else {
                          iVar2 = memcmp(__s1,&png_sPLT,4);
                          if (iVar2 == 0) {
                            png_handle_sPLT(param_1,param_2,uVar1);
                          }
                          else {
                            iVar2 = memcmp(__s1,&png_tEXt,4);
                            if (iVar2 == 0) {
                              png_handle_tEXt(param_1,param_2,uVar1);
                            }
                            else {
                              iVar2 = memcmp(__s1,&png_tIME,4);
                              if (iVar2 == 0) {
                                png_handle_tIME(param_1,param_2,uVar1);
                              }
                              else {
                                iVar2 = memcmp(__s1,&png_tRNS,4);
                                if (iVar2 == 0) {
                                  png_handle_tRNS(param_1,param_2,uVar1);
                                }
                                else {
                                  iVar2 = memcmp(__s1,&png_zTXt,4);
                                  if (iVar2 == 0) {
                                    png_handle_zTXt();
                                  }
                                  else {
                                    png_handle_unknown(param_1,param_2,uVar1);
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  uVar4 = *(uint *)(param_1 + 0x50);
  if ((uVar4 & 1) == 0) {
    png_error(param_1,"Missing IHDR before IDAT");
    uVar4 = *(uint *)(param_1 + 0x50);
  }
  else if ((*(char *)(param_1 + 0x10e) == '\x03') && ((uVar4 & 2) == 0)) {
    png_error(param_1,"Missing PLTE before IDAT");
    uVar4 = *(uint *)(param_1 + 0x50);
  }
  *(uint *)(param_1 + 0x50) = uVar4 | 4;
  *(undefined4 *)(param_1 + 0xf4) = uVar1;
  return;
}



/* 0x002242b0 png_read_update_info */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void png_read_update_info(int param_1,undefined4 param_2)

{
  if (param_1 != 0) {
    if ((*(byte *)(param_1 + 0x54) & 0x40) == 0) {
      png_read_start_row(param_1);
    }
    else {
      png_warning(param_1,"Ignoring extra png_read_update_info() call; row buffer not reallocated");
    }
    png_read_transform_info(param_1,param_2);
  }
  return;
}



/* 0x00224310 png_start_read_image */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void png_start_read_image(int param_1)

{
  if ((param_1 != 0) && ((*(byte *)(param_1 + 0x54) & 0x40) == 0)) {
    png_read_start_row(param_1);
  }
  return;
}



/* 0x00224340 png_read_row */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void png_read_row(int param_1,int param_2,int param_3)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  uint uVar6;
  undefined1 local_20 [12];
  undefined4 uStack_14;
  
  uStack_14 = 0x234349;
  if (param_1 == 0) {
    return;
  }
  if ((*(byte *)(param_1 + 0x54) & 0x40) == 0) {
    png_read_start_row(param_1);
  }
  if ((*(char *)(param_1 + 0x10b) == '\0') || ((*(byte *)(param_1 + 0x58) & 2) == 0)) {
LAB_00234376:
    if ((*(byte *)(param_1 + 0x50) & 4) == 0) {
      png_error(param_1,"Invalid attempt to read row data");
    }
    *(undefined4 *)(param_1 + 0x68) = *(undefined4 *)(param_1 + 0xd4);
    *(undefined4 *)(param_1 + 0x6c) = *(undefined4 *)(param_1 + 0xc4);
    do {
      if (*(int *)(param_1 + 0x60) == 0) {
        uVar4 = *(uint *)(param_1 + 0xf4);
        if (uVar4 == 0) {
          do {
            while( true ) {
              png_crc_finish(param_1,0);
              png_read_data(param_1,local_20,4);
              uVar2 = png_get_uint_31(param_1,local_20);
              *(undefined4 *)(param_1 + 0xf4) = uVar2;
              png_reset_crc(param_1);
              png_crc_read(param_1,(void *)(param_1 + 0x104),4);
              iVar3 = memcmp((void *)(param_1 + 0x104),&png_IDAT,4);
              if (iVar3 == 0) break;
              png_error(param_1,"Not enough image data");
              uVar4 = *(uint *)(param_1 + 0xf4);
              if (uVar4 != 0) goto LAB_0023446c;
            }
            uVar4 = *(uint *)(param_1 + 0xf4);
          } while (uVar4 == 0);
        }
LAB_0023446c:
        uVar6 = *(uint *)(param_1 + 0x98);
        *(uint *)(param_1 + 0x60) = uVar6;
        *(undefined4 *)(param_1 + 0x5c) = *(undefined4 *)(param_1 + 0x94);
        if (uVar4 < uVar6) {
          *(uint *)(param_1 + 0x60) = uVar4;
          uVar6 = uVar4;
        }
        png_crc_read(param_1,*(undefined4 *)(param_1 + 0x94),uVar6);
        *(int *)(param_1 + 0xf4) = *(int *)(param_1 + 0xf4) - *(int *)(param_1 + 0x60);
      }
      iVar3 = inflate(param_1 + 0x5c,1);
      if (iVar3 == 1) {
        if (((*(int *)(param_1 + 0x6c) != 0) || (*(int *)(param_1 + 0x60) != 0)) ||
           (*(int *)(param_1 + 0xf4) != 0)) {
          png_error(param_1,"Extra compressed data");
        }
        *(uint *)(param_1 + 0x50) = *(uint *)(param_1 + 0x50) | 8;
        *(uint *)(param_1 + 0x54) = *(uint *)(param_1 + 0x54) | 0x20;
        goto LAB_002344e6;
      }
      if (iVar3 != 0) {
        pcVar5 = "Decompression error";
        if (*(char **)(param_1 + 0x74) != (char *)0x0) {
          pcVar5 = *(char **)(param_1 + 0x74);
        }
        png_error(param_1,pcVar5);
      }
      if (*(int *)(param_1 + 0x6c) == 0) {
LAB_002344e6:
        iVar3 = *(int *)(param_1 + 200);
        *(undefined1 *)(param_1 + 0xf0) = *(undefined1 *)(param_1 + 0x10e);
        *(int *)(param_1 + 0xe8) = iVar3;
        *(undefined1 *)(param_1 + 0xf2) = *(undefined1 *)(param_1 + 0x112);
        *(undefined1 *)(param_1 + 0xf1) = *(undefined1 *)(param_1 + 0x10f);
        bVar1 = *(byte *)(param_1 + 0x111);
        *(byte *)(param_1 + 0xf3) = bVar1;
        if (bVar1 < 8) {
          uVar4 = (uint)bVar1 * iVar3 + 7 >> 3;
        }
        else {
          uVar4 = (uint)(bVar1 >> 3) * iVar3;
        }
        *(uint *)(param_1 + 0xec) = uVar4;
        pcVar5 = *(char **)(param_1 + 0xd4);
        if (*pcVar5 != '\0') {
          png_read_filter_row(param_1,param_1 + 0xe8,pcVar5 + 1,*(int *)(param_1 + 0xd0) + 1,*pcVar5
                             );
          pcVar5 = *(char **)(param_1 + 0xd4);
        }
        png_memcpy_check(param_1,*(undefined4 *)(param_1 + 0xd0),pcVar5,*(int *)(param_1 + 0xc0) + 1
                        );
        if (((*(byte *)(param_1 + 0x218) & 4) != 0) && (*(char *)(param_1 + 0x220) == '@')) {
          png_do_read_intrapixel(param_1 + 0xe8,*(int *)(param_1 + 0xd4) + 1);
        }
        if ((*(int *)(param_1 + 0x58) != 0) || ((*(byte *)(param_1 + 0x56) & 0x40) != 0)) {
          png_do_read_transformations(param_1);
        }
        if ((*(char *)(param_1 + 0x10b) == '\0') || ((*(byte *)(param_1 + 0x58) & 2) == 0)) {
          if (param_2 != 0) {
            png_combine_row(param_1,param_2,0xff);
          }
          if (param_3 != 0) {
            png_combine_row(param_1,param_3,0xff);
          }
        }
        else {
          if (*(byte *)(param_1 + 0x10c) < 6) {
            png_do_read_interlace(param_1);
          }
          if (param_3 != 0) {
            png_combine_row(param_1,param_3,
                            *(undefined4 *)
                             (png_pass_dsp_mask + (uint)*(byte *)(param_1 + 0x10c) * 4));
          }
          if (param_2 != 0) {
            png_combine_row(param_1,param_2,
                            *(undefined4 *)(png_pass_mask + (uint)*(byte *)(param_1 + 0x10c) * 4));
          }
        }
        png_read_finish_row(param_1);
        if (*(code **)(param_1 + 0x180) != (code *)0x0) {
          (**(code **)(param_1 + 0x180))
                    (param_1,*(undefined4 *)(param_1 + 0xcc),*(undefined1 *)(param_1 + 0x10c));
        }
        return;
      }
    } while( true );
  }
  switch(*(undefined1 *)(param_1 + 0x10c)) {
  case 0:
    if ((*(byte *)(param_1 + 0xcc) & 7) == 0) goto LAB_00234376;
    if (param_3 == 0) goto code_r0x002347d6;
    uVar2 = 0xff;
    break;
  case 1:
    if (((*(byte *)(param_1 + 0xcc) & 7) == 0) && (4 < *(uint *)(param_1 + 0xb0)))
    goto LAB_00234376;
    if (param_3 == 0) goto code_r0x002347d6;
    uVar2 = 0xf;
    break;
  case 2:
    if ((*(uint *)(param_1 + 0xcc) & 7) == 4) goto LAB_00234376;
    if ((param_3 == 0) || ((*(uint *)(param_1 + 0xcc) & 4) == 0)) goto code_r0x002347d6;
    uVar2 = 0xff;
    break;
  case 3:
    if (((*(byte *)(param_1 + 0xcc) & 3) == 0) && (2 < *(uint *)(param_1 + 0xb0)))
    goto LAB_00234376;
    if (param_3 == 0) goto code_r0x002347d6;
    uVar2 = 0x33;
    break;
  case 4:
    if ((*(uint *)(param_1 + 0xcc) & 3) == 2) goto LAB_00234376;
    if ((param_3 == 0) || ((*(uint *)(param_1 + 0xcc) & 2) == 0)) goto code_r0x002347d6;
    uVar2 = 0xff;
    break;
  case 5:
    if (((*(byte *)(param_1 + 0xcc) & 1) == 0) && (1 < *(uint *)(param_1 + 0xb0)))
    goto LAB_00234376;
    if (param_3 == 0) goto code_r0x002347d6;
    uVar2 = 0x55;
    break;
  case 6:
    if ((*(byte *)(param_1 + 0xcc) & 1) != 0) goto LAB_00234376;
    goto code_r0x002347d6;
  default:
    goto LAB_00234376;
  }
  png_combine_row(param_1,param_3,uVar2);
code_r0x002347d6:
  png_read_finish_row(param_1);
  return;
}



/* 0x002248e0 png_read_rows */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void png_read_rows(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_1 != 0) {
    if (param_2 == 0) {
      if ((param_3 != 0) && (param_4 != 0)) {
        iVar3 = 0;
        do {
          iVar1 = iVar3 * 4;
          iVar3 = iVar3 + 1;
          png_read_row(param_1,0,*(undefined4 *)(param_3 + iVar1));
        } while (iVar3 != param_4);
      }
    }
    else if (param_3 != 0) {
      if (param_4 != 0) {
        iVar3 = 0;
        do {
          iVar2 = iVar3 * 4;
          iVar1 = iVar3 * 4;
          iVar3 = iVar3 + 1;
          png_read_row(param_1,*(undefined4 *)(param_2 + iVar1),*(undefined4 *)(param_3 + iVar2));
        } while (iVar3 != param_4);
        return;
      }
    }
    else if (param_4 != 0) {
      iVar3 = 0;
      do {
        iVar1 = iVar3 * 4;
        iVar3 = iVar3 + 1;
        png_read_row(param_1,*(undefined4 *)(param_2 + iVar1),0);
      } while (iVar3 != param_4);
      return;
    }
  }
  return;
}



/* 0x002249d0 png_read_image */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void png_read_image(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int local_24;
  
  if (param_1 != 0) {
    iVar3 = png_set_interlace_handling(param_1);
    iVar2 = *(int *)(param_1 + 0xb4);
    *(int *)(param_1 + 0xb8) = iVar2;
    if (0 < iVar3) {
      local_24 = 0;
      do {
        if (iVar2 != 0) {
          iVar4 = 0;
          do {
            iVar1 = iVar4 * 4;
            iVar4 = iVar4 + 1;
            png_read_row(param_1,*(undefined4 *)(param_2 + iVar1),0);
          } while (iVar4 != iVar2);
        }
        local_24 = local_24 + 1;
      } while (local_24 != iVar3);
    }
  }
  return;
}



/* 0x00224a80 png_read_end */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void png_read_end(int param_1,undefined4 param_2)

{
  void *__s1;
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined1 local_20 [12];
  undefined4 uStack_14;
  
  uStack_14 = 0x234a89;
  if (param_1 != 0) {
    __s1 = (void *)(param_1 + 0x104);
    png_crc_finish(param_1,0);
    do {
      while( true ) {
        png_read_data(param_1,local_20,4);
        iVar2 = png_get_uint_31(param_1,local_20);
        png_reset_crc(param_1);
        png_crc_read(param_1,__s1,4);
        iVar3 = memcmp(__s1,&png_IHDR,4);
        if (iVar3 != 0) break;
        png_handle_IHDR(param_1,param_2,iVar2);
        uVar1 = *(uint *)(param_1 + 0x50);
LAB_00234ad7:
        if ((uVar1 & 0x10) != 0) {
          return;
        }
      }
      iVar3 = memcmp(__s1,&png_IEND,4);
      if (iVar3 == 0) {
        png_handle_IEND(param_1,param_2,iVar2);
        uVar1 = *(uint *)(param_1 + 0x50);
        goto LAB_00234ad7;
      }
      iVar3 = png_handle_as_unknown(param_1,__s1);
      if (iVar3 == 0) {
        iVar3 = memcmp(__s1,&png_IDAT,4);
        if (iVar3 == 0) {
          if ((iVar2 != 0) || ((*(byte *)(param_1 + 0x51) & 0x20) != 0)) {
            png_error(param_1,"Too many IDAT\'s found");
          }
          png_crc_finish(param_1,iVar2);
          uVar1 = *(uint *)(param_1 + 0x50);
        }
        else {
          iVar3 = memcmp(__s1,&png_PLTE,4);
          if (iVar3 == 0) {
            png_handle_PLTE(param_1,param_2,iVar2);
            uVar1 = *(uint *)(param_1 + 0x50);
          }
          else {
            iVar3 = memcmp(__s1,&png_bKGD,4);
            if (iVar3 == 0) {
              png_handle_bKGD(param_1,param_2,iVar2);
              uVar1 = *(uint *)(param_1 + 0x50);
            }
            else {
              iVar3 = memcmp(__s1,&png_cHRM,4);
              if (iVar3 == 0) {
                png_handle_cHRM(param_1,param_2,iVar2);
                uVar1 = *(uint *)(param_1 + 0x50);
              }
              else {
                iVar3 = memcmp(__s1,&png_gAMA,4);
                if (iVar3 == 0) {
                  png_handle_gAMA(param_1,param_2,iVar2);
                  uVar1 = *(uint *)(param_1 + 0x50);
                }
                else {
                  iVar3 = memcmp(__s1,&png_hIST,4);
                  if (iVar3 == 0) {
                    png_handle_hIST(param_1,param_2,iVar2);
                    uVar1 = *(uint *)(param_1 + 0x50);
                  }
                  else {
                    iVar3 = memcmp(__s1,&png_oFFs,4);
                    if (iVar3 == 0) {
                      png_handle_oFFs(param_1,param_2,iVar2);
                      uVar1 = *(uint *)(param_1 + 0x50);
                    }
                    else {
                      iVar3 = memcmp(__s1,&png_pCAL,4);
                      if (iVar3 == 0) {
                        png_handle_pCAL(param_1,param_2,iVar2);
                        uVar1 = *(uint *)(param_1 + 0x50);
                      }
                      else {
                        iVar3 = memcmp(__s1,&png_sCAL,4);
                        if (iVar3 == 0) {
                          png_handle_sCAL(param_1,param_2,iVar2);
                          uVar1 = *(uint *)(param_1 + 0x50);
                        }
                        else {
                          iVar3 = memcmp(__s1,&png_pHYs,4);
                          if (iVar3 == 0) {
                            png_handle_pHYs(param_1,param_2,iVar2);
                            uVar1 = *(uint *)(param_1 + 0x50);
                          }
                          else {
                            iVar3 = memcmp(__s1,&png_sBIT,4);
                            if (iVar3 == 0) {
                              png_handle_sBIT(param_1,param_2,iVar2);
                              uVar1 = *(uint *)(param_1 + 0x50);
                            }
                            else {
                              iVar3 = memcmp(__s1,&png_sRGB,4);
                              if (iVar3 == 0) {
                                png_handle_sRGB(param_1,param_2,iVar2);
                                uVar1 = *(uint *)(param_1 + 0x50);
                              }
                              else {
                                iVar3 = memcmp(__s1,&png_iCCP,4);
                                if (iVar3 == 0) {
                                  png_handle_iCCP(param_1,param_2,iVar2);
                                  uVar1 = *(uint *)(param_1 + 0x50);
                                }
                                else {
                                  iVar3 = memcmp(__s1,&png_sPLT,4);
                                  if (iVar3 == 0) {
                                    png_handle_sPLT(param_1,param_2,iVar2);
                                    uVar1 = *(uint *)(param_1 + 0x50);
                                  }
                                  else {
                                    iVar3 = memcmp(__s1,&png_tEXt,4);
                                    if (iVar3 == 0) {
                                      png_handle_tEXt(param_1,param_2,iVar2);
                                      uVar1 = *(uint *)(param_1 + 0x50);
                                    }
                                    else {
                                      iVar3 = memcmp(__s1,&png_tIME,4);
                                      if (iVar3 == 0) {
                                        png_handle_tIME(param_1,param_2,iVar2);
                                        uVar1 = *(uint *)(param_1 + 0x50);
                                      }
                                      else {
                                        iVar3 = memcmp(__s1,&png_tRNS,4);
                                        if (iVar3 == 0) {
                                          png_handle_tRNS(param_1,param_2,iVar2);
                                          uVar1 = *(uint *)(param_1 + 0x50);
                                        }
                                        else {
                                          iVar3 = memcmp(__s1,&png_zTXt,4);
                                          if (iVar3 == 0) {
                                            png_handle_zTXt();
                                            uVar1 = *(uint *)(param_1 + 0x50);
                                          }
                                          else {
                                            png_handle_unknown(param_1,param_2,iVar2);
                                            uVar1 = *(uint *)(param_1 + 0x50);
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
        goto LAB_00234ad7;
      }
      iVar3 = memcmp(__s1,&png_IDAT,4);
      if ((iVar3 == 0) && ((iVar2 != 0 || ((*(byte *)(param_1 + 0x51) & 0x20) != 0)))) {
        png_error(param_1,"Too many IDAT\'s found");
      }
      png_handle_unknown(param_1,param_2,iVar2);
      iVar2 = memcmp(__s1,&png_PLTE,4);
      uVar1 = *(uint *)(param_1 + 0x50);
      if (iVar2 != 0) goto LAB_00234ad7;
      *(uint *)(param_1 + 0x50) = uVar1 | 2;
    } while ((uVar1 & 0x10) == 0);
  }
  return;
}



/* 0x002250b0 png_read_destroy */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void png_read_destroy(undefined4 *param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  int iVar16;
  uint uVar17;
  uint uVar18;
  int iVar19;
  int iVar20;
  undefined4 *puVar21;
  bool bVar22;
  byte bVar23;
  
  bVar23 = 0;
  if (param_2 != 0) {
    png_info_destroy(param_1,param_2);
  }
  if (param_3 != 0) {
    png_info_destroy(param_1,param_3);
  }
  png_free(param_1,param_1[0x25]);
  png_free(param_1,param_1[0x8e]);
  png_free(param_1,param_1[0x34]);
  png_free(param_1,param_1[0x75]);
  png_free(param_1,param_1[0x76]);
  png_free(param_1,param_1[0x53]);
  png_free(param_1,param_1[0x54]);
  png_free(param_1,param_1[0x55]);
  uVar18 = param_1[0x7f];
  if ((uVar18 & 0x1000) == 0) {
    uVar17 = uVar18 & 0xffffefff;
    param_1[0x7f] = uVar17;
  }
  else {
    png_zfree(param_1,param_1[0x3f]);
    uVar18 = param_1[0x7f];
    uVar17 = uVar18 & 0xffffefff;
    param_1[0x7f] = uVar17;
  }
  if ((uVar18 & 0x2000) == 0) {
    uVar18 = uVar17 & 0xffffdfff;
    param_1[0x7f] = uVar18;
  }
  else {
    png_free(param_1,param_1[0x5c]);
    uVar17 = param_1[0x7f];
    uVar18 = uVar17 & 0xffffdfff;
    param_1[0x7f] = uVar18;
  }
  if ((uVar17 & 8) != 0) {
    png_free(param_1,param_1[0x77]);
    uVar18 = param_1[0x7f];
  }
  param_1[0x7f] = uVar18 & 0xfffffff7;
  iVar16 = param_1[0x56];
  if (iVar16 != 0) {
    iVar20 = 1 << (8U - (char)param_1[0x50] & 0x1f);
    if (0 < iVar20) {
      iVar19 = 0;
      do {
        iVar1 = iVar19 * 4;
        iVar19 = iVar19 + 1;
        png_free(param_1,*(undefined4 *)(iVar16 + iVar1));
        iVar16 = param_1[0x56];
      } while (iVar19 != iVar20);
    }
    png_free(param_1,iVar16);
  }
  iVar16 = param_1[0x57];
  if (iVar16 != 0) {
    iVar20 = 1 << (8U - (char)param_1[0x50] & 0x1f);
    if (0 < iVar20) {
      iVar19 = 0;
      do {
        iVar1 = iVar19 * 4;
        iVar19 = iVar19 + 1;
        png_free(param_1,*(undefined4 *)(iVar16 + iVar1));
        iVar16 = param_1[0x57];
      } while (iVar19 != iVar20);
    }
    png_free(param_1,iVar16);
  }
  iVar16 = param_1[0x58];
  if (iVar16 != 0) {
    iVar20 = 1 << (8U - (char)param_1[0x50] & 0x1f);
    if (0 < iVar20) {
      iVar19 = 0;
      do {
        iVar1 = iVar19 * 4;
        iVar19 = iVar19 + 1;
        png_free(param_1,*(undefined4 *)(iVar16 + iVar1));
        iVar16 = param_1[0x58];
      } while (iVar19 != iVar20);
    }
    png_free(param_1,iVar16);
  }
  png_free(param_1,param_1[0x7e]);
  inflateEnd(param_1 + 0x17);
  png_free(param_1,param_1[0x66]);
  png_free(param_1,param_1[0x73]);
  uVar2 = *param_1;
  bVar22 = ((uint)param_1 & 1) != 0;
  uVar3 = param_1[10];
  uVar18 = 0x268;
  uVar4 = param_1[1];
  uVar5 = param_1[2];
  uVar6 = param_1[3];
  uVar7 = param_1[4];
  uVar8 = param_1[5];
  uVar9 = param_1[6];
  uVar10 = param_1[7];
  uVar11 = param_1[8];
  uVar12 = param_1[9];
  uVar13 = param_1[0xb];
  uVar14 = param_1[0xc];
  uVar15 = param_1[0x8d];
  puVar21 = param_1;
  if (bVar22) {
    *(undefined1 *)param_1 = 0;
    puVar21 = (undefined4 *)((int)param_1 + 1);
    uVar18 = 0x267;
  }
  if (((uint)puVar21 & 2) != 0) {
    *(undefined2 *)puVar21 = 0;
    uVar18 = uVar18 - 2;
    puVar21 = (undefined4 *)((int)puVar21 + 2);
  }
  for (uVar17 = uVar18 >> 2; uVar17 != 0; uVar17 = uVar17 - 1) {
    *puVar21 = 0;
    puVar21 = puVar21 + (uint)bVar23 * -2 + 1;
  }
  if ((uVar18 & 2) != 0) {
    *(undefined2 *)puVar21 = 0;
    puVar21 = (undefined4 *)((int)puVar21 + 2);
  }
  if (bVar22) {
    *(undefined1 *)puVar21 = 0;
  }
  param_1[10] = uVar3;
  param_1[0xb] = uVar13;
  param_1[0xc] = uVar14;
  param_1[0x8d] = uVar15;
  *param_1 = uVar2;
  param_1[1] = uVar4;
  param_1[2] = uVar5;
  param_1[3] = uVar6;
  param_1[4] = uVar7;
  param_1[5] = uVar8;
  param_1[6] = uVar9;
  param_1[7] = uVar10;
  param_1[8] = uVar11;
  param_1[9] = uVar12;
  return;
}



/* 0x002254a0 png_destroy_read_struct */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void png_destroy_read_struct(int *param_1,int *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 local_24;
  undefined4 local_20;
  
  if (param_1 == (int *)0x0) {
    iVar3 = 0;
    local_20 = 0;
    local_24 = 0;
  }
  else {
    iVar3 = *param_1;
    local_24 = *(undefined4 *)(iVar3 + 0x234);
    local_20 = *(undefined4 *)(iVar3 + 0x22c);
  }
  if (param_2 == (int *)0x0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *param_2;
  }
  if (param_3 == (int *)0x0) {
    iVar2 = 0;
  }
  else {
    iVar2 = *param_3;
  }
  png_read_destroy(iVar3,iVar1,iVar2);
  if (iVar1 != 0) {
    png_free_data(iVar3,iVar1,0x4000,0xffffffff);
    png_destroy_struct_2(iVar1,local_24,local_20);
    *param_2 = 0;
  }
  if (iVar2 != 0) {
    png_free_data(iVar3,iVar2,0x4000,0xffffffff);
    png_destroy_struct_2(iVar2,local_24,local_20);
    *param_3 = 0;
  }
  if (iVar3 != 0) {
    png_destroy_struct_2(iVar3,local_24,local_20);
    *param_1 = 0;
  }
  return;
}



/* 0x00225600 png_set_read_status_fn */

void png_set_read_status_fn(int param_1,undefined4 param_2)

{
  if (param_1 != 0) {
    *(undefined4 *)(param_1 + 0x180) = param_2;
  }
  return;
}



/* 0x00225620 png_read_png */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void png_read_png(int param_1,int param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 local_20 [3];
  undefined4 uStack_14;
  
  uStack_14 = 0x235629;
  if (param_1 != 0) {
    if ((param_3 & 0x400) != 0) {
      png_set_invert_alpha(param_1);
    }
    png_read_info(param_1,param_2);
    if (0x3fffffff < *(uint *)(param_2 + 4)) {
      png_error(param_1,"Image is too high to process with png_read_png()");
    }
    if ((param_3 & 1) != 0) {
      png_set_strip_16(param_1);
    }
    if ((param_3 & 2) != 0) {
      png_set_strip_alpha(param_1);
    }
    if ((param_3 & 8) != 0) {
      png_set_packswap(param_1);
    }
    if (((param_3 & 0x10) != 0) &&
       (((*(byte *)(param_1 + 0x10f) < 8 || (*(char *)(param_1 + 0x10e) == '\x03')) ||
        (iVar2 = png_get_valid(param_1,param_2,0x10), iVar2 != 0)))) {
      png_set_expand(param_1);
    }
    if ((param_3 & 0x20) != 0) {
      png_set_invert_mono(param_1);
    }
    if (((param_3 & 0x40) != 0) && (iVar2 = png_get_valid(param_1,param_2,2), iVar2 != 0)) {
      png_get_sBIT(param_1,param_2,local_20);
      png_set_shift(param_1,local_20[0]);
    }
    if ((param_3 & 0x80) != 0) {
      png_set_bgr(param_1);
    }
    if ((param_3 & 0x100) != 0) {
      png_set_swap_alpha(param_1);
    }
    if ((param_3 & 0x200) != 0) {
      png_set_swap(param_1);
    }
    png_read_update_info(param_1,param_2);
    png_free_data(param_1,param_2,0x40,0);
    iVar2 = *(int *)(param_2 + 0xf8);
    if (iVar2 == 0) {
      iVar2 = png_malloc(param_1,*(int *)(param_2 + 4) << 2);
      *(uint *)(param_2 + 0xb8) = *(uint *)(param_2 + 0xb8) | 0x40;
      *(int *)(param_2 + 0xf8) = iVar2;
      if (0 < *(int *)(param_2 + 4)) {
        iVar4 = 0;
        do {
          iVar1 = iVar4 * 4;
          iVar4 = iVar4 + 1;
          uVar3 = png_get_rowbytes(param_1,param_2);
          uVar3 = png_malloc(param_1,uVar3);
          *(undefined4 *)(iVar2 + iVar1) = uVar3;
          iVar2 = *(int *)(param_2 + 0xf8);
        } while (iVar4 < *(int *)(param_2 + 4));
      }
    }
    png_read_image(param_1,iVar2);
    *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 0x8000;
    png_read_end(param_1,param_2);
  }
  return;
}



/* 0x002258d0 png_default_read_data */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void png_default_read_data(int param_1,void *param_2,size_t param_3)

{
  size_t sVar1;
  
  if (param_1 != 0) {
    sVar1 = fread(param_2,1,param_3,*(FILE **)(param_1 + 0x3c));
    if (sVar1 != param_3) {
      png_error(param_1,"Read Error");
    }
  }
  return;
}



/* 0x00225930 png_read_data */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void png_read_data(int param_1,undefined4 param_2,undefined4 param_3)

{
  if (*(code **)(param_1 + 0x38) == (code *)0x0) {
    png_error(param_1,"Call to NULL read function");
    return;
  }
  (**(code **)(param_1 + 0x38))(param_1,param_2,param_3);
  return;
}



/* 0x00225980 png_set_read_fn */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void png_set_read_fn(int param_1,undefined4 param_2,code *param_3)

{
  if (param_1 != 0) {
    *(undefined4 *)(param_1 + 0x3c) = param_2;
    if (param_3 == (code *)0x0) {
      param_3 = png_default_read_data;
    }
    *(code **)(param_1 + 0x38) = param_3;
    if (*(int *)(param_1 + 0x34) != 0) {
      *(undefined4 *)(param_1 + 0x34) = 0;
      png_warning(param_1,"It\'s an error to set both read_data_fn and write_data_fn in the ");
      png_warning(param_1,"same structure.  Resetting write_data_fn to NULL.");
    }
    *(undefined4 *)(param_1 + 0x134) = 0;
  }
  return;
}



/* 0x00225a00 png_set_crc_action */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void png_set_crc_action(int param_1,int param_2,int param_3)

{
  if (param_1 == 0) {
    return;
  }
  if (param_2 == 3) {
    *(uint *)(param_1 + 0x54) = *(uint *)(param_1 + 0x54) & 0xfffff3ff | 0x400;
    goto joined_r0x00235a81;
  }
  if (param_2 < 4) {
    if (param_2 == 2) {
      png_warning(param_1,"Can\'t discard critical data on CRC error.");
    }
  }
  else {
    if (param_2 == 4) {
      *(uint *)(param_1 + 0x54) = *(uint *)(param_1 + 0x54) | 0xc00;
      goto joined_r0x00235a81;
    }
    if (param_2 == 5) goto joined_r0x00235a81;
  }
  *(uint *)(param_1 + 0x54) = *(uint *)(param_1 + 0x54) & 0xfffff3ff;
joined_r0x00235a81:
  if (param_3 == 3) {
    *(uint *)(param_1 + 0x54) = *(uint *)(param_1 + 0x54) & 0xfffffcff | 0x100;
    return;
  }
  if (param_3 < 4) {
    if (param_3 == 1) {
      *(uint *)(param_1 + 0x54) = *(uint *)(param_1 + 0x54) & 0xfffffcff | 0x200;
      return;
    }
  }
  else {
    if (param_3 == 4) {
      *(uint *)(param_1 + 0x54) = *(uint *)(param_1 + 0x54) | 0x300;
      return;
    }
    if (param_3 == 5) {
      return;
    }
  }
  *(uint *)(param_1 + 0x54) = *(uint *)(param_1 + 0x54) & 0xfffffcff;
  return;
}



/* 0x00225b00 png_set_background */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void png_set_background(int param_1,undefined4 *param_2,int param_3,int param_4,double param_5)

{
  undefined2 uVar1;
  
  if (param_1 != 0) {
    if (param_3 == 0) {
      png_warning(param_1,"Application must supply a known background gamma");
      return;
    }
    *(uint *)(param_1 + 0x58) = *(uint *)(param_1 + 0x58) | 0x80;
    *(undefined4 *)(param_1 + 0x120) = *param_2;
    *(undefined4 *)(param_1 + 0x124) = param_2[1];
    uVar1 = *(undefined2 *)(param_2 + 2);
    *(float *)(param_1 + 0x11c) = (float)param_5;
    *(char *)(param_1 + 0x118) = (char)param_3;
    *(undefined2 *)(param_1 + 0x128) = uVar1;
    *(uint *)(param_1 + 0x58) = *(uint *)(param_1 + 0x58) | ~-(uint)(param_4 == 0) & 0x100;
  }
  return;
}



/* 0x00225ba0 png_set_strip_16 */

void png_set_strip_16(int param_1)

{
  if (param_1 != 0) {
    *(uint *)(param_1 + 0x58) = *(uint *)(param_1 + 0x58) | 0x400;
  }
  return;
}



/* 0x00225bb0 png_set_strip_alpha */

void png_set_strip_alpha(int param_1)

{
  if (param_1 != 0) {
    *(uint *)(param_1 + 0x54) = *(uint *)(param_1 + 0x54) | 0x400000;
  }
  return;
}



/* 0x00225bc0 png_set_dither */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void png_set_dither(int param_1,byte *param_2,uint param_3,uint param_4,int param_5,int param_6)

{
  undefined4 *puVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  bool bVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  void *pvVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  undefined4 uVar13;
  byte *pbVar14;
  byte *pbVar15;
  byte *pbVar16;
  int iVar17;
  uint uVar18;
  int *piVar19;
  int iVar20;
  int iVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  byte *local_50;
  uint local_4c;
  uint local_44;
  int local_40;
  uint local_3c;
  uint local_38;
  int local_28;
  byte *local_24;
  
  if (param_1 != 0) {
    *(uint *)(param_1 + 0x58) = *(uint *)(param_1 + 0x58) | 0x40;
    if (param_6 == 0) {
      iVar6 = png_malloc(param_1,param_3);
      *(int *)(param_1 + 0x1d8) = iVar6;
      if (0 < (int)param_3) {
        uVar7 = 0;
        while( true ) {
          *(char *)(iVar6 + uVar7) = (char)uVar7;
          uVar7 = uVar7 + 1;
          if (uVar7 == param_3) break;
          iVar6 = *(int *)(param_1 + 0x1d8);
        }
      }
    }
    if ((int)param_4 < (int)param_3) {
      if (param_5 == 0) {
        uVar13 = png_malloc(param_1,param_3);
        *(undefined4 *)(param_1 + 0x240) = uVar13;
        uVar13 = png_malloc(param_1,param_3);
        *(undefined4 *)(param_1 + 0x244) = uVar13;
        uVar7 = 0;
        if (0 < (int)param_3) {
          do {
            *(char *)(*(int *)(param_1 + 0x240) + uVar7) = (char)uVar7;
            *(char *)(*(int *)(param_1 + 0x244) + uVar7) = (char)uVar7;
            uVar7 = uVar7 + 1;
          } while (uVar7 != param_3);
        }
        iVar6 = png_malloc(param_1,0xc04);
        iVar17 = 0;
        do {
          *(undefined4 *)(iVar6 + iVar17 * 4) = 0;
          iVar17 = iVar17 + 1;
        } while (iVar17 != 0x301);
        piVar19 = (undefined4 *)0x0;
        local_3c = 0x60;
        local_50 = (byte *)param_3;
        do {
          local_4c = 0;
          pbVar16 = param_2;
          do {
            if ((int)((int)local_50 - 1U) <= (int)local_4c) {
              if (piVar19 != (undefined4 *)0x0) {
                local_40 = 0;
                pbVar16 = local_50;
                do {
                  for (puVar1 = *(undefined4 **)(iVar6 + local_40 * 4); puVar1 != (undefined4 *)0x0;
                      puVar1 = (undefined4 *)*puVar1) {
                    iVar17 = *(int *)(param_1 + 0x240);
                    local_38 = (uint)*(byte *)(puVar1 + 1);
                    if (((int)(uint)*(byte *)(iVar17 + local_38) < (int)pbVar16) &&
                       (uVar7 = (uint)*(byte *)((int)puVar1 + 5),
                       (int)(uint)*(byte *)(iVar17 + uVar7) < (int)pbVar16)) {
                      if (((uint)pbVar16 & 1) == 0) {
                        local_50 = (byte *)uVar7;
                      }
                      else {
                        local_50 = (byte *)local_38;
                        local_38 = uVar7;
                      }
                      pbVar14 = local_50;
                      pbVar16 = (byte *)((int)pbVar16 - 1);
                      bVar2 = *(byte *)(iVar17 + (int)local_50);
                      *(undefined2 *)(param_2 + (uint)bVar2 * 3) =
                           *(undefined2 *)(param_2 + (int)pbVar16 * 3);
                      (param_2 + (uint)bVar2 * 3)[2] = (param_2 + (int)pbVar16 * 3)[2];
                      iVar17 = *(int *)(param_1 + 0x240);
                      if (param_6 == 0) {
                        bVar2 = *(byte *)(iVar17 + (int)local_50);
                        if (0 < (int)param_3) {
                          uVar7 = 0;
                          do {
                            while( true ) {
                              local_50 = (byte *)(*(int *)(param_1 + 0x1d8) + uVar7);
                              if (*local_50 != bVar2) break;
                              *local_50 = *(byte *)(iVar17 + local_38);
                              local_50 = (byte *)(*(int *)(param_1 + 0x1d8) + uVar7);
                              iVar17 = *(int *)(param_1 + 0x240);
                              bVar2 = *(byte *)(iVar17 + (int)pbVar14);
                              if ((byte *)(uint)*local_50 != pbVar16) goto LAB_00236573;
LAB_002365d2:
                              uVar7 = uVar7 + 1;
                              *local_50 = bVar2;
                              iVar17 = *(int *)(param_1 + 0x240);
                              bVar2 = *(byte *)(iVar17 + (int)pbVar14);
                              if (uVar7 == param_3) goto LAB_00235c60;
                            }
                            if ((byte *)(uint)*local_50 == pbVar16) goto LAB_002365d2;
LAB_00236573:
                            uVar7 = uVar7 + 1;
                          } while (uVar7 != param_3);
                        }
                      }
                      else {
                        bVar2 = *(byte *)(iVar17 + (int)local_50);
                      }
LAB_00235c60:
                      *(byte *)(iVar17 + (uint)*(byte *)(*(int *)(param_1 + 0x244) + (int)pbVar16))
                           = bVar2;
                      *(undefined1 *)
                       (*(int *)(param_1 + 0x244) +
                       (uint)*(byte *)(*(int *)(param_1 + 0x240) + (int)pbVar14)) =
                           *(undefined1 *)(*(int *)(param_1 + 0x244) + (int)pbVar16);
                      *(char *)(*(int *)(param_1 + 0x240) + (int)pbVar14) = (char)pbVar16;
                      *(char *)(*(int *)(param_1 + 0x244) + (int)pbVar16) = (char)pbVar14;
                    }
                    if ((int)pbVar16 <= (int)param_4) goto LAB_00235cce;
                  }
                  local_40 = local_40 + 1;
                } while (local_40 <= (int)local_3c);
LAB_00235cce:
                local_50 = pbVar16;
              }
              goto LAB_00235cd6;
            }
            local_4c = local_4c + 1;
            if ((int)local_4c < (int)local_50) {
              pbVar14 = pbVar16;
              local_44 = local_4c;
              do {
                uVar7 = (int)((uint)*pbVar16 - (uint)pbVar14[3]) >> 0x1f;
                uVar10 = (int)((uint)pbVar16[1] - (uint)pbVar14[4]) >> 0x1f;
                uVar22 = (int)((uint)pbVar16[2] - (uint)pbVar14[5]) >> 0x1f;
                iVar17 = (((uint)*pbVar16 - (uint)pbVar14[3] ^ uVar7) - uVar7) +
                         (((uint)pbVar16[1] - (uint)pbVar14[4] ^ uVar10) - uVar10) +
                         (((uint)pbVar16[2] - (uint)pbVar14[5] ^ uVar22) - uVar22);
                if (iVar17 <= (int)local_3c) {
                  piVar19 = (int *)png_malloc_warn(param_1,8);
                  if (piVar19 == (undefined4 *)0x0) goto LAB_0023629a;
                  puVar1 = (undefined4 *)(iVar6 + iVar17 * 4);
                  *piVar19 = *puVar1;
                  *(char *)(piVar19 + 1) = (char)local_4c + -1;
                  *(undefined1 *)((int)piVar19 + 5) = (undefined1)local_44;
                  *puVar1 = piVar19;
                }
                local_44 = local_44 + 1;
                pbVar14 = pbVar14 + 3;
              } while ((byte *)local_44 != local_50);
            }
            pbVar16 = pbVar16 + 3;
          } while (piVar19 != (undefined4 *)0x0);
LAB_0023629a:
          piVar19 = (undefined4 *)0x0;
LAB_00235cd6:
          iVar17 = 0;
          do {
            piVar8 = *(int **)(iVar6 + iVar17 * 4);
            if (piVar8 != (int *)0x0) {
              while( true ) {
                piVar19 = (int *)*piVar8;
                png_free(param_1,piVar8);
                if (piVar19 == (int *)0x0) break;
                piVar8 = piVar19;
              }
            }
            *(undefined4 *)(iVar6 + iVar17 * 4) = 0;
            iVar17 = iVar17 + 1;
          } while (iVar17 != 0x301);
          local_3c = local_3c + 0x60;
        } while ((int)param_4 < (int)local_50);
        png_free(param_1,iVar6);
        png_free(param_1,*(undefined4 *)(param_1 + 0x244));
        png_free(param_1,*(undefined4 *)(param_1 + 0x240));
        *(undefined4 *)(param_1 + 0x244) = 0;
        *(undefined4 *)(param_1 + 0x240) = 0;
        param_3 = param_4;
      }
      else {
        iVar6 = png_malloc(param_1,param_3);
        *(int *)(param_1 + 0x23c) = iVar6;
        uVar7 = 0;
        if (0 < (int)param_3) {
          while( true ) {
            *(char *)(iVar6 + uVar7) = (char)uVar7;
            uVar7 = uVar7 + 1;
            if (uVar7 == param_3) break;
            iVar6 = *(int *)(param_1 + 0x23c);
          }
        }
        iVar6 = param_3 - 1;
        if ((int)param_4 <= iVar6) {
          while (0 < iVar6) {
            bVar5 = true;
            iVar17 = 0;
            do {
              pbVar16 = (byte *)(*(int *)(param_1 + 0x23c) + iVar17);
              bVar2 = *pbVar16;
              iVar11 = iVar17 + 1;
              bVar3 = *(byte *)(*(int *)(param_1 + 0x23c) + 1 + iVar17);
              if (*(ushort *)(param_5 + (uint)bVar2 * 2) < *(ushort *)(param_5 + (uint)bVar3 * 2)) {
                *pbVar16 = bVar3;
                bVar5 = false;
                *(byte *)(*(int *)(param_1 + 0x23c) + 1 + iVar17) = bVar2;
              }
              iVar17 = iVar11;
            } while (iVar11 != iVar6);
            if ((bVar5) || (iVar6 = iVar6 + -1, iVar6 < (int)param_4)) break;
          }
        }
        if (param_6 == 0) {
          uVar10 = 0;
          uVar7 = param_3;
          pbVar16 = param_2;
          if (0 < (int)param_4) {
            do {
              if ((int)param_4 <= (int)(uint)*(byte *)(*(int *)(param_1 + 0x23c) + uVar10)) {
                do {
                  uVar7 = uVar7 - 1;
                } while ((int)param_4 <= (int)(uint)*(byte *)(*(int *)(param_1 + 0x23c) + uVar7));
                pbVar14 = param_2 + uVar7 * 3;
                bVar2 = *pbVar14;
                bVar3 = pbVar14[1];
                *(undefined2 *)pbVar14 = *(undefined2 *)pbVar16;
                bVar4 = pbVar14[2];
                pbVar14[2] = pbVar16[2];
                pbVar16[2] = bVar4;
                *pbVar16 = bVar2;
                pbVar16[1] = bVar3;
                *(char *)(*(int *)(param_1 + 0x1d8) + uVar7) = (char)uVar10;
                *(char *)(*(int *)(param_1 + 0x1d8) + uVar10) = (char)uVar7;
              }
              uVar10 = uVar10 + 1;
              pbVar16 = pbVar16 + 3;
            } while (uVar10 != param_4);
          }
          uVar7 = 0;
          if (0 < (int)param_3) {
            do {
              pbVar16 = (byte *)(*(int *)(param_1 + 0x1d8) + uVar7);
              uVar10 = (uint)*pbVar16;
              if ((int)param_4 <= (int)uVar10) {
                pbVar14 = param_2 + uVar10 * 3;
                uVar18 = (uint)*pbVar14 - (uint)*param_2;
                uVar10 = (int)uVar18 >> 0x1f;
                uVar23 = (uint)pbVar14[1] - (uint)param_2[1];
                uVar22 = (int)uVar23 >> 0x1f;
                uVar24 = (uint)pbVar14[2] - (uint)param_2[2];
                uVar12 = (int)uVar24 >> 0x1f;
                local_50 = (byte *)(((uVar24 ^ uVar12) - uVar12) +
                                   ((uVar18 ^ uVar10) - uVar10) + ((uVar23 ^ uVar22) - uVar22));
                if ((int)param_4 < 2) {
                  local_4c._0_1_ = 0;
                }
                else {
                  iVar6 = 1;
                  local_4c = 0;
                  pbVar15 = param_2;
                  while( true ) {
                    uVar22 = (uint)*pbVar14 - (uint)pbVar15[3];
                    uVar10 = (int)uVar22 >> 0x1f;
                    uVar12 = (uint)pbVar14[1] - (uint)pbVar15[4];
                    uVar18 = (int)uVar12 >> 0x1f;
                    uVar23 = (uint)pbVar14[2] - (uint)pbVar15[5];
                    uVar24 = (int)uVar23 >> 0x1f;
                    iVar17 = ((uVar23 ^ uVar24) - uVar24) +
                             ((uVar22 ^ uVar10) - uVar10) + ((uVar12 ^ uVar18) - uVar18);
                    if (iVar17 < (int)local_50) {
                      local_50 = (byte *)iVar17;
                      local_4c = iVar6;
                    }
                    if (iVar6 + 1U == param_4) break;
                    iVar6 = iVar6 + 1;
                    pbVar15 = pbVar15 + 3;
                  }
                }
                *pbVar16 = (byte)local_4c;
              }
              uVar7 = uVar7 + 1;
            } while (uVar7 != param_3);
          }
          iVar6 = *(int *)(param_1 + 0x23c);
        }
        else {
          iVar6 = *(int *)(param_1 + 0x23c);
          if (0 < (int)param_4) {
            uVar7 = 0;
            do {
              if ((int)param_4 <= (int)(uint)*(byte *)(iVar6 + uVar7)) {
                do {
                  param_3 = param_3 - 1;
                } while ((int)param_4 <= (int)(uint)*(byte *)(iVar6 + param_3));
                *(undefined2 *)(param_2 + uVar7 * 3) = *(undefined2 *)(param_2 + param_3 * 3);
                param_2[uVar7 * 3 + 2] = (param_2 + param_3 * 3)[2];
                iVar6 = *(int *)(param_1 + 0x23c);
              }
              uVar7 = uVar7 + 1;
            } while (uVar7 != param_4);
          }
        }
        png_free(param_1,iVar6);
        *(undefined4 *)(param_1 + 0x23c) = 0;
        param_3 = param_4;
      }
    }
    if (*(int *)(param_1 + 0xfc) == 0) {
      *(byte **)(param_1 + 0xfc) = param_2;
    }
    *(undefined2 *)(param_1 + 0x100) = (undefined2)param_3;
    if (param_6 != 0) {
      pvVar9 = (void *)png_malloc(param_1,0x8000);
      *(void **)(param_1 + 0x1d4) = pvVar9;
      memset(pvVar9,0,0x8000);
      pvVar9 = (void *)png_malloc(param_1,0x8000);
      memset(pvVar9,0xff,0x8000);
      local_3c = 0;
      local_24 = param_2;
      if (0 < (int)param_3) {
        do {
          local_28 = 0;
          uVar7 = (uint)(*local_24 >> 3);
          uVar10 = (uint)(local_24[1] >> 3);
          uVar22 = (uint)(local_24[2] >> 3);
          do {
            local_38 = 0;
            iVar6 = uVar7 - local_28;
            if ((int)uVar7 < local_28) {
              iVar6 = local_28 - uVar7;
            }
            do {
              iVar17 = local_38 - uVar10;
              if ((int)local_38 <= (int)uVar10) {
                iVar17 = uVar10 - local_38;
              }
              iVar11 = iVar17;
              if (iVar17 < iVar6) {
                iVar11 = iVar6;
              }
              uVar12 = 0;
              do {
                uVar18 = local_38 << 5 | local_28 << 10 | uVar12;
                iVar21 = uVar12 - uVar22;
                if ((int)uVar12 <= (int)uVar22) {
                  iVar21 = uVar22 - uVar12;
                }
                iVar20 = iVar11;
                if (iVar11 <= iVar21) {
                  iVar20 = iVar21;
                }
                iVar21 = iVar20 + iVar6 + iVar17 + iVar21;
                pbVar16 = (byte *)(uVar18 + (int)pvVar9);
                if (iVar21 < (int)(uint)*pbVar16) {
                  *pbVar16 = (byte)iVar21;
                  *(undefined1 *)(*(int *)(param_1 + 0x1d4) + uVar18) = (undefined1)local_3c;
                }
                uVar12 = uVar12 + 1;
              } while (uVar12 != 0x20);
              local_38 = local_38 + 1;
            } while (local_38 != 0x20);
            local_28 = local_28 + 1;
          } while (local_28 != 0x20);
          local_3c = local_3c + 1;
          local_24 = local_24 + 3;
        } while (local_3c != param_3);
      }
      png_free(param_1,pvVar9);
    }
  }
  return;
}



/* 0x00226610 png_set_gamma */

/* WARNING: Function: __i686.get_pc_thunk.cx replaced with injection: get_pc_thunk_cx */

void png_set_gamma(int param_1,double param_2,double param_3)

{
  if (param_1 != 0) {
    if (((0.05 < ABS(param_2 * param_3 - 1.0)) || ((*(byte *)(param_1 + 0x10e) & 4) != 0)) ||
       (*(byte *)(param_1 + 0x10e) == 3)) {
      *(uint *)(param_1 + 0x58) = *(uint *)(param_1 + 0x58) | 0x2000;
    }
    *(float *)(param_1 + 0x144) = (float)param_3;
    *(float *)(param_1 + 0x148) = (float)param_2;
  }
  return;
}



/* 0x00226690 png_set_expand */

void png_set_expand(int param_1)

{
  if (param_1 != 0) {
    *(uint *)(param_1 + 0x58) = *(uint *)(param_1 + 0x58) | 0x2001000;
    *(uint *)(param_1 + 0x54) = *(uint *)(param_1 + 0x54) & 0xffffffbf;
  }
  return;
}



/* 0x002266b0 png_set_palette_to_rgb */

void png_set_palette_to_rgb(int param_1)

{
  if (param_1 != 0) {
    *(uint *)(param_1 + 0x58) = *(uint *)(param_1 + 0x58) | 0x2001000;
    *(uint *)(param_1 + 0x54) = *(uint *)(param_1 + 0x54) & 0xffffffbf;
  }
  return;
}



/* 0x002266d0 png_set_expand_gray_1_2_4_to_8 */

void png_set_expand_gray_1_2_4_to_8(int param_1)

{
  if (param_1 != 0) {
    *(uint *)(param_1 + 0x58) = *(uint *)(param_1 + 0x58) | 0x1000;
    *(uint *)(param_1 + 0x54) = *(uint *)(param_1 + 0x54) & 0xffffffbf;
  }
  return;
}



/* 0x002266f0 png_set_gray_1_2_4_to_8 */

void png_set_gray_1_2_4_to_8(int param_1)

{
  if (param_1 != 0) {
    *(uint *)(param_1 + 0x58) = *(uint *)(param_1 + 0x58) | 0x2001000;
  }
  return;
}



/* 0x00226700 png_set_tRNS_to_alpha */

void png_set_tRNS_to_alpha(int param_1)

{
  *(uint *)(param_1 + 0x58) = *(uint *)(param_1 + 0x58) | 0x2001000;
  *(uint *)(param_1 + 0x54) = *(uint *)(param_1 + 0x54) & 0xffffffbf;
  return;
}



/* 0x00226710 png_set_gray_to_rgb */

void png_set_gray_to_rgb(int param_1)

{
  *(uint *)(param_1 + 0x58) = *(uint *)(param_1 + 0x58) | 0x4000;
  *(uint *)(param_1 + 0x54) = *(uint *)(param_1 + 0x54) & 0xffffffbf;
  return;
}



/* 0x00226720 png_set_rgb_to_gray_fixed */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void png_set_rgb_to_gray_fixed(int param_1,int param_2,uint param_3,uint param_4)

{
  char cVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  
  if (param_1 == 0) {
    return;
  }
  if (param_2 == 2) {
    *(uint *)(param_1 + 0x58) = *(uint *)(param_1 + 0x58) | 0x400000;
  }
  else {
    if (param_2 == 3) {
      *(uint *)(param_1 + 0x58) = *(uint *)(param_1 + 0x58) | 0x200000;
      cVar1 = *(char *)(param_1 + 0x10e);
      goto joined_r0x0023676c;
    }
    if (param_2 == 1) {
      *(uint *)(param_1 + 0x58) = *(uint *)(param_1 + 0x58) | 0x600000;
    }
  }
  cVar1 = *(char *)(param_1 + 0x10e);
joined_r0x0023676c:
  if (cVar1 == '\x03') {
    *(uint *)(param_1 + 0x58) = *(uint *)(param_1 + 0x58) | 0x1000;
  }
  if (((int)param_3 < 0) || ((int)param_4 < 0)) {
    sVar2 = 0x93e;
    sVar3 = 0x5b8a;
    sVar4 = 0x1b38;
  }
  else if ((int)(param_4 + param_3) < 100000) {
    sVar4 = (short)(((param_3 & 0x1ffff) << 10) / 0xc35);
    sVar3 = (short)(((param_4 & 0x1ffff) << 10) / 0xc35);
    sVar2 = (-0x8000 - sVar3) - sVar4;
  }
  else {
    sVar3 = 0x5b8a;
    png_warning(param_1,"ignoring out of range rgb_to_gray coefficients");
    sVar2 = 0x93e;
    sVar4 = 0x1b38;
  }
  *(short *)(param_1 + 0x212) = sVar4;
  *(short *)(param_1 + 0x214) = sVar3;
  *(short *)(param_1 + 0x216) = sVar2;
  return;
}



/* 0x00226870 png_set_rgb_to_gray */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void png_set_rgb_to_gray(int param_1,undefined4 param_2,double param_3,double param_4)

{
  if (param_1 != 0) {
    png_set_rgb_to_gray_fixed
              (param_1,param_2,(int)((float)param_3 * 100000.0 + 0.5),
               (int)((float)param_4 * 100000.0 + 0.5));
  }
  return;
}



/* 0x002268f0 png_set_read_user_transform_fn */

void png_set_read_user_transform_fn(int param_1,undefined4 param_2)

{
  if (param_1 != 0) {
    *(uint *)(param_1 + 0x58) = *(uint *)(param_1 + 0x58) | 0x100000;
    *(undefined4 *)(param_1 + 0x40) = param_2;
  }
  return;
}



/* 0x00226910 png_read_transform_info */

void png_read_transform_info(int param_1,int *param_2)

{
  uint uVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  
  uVar1 = *(uint *)(param_1 + 0x58);
  if ((uVar1 & 0x1000) == 0) {
    bVar2 = *(byte *)(param_2 + 6);
    bVar4 = *(byte *)((int)param_2 + 0x19);
  }
  else {
    bVar4 = *(byte *)((int)param_2 + 0x19);
    if (bVar4 == 3) {
      if ((*(short *)(param_1 + 0x102) == 0) || ((uVar1 & 0x2000000) == 0)) {
        *(undefined1 *)((int)param_2 + 0x19) = 2;
        bVar4 = 2;
      }
      else {
        *(undefined1 *)((int)param_2 + 0x19) = 6;
        bVar4 = 6;
      }
      *(undefined1 *)(param_2 + 6) = 8;
      *(undefined2 *)((int)param_2 + 0x16) = 0;
      uVar1 = *(uint *)(param_1 + 0x58);
      bVar2 = 8;
    }
    else {
      if (*(short *)(param_1 + 0x102) != 0) {
        if ((uVar1 & 0x2000000) == 0) {
          bVar4 = bVar4 | 2;
          *(byte *)((int)param_2 + 0x19) = bVar4;
        }
        else {
          bVar4 = bVar4 | 4;
          *(byte *)((int)param_2 + 0x19) = bVar4;
        }
      }
      bVar2 = *(byte *)(param_2 + 6);
      if (bVar2 < 8) {
        *(undefined1 *)(param_2 + 6) = 8;
        bVar2 = 8;
      }
      *(undefined2 *)((int)param_2 + 0x16) = 0;
      uVar1 = *(uint *)(param_1 + 0x58);
    }
  }
  if ((uVar1 & 0x80) != 0) {
    bVar4 = bVar4 & 0xfb;
    *(undefined2 *)((int)param_2 + 0x16) = 0;
    *(byte *)((int)param_2 + 0x19) = bVar4;
    *(undefined4 *)((int)param_2 + 0x5a) = *(undefined4 *)(param_1 + 0x120);
    *(undefined4 *)((int)param_2 + 0x5e) = *(undefined4 *)(param_1 + 0x124);
    *(undefined2 *)((int)param_2 + 0x62) = *(undefined2 *)(param_1 + 0x128);
    uVar1 = *(uint *)(param_1 + 0x58);
  }
  if ((uVar1 & 0x2000) != 0) {
    param_2[10] = *(int *)(param_1 + 0x144);
    param_2[0x3f] = *(int *)(param_1 + 0x21c);
    uVar1 = *(uint *)(param_1 + 0x58);
  }
  if (((uVar1 & 0x400) != 0) && (bVar2 == 0x10)) {
    *(undefined1 *)(param_2 + 6) = 8;
    uVar1 = *(uint *)(param_1 + 0x58);
    bVar2 = 8;
  }
  if ((uVar1 & 0x4000) != 0) {
    bVar4 = bVar4 | 2;
    *(byte *)((int)param_2 + 0x19) = bVar4;
    uVar1 = *(uint *)(param_1 + 0x58);
  }
  if ((uVar1 & 0x600000) != 0) {
    bVar4 = bVar4 & 0xfd;
    *(byte *)((int)param_2 + 0x19) = bVar4;
    uVar1 = *(uint *)(param_1 + 0x58);
  }
  if (((((uVar1 & 0x40) == 0) || ((bVar4 & 0xfb) != 2)) || (*(int *)(param_1 + 0x1d4) == 0)) ||
     (bVar2 != 8)) {
    if (((uVar1 & 4) != 0) && (bVar2 < 8)) {
      *(undefined1 *)(param_2 + 6) = 8;
      bVar2 = 8;
    }
    if ((bVar4 == 3) || ((bVar4 & 2) == 0)) goto LAB_00236a1c;
    *(undefined1 *)((int)param_2 + 0x1d) = 3;
    bVar3 = 3;
  }
  else {
    *(undefined1 *)((int)param_2 + 0x19) = 3;
    bVar4 = 3;
LAB_00236a1c:
    *(undefined1 *)((int)param_2 + 0x1d) = 1;
    bVar3 = 1;
  }
  if ((*(byte *)(param_1 + 0x56) & 0x40) != 0) {
    bVar4 = bVar4 & 0xfb;
    *(byte *)((int)param_2 + 0x19) = bVar4;
  }
  if ((bVar4 & 4) != 0) {
    bVar3 = bVar3 + 1;
    *(byte *)((int)param_2 + 0x1d) = bVar3;
  }
  uVar1 = *(uint *)(param_1 + 0x58);
  if (((uVar1 & 0x8000) != 0) && ((bVar4 & 0xfd) == 0)) {
    bVar3 = bVar3 + 1;
    *(byte *)((int)param_2 + 0x1d) = bVar3;
    uVar1 = *(uint *)(param_1 + 0x58);
    if ((uVar1 & 0x1000000) != 0) {
      *(byte *)((int)param_2 + 0x19) = bVar4 | 4;
      uVar1 = *(uint *)(param_1 + 0x58);
    }
  }
  bVar4 = bVar3;
  if ((uVar1 & 0x100000) != 0) {
    if (bVar2 < *(byte *)(param_1 + 0x4c)) {
      *(byte *)(param_2 + 6) = *(byte *)(param_1 + 0x4c);
    }
    bVar4 = *(byte *)(param_1 + 0x4d);
    if (bVar4 <= bVar3) {
      bVar2 = (char)param_2[6] * bVar3;
      *(byte *)((int)param_2 + 0x1e) = bVar2;
      goto joined_r0x00236b30;
    }
    *(byte *)((int)param_2 + 0x1d) = bVar4;
    bVar2 = *(byte *)(param_2 + 6);
  }
  bVar2 = bVar2 * bVar4;
  *(byte *)((int)param_2 + 0x1e) = bVar2;
joined_r0x00236b30:
  if (bVar2 < 8) {
    param_2[3] = (uint)bVar2 * *param_2 + 7 >> 3;
    return;
  }
  param_2[3] = (uint)(bVar2 >> 3) * *param_2;
  return;
}



/* 0x00226c10 png_do_unpack */

void png_do_unpack(int *param_1,int param_2)

{
  int iVar1;
  byte *pbVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
  byte *pbVar6;
  byte *pbVar7;
  
  bVar3 = *(byte *)((int)param_1 + 9);
  if (bVar3 < 8) {
    iVar1 = *param_1;
    if (bVar3 == 2) {
      pbVar2 = (byte *)((iVar1 - 1U) + param_2);
      pbVar6 = (byte *)((iVar1 - 1U >> 2) + param_2);
      iVar4 = (~(iVar1 + 3U) & 3) * 2;
      if (iVar1 != 0) {
        pbVar7 = pbVar2 + -iVar1;
        do {
          *pbVar2 = (byte)((int)(uint)*pbVar6 >> ((byte)iVar4 & 0x1f)) & 3;
          if (iVar4 == 6) {
            pbVar6 = pbVar6 + -1;
            iVar4 = 0;
          }
          else {
            iVar4 = iVar4 + 2;
          }
          pbVar2 = pbVar2 + -1;
        } while (pbVar2 != pbVar7);
      }
    }
    else if (bVar3 == 4) {
      pbVar2 = (byte *)((iVar1 - 1U) + param_2);
      pbVar6 = (byte *)((iVar1 - 1U >> 1) + param_2);
      bVar3 = -((iVar1 + 1U & 1) == 0) & 4;
      if (iVar1 != 0) {
        pbVar7 = pbVar2 + -iVar1;
        do {
          *pbVar2 = (byte)((int)(uint)*pbVar6 >> bVar3) & 0xf;
          if (bVar3 == 4) {
            pbVar6 = pbVar6 + -1;
            bVar3 = 0;
          }
          else {
            bVar3 = 4;
          }
          pbVar2 = pbVar2 + -1;
        } while (pbVar2 != pbVar7);
      }
    }
    else if (bVar3 == 1) {
      pbVar2 = (byte *)((iVar1 - 1U) + param_2);
      pbVar7 = (byte *)((iVar1 - 1U >> 3) + param_2);
      uVar5 = ~(iVar1 + 7U) & 7;
      pbVar6 = pbVar2 + -iVar1;
      if (iVar1 != 0) {
        do {
          *pbVar2 = (byte)((int)(uint)*pbVar7 >> ((byte)uVar5 & 0x1f)) & 1;
          if (uVar5 == 7) {
            pbVar7 = pbVar7 + -1;
            uVar5 = 0;
          }
          else {
            uVar5 = uVar5 + 1;
          }
          pbVar2 = pbVar2 + -1;
        } while (pbVar2 != pbVar6);
      }
    }
    *(undefined1 *)((int)param_1 + 9) = 8;
    *(byte *)((int)param_1 + 0xb) = *(byte *)((int)param_1 + 10) * '\b';
    param_1[1] = (uint)*(byte *)((int)param_1 + 10) * iVar1;
  }
  return;
}



/* 0x00226d70 png_do_unshift */

void png_do_unshift(int *param_1,byte *param_2,byte *param_3)

{
  int *piVar1;
  bool bVar2;
  int *piVar3;
  byte bVar4;
  uint uVar5;
  byte *pbVar6;
  byte *pbVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint local_24;
  int local_1c [4];
  
  bVar4 = *(byte *)(param_1 + 2);
  if (bVar4 != 3) {
    iVar10 = *param_1;
    uVar8 = (uint)*(byte *)((int)param_1 + 9);
    if ((bVar4 & 2) == 0) {
      local_24 = 1;
      local_1c[0] = uVar8 - param_3[3];
    }
    else {
      local_24 = 3;
      local_1c[0] = uVar8 - *param_3;
      local_1c[1] = uVar8 - param_3[1];
      local_1c[2] = uVar8 - param_3[2];
    }
    if ((bVar4 & 4) != 0) {
      local_1c[local_24] = uVar8 - param_3[4];
      local_24 = local_24 + 1;
    }
    piVar3 = local_1c;
    bVar2 = false;
    piVar1 = piVar3 + local_24;
    do {
      if (*piVar3 < 1) {
        *piVar3 = 0;
      }
      else {
        bVar2 = true;
      }
      piVar3 = piVar3 + 1;
    } while (piVar3 != piVar1);
    if (bVar2) {
      bVar4 = *(byte *)((int)param_1 + 9);
      if (bVar4 == 4) {
        iVar10 = param_1[1];
        bVar4 = (byte)local_1c[0];
        if (iVar10 != 0) {
          pbVar6 = param_2;
          do {
            pbVar7 = pbVar6 + 1;
            *pbVar6 = (byte)((int)(uint)*pbVar6 >> (bVar4 & 0x1f)) &
                      ((byte)(0xf0 >> (bVar4 & 0x1f)) & 0xf0 | (byte)(0xf >> (bVar4 & 0x1f)));
            pbVar6 = pbVar7;
          } while (pbVar7 != param_2 + iVar10);
        }
      }
      else if (bVar4 < 5) {
        if ((bVar4 == 2) && (iVar10 = param_1[1], iVar10 != 0)) {
          pbVar6 = param_2;
          do {
            pbVar7 = pbVar6 + 1;
            *pbVar6 = *pbVar6 >> 1 & 0x55;
            pbVar6 = pbVar7;
          } while (pbVar7 != param_2 + iVar10);
        }
      }
      else if (bVar4 == 8) {
        uVar8 = iVar10 * local_24;
        if (uVar8 != 0) {
          uVar9 = 0;
          do {
            param_2[uVar9] =
                 (byte)((int)(uint)param_2[uVar9] >> ((byte)local_1c[uVar9 % local_24] & 0x1f));
            uVar9 = uVar9 + 1;
          } while (uVar9 != uVar8);
        }
      }
      else if ((bVar4 == 0x10) && (uVar8 = iVar10 * local_24, uVar8 != 0)) {
        uVar9 = 0;
        do {
          uVar5 = uVar9 % local_24;
          uVar9 = uVar9 + 1;
          iVar10 = (int)(uint)CONCAT11(*param_2,param_2[1]) >> ((byte)local_1c[uVar5] & 0x1f);
          *param_2 = (byte)((uint)iVar10 >> 8);
          param_2[1] = (byte)iVar10;
          param_2 = param_2 + 2;
        } while (uVar9 != uVar8);
      }
    }
  }
  return;
}



/* 0x00226f90 png_do_chop */

void png_do_chop(int *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  if (*(char *)((int)param_1 + 9) != '\x10') {
    return;
  }
  uVar1 = (uint)*(byte *)((int)param_1 + 10);
  iVar3 = *param_1;
  if (uVar1 * iVar3 == 0) {
    iVar3 = 0;
  }
  else {
    iVar2 = 0;
    do {
      *(undefined1 *)(param_2 + iVar2) = *(undefined1 *)(param_2 + iVar2 * 2);
      iVar2 = iVar2 + 1;
    } while (iVar2 != uVar1 * iVar3);
    uVar1 = (uint)*(byte *)((int)param_1 + 10);
    iVar3 = uVar1 * *param_1;
  }
  *(undefined1 *)((int)param_1 + 9) = 8;
  param_1[1] = iVar3;
  *(char *)((int)param_1 + 0xb) = (char)(uVar1 << 3);
  return;
}



/* 0x00226ff0 png_do_read_swap_alpha */

void png_do_read_swap_alpha(int *param_1,int param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  int iVar6;
  
  iVar3 = *param_1;
  if ((char)param_1[2] == '\x06') {
    if (*(char *)((int)param_1 + 9) == '\b') {
      iVar6 = 0;
      puVar5 = (undefined1 *)(param_2 + param_1[1]);
      if (iVar3 != 0) {
        do {
          iVar6 = iVar6 + 1;
          uVar1 = puVar5[-1];
          puVar4 = puVar5 + -4;
          puVar5[-1] = puVar5[-2];
          puVar5[-2] = puVar5[-3];
          puVar5[-3] = *puVar4;
          *puVar4 = uVar1;
          puVar5 = puVar4;
        } while (iVar6 != iVar3);
      }
    }
    else if (iVar3 != 0) {
      iVar6 = 0;
      puVar5 = (undefined1 *)(param_2 + param_1[1]);
      do {
        iVar6 = iVar6 + 1;
        uVar1 = puVar5[-1];
        puVar4 = puVar5 + -8;
        uVar2 = puVar5[-2];
        puVar5[-1] = puVar5[-3];
        puVar5[-2] = puVar5[-4];
        puVar5[-3] = puVar5[-5];
        puVar5[-4] = puVar5[-6];
        puVar5[-5] = puVar5[-7];
        puVar5[-6] = *puVar4;
        puVar5[-7] = uVar1;
        *puVar4 = uVar2;
        puVar5 = puVar4;
      } while (iVar6 != iVar3);
      return;
    }
  }
  else if ((char)param_1[2] == '\x04') {
    if (*(char *)((int)param_1 + 9) == '\b') {
      if (iVar3 != 0) {
        iVar6 = 0;
        puVar5 = (undefined1 *)(param_2 + param_1[1]);
        do {
          iVar6 = iVar6 + 1;
          uVar1 = puVar5[-1];
          puVar5[-1] = puVar5[-2];
          puVar5[-2] = uVar1;
          puVar5 = puVar5 + -2;
        } while (iVar6 != iVar3);
      }
    }
    else if (iVar3 != 0) {
      iVar6 = 0;
      puVar5 = (undefined1 *)(param_2 + param_1[1]);
      do {
        iVar6 = iVar6 + 1;
        uVar1 = puVar5[-1];
        puVar4 = puVar5 + -4;
        uVar2 = puVar5[-2];
        puVar5[-1] = puVar5[-3];
        puVar5[-2] = *puVar4;
        puVar5[-3] = uVar1;
        *puVar4 = uVar2;
        puVar5 = puVar4;
      } while (iVar6 != iVar3);
      return;
    }
  }
  return;
}



/* 0x00227140 png_do_read_invert_alpha */

void png_do_read_invert_alpha(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *param_1;
  if ((char)param_1[2] == '\x06') {
    if (*(char *)((int)param_1 + 9) == '\b') {
      param_2 = param_2 + param_1[1];
      iVar2 = 0;
      if (iVar1 != 0) {
        do {
          iVar2 = iVar2 + 1;
          *(byte *)(param_2 + -1) = ~*(byte *)(param_2 + -1);
          param_2 = param_2 + -4;
        } while (iVar2 != iVar1);
        return;
      }
    }
    else {
      param_2 = param_2 + param_1[1];
      if (iVar1 != 0) {
        iVar2 = 0;
        do {
          iVar2 = iVar2 + 1;
          *(byte *)(param_2 + -1) = ~*(byte *)(param_2 + -1);
          *(byte *)(param_2 + -2) = ~*(byte *)(param_2 + -2);
          param_2 = param_2 + -8;
        } while (iVar2 != iVar1);
        return;
      }
    }
  }
  else if ((char)param_1[2] == '\x04') {
    if (*(char *)((int)param_1 + 9) == '\b') {
      param_2 = param_2 + param_1[1];
      if (iVar1 != 0) {
        iVar2 = 0;
        do {
          iVar2 = iVar2 + 1;
          *(byte *)(param_2 + -1) = ~*(byte *)(param_2 + -1);
          param_2 = param_2 + -2;
        } while (iVar2 != iVar1);
        return;
      }
    }
    else {
      param_2 = param_2 + param_1[1];
      if (iVar1 != 0) {
        iVar2 = 0;
        do {
          iVar2 = iVar2 + 1;
          *(byte *)(param_2 + -1) = ~*(byte *)(param_2 + -1);
          *(byte *)(param_2 + -2) = ~*(byte *)(param_2 + -2);
          param_2 = param_2 + -4;
        } while (iVar2 != iVar1);
        return;
      }
    }
  }
  return;
}



/* 0x00227200 png_do_read_filler */

void png_do_read_filler(uint *param_1,int param_2,undefined4 param_3,byte param_4)

{
  uint uVar1;
  undefined1 uVar2;
  undefined1 *puVar3;
  uint uVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined1 *local_14;
  
  uVar1 = *param_1;
  uVar2 = (undefined1)((uint)param_3 >> 8);
  if ((char)param_1[2] == '\0') {
    if (*(char *)((int)param_1 + 9) == '\b') {
      puVar7 = (undefined1 *)(param_2 + uVar1);
      if ((param_4 & 0x80) == 0) {
        puVar6 = puVar7 + -uVar1;
        if (uVar1 != 0) {
          puVar3 = puVar7 + uVar1;
          do {
            puVar7 = puVar7 + -1;
            puVar3[-1] = *puVar7;
            puVar3[-2] = (undefined1)param_3;
            puVar3 = puVar3 + -2;
          } while (puVar7 != puVar6);
        }
      }
      else {
        puVar6 = puVar7 + uVar1;
        if (1 < uVar1) {
          puVar3 = puVar7 + (1 - uVar1);
          puVar5 = puVar6;
          do {
            puVar5[-1] = (undefined1)param_3;
            puVar7 = puVar7 + -1;
            puVar5 = puVar5 + -2;
            *puVar5 = *puVar7;
          } while (puVar7 != puVar3);
          puVar6 = puVar6 + uVar1 * -2 + 2;
        }
        puVar6[-1] = (undefined1)param_3;
      }
      *(undefined1 *)((int)param_1 + 10) = 2;
      *(undefined1 *)((int)param_1 + 0xb) = 0x10;
      param_1[1] = uVar1 * 2;
      return;
    }
    if (*(char *)((int)param_1 + 9) == '\x10') {
      puVar7 = (undefined1 *)(param_2 + uVar1 * 2);
      local_14 = (undefined1 *)(param_2 + uVar1 * 4);
      if ((param_4 & 0x80) == 0) {
        uVar4 = 0;
        if (uVar1 != 0) {
          do {
            puVar6 = puVar7 + -1;
            puVar7 = puVar7 + -2;
            uVar4 = uVar4 + 1;
            local_14[-1] = *puVar6;
            local_14[-2] = *puVar7;
            local_14[-3] = uVar2;
            local_14[-4] = (undefined1)param_3;
            local_14 = local_14 + -4;
          } while (uVar4 != uVar1);
        }
      }
      else {
        if (1 < uVar1) {
          uVar4 = 1;
          puVar6 = local_14;
          do {
            uVar4 = uVar4 + 1;
            puVar6[-1] = uVar2;
            puVar6[-2] = (undefined1)param_3;
            puVar6[-3] = puVar7[-1];
            puVar6[-4] = puVar7[-2];
            puVar6 = puVar6 + -4;
            puVar7 = puVar7 + -2;
          } while (uVar4 != uVar1);
          local_14 = local_14 + uVar1 * -4 + 4;
        }
        local_14[-1] = uVar2;
        local_14[-2] = (undefined1)param_3;
      }
      *(undefined1 *)((int)param_1 + 10) = 2;
      *(undefined1 *)((int)param_1 + 0xb) = 0x20;
      param_1[1] = uVar1 << 2;
      return;
    }
  }
  else if ((char)param_1[2] == '\x02') {
    if (*(char *)((int)param_1 + 9) == '\b') {
      if ((param_4 & 0x80) == 0) {
        puVar3 = (undefined1 *)(param_2 + uVar1 * 3);
        puVar7 = puVar3;
        puVar6 = puVar3 + uVar1;
        if (uVar1 != 0) {
          do {
            puVar5 = puVar7 + -3;
            puVar6[-1] = puVar7[-1];
            puVar6[-2] = puVar7[-2];
            puVar6[-3] = *puVar5;
            puVar6[-4] = (undefined1)param_3;
            puVar7 = puVar5;
            puVar6 = puVar6 + -4;
          } while (puVar5 != puVar3 + uVar1 * -3);
        }
      }
      else {
        param_2 = param_2 + uVar1 * 3;
        puVar7 = (undefined1 *)(param_2 + uVar1);
        if (1 < uVar1) {
          puVar6 = puVar7;
          puVar3 = (undefined1 *)(param_2 + -3);
          do {
            puVar6[-1] = (undefined1)param_3;
            puVar5 = puVar3 + -3;
            puVar6[-2] = puVar3[2];
            puVar6[-3] = puVar3[1];
            puVar6[-4] = *puVar3;
            puVar6 = puVar6 + -4;
            puVar3 = puVar5;
          } while (puVar5 != (undefined1 *)(param_2 + uVar1 * -3));
          puVar7 = puVar7 + uVar1 * -4 + 4;
        }
        puVar7[-1] = (undefined1)param_3;
      }
      *(undefined1 *)((int)param_1 + 10) = 4;
      *(undefined1 *)((int)param_1 + 0xb) = 0x20;
      param_1[1] = uVar1 << 2;
    }
    else if (*(char *)((int)param_1 + 9) == '\x10') {
      if ((param_4 & 0x80) == 0) {
        puVar7 = (undefined1 *)(param_2 + uVar1 * 6);
        uVar4 = 0;
        if (uVar1 != 0) {
          puVar6 = puVar7 + uVar1 * 2;
          do {
            uVar4 = uVar4 + 1;
            puVar6[-1] = puVar7[-1];
            puVar6[-2] = puVar7[-2];
            puVar6[-3] = puVar7[-3];
            puVar6[-4] = puVar7[-4];
            puVar6[-5] = puVar7[-5];
            puVar6[-6] = puVar7[-6];
            puVar6[-7] = uVar2;
            puVar6[-8] = (undefined1)param_3;
            puVar6 = puVar6 + -8;
            puVar7 = puVar7 + -6;
          } while (uVar4 != uVar1);
        }
      }
      else {
        puVar7 = (undefined1 *)(param_2 + uVar1 * 6);
        local_14 = puVar7 + uVar1 * 2;
        if (1 < uVar1) {
          uVar4 = 1;
          puVar6 = local_14;
          do {
            uVar4 = uVar4 + 1;
            puVar6[-1] = uVar2;
            puVar6[-2] = (undefined1)param_3;
            puVar6[-3] = puVar7[-1];
            puVar6[-4] = puVar7[-2];
            puVar6[-5] = puVar7[-3];
            puVar6[-6] = puVar7[-4];
            puVar6[-7] = puVar7[-5];
            puVar6[-8] = puVar7[-6];
            puVar6 = puVar6 + -8;
            puVar7 = puVar7 + -6;
          } while (uVar4 != uVar1);
          local_14 = local_14 + uVar1 * -8 + 8;
        }
        local_14[-1] = uVar2;
        local_14[-2] = (undefined1)param_3;
      }
      *(undefined1 *)((int)param_1 + 10) = 4;
      *(undefined1 *)((int)param_1 + 0xb) = 0x40;
      param_1[1] = uVar1 << 3;
    }
  }
  return;
}



/* 0x00227600 png_do_gray_to_rgb */

void png_do_gray_to_rgb(int *param_1,int param_2)

{
  char cVar1;
  int iVar2;
  undefined1 *puVar3;
  byte bVar4;
  int iVar5;
  uint uVar6;
  byte bVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  
  iVar2 = *param_1;
  bVar4 = *(byte *)((int)param_1 + 9);
  if (bVar4 < 8) {
    return;
  }
  bVar7 = *(byte *)(param_1 + 2);
  if ((bVar7 & 2) != 0) {
    return;
  }
  if (bVar7 == 0) {
    if (bVar4 == 8) {
      puVar3 = (undefined1 *)(param_2 + -1 + iVar2);
      if (iVar2 == 0) {
        bVar4 = 8;
        bVar7 = 0;
        goto LAB_002376b5;
      }
      puVar8 = puVar3;
      puVar10 = puVar3 + iVar2 * 2;
      do {
        puVar9 = puVar8 + -1;
        *puVar10 = *puVar8;
        puVar10[-1] = *puVar8;
        puVar10[-2] = *puVar8;
        puVar8 = puVar9;
        puVar10 = puVar10 + -3;
      } while (puVar9 != puVar3 + -iVar2);
    }
    else {
      puVar3 = (undefined1 *)(param_2 + -1 + iVar2 * 2);
      if (iVar2 == 0) {
        bVar7 = 0;
        goto LAB_002376b5;
      }
      iVar5 = 0;
      puVar8 = puVar3 + iVar2 * 4;
      do {
        iVar5 = iVar5 + 1;
        *puVar8 = *puVar3;
        puVar8[-1] = puVar3[-1];
        puVar8[-2] = *puVar3;
        puVar8[-3] = puVar3[-1];
        puVar8[-4] = *puVar3;
        puVar8[-5] = puVar3[-1];
        puVar3 = puVar3 + -2;
        puVar8 = puVar8 + -6;
      } while (iVar5 != iVar2);
    }
  }
  else {
    if (bVar7 != 4) goto LAB_002376b5;
    if (bVar4 == 8) {
      if (iVar2 == 0) goto LAB_002376b5;
      iVar5 = 0;
      puVar3 = (undefined1 *)(param_2 + -1 + iVar2 * 2);
      puVar8 = (undefined1 *)(param_2 + -1 + iVar2 * 4);
      do {
        iVar5 = iVar5 + 1;
        *puVar8 = *puVar3;
        puVar8[-1] = puVar3[-1];
        puVar8[-2] = puVar3[-1];
        puVar8[-3] = puVar3[-1];
        puVar3 = puVar3 + -2;
        puVar8 = puVar8 + -4;
      } while (iVar5 != iVar2);
    }
    else {
      if (iVar2 == 0) goto LAB_002376b5;
      iVar5 = 0;
      puVar3 = (undefined1 *)(param_2 + -1 + iVar2 * 4);
      puVar8 = (undefined1 *)(param_2 + -1 + iVar2 * 8);
      do {
        iVar5 = iVar5 + 1;
        *puVar8 = *puVar3;
        puVar8[-1] = puVar3[-1];
        puVar8[-2] = puVar3[-2];
        puVar8[-3] = puVar3[-3];
        puVar8[-4] = puVar3[-2];
        puVar8[-5] = puVar3[-3];
        puVar8[-6] = puVar3[-2];
        puVar8[-7] = puVar3[-3];
        puVar3 = puVar3 + -4;
        puVar8 = puVar8 + -8;
      } while (iVar5 != iVar2);
    }
  }
  bVar7 = *(byte *)(param_1 + 2);
  bVar4 = *(byte *)((int)param_1 + 9);
LAB_002376b5:
  cVar1 = *(char *)((int)param_1 + 10) + '\x02';
  *(char *)((int)param_1 + 10) = cVar1;
  *(byte *)(param_1 + 2) = bVar7 | 2;
  bVar4 = bVar4 * cVar1;
  *(byte *)((int)param_1 + 0xb) = bVar4;
  if (bVar4 < 8) {
    uVar6 = (uint)bVar4 * iVar2 + 7 >> 3;
  }
  else {
    uVar6 = (uint)(bVar4 >> 3) * iVar2;
  }
  param_1[1] = uVar6;
  return;
}



/* 0x00227830 png_do_rgb_to_gray */

int png_do_rgb_to_gray(int param_1,int *param_2,byte *param_3)

{
  char cVar1;
  byte *pbVar2;
  byte bVar3;
  int iVar4;
  ushort uVar5;
  ushort uVar6;
  char cVar7;
  ushort uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  byte *pbVar13;
  byte *pbVar14;
  byte bVar15;
  int iVar16;
  int iVar17;
  int local_2c;
  byte *local_1c;
  byte *local_18;
  
  local_2c = 0;
  iVar4 = *param_2;
  bVar15 = *(byte *)(param_2 + 2);
  if ((bVar15 & 2) == 0) {
    return 0;
  }
  uVar9 = (uint)*(ushort *)(param_1 + 0x212);
  uVar10 = (uint)*(ushort *)(param_1 + 0x214);
  uVar11 = (uint)*(ushort *)(param_1 + 0x216);
  if (bVar15 == 2) {
    cVar7 = *(char *)((int)param_2 + 9);
    if (cVar7 == '\b') {
      if ((*(int *)(param_1 + 0x150) == 0) || (iVar17 = *(int *)(param_1 + 0x154), iVar17 == 0)) {
        if (iVar4 == 0) {
          cVar7 = '\b';
          bVar15 = 0;
          local_2c = 0;
          goto LAB_0023789c;
        }
        local_2c = 0;
        pbVar13 = param_3;
        pbVar14 = param_3;
        do {
          local_1c = pbVar14 + 1;
          bVar15 = *pbVar13;
          pbVar2 = pbVar13 + 3;
          bVar3 = pbVar13[2];
          local_18 = (byte *)(uint)bVar3;
          if ((bVar15 == bVar3) && (bVar15 == pbVar13[1])) {
            *pbVar14 = bVar3;
          }
          else {
            local_2c = 1;
            *pbVar14 = (byte)((int)local_18 * uVar11 + bVar15 * uVar9 + pbVar13[1] * uVar10 >> 0xf);
          }
          pbVar13 = pbVar2;
          pbVar14 = local_1c;
        } while (pbVar2 != param_3 + iVar4 * 3);
      }
      else {
        if (iVar4 == 0) {
          cVar7 = '\b';
          local_2c = iVar4;
          goto LAB_0023789c;
        }
        pbVar13 = param_3;
        pbVar14 = param_3;
        while( true ) {
          bVar15 = *(byte *)(iVar17 + (uint)*pbVar13);
          local_1c = (byte *)(uint)bVar15;
          local_18 = (byte *)(uint)*(byte *)(iVar17 + (uint)pbVar13[1]);
          bVar3 = *(byte *)(iVar17 + (uint)pbVar13[2]);
          if ((bVar15 == bVar3) && (bVar15 == *(byte *)(iVar17 + (uint)pbVar13[1]))) {
            *pbVar14 = pbVar13[2];
          }
          else {
            local_2c = 1;
            *pbVar14 = *(byte *)(*(int *)(param_1 + 0x150) +
                                ((int)local_18 * uVar10 + (int)local_1c * uVar9 + bVar3 * uVar11 >>
                                0xf));
          }
          if (pbVar14 + 1 == param_3 + iVar4) break;
          iVar17 = *(int *)(param_1 + 0x154);
          pbVar13 = pbVar13 + 3;
          pbVar14 = pbVar14 + 1;
        }
      }
    }
    else {
      if ((*(int *)(param_1 + 0x160) != 0) && (*(int *)(param_1 + 0x15c) != 0)) {
        if (iVar4 == 0) {
          local_2c = iVar4;
          goto LAB_0023789c;
        }
        local_18 = param_3;
        local_1c = (byte *)0x0;
        iVar17 = 0;
        pbVar14 = param_3;
        do {
          uVar8 = CONCAT11(*pbVar14,pbVar14[1]);
          uVar5 = CONCAT11(pbVar14[2],pbVar14[3]);
          uVar6 = CONCAT11(pbVar14[4],pbVar14[5]);
          if ((uVar8 != uVar6) || (uVar8 != uVar5)) {
            iVar16 = *(int *)(param_1 + 0x160);
            local_2c._0_1_ = (byte)*(undefined4 *)(param_1 + 0x140);
            iVar17 = 1;
            uVar12 = *(ushort *)
                      (*(int *)(iVar16 + ((int)(uVar6 & 0xff) >> ((byte)local_2c & 0x1f)) * 4) +
                      (uint)pbVar14[4] * 2) * uVar11 +
                     *(ushort *)
                      (*(int *)(iVar16 + ((int)(uVar5 & 0xff) >> ((byte)local_2c & 0x1f)) * 4) +
                      (uint)pbVar14[2] * 2) * uVar10 +
                     *(ushort *)
                      (*(int *)(iVar16 + ((int)(uVar8 & 0xff) >> ((byte)local_2c & 0x1f)) * 4) +
                      (uint)*pbVar14 * 2) * uVar9;
            uVar8 = *(ushort *)
                     (*(int *)(*(int *)(param_1 + 0x15c) +
                              ((int)(uVar12 >> 0xf & 0xff) >> ((byte)local_2c & 0x1f)) * 4) +
                     (uVar12 >> 0x17 & 0xff) * 2);
          }
          local_1c = (byte *)((int)local_1c + 1);
          *local_18 = (byte)(uVar8 >> 8);
          local_18[1] = (byte)uVar8;
          pbVar14 = pbVar14 + 6;
          local_18 = local_18 + 2;
        } while (local_1c != (byte *)iVar4);
        bVar15 = *(byte *)(param_2 + 2);
        local_2c = iVar17;
        goto LAB_0023788f;
      }
      if (iVar4 == 0) {
        local_2c = 0;
        bVar15 = 0;
        goto LAB_0023789c;
      }
      local_2c = 0;
      local_1c = (byte *)0x0;
      pbVar14 = param_3;
      pbVar13 = param_3;
      do {
        uVar8 = CONCAT11(*pbVar14,pbVar14[1]);
        if ((uVar8 != CONCAT11(pbVar14[4],pbVar14[5])) || (uVar8 != CONCAT11(pbVar14[2],pbVar14[3]))
           ) {
          local_2c = 1;
        }
        local_1c = (byte *)((int)local_1c + 1);
        uVar12 = CONCAT11(pbVar14[4],pbVar14[5]) * uVar11 +
                 CONCAT11(pbVar14[2],pbVar14[3]) * uVar10 + uVar8 * uVar9 >> 0xf;
        *pbVar13 = (byte)(uVar12 >> 8);
        pbVar13[1] = (byte)uVar12;
        pbVar14 = pbVar14 + 6;
        pbVar13 = pbVar13 + 2;
      } while (local_1c != (byte *)iVar4);
    }
    bVar15 = *(byte *)(param_2 + 2);
  }
LAB_0023788f:
  cVar7 = *(char *)((int)param_2 + 9);
  if (bVar15 != 6) goto LAB_0023789c;
  if (cVar7 == '\b') {
    iVar17 = *(int *)(param_1 + 0x150);
    if ((iVar17 == 0) || (iVar16 = *(int *)(param_1 + 0x154), iVar16 == 0)) {
      iVar17 = 0;
      if (iVar4 == 0) goto LAB_0023802c;
      pbVar14 = param_3;
      do {
        bVar15 = *pbVar14;
        if ((bVar15 != pbVar14[2]) || (bVar15 != pbVar14[1])) {
          local_2c = 1;
        }
        iVar17 = iVar17 + 1;
        *param_3 = (byte)(bVar15 * uVar9 + pbVar14[1] * uVar10 + pbVar14[2] * uVar11 >> 0xf);
        param_3[1] = pbVar14[3];
        param_3 = param_3 + 2;
        pbVar14 = pbVar14 + 4;
      } while (iVar17 != iVar4);
    }
    else {
      if (iVar4 == 0) {
LAB_0023802c:
        cVar7 = '\b';
        goto LAB_0023789c;
      }
      local_18 = (byte *)0x0;
      pbVar14 = param_3;
      while( true ) {
        bVar15 = *(byte *)(iVar16 + (uint)*param_3);
        if ((bVar15 != *(byte *)(iVar16 + (uint)param_3[2])) ||
           (bVar15 != *(byte *)(iVar16 + (uint)param_3[1]))) {
          local_2c = 1;
        }
        local_18 = (byte *)((int)local_18 + 1);
        *pbVar14 = *(byte *)(iVar17 + (*(byte *)(iVar16 + (uint)param_3[1]) * uVar10 +
                                       bVar15 * uVar9 +
                                       *(byte *)(iVar16 + (uint)param_3[2]) * uVar11 >> 0xf));
        pbVar14[1] = param_3[3];
        if (local_18 == (byte *)iVar4) break;
        iVar16 = *(int *)(param_1 + 0x154);
        iVar17 = *(int *)(param_1 + 0x150);
        param_3 = param_3 + 4;
        pbVar14 = pbVar14 + 2;
      }
    }
  }
  else if ((*(int *)(param_1 + 0x160) == 0) || (*(int *)(param_1 + 0x15c) == 0)) {
    local_1c = (byte *)0x0;
    pbVar14 = param_3;
    if (iVar4 == 0) goto LAB_0023789c;
    do {
      uVar8 = CONCAT11(*pbVar14,pbVar14[1]);
      if ((uVar8 != CONCAT11(pbVar14[4],pbVar14[5])) || (uVar8 != CONCAT11(pbVar14[2],pbVar14[3])))
      {
        local_2c = 1;
      }
      local_1c = (byte *)((int)local_1c + 1);
      uVar12 = CONCAT11(pbVar14[4],pbVar14[5]) * uVar11 +
               CONCAT11(pbVar14[2],pbVar14[3]) * uVar10 + uVar8 * uVar9 >> 0xf;
      param_3[1] = (byte)uVar12;
      *param_3 = (byte)(uVar12 >> 8);
      param_3[2] = pbVar14[6];
      param_3[3] = pbVar14[7];
      param_3 = param_3 + 4;
      pbVar14 = pbVar14 + 8;
    } while (local_1c != (byte *)iVar4);
  }
  else {
    if (iVar4 == 0) goto LAB_0023789c;
    local_1c = (byte *)0x0;
    pbVar14 = param_3;
    do {
      uVar8 = CONCAT11(*pbVar14,pbVar14[1]);
      uVar5 = CONCAT11(pbVar14[2],pbVar14[3]);
      uVar6 = CONCAT11(pbVar14[4],pbVar14[5]);
      if ((uVar8 != uVar6) || (uVar8 != uVar5)) {
        iVar17 = *(int *)(param_1 + 0x160);
        local_2c._0_1_ = (byte)*(undefined4 *)(param_1 + 0x140);
        uVar12 = *(ushort *)
                  (*(int *)(iVar17 + ((int)(uVar6 & 0xff) >> ((byte)local_2c & 0x1f)) * 4) +
                  (uint)pbVar14[4] * 2) * uVar11 +
                 *(ushort *)
                  (*(int *)(iVar17 + ((int)(uVar5 & 0xff) >> ((byte)local_2c & 0x1f)) * 4) +
                  (uint)pbVar14[2] * 2) * uVar10 +
                 *(ushort *)
                  (*(int *)(iVar17 + ((int)(uVar8 & 0xff) >> ((byte)local_2c & 0x1f)) * 4) +
                  (uint)*pbVar14 * 2) * uVar9;
        uVar8 = *(ushort *)
                 (*(int *)(*(int *)(param_1 + 0x15c) +
                          ((int)(uVar12 >> 0xf & 0xff) >> ((byte)local_2c & 0x1f)) * 4) +
                 (uVar12 >> 0x17 & 0xff) * 2);
        local_2c = 1;
      }
      local_1c = (byte *)((int)local_1c + 1);
      param_3[1] = (byte)uVar8;
      *param_3 = (byte)(uVar8 >> 8);
      param_3[2] = pbVar14[6];
      param_3[3] = pbVar14[7];
      param_3 = param_3 + 4;
      pbVar14 = pbVar14 + 8;
    } while (local_1c != (byte *)iVar4);
  }
  bVar15 = *(byte *)(param_2 + 2);
  cVar7 = *(char *)((int)param_2 + 9);
LAB_0023789c:
  cVar1 = *(char *)((int)param_2 + 10) + -2;
  bVar3 = cVar7 * cVar1;
  *(char *)((int)param_2 + 10) = cVar1;
  *(byte *)(param_2 + 2) = bVar15 & 0xfd;
  *(byte *)((int)param_2 + 0xb) = bVar3;
  if (bVar3 < 8) {
    uVar9 = (uint)bVar3 * iVar4 + 7 >> 3;
  }
  else {
    uVar9 = (uint)(bVar3 >> 3) * iVar4;
  }
  param_2[1] = uVar9;
  return local_2c;
}



/* 0x00228070 png_build_grayscale_palette */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void png_build_grayscale_palette(int param_1,undefined1 *param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined1 uVar6;
  int iVar7;
  
  if ((param_2 != (undefined1 *)0x0) && (uVar1 = param_1 - 1, uVar1 < 8)) {
    iVar2 = *(int *)(&DAT_002d8660 + uVar1 * 4);
    iVar3 = *(int *)(&DAT_002d8640 + uVar1 * 4);
    if (0 < iVar2) {
      iVar7 = 0;
      puVar4 = param_2;
      do {
        uVar6 = (undefined1)iVar7;
        *puVar4 = uVar6;
        puVar5 = puVar4 + 3;
        puVar4[1] = uVar6;
        puVar4[2] = uVar6;
        iVar7 = iVar7 + iVar3;
        puVar4 = puVar5;
      } while (puVar5 != param_2 + iVar2 * 3);
    }
  }
  return;
}



/* 0x002280d0 png_do_background */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void png_do_background(int *param_1,byte *param_2,int param_3,int param_4,int param_5,int param_6,
                      int param_7,int param_8,int param_9,int param_10,int param_11,byte param_12)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  undefined2 uVar4;
  int iVar5;
  ushort uVar6;
  char cVar7;
  int iVar8;
  uint uVar9;
  byte *pbVar10;
  short sVar11;
  byte bVar12;
  byte bVar13;
  byte *pbVar14;
  uint uVar15;
  int iVar16;
  uint local_30;
  uint local_2c;
  int local_28;
  
  iVar5 = *param_1;
  if (param_4 == 0) {
    return;
  }
  bVar12 = *(byte *)(param_1 + 2);
  bVar13 = bVar12 & 4;
  if ((bVar12 & 4) != 0) {
    if (param_3 == 0) {
      return;
    }
    if (bVar12 != 2) goto LAB_00238118;
LAB_00238329:
    if (*(char *)((int)param_1 + 9) == '\b') {
      if (param_6 == 0) {
        pbVar14 = param_2 + iVar5 * 3;
        if (iVar5 == 0) {
          return;
        }
        do {
          if ((((ushort)*param_2 == *(ushort *)(param_3 + 2)) &&
              ((ushort)param_2[1] == *(ushort *)(param_3 + 4))) &&
             ((ushort)param_2[2] == *(ushort *)(param_3 + 6))) {
            *param_2 = (byte)*(undefined2 *)(param_4 + 2);
            param_2[1] = (byte)*(undefined2 *)(param_4 + 4);
            param_2[2] = (byte)*(undefined2 *)(param_4 + 6);
          }
          param_2 = param_2 + 3;
        } while (param_2 != pbVar14);
      }
      else {
        if (iVar5 == 0) {
          return;
        }
        pbVar14 = param_2 + iVar5 * 3;
        do {
          if ((ushort)*param_2 == *(ushort *)(param_3 + 2)) {
            bVar12 = param_2[1];
            uVar9 = (uint)param_2[2];
            if (((ushort)bVar12 != *(ushort *)(param_3 + 4)) ||
               ((ushort)param_2[2] != *(ushort *)(param_3 + 6))) goto LAB_00238ea4;
            *param_2 = (byte)*(undefined2 *)(param_4 + 2);
            param_2[1] = (byte)*(undefined2 *)(param_4 + 4);
            param_2[2] = (byte)*(undefined2 *)(param_4 + 6);
          }
          else {
            bVar12 = param_2[1];
            uVar9 = (uint)param_2[2];
LAB_00238ea4:
            *param_2 = *(byte *)(param_6 + (uint)*param_2);
            param_2[1] = *(byte *)(param_6 + (uint)bVar12);
            param_2[2] = *(byte *)(param_6 + uVar9);
          }
          param_2 = param_2 + 3;
        } while (param_2 != pbVar14);
      }
    }
    else if (param_9 == 0) {
      iVar8 = 0;
      if (iVar5 == 0) {
        return;
      }
      do {
        if (((*(short *)(param_3 + 2) == CONCAT11(*param_2,param_2[1])) &&
            (*(short *)(param_3 + 4) == CONCAT11(param_2[2],param_2[3]))) &&
           (*(short *)(param_3 + 6) == CONCAT11(param_2[4],param_2[5]))) {
          *param_2 = *(byte *)(param_4 + 3);
          param_2[1] = (byte)*(undefined2 *)(param_4 + 2);
          param_2[2] = *(byte *)(param_4 + 5);
          param_2[3] = (byte)*(undefined2 *)(param_4 + 4);
          param_2[4] = *(byte *)(param_4 + 7);
          param_2[5] = (byte)*(undefined2 *)(param_4 + 6);
        }
        iVar8 = iVar8 + 1;
        param_2 = param_2 + 6;
      } while (iVar8 != iVar5);
    }
    else {
      if (iVar5 == 0) {
        return;
      }
      local_28 = 0;
      do {
        local_30 = (uint)param_2[2];
        local_2c = (uint)param_2[3];
        if (((*(short *)(param_3 + 2) == CONCAT11(*param_2,param_2[1])) &&
            (*(short *)(param_3 + 4) == CONCAT11(param_2[2],param_2[3]))) &&
           (*(short *)(param_3 + 6) == CONCAT11(param_2[4],param_2[5]))) {
          *param_2 = *(byte *)(param_4 + 3);
          param_2[1] = (byte)*(undefined2 *)(param_4 + 2);
          param_2[2] = *(byte *)(param_4 + 5);
          param_2[3] = (byte)*(undefined2 *)(param_4 + 4);
          param_2[4] = *(byte *)(param_4 + 7);
          param_2[5] = (byte)*(undefined2 *)(param_4 + 6);
        }
        else {
          uVar4 = *(undefined2 *)
                   (*(int *)(param_9 + ((int)(uint)param_2[1] >> (param_12 & 0x1f)) * 4) +
                   (uint)*param_2 * 2);
          param_2[1] = (byte)uVar4;
          *param_2 = (byte)((ushort)uVar4 >> 8);
          uVar4 = *(undefined2 *)
                   (*(int *)(param_9 + ((int)local_2c >> (param_12 & 0x1f)) * 4) + local_30 * 2);
          param_2[3] = (byte)uVar4;
          param_2[2] = (byte)((ushort)uVar4 >> 8);
          uVar4 = *(undefined2 *)
                   (*(int *)(param_9 + ((int)(uint)param_2[5] >> (param_12 & 0x1f)) * 4) +
                   (uint)param_2[4] * 2);
          param_2[5] = (byte)uVar4;
          param_2[4] = (byte)((ushort)uVar4 >> 8);
        }
        local_28 = local_28 + 1;
        param_2 = param_2 + 6;
      } while (local_28 != iVar5);
    }
    goto LAB_002382b8;
  }
  if (bVar12 == 2) goto LAB_00238329;
LAB_00238118:
  if (2 < bVar12) {
    if (bVar12 == 4) {
      cVar7 = *(char *)((int)param_1 + 9);
      if (cVar7 == '\b') {
        if (((param_8 == 0) || (param_7 == 0)) || (param_6 == 0)) {
          pbVar14 = param_2 + iVar5;
          pbVar10 = param_2;
          if (iVar5 == 0) goto LAB_00239142;
          do {
            bVar12 = param_2[1];
            if (bVar12 == 0xff) {
              *pbVar10 = *param_2;
            }
            else if (bVar12 == 0) {
              *pbVar10 = (byte)*(undefined2 *)(param_4 + 8);
            }
            else {
              uVar9 = (uint)(ushort)((ushort)bVar12 * (ushort)*param_2) +
                      (uint)(ushort)((0xff - (ushort)bVar12) * *(short *)(param_5 + 8)) + 0x80;
              *pbVar10 = (byte)((uVar9 >> 8 & 0xff) + (uVar9 & 0xffff) >> 8);
            }
            pbVar10 = pbVar10 + 1;
            param_2 = param_2 + 2;
          } while (pbVar10 != pbVar14);
        }
        else {
          if (iVar5 == 0) {
LAB_00239142:
            cVar7 = '\b';
            goto LAB_002382d1;
          }
          pbVar14 = param_2 + iVar5;
          pbVar10 = param_2;
          do {
            bVar12 = param_2[1];
            if (bVar12 == 0xff) {
              *pbVar10 = *(byte *)(param_6 + (uint)*param_2);
            }
            else if (bVar12 == 0) {
              *pbVar10 = (byte)*(undefined2 *)(param_4 + 8);
            }
            else {
              uVar9 = (ushort)((0xff - (ushort)bVar12) * *(short *)(param_5 + 8)) + 0x80 +
                      (uint)(ushort)((ushort)bVar12 * (ushort)*(byte *)(param_8 + (uint)*param_2));
              *pbVar10 = *(byte *)(param_7 + ((uVar9 >> 8 & 0xff) + uVar9 >> 8 & 0xff));
            }
            pbVar10 = pbVar10 + 1;
            param_2 = param_2 + 2;
          } while (pbVar10 != pbVar14);
        }
      }
      else if (((param_9 == 0) || (param_10 == 0)) || (param_11 == 0)) {
        iVar8 = 0;
        pbVar14 = param_2;
        if (iVar5 == 0) goto LAB_002382d1;
        do {
          uVar6 = CONCAT11(param_2[2],param_2[3]);
          if (uVar6 == 0xffff) {
            *(undefined2 *)pbVar14 = *(undefined2 *)param_2;
          }
          else if (uVar6 == 0) {
            *pbVar14 = *(byte *)(param_4 + 9);
            pbVar14[1] = (byte)*(undefined2 *)(param_4 + 8);
          }
          else {
            uVar9 = (0xffff - (uint)uVar6) * (uint)*(ushort *)(param_5 + 8) +
                    (uint)CONCAT11(*param_2,param_2[1]) * (uint)uVar6 + 0x8000;
            iVar16 = uVar9 + (uVar9 >> 0x10);
            pbVar14[1] = (byte)((uint)iVar16 >> 0x10);
            *pbVar14 = (byte)((uint)iVar16 >> 0x18);
          }
          iVar8 = iVar8 + 1;
          param_2 = param_2 + 4;
          pbVar14 = pbVar14 + 2;
        } while (iVar8 != iVar5);
      }
      else {
        if (iVar5 == 0) goto LAB_002382d1;
        local_30 = 0;
        pbVar14 = param_2;
        do {
          uVar6 = CONCAT11(pbVar14[2],pbVar14[3]);
          if (uVar6 == 0xffff) {
            uVar4 = *(undefined2 *)
                     (*(int *)(param_9 + ((int)(uint)pbVar14[1] >> (param_12 & 0x1f)) * 4) +
                     (uint)*pbVar14 * 2);
            param_2[1] = (byte)uVar4;
            *param_2 = (byte)((ushort)uVar4 >> 8);
          }
          else if (uVar6 == 0) {
            *param_2 = *(byte *)(param_4 + 9);
            param_2[1] = (byte)*(undefined2 *)(param_4 + 8);
          }
          else {
            uVar9 = (0xffff - (uint)uVar6) * (uint)*(ushort *)(param_5 + 8) +
                    (uint)*(ushort *)
                           (*(int *)(param_11 + ((int)(uint)pbVar14[1] >> (param_12 & 0x1f)) * 4) +
                           (uint)*pbVar14 * 2) * (uint)uVar6 + 0x8000;
            uVar9 = uVar9 + (uVar9 >> 0x10);
            uVar4 = *(undefined2 *)
                     (*(int *)(param_10 + ((int)(uVar9 >> 0x10 & 0xff) >> (param_12 & 0x1f)) * 4) +
                     (uVar9 >> 0x18) * 2);
            param_2[1] = (byte)uVar4;
            *param_2 = (byte)((ushort)uVar4 >> 8);
          }
          local_30 = local_30 + 1;
          pbVar14 = pbVar14 + 4;
          param_2 = param_2 + 2;
        } while (local_30 != iVar5);
      }
    }
    else {
      if (bVar12 != 6) goto LAB_002382c5;
      cVar7 = *(char *)((int)param_1 + 9);
      if (cVar7 == '\b') {
        if (((param_8 == 0) || (param_7 == 0)) || (param_6 == 0)) {
          if (iVar5 == 0) goto LAB_00239142;
          pbVar10 = param_2 + iVar5 * 3;
          pbVar14 = param_2;
          do {
            bVar12 = pbVar14[3];
            if (bVar12 == 0xff) {
              *param_2 = *pbVar14;
              param_2[1] = pbVar14[1];
              param_2[2] = pbVar14[2];
            }
            else if (bVar12 == 0) {
              *param_2 = (byte)*(undefined2 *)(param_4 + 2);
              param_2[1] = (byte)*(undefined2 *)(param_4 + 4);
              param_2[2] = (byte)*(undefined2 *)(param_4 + 6);
            }
            else {
              sVar11 = 0xff - (ushort)bVar12;
              uVar9 = (uint)(ushort)((ushort)bVar12 * (ushort)*pbVar14) +
                      (uint)(ushort)(sVar11 * *(short *)(param_4 + 2)) + 0x80;
              *param_2 = (byte)((uVar9 >> 8 & 0xff) + (uVar9 & 0xffff) >> 8);
              uVar9 = (uint)(ushort)((ushort)bVar12 * (ushort)pbVar14[1]) +
                      (uint)(ushort)(sVar11 * *(short *)(param_4 + 4)) + 0x80;
              param_2[1] = (byte)((uVar9 >> 8 & 0xff) + (uVar9 & 0xffff) >> 8);
              uVar9 = (uint)(ushort)(sVar11 * *(short *)(param_4 + 6)) +
                      (uint)(ushort)((ushort)bVar12 * (ushort)pbVar14[2]) + 0x80;
              param_2[2] = (byte)((uVar9 >> 8 & 0xff) + (uVar9 & 0xffff) >> 8);
            }
            param_2 = param_2 + 3;
            pbVar14 = pbVar14 + 4;
          } while (param_2 != pbVar10);
        }
        else {
          if (iVar5 == 0) goto LAB_00239142;
          pbVar10 = param_2 + iVar5 * 3;
          pbVar14 = param_2;
          do {
            bVar12 = pbVar14[3];
            if (bVar12 == 0xff) {
              *param_2 = *(byte *)(param_6 + (uint)*pbVar14);
              param_2[1] = *(byte *)(param_6 + (uint)pbVar14[1]);
              param_2[2] = *(byte *)(param_6 + (uint)pbVar14[2]);
            }
            else if (bVar12 == 0) {
              *param_2 = (byte)*(undefined2 *)(param_4 + 2);
              param_2[1] = (byte)*(undefined2 *)(param_4 + 4);
              param_2[2] = (byte)*(undefined2 *)(param_4 + 6);
            }
            else {
              sVar11 = 0xff - (ushort)bVar12;
              uVar9 = (ushort)(sVar11 * *(short *)(param_5 + 2)) + 0x80 +
                      (uint)(ushort)((ushort)bVar12 * (ushort)*(byte *)(param_8 + (uint)*pbVar14));
              *param_2 = *(byte *)(param_7 + ((uVar9 >> 8 & 0xff) + uVar9 >> 8 & 0xff));
              uVar9 = (ushort)(sVar11 * *(short *)(param_5 + 4)) + 0x80 +
                      (uint)(ushort)((ushort)bVar12 * (ushort)*(byte *)(param_8 + (uint)pbVar14[1]))
              ;
              param_2[1] = *(byte *)(param_7 + ((uVar9 >> 8 & 0xff) + uVar9 >> 8 & 0xff));
              uVar9 = (ushort)(sVar11 * *(short *)(param_5 + 6)) + 0x80 +
                      (uint)(ushort)((ushort)bVar12 * (ushort)*(byte *)(param_8 + (uint)pbVar14[2]))
              ;
              param_2[2] = *(byte *)(param_7 + ((uVar9 >> 8 & 0xff) + uVar9 >> 8 & 0xff));
            }
            param_2 = param_2 + 3;
            pbVar14 = pbVar14 + 4;
          } while (param_2 != pbVar10);
        }
      }
      else if (((param_9 == 0) || (param_10 == 0)) || (param_11 == 0)) {
        local_30 = 0;
        pbVar14 = param_2;
        if (iVar5 == 0) goto LAB_002382d1;
        do {
          uVar6 = CONCAT11(param_2[6],param_2[7]);
          if (uVar6 == 0xffff) {
            *(undefined4 *)pbVar14 = *(undefined4 *)param_2;
            *(undefined2 *)(pbVar14 + 4) = *(undefined2 *)(param_2 + 4);
          }
          else if (uVar6 == 0) {
            *pbVar14 = *(byte *)(param_4 + 3);
            pbVar14[1] = (byte)*(undefined2 *)(param_4 + 2);
            pbVar14[2] = *(byte *)(param_4 + 5);
            pbVar14[3] = (byte)*(undefined2 *)(param_4 + 4);
            pbVar14[4] = *(byte *)(param_4 + 7);
            pbVar14[5] = (byte)*(undefined2 *)(param_4 + 6);
          }
          else {
            bVar12 = param_2[2];
            bVar13 = param_2[3];
            bVar2 = param_2[4];
            bVar3 = param_2[5];
            uVar9 = (uint)uVar6;
            iVar8 = 0xffff - uVar9;
            uVar15 = CONCAT11(*param_2,param_2[1]) * uVar9 + (uint)*(ushort *)(param_4 + 2) * iVar8
                     + 0x8000;
            iVar16 = uVar15 + (uVar15 >> 0x10);
            *pbVar14 = (byte)((uint)iVar16 >> 0x18);
            pbVar14[1] = (byte)((uint)iVar16 >> 0x10);
            uVar15 = CONCAT11(bVar12,bVar13) * uVar9 + (uint)*(ushort *)(param_4 + 4) * iVar8 +
                     0x8000;
            iVar16 = uVar15 + (uVar15 >> 0x10);
            pbVar14[2] = (byte)((uint)iVar16 >> 0x18);
            pbVar14[3] = (byte)((uint)iVar16 >> 0x10);
            uVar9 = (uint)*(ushort *)(param_4 + 6) * iVar8 + CONCAT11(bVar2,bVar3) * uVar9 + 0x8000;
            iVar8 = uVar9 + (uVar9 >> 0x10);
            pbVar14[5] = (byte)((uint)iVar8 >> 0x10);
            pbVar14[4] = (byte)((uint)iVar8 >> 0x18);
          }
          local_30 = local_30 + 1;
          param_2 = param_2 + 8;
          pbVar14 = pbVar14 + 6;
        } while (local_30 != iVar5);
      }
      else {
        if (iVar5 == 0) goto LAB_002382d1;
        local_30 = 0;
        pbVar14 = param_2;
        do {
          uVar6 = CONCAT11(param_2[6],param_2[7]);
          if (uVar6 == 0xffff) {
            uVar4 = *(undefined2 *)
                     (*(int *)(param_9 + ((int)(uint)param_2[1] >> (param_12 & 0x1f)) * 4) +
                     (uint)*param_2 * 2);
            pbVar14[1] = (byte)uVar4;
            *pbVar14 = (byte)((ushort)uVar4 >> 8);
            uVar4 = *(undefined2 *)
                     (*(int *)(param_9 + ((int)(uint)param_2[3] >> (param_12 & 0x1f)) * 4) +
                     (uint)param_2[2] * 2);
            pbVar14[3] = (byte)uVar4;
            pbVar14[2] = (byte)((ushort)uVar4 >> 8);
            uVar4 = *(undefined2 *)
                     (*(int *)(param_9 + ((int)(uint)param_2[5] >> (param_12 & 0x1f)) * 4) +
                     (uint)param_2[4] * 2);
            pbVar14[5] = (byte)uVar4;
            pbVar14[4] = (byte)((ushort)uVar4 >> 8);
          }
          else if (uVar6 == 0) {
            *pbVar14 = *(byte *)(param_4 + 3);
            pbVar14[1] = (byte)*(undefined2 *)(param_4 + 2);
            pbVar14[2] = *(byte *)(param_4 + 5);
            pbVar14[3] = (byte)*(undefined2 *)(param_4 + 4);
            pbVar14[4] = *(byte *)(param_4 + 7);
            pbVar14[5] = (byte)*(undefined2 *)(param_4 + 6);
          }
          else {
            uVar15 = (uint)uVar6;
            iVar8 = 0xffff - uVar15;
            uVar9 = *(ushort *)
                     (*(int *)(param_11 + ((int)(uint)param_2[1] >> (param_12 & 0x1f)) * 4) +
                     (uint)*param_2 * 2) * uVar15 + (uint)*(ushort *)(param_5 + 2) * iVar8 + 0x8000;
            uVar9 = (uVar9 >> 0x10) + uVar9;
            uVar4 = *(undefined2 *)
                     (*(int *)(param_10 + ((int)(uVar9 >> 0x10 & 0xff) >> (param_12 & 0x1f)) * 4) +
                     (uVar9 >> 0x18) * 2);
            pbVar14[1] = (byte)uVar4;
            *pbVar14 = (byte)((ushort)uVar4 >> 8);
            uVar9 = *(ushort *)
                     (*(int *)(param_11 + ((int)(uint)param_2[3] >> (param_12 & 0x1f)) * 4) +
                     (uint)param_2[2] * 2) * uVar15 + (uint)*(ushort *)(param_5 + 4) * iVar8 +
                    0x8000;
            uVar9 = (uVar9 >> 0x10) + uVar9;
            uVar4 = *(undefined2 *)
                     (*(int *)(param_10 + ((int)(uVar9 >> 0x10 & 0xff) >> (param_12 & 0x1f)) * 4) +
                     (uVar9 >> 0x18) * 2);
            pbVar14[3] = (byte)uVar4;
            pbVar14[2] = (byte)((ushort)uVar4 >> 8);
            uVar9 = (uint)*(ushort *)(param_5 + 6) * iVar8 + 0x8000 +
                    *(ushort *)
                     (*(int *)(param_11 + ((int)(uint)param_2[5] >> (param_12 & 0x1f)) * 4) +
                     (uint)param_2[4] * 2) * uVar15;
            uVar9 = uVar9 + (uVar9 >> 0x10);
            uVar4 = *(undefined2 *)
                     (*(int *)(param_10 + ((int)(uVar9 >> 0x10 & 0xff) >> (param_12 & 0x1f)) * 4) +
                     (uVar9 >> 0x18) * 2);
            pbVar14[4] = (byte)((ushort)uVar4 >> 8);
            pbVar14[5] = (byte)uVar4;
          }
          local_30 = local_30 + 1;
          param_2 = param_2 + 8;
          pbVar14 = pbVar14 + 6;
        } while (local_30 != iVar5);
      }
    }
    goto LAB_002382b8;
  }
  if (bVar12 == 0) {
    switch(*(undefined1 *)((int)param_1 + 9)) {
    default:
      bVar12 = 0;
      goto LAB_002382c5;
    case 1:
      if (iVar5 == 0) {
        return;
      }
      iVar8 = 7;
      iVar16 = 0;
      do {
        bVar12 = (byte)iVar8;
        if (((int)(uint)*param_2 >> (bVar12 & 0x1f) & 1U) == (uint)*(ushort *)(param_3 + 8)) {
          bVar13 = *param_2 & (byte)(0x7f7f >> (7 - bVar12 & 0x1f));
          *param_2 = bVar13;
          *param_2 = (char)*(undefined2 *)(param_4 + 8) << (bVar12 & 0x1f) | bVar13;
        }
        if (iVar8 == 0) {
          param_2 = param_2 + 1;
          iVar8 = 7;
        }
        else {
          iVar8 = iVar8 + -1;
        }
        iVar16 = iVar16 + 1;
      } while (iVar16 != iVar5);
      break;
    case 2:
      if (param_6 == 0) {
        iVar16 = 0;
        iVar8 = 6;
        if (iVar5 == 0) {
          return;
        }
        do {
          bVar12 = (byte)iVar8;
          if (((int)(uint)*param_2 >> (bVar12 & 0x1f) & 3U) == (uint)*(ushort *)(param_3 + 8)) {
            bVar13 = *param_2 & (byte)(0x3f3f >> (6 - bVar12 & 0x1f));
            *param_2 = bVar13;
            *param_2 = (char)*(undefined2 *)(param_4 + 8) << (bVar12 & 0x1f) | bVar13;
          }
          if (iVar8 == 0) {
            param_2 = param_2 + 1;
            iVar8 = 6;
          }
          else {
            iVar8 = iVar8 + -2;
          }
          iVar16 = iVar16 + 1;
        } while (iVar16 != iVar5);
      }
      else {
        if (iVar5 == 0) {
          return;
        }
        local_30 = 0;
        iVar8 = 6;
        do {
          bVar12 = *param_2;
          bVar13 = (byte)iVar8;
          uVar9 = (int)(uint)bVar12 >> (bVar13 & 0x1f) & 3;
          if (uVar9 == *(ushort *)(param_3 + 8)) {
            bVar12 = bVar12 & (byte)(0x3f3f >> (6 - bVar13 & 0x1f));
            *param_2 = bVar12;
            *param_2 = (char)*(undefined2 *)(param_4 + 8) << (bVar13 & 0x1f) | bVar12;
          }
          else {
            *param_2 = bVar12 & (byte)(0x3f3f >> (6 - bVar13 & 0x1f)) |
                       (*(byte *)(param_6 + (uVar9 * 4 | uVar9 << 4 | uVar9 | uVar9 << 6)) >> 6) <<
                       (bVar13 & 0x1f);
          }
          if (iVar8 == 0) {
            param_2 = param_2 + 1;
            iVar8 = 6;
          }
          else {
            iVar8 = iVar8 + -2;
          }
          local_30 = local_30 + 1;
        } while (local_30 != iVar5);
      }
      break;
    case 4:
      if (param_6 == 0) {
        iVar16 = 0;
        iVar8 = 4;
        if (iVar5 == 0) {
          return;
        }
        do {
          bVar12 = (byte)iVar8;
          if (((int)(uint)*param_2 >> (bVar12 & 0x1f) & 0xfU) == (uint)*(ushort *)(param_3 + 8)) {
            bVar13 = *param_2 & (byte)(0xf0f >> (4 - bVar12 & 0x1f));
            *param_2 = bVar13;
            *param_2 = (char)*(undefined2 *)(param_4 + 8) << (bVar12 & 0x1f) | bVar13;
          }
          if (iVar8 == 0) {
            param_2 = param_2 + 1;
            iVar8 = 4;
          }
          else {
            iVar8 = iVar8 + -4;
          }
          iVar16 = iVar16 + 1;
        } while (iVar16 != iVar5);
      }
      else {
        if (iVar5 == 0) {
          return;
        }
        local_30 = 0;
        iVar8 = 4;
        do {
          bVar12 = *param_2;
          bVar13 = (byte)iVar8;
          uVar9 = (int)(uint)bVar12 >> (bVar13 & 0x1f) & 0xf;
          if (uVar9 == *(ushort *)(param_3 + 8)) {
            bVar12 = bVar12 & (byte)(0xf0f >> (4 - bVar13 & 0x1f));
            *param_2 = bVar12;
            *param_2 = bVar12 | (char)*(undefined2 *)(param_4 + 8) << (bVar13 & 0x1f);
          }
          else {
            *param_2 = bVar12 & (byte)(0xf0f >> (4 - bVar13 & 0x1f)) |
                       (*(byte *)(param_6 + (uVar9 << 4 | uVar9)) >> 4) << (bVar13 & 0x1f);
          }
          if (iVar8 == 0) {
            param_2 = param_2 + 1;
            iVar8 = 4;
          }
          else {
            iVar8 = iVar8 + -4;
          }
          local_30 = local_30 + 1;
        } while (local_30 != iVar5);
      }
      break;
    case 8:
      if (param_6 == 0) {
        pbVar14 = param_2 + iVar5;
        if (iVar5 == 0) {
          return;
        }
        do {
          if ((ushort)*param_2 == *(ushort *)(param_3 + 8)) {
            *param_2 = (byte)*(undefined2 *)(param_4 + 8);
          }
          param_2 = param_2 + 1;
        } while (param_2 != pbVar14);
      }
      else {
        if (iVar5 == 0) {
          return;
        }
        pbVar14 = param_2 + iVar5;
        do {
          if ((ushort)*param_2 == *(ushort *)(param_3 + 8)) {
            *param_2 = (byte)*(undefined2 *)(param_4 + 8);
          }
          else {
            *param_2 = *(byte *)(param_6 + (uint)*param_2);
          }
          param_2 = param_2 + 1;
        } while (param_2 != pbVar14);
      }
      break;
    case 0x10:
      if (param_9 == 0) {
        iVar8 = 0;
        if (iVar5 == 0) {
          return;
        }
        do {
          if (*(short *)(param_3 + 8) == CONCAT11(*param_2,param_2[1])) {
            *param_2 = *(byte *)(param_4 + 9);
            param_2[1] = (byte)*(undefined2 *)(param_4 + 8);
          }
          iVar8 = iVar8 + 1;
          param_2 = param_2 + 2;
        } while (iVar8 != iVar5);
      }
      else {
        if (iVar5 == 0) {
          return;
        }
        iVar8 = 0;
        do {
          if (*(short *)(param_3 + 8) == CONCAT11(*param_2,param_2[1])) {
            *param_2 = *(byte *)(param_4 + 9);
            param_2[1] = (byte)*(undefined2 *)(param_4 + 8);
          }
          else {
            uVar4 = *(undefined2 *)
                     (*(int *)(param_9 + ((int)(uint)param_2[1] >> (param_12 & 0x1f)) * 4) +
                     (uint)*param_2 * 2);
            param_2[1] = (byte)uVar4;
            *param_2 = (byte)((ushort)uVar4 >> 8);
          }
          iVar8 = iVar8 + 1;
          param_2 = param_2 + 2;
        } while (iVar8 != iVar5);
      }
    }
LAB_002382b8:
    bVar12 = *(byte *)(param_1 + 2);
    bVar13 = bVar12 & 4;
  }
LAB_002382c5:
  if (bVar13 == 0) {
    return;
  }
  cVar7 = *(char *)((int)param_1 + 9);
LAB_002382d1:
  *(byte *)(param_1 + 2) = bVar12 & 0xfb;
  cVar1 = *(char *)((int)param_1 + 10) + -1;
  bVar12 = cVar7 * cVar1;
  *(char *)((int)param_1 + 10) = cVar1;
  *(byte *)((int)param_1 + 0xb) = bVar12;
  if (bVar12 < 8) {
    uVar9 = (uint)bVar12 * iVar5 + 7 >> 3;
  }
  else {
    uVar9 = (uint)(bVar12 >> 3) * iVar5;
  }
  param_1[1] = uVar9;
  return;
}



/* 0x00229320 png_do_gamma */

void png_do_gamma(uint *param_1,byte *param_2,int param_3,int param_4,byte param_5)

{
  undefined2 uVar1;
  uint uVar2;
  byte bVar3;
  byte bVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  byte *pbVar9;
  byte *pbVar10;
  byte *local_18;
  uint local_14;
  
  uVar2 = *param_1;
  bVar4 = *(byte *)((int)param_1 + 9);
  if (bVar4 < 9) {
    if (param_3 == 0) {
      return;
    }
    bVar3 = (byte)param_1[2];
  }
  else {
    if (bVar4 != 0x10) {
      return;
    }
    if (param_4 == 0) {
      return;
    }
    bVar3 = (byte)param_1[2];
  }
  if (bVar3 == 2) {
    if (bVar4 == 8) {
      if (uVar2 == 0) {
        return;
      }
      pbVar9 = param_2;
      do {
        pbVar10 = pbVar9 + 3;
        *pbVar9 = *(byte *)(param_3 + (uint)*pbVar9);
        pbVar9[1] = *(byte *)(param_3 + (uint)pbVar9[1]);
        pbVar9[2] = *(byte *)(param_3 + (uint)pbVar9[2]);
        pbVar9 = pbVar10;
      } while (param_2 + uVar2 * 3 != pbVar10);
      return;
    }
    if (uVar2 == 0) {
      return;
    }
    local_18 = (byte *)0x0;
    do {
      local_18 = (byte *)((int)local_18 + 1);
      uVar1 = *(undefined2 *)
               (*(int *)(param_4 + ((int)(uint)param_2[1] >> (param_5 & 0x1f)) * 4) +
               (uint)*param_2 * 2);
      param_2[1] = (byte)uVar1;
      *param_2 = (byte)((ushort)uVar1 >> 8);
      uVar1 = *(undefined2 *)
               (*(int *)(param_4 + ((int)(uint)param_2[3] >> (param_5 & 0x1f)) * 4) +
               (uint)param_2[2] * 2);
      param_2[3] = (byte)uVar1;
      param_2[2] = (byte)((ushort)uVar1 >> 8);
      uVar1 = *(undefined2 *)
               (*(int *)(param_4 + ((int)(uint)param_2[5] >> (param_5 & 0x1f)) * 4) +
               (uint)param_2[4] * 2);
      param_2[5] = (byte)uVar1;
      param_2[4] = (byte)((ushort)uVar1 >> 8);
      param_2 = param_2 + 6;
    } while (local_18 != (byte *)uVar2);
    return;
  }
  if (1 < bVar3) {
    if (bVar3 == 4) {
      if (bVar4 == 8) {
        if (uVar2 == 0) {
          return;
        }
        uVar6 = 0;
        do {
          param_2[uVar6 * 2] = *(byte *)(param_3 + (uint)param_2[uVar6 * 2]);
          uVar6 = uVar6 + 1;
        } while (uVar6 != uVar2);
        return;
      }
      uVar6 = 0;
      if (uVar2 == 0) {
        return;
      }
      do {
        uVar6 = uVar6 + 1;
        uVar1 = *(undefined2 *)
                 (*(int *)(param_4 + ((int)(uint)param_2[1] >> (param_5 & 0x1f)) * 4) +
                 (uint)*param_2 * 2);
        param_2[1] = (byte)uVar1;
        *param_2 = (byte)((ushort)uVar1 >> 8);
        param_2 = param_2 + 4;
      } while (uVar6 != uVar2);
      return;
    }
    if (bVar3 != 6) {
      return;
    }
    if (bVar4 == 8) {
      if (uVar2 == 0) {
        return;
      }
      uVar6 = 0;
      do {
        uVar6 = uVar6 + 1;
        *param_2 = *(byte *)(param_3 + (uint)*param_2);
        param_2[1] = *(byte *)(param_3 + (uint)param_2[1]);
        param_2[2] = *(byte *)(param_3 + (uint)param_2[2]);
        param_2 = param_2 + 4;
      } while (uVar6 != uVar2);
      return;
    }
    if (uVar2 == 0) {
      return;
    }
    local_18 = (byte *)0x0;
    do {
      local_18 = (byte *)((int)local_18 + 1);
      uVar1 = *(undefined2 *)
               (*(int *)(param_4 + ((int)(uint)param_2[1] >> (param_5 & 0x1f)) * 4) +
               (uint)*param_2 * 2);
      param_2[1] = (byte)uVar1;
      *param_2 = (byte)((ushort)uVar1 >> 8);
      uVar1 = *(undefined2 *)
               (*(int *)(param_4 + ((int)(uint)param_2[3] >> (param_5 & 0x1f)) * 4) +
               (uint)param_2[2] * 2);
      param_2[3] = (byte)uVar1;
      param_2[2] = (byte)((ushort)uVar1 >> 8);
      uVar1 = *(undefined2 *)
               (*(int *)(param_4 + ((int)(uint)param_2[5] >> (param_5 & 0x1f)) * 4) +
               (uint)param_2[4] * 2);
      param_2[5] = (byte)uVar1;
      param_2[4] = (byte)((ushort)uVar1 >> 8);
      param_2 = param_2 + 8;
    } while (local_18 != (byte *)uVar2);
    return;
  }
  if (bVar3 != 0) {
    return;
  }
  if (bVar4 == 2) {
    if (uVar2 == 0) {
      return;
    }
    local_18 = param_2;
    local_14 = 0;
    do {
      uVar6 = (uint)*local_18;
      uVar5 = uVar6 & 3;
      uVar8 = uVar6 & 0xc0;
      uVar7 = uVar6 & 0x30;
      uVar6 = uVar6 & 0xc;
      local_14 = local_14 + 4;
      *local_18 = *(byte *)(param_3 + (uVar5 << 6 | uVar5 << 4 | uVar5 | uVar5 << 2)) >> 6 |
                  *(byte *)(param_3 + ((int)uVar8 >> 2 | (int)uVar8 >> 4 | uVar8 | (int)uVar8 >> 6))
                  & 0xc0 | *(byte *)(param_3 +
                                    (uVar7 * 4 | (int)uVar7 >> 2 | uVar7 | (int)uVar7 >> 4)) >> 2 &
                           0x30 |
                  *(byte *)(param_3 + (uVar6 << 4 | uVar6 * 4 | uVar6 | (int)uVar6 >> 2)) >> 4 & 0xc
      ;
      local_18 = local_18 + 1;
    } while (local_14 < uVar2);
    bVar4 = *(byte *)((int)param_1 + 9);
    if (bVar4 == 4) goto LAB_00239590;
  }
  else if (bVar4 == 4) {
    if (uVar2 == 0) {
      return;
    }
LAB_00239590:
    uVar6 = 0;
    do {
      uVar6 = uVar6 + 2;
      uVar5 = *param_2 & 0xf;
      uVar7 = *param_2 & 0xf0;
      *param_2 = *(byte *)(param_3 + (uVar5 << 4 | uVar5)) >> 4 |
                 *(byte *)(param_3 + ((int)uVar7 >> 4 | uVar7)) & 0xf0;
      param_2 = param_2 + 1;
    } while (uVar6 < uVar2);
    return;
  }
  if (bVar4 == 8) {
    if (uVar2 != 0) {
      pbVar9 = param_2;
      do {
        pbVar10 = pbVar9 + 1;
        *pbVar9 = *(byte *)(param_3 + (uint)*pbVar9);
        pbVar9 = pbVar10;
      } while (pbVar10 != param_2 + uVar2);
    }
  }
  else if ((bVar4 == 0x10) && (uVar2 != 0)) {
    uVar6 = 0;
    do {
      uVar6 = uVar6 + 1;
      uVar1 = *(undefined2 *)
               (*(int *)(param_4 + ((int)(uint)param_2[1] >> (param_5 & 0x1f)) * 4) +
               (uint)*param_2 * 2);
      param_2[1] = (byte)uVar1;
      *param_2 = (byte)((ushort)uVar1 >> 8);
      param_2 = param_2 + 2;
    } while (uVar6 != uVar2);
  }
  return;
}



/* 0x002297e0 png_do_expand_palette */

void png_do_expand_palette(uint *param_1,int param_2,int param_3,int param_4,int param_5)

{
  byte bVar1;
  uint uVar2;
  byte *pbVar3;
  byte *pbVar4;
  uint uVar5;
  int iVar6;
  undefined1 *puVar7;
  byte *pbVar8;
  int local_18;
  
  uVar2 = *param_1;
  if ((char)param_1[2] == '\x03') {
    bVar1 = *(byte *)((int)param_1 + 9);
    if (bVar1 < 8) {
      if (bVar1 == 2) {
        pbVar3 = (byte *)((uVar2 - 1) + param_2);
        pbVar8 = (byte *)((uVar2 - 1 >> 2) + param_2);
        iVar6 = (~(uVar2 + 3) & 3) * 2;
        if (uVar2 != 0) {
          pbVar4 = pbVar3 + -uVar2;
          do {
            *pbVar3 = (byte)((int)(uint)*pbVar8 >> ((byte)iVar6 & 0x1f)) & 3;
            if (iVar6 == 6) {
              pbVar8 = pbVar8 + -1;
              iVar6 = 0;
            }
            else {
              iVar6 = iVar6 + 2;
            }
            pbVar3 = pbVar3 + -1;
          } while (pbVar3 != pbVar4);
        }
      }
      else if (bVar1 == 4) {
        pbVar8 = (byte *)((uVar2 - 1 >> 1) + param_2);
        pbVar3 = (byte *)((uVar2 - 1) + param_2);
        iVar6 = (uVar2 & 1) << 2;
        if (uVar2 != 0) {
          pbVar4 = pbVar3 + -uVar2;
          do {
            *pbVar3 = (byte)((int)(uint)*pbVar8 >> ((byte)iVar6 & 0x1f)) & 0xf;
            if (iVar6 == 4) {
              pbVar8 = pbVar8 + -1;
              iVar6 = 0;
            }
            else {
              iVar6 = iVar6 + 4;
            }
            pbVar3 = pbVar3 + -1;
          } while (pbVar3 != pbVar4);
        }
      }
      else if (bVar1 == 1) {
        uVar5 = ~(uVar2 + 7) & 7;
        pbVar4 = (byte *)((uVar2 - 1 >> 3) + param_2);
        pbVar3 = (byte *)((uVar2 - 1) + param_2);
        pbVar8 = pbVar3 + -uVar2;
        if (uVar2 != 0) {
          do {
            *pbVar3 = (byte)((int)(uint)*pbVar4 >> ((byte)uVar5 & 0x1f)) & 1;
            if (uVar5 == 7) {
              pbVar4 = pbVar4 + -1;
              uVar5 = 0;
            }
            else {
              uVar5 = uVar5 + 1;
            }
            pbVar3 = pbVar3 + -1;
          } while (pbVar3 != pbVar8);
        }
      }
      *(undefined1 *)((int)param_1 + 9) = 8;
      *(undefined1 *)((int)param_1 + 0xb) = 8;
      param_1[1] = uVar2;
    }
    else if (bVar1 != 8) {
      return;
    }
    local_18 = uVar2 - 1;
    pbVar3 = (byte *)(local_18 + param_2);
    if (param_4 != 0) {
      puVar7 = (undefined1 *)(param_2 + -2 + uVar2 * 4);
      pbVar8 = pbVar3 + -uVar2;
      if (uVar2 != 0) {
        do {
          if ((int)(uint)*pbVar3 < param_5) {
            puVar7[1] = *(undefined1 *)(param_4 + (uint)*pbVar3);
          }
          else {
            puVar7[1] = 0xff;
          }
          pbVar4 = pbVar3 + -1;
          *puVar7 = *(undefined1 *)(param_3 + 2 + (uint)*pbVar3 * 3);
          puVar7[-1] = *(undefined1 *)(param_3 + 1 + (uint)*pbVar3 * 3);
          puVar7[-2] = *(undefined1 *)(param_3 + (uint)*pbVar3 * 3);
          pbVar3 = pbVar4;
          puVar7 = puVar7 + -4;
        } while (pbVar4 != pbVar8);
      }
      *(undefined1 *)((int)param_1 + 9) = 8;
      *(undefined1 *)((int)param_1 + 0xb) = 0x20;
      *(undefined1 *)(param_1 + 2) = 6;
      *(undefined1 *)((int)param_1 + 10) = 4;
      param_1[1] = uVar2 << 2;
      return;
    }
    puVar7 = (undefined1 *)(uVar2 * 3 + param_2 + -1);
    pbVar8 = pbVar3 + -uVar2;
    if (uVar2 != 0) {
      do {
        pbVar4 = pbVar3 + -1;
        *puVar7 = *(undefined1 *)(param_3 + 2 + (uint)*pbVar3 * 3);
        puVar7[-1] = *(undefined1 *)(param_3 + 1 + (uint)*pbVar3 * 3);
        puVar7[-2] = *(undefined1 *)(param_3 + (uint)*pbVar3 * 3);
        pbVar3 = pbVar4;
        puVar7 = puVar7 + -3;
      } while (pbVar4 != pbVar8);
    }
    *(undefined1 *)((int)param_1 + 9) = 8;
    *(undefined1 *)((int)param_1 + 0xb) = 0x18;
    *(undefined1 *)(param_1 + 2) = 2;
    *(undefined1 *)((int)param_1 + 10) = 3;
    param_1[1] = uVar2 * 3;
  }
  return;
}



/* 0x00229ae0 png_do_expand */

void png_do_expand(int *param_1,int param_2,int param_3)

{
  char cVar1;
  char cVar2;
  ushort uVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  int iVar7;
  byte bVar8;
  char cVar9;
  uint uVar10;
  char *pcVar11;
  char *pcVar12;
  char *pcVar13;
  char *pcVar14;
  byte *pbVar15;
  int iVar16;
  byte *pbVar17;
  byte *pbVar18;
  char local_30;
  char local_28;
  char local_20;
  
  iVar7 = *param_1;
  if ((char)param_1[2] == '\0') {
    if (param_3 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = *(ushort *)(param_3 + 8);
    }
    bVar8 = *(byte *)((int)param_1 + 9);
    if (bVar8 < 8) {
      if (bVar8 == 2) {
        iVar16 = (~(iVar7 + 3U) & 3) * 2;
        uVar3 = (uVar3 & 3) * 0x55;
        pbVar18 = (byte *)((iVar7 - 1U) + param_2);
        pbVar17 = (byte *)((iVar7 - 1U >> 2) + param_2);
        if (iVar7 != 0) {
          pbVar15 = pbVar18 + -iVar7;
          do {
            uVar10 = (int)(uint)*pbVar17 >> ((byte)iVar16 & 0x1f) & 3;
            *pbVar18 = (byte)(uVar10 << 4) | (byte)uVar10 * '\x04' | (byte)uVar10 |
                       (byte)(uVar10 << 6);
            if (iVar16 == 6) {
              pbVar17 = pbVar17 + -1;
              iVar16 = 0;
            }
            else {
              iVar16 = iVar16 + 2;
            }
            pbVar18 = pbVar18 + -1;
          } while (pbVar18 != pbVar15);
        }
      }
      else if (bVar8 == 4) {
        uVar3 = (uVar3 & 0xf) * 0x11;
        pbVar17 = (byte *)((iVar7 - 1U) + param_2);
        pbVar18 = (byte *)((iVar7 - 1U >> 1) + param_2);
        bVar8 = -((iVar7 + 1U & 1) == 0) & 4;
        if (iVar7 != 0) {
          pbVar15 = pbVar17 + -iVar7;
          do {
            uVar10 = (int)(uint)*pbVar18 >> bVar8 & 0xf;
            *pbVar17 = (byte)uVar10 | (byte)(uVar10 << 4);
            if (bVar8 == 4) {
              pbVar18 = pbVar18 + -1;
              bVar8 = 0;
            }
            else {
              bVar8 = 4;
            }
            pbVar17 = pbVar17 + -1;
          } while (pbVar17 != pbVar15);
        }
      }
      else if (bVar8 == 1) {
        uVar10 = ~(iVar7 + 7U) & 7;
        uVar3 = (uVar3 & 1) * 0xff;
        pcVar11 = (char *)((iVar7 - 1U) + param_2);
        pbVar17 = (byte *)((iVar7 - 1U >> 3) + param_2);
        if (iVar7 != 0) {
          pcVar14 = pcVar11 + -iVar7;
          do {
            *pcVar11 = -((byte)((int)(uint)*pbVar17 >> ((byte)uVar10 & 0x1f)) & 1);
            if (uVar10 == 7) {
              pbVar17 = pbVar17 + -1;
              uVar10 = 0;
            }
            else {
              uVar10 = uVar10 + 1;
            }
            pcVar11 = pcVar11 + -1;
          } while (pcVar11 != pcVar14);
        }
      }
      *(undefined1 *)((int)param_1 + 9) = 8;
      *(undefined1 *)((int)param_1 + 0xb) = 8;
      param_1[1] = iVar7;
    }
    if (param_3 == 0) {
      return;
    }
    cVar9 = *(char *)((int)param_1 + 9);
    local_30 = (char)uVar3;
    if (cVar9 == '\b') {
      pcVar11 = (char *)(param_2 + iVar7 + -1);
      if (iVar7 == 0) {
        cVar9 = '\b';
LAB_0023a005:
        *(undefined1 *)(param_1 + 2) = 4;
        bVar8 = cVar9 * '\x02';
        *(undefined1 *)((int)param_1 + 10) = 2;
        *(byte *)((int)param_1 + 0xb) = bVar8;
        goto LAB_00239b6e;
      }
      pcVar12 = pcVar11;
      pcVar14 = (char *)(param_2 + iVar7 * 2);
      do {
        pcVar13 = pcVar12 + -1;
        pcVar14[-1] = (*pcVar12 == local_30) + -1;
        pcVar14[-2] = *pcVar12;
        pcVar12 = pcVar13;
        pcVar14 = pcVar14 + -2;
      } while (pcVar13 != pcVar11 + -iVar7);
      cVar9 = *(char *)((int)param_1 + 9);
    }
    else if (cVar9 == '\x10') {
      if (iVar7 == 0) {
        cVar9 = '\x10';
        goto LAB_0023a005;
      }
      iVar16 = 0;
      pcVar11 = (char *)(param_2 + param_1[1] * 2 + -3);
      pcVar14 = (char *)(param_2 + -1 + param_1[1]);
      do {
        if ((pcVar14[-1] == (char)(uVar3 >> 8)) && (*pcVar14 == local_30)) {
          pcVar11[2] = '\0';
          pcVar11[1] = '\0';
        }
        else {
          pcVar11[2] = -1;
          pcVar11[1] = -1;
        }
        iVar16 = iVar16 + 1;
        *pcVar11 = *pcVar14;
        pcVar11[-1] = pcVar14[-1];
        pcVar11 = pcVar11 + -4;
        pcVar14 = pcVar14 + -2;
      } while (iVar16 != iVar7);
      cVar9 = *(char *)((int)param_1 + 9);
    }
    *(undefined1 *)(param_1 + 2) = 4;
    bVar8 = cVar9 * '\x02';
    *(undefined1 *)((int)param_1 + 10) = 2;
    *(byte *)((int)param_1 + 0xb) = bVar8;
joined_r0x00239bb8:
    if (bVar8 < 8) {
      uVar10 = (uint)bVar8 * iVar7 + 7 >> 3;
      goto LAB_00239b77;
    }
  }
  else {
    if ((char)param_1[2] != '\x02') {
      return;
    }
    if (param_3 == 0) {
      return;
    }
    cVar9 = *(char *)((int)param_1 + 9);
    if (cVar9 != '\b') {
      if (cVar9 == '\x10') {
        uVar4 = *(undefined2 *)(param_3 + 2);
        uVar5 = *(undefined2 *)(param_3 + 4);
        uVar6 = *(undefined2 *)(param_3 + 6);
        if (iVar7 == 0) {
          cVar9 = '\x10';
          goto LAB_0023a023;
        }
        iVar16 = 0;
        pcVar11 = (char *)(param_2 + iVar7 * 8 + -3);
        pcVar14 = (char *)(param_2 + -1 + param_1[1]);
        do {
          local_30 = (char)((ushort)uVar4 >> 8);
          if ((((pcVar14[-5] == local_30) && (pcVar14[-4] == (char)uVar4)) &&
              ((local_28 = (char)((ushort)uVar5 >> 8), pcVar14[-3] == local_28 &&
               ((pcVar14[-2] == (char)uVar5 &&
                (local_20 = (char)((ushort)uVar6 >> 8), pcVar14[-1] == local_20)))))) &&
             (*pcVar14 == (char)uVar6)) {
            pcVar11[2] = '\0';
            pcVar11[1] = '\0';
          }
          else {
            pcVar11[2] = -1;
            pcVar11[1] = -1;
          }
          iVar16 = iVar16 + 1;
          *pcVar11 = *pcVar14;
          pcVar11[-1] = pcVar14[-1];
          pcVar11[-2] = pcVar14[-2];
          pcVar11[-3] = pcVar14[-3];
          pcVar11[-4] = pcVar14[-4];
          pcVar11[-5] = pcVar14[-5];
          pcVar11 = pcVar11 + -8;
          pcVar14 = pcVar14 + -6;
        } while (iVar16 != iVar7);
LAB_00239f00:
        cVar9 = *(char *)((int)param_1 + 9);
      }
      bVar8 = cVar9 << 2;
      *(undefined1 *)(param_1 + 2) = 6;
      *(undefined1 *)((int)param_1 + 10) = 4;
      *(byte *)((int)param_1 + 0xb) = bVar8;
      goto joined_r0x00239bb8;
    }
    cVar9 = *(char *)(param_3 + 2);
    cVar1 = *(char *)(param_3 + 4);
    cVar2 = *(char *)(param_3 + 6);
    pcVar11 = (char *)(param_1[1] + param_2 + -1);
    if (iVar7 != 0) {
      pcVar14 = pcVar11;
      pcVar12 = (char *)(param_2 + iVar7 * 4 + -2);
      do {
        if (((pcVar14[-2] == cVar9) && (pcVar14[-1] == cVar1)) && (*pcVar14 == cVar2)) {
          pcVar12[1] = '\0';
        }
        else {
          pcVar12[1] = -1;
        }
        pcVar13 = pcVar14 + -3;
        *pcVar12 = *pcVar14;
        pcVar12[-1] = pcVar14[-1];
        pcVar12[-2] = pcVar14[-2];
        pcVar14 = pcVar13;
        pcVar12 = pcVar12 + -4;
      } while (pcVar13 != pcVar11 + iVar7 * -3);
      goto LAB_00239f00;
    }
    cVar9 = '\b';
LAB_0023a023:
    bVar8 = cVar9 << 2;
    *(undefined1 *)(param_1 + 2) = 6;
    *(undefined1 *)((int)param_1 + 10) = 4;
    *(byte *)((int)param_1 + 0xb) = bVar8;
  }
LAB_00239b6e:
  uVar10 = (uint)(bVar8 >> 3) * iVar7;
LAB_00239b77:
  param_1[1] = uVar10;
  return;
}



/* 0x0022a040 png_do_dither */

void png_do_dither(int *param_1,byte *param_2,int param_3,int param_4)

{
  char cVar1;
  int iVar2;
  byte bVar3;
  uint uVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  
  cVar1 = (char)param_1[2];
  iVar2 = *param_1;
  if (cVar1 == '\x02') {
    if (param_3 == 0) {
      return;
    }
    if (*(char *)((int)param_1 + 9) != '\b') {
      return;
    }
    if (iVar2 == 0) goto LAB_0023a1c0;
    pbVar5 = param_2;
    pbVar6 = param_2;
    do {
      pbVar7 = pbVar5 + 1;
      *pbVar5 = *(byte *)(param_3 +
                         (((int)(uint)pbVar6[1] >> 3) << 5 | ((int)(uint)*pbVar6 >> 3) << 10 |
                         (int)(uint)pbVar6[2] >> 3));
      pbVar5 = pbVar7;
      pbVar6 = pbVar6 + 3;
    } while (pbVar7 != param_2 + iVar2);
LAB_0023a0f2:
    bVar3 = *(byte *)((int)param_1 + 9);
    *(undefined1 *)(param_1 + 2) = 3;
    *(undefined1 *)((int)param_1 + 10) = 1;
    *(byte *)((int)param_1 + 0xb) = bVar3;
    if (bVar3 < 8) {
      uVar4 = (uint)bVar3 * iVar2 + 7 >> 3;
      goto LAB_0023a117;
    }
  }
  else {
    if (cVar1 != '\x06') {
      if ((((cVar1 != '\x03') || (param_4 == 0)) || (*(char *)((int)param_1 + 9) != '\b')) ||
         (iVar2 == 0)) {
        return;
      }
      pbVar5 = param_2;
      do {
        pbVar6 = pbVar5 + 1;
        *pbVar5 = *(byte *)(param_4 + (uint)*pbVar5);
        pbVar5 = pbVar6;
      } while (pbVar6 != param_2 + iVar2);
      return;
    }
    if (param_3 == 0) {
      return;
    }
    if (*(char *)((int)param_1 + 9) != '\b') {
      return;
    }
    if (iVar2 != 0) {
      pbVar5 = param_2;
      pbVar6 = param_2;
      do {
        pbVar7 = pbVar6 + 1;
        *pbVar6 = *(byte *)(param_3 +
                           (((int)(uint)*pbVar5 >> 3) << 10 | ((int)(uint)pbVar5[1] >> 3) << 5 |
                           (int)(uint)pbVar5[2] >> 3));
        pbVar5 = pbVar5 + 4;
        pbVar6 = pbVar7;
      } while (pbVar7 != param_2 + iVar2);
      goto LAB_0023a0f2;
    }
LAB_0023a1c0:
    *(undefined1 *)(param_1 + 2) = 3;
    bVar3 = 8;
    *(undefined1 *)((int)param_1 + 10) = 1;
    *(undefined1 *)((int)param_1 + 0xb) = 8;
  }
  uVar4 = (uint)(bVar3 >> 3) * iVar2;
LAB_0023a117:
  param_1[1] = uVar4;
  return;
}



/* 0x0022a1f0 png_do_read_transformations */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void png_do_read_transformations(int param_1)

{
  uint uVar1;
  char cVar2;
  byte bVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  char local_52 [50];
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0x23a1f9;
  local_20 = ___stack_chk_guard;
  if (*(int *)(param_1 + 0xd4) == 0) {
    snprintf(local_52,0x32,"NULL row buffer for row %ld, pass %d",*(long *)(param_1 + 0xcc),
             (uint)*(byte *)(param_1 + 0x10c));
    png_error(param_1,local_52);
  }
  if ((*(byte *)(param_1 + 0x54) & 0x40) == 0) {
    png_error(param_1,"Uninitialized row");
  }
  if ((*(uint *)(param_1 + 0x58) & 0x1000) != 0) {
    if (*(char *)(param_1 + 0xf0) == '\x03') {
      png_do_expand_palette
                (param_1 + 0xe8,*(int *)(param_1 + 0xd4) + 1,*(undefined4 *)(param_1 + 0xfc),
                 *(undefined4 *)(param_1 + 0x170),*(undefined2 *)(param_1 + 0x102));
    }
    else {
      if ((*(short *)(param_1 + 0x102) == 0) || ((*(uint *)(param_1 + 0x58) & 0x2000000) == 0)) {
        iVar6 = 0;
      }
      else {
        iVar6 = param_1 + 0x174;
      }
      png_do_expand(param_1 + 0xe8,*(int *)(param_1 + 0xd4) + 1,iVar6);
    }
  }
  uVar1 = *(uint *)(param_1 + 0x54) & 0x400000;
  if (uVar1 != 0) {
    png_do_strip_filler(param_1 + 0xe8,*(int *)(param_1 + 0xd4) + 1,
                        CONCAT31((int3)(uVar1 >> 8),0x80));
  }
  uVar1 = *(uint *)(param_1 + 0x58);
  if ((uVar1 & 0x600000) != 0) {
    iVar6 = png_do_rgb_to_gray(param_1,param_1 + 0xe8,*(int *)(param_1 + 0xd4) + 1);
    if (iVar6 != 0) {
      uVar1 = *(uint *)(param_1 + 0x58);
      *(undefined1 *)(param_1 + 0x210) = 1;
      uVar5 = uVar1 & 0x600000;
      if (uVar5 == 0x400000) {
        png_warning(param_1,"png_do_rgb_to_gray found nongray pixel");
        uVar1 = *(uint *)(param_1 + 0x58);
        uVar5 = uVar1 & 0x600000;
      }
      if (uVar5 != 0x200000) goto LAB_0023a297;
      png_error(param_1,"png_do_rgb_to_gray found nongray pixel");
    }
    uVar1 = *(uint *)(param_1 + 0x58);
  }
LAB_0023a297:
  if (((uVar1 & 0x4000) != 0) && ((*(byte *)(param_1 + 0x51) & 8) == 0)) {
    png_do_gray_to_rgb(param_1 + 0xe8,*(int *)(param_1 + 0xd4) + 1);
    uVar1 = *(uint *)(param_1 + 0x58);
  }
  if (((uVar1 & 0x80) != 0) &&
     ((*(short *)(param_1 + 0x102) != 0 || ((*(byte *)(param_1 + 0x10e) & 4) != 0)))) {
    png_do_background(param_1 + 0xe8,*(int *)(param_1 + 0xd4) + 1,param_1 + 0x174,param_1 + 0x120,
                      param_1 + 0x12a,*(undefined4 *)(param_1 + 0x14c),
                      *(undefined4 *)(param_1 + 0x150),*(undefined4 *)(param_1 + 0x154),
                      *(undefined4 *)(param_1 + 0x158),*(undefined4 *)(param_1 + 0x15c),
                      *(undefined4 *)(param_1 + 0x160),*(undefined4 *)(param_1 + 0x140));
    uVar1 = *(uint *)(param_1 + 0x58);
  }
  if ((uVar1 & 0x2000) != 0) {
    if ((uVar1 & 0x80) == 0) {
      bVar3 = *(byte *)(param_1 + 0x10e);
    }
    else if ((*(short *)(param_1 + 0x102) != 0) ||
            (bVar3 = *(byte *)(param_1 + 0x10e), (bVar3 & 4) != 0)) goto LAB_0023a330;
    if (bVar3 != 3) {
      png_do_gamma(param_1 + 0xe8,*(int *)(param_1 + 0xd4) + 1,*(undefined4 *)(param_1 + 0x14c),
                   *(undefined4 *)(param_1 + 0x158),*(undefined4 *)(param_1 + 0x140));
      uVar1 = *(uint *)(param_1 + 0x58);
    }
  }
LAB_0023a330:
  if ((uVar1 & 0x400) != 0) {
    png_do_chop(param_1 + 0xe8,*(int *)(param_1 + 0xd4) + 1);
    uVar1 = *(uint *)(param_1 + 0x58);
  }
  if ((uVar1 & 0x40) != 0) {
    png_do_dither(param_1 + 0xe8,*(int *)(param_1 + 0xd4) + 1,*(undefined4 *)(param_1 + 0x1d4),
                  *(undefined4 *)(param_1 + 0x1d8));
    if (*(int *)(param_1 + 0xec) == 0) {
      png_error(param_1,"png_do_dither returned rowbytes=0");
    }
    uVar1 = *(uint *)(param_1 + 0x58);
  }
  if ((uVar1 & 0x20) != 0) {
    png_do_invert(param_1 + 0xe8,*(int *)(param_1 + 0xd4) + 1);
    uVar1 = *(uint *)(param_1 + 0x58);
  }
  if ((uVar1 & 8) != 0) {
    png_do_unshift(param_1 + 0xe8,*(int *)(param_1 + 0xd4) + 1,param_1 + 0x169);
    uVar1 = *(uint *)(param_1 + 0x58);
  }
  if ((uVar1 & 4) != 0) {
    png_do_unpack(param_1 + 0xe8,*(int *)(param_1 + 0xd4) + 1);
    uVar1 = *(uint *)(param_1 + 0x58);
  }
  if ((uVar1 & 1) != 0) {
    png_do_bgr(param_1 + 0xe8,*(int *)(param_1 + 0xd4) + 1);
    uVar1 = *(uint *)(param_1 + 0x58);
  }
  if ((uVar1 & 0x10000) != 0) {
    png_do_packswap(param_1 + 0xe8,*(int *)(param_1 + 0xd4) + 1);
    uVar1 = *(uint *)(param_1 + 0x58);
  }
  if (((uVar1 & 0x4000) != 0) && ((*(byte *)(param_1 + 0x51) & 8) != 0)) {
    png_do_gray_to_rgb(param_1 + 0xe8,*(int *)(param_1 + 0xd4) + 1);
    uVar1 = *(uint *)(param_1 + 0x58);
  }
  if ((uVar1 & 0x8000) != 0) {
    png_do_read_filler(param_1 + 0xe8,*(int *)(param_1 + 0xd4) + 1,*(undefined2 *)(param_1 + 0x116),
                       *(undefined4 *)(param_1 + 0x54));
    uVar1 = *(uint *)(param_1 + 0x58);
  }
  if ((uVar1 & 0x80000) != 0) {
    png_do_read_invert_alpha(param_1 + 0xe8,*(int *)(param_1 + 0xd4) + 1);
    uVar1 = *(uint *)(param_1 + 0x58);
  }
  if ((uVar1 & 0x20000) != 0) {
    png_do_read_swap_alpha(param_1 + 0xe8,*(int *)(param_1 + 0xd4) + 1);
    uVar1 = *(uint *)(param_1 + 0x58);
  }
  if ((uVar1 & 0x10) != 0) {
    png_do_swap(param_1 + 0xe8,*(int *)(param_1 + 0xd4) + 1);
    uVar1 = *(uint *)(param_1 + 0x58);
  }
  if ((uVar1 & 0x100000) == 0) goto LAB_0023a40f;
  if (*(code **)(param_1 + 0x40) != (code *)0x0) {
    (**(code **)(param_1 + 0x40))(param_1,param_1 + 0xe8,*(int *)(param_1 + 0xd4) + 1);
  }
  cVar2 = *(char *)(param_1 + 0x4c);
  if (cVar2 == '\0') {
    cVar4 = *(char *)(param_1 + 0x4d);
    cVar2 = *(char *)(param_1 + 0xf1);
    if (cVar4 != '\0') goto LAB_0023a438;
LAB_0023a3e8:
    bVar3 = *(char *)(param_1 + 0xf2) * cVar2;
    *(byte *)(param_1 + 0xf3) = bVar3;
    if (bVar3 < 8) goto LAB_0023a44d;
LAB_0023a3fc:
    uVar1 = (uint)(bVar3 >> 3) * *(int *)(param_1 + 0xe8);
  }
  else {
    cVar4 = *(char *)(param_1 + 0x4d);
    *(char *)(param_1 + 0xf1) = cVar2;
    if (cVar4 == '\0') goto LAB_0023a3e8;
LAB_0023a438:
    *(char *)(param_1 + 0xf2) = cVar4;
    bVar3 = cVar4 * cVar2;
    *(byte *)(param_1 + 0xf3) = bVar3;
    if (7 < bVar3) goto LAB_0023a3fc;
LAB_0023a44d:
    uVar1 = (uint)bVar3 * *(int *)(param_1 + 0xe8) + 7 >> 3;
  }
  *(uint *)(param_1 + 0xec) = uVar1;
LAB_0023a40f:
  if (local_20 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    FUN_000953c0();
  }
  return;
}



/* 0x0022a8d0 png_build_gamma_table */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void png_build_gamma_table(int param_1)

{
  int iVar1;
  float fVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  ulonglong uVar15;
  double dVar16;
  int local_74;
  double local_64;
  byte local_58;
  double local_54;
  int local_4c;
  uint local_44;
  int local_38;
  int local_28;
  
  if (*(byte *)(param_1 + 0x10f) < 9) {
    if (1e-06 < *(float *)(param_1 + 0x148)) {
      local_64 = 1.0 / (double)(*(float *)(param_1 + 0x148) * *(float *)(param_1 + 0x144));
    }
    else {
      local_64 = 1.0;
    }
    iVar13 = 0;
    iVar3 = png_malloc(param_1,0x100);
    *(int *)(param_1 + 0x14c) = iVar3;
    while( true ) {
      dVar16 = pow((double)iVar13 / 255.0,local_64);
      *(char *)(iVar3 + iVar13) = (char)(int)(dVar16 * 255.0 + 0.5);
      iVar13 = iVar13 + 1;
      if (iVar13 == 0x100) break;
      iVar3 = *(int *)(param_1 + 0x14c);
    }
    if ((*(uint *)(param_1 + 0x58) & 0x600080) == 0) {
      return;
    }
    fVar2 = *(float *)(param_1 + 0x144);
    iVar13 = 0;
    iVar3 = png_malloc(param_1,0x100);
    *(int *)(param_1 + 0x154) = iVar3;
    while( true ) {
      dVar16 = pow((double)iVar13 / 255.0,1.0 / (double)fVar2);
      *(char *)(iVar3 + iVar13) = (char)(int)(dVar16 * 255.0 + 0.5);
      iVar13 = iVar13 + 1;
      if (iVar13 == 0x100) break;
      iVar3 = *(int *)(param_1 + 0x154);
    }
    iVar3 = png_malloc(param_1,0x100);
    *(int *)(param_1 + 0x150) = iVar3;
    if (1e-06 < (double)*(float *)(param_1 + 0x148)) {
      local_64 = 1.0 / (double)*(float *)(param_1 + 0x148);
    }
    else {
      local_64 = (double)*(float *)(param_1 + 0x144);
    }
    iVar13 = 0;
    while( true ) {
      dVar16 = pow((double)iVar13 / 255.0,local_64);
      *(char *)(iVar3 + iVar13) = (char)(int)(dVar16 * 255.0 + 0.5);
      iVar13 = iVar13 + 1;
      if (iVar13 == 0x100) break;
      iVar3 = *(int *)(param_1 + 0x150);
    }
    return;
  }
  if ((*(byte *)(param_1 + 0x10e) & 2) == 0) {
    uVar8 = (uint)*(byte *)(param_1 + 0x167);
LAB_0023a9dd:
    uVar5 = uVar8;
    if (uVar5 != 0) goto LAB_0023a9e5;
    if ((*(byte *)(param_1 + 0x59) & 4) != 0) goto LAB_0023b0ec;
    local_38 = 0;
  }
  else {
    uVar8 = (uint)*(byte *)(param_1 + 0x164);
    if ((uint)*(byte *)(param_1 + 0x164) <= (uint)*(byte *)(param_1 + 0x165)) {
      uVar8 = (uint)*(byte *)(param_1 + 0x165);
    }
    uVar5 = (uint)*(byte *)(param_1 + 0x166);
    if (uVar5 <= uVar8) goto LAB_0023a9dd;
LAB_0023a9e5:
    local_38 = 0x10 - uVar5;
    if (((*(byte *)(param_1 + 0x59) & 4) != 0) && (local_38 < 5)) {
LAB_0023b0ec:
      local_28 = 0x20;
      local_74 = 8;
      local_58 = 3;
      local_38 = 5;
      goto LAB_0023aa35;
    }
    if (8 < local_38) {
      local_28 = 4;
      local_74 = 1;
      local_58 = 0;
      local_38 = 8;
      goto LAB_0023aa35;
    }
    if (local_38 < 0) {
      local_28 = 0x400;
      local_74 = 0x100;
      local_58 = 8;
      local_38 = 0;
      goto LAB_0023aa35;
    }
  }
  local_58 = 8 - (char)local_38;
  local_74 = 1 << (local_58 & 0x1f);
  local_28 = local_74 << 2;
LAB_0023aa35:
  *(int *)(param_1 + 0x140) = local_38;
  if (*(float *)(param_1 + 0x148) <= 1e-06) {
    local_54 = 1.0;
  }
  else {
    local_54 = 1.0 / (double)(*(float *)(param_1 + 0x148) * *(float *)(param_1 + 0x144));
  }
  iVar3 = png_malloc(param_1,local_28);
  *(int *)(param_1 + 0x158) = iVar3;
  if ((*(uint *)(param_1 + 0x58) & 0x480) == 0) {
    iVar7 = *(int *)(&UNK_002d8680 + local_38 * 4);
    uVar8 = 0;
    iVar13 = 0;
    while( true ) {
      uVar4 = png_malloc(param_1,0x200);
      *(undefined4 *)(iVar3 + iVar13 * 4) = uVar4;
      iVar3 = 0;
      do {
        iVar11 = iVar3 * 0x100;
        iVar12 = *(int *)(*(int *)(param_1 + 0x158) + iVar13 * 4);
        iVar1 = iVar3 * 2;
        iVar3 = iVar3 + 1;
        dVar16 = pow((double)(int)(iVar11 + (uVar8 >> 4)) / 65535.0,local_54);
        *(short *)(iVar12 + iVar1) = (short)(int)(dVar16 * 65535.0 + 0.5);
      } while (iVar3 != 0x100);
      iVar13 = iVar13 + 1;
      uVar8 = uVar8 + iVar7;
      if (local_74 <= iVar13) break;
      iVar3 = *(int *)(param_1 + 0x158);
    }
  }
  else {
    iVar13 = 0;
    while( true ) {
      iVar7 = iVar13 * 4;
      iVar13 = iVar13 + 1;
      uVar4 = png_malloc(param_1,0x200);
      *(undefined4 *)(iVar3 + iVar7) = uVar4;
      if (local_74 <= iVar13) break;
      iVar3 = *(int *)(param_1 + 0x158);
    }
    uVar5 = local_74 << 8;
    uVar8 = 0xff >> ((byte)local_38 & 0x1f);
    iVar3 = 0;
    uVar14 = 0;
    do {
      dVar16 = pow(((double)iVar3 + 0.5) * 0.00390625,1.0 / local_54);
      uVar15 = -(ulonglong)(2147483648.0 <= dVar16 * (double)(int)uVar5);
      uVar10 = (int)(dVar16 * (double)(int)uVar5 - (double)(uVar15 & 0x41e0000000000000)) ^
               (int)uVar15 << 0x1f;
      if (uVar14 <= uVar10) {
        do {
          uVar6 = uVar14 >> (local_58 & 0x1f);
          uVar9 = uVar8 & uVar14;
          uVar14 = uVar14 + 1;
          *(ushort *)(*(int *)(*(int *)(param_1 + 0x158) + uVar9 * 4) + uVar6 * 2) =
               (ushort)(iVar3 << 8) | (ushort)iVar3;
        } while (uVar14 <= uVar10);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 != 0x100);
    if (uVar14 < uVar5) {
      do {
        uVar6 = uVar14 >> (local_58 & 0x1f);
        uVar10 = uVar8 & uVar14;
        uVar14 = uVar14 + 1;
        *(undefined2 *)(*(int *)(*(int *)(param_1 + 0x158) + uVar10 * 4) + uVar6 * 2) = 0xffff;
      } while (uVar14 != uVar5);
    }
  }
  if ((*(uint *)(param_1 + 0x58) & 0x600080) != 0) {
    fVar2 = *(float *)(param_1 + 0x144);
    iVar7 = png_malloc(param_1,local_28);
    *(int *)(param_1 + 0x160) = iVar7;
    iVar13 = *(int *)(&UNK_002d8680 + local_38 * 4);
    uVar8 = 0;
    iVar3 = 0;
    while( true ) {
      uVar4 = png_malloc(param_1,0x200);
      *(undefined4 *)(iVar7 + iVar3 * 4) = uVar4;
      iVar7 = 0;
      do {
        iVar11 = iVar7 * 0x100;
        iVar12 = *(int *)(*(int *)(param_1 + 0x160) + iVar3 * 4);
        iVar1 = iVar7 * 2;
        iVar7 = iVar7 + 1;
        dVar16 = pow((double)(int)(iVar11 + (uVar8 >> 4)) / 65535.0,1.0 / (double)fVar2);
        *(short *)(iVar12 + iVar1) = (short)(int)(dVar16 * 65535.0 + 0.5);
      } while (iVar7 != 0x100);
      iVar3 = iVar3 + 1;
      uVar8 = uVar8 + iVar13;
      if (local_74 <= iVar3) break;
      iVar7 = *(int *)(param_1 + 0x160);
    }
    if (1e-06 < (double)*(float *)(param_1 + 0x148)) {
      local_54 = 1.0 / (double)*(float *)(param_1 + 0x148);
    }
    else {
      local_54 = (double)*(float *)(param_1 + 0x144);
    }
    iVar3 = png_malloc(param_1,local_28);
    *(int *)(param_1 + 0x15c) = iVar3;
    local_44 = 0;
    local_4c = 0;
    while( true ) {
      uVar4 = png_malloc(param_1,0x200);
      *(undefined4 *)(iVar3 + local_4c * 4) = uVar4;
      iVar3 = 0;
      do {
        iVar12 = iVar3 * 0x100;
        iVar1 = *(int *)(*(int *)(param_1 + 0x15c) + local_4c * 4);
        iVar7 = iVar3 * 2;
        iVar3 = iVar3 + 1;
        dVar16 = pow((double)(int)(iVar12 + (local_44 >> 4)) / 65535.0,local_54);
        *(short *)(iVar1 + iVar7) = (short)(int)(dVar16 * 65535.0 + 0.5);
      } while (iVar3 != 0x100);
      local_4c = local_4c + 1;
      local_44 = local_44 + iVar13;
      if (local_74 <= local_4c) break;
      iVar3 = *(int *)(param_1 + 0x15c);
    }
  }
  return;
}



/* 0x0022b1c0 png_init_read_transformations */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void png_init_read_transformations(int param_1)

{
  int iVar1;
  byte bVar2;
  char cVar3;
  ushort uVar4;
  undefined2 uVar5;
  bool bVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  ushort uVar10;
  short sVar11;
  uint uVar12;
  byte *pbVar13;
  int iVar14;
  ushort uVar15;
  uint uVar16;
  double dVar17;
  double dVar18;
  byte local_64;
  byte local_5c;
  double local_54;
  double local_4c;
  byte local_44;
  byte local_3c;
  double local_34;
  
  uVar7 = *(uint *)(param_1 + 0x58);
  bVar2 = *(byte *)(param_1 + 0x10e);
  if (((uVar7 & 0x100) == 0) || ((bVar2 & 2) != 0)) {
    if (((*(uint *)(param_1 + 0x58) & 0x4180) == 0x4080) &&
       ((sVar11 = *(short *)(param_1 + 0x122), sVar11 == *(short *)(param_1 + 0x124) &&
        (sVar11 == *(short *)(param_1 + 0x126))))) {
      *(short *)(param_1 + 0x128) = sVar11;
      *(uint *)(param_1 + 0x50) = *(uint *)(param_1 + 0x50) | 0x800;
    }
    if ((*(uint *)(param_1 + 0x58) & 0x1100) == 0x1100) goto LAB_0023b4f3;
LAB_0023b21e:
    *(undefined4 *)(param_1 + 0x12a) = *(undefined4 *)(param_1 + 0x120);
    *(undefined4 *)(param_1 + 0x12e) = *(undefined4 *)(param_1 + 0x124);
    *(undefined2 *)(param_1 + 0x132) = *(undefined2 *)(param_1 + 0x128);
    if (bVar2 == 3) {
      uVar12 = (uint)*(ushort *)(param_1 + 0x102);
LAB_0023b527:
      if (((short)uVar12 != 0) &&
         (ABS(*(float *)(param_1 + 0x148) * *(float *)(param_1 + 0x144) - 1.0) < 0.05)) {
        bVar6 = false;
        iVar9 = 1;
        do {
          if ((byte)(*(char *)(*(int *)(param_1 + 0x170) + -1 + iVar9) - 1U) < 0xfe) {
            bVar6 = true;
          }
          iVar9 = iVar9 + 1;
        } while (iVar9 != uVar12 + 1);
        if (!bVar6) {
          uVar7 = uVar7 & 0xffffdfff;
          *(uint *)(param_1 + 0x58) = uVar7;
        }
      }
    }
  }
  else {
    *(uint *)(param_1 + 0x50) = *(uint *)(param_1 + 0x50) | 0x800;
    if ((uVar7 & 0x1100) != 0x1100) goto LAB_0023b21e;
LAB_0023b4f3:
    if ((bVar2 & 2) == 0) {
      switch(*(undefined1 *)(param_1 + 0x10f)) {
      case 1:
        sVar11 = *(short *)(param_1 + 0x128) * 0xff;
        *(short *)(param_1 + 0x128) = sVar11;
        *(short *)(param_1 + 0x126) = sVar11;
        *(short *)(param_1 + 0x124) = sVar11;
        *(short *)(param_1 + 0x122) = sVar11;
        if ((uVar7 & 0x2000000) == 0) {
          sVar11 = *(short *)(param_1 + 0x17c) * 0xff;
          *(short *)(param_1 + 0x17c) = sVar11;
          *(short *)(param_1 + 0x17a) = sVar11;
          *(short *)(param_1 + 0x178) = sVar11;
          *(short *)(param_1 + 0x176) = sVar11;
        }
        break;
      case 2:
        sVar11 = *(short *)(param_1 + 0x128) * 0x55;
        *(short *)(param_1 + 0x128) = sVar11;
        *(short *)(param_1 + 0x126) = sVar11;
        *(short *)(param_1 + 0x124) = sVar11;
        *(short *)(param_1 + 0x122) = sVar11;
        if ((uVar7 & 0x2000000) == 0) {
          sVar11 = *(short *)(param_1 + 0x17c) * 5;
code_r0x0023ba7c:
          sVar11 = sVar11 * 0x11;
          *(short *)(param_1 + 0x17c) = sVar11;
          *(short *)(param_1 + 0x17a) = sVar11;
          *(short *)(param_1 + 0x178) = sVar11;
          *(short *)(param_1 + 0x176) = sVar11;
        }
        break;
      case 4:
        sVar11 = *(short *)(param_1 + 0x128) * 0x11;
        *(short *)(param_1 + 0x128) = sVar11;
        *(short *)(param_1 + 0x126) = sVar11;
        *(short *)(param_1 + 0x124) = sVar11;
        *(short *)(param_1 + 0x122) = sVar11;
        if ((uVar7 & 0x2000000) == 0) {
          sVar11 = *(short *)(param_1 + 0x17c);
          goto code_r0x0023ba7c;
        }
        break;
      case 8:
      case 0x10:
        uVar5 = *(undefined2 *)(param_1 + 0x128);
        *(undefined2 *)(param_1 + 0x126) = uVar5;
        *(undefined2 *)(param_1 + 0x124) = uVar5;
        *(undefined2 *)(param_1 + 0x122) = uVar5;
      }
      goto LAB_0023b21e;
    }
    if (bVar2 == 3) {
      pbVar13 = (byte *)((uint)*(byte *)(param_1 + 0x120) * 3 + *(int *)(param_1 + 0xfc));
      *(ushort *)(param_1 + 0x122) = (ushort)*pbVar13;
      *(ushort *)(param_1 + 0x124) = (ushort)pbVar13[1];
      *(ushort *)(param_1 + 0x126) = (ushort)pbVar13[2];
      uVar12 = (uint)*(ushort *)(param_1 + 0x102);
      if ((((uVar7 & 0x80000) != 0) && ((uVar7 & 0x2000000) == 0)) && (uVar12 != 0)) {
        iVar9 = 0;
        do {
          pbVar13 = (byte *)(*(int *)(param_1 + 0x170) + iVar9);
          iVar9 = iVar9 + 1;
          *pbVar13 = ~*pbVar13;
        } while (iVar9 < (int)uVar12);
        uVar12 = (uint)*(ushort *)(param_1 + 0x102);
        uVar7 = *(uint *)(param_1 + 0x58);
      }
      *(undefined4 *)(param_1 + 0x12a) = *(undefined4 *)(param_1 + 0x120);
      *(undefined4 *)(param_1 + 0x12e) = *(undefined4 *)(param_1 + 0x124);
      *(undefined2 *)(param_1 + 0x132) = *(undefined2 *)(param_1 + 0x128);
      goto LAB_0023b527;
    }
    *(undefined4 *)(param_1 + 0x12a) = *(undefined4 *)(param_1 + 0x120);
    *(undefined4 *)(param_1 + 0x12e) = *(undefined4 *)(param_1 + 0x124);
    *(undefined2 *)(param_1 + 0x132) = *(undefined2 *)(param_1 + 0x128);
  }
  if (((uVar7 & 0x602000) == 0) || (*(float *)(param_1 + 0x144) == 0.0)) {
    if ((uVar7 & 0x80) == 0) {
      if ((uVar7 & 8) == 0) {
        return;
      }
      if (bVar2 != 3) {
        return;
      }
      goto LAB_0023b410;
    }
    if (bVar2 != 3) {
      return;
    }
    uVar4 = *(ushort *)(param_1 + 0x124);
    uVar10 = *(ushort *)(param_1 + 0x122);
    uVar15 = *(ushort *)(param_1 + 0x126);
    if (*(ushort *)(param_1 + 0x102) != 0) {
      iVar9 = *(ushort *)(param_1 + 0x102) + 1;
      iVar14 = 1;
      pbVar13 = *(byte **)(param_1 + 0xfc);
      do {
        while( true ) {
          iVar1 = iVar14 + -1;
          bVar2 = *(byte *)(*(int *)(param_1 + 0x170) + -1 + iVar14);
          if (bVar2 != 0) break;
          *pbVar13 = (byte)uVar10;
          pbVar13[1] = (byte)uVar4;
          pbVar13[2] = (byte)uVar15;
LAB_0023b31f:
          iVar14 = iVar14 + 1;
          pbVar13 = pbVar13 + 3;
          if (iVar14 == iVar9) goto LAB_0023b3f8;
        }
        if (bVar2 == 0xff) goto LAB_0023b31f;
        iVar14 = iVar14 + 1;
        uVar7 = (uint)(ushort)((ushort)bVar2 * (ushort)*pbVar13) +
                (uint)(ushort)((0xff - (ushort)bVar2) * (uVar10 & 0xff)) + 0x80;
        *pbVar13 = (byte)((uVar7 >> 8 & 0xff) + (uVar7 & 0xffff) >> 8);
        bVar2 = *(byte *)(*(int *)(param_1 + 0x170) + iVar1);
        uVar7 = (uint)(ushort)((ushort)bVar2 * (ushort)pbVar13[1]) +
                (uint)(ushort)((0xff - (ushort)bVar2) * (uVar4 & 0xff)) + 0x80;
        pbVar13[1] = (byte)((uVar7 >> 8 & 0xff) + (uVar7 & 0xffff) >> 8);
        bVar2 = *(byte *)(*(int *)(param_1 + 0x170) + iVar1);
        uVar7 = (uint)(ushort)((ushort)bVar2 * (ushort)pbVar13[2]) +
                (uint)(ushort)((0xff - (ushort)bVar2) * (uVar15 & 0xff)) + 0x80;
        pbVar13[2] = (byte)((uVar7 >> 8 & 0xff) + (uVar7 & 0xffff) >> 8);
        pbVar13 = pbVar13 + 3;
      } while (iVar14 != iVar9);
      goto LAB_0023b3f8;
    }
  }
  else {
    png_build_gamma_table(param_1);
    uVar7 = *(uint *)(param_1 + 0x58);
    if ((uVar7 & 0x80) == 0) {
      if (bVar2 != 3) {
        return;
      }
      uVar4 = *(ushort *)(param_1 + 0x100);
      if (uVar4 == 0) goto LAB_0023b3fb;
      iVar9 = 0;
      pbVar13 = *(byte **)(param_1 + 0xfc);
      do {
        iVar9 = iVar9 + 3;
        *pbVar13 = *(byte *)(*(int *)(param_1 + 0x14c) + (uint)*pbVar13);
        pbVar13[1] = *(byte *)(*(int *)(param_1 + 0x14c) + (uint)pbVar13[1]);
        pbVar13[2] = *(byte *)(*(int *)(param_1 + 0x14c) + (uint)pbVar13[2]);
        pbVar13 = pbVar13 + 3;
      } while (iVar9 != (uint)uVar4 * 3);
    }
    else {
      if (bVar2 != 3) {
        cVar3 = *(char *)(param_1 + 0x118);
        dVar17 = (double)((1 << (*(byte *)(param_1 + 0x10f) & 0x1f)) + 0x7fffffff) + 2147483648.0;
        if (cVar3 == '\x02') {
          local_54 = 1.0 / (double)*(float *)(param_1 + 0x144);
          local_4c = 1.0 / (double)(*(float *)(param_1 + 0x144) * *(float *)(param_1 + 0x148));
        }
        else if (cVar3 == '\x03') {
          local_54 = 1.0 / (double)*(float *)(param_1 + 0x11c);
          local_4c = 1.0 / (double)(*(float *)(param_1 + 0x11c) * *(float *)(param_1 + 0x148));
        }
        else if (cVar3 == '\x01') {
          local_54 = (double)*(float *)(param_1 + 0x148);
          local_4c = 1.0;
        }
        else {
          local_54 = 1.0;
          local_4c = local_54;
        }
        dVar18 = pow(((double)(int)(*(ushort *)(param_1 + 0x128) + 0x80000000) + 2147483648.0) /
                     dVar17,local_54);
        *(short *)(param_1 + 0x132) = (short)(int)(dVar18 * dVar17 + 0.5);
        dVar18 = pow(((double)(int)(*(ushort *)(param_1 + 0x128) + 0x80000000) + 2147483648.0) /
                     dVar17,local_4c);
        uVar4 = *(ushort *)(param_1 + 0x122);
        uVar10 = (ushort)(int)(dVar18 * dVar17 + 0.5);
        *(ushort *)(param_1 + 0x128) = uVar10;
        if (((uVar4 == *(ushort *)(param_1 + 0x124)) && (uVar4 == *(ushort *)(param_1 + 0x126))) &&
           (uVar10 == uVar4)) {
          *(ushort *)(param_1 + 0x126) = uVar10;
          uVar5 = *(undefined2 *)(param_1 + 0x132);
          *(ushort *)(param_1 + 0x124) = uVar10;
          *(ushort *)(param_1 + 0x122) = uVar10;
          *(undefined2 *)(param_1 + 0x130) = uVar5;
          *(undefined2 *)(param_1 + 0x12e) = uVar5;
          *(undefined2 *)(param_1 + 300) = uVar5;
          return;
        }
        dVar18 = pow(((double)(int)(uVar4 + 0x80000000) + 2147483648.0) / dVar17,local_54);
        *(short *)(param_1 + 300) = (short)(int)(dVar18 * dVar17 + 0.5);
        dVar18 = pow(((double)(int)(*(ushort *)(param_1 + 0x124) + 0x80000000) + 2147483648.0) /
                     dVar17,local_54);
        *(short *)(param_1 + 0x12e) = (short)(int)(dVar18 * dVar17 + 0.5);
        dVar18 = pow(((double)(int)(*(ushort *)(param_1 + 0x126) + 0x80000000) + 2147483648.0) /
                     dVar17,local_54);
        *(short *)(param_1 + 0x130) = (short)(int)(dVar18 * dVar17 + 0.5);
        dVar18 = pow(((double)(int)(*(ushort *)(param_1 + 0x122) + 0x80000000) + 2147483648.0) /
                     dVar17,local_4c);
        *(short *)(param_1 + 0x122) = (short)(int)(dVar18 * dVar17 + 0.5);
        dVar18 = pow(((double)(int)(*(ushort *)(param_1 + 0x124) + 0x80000000) + 2147483648.0) /
                     dVar17,local_4c);
        *(short *)(param_1 + 0x124) = (short)(int)(dVar18 * dVar17 + 0.5);
        dVar18 = pow(((double)(int)(*(ushort *)(param_1 + 0x126) + 0x80000000) + 2147483648.0) /
                     dVar17,local_4c);
        *(short *)(param_1 + 0x126) = (short)(int)(dVar18 * dVar17 + 0.5);
        return;
      }
      uVar4 = *(ushort *)(param_1 + 0x100);
      pbVar13 = *(byte **)(param_1 + 0xfc);
      cVar3 = *(char *)(param_1 + 0x118);
      if (cVar3 == '\x02') {
        iVar9 = *(int *)(param_1 + 0x14c);
        local_3c = *(byte *)(iVar9 + (uint)*(ushort *)(param_1 + 0x122));
        local_44 = *(byte *)(iVar9 + (uint)*(ushort *)(param_1 + 0x124));
        local_4c._0_1_ = *(byte *)(iVar9 + (uint)*(ushort *)(param_1 + 0x126));
        iVar9 = *(int *)(param_1 + 0x154);
        uVar15 = (ushort)*(byte *)(iVar9 + (uint)*(ushort *)(param_1 + 0x122));
        uVar10 = (ushort)*(byte *)(iVar9 + (uint)*(ushort *)(param_1 + 0x124));
        local_64 = *(byte *)(iVar9 + (uint)*(ushort *)(param_1 + 0x126));
      }
      else {
        if (cVar3 == '\x01') {
          local_34 = (double)*(float *)(param_1 + 0x148);
LAB_0023bcc6:
          local_44 = *(byte *)(param_1 + 0x124);
          uVar10 = *(ushort *)(param_1 + 0x122);
          local_4c._0_1_ = *(byte *)(param_1 + 0x126);
          local_3c = (byte)uVar10;
        }
        else {
          if (cVar3 == '\x03') {
            dVar17 = 1.0 / (double)(*(float *)(param_1 + 0x11c) * *(float *)(param_1 + 0x148));
            dVar18 = ABS(dVar17 - 1.0);
            local_34 = 1.0 / (double)*(float *)(param_1 + 0x11c);
          }
          else {
            dVar17 = 1.0;
            dVar18 = 0.0;
            local_34 = dVar17;
          }
          if (dVar18 < 0.05) goto LAB_0023bcc6;
          dVar18 = pow(((double)(int)(*(ushort *)(param_1 + 0x122) + 0x80000000) + 2147483648.0) /
                       255.0,dVar17);
          local_3c = (byte)(int)(dVar18 * 255.0 + 0.5);
          dVar18 = pow(((double)(int)(*(ushort *)(param_1 + 0x124) + 0x80000000) + 2147483648.0) /
                       255.0,dVar17);
          local_44 = (byte)(int)(dVar18 * 255.0 + 0.5);
          dVar17 = pow(((double)(int)(*(ushort *)(param_1 + 0x126) + 0x80000000) + 2147483648.0) /
                       255.0,dVar17);
          local_4c._0_1_ = (byte)(int)(dVar17 * 255.0 + 0.5);
          uVar10 = *(ushort *)(param_1 + 0x122);
        }
        dVar17 = pow(((double)(int)(uVar10 + 0x80000000) + 2147483648.0) / 255.0,local_34);
        uVar15 = (ushort)(int)(dVar17 * 255.0 + 0.5);
        dVar17 = pow(((double)(int)(*(ushort *)(param_1 + 0x124) + 0x80000000) + 2147483648.0) /
                     255.0,local_34);
        dVar18 = pow(((double)(int)(*(ushort *)(param_1 + 0x126) + 0x80000000) + 2147483648.0) /
                     255.0,local_34);
        uVar10 = (ushort)(int)(dVar17 * 255.0 + 0.5);
        local_64 = (byte)(int)(dVar18 * 255.0 + 0.5);
      }
      if (uVar4 != 0) {
        iVar9 = 0;
        do {
          if ((iVar9 < (int)(uint)*(ushort *)(param_1 + 0x102)) &&
             (bVar2 = *(byte *)(*(int *)(param_1 + 0x170) + iVar9), bVar2 != 0xff)) {
            if (bVar2 == 0) {
              *pbVar13 = local_3c;
              pbVar13[1] = local_44;
              pbVar13[2] = local_4c._0_1_;
            }
            else {
              uVar7 = (uint)(ushort)((ushort)bVar2 *
                                    (ushort)*(byte *)(*(int *)(param_1 + 0x154) + (uint)*pbVar13)) +
                      (uint)(ushort)((0xff - (ushort)bVar2) * (uVar15 & 0xff)) + 0x80;
              *pbVar13 = *(byte *)(*(int *)(param_1 + 0x150) +
                                  (uVar7 + (uVar7 >> 8 & 0xff) >> 8 & 0xff));
              bVar2 = *(byte *)(*(int *)(param_1 + 0x170) + iVar9);
              uVar7 = (uint)(ushort)((ushort)bVar2 *
                                    (ushort)*(byte *)(*(int *)(param_1 + 0x154) + (uint)pbVar13[1]))
                      + (uint)(ushort)((0xff - (ushort)bVar2) * (uVar10 & 0xff)) + 0x80;
              pbVar13[1] = *(byte *)(*(int *)(param_1 + 0x150) +
                                    (uVar7 + (uVar7 >> 8 & 0xff) >> 8 & 0xff));
              bVar2 = *(byte *)(*(int *)(param_1 + 0x170) + iVar9);
              uVar7 = (uint)(ushort)((ushort)bVar2 *
                                    (ushort)*(byte *)(*(int *)(param_1 + 0x154) + (uint)pbVar13[2]))
                      + (uint)(ushort)((0xff - (ushort)bVar2) * (ushort)local_64) + 0x80;
              pbVar13[2] = *(byte *)(*(int *)(param_1 + 0x150) +
                                    (uVar7 + (uVar7 >> 8 & 0xff) >> 8 & 0xff));
            }
          }
          else {
            *pbVar13 = *(byte *)(*(int *)(param_1 + 0x14c) + (uint)*pbVar13);
            pbVar13[1] = *(byte *)(*(int *)(param_1 + 0x14c) + (uint)pbVar13[1]);
            pbVar13[2] = *(byte *)(*(int *)(param_1 + 0x14c) + (uint)pbVar13[2]);
          }
          iVar9 = iVar9 + 1;
          pbVar13 = pbVar13 + 3;
        } while (iVar9 < (int)(uint)uVar4);
      }
    }
LAB_0023b3f8:
    uVar7 = *(uint *)(param_1 + 0x58);
  }
LAB_0023b3fb:
  if ((uVar7 & 8) == 0) {
    return;
  }
LAB_0023b410:
  uVar4 = *(ushort *)(param_1 + 0x100);
  uVar16 = 8 - *(byte *)(param_1 + 0x164);
  uVar12 = 8 - *(byte *)(param_1 + 0x165);
  uVar7 = 8 - *(byte *)(param_1 + 0x166);
  if (8 < uVar16) {
    uVar16 = 0;
  }
  if (8 < uVar12) {
    uVar12 = 0;
  }
  uVar8 = 0;
  if (uVar7 < 9) {
    uVar8 = uVar7;
  }
  if (uVar4 == 0) {
    return;
  }
  iVar9 = 0;
  do {
    local_54._0_1_ = (byte)uVar16;
    pbVar13 = (byte *)(*(int *)(param_1 + 0xfc) + iVar9);
    *pbVar13 = (byte)((int)(uint)*pbVar13 >> (local_54._0_1_ & 0x1f));
    local_64 = (byte)uVar12;
    iVar14 = *(int *)(param_1 + 0xfc) + iVar9;
    *(char *)(iVar14 + 1) = (char)((int)(uint)*(byte *)(iVar14 + 1) >> (local_64 & 0x1f));
    local_5c = (byte)uVar8;
    iVar14 = *(int *)(param_1 + 0xfc) + iVar9;
    iVar9 = iVar9 + 3;
    *(char *)(iVar14 + 2) = (char)((int)(uint)*(byte *)(iVar14 + 2) >> (local_5c & 0x1f));
  } while (iVar9 != (uVar4 - 1 & 0xffff) * 3 + 3);
  return;
}



/* 0x0022c200 png_do_read_intrapixel */

void png_do_read_intrapixel(int *param_1,char *param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int local_14;
  
  bVar1 = *(byte *)(param_1 + 2);
  if ((bVar1 & 2) != 0) {
    iVar2 = *param_1;
    if (*(char *)((int)param_1 + 9) == '\b') {
      if (bVar1 == 2) {
        iVar5 = 3;
      }
      else {
        iVar5 = 4;
        if (bVar1 != 6) {
          return;
        }
      }
      if (iVar2 != 0) {
        iVar3 = 0;
        do {
          iVar3 = iVar3 + 1;
          *param_2 = *param_2 + param_2[1];
          param_2[2] = param_2[2] + param_2[1];
          param_2 = param_2 + iVar5;
        } while (iVar3 != iVar2);
      }
    }
    else if (*(char *)((int)param_1 + 9) == '\x10') {
      if (bVar1 == 2) {
        local_14 = 6;
      }
      else {
        if (bVar1 != 6) {
          return;
        }
        local_14 = 8;
      }
      if (iVar2 != 0) {
        iVar5 = 0;
        do {
          iVar5 = iVar5 + 1;
          uVar6 = (uint)CONCAT11(*param_2,param_2[1]) + (uint)CONCAT11(param_2[2],param_2[3]) &
                  0xffff;
          uVar4 = (uint)CONCAT11(param_2[2],param_2[3]) + (uint)CONCAT11(param_2[4],param_2[5]) &
                  0xffff;
          *param_2 = (char)(uVar6 >> 8);
          param_2[1] = (char)uVar6;
          param_2[5] = (char)uVar4;
          param_2[4] = (char)(uVar4 >> 8);
          param_2 = param_2 + local_14;
        } while (iVar5 != iVar2);
      }
    }
  }
  return;
}



/* 0x0022c310 png_get_uint_32 */

int png_get_uint_32(byte *param_1)

{
  return (uint)param_1[2] * 0x100 +
         (uint)*param_1 * 0x1000000 + (uint)param_1[1] * 0x10000 + (uint)param_1[3];
}



/* 0x0022c340 png_get_uint_31 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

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



/* 0x0022c390 png_get_int_32 */

int png_get_int_32(byte *param_1)

{
  return (uint)param_1[2] * 0x100 + (uint)*param_1 * 0x1000000 + (uint)param_1[1] * 0x10000 +
         (uint)param_1[3];
}



/* 0x0022c3c0 png_get_uint_16 */

undefined2 png_get_uint_16(undefined1 *param_1)

{
  return CONCAT11(*param_1,param_1[1]);
}



/* 0x0022c3e0 png_crc_read */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void png_crc_read(int param_1,undefined4 param_2,undefined4 param_3)

{
  if (param_1 != 0) {
    png_read_data(param_1,param_2,param_3);
    png_calculate_crc(param_1,param_2,param_3);
  }
  return;
}



/* 0x0022c430 png_crc_error */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

bool png_crc_error(int param_1)

{
  int iVar1;
  undefined4 local_10;
  
  local_10 = 0x23c438;
  if ((*(byte *)(param_1 + 0x104) & 0x20) == 0) {
    if ((*(byte *)(param_1 + 0x55) & 8) != 0) goto LAB_0023c49e;
  }
  else if ((*(uint *)(param_1 + 0x54) & 0x300) == 0x300) {
LAB_0023c49e:
    png_read_data(param_1,&local_10,4);
    return false;
  }
  png_read_data(param_1,&local_10,4);
  iVar1 = png_get_uint_32(&local_10);
  return *(int *)(param_1 + 0xf8) != iVar1;
}



/* 0x0022c4c0 png_crc_finish */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

undefined4 png_crc_finish(int param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  
  uVar1 = *(uint *)(param_1 + 0x98);
  if (uVar1 < param_2) {
    param_2 = param_2 - uVar1;
    uVar2 = uVar1;
    while( true ) {
      png_crc_read(param_1,*(undefined4 *)(param_1 + 0x94),uVar2);
      if (param_2 <= uVar1) break;
      uVar2 = *(uint *)(param_1 + 0x98);
      param_2 = param_2 - uVar1;
    }
  }
  if (param_2 != 0) {
    png_crc_read(param_1,*(undefined4 *)(param_1 + 0x94),param_2);
  }
  iVar3 = png_crc_error(param_1);
  uVar4 = 0;
  if (iVar3 != 0) {
    if ((*(byte *)(param_1 + 0x104) & 0x20) == 0) {
      if ((*(byte *)(param_1 + 0x55) & 4) != 0) {
LAB_0023c55e:
        png_chunk_warning(param_1,"CRC error");
        return 1;
      }
    }
    else if ((*(byte *)(param_1 + 0x55) & 2) == 0) goto LAB_0023c55e;
    png_chunk_error(param_1,"CRC error");
    uVar4 = 1;
  }
  return uVar4;
}



/* 0x0022c5a0 png_decompress_chunk */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void * png_decompress_chunk
                 (int param_1,int param_2,void *param_3,int param_4,size_t param_5,size_t *param_6)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  void *__dest;
  uint uVar4;
  char *__format;
  size_t __n;
  void *__dest_00;
  size_t __n_00;
  char local_54 [52];
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0x23c5a9;
  local_20 = ___stack_chk_guard;
  if (param_2 == 0) {
    __n_00 = 0;
    __dest_00 = (void *)0x0;
    iVar1 = param_1 + 0x5c;
    *(size_t *)(param_1 + 0x5c) = param_5 + (int)param_3;
    *(undefined4 *)(param_1 + 0x68) = *(undefined4 *)(param_1 + 0x94);
    iVar2 = param_4 - param_5;
    *(undefined4 *)(param_1 + 0x6c) = *(undefined4 *)(param_1 + 0x98);
    *(int *)(param_1 + 0x60) = iVar2;
    while (iVar2 != 0) {
      uVar3 = inflate(iVar1,1);
      if (1 < uVar3) {
        if (*(int *)(param_1 + 0x74) == 0) {
          png_warning(param_1,"Error decoding compressed text");
        }
        else {
          png_warning(param_1,*(int *)(param_1 + 0x74));
        }
        inflateReset(iVar1);
        *(undefined4 *)(param_1 + 0x60) = 0;
        if (__dest_00 == (void *)0x0) {
          __n_00 = param_5 + 0x20;
          __dest_00 = (void *)png_malloc_warn(param_1,__n_00);
          if (__dest_00 == (void *)0x0) {
            png_free(param_1,param_3);
            png_error(param_1,"Not enough memory to decompress chunk");
          }
          memcpy(__dest_00,param_3,param_5);
        }
        *(undefined1 *)((int)__dest_00 + (__n_00 - 1)) = 0;
        uVar4 = (int)param_3 + (param_4 - (int)__dest_00) + -1;
        if (0x1f < uVar4) {
          uVar4 = 0x1f;
        }
        memcpy((void *)(param_5 + (int)__dest_00),"Error decoding compressed text",uVar4 + 1);
        if (uVar3 == 0xfffffffb) {
          __format = "Buffer error in compressed datastream in %s chunk";
          goto LAB_0023c854;
        }
        if (uVar3 == 0xfffffffd) {
          __format = "Data error in compressed datastream in %s chunk";
          goto LAB_0023c854;
        }
        break;
      }
      iVar2 = *(int *)(param_1 + 0x6c);
      if ((iVar2 == 0) || (uVar3 == 1)) {
        if (__dest_00 == (void *)0x0) {
          __n = *(int *)(param_1 + 0x98) - iVar2;
          __n_00 = __n + param_5;
          __dest = (void *)png_malloc_warn(param_1,__n_00 + 1);
          if (__dest == (void *)0x0) {
            png_free(param_1,param_3);
            png_error(param_1,"Not enough memory to decompress chunk.");
          }
          memcpy((void *)(param_5 + (int)__dest),*(void **)(param_1 + 0x94),__n);
          memcpy(__dest,param_3,param_5);
          *(undefined1 *)((int)__dest + __n_00) = 0;
          if (uVar3 == 1) goto LAB_0023c7a0;
        }
        else {
          __dest = (void *)png_malloc_warn(param_1,(__n_00 - iVar2) + *(int *)(param_1 + 0x98) + 1);
          if (__dest == (void *)0x0) {
            png_free(param_1,__dest_00);
            png_free(param_1,param_3);
            png_error(param_1,"Not enough memory to decompress chunk..");
          }
          memcpy(__dest,__dest_00,__n_00);
          png_free(param_1,__dest_00);
          memcpy((void *)((int)__dest + __n_00),*(void **)(param_1 + 0x94),
                 *(int *)(param_1 + 0x98) - *(int *)(param_1 + 0x6c));
          __n_00 = (__n_00 + *(int *)(param_1 + 0x98)) - *(int *)(param_1 + 0x6c);
          *(undefined1 *)((int)__dest + __n_00) = 0;
          if (uVar3 == 1) {
LAB_0023c7a0:
            param_5 = __n_00;
            goto LAB_0023c88c;
          }
        }
        *(undefined4 *)(param_1 + 0x68) = *(undefined4 *)(param_1 + 0x94);
        *(undefined4 *)(param_1 + 0x6c) = *(undefined4 *)(param_1 + 0x98);
        __dest_00 = __dest;
      }
      iVar2 = *(int *)(param_1 + 0x60);
    }
    __format = "Incomplete compressed datastream in %s chunk";
LAB_0023c854:
    snprintf(local_54,0x34,__format,param_1 + 0x104);
    png_warning(param_1,local_54);
    __dest = __dest_00;
    if (__dest_00 == (void *)0x0) {
      __dest = (void *)png_malloc_warn(param_1,param_5 + 1);
      if (__dest == (void *)0x0) {
        png_free(param_1,param_3);
        png_error(param_1,"Not enough memory for text.");
      }
      memcpy(__dest,param_3,param_5);
    }
    *(undefined1 *)((int)__dest + param_5) = 0;
LAB_0023c88c:
    inflateReset(iVar1);
    *(undefined4 *)(param_1 + 0x60) = 0;
    png_free(param_1,param_3);
    *param_6 = param_5;
    param_3 = __dest;
  }
  else {
    snprintf(local_54,0x32,"Unknown zTXt compression type %d",param_2);
    png_warning(param_1,local_54);
    *(undefined1 *)((int)param_3 + param_5) = 0;
    *param_6 = param_5;
  }
  if (local_20 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    FUN_000953c0();
  }
  return param_3;
}



/* 0x0022cab0 png_handle_IHDR */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void png_handle_IHDR(int param_1,undefined4 param_2,int param_3)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined1 local_2d [4];
  undefined1 local_29 [4];
  char local_25;
  undefined1 local_24;
  undefined1 local_23;
  undefined1 local_22;
  undefined1 local_21;
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0x23cab9;
  local_20 = ___stack_chk_guard;
  if ((*(byte *)(param_1 + 0x50) & 1) != 0) {
    png_error(param_1,"Out of place IHDR");
  }
  if (param_3 != 0xd) {
    png_error(param_1,"Invalid IHDR chunk");
  }
  *(uint *)(param_1 + 0x50) = *(uint *)(param_1 + 0x50) | 1;
  png_crc_read(param_1,local_2d,0xd);
  png_crc_finish(param_1,0);
  iVar3 = png_get_uint_31(param_1,local_2d);
  uVar4 = png_get_uint_31(param_1,local_29);
  *(int *)(param_1 + 0xb0) = iVar3;
  *(undefined4 *)(param_1 + 0xb4) = uVar4;
  *(char *)(param_1 + 0x10f) = local_25;
  *(undefined1 *)(param_1 + 0x10e) = local_24;
  *(undefined1 *)(param_1 + 0x10b) = local_21;
  *(undefined1 *)(param_1 + 0x220) = local_22;
  *(undefined1 *)(param_1 + 0x248) = local_23;
  switch(local_24) {
  case 0:
  case 3:
    *(undefined1 *)(param_1 + 0x112) = 1;
    cVar2 = '\x01';
    break;
  default:
    cVar2 = *(char *)(param_1 + 0x112);
    break;
  case 2:
    *(undefined1 *)(param_1 + 0x112) = 3;
    cVar2 = '\x03';
    break;
  case 4:
    *(undefined1 *)(param_1 + 0x112) = 2;
    bVar1 = local_25 * '\x02';
    *(byte *)(param_1 + 0x111) = bVar1;
    goto joined_r0x0023cc7f;
  case 6:
    *(undefined1 *)(param_1 + 0x112) = 4;
    cVar2 = '\x04';
  }
  bVar1 = cVar2 * local_25;
  *(byte *)(param_1 + 0x111) = bVar1;
joined_r0x0023cc7f:
  if (bVar1 < 8) {
    uVar5 = (uint)bVar1 * iVar3 + 7 >> 3;
  }
  else {
    uVar5 = (uint)(bVar1 >> 3) * iVar3;
  }
  *(uint *)(param_1 + 0xc0) = uVar5;
  png_set_IHDR(param_1,param_2,iVar3,uVar4,local_25,local_24,local_21,local_23,local_22);
  if (local_20 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    FUN_000953c0();
  }
  return;
}



/* 0x0022cd00 png_handle_PLTE */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void png_handle_PLTE(int param_1,int param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  char *pcVar5;
  ushort local_334;
  undefined1 local_31f;
  undefined1 local_31e;
  undefined1 local_31d;
  undefined1 local_31c [776];
  undefined4 uStack_14;
  
  uStack_14 = 0x23cd09;
  uVar2 = *(uint *)(param_1 + 0x50);
  if ((uVar2 & 1) == 0) {
    png_error(param_1,"Missing IHDR before PLTE");
    uVar2 = *(uint *)(param_1 + 0x50);
  }
  else {
    if ((uVar2 & 4) != 0) {
      pcVar5 = "Invalid PLTE after IDAT";
      goto LAB_0023cd73;
    }
    if ((uVar2 & 2) != 0) {
      png_error(param_1,"Duplicate PLTE chunk");
      uVar2 = *(uint *)(param_1 + 0x50);
    }
  }
  *(uint *)(param_1 + 0x50) = uVar2 | 2;
  if ((*(byte *)(param_1 + 0x10e) & 2) == 0) {
    pcVar5 = "Ignoring PLTE chunk in grayscale PNG";
LAB_0023cd73:
    png_warning(param_1,pcVar5);
    png_crc_finish(param_1,param_3);
    return;
  }
  if ((0x300 < param_3) || (param_3 != (param_3 / 3) * 3)) {
    pcVar5 = "Invalid palette chunk";
    if (*(byte *)(param_1 + 0x10e) != 3) goto LAB_0023cd73;
    png_error(param_1,"Invalid palette chunk");
  }
  iVar1 = (int)param_3 / 3;
  if (0 < iVar1) {
    puVar3 = local_31c;
    do {
      puVar4 = puVar3 + 3;
      png_crc_read(param_1,&local_31f,3);
      *puVar3 = local_31f;
      puVar3[1] = local_31e;
      puVar3[2] = local_31d;
      puVar3 = puVar4;
    } while (puVar4 != local_31c + iVar1 * 3);
  }
  png_crc_finish(param_1,0);
  png_set_PLTE(param_1,param_2,local_31c,iVar1);
  if (*(char *)(param_1 + 0x10e) != '\x03') {
    return;
  }
  if (param_2 == 0) {
    return;
  }
  if ((*(byte *)(param_2 + 8) & 0x10) == 0) {
    return;
  }
  local_334 = (ushort)iVar1;
  if (local_334 < *(ushort *)(param_1 + 0x102)) {
    png_warning(param_1,"Truncating incorrect tRNS chunk length");
    *(ushort *)(param_1 + 0x102) = local_334;
  }
  if (local_334 < *(ushort *)(param_2 + 0x16)) {
    png_warning(param_1,"Truncating incorrect info tRNS chunk length");
    *(ushort *)(param_2 + 0x16) = local_334;
    return;
  }
  return;
}



/* 0x0022cf60 png_handle_IEND */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void png_handle_IEND(int param_1,undefined4 param_2,int param_3)

{
  if ((*(uint *)(param_1 + 0x50) & 5) != 5) {
    png_error(param_1,"No image in file");
  }
  *(uint *)(param_1 + 0x50) = *(uint *)(param_1 + 0x50) | 0x18;
  if (param_3 != 0) {
    png_warning(param_1,"Incorrect IEND chunk length");
  }
  png_crc_finish(param_1,param_3);
  return;
}



/* 0x0022cfd0 png_handle_gAMA */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void png_handle_gAMA(int param_1,int param_2,int param_3)

{
  uint uVar1;
  char *pcVar2;
  int iVar3;
  undefined1 local_20 [12];
  undefined4 uStack_14;
  
  uStack_14 = 0x23cfd9;
  uVar1 = *(uint *)(param_1 + 0x50);
  if ((uVar1 & 1) == 0) {
    png_error(param_1,"Missing IHDR before gAMA");
  }
  else {
    if ((uVar1 & 4) != 0) {
      pcVar2 = "Invalid gAMA after IDAT";
      goto LAB_0023d01e;
    }
    if ((uVar1 & 2) != 0) {
      png_warning(param_1,"Out of place gAMA chunk");
    }
  }
  if ((param_2 == 0) || ((*(uint *)(param_2 + 8) & 0x801) != 1)) {
    if (param_3 == 4) {
      png_crc_read(param_1,local_20,4);
      iVar3 = png_crc_finish(param_1,0);
      if (iVar3 != 0) {
        return;
      }
      iVar3 = png_get_uint_32(local_20);
      if (iVar3 == 0) {
        png_warning(param_1,"Ignoring gAMA chunk with gamma=0");
        return;
      }
      if (((param_2 == 0) || ((*(byte *)(param_2 + 9) & 8) == 0)) || (iVar3 - 45000U < 0x3e9)) {
        *(float *)(param_1 + 0x144) = (float)iVar3 / 100000.0;
        png_set_gAMA(param_1,param_2,(double)((float)iVar3 / 100000.0));
        png_set_gAMA_fixed(param_1,param_2,iVar3);
        return;
      }
      png_warning(param_1,"Ignoring incorrect gAMA value when sRGB is also present");
      fprintf((FILE *)pthread_key_delete,"gamma = (%d/100000)\n",iVar3);
      return;
    }
    pcVar2 = "Incorrect gAMA chunk length";
  }
  else {
    pcVar2 = "Duplicate gAMA chunk";
  }
LAB_0023d01e:
  png_warning(param_1,pcVar2);
  png_crc_finish(param_1,param_3);
  return;
}



/* 0x0022d170 png_handle_sBIT */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void png_handle_sBIT(int param_1,int param_2,uint param_3)

{
  uint uVar1;
  char *pcVar2;
  int iVar3;
  undefined1 local_20;
  undefined1 local_1f;
  undefined1 local_1e;
  undefined1 local_1d;
  undefined4 uStack_14;
  
  uStack_14 = 0x23d179;
  uVar1 = *(uint *)(param_1 + 0x50);
  local_1d = 0;
  local_1e = 0;
  local_1f = 0;
  local_20 = 0;
  if ((uVar1 & 1) == 0) {
    png_error(param_1,"Missing IHDR before sBIT");
  }
  else {
    if ((uVar1 & 4) != 0) {
      pcVar2 = "Invalid sBIT after IDAT";
      goto LAB_0023d1eb;
    }
    if ((uVar1 & 2) != 0) {
      png_warning(param_1,"Out of place sBIT chunk");
    }
  }
  if ((param_2 == 0) || ((*(byte *)(param_2 + 8) & 2) == 0)) {
    uVar1 = 3;
    if (*(char *)(param_1 + 0x10e) != '\x03') {
      uVar1 = (uint)*(byte *)(param_1 + 0x112);
    }
    if ((param_3 == uVar1) && (param_3 < 5)) {
      png_crc_read(param_1,&local_20,uVar1);
      iVar3 = png_crc_finish(param_1,0);
      if (iVar3 != 0) {
        return;
      }
      if ((*(byte *)(param_1 + 0x10e) & 2) == 0) {
        *(undefined1 *)(param_1 + 0x167) = local_20;
        *(undefined1 *)(param_1 + 0x164) = local_20;
        *(undefined1 *)(param_1 + 0x165) = local_20;
        *(undefined1 *)(param_1 + 0x166) = local_20;
        *(undefined1 *)(param_1 + 0x168) = local_1f;
      }
      else {
        *(undefined1 *)(param_1 + 0x164) = local_20;
        *(undefined1 *)(param_1 + 0x165) = local_1f;
        *(undefined1 *)(param_1 + 0x166) = local_1e;
        *(undefined1 *)(param_1 + 0x168) = local_1d;
      }
      png_set_sBIT(param_1,param_2,param_1 + 0x164);
      return;
    }
    pcVar2 = "Incorrect sBIT chunk length";
  }
  else {
    pcVar2 = "Duplicate sBIT chunk";
  }
LAB_0023d1eb:
  png_warning(param_1,pcVar2);
  png_crc_finish(param_1,param_3);
  return;
}



/* 0x0022d310 png_handle_cHRM */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void png_handle_cHRM(int param_1,int param_2,int param_3)

{
  char *pcVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined1 local_20 [12];
  undefined4 uStack_14;
  
  uStack_14 = 0x23d319;
  uVar2 = *(uint *)(param_1 + 0x50);
  if ((uVar2 & 1) == 0) {
    png_error(param_1,"Missing IHDR before cHRM");
  }
  else {
    if ((uVar2 & 4) != 0) {
      pcVar1 = "Invalid cHRM after IDAT";
      goto LAB_0023d371;
    }
    if ((uVar2 & 2) != 0) {
      png_warning(param_1,"Missing PLTE before cHRM");
    }
  }
  if ((param_2 == 0) || ((*(uint *)(param_2 + 8) & 0x804) != 4)) {
    if (param_3 == 0x20) {
      png_crc_read(param_1,local_20,4);
      uVar2 = png_get_uint_32(local_20);
      png_crc_read(param_1,local_20,4);
      uVar3 = png_get_uint_32(local_20);
      if (((80000 < uVar2) || (80000 < uVar3)) || (100000 < uVar3 + uVar2)) {
        png_warning(param_1,"Invalid cHRM white point");
        png_crc_finish(param_1,0x18);
        return;
      }
      png_crc_read(param_1,local_20,4);
      iVar4 = png_get_uint_32(local_20);
      png_crc_read(param_1,local_20,4);
      iVar5 = png_get_uint_32(local_20);
      if (100000 < (uint)(iVar4 + iVar5)) {
        png_warning(param_1,"Invalid cHRM red point");
        png_crc_finish(param_1,0x10);
        return;
      }
      png_crc_read(param_1,local_20,4);
      iVar6 = png_get_uint_32(local_20);
      png_crc_read(param_1,local_20,4);
      iVar7 = png_get_uint_32(local_20);
      if (100000 < (uint)(iVar7 + iVar6)) {
        png_warning(param_1,"Invalid cHRM green point");
        png_crc_finish(param_1,8);
        return;
      }
      png_crc_read(param_1,local_20,4);
      iVar8 = png_get_uint_32(local_20);
      png_crc_read(param_1,local_20,4);
      iVar9 = png_get_uint_32(local_20);
      if (100000 < (uint)(iVar8 + iVar9)) {
        png_warning(param_1,"Invalid cHRM blue point");
        png_crc_finish(param_1,0);
        return;
      }
      if ((param_2 == 0) || ((*(byte *)(param_2 + 9) & 8) == 0)) {
        png_set_cHRM(param_1,param_2,(double)((float)(int)uVar2 / 100000.0),
                     (double)((float)(int)uVar3 / 100000.0),(double)((float)iVar4 / 100000.0),
                     (double)((float)iVar5 / 100000.0),(double)((float)iVar6 / 100000.0),
                     (double)((float)iVar7 / 100000.0),(double)((float)iVar8 / 100000.0),
                     (double)((float)iVar9 / 100000.0));
        png_set_cHRM_fixed(param_1,param_2,uVar2,uVar3,iVar4,iVar5,iVar6,iVar7,iVar8,iVar9);
      }
      else if (((2000 < uVar2 - 0x763e) || (2000 < uVar3 - 0x7c9c)) ||
              ((2000 < iVar4 - 63000U ||
               ((((2000 < iVar5 - 32000U || (2000 < iVar6 - 29000U)) || (2000 < iVar7 - 59000U)) ||
                ((2000 < iVar8 - 14000U || (2000 < iVar9 - 5000U)))))))) {
        png_warning(param_1,"Ignoring incorrect cHRM value when sRGB is also present");
        fprintf((FILE *)pthread_key_delete,"wx=%f, wy=%f, rx=%f, ry=%f\n",
                (double)((float)(int)uVar2 / 100000.0),(double)((float)(int)uVar3 / 100000.0),
                (double)((float)iVar4 / 100000.0),(double)((float)iVar5 / 100000.0));
        fprintf((FILE *)pthread_key_delete,"gx=%f, gy=%f, bx=%f, by=%f\n",
                (double)((float)iVar6 / 100000.0),(double)((float)iVar7 / 100000.0),
                (double)((float)iVar8 / 100000.0),(double)((float)iVar9 / 100000.0));
      }
      png_crc_finish(param_1,0);
      return;
    }
    pcVar1 = "Incorrect cHRM chunk length";
  }
  else {
    pcVar1 = "Duplicate cHRM chunk";
  }
LAB_0023d371:
  png_warning(param_1,pcVar1);
  png_crc_finish(param_1,param_3);
  return;
}



/* 0x0022d8b0 png_handle_sRGB */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void png_handle_sRGB(int param_1,int param_2,int param_3)

{
  char *pcVar1;
  int iVar2;
  uint uVar3;
  byte local_1d [9];
  undefined4 uStack_14;
  
  uStack_14 = 0x23d8b9;
  uVar3 = *(uint *)(param_1 + 0x50);
  if ((uVar3 & 1) == 0) {
    png_error(param_1,"Missing IHDR before sRGB");
  }
  else {
    if ((uVar3 & 4) != 0) {
      pcVar1 = "Invalid sRGB after IDAT";
      goto LAB_0023d8fd;
    }
    if ((uVar3 & 2) != 0) {
      png_warning(param_1,"Out of place sRGB chunk");
    }
  }
  if ((param_2 == 0) || (pcVar1 = "Duplicate sRGB chunk", (*(byte *)(param_2 + 9) & 8) == 0)) {
    if (param_3 == 1) {
      png_crc_read(param_1,local_1d,1);
      iVar2 = png_crc_finish(param_1,0);
      if (iVar2 != 0) {
        return;
      }
      if (3 < local_1d[0]) {
        png_warning(param_1,"Unknown sRGB intent");
        return;
      }
      if (param_2 != 0) {
        uVar3 = *(uint *)(param_2 + 8);
        if (((uVar3 & 1) != 0) && (1000 < *(int *)(param_2 + 0xfc) - 45000U)) {
          png_warning(param_1,"Ignoring incorrect gAMA value when sRGB is also present");
          fprintf((FILE *)pthread_key_delete,"incorrect gamma=(%d/100000)\n",
                  *(int *)(param_1 + 0x21c));
          uVar3 = *(uint *)(param_2 + 8);
        }
        if (((uVar3 & 4) != 0) &&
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
      png_set_sRGB_gAMA_and_cHRM(param_1,param_2,local_1d[0]);
      return;
    }
    pcVar1 = "Incorrect sRGB chunk length";
  }
LAB_0023d8fd:
  png_warning(param_1,pcVar1);
  png_crc_finish(param_1,param_3);
  return;
}



/* 0x0022dae0 png_handle_iCCP */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void png_handle_iCCP(int param_1,int param_2,int param_3)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  byte *pbVar6;
  uint uVar7;
  char *local_20 [3];
  undefined4 uStack_14;
  
  uStack_14 = 0x23dae9;
  uVar7 = *(uint *)(param_1 + 0x50);
  if ((uVar7 & 1) == 0) {
    png_error(param_1,"Missing IHDR before iCCP");
  }
  else {
    if ((uVar7 & 4) != 0) {
      pcVar2 = "Invalid iCCP after IDAT";
      goto LAB_0023dc6e;
    }
    if ((uVar7 & 2) != 0) {
      png_warning(param_1,"Out of place iCCP chunk");
    }
  }
  if ((param_2 == 0) || ((*(byte *)(param_2 + 9) & 0x10) == 0)) {
    pcVar2 = (char *)png_malloc(param_1,param_3 + 1);
    png_crc_read(param_1,pcVar2,param_3);
    iVar3 = png_crc_finish(param_1,0);
    if (iVar3 != 0) {
      png_free(param_1,pcVar2);
      return;
    }
    pcVar2[param_3] = '\0';
    cVar1 = *pcVar2;
    pcVar5 = pcVar2;
    while (cVar1 != '\0') {
      pcVar5 = pcVar5 + 1;
      cVar1 = *pcVar5;
    }
    if (pcVar2 + param_3 + -1 <= pcVar5 + 1) {
      png_free(param_1,pcVar2);
      png_warning(param_1,"Malformed iCCP chunk");
      return;
    }
    if (pcVar5[1] != '\0') {
      png_warning(param_1,"Ignoring nonzero compression type in iCCP chunk");
    }
    pcVar5 = pcVar5 + (2 - (int)pcVar2);
    iVar3 = png_decompress_chunk(param_1,0,pcVar2,param_3,pcVar5,local_20);
    if ((local_20[0] < pcVar5) || (uVar7 = (int)local_20[0] - (int)pcVar5, uVar7 < 4)) {
      png_free(param_1,iVar3);
      png_warning(param_1,"Profile size field missing from iCCP chunk");
      return;
    }
    pbVar6 = (byte *)(pcVar5 + iVar3);
    uVar4 = (uint)*pbVar6 << 0x18 | (uint)pbVar6[1] << 0x10 | (uint)pbVar6[3] | (uint)pbVar6[2] << 8
    ;
    if (uVar7 <= uVar4) {
      if (uVar7 < uVar4) {
        png_free(param_1,iVar3);
        png_warning(param_1,"Ignoring truncated iCCP profile.");
        return;
      }
      uVar4 = uVar7;
    }
    png_set_iCCP(param_1,param_2,iVar3,0,pbVar6,uVar4);
    png_free(param_1,iVar3);
    return;
  }
  pcVar2 = "Duplicate iCCP chunk";
LAB_0023dc6e:
  png_warning(param_1,pcVar2);
  png_crc_finish(param_1,param_3);
  return;
}



/* 0x0022dd70 png_handle_sPLT */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void png_handle_sPLT(int param_1,undefined4 param_2,int param_3)

{
  ushort *puVar1;
  char cVar2;
  ushort uVar3;
  char *pcVar4;
  int iVar5;
  char *pcVar6;
  byte *pbVar7;
  byte *pbVar8;
  char *local_2c;
  char local_28;
  int local_24;
  uint local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0x23dd79;
  if ((*(uint *)(param_1 + 0x50) & 1) == 0) {
    png_error(param_1,"Missing IHDR before sPLT");
  }
  else if ((*(uint *)(param_1 + 0x50) & 4) != 0) {
    png_warning(param_1,"Invalid sPLT after IDAT");
    png_crc_finish(param_1,param_3);
    return;
  }
  pcVar4 = (char *)png_malloc(param_1,param_3 + 1);
  png_crc_read(param_1,pcVar4,param_3);
  iVar5 = png_crc_finish(param_1,0);
  if (iVar5 == 0) {
    pcVar4[param_3] = '\0';
    cVar2 = *pcVar4;
    pcVar6 = pcVar4;
    while (cVar2 != '\0') {
      pcVar6 = pcVar6 + 1;
      cVar2 = *pcVar6;
    }
    if (pcVar4 + param_3 + -2 < pcVar6 + 1) {
      png_free(param_1,pcVar4);
      png_warning(param_1,"malformed sPLT chunk");
      return;
    }
    pbVar8 = (byte *)(pcVar6 + 2);
    local_28 = pcVar6[1];
    iVar5 = (uint)(local_28 != '\b') * 4 + 6;
    local_20 = (int)(pcVar4 + (param_3 - (int)pbVar8)) / iVar5;
    if ((int)(pcVar4 + (param_3 - (int)pbVar8)) % iVar5 != 0) {
      png_free(param_1,pcVar4);
      png_warning(param_1,"sPLT chunk has bad length");
      return;
    }
    if (0x19999999 < local_20) {
      png_warning(param_1,"sPLT chunk too long");
      return;
    }
    local_24 = png_malloc_warn(param_1,local_20 * 10);
    if (local_24 != 0) {
      iVar5 = 0;
      if (0 < (int)local_20) {
        do {
          puVar1 = (ushort *)(local_24 + iVar5 * 10);
          if (local_28 == '\b') {
            pbVar7 = pbVar8 + 4;
            *puVar1 = (ushort)*pbVar8;
            puVar1[1] = (ushort)pbVar8[1];
            puVar1[2] = (ushort)pbVar8[2];
            puVar1[3] = (ushort)pbVar8[3];
          }
          else {
            uVar3 = png_get_uint_16(pbVar8);
            *puVar1 = uVar3;
            uVar3 = png_get_uint_16(pbVar8 + 2);
            puVar1[1] = uVar3;
            uVar3 = png_get_uint_16(pbVar8 + 4);
            puVar1[2] = uVar3;
            uVar3 = png_get_uint_16(pbVar8 + 6);
            puVar1[3] = uVar3;
            pbVar7 = pbVar8 + 8;
          }
          uVar3 = png_get_uint_16(pbVar7);
          puVar1[4] = uVar3;
          iVar5 = iVar5 + 1;
          pbVar8 = pbVar7 + 2;
        } while (iVar5 < (int)local_20);
      }
      local_2c = pcVar4;
      png_set_sPLT(param_1,param_2,&local_2c,1);
      png_free(param_1,pcVar4);
      png_free(param_1,local_24);
      return;
    }
    png_warning(param_1,"sPLT chunk requires too much memory");
  }
  else {
    png_free(param_1,pcVar4);
  }
  return;
}



/* 0x0022e090 png_handle_tRNS */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void png_handle_tRNS(int param_1,int param_2,uint param_3)

{
  byte bVar1;
  char cVar2;
  ushort uVar3;
  ushort uVar4;
  char *pcVar5;
  int iVar6;
  undefined1 local_126 [2];
  undefined1 local_124 [2];
  undefined1 local_122 [2];
  undefined1 local_120 [256];
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0x23e099;
  local_20 = ___stack_chk_guard;
  bVar1 = *(byte *)(param_1 + 0x10f);
  if ((*(uint *)(param_1 + 0x50) & 1) == 0) {
    png_error(param_1,"Missing IHDR before tRNS");
LAB_0023e0ed:
    uVar3 = (short)(1 << (bVar1 & 0x1f)) - 1;
    cVar2 = *(char *)(param_1 + 0x10e);
    if (cVar2 == '\0') {
      if (param_3 == 2) {
        png_crc_read(param_1,local_126,2);
        *(undefined2 *)(param_1 + 0x102) = 1;
        uVar4 = png_get_uint_16(local_126);
        *(ushort *)(param_1 + 0x17c) = uVar4 & uVar3;
LAB_0023e2d2:
        iVar6 = png_crc_finish(param_1,0);
        if (iVar6 == 0) {
          png_set_tRNS(param_1,param_2,local_120,*(undefined2 *)(param_1 + 0x102),param_1 + 0x174);
        }
        else {
          *(undefined2 *)(param_1 + 0x102) = 0;
        }
        goto LAB_0023e135;
      }
    }
    else if (cVar2 == '\x02') {
      if (param_3 == 6) {
        png_crc_read(param_1,local_126,6);
        *(undefined2 *)(param_1 + 0x102) = 1;
        uVar4 = png_get_uint_16(local_126);
        *(ushort *)(param_1 + 0x176) = uVar4 & uVar3;
        uVar4 = png_get_uint_16(local_124);
        *(ushort *)(param_1 + 0x178) = uVar4 & uVar3;
        uVar4 = png_get_uint_16(local_122);
        *(ushort *)(param_1 + 0x17a) = uVar4 & uVar3;
        goto LAB_0023e2d2;
      }
    }
    else {
      if (cVar2 != '\x03') {
        pcVar5 = "tRNS chunk not allowed with alpha channel";
        goto LAB_0023e116;
      }
      if ((*(byte *)(param_1 + 0x50) & 2) == 0) {
        png_warning(param_1,"Missing PLTE before tRNS");
      }
      if ((param_3 <= *(ushort *)(param_1 + 0x100)) && (param_3 < 0x101)) {
        if (param_3 == 0) {
          png_warning(param_1,"Zero length tRNS chunk");
          png_crc_finish(param_1,0);
          goto LAB_0023e135;
        }
        png_crc_read(param_1,local_120,param_3);
        *(undefined2 *)(param_1 + 0x102) = (undefined2)param_3;
        goto LAB_0023e2d2;
      }
    }
    pcVar5 = "Incorrect tRNS chunk length";
  }
  else if ((*(uint *)(param_1 + 0x50) & 4) == 0) {
    if ((param_2 == 0) || (pcVar5 = "Duplicate tRNS chunk", (*(byte *)(param_2 + 8) & 0x10) == 0))
    goto LAB_0023e0ed;
  }
  else {
    pcVar5 = "Invalid tRNS after IDAT";
  }
LAB_0023e116:
  png_warning(param_1,pcVar5);
  png_crc_finish(param_1,param_3);
LAB_0023e135:
  if (local_20 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    FUN_000953c0();
  }
  return;
}



/* 0x0022e380 png_handle_bKGD */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void png_handle_bKGD(int param_1,int param_2,int param_3)

{
  uint uVar1;
  undefined2 uVar2;
  int iVar3;
  char *pcVar4;
  byte *pbVar5;
  byte bVar6;
  byte local_12 [2];
  undefined4 local_10;
  
  local_10 = 0x23e388;
  uVar1 = *(uint *)(param_1 + 0x50);
  if ((uVar1 & 1) == 0) {
    png_error(param_1,"Missing IHDR before bKGD");
    bVar6 = *(byte *)(param_1 + 0x10e);
  }
  else {
    if ((uVar1 & 4) != 0) {
      pcVar4 = "Invalid bKGD after IDAT";
      goto LAB_0023e3f1;
    }
    bVar6 = *(byte *)(param_1 + 0x10e);
    if ((bVar6 == 3) && ((uVar1 & 2) == 0)) {
      pcVar4 = "Missing PLTE before bKGD";
      goto LAB_0023e3f1;
    }
    if ((param_2 != 0) && ((*(byte *)(param_2 + 8) & 0x20) != 0)) {
      pcVar4 = "Duplicate bKGD chunk";
      goto LAB_0023e3f1;
    }
  }
  iVar3 = 1;
  if (bVar6 != 3) {
    iVar3 = (-(uint)((bVar6 & 2) == 0) & 0xfffffffc) + 6;
  }
  if (param_3 == iVar3) {
    png_crc_read(param_1,local_12,param_3);
    iVar3 = png_crc_finish(param_1,0);
    if (iVar3 != 0) {
      return;
    }
    if (*(byte *)(param_1 + 0x10e) == 3) {
      *(byte *)(param_1 + 0x120) = local_12[0];
      if (*(ushort *)(param_2 + 0x14) != 0) {
        if (*(ushort *)(param_2 + 0x14) < (ushort)local_12[0]) {
          png_warning(param_1,"Incorrect bKGD chunk index value");
          return;
        }
        pbVar5 = (byte *)((uint)local_12[0] * 3 + *(int *)(param_1 + 0xfc));
        *(ushort *)(param_1 + 0x122) = (ushort)*pbVar5;
        *(ushort *)(param_1 + 0x124) = (ushort)pbVar5[1];
        *(ushort *)(param_1 + 0x126) = (ushort)pbVar5[2];
      }
    }
    else if ((*(byte *)(param_1 + 0x10e) & 2) == 0) {
      uVar2 = png_get_uint_16(local_12);
      *(undefined2 *)(param_1 + 0x128) = uVar2;
      *(undefined2 *)(param_1 + 0x126) = uVar2;
      *(undefined2 *)(param_1 + 0x124) = uVar2;
      *(undefined2 *)(param_1 + 0x122) = uVar2;
    }
    else {
      uVar2 = png_get_uint_16(local_12);
      *(undefined2 *)(param_1 + 0x122) = uVar2;
      uVar2 = png_get_uint_16(&local_10);
      *(undefined2 *)(param_1 + 0x124) = uVar2;
      uVar2 = png_get_uint_16((int)&local_10 + 2);
      *(undefined2 *)(param_1 + 0x126) = uVar2;
    }
    png_set_bKGD(param_1,param_2,param_1 + 0x120);
    return;
  }
  pcVar4 = "Incorrect bKGD chunk length";
LAB_0023e3f1:
  png_warning(param_1,pcVar4);
  png_crc_finish(param_1,param_3);
  return;
}



/* 0x0022e580 png_handle_hIST */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void png_handle_hIST(int param_1,int param_2,uint param_3)

{
  undefined2 uVar1;
  uint uVar2;
  char *pcVar3;
  int iVar4;
  undefined2 *puVar5;
  undefined2 *puVar6;
  undefined1 local_21e [2];
  undefined2 local_21c [260];
  undefined4 uStack_14;
  
  uStack_14 = 0x23e589;
  uVar2 = *(uint *)(param_1 + 0x50);
  if ((uVar2 & 1) == 0) {
    png_error(param_1,"Missing IHDR before hIST");
  }
  else {
    if ((uVar2 & 4) != 0) {
      pcVar3 = "Invalid hIST after IDAT";
      goto LAB_0023e5eb;
    }
    if ((uVar2 & 2) == 0) {
      pcVar3 = "Missing PLTE before hIST";
      goto LAB_0023e5eb;
    }
    if ((param_2 != 0) && ((*(byte *)(param_2 + 8) & 0x40) != 0)) {
      pcVar3 = "Duplicate hIST chunk";
      goto LAB_0023e5eb;
    }
  }
  uVar2 = (uint)*(ushort *)(param_1 + 0x100);
  if ((uVar2 == param_3 >> 1) && (uVar2 < 0x101)) {
    if (uVar2 != 0) {
      puVar5 = local_21c;
      do {
        puVar6 = puVar5 + 1;
        png_crc_read(param_1,local_21e,2);
        uVar1 = png_get_uint_16(local_21e);
        *puVar5 = uVar1;
        puVar5 = puVar6;
      } while (puVar6 != local_21c + uVar2);
    }
    iVar4 = png_crc_finish(param_1,0);
    if (iVar4 == 0) {
      png_set_hIST(param_1,param_2,local_21c);
      return;
    }
    return;
  }
  pcVar3 = "Incorrect hIST chunk length";
LAB_0023e5eb:
  png_warning(param_1,pcVar3);
  png_crc_finish(param_1,param_3);
  return;
}



/* 0x0022e6c0 png_handle_pHYs */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void png_handle_pHYs(int param_1,int param_2,int param_3)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 local_29 [4];
  undefined1 local_25 [4];
  undefined1 local_21;
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0x23e6c9;
  local_20 = ___stack_chk_guard;
  if ((*(uint *)(param_1 + 0x50) & 1) == 0) {
    png_error(param_1,"Missing IHDR before pHYs");
joined_r0x0023e757:
    if (param_3 == 9) {
      png_crc_read(param_1,local_29,9);
      iVar2 = png_crc_finish(param_1,0);
      if (iVar2 == 0) {
        uVar3 = png_get_uint_32(local_29);
        uVar4 = png_get_uint_32(local_25);
        png_set_pHYs(param_1,param_2,uVar3,uVar4,local_21);
      }
      goto LAB_0023e729;
    }
    pcVar1 = "Incorrect pHYs chunk length";
  }
  else if ((*(uint *)(param_1 + 0x50) & 4) == 0) {
    if ((param_2 == 0) || ((*(byte *)(param_2 + 8) & 0x80) == 0)) goto joined_r0x0023e757;
    pcVar1 = "Duplicate pHYs chunk";
  }
  else {
    pcVar1 = "Invalid pHYs after IDAT";
  }
  png_warning(param_1,pcVar1);
  png_crc_finish(param_1,param_3);
LAB_0023e729:
  if (local_20 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    FUN_000953c0();
  }
  return;
}



/* 0x0022e800 png_handle_oFFs */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void png_handle_oFFs(int param_1,int param_2,int param_3)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 local_29 [4];
  undefined1 local_25 [4];
  undefined1 local_21;
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0x23e809;
  local_20 = ___stack_chk_guard;
  if ((*(uint *)(param_1 + 0x50) & 1) == 0) {
    png_error(param_1,"Missing IHDR before oFFs");
joined_r0x0023e897:
    if (param_3 == 9) {
      png_crc_read(param_1,local_29,9);
      iVar2 = png_crc_finish(param_1,0);
      if (iVar2 == 0) {
        uVar3 = png_get_int_32(local_29);
        uVar4 = png_get_int_32(local_25);
        png_set_oFFs(param_1,param_2,uVar3,uVar4,local_21);
      }
      goto LAB_0023e869;
    }
    pcVar1 = "Incorrect oFFs chunk length";
  }
  else if ((*(uint *)(param_1 + 0x50) & 4) == 0) {
    if ((param_2 == 0) || ((*(byte *)(param_2 + 9) & 1) == 0)) goto joined_r0x0023e897;
    pcVar1 = "Duplicate oFFs chunk";
  }
  else {
    pcVar1 = "Invalid oFFs after IDAT";
  }
  png_warning(param_1,pcVar1);
  png_crc_finish(param_1,param_3);
LAB_0023e869:
  if (local_20 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    FUN_000953c0();
  }
  return;
}



/* 0x0022e940 png_handle_pCAL */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void png_handle_pCAL(int param_1,int param_2,int param_3)

{
  char *pcVar1;
  char cVar2;
  byte bVar3;
  byte bVar4;
  char *pcVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  char *pcVar10;
  uint uVar11;
  char *pcVar12;
  char *pcVar13;
  
  if ((*(uint *)(param_1 + 0x50) & 1) != 0) {
    if ((*(uint *)(param_1 + 0x50) & 4) == 0) {
      if ((param_2 == 0) || ((*(byte *)(param_2 + 9) & 4) == 0)) goto LAB_0023e984;
      pcVar5 = "Duplicate pCAL chunk";
    }
    else {
      pcVar5 = "Invalid pCAL after IDAT";
    }
    png_warning(param_1,pcVar5);
    png_crc_finish(param_1,param_3);
    return;
  }
  png_error(param_1,"Missing IHDR before pCAL");
LAB_0023e984:
  pcVar5 = (char *)png_malloc_warn(param_1,param_3 + 1);
  if (pcVar5 == (char *)0x0) {
    png_warning(param_1,"No memory for pCAL purpose.");
  }
  else {
    png_crc_read(param_1,pcVar5,param_3);
    iVar6 = png_crc_finish(param_1,0);
    if (iVar6 == 0) {
      pcVar10 = pcVar5 + param_3;
      *pcVar10 = '\0';
      cVar2 = *pcVar5;
      pcVar12 = pcVar5;
      while (cVar2 != '\0') {
        pcVar12 = pcVar12 + 1;
        cVar2 = *pcVar12;
      }
      if (pcVar12 + 0xc < pcVar10) {
        uVar7 = png_get_int_32(pcVar12 + 1);
        uVar8 = png_get_int_32(pcVar12 + 5);
        bVar3 = pcVar12[10];
        uVar11 = (uint)bVar3;
        bVar4 = pcVar12[9];
        if ((((bVar3 == 2) || (bVar4 != 0)) && (1 < (byte)(bVar4 - 1) || bVar3 == 3)) &&
           ((bVar3 == 4 || (bVar4 != 3)))) {
          if (3 < bVar4) {
            png_warning(param_1,"Unrecognized equation type for pCAL chunk");
          }
          pcVar1 = pcVar12 + 0xb;
          pcVar13 = pcVar1;
          if (pcVar12[0xb] != '\0') {
            do {
              pcVar13 = pcVar13 + 1;
            } while (*pcVar13 != '\0');
          }
          iVar6 = png_malloc_warn(param_1,uVar11 << 2);
          if (iVar6 == 0) {
            png_free(param_1,pcVar5);
            png_warning(param_1,"No memory for pCAL params.");
            return;
          }
          iVar9 = 0;
          if (uVar11 != 0) {
            do {
              pcVar12 = pcVar13 + 1;
              *(char **)(iVar6 + iVar9 * 4) = pcVar12;
              if (pcVar10 < pcVar12) {
LAB_0023eaf0:
                png_warning(param_1,"Invalid pCAL data");
                png_free(param_1,pcVar5);
                png_free(param_1,iVar6);
                return;
              }
              cVar2 = pcVar13[1];
              pcVar13 = pcVar12;
              while (cVar2 != '\0') {
                pcVar13 = pcVar13 + 1;
                if (pcVar13 == pcVar10 + 1) goto LAB_0023eaf0;
                cVar2 = *pcVar13;
              }
              iVar9 = iVar9 + 1;
            } while (iVar9 < (int)uVar11);
          }
          png_set_pCAL(param_1,param_2,pcVar5,uVar7,uVar8,bVar4,uVar11,pcVar1,iVar6);
          png_free(param_1,pcVar5);
          png_free(param_1,iVar6);
          return;
        }
        pcVar10 = "Invalid pCAL parameters for equation type";
      }
      else {
        pcVar10 = "Invalid pCAL data";
      }
      png_warning(param_1,pcVar10);
    }
    png_free(param_1,pcVar5);
  }
  return;
}



/* 0x0022ecb0 png_handle_sCAL */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void png_handle_sCAL(int param_1,int param_2,int param_3)

{
  char *pcVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  double dVar5;
  double dVar6;
  char *local_20 [3];
  undefined4 uStack_14;
  
  uStack_14 = 0x23ecb9;
  if ((*(uint *)(param_1 + 0x50) & 1) == 0) {
    png_error(param_1,"Missing IHDR before sCAL");
  }
  else {
    if ((*(uint *)(param_1 + 0x50) & 4) != 0) {
      pcVar1 = "Invalid sCAL after IDAT";
LAB_0023edf6:
      png_warning(param_1,pcVar1);
      png_crc_finish(param_1,param_3);
      return;
    }
    if ((param_2 != 0) && ((*(byte *)(param_2 + 9) & 0x40) != 0)) {
      pcVar1 = "Duplicate sCAL chunk";
      goto LAB_0023edf6;
    }
  }
  pcVar1 = (char *)png_malloc_warn(param_1,param_3 + 1);
  if (pcVar1 == (char *)0x0) {
    png_warning(param_1,"Out of memory while processing sCAL chunk");
    return;
  }
  png_crc_read(param_1,pcVar1,param_3);
  iVar2 = png_crc_finish(param_1,0);
  if (iVar2 != 0) {
LAB_0023ed31:
    png_free(param_1,pcVar1);
    return;
  }
  pcVar4 = pcVar1 + 1;
  pcVar1[param_3] = '\0';
  dVar5 = strtod(pcVar4,local_20);
  if (*local_20[0] != '\0') {
    png_warning(param_1,"malformed width string in sCAL chunk");
    return;
  }
  pcVar3 = pcVar1;
  if (*pcVar1 != '\0') {
    do {
      pcVar4 = pcVar3;
      pcVar3 = pcVar4 + 1;
    } while (*pcVar3 != '\0');
    pcVar4 = pcVar4 + 2;
  }
  if (pcVar1 + param_3 < pcVar4) {
    pcVar4 = "Truncated sCAL chunk";
  }
  else {
    dVar6 = strtod(pcVar4,local_20);
    if (*local_20[0] != '\0') {
      png_warning(param_1,"malformed height string in sCAL chunk");
      return;
    }
    if ((0.0 < dVar5) && (0.0 < dVar6)) {
      png_set_sCAL(param_1,param_2,(int)*pcVar1,dVar5,dVar6);
      goto LAB_0023ed31;
    }
    pcVar4 = "Invalid sCAL data";
  }
  png_warning(param_1,pcVar4);
  png_free(param_1,pcVar1);
  return;
}



/* 0x0022ef00 png_handle_tIME */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void png_handle_tIME(int param_1,int param_2,int param_3)

{
  uint uVar1;
  char *pcVar2;
  int iVar3;
  undefined1 local_2b [2];
  undefined1 local_29;
  undefined1 local_28;
  undefined1 local_27;
  undefined1 local_26;
  undefined1 local_25;
  undefined2 local_24;
  undefined1 local_22;
  undefined1 local_21;
  undefined1 local_20;
  undefined1 local_1f;
  undefined1 local_1e;
  undefined4 uStack_14;
  
  uStack_14 = 0x23ef09;
  uVar1 = *(uint *)(param_1 + 0x50);
  if ((uVar1 & 1) == 0) {
    png_error(param_1,"Out of place tIME chunk");
    uVar1 = *(uint *)(param_1 + 0x50);
  }
  else if ((param_2 != 0) && ((*(byte *)(param_2 + 9) & 2) != 0)) {
    pcVar2 = "Duplicate tIME chunk";
    goto LAB_0023ef48;
  }
  if ((uVar1 & 4) != 0) {
    *(uint *)(param_1 + 0x50) = uVar1 | 8;
  }
  if (param_3 == 7) {
    png_crc_read(param_1,local_2b,7);
    iVar3 = png_crc_finish(param_1,0);
    if (iVar3 == 0) {
      local_1e = local_25;
      local_1f = local_26;
      local_20 = local_27;
      local_21 = local_28;
      local_22 = local_29;
      local_24 = png_get_uint_16(local_2b);
      png_set_tIME(param_1,param_2,&local_24);
      return;
    }
    return;
  }
  pcVar2 = "Incorrect tIME chunk length";
LAB_0023ef48:
  png_warning(param_1,pcVar2);
  png_crc_finish(param_1,param_3);
  return;
}



/* 0x0022f040 png_handle_tEXt */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void png_handle_tEXt(int param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  uint uVar2;
  char *pcVar3;
  int iVar4;
  undefined4 *puVar5;
  size_t sVar6;
  char *pcVar7;
  
  uVar2 = *(uint *)(param_1 + 0x50);
  if ((uVar2 & 1) == 0) {
    png_error(param_1,"Missing IHDR before tEXt");
    uVar2 = *(uint *)(param_1 + 0x50);
  }
  if ((uVar2 & 4) != 0) {
    *(uint *)(param_1 + 0x50) = uVar2 | 8;
  }
  pcVar3 = (char *)png_malloc_warn(param_1,param_3 + 1);
  if (pcVar3 == (char *)0x0) {
    png_warning(param_1,"No memory to process text chunk.");
    return;
  }
  png_crc_read(param_1,pcVar3,param_3);
  iVar4 = png_crc_finish(param_1,0);
  if (iVar4 == 0) {
    pcVar3[param_3] = '\0';
    cVar1 = *pcVar3;
    pcVar7 = pcVar3;
    while (cVar1 != '\0') {
      pcVar7 = pcVar7 + 1;
      cVar1 = *pcVar7;
    }
    puVar5 = (undefined4 *)png_malloc_warn(param_1,0x10);
    if (puVar5 != (undefined4 *)0x0) {
      puVar5[2] = pcVar7 + (pcVar7 != pcVar3 + param_3);
      *puVar5 = 0xffffffff;
      puVar5[1] = pcVar3;
      sVar6 = strlen(pcVar7 + (pcVar7 != pcVar3 + param_3));
      puVar5[3] = sVar6;
      iVar4 = png_set_text_2(param_1,param_2,puVar5,1);
      png_free(param_1,pcVar3);
      png_free(param_1,puVar5);
      if (iVar4 == 0) {
        return;
      }
      png_warning(param_1,"Insufficient memory to process text chunk.");
      return;
    }
    png_warning(param_1,"Not enough memory to process text chunk.");
  }
  png_free(param_1,pcVar3);
  return;
}



/* 0x0022f1e0 png_handle_zTXt */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void png_handle_zTXt(int param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  char *pcVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  char *pcVar6;
  undefined4 local_20 [3];
  undefined4 uStack_14;
  
  uStack_14 = 0x23f1e9;
  uVar1 = *(uint *)(param_1 + 0x50);
  if ((uVar1 & 1) == 0) {
    png_error(param_1,"Missing IHDR before zTXt");
    uVar1 = *(uint *)(param_1 + 0x50);
  }
  if ((uVar1 & 4) != 0) {
    *(uint *)(param_1 + 0x50) = uVar1 | 8;
  }
  pcVar2 = (char *)png_malloc_warn(param_1,param_3 + 1);
  if (pcVar2 == (char *)0x0) {
    png_warning(param_1,"Out of memory processing zTXt chunk.");
    return;
  }
  png_crc_read(param_1,pcVar2,param_3);
  iVar3 = png_crc_finish(param_1,0);
  if (iVar3 == 0) {
    pcVar2[param_3] = '\0';
    pcVar6 = pcVar2;
    if (*pcVar2 != '\0') {
      do {
        pcVar6 = pcVar6 + 1;
      } while (*pcVar6 != '\0');
    }
    if (pcVar6 < pcVar2 + param_3 + -2) {
      if (pcVar6[1] != '\0') {
        png_warning(param_1,"Unknown compression type in zTXt chunk");
      }
      iVar3 = png_decompress_chunk(param_1,0,pcVar2,param_3,pcVar6 + (2 - (int)pcVar2),local_20);
      puVar4 = (undefined4 *)png_malloc_warn(param_1,0x10);
      if (puVar4 == (undefined4 *)0x0) {
        png_warning(param_1,"Not enough memory to process zTXt chunk.");
        png_free(param_1,iVar3);
      }
      else {
        *puVar4 = 0;
        puVar4[1] = iVar3;
        puVar4[2] = pcVar6 + (2 - (int)pcVar2) + iVar3;
        puVar4[3] = local_20[0];
        iVar5 = png_set_text_2(param_1,param_2,puVar4,1);
        png_free(param_1,puVar4);
        png_free(param_1,iVar3);
        if (iVar5 != 0) {
          png_error(param_1,"Insufficient memory to store zTXt chunk.");
        }
      }
      return;
    }
    png_warning(param_1,"Truncated zTXt chunk");
  }
  png_free(param_1,pcVar2);
  return;
}



/* 0x0022f400 png_check_chunk_name */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void png_check_chunk_name(undefined4 param_1,char *param_2)

{
  if ((((((byte)(*param_2 + 0xa5U) < 6) || (0x39 < (byte)(*param_2 + 0xbfU))) ||
       ((byte)(param_2[1] + 0xa5U) < 6)) ||
      ((0x39 < (byte)(param_2[1] + 0xbfU) || ((byte)(param_2[2] + 0xa5U) < 6)))) ||
     ((0x39 < (byte)(param_2[2] + 0xbfU) ||
      (((byte)(param_2[3] + 0xa5U) < 6 || (0x39 < (byte)(param_2[3] + 0xbfU))))))) {
    png_chunk_error(param_1,"invalid chunk type");
  }
  return;
}



/* 0x0022f490 png_handle_unknown */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void png_handle_unknown(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *__s1;
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar1 = *(uint *)(param_1 + 0x50);
  __s1 = (undefined4 *)(param_1 + 0x104);
  if ((uVar1 & 4) != 0) {
    iVar2 = memcmp(__s1,&png_IDAT,4);
    if (iVar2 != 0) {
      *(uint *)(param_1 + 0x50) = uVar1 | 8;
    }
  }
  png_check_chunk_name(param_1,__s1);
  if ((*(byte *)(param_1 + 0x104) & 0x20) == 0) {
    iVar2 = png_handle_as_unknown(param_1,__s1);
    if ((iVar2 != 3) && (*(int *)(param_1 + 0x204) == 0)) {
      png_chunk_error(param_1,"unknown critical chunk");
    }
  }
  if (((*(byte *)(param_1 + 0x55) & 0x80) != 0) || (*(int *)(param_1 + 0x204) != 0)) {
    *(undefined1 *)(param_1 + 600) = 0;
    *(undefined4 *)(param_1 + 0x254) = *__s1;
    uVar3 = png_malloc(param_1,param_3);
    *(undefined4 *)(param_1 + 0x25c) = uVar3;
    *(undefined4 *)(param_1 + 0x260) = param_3;
    png_crc_read(param_1,uVar3,param_3);
    if (*(code **)(param_1 + 0x204) != (code *)0x0) {
      iVar2 = (**(code **)(param_1 + 0x204))(param_1,param_1 + 0x254);
      if (iVar2 < 0) {
        png_chunk_error(param_1,"error in user chunk");
      }
      else if (iVar2 == 0) {
        if ((*(byte *)(param_1 + 0x104) & 0x20) == 0) {
          iVar2 = png_handle_as_unknown(param_1,__s1);
          if (iVar2 != 3) {
            png_chunk_error(param_1,"unknown critical chunk");
          }
        }
        png_set_unknown_chunks(param_1,param_2,param_1 + 0x254,1);
      }
    }
    png_free(param_1,*(undefined4 *)(param_1 + 0x25c));
    *(undefined4 *)(param_1 + 0x25c) = 0;
    param_3 = 0;
  }
  png_crc_finish(param_1,param_3);
  return;
}



/* 0x0022f670 png_combine_row */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void png_combine_row(int param_1,byte *param_2,uint param_3)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  size_t __n;
  uint uVar4;
  void *__src;
  int iVar5;
  uint uVar6;
  int iVar7;
  bool bVar8;
  byte local_34;
  byte *local_24;
  
  if (param_3 == 0xff) {
    bVar1 = *(byte *)(param_1 + 0xf3);
    if (bVar1 < 8) {
      __n = (uint)bVar1 * *(int *)(param_1 + 0xb0) + 7 >> 3;
    }
    else {
      __n = (uint)(bVar1 >> 3) * *(int *)(param_1 + 0xb0);
    }
    memcpy(param_2,(void *)(*(int *)(param_1 + 0xd4) + 1),__n);
  }
  else {
    bVar1 = *(byte *)(param_1 + 0xf3);
    iVar5 = *(int *)(param_1 + 0xd4);
    if (bVar1 == 2) {
      local_24 = (byte *)(iVar5 + 1);
      iVar5 = *(int *)(param_1 + 0xb0);
      uVar6 = -(uint)((*(uint *)(param_1 + 0x58) & 0x10000) == 0);
      if (iVar5 != 0) {
        iVar7 = 0;
        uVar4 = 0x80;
        uVar3 = uVar6 & 6;
        do {
          if ((param_3 & uVar4) != 0) {
            bVar1 = (byte)uVar3;
            local_34 = (byte)(0x3f3f >> (6 - bVar1 & 0x1f));
            *param_2 = local_34 & *param_2 |
                       (byte)(((int)(uint)*local_24 >> (bVar1 & 0x1f) & 3U) << (bVar1 & 0x1f));
          }
          if (uVar3 == (~uVar6 & 6)) {
            local_24 = local_24 + 1;
            param_2 = param_2 + 1;
            uVar3 = uVar6 & 6;
          }
          else {
            uVar3 = uVar3 + (uVar6 & 0xfffffffc) + 2;
          }
          uVar2 = (int)uVar4 >> 1;
          bVar8 = uVar4 != 1;
          uVar4 = 0x80;
          if (bVar8) {
            uVar4 = uVar2;
          }
          iVar7 = iVar7 + 1;
        } while (iVar7 != iVar5);
      }
    }
    else if (bVar1 == 4) {
      local_24 = (byte *)(iVar5 + 1);
      iVar5 = *(int *)(param_1 + 0xb0);
      uVar6 = -(uint)((*(uint *)(param_1 + 0x58) & 0x10000) == 0);
      if (iVar5 != 0) {
        iVar7 = 0;
        uVar4 = 0x80;
        uVar3 = uVar6 & 4;
        do {
          if ((param_3 & uVar4) != 0) {
            bVar1 = (byte)uVar3;
            local_34 = (byte)(0xf0f >> (4 - bVar1 & 0x1f));
            *param_2 = local_34 & *param_2 |
                       (byte)(((int)(uint)*local_24 >> (bVar1 & 0x1f) & 0xfU) << (bVar1 & 0x1f));
          }
          if (uVar3 == (~uVar6 & 4)) {
            local_24 = local_24 + 1;
            param_2 = param_2 + 1;
            uVar3 = uVar6 & 4;
          }
          else {
            uVar3 = uVar3 + (uVar6 & 0xfffffff8) + 4;
          }
          uVar2 = (int)uVar4 >> 1;
          bVar8 = uVar4 != 1;
          uVar4 = 0x80;
          if (bVar8) {
            uVar4 = uVar2;
          }
          iVar7 = iVar7 + 1;
        } while (iVar7 != iVar5);
      }
    }
    else if (bVar1 == 1) {
      local_24 = (byte *)(iVar5 + 1);
      uVar4 = 0x80;
      iVar5 = *(int *)(param_1 + 0xb0);
      uVar6 = -(uint)((*(uint *)(param_1 + 0x58) & 0x10000) == 0);
      iVar7 = 0;
      uVar3 = uVar6 & 7;
      if (iVar5 != 0) {
        do {
          if ((param_3 & uVar4) != 0) {
            bVar1 = (byte)uVar3;
            local_34 = (byte)(0x7f7f >> (7 - bVar1 & 0x1f));
            *param_2 = local_34 & *param_2 |
                       (byte)(((int)(uint)*local_24 >> (bVar1 & 0x1f) & 1U) << (bVar1 & 0x1f));
          }
          if (uVar3 == (~uVar6 & 7)) {
            local_24 = local_24 + 1;
            param_2 = param_2 + 1;
            uVar3 = uVar6 & 7;
          }
          else {
            uVar3 = uVar3 + (uVar6 | 1);
          }
          uVar2 = (int)uVar4 >> 1;
          bVar8 = uVar4 != 1;
          uVar4 = 0x80;
          if (bVar8) {
            uVar4 = uVar2;
          }
          iVar7 = iVar7 + 1;
        } while (iVar7 != iVar5);
      }
    }
    else {
      iVar7 = *(int *)(param_1 + 0xb0);
      __src = (void *)(iVar5 + 1);
      uVar6 = (uint)(bVar1 >> 3);
      if (iVar7 != 0) {
        uVar3 = 0xffffff80;
        iVar5 = 0;
        do {
          if ((param_3 & uVar3 & 0xff) != 0) {
            memcpy(param_2,__src,uVar6);
          }
          __src = (void *)((int)__src + uVar6);
          bVar1 = (byte)uVar3;
          param_2 = param_2 + uVar6;
          uVar3 = (uint)(bVar1 >> 1);
          if (bVar1 == 1) {
            uVar3 = 0xffffff80;
          }
          iVar5 = iVar5 + 1;
        } while (iVar5 != iVar7);
      }
    }
  }
  return;
}



/* 0x0022f9f0 png_do_read_interlace */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void png_do_read_interlace(int param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  void *pvVar8;
  byte *pbVar9;
  int local_50;
  uint local_4c;
  void *local_48;
  uint local_40;
  void *local_3c;
  uint local_38;
  byte *local_30;
  undefined1 local_28 [8];
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0x23f9f9;
  uVar7 = *(uint *)(param_1 + 0x58);
  local_20 = ___stack_chk_guard;
  iVar5 = *(int *)(param_1 + 0xd4) + 1;
  if ((iVar5 == 0) || (param_1 == -0xe8)) goto LAB_0023fb82;
  iVar6 = *(int *)(param_1 + 0xe8);
  iVar2 = *(int *)(png_pass_inc + (uint)*(byte *)(param_1 + 0x10c) * 4);
  iVar3 = iVar2 * iVar6;
  bVar1 = *(byte *)(param_1 + 0xf3);
  uVar4 = (uint)bVar1;
  if (bVar1 == 2) {
    local_30 = (byte *)((iVar6 - 1U >> 2) + iVar5);
    pbVar9 = (byte *)((iVar3 - 1U >> 2) + iVar5);
    if ((uVar7 & 0x10000) == 0) {
      local_48 = (void *)0x2;
      local_4c = 6;
      local_40 = 0;
      local_3c = (void *)((~(iVar6 + 3U) & 3) * 2);
      uVar7 = (~(iVar3 + 3U) & 3) * 2;
    }
    else {
      local_48 = (void *)0xfffffffe;
      local_3c = (void *)(iVar6 * 2 + 6U & 6);
      local_4c = 0;
      local_40 = 6;
      uVar7 = iVar3 * 2 + 6U & 6;
    }
    if (iVar6 != 0) {
      local_38 = 0;
      do {
        bVar1 = *local_30;
        if (0 < iVar2) {
          local_50 = 0;
          do {
            while (*pbVar9 = (byte)(0x3f3f >> (6 - (byte)uVar7 & 0x1f)) & *pbVar9 |
                             (byte)(((int)(uint)bVar1 >> ((byte)local_3c & 0x1f) & 3U) <<
                                   ((byte)uVar7 & 0x1f)), uVar7 == local_4c) {
              local_50 = local_50 + 1;
              pbVar9 = pbVar9 + -1;
              uVar7 = local_40;
              if (local_50 == iVar2) goto LAB_0023fcb1;
            }
            local_50 = local_50 + 1;
            uVar7 = uVar7 + (int)local_48;
          } while (local_50 != iVar2);
        }
LAB_0023fcb1:
        if (local_3c == (void *)local_4c) {
          local_30 = local_30 + -1;
          local_3c = (void *)local_40;
        }
        else {
          local_3c = (void *)((int)local_3c + (int)local_48);
        }
        local_38 = local_38 + 1;
      } while (local_38 < *(uint *)(param_1 + 0xe8));
      uVar4 = (uint)*(byte *)(param_1 + 0xf3);
      goto LAB_0023fb5d;
    }
    uVar4 = 2;
LAB_0023fba4:
    *(int *)(param_1 + 0xe8) = iVar3;
LAB_0023fbc0:
    uVar7 = uVar4 * iVar3 + 7 >> 3;
  }
  else {
    if (bVar1 == 4) {
      local_30 = (byte *)((iVar6 - 1U >> 1) + iVar5);
      pbVar9 = (byte *)((iVar3 - 1U >> 1) + iVar5);
      if ((uVar7 & 0x10000) == 0) {
        local_48 = (void *)0x4;
        local_4c = 4;
        local_40 = 0;
        uVar7 = -(uint)((iVar6 + 1U & 1) == 0);
        uVar4 = -(uint)((iVar3 + 1U & 1) == 0);
      }
      else {
        local_48 = (void *)0xfffffffc;
        uVar7 = iVar6 * 4 + 4;
        local_4c = 0;
        local_40 = 4;
        uVar4 = iVar3 * 4 + 4;
      }
      local_3c = (void *)(uVar7 & 4);
      uVar4 = uVar4 & 4;
      if (iVar6 == 0) {
        uVar4 = 4;
        goto LAB_0023fba4;
      }
      local_38 = 0;
      do {
        bVar1 = *local_30;
        if (0 < iVar2) {
          local_50 = 0;
          do {
            while (*pbVar9 = (byte)(0xf0f >> (4 - (byte)uVar4 & 0x1f)) & *pbVar9 |
                             (byte)(((int)(uint)bVar1 >> ((byte)local_3c & 0x1f) & 0xfU) <<
                                   ((byte)uVar4 & 0x1f)), uVar4 == local_4c) {
              local_50 = local_50 + 1;
              pbVar9 = pbVar9 + -1;
              uVar4 = local_40;
              if (local_50 == iVar2) goto LAB_0023fef1;
            }
            local_50 = local_50 + 1;
            uVar4 = uVar4 + (int)local_48;
          } while (local_50 != iVar2);
        }
LAB_0023fef1:
        if (local_3c == (void *)local_4c) {
          local_30 = local_30 + -1;
          local_3c = (void *)local_40;
        }
        else {
          local_3c = (void *)((int)local_3c + (int)local_48);
        }
        local_38 = local_38 + 1;
      } while (local_38 < *(uint *)(param_1 + 0xe8));
      uVar4 = (uint)*(byte *)(param_1 + 0xf3);
    }
    else if (bVar1 == 1) {
      local_30 = (byte *)((iVar6 - 1U >> 3) + iVar5);
      local_40 = iVar6 + 7;
      pbVar9 = (byte *)((iVar3 - 1U >> 3) + iVar5);
      if ((uVar7 & 0x10000) == 0) {
        local_40 = ~local_40;
        local_48 = (void *)0x1;
        local_4c = 7;
        local_3c = (void *)0x0;
        uVar7 = ~(iVar3 + 7U);
      }
      else {
        local_48 = (void *)0xffffffff;
        local_4c = 0;
        local_3c = (void *)0x7;
        uVar7 = iVar3 + 7;
      }
      local_40 = local_40 & 7;
      pvVar8 = (void *)(uVar7 & 7);
      if (iVar6 == 0) {
        uVar4 = 1;
        goto LAB_0023fba4;
      }
      local_38 = 0;
      do {
        bVar1 = *local_30;
        if (0 < iVar2) {
          local_50 = 0;
          do {
            while (*pbVar9 = (byte)(0x7f7f >> (7 - (byte)pvVar8 & 0x1f)) & *pbVar9 |
                             (byte)(((int)(uint)bVar1 >> ((byte)local_40 & 0x1f) & 1U) <<
                                   ((byte)pvVar8 & 0x1f)), pvVar8 == (void *)local_4c) {
              local_50 = local_50 + 1;
              pbVar9 = pbVar9 + -1;
              pvVar8 = local_3c;
              if (local_50 == iVar2) goto LAB_0023fdd1;
            }
            local_50 = local_50 + 1;
            pvVar8 = (void *)((int)pvVar8 + (int)local_48);
          } while (local_50 != iVar2);
        }
LAB_0023fdd1:
        if (local_40 == local_4c) {
          local_30 = local_30 + -1;
          local_40 = (uint)local_3c;
        }
        else {
          local_40 = local_40 + (int)local_48;
        }
        local_38 = local_38 + 1;
      } while (local_38 < *(uint *)(param_1 + 0xe8));
      uVar4 = (uint)*(byte *)(param_1 + 0xf3);
    }
    else {
      uVar7 = (uint)(bVar1 >> 3);
      local_48 = (void *)(iVar5 + (iVar6 + -1) * uVar7);
      local_3c = (void *)(iVar5 + (iVar3 + -1) * uVar7);
      if (iVar6 != 0) {
        local_40 = 0;
        iVar5 = -uVar7;
        do {
          memcpy(local_28,local_48,uVar7);
          if (0 < iVar2) {
            iVar6 = 0;
            pvVar8 = local_3c;
            do {
              iVar6 = iVar6 + 1;
              memcpy(pvVar8,local_28,uVar7);
              pvVar8 = (void *)((int)pvVar8 + iVar5);
            } while (iVar6 != iVar2);
            local_3c = (void *)((int)local_3c + iVar2 * iVar5);
          }
          local_40 = local_40 + 1;
          local_48 = (void *)((int)local_48 + iVar5);
        } while (local_40 < *(uint *)(param_1 + 0xe8));
        uVar4 = (uint)*(byte *)(param_1 + 0xf3);
      }
    }
LAB_0023fb5d:
    *(int *)(param_1 + 0xe8) = iVar3;
    if ((byte)uVar4 < 8) goto LAB_0023fbc0;
    uVar7 = (uint)(byte)((byte)uVar4 >> 3) * iVar3;
  }
  *(uint *)(param_1 + 0xec) = uVar7;
LAB_0023fb82:
  if (local_20 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    FUN_000953c0();
  }
  return;
}



/* 0x00230000 png_read_filter_row */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void png_read_filter_row(undefined4 param_1,int param_2,undefined1 *param_3,int param_4,
                        undefined4 param_5)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined1 *puVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  byte bStack_34;
  undefined1 *puStack_24;
  int iStack_20;
  
  switch(param_5) {
  case 0:
    break;
  case 1:
    uVar5 = *(uint *)(param_2 + 4);
    uVar11 = (int)(*(byte *)(param_2 + 0xb) + 7) >> 3;
    uVar10 = uVar11;
    if (uVar11 < uVar5) {
      do {
        param_3[uVar10] = param_3[uVar10] + param_3[uVar10 - uVar11];
        uVar10 = uVar10 + 1;
      } while (uVar10 != uVar5);
      return;
    }
    break;
  case 2:
    iVar2 = *(int *)(param_2 + 4);
    if (iVar2 != 0) {
      iVar8 = 0;
      do {
        param_3[iVar8] = param_3[iVar8] + *(char *)(param_4 + iVar8);
        iVar8 = iVar8 + 1;
      } while (iVar8 != iVar2);
      return;
    }
    break;
  case 3:
    iVar2 = *(int *)(param_2 + 4);
    iVar8 = (int)(*(byte *)(param_2 + 0xb) + 7) >> 3;
    if (iVar8 == 0) {
      puVar7 = param_3;
    }
    else {
      iVar4 = 0;
      do {
        param_3[iVar4] = param_3[iVar4] + (*(byte *)(param_4 + iVar4) >> 1);
        iVar4 = iVar4 + 1;
      } while (iVar8 != iVar4);
      param_4 = param_4 + iVar8;
      puVar7 = param_3 + iVar8;
    }
    if (iVar2 != iVar8) {
      iVar4 = 0;
      do {
        puVar7[iVar4] =
             puVar7[iVar4] +
             (char)((int)((uint)(byte)param_3[iVar4] + (uint)*(byte *)(param_4 + iVar4)) >> 1);
        iVar4 = iVar4 + 1;
      } while (iVar4 != iVar2 - iVar8);
      return;
    }
    break;
  case 4:
    iVar2 = *(int *)(param_2 + 4);
    iVar8 = (int)(*(byte *)(param_2 + 0xb) + 7) >> 3;
    if (iVar8 == 0) {
      puStack_24 = param_3;
      iStack_20 = param_4;
    }
    else {
      iVar4 = 0;
      do {
        param_3[iVar4] = param_3[iVar4] + *(char *)(param_4 + iVar4);
        iVar4 = iVar4 + 1;
      } while (iVar8 != iVar4);
      iStack_20 = param_4 + iVar8;
      puStack_24 = param_3 + iVar8;
    }
    if (iVar2 != iVar8) {
      iVar4 = 0;
      do {
        bVar1 = *(byte *)(param_4 + iVar4);
        bStack_34 = param_3[iVar4];
        uVar11 = (uint)*(byte *)(iStack_20 + iVar4) - (uint)bVar1;
        uVar5 = (uint)bStack_34 - (uint)bVar1;
        iVar3 = ((int)uVar11 >> 0x1f ^ uVar11) - ((int)uVar11 >> 0x1f);
        iVar9 = ((int)uVar5 >> 0x1f ^ uVar5) - ((int)uVar5 >> 0x1f);
        uVar10 = (int)(uVar5 + uVar11) >> 0x1f;
        iVar6 = (uVar5 + uVar11 ^ uVar10) - uVar10;
        if (((iVar6 < iVar3) || (iVar9 < iVar3)) &&
           (bStack_34 = *(byte *)(iStack_20 + iVar4), iVar6 < iVar9)) {
          bStack_34 = bVar1;
        }
        puStack_24[iVar4] = puStack_24[iVar4] + bStack_34;
        iVar4 = iVar4 + 1;
      } while (iVar4 != iVar2 - iVar8);
      return;
    }
    break;
  default:
    png_warning(param_1,"Ignoring bad adaptive filter type");
    *param_3 = 0;
  }
  return;
}



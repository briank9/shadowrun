// ===== 00bac1fd FUN_00bac1fd

/* AI guess (low): Class_InitAndProcess - init helper then processing helper with cookie */

void FUN_00bac1fd(undefined4 param_1,undefined4 param_2)

{
  undefined1 local_58 [80];
  undefined4 local_8;
  
  local_8 = DAT_01106d90 ^ (uint)(local_58 + 0x54);
  Log_FormatEscapedName(param_1,param_2);
  Obj_InvokeCallback44(param_1,local_58);
  __security_check_cookie(local_8 ^ (uint)(local_58 + 0x54));
  return;
}



// ===== 00bac524 FUN_00bac524

/* AI guess (low): Wrap_ConditionalFlushAndStore - Conditional helper then stores value */

void FUN_00bac524(int param_1,undefined4 param_2)

{
  if ((*(byte *)(param_1 + 0x5c) & 0x40) == 0) {
    Image_ComputeBufferSizes(param_1);
  }
  Image_ComputeRowStride(param_1,param_2);
  return;
}



// ===== 00bac556 FUN_00bac556

/* AI guess (low): Stream_ProcessStateMachine - state machine dispatch with longjmp on error */

void FUN_00bac556(int param_1,int param_2,int param_3)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined *puVar6;
  bool bVar7;
  
  iVar3 = param_1;
  if ((*(byte *)(param_1 + 0x5c) & 0x40) == 0) {
    Image_ComputeBufferSizes(param_1);
  }
  if ((*(char *)(iVar3 + 0x113) != '\0') && ((*(byte *)(iVar3 + 0x60) & 2) != 0)) {
    cVar2 = *(char *)(iVar3 + 0x114);
    if (cVar2 == '\0') {
      if ((*(byte *)(iVar3 + 0xd4) & 7) != 0) {
        bVar7 = param_3 == 0;
LAB_00bac659:
        if (bVar7) goto LAB_00bac669;
        uVar4 = 0xff;
LAB_00bac660:
        Bits_CopyPlaneMasked(iVar3,param_3,uVar4);
LAB_00bac669:
        Stream_ReadChunkLoop(iVar3);
        return;
      }
    }
    else if (cVar2 == '\x01') {
      if (((*(byte *)(iVar3 + 0xd4) & 7) != 0) || (*(uint *)(iVar3 + 0xb8) < 5)) {
        if (param_3 == 0) goto LAB_00bac669;
        uVar4 = 0xf;
        goto LAB_00bac660;
      }
    }
    else if (cVar2 == '\x02') {
      if (((byte)*(uint *)(iVar3 + 0xd4) & 7) != 4) {
        if (param_3 == 0) goto LAB_00bac669;
        bVar7 = (*(uint *)(iVar3 + 0xd4) & 4) == 0;
        goto LAB_00bac659;
      }
    }
    else if (cVar2 == '\x03') {
      if (((*(byte *)(iVar3 + 0xd4) & 3) != 0) || (*(uint *)(iVar3 + 0xb8) < 3)) {
        if (param_3 == 0) goto LAB_00bac669;
        uVar4 = 0x33;
        goto LAB_00bac660;
      }
    }
    else if (cVar2 == '\x04') {
      if (((byte)*(uint *)(iVar3 + 0xd4) & 3) != 2) {
        if (param_3 == 0) goto LAB_00bac669;
        bVar7 = (*(uint *)(iVar3 + 0xd4) & 2) == 0;
        goto LAB_00bac659;
      }
    }
    else if (cVar2 == '\x05') {
      if (((*(byte *)(iVar3 + 0xd4) & 1) != 0) || (*(uint *)(iVar3 + 0xb8) < 2)) {
        if (param_3 == 0) goto LAB_00bac669;
        uVar4 = 0x55;
        goto LAB_00bac660;
      }
    }
    else if ((cVar2 == '\x06') && ((*(byte *)(iVar3 + 0xd4) & 1) == 0)) goto LAB_00bac669;
  }
  if ((*(byte *)(iVar3 + 0x58) & 4) == 0) {
                    /* WARNING: Subroutine does not return */
    w_longjmp(iVar3,&DAT_00f0b108);
  }
  *(undefined4 *)(iVar3 + 0x70) = *(undefined4 *)(iVar3 + 0xdc);
  *(undefined4 *)(iVar3 + 0x74) = *(undefined4 *)(iVar3 + 0xcc);
  do {
    if (*(int *)(iVar3 + 0x68) == 0) {
      if (*(int *)(iVar3 + 0xfc) == 0) {
        do {
// ===== 00bac941 FUN_00bac941

/* AI guess (low): Class_ApplyValuesN - loops over values calling helper, purpose partly unclear */

void FUN_00bac941(int param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int local_8;
  
  iVar2 = param_1;
  local_8 = FUN_00baceae(param_1);
  iVar1 = *(int *)(param_1 + 0xbc);
  *(int *)(param_1 + 0xc0) = iVar1;
  if (0 < local_8) {
    do {
      if (iVar1 != 0) {
        puVar3 = param_2;
        param_1 = iVar1;
        do {
          FUN_00bac556(iVar2,*puVar3,0);
          puVar3 = puVar3 + 1;
          param_1 = param_1 + -1;
        } while (param_1 != 0);
      }
      local_8 = local_8 + -1;
    } while (local_8 != 0);
  }
  return;
}



// ===== 00bacbaa FUN_00bacbaa

/* AI guess (low): Obj_ReleaseThreeHandles - calls helper and releases up to three handles */

void FUN_00bacbaa(int *param_1,int *param_2,int *param_3)

{
  int iVar1;
  int local_c;
  int local_8;
  
  iVar1 = 0;
  local_8 = 0;
  local_c = 0;
  if (param_1 != (int *)0x0) {
    local_8 = *param_1;
  }
  if (param_2 != (int *)0x0) {
    iVar1 = *param_2;
  }
  if (param_3 != (int *)0x0) {
    local_c = *param_3;
  }
  if (local_8 != 0) {
    Obj_ResetPreservingIds(local_8,iVar1,local_c);
  }
  if (iVar1 != 0) {
    Mem_FreeIfNonNull(iVar1);
    *param_2 = 0;
  }
  if (local_c != 0) {
    Mem_FreeIfNonNull(local_c);
    *param_3 = 0;
  }
  if (local_8 != 0) {
    Mem_FreeIfNonNull(local_8);
    *param_1 = 0;
  }
  return;
}



// ===== 00bacc27 FUN_00bacc27

/* AI guess (low): Mask_ApplyIfNonNull - Returns masked bits when both pointers are valid */

uint FUN_00bacc27(int param_1,int param_2,uint param_3)

{
  if ((param_1 == 0) || (param_2 == 0)) {
    param_3 = 0;
  }
  else {
    param_3 = *(uint *)(param_2 + 8) & param_3;
  }
  return param_3;
}



// ===== 00bacdf0 FUN_00bacdf0

/* AI guess (low): Obj_GetFieldsByFlag - Returns field pointers when flag bit set */

undefined4 FUN_00bacdf0(int param_1,int param_2,undefined4 *param_3,uint *param_4,int *param_5)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (((param_1 != 0) && (param_2 != 0)) && ((*(byte *)(param_2 + 8) & 0x10) != 0)) {
    if (*(char *)(param_2 + 0x19) == '\x03') {
      if (param_3 != (undefined4 *)0x0) {
        *param_3 = *(undefined4 *)(param_2 + 0x30);
        uVar1 = 0x10;
      }
      if (param_5 != (int *)0x0) {
        *param_5 = param_2 + 0x34;
      }
    }
    else {
      if (param_5 != (int *)0x0) {
        *param_5 = param_2 + 0x34;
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



// ===== 00baceae FUN_00baceae

/* AI guess (low): Obj_CheckEnabledFlag - returns status, sets flag bit when disabled */

undefined4 FUN_00baceae(int param_1)

{
  undefined4 uVar1;
  
  if (*(char *)(param_1 + 0x113) == '\0') {
    uVar1 = 1;
  }
  else {
    *(uint *)(param_1 + 0x60) = *(uint *)(param_1 + 0x60) | 2;
    uVar1 = 7;
  }
  return uVar1;
}



// ===== 00baceca FUN_00baceca

/* AI guess (low): Node_SetFlagStateAndMode - Sets flag bits and mode fields based on argument */

void FUN_00baceca(int param_1,byte param_2,int param_3)

{
  *(uint *)(param_1 + 0x60) = *(uint *)(param_1 + 0x60) | 0x8000;
  *(ushort *)(param_1 + 0x11e) = (ushort)param_2;
  if (param_3 == 1) {
    *(uint *)(param_1 + 0x5c) = *(uint *)(param_1 + 0x5c) | 0x80;
  }
  else {
    *(uint *)(param_1 + 0x5c) = *(uint *)(param_1 + 0x5c) & 0xffffff7f;
  }
  if (*(char *)(param_1 + 0x116) == '\x02') {
    *(undefined1 *)(param_1 + 0x11b) = 4;
  }
  if ((*(char *)(param_1 + 0x116) == '\0') && (7 < *(byte *)(param_1 + 0x117))) {
    *(undefined1 *)(param_1 + 0x11b) = 2;
  }
  return;
}



// ===== 00bad09d FUN_00bad09d

/* AI guess (low): Obj_ProcessOffset - Processes object at offset */

void FUN_00bad09d(int param_1)

{
  *(uint *)(param_1 + 0x60) = *(uint *)(param_1 + 0x60) | 0x400;
  return;
}



// ===== 00bad0ab FUN_00bad0ab

/* AI guess (low): Compress_BuildMatchTable - Builds match tables with byte-difference scoring;
   truncated */

void FUN_00bad0ab(int param_1,byte *param_2,uint param_3,uint param_4,uint param_5,int param_6)

{
  byte bVar1;
  byte bVar2;
  undefined4 *puVar3;
  undefined3 uVar4;
  bool bVar5;
  undefined4 uVar6;
  int iVar7;
  byte *pbVar8;
  byte *pbVar9;
  uint uVar10;
  uint uVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  void *pvVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  byte *pbVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  int *piVar22;
  byte *pbVar23;
  uint local_20;
  uint local_1c;
  int *local_10;
  uint local_c;
  byte *local_8;
  
  *(uint *)(param_1 + 0x60) = *(uint *)(param_1 + 0x60) | 0x40;
  if (param_6 == 0) {
    uVar6 = Zlib_AllocOrJump(param_1,param_3);
    *(undefined4 *)(param_1 + 0x178) = uVar6;
    iVar7 = 0;
    if (0 < (int)param_3) {
      do {
        *(char *)(iVar7 + *(int *)(param_1 + 0x178)) = (char)iVar7;
        iVar7 = iVar7 + 1;
      } while (iVar7 < (int)param_3);
    }
  }
  if ((int)param_4 < (int)param_3) {
    pbVar8 = (byte *)Zlib_AllocOrJump(param_1,param_3);
    if (param_5 == 0) {
      iVar7 = Zlib_AllocOrJump(param_1,param_3);
      iVar15 = 0;
      if (0 < (int)param_3) {
        do {
          ((undefined1 *)(iVar15 + iVar7))[(int)pbVar8 - iVar7] = (char)iVar15;
          *(undefined1 *)(iVar15 + iVar7) = (char)iVar15;
          iVar15 = iVar15 + 1;
        } while (iVar15 < (int)param_3);
      }
      puVar12 = (undefined4 *)Zlib_AllocOrJump(param_1,0xc04);
      puVar13 = puVar12;
      for (iVar15 = 0x301; iVar15 != 0; iVar15 = iVar15 + -1) {
        *puVar13 = 0;
        puVar13 = puVar13 + 1;
      }
      param_5 = param_3;
      local_8 = (byte *)0x60;
      do {
        local_c = 0;
        if (0 < (int)(param_5 - 1)) {
          pbVar18 = param_2 + 2;
          do {
            iVar15 = local_c + 1;
            if (iVar15 < (int)param_5) {
              pbVar9 = pbVar18 + 2;
              local_10 = (int *)iVar15;
              do {
                uVar17 = (int)((uint)*pbVar18 - (uint)pbVar9[1]) >> 0x1f;
                uVar10 = (int)((uint)pbVar18[-2] - (uint)pbVar9[-1]) >> 0x1f;
// ===== 00bad73f FUN_00bad73f

/* AI guess (low): Setter_SetFlag0x1000 - sets bit 0x1000 in flags field */

void FUN_00bad73f(int param_1)

{
  *(uint *)(param_1 + 0x60) = *(uint *)(param_1 + 0x60) | 0x1000;
  return;
}



// ===== 00bad96d FUN_00bad96d

/* AI guess (low): Image_UnfilterRowBits - bit-level row filter over image scanline data */

int * FUN_00bad96d(int *param_1,byte *param_2,byte *param_3)

{
  char cVar1;
  bool bVar2;
  byte bVar3;
  byte bVar4;
  ushort uVar5;
  byte bVar6;
  uint uVar7;
  int *piVar8;
  uint uVar9;
  int iVar10;
  byte *pbVar11;
  uint uVar12;
  int iVar13;
  int local_14 [4];
  
  pbVar11 = param_2;
  if (*(byte *)(param_1 + 2) != 3) {
    iVar13 = *param_1;
    bVar2 = false;
    if ((*(byte *)(param_1 + 2) & 2) == 0) {
      local_14[0] = (uint)*(byte *)((int)param_1 + 9) - (uint)param_3[3];
      uVar7 = 1;
    }
    else {
      uVar7 = (uint)*(byte *)((int)param_1 + 9);
      local_14[0] = uVar7 - *param_3;
      local_14[1] = uVar7 - param_3[1];
      local_14[2] = uVar7 - param_3[2];
      uVar7 = 3;
    }
    uVar12 = 0;
    if ((*(byte *)(param_1 + 2) & 4) != 0) {
      local_14[uVar7] = (uint)*(byte *)((int)param_1 + 9) - (uint)param_3[4];
      uVar7 = uVar7 + 1;
    }
    iVar10 = 0;
    if (uVar7 != 0) {
      do {
        if (local_14[iVar10] < 1) {
          local_14[iVar10] = 0;
        }
        else {
          bVar2 = true;
        }
        iVar10 = iVar10 + 1;
      } while (iVar10 < (int)uVar7);
      if (bVar2) {
        cVar1 = *(char *)((int)param_1 + 9);
        if (cVar1 == '\x02') {
          for (iVar13 = param_1[1]; param_1 = (int *)0x0, iVar13 != 0; iVar13 = iVar13 + -1) {
            *param_2 = *param_2 >> 1 & 0x55;
            param_2 = param_2 + 1;
          }
        }
        else if (cVar1 == '\x04') {
          piVar8 = param_1 + 1;
          bVar6 = (byte)local_14[0];
          param_1 = (int *)(0xf >> (bVar6 & 0x1f));
          bVar3 = (byte)param_1;
          for (iVar13 = *piVar8; iVar13 != 0; iVar13 = iVar13 + -1) {
            bVar4 = *param_2 >> (bVar6 & 0x1f) & ((byte)(0xf0 >> (bVar6 & 0x1f)) & 0xf0 | bVar3);
            param_1 = (int *)CONCAT31((int3)((uint)param_1 >> 8),bVar4);
            *param_2 = bVar4;
            param_2 = param_2 + 1;
          }
        }
        else if (cVar1 == '\b') {
          uVar9 = iVar13 * uVar7;
          if (uVar9 != 0) {
            do {
              param_1 = (int *)(uVar12 / uVar7);
              *param_2 = *param_2 >> (*(byte *)(local_14 + uVar12 % uVar7) & 0x1f);
              param_2 = param_2 + 1;
              uVar12 = uVar12 + 1;
// ===== 00badb2d FUN_00badb2d

/* AI guess (low): Buf_FillRowExpansion - Fills buffer rows with stride and fill byte */

void FUN_00badb2d(uint *param_1,undefined1 *param_2,uint param_3,uint param_4)

{
  uint uVar1;
  undefined1 *puVar2;
  undefined1 uVar3;
  byte bVar4;
  uint uVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  
  uVar1 = *param_1;
  bVar4 = (byte)(param_3 >> 8);
  uVar3 = (undefined1)param_3;
  if ((char)param_1[2] == '\0') {
    if (*(char *)((int)param_1 + 9) == '\b') {
      puVar2 = (undefined1 *)((int)param_2 + uVar1);
      puVar6 = puVar2 + uVar1;
      if ((param_4 & 0x80) == 0) {
        if (uVar1 != 0) {
          param_2 = (undefined1 *)uVar1;
          do {
            puVar2 = puVar2 + -1;
            puVar6[-1] = *puVar2;
            puVar6 = puVar6 + -2;
            param_2 = (undefined1 *)((int)param_2 - 1);
            *puVar6 = uVar3;
          } while (param_2 != (undefined1 *)0x0);
        }
      }
      else {
        if (1 < uVar1) {
          param_2 = (undefined1 *)(uVar1 - 1);
          do {
            puVar2 = puVar2 + -1;
            puVar6[-1] = uVar3;
            puVar6 = puVar6 + -2;
            param_2 = (undefined1 *)((int)param_2 + -1);
            *puVar6 = *puVar2;
          } while (param_2 != (undefined1 *)0x0);
        }
        puVar6[-1] = uVar3;
      }
      *(undefined1 *)((int)param_1 + 10) = 2;
      *(undefined1 *)((int)param_1 + 0xb) = 0x10;
      uVar1 = uVar1 * 2;
    }
    else {
      if (*(char *)((int)param_1 + 9) != '\x10') {
        return;
      }
      if ((param_4 & 0x80) == 0) {
        param_2 = (undefined1 *)((int)param_2 + uVar1 * 2);
        puVar6 = param_2 + uVar1 * 2;
        if (uVar1 != 0) {
          param_4 = uVar1;
          do {
            puVar2 = param_2 + -1;
            param_2 = param_2 + -2;
            puVar6[-1] = *puVar2;
            puVar6[-2] = *param_2;
            puVar6[-3] = bVar4;
            puVar6 = puVar6 + -4;
            param_4 = param_4 - 1;
            *puVar6 = uVar3;
          } while (param_4 != 0);
        }
      }
      else {
        puVar6 = (undefined1 *)((int)param_2 + uVar1 * 2);
        puVar2 = puVar6 + uVar1 * 2;
        if (1 < uVar1) {
          param_2 = (undefined1 *)(uVar1 - 1);
          uVar5 = param_3 >> 8;
          do {
            puVar2[-1] = (char)uVar5;
            puVar2[-2] = uVar3;
// ===== 00bae7ba FUN_00bae7ba

/* AI guess (low): Image_ConvertPixelsRgb - converts pixel formats via channel tables */

void FUN_00bae7ba(int *param_1,byte *param_2,int param_3,int param_4)

{
  char cVar1;
  byte bVar2;
  int *piVar3;
  int iVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  
  piVar3 = param_1;
  cVar1 = (char)param_1[2];
  iVar4 = *param_1;
  if (((cVar1 == '\x02') && (param_3 != 0)) && (*(char *)((int)param_1 + 9) == '\b')) {
    if (iVar4 != 0) {
      pbVar7 = param_2;
      param_1 = (int *)iVar4;
      do {
        bVar2 = *pbVar7;
        pbVar5 = pbVar7 + 1;
        pbVar6 = pbVar7 + 2;
        pbVar7 = pbVar7 + 3;
        param_1 = (int *)((int)param_1 + -1);
        *param_2 = *(byte *)((((bVar2 & 0xf8) << 5 | *pbVar5 & 0xf8) << 2 | (int)(uint)*pbVar6 >> 3)
                            + param_3);
        param_2 = param_2 + 1;
      } while (param_1 != (int *)0x0);
    }
  }
  else {
    if (((cVar1 != '\x06') || (param_3 == 0)) || (*(char *)((int)param_1 + 9) != '\b')) {
      if (cVar1 != '\x03') {
        return;
      }
      if (param_4 == 0) {
        return;
      }
      if (*(char *)((int)param_1 + 9) != '\b') {
        return;
      }
      for (; iVar4 != 0; iVar4 = iVar4 + -1) {
        *param_2 = *(byte *)((uint)*param_2 + param_4);
        param_2 = param_2 + 1;
      }
      return;
    }
    if (iVar4 != 0) {
      pbVar7 = param_2;
      param_1 = (int *)iVar4;
      do {
        bVar2 = *pbVar7;
        pbVar5 = pbVar7 + 1;
        pbVar6 = pbVar7 + 2;
        pbVar7 = pbVar7 + 4;
        param_1 = (int *)((int)param_1 + -1);
        *param_2 = *(byte *)((((bVar2 & 0xf8) << 5 | *pbVar5 & 0xf8) << 2 | (int)(uint)*pbVar6 >> 3)
                            + param_3);
        param_2 = param_2 + 1;
      } while (param_1 != (int *)0x0);
    }
  }
  *(byte *)((int)piVar3 + 0xb) = *(byte *)((int)piVar3 + 9);
  *(undefined1 *)(piVar3 + 2) = 3;
  *(undefined1 *)((int)piVar3 + 10) = 1;
  piVar3[1] = (uint)*(byte *)((int)piVar3 + 9) * iVar4 + 7 >> 3;
  return;
}



// ===== 00baeef7 FUN_00baeef7

/* AI guess (low): Class_ResetWithFlags - stores two fields, releases pair, clears counter */

void FUN_00baeef7(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 0x54) = param_2;
  *(undefined4 *)(param_1 + 0x50) = param_3;
  if (*(int *)(param_1 + 0x4c) != 0) {
    *(undefined4 *)(param_1 + 0x4c) = 0;
    Obj_InvokeCallback44(param_1,&DAT_00f0b108);
    Obj_InvokeCallback44(param_1,&DAT_00f0b108);
  }
  *(undefined4 *)(param_1 + 0x120) = 0;
  return;
}



// ===== 00baef69 FUN_00baef69

/* AI guess (low): Cmp_EightByteKey - Compares up to eight bytes against static key table */

int FUN_00baef69(int param_1,uint param_2,uint param_3)

{
  byte *pbVar1;
  byte *pbVar2;
  bool bVar3;
  bool bVar4;
  
  if (param_3 < 9) {
    if (param_3 == 0) {
      return 0;
    }
  }
  else {
    param_3 = 8;
  }
  if (7 < param_2) {
    return 0;
  }
  if (8 < param_2 + param_3) {
    param_3 = 8 - param_2;
  }
  bVar3 = false;
  bVar4 = true;
  pbVar1 = (byte *)(param_1 + param_2);
  pbVar2 = &DAT_00ff37b8 + param_2;
  do {
    if (param_3 == 0) break;
    param_3 = param_3 - 1;
    bVar3 = *pbVar1 < *pbVar2;
    bVar4 = *pbVar1 == *pbVar2;
    pbVar1 = pbVar1 + 1;
    pbVar2 = pbVar2 + 1;
  } while (bVar4);
  if (bVar4) {
    return 0;
  }
  return (1 - (uint)bVar3) - (uint)(bVar3 != 0);
}



// ===== 00baf028 FUN_00baf028

/* AI guess (low): Obj_ProcessThenFree - Processes then calls helper */

void FUN_00baf028(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = Crc32_Update(0,0,0);
  *(undefined4 *)(param_1 + 0x100) = uVar1;
  return;
}



// ===== 00baf03f FUN_00baf03f

/* AI guess (low): Class_UpdateFilterState - flag check then forwards state update */

void FUN_00baf03f(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  if ((*(byte *)(param_1 + 0x10c) & 0x20) == 0) {
    if ((*(ushort *)(param_1 + 0x5c) & 0x800) != 0) {
      return;
    }
  }
  else if ((*(uint *)(param_1 + 0x5c) & 0x300) == 0x300) {
    return;
  }
  uVar1 = Crc32_Update(*(undefined4 *)(param_1 + 0x100),param_2,param_3);
  *(undefined4 *)(param_1 + 0x100) = uVar1;
  return;
}



// ===== 00baf13d FUN_00baf13d

/* AI guess (low): Class_InitFromCall - stores result of call into member */

void FUN_00baf13d(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 *in_ECX;
  
  in_ECX[1] = 0;
  uVar1 = Font_CacheLookupOrCreate(param_1,in_ECX + 1);
  *in_ECX = uVar1;
  return;
}



// ===== 00baf161 FUN_00baf161

/* AI guess (low): Query_ReadFlagNonZero - Reads helper flag, returns nonzero result */

bool FUN_00baf161(void)

{
  undefined4 uVar1;
  undefined4 *in_ECX;
  int local_8;
  
  local_8 = 0;
  uVar1 = Get_ValueOrError10(in_ECX[1],&local_8);
  *in_ECX = uVar1;
  return local_8 != 0;
}



// ===== 00baf1af FUN_00baf1af

/* AI guess (low): Obj_InitWithChannel - init helper with parent channel and output pointer */

void FUN_00baf1af(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 *in_ECX;
  
  in_ECX[1] = 0;
  if (param_1 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(param_1 + 4);
  }
  uVar1 = Font_CreatePoints(uVar1,param_2,param_3,param_4,in_ECX + 1);
  *in_ECX = uVar1;
  return;
}



// ===== 00baf1f8 FUN_00baf1f8

/* AI guess (low): Obj_InitFromHandleField - Clears field and loads handle from argument */

void FUN_00baf1f8(int param_1)

{
  undefined4 uVar1;
  undefined4 *in_ECX;
  
  in_ECX[1] = 0;
  uVar1 = FUN_00bb2f97(*(undefined4 *)(param_1 + 4),in_ECX + 1);
  *in_ECX = uVar1;
  return;
}



// ===== 00baf21f FUN_00baf21f

/* AI guess (low): Obj_CreateAndStore - creates object via helper and stores result */

int FUN_00baf21f(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int *in_ECX;
  
  iVar1 = FUN_00bb3089(in_ECX[1],param_1,*(undefined4 *)(param_2 + 4),param_3);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    *in_ECX = iVar1;
  }
  return iVar1;
}



// ===== 00baf247 FUN_00baf247

/* AI guess (low): Obj_LookupAndStoreResult - calls lookup helper and stores result pointers */

void FUN_00baf247(undefined4 param_1,int param_2,int *param_3)

{
  int iVar1;
  int *in_ECX;
  
  iVar1 = FUN_00bb30b9(in_ECX[1],param_1,*(undefined4 *)(param_2 + 4),&param_2);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    *in_ECX = iVar1;
  }
  if (iVar1 == 0) {
    *param_3 = param_2;
  }
  return;
}



// ===== 00baf27d FUN_00baf27d

/* AI guess (low): Iter_QueryOutParams - Calls 00BB30FF, copies results to out pointers */

void FUN_00baf27d(undefined4 param_1,int param_2,int *param_3,undefined4 *param_4,
                 undefined4 *param_5,undefined4 *param_6)

{
  int iVar1;
  int *in_ECX;
  int *local_c;
  int *local_8;
  
  local_c = in_ECX;
  local_8 = in_ECX;
  iVar1 = Obj_QueryAndStoreResults
                    (in_ECX[1],param_1,*(undefined4 *)(param_2 + 4),&param_2,&param_1,&local_8,
                     &local_c);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    *in_ECX = iVar1;
  }
  if (iVar1 == 0) {
    if (param_3 != (int *)0x0) {
      *param_3 = param_2;
    }
    if (param_4 != (undefined4 *)0x0) {
      *param_4 = param_1;
    }
    if (param_5 != (undefined4 *)0x0) {
      *param_5 = local_8;
    }
    if (param_6 != (undefined4 *)0x0) {
      *param_6 = local_c;
    }
  }
  return;
}



// ===== 00baf2e9 FUN_00baf2e9

/* AI guess (low): Class_CreateViaFactory - Calls factory helper and stores created object */

int FUN_00baf2e9(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int *in_ECX;
  
  iVar1 = FUN_00bb3182(in_ECX[1],param_1,*(undefined4 *)(param_2 + 4),param_3);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    *in_ECX = iVar1;
  }
  return iVar1;
}



// ===== 00baf311 FUN_00baf311

/* AI guess (low): Wrap_StoreResultFromHelper - Forwards to helper with size from argument, stores
   result */

void FUN_00baf311(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 *in_ECX;
  
  if (param_3 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(param_3 + 4);
  }
  uVar1 = FUN_00bb2f27(param_1,param_2,uVar1,in_ECX + 1);
  *in_ECX = uVar1;
  return;
}



// ===== 00baf355 FUN_00baf355

/* AI guess (low): Unk_QueryFloatValue - queries value and returns as float */

float10 FUN_00baf355(void)

{
  int iVar1;
  int *in_ECX;
  int *local_8;
  
  local_8 = in_ECX;
  iVar1 = FUN_00bb27f3(in_ECX[1],&local_8);
  if (iVar1 != 0) {
    *in_ECX = iVar1;
  }
  return (float10)(float)local_8;
}



// ===== 00baf374 FUN_00baf374

/* AI guess (low): Wrap_GetFloatResult - calls helper, returns float value */

float10 FUN_00baf374(void)

{
  int iVar1;
  int *in_ECX;
  int *local_8;
  
  local_8 = in_ECX;
  iVar1 = FUN_00bb2867(in_ECX[1],&local_8);
  if (iVar1 != 0) {
    *in_ECX = iVar1;
  }
  return (float10)(float)local_8;
}



// ===== 00baf393 FUN_00baf393

/* AI guess (low): Query_ReadFloatValue - Calls helper and returns float result */

float10 FUN_00baf393(void)

{
  int iVar1;
  int *in_ECX;
  int *local_8;
  
  local_8 = in_ECX;
  iVar1 = FUN_00bb28d1(in_ECX[1],&local_8);
  if (iVar1 != 0) {
    *in_ECX = iVar1;
  }
  return (float10)(float)local_8;
}



// ===== 00baf3b2 FUN_00baf3b2

/* AI guess (low): Class_GetAverageSample - calls helper and returns converted pointer value */

float10 FUN_00baf3b2(void)

{
  int iVar1;
  int *in_ECX;
  int *local_8;
  
  local_8 = in_ECX;
  iVar1 = Image_GetScaleRatio(in_ECX[1],&local_8);
  if (iVar1 != 0) {
    *in_ECX = iVar1;
  }
  return (float10)(float)local_8;
}



// ===== 00baf3d1 FUN_00baf3d1

/* AI guess (low): Get_FloatFromHelper - returns float value from helper lookup */

float10 FUN_00baf3d1(void)

{
  int iVar1;
  int *in_ECX;
  int *local_8;
  
  local_8 = in_ECX;
  iVar1 = FUN_00bb2978(in_ECX[1],&local_8);
  if (iVar1 != 0) {
    *in_ECX = iVar1;
  }
  return (float10)(float)local_8;
}



// ===== 00baf3f0 FUN_00baf3f0

/* AI guess (low): Class_GetFloatFromLookup - looks up value and returns it as float */

float10 FUN_00baf3f0(void)

{
  int iVar1;
  int *in_ECX;
  int *local_8;
  
  local_8 = in_ECX;
  iVar1 = FUN_00bb2a40(in_ECX[1],&local_8);
  if (iVar1 != 0) {
    *in_ECX = iVar1;
  }
  return (float10)(float)local_8;
}



// ===== 00baf474 FUN_00baf474

/* AI guess (low): Obj_DestroyChildAndFree - destroys child then frees when flag set */

void FUN_00baf474(byte param_1)

{
  int in_ECX;
  
  FUN_00bb3068(*(undefined4 *)(in_ECX + 4));
  if ((param_1 & 1) != 0) {
    SafeFree_Object(in_ECX);
  }
  return;
}



// ===== 00baf492 FUN_00baf492

/* AI guess (low): Dtor_CloseAndFreeFlag - Closes subobject then frees when flag set */

void FUN_00baf492(byte param_1)

{
  int in_ECX;
  
  Buffer_ReleaseRefOrFree(*(undefined4 *)(in_ECX + 4));
  if ((param_1 & 1) != 0) {
    SafeFree_Object(in_ECX);
  }
  return;
}



// ===== 00baf4c2 FUN_00baf4c2

/* AI guess (low): Memset_Wrap4 - memset helper, long body */

void FUN_00baf4c2(void)

{
  int iVar1;
  uint uVar2;
  byte bVar3;
  int *in_ECX;
  uint *puVar4;
  int iVar5;
  uint *_Dst;
  int local_24;
  int local_20;
  char *local_1c;
  char *local_18;
  int local_14;
  int local_10;
  uint *local_c;
  uint local_8;
  
  iVar5 = 0;
  _Dst = (uint *)in_ECX[1];
  if (0 < in_ECX[7]) {
    do {
      memset(_Dst,0,in_ECX[9] << 2);
      _Dst = (uint *)((int)_Dst + in_ECX[3]);
      iVar5 = iVar5 + 1;
    } while (iVar5 < in_ECX[7]);
  }
  local_8 = in_ECX[9];
  uVar2 = local_8 & 0x8000000f;
  if ((int)uVar2 < 0) {
    uVar2 = (uVar2 - 1 | 0xfffffff0) + 1;
  }
  if (uVar2 != 0) {
    local_8 = local_8 + (0x10 - uVar2);
  }
  if (in_ECX[2] <= (int)local_8) {
    local_8 = in_ECX[2];
  }
  local_14 = 0;
  if (-1 < (int)(*(ushort *)((int)in_ECX + 0x12) - 8)) {
    do {
      iVar5 = in_ECX[2];
      iVar1 = *in_ECX;
      local_10 = 0;
      if (0 < (int)local_8) {
        puVar4 = _Dst;
        do {
          local_1c = (char *)(local_10 + iVar5 * local_14 + iVar1);
          local_24 = 0x10;
          local_c = puVar4;
          do {
            bVar3 = 0;
            local_18 = local_1c;
            local_20 = 8;
            do {
              bVar3 = bVar3 + *local_18;
              local_18 = local_18 + in_ECX[2];
              local_20 = local_20 + -1;
            } while (local_20 != 0);
            uVar2 = 0xff;
            if ((uint)bVar3 * 4 < 0xff) {
              uVar2 = (uint)bVar3 * 4;
            }
            puVar4 = local_c + 1;
            local_1c = local_1c + 1;
            local_24 = local_24 + -1;
            *local_c = uVar2 << 0x18 | 0xffffff;
            local_c = puVar4;
          } while (local_24 != 0);
          local_10 = local_10 + 0x10;
        } while (local_10 < (int)local_8);
      }
      local_14 = local_14 + 8;
      _Dst = (uint *)((int)_Dst + in_ECX[3]);
    } while (local_14 <= (int)(*(ushort *)((int)in_ECX + 0x12) - 8));
  }
// ===== 00baf5f3 FUN_00baf5f3

/* AI guess (low): Obj_ReleaseAndFreeIfFlag - releases member then frees object when flag set */

void FUN_00baf5f3(byte param_1)

{
  int in_ECX;
  
  Obj_ReleaseRefcounted(*(undefined4 *)(in_ECX + 4));
  if ((param_1 & 1) != 0) {
    SafeFree_Object(in_ECX);
  }
  return;
}



// ===== 00baf694 FUN_00baf694

/* AI guess (low): Calc_SevenMinusLog2OfMax - Returns 7 minus log2-style value of max field */

int FUN_00baf694(void)

{
  undefined4 uVar1;
  int iVar2;
  int in_ECX;
  
  if (*(float *)(in_ECX + 0x18) <= *(float *)(in_ECX + 8)) {
    uVar1 = *(undefined4 *)(in_ECX + 8);
  }
  else {
    uVar1 = *(undefined4 *)(in_ECX + 0x18);
  }
  iVar2 = Math_RoundToInt64(uVar1);
  return 7 - iVar2;
}



// ===== 00baf6c9 FUN_00baf6c9

/* AI guess (low): Calc_SevenMinusHelper - returns seven minus helper result */

int FUN_00baf6c9(void)

{
  int iVar1;
  
  iVar1 = Math_RoundToInt64();
  return 7 - iVar1;
}



// ===== 00baf74b FUN_00baf74b

/* AI guess (low): Layout_GetExtentsEighths - computes extents from layout entries in eighths */

undefined4
FUN_00baf74b(undefined4 param_1,int *param_2,float *param_3,float *param_4,float *param_5,
            float *param_6)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  local_8 = 0;
  local_c = 0;
  local_10 = 0;
  local_14 = 0;
  local_1c = 0;
  local_18 = 0;
  FUN_00baf2e9(param_1,*(undefined4 *)(in_ECX + 0x2c),&local_1c);
  if (*(int *)(in_ECX + 0x30) != 0) {
    FUN_00baf2e9(param_1,*(int *)(in_ECX + 0x30),&local_18);
  }
  if (local_18 == 0) {
    uVar2 = *(undefined4 *)(in_ECX + 0x2c);
  }
  else {
    uVar2 = *(undefined4 *)(in_ECX + 0x30);
  }
  FUN_00baf27d(param_1,uVar2,&local_8,&local_c,&local_10,&local_14);
  iVar1 = *param_2;
  *param_2 = 0;
  if (iVar1 == 0) {
    if (param_3 != (float *)0x0) {
      *param_3 = (float)local_8 * 0.125;
    }
    if (param_4 != (float *)0x0) {
      *param_4 = (float)local_c * 0.125;
    }
    if (param_5 != (float *)0x0) {
      *param_5 = (float)local_10 * 0.125;
    }
    if (param_6 != (float *)0x0) {
      *param_6 = (float)local_14 * 0.125;
    }
    if ((local_1c == 0) && (local_18 == 0)) {
      uVar2 = 1;
    }
    else {
      uVar2 = 0;
    }
  }
  else {
    uVar2 = 0x80004005;
  }
  return uVar2;
}



// ===== 00baf822 FUN_00baf822

/* AI guess (low): Xui_RenderSlotRect - Builds rectangle, calls draw virtuals on target */

int FUN_00baf822(undefined4 param_1,int *param_2,undefined4 param_3,int param_4,int param_5,
                int param_6,int param_7,int param_8,undefined4 param_9,int *param_10,int *param_11)

{
  int iVar1;
  int in_ECX;
  undefined4 uVar2;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  void *local_18;
  undefined1 local_14 [12];
  int local_8;
  
  FUN_00bb2f67(param_10[1],&local_24);
  iVar1 = *param_10;
  *param_10 = 0;
  if (iVar1 == 0) {
    memset(local_18,0,local_20 * local_1c);
    local_8 = 0;
    if ((*(int *)(in_ECX + 0x30) == 0) ||
       (FUN_00baf2e9(param_1,*(int *)(in_ECX + 0x30),&local_8), local_8 == 0)) {
      uVar2 = *(undefined4 *)(in_ECX + 0x2c);
    }
    else {
      uVar2 = *(undefined4 *)(in_ECX + 0x30);
    }
    FUN_00baf21f(param_1,uVar2,param_8 << 3);
    iVar1 = *param_11;
    *param_11 = 0;
    if (iVar1 == 0) {
      local_30 = param_5;
      local_28 = param_5 + param_7;
      local_34 = param_4;
      local_2c = param_4 + param_6;
      iVar1 = (**(code **)(*param_2 + 0x60))(param_2,param_3,0,local_14,&local_34,0);
      if (iVar1 < 0) {
        return iVar1;
      }
      FUN_00baf4c2();
      (**(code **)(*param_2 + 100))(param_2,param_3,0);
      FUN_00bb2f92(param_10[1]);
      return 0;
    }
  }
  return -0x7fffbffb;
}



// ===== 00baf99f FUN_00baf99f

/* AI guess (low): Wrap_AllocEightThenInit - allocates eight bytes then calls init helper */

undefined4 FUN_00baf99f(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00427700(8);
  if (iVar1 == 0) {
    return 0;
  }
  uVar2 = FUN_00baf1f8();
  return uVar2;
}



// ===== 00baf9b6 FUN_00baf9b6

/* AI guess (low): Class_InitBaseB - sets vtable and zeroes base fields */

void FUN_00baf9b6(void)

{
  undefined4 *in_ECX;
  
  in_ECX[2] = 0;
  *in_ECX = &PTR_Obj_StartOnce_00ff38e4;
  *(undefined1 *)(in_ECX + 1) = 0;
  in_ECX[5] = 0;
  in_ECX[6] = 0;
  in_ECX[7] = 0;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  return;
}



// ===== 00bafa24 FUN_00bafa24

/* AI guess (low): Layout_GetBoundsChecked - validates args then calls layout extents helper */

undefined4 FUN_00bafa24(int param_1,undefined4 param_2,int param_3)

{
  int in_ECX;
  undefined4 uVar1;
  float10 fVar2;
  
  if ((param_1 == 0) || (param_3 == 0)) {
    uVar1 = 0x80070057;
  }
  else if (*(char *)(in_ECX + 4) == '\0') {
    uVar1 = 0x8000ffff;
  }
  else {
    uVar1 = FUN_00baf74b(param_2,*(undefined4 *)(in_ECX + 0x14),param_3,param_3 + 4,param_3 + 8,
                         param_3 + 0xc);
    fVar2 = (float10)Obj_GetScaledDuration(param_2,*(undefined4 *)(in_ECX + 0x14));
    *(float *)(param_3 + 0x10) = (float)fVar2;
  }
  return uVar1;
}



// ===== 00bafbdb FUN_00bafbdb

/* AI guess (low): Unk_Dispatch_00bafbdb - Calls four helpers, no strings */

undefined4 FUN_00bafbdb(void)

{
  uint uVar1;
  undefined4 uVar2;
  int in_ECX;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  
  piVar5 = *(int **)(in_ECX + 0x1c);
  uVar3 = 0;
  uVar4 = 0;
  if (piVar5 != (int *)0x0) {
    do {
      uVar1 = FUN_00baf694();
      if (uVar4 <= uVar1) {
        uVar4 = FUN_00baf694();
      }
      uVar1 = FUN_00baf6c9();
      if (uVar3 <= uVar1) {
        uVar3 = FUN_00baf6c9();
      }
      piVar5 = (int *)*piVar5;
    } while (piVar5 != (int *)0x0);
    if ((uVar4 != 0) || (uVar3 != 0)) {
      uVar2 = Buffer_AllocAlignedPair(uVar3,uVar4);
      return uVar2;
    }
  }
  return 0;
}



// ===== 00bafc34 FUN_00bafc34

/* AI guess (low): Obj_ProcessTimed - Processes object with timing parameter */

void FUN_00bafc34(int param_1,float param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 *in_ECX;
  int *piVar7;
  bool bVar8;
  float10 fVar9;
  float local_228;
  float local_224;
  float local_220;
  float local_21c;
  float local_218;
  float fStack_210;
  int local_208 [22];
  undefined1 local_1b0 [168];
  int local_108 [64];
  uint local_8;
  
  local_8 = DAT_01106d90 ^ (uint)local_1b0;
  in_ECX[10] = 0;
  in_ECX[9] = 0;
  in_ECX[0xb] = 0;
  in_ECX[0xc] = 0;
  iVar4 = FUN_00427700(8);
  if (iVar4 == 0) {
    piVar5 = (int *)0x0;
  }
  else {
    piVar5 = (int *)FUN_00baf13d(*(undefined4 *)(param_1 + 4));
  }
  in_ECX[9] = piVar5;
  if (piVar5 != (int *)0x0) {
    iVar4 = *piVar5;
    *piVar5 = 0;
    if (iVar4 == 0) {
      cVar2 = FUN_00baf161();
      if (cVar2 != '\0') {
        puVar1 = (undefined4 *)in_ECX[9];
        uVar6 = FUN_00bb223e(puVar1[1],local_108);
        *puVar1 = uVar6;
        iVar4 = 0;
        do {
          if (*(char *)((int)local_108 + iVar4) != '\0') goto LAB_00bafe36;
          iVar4 = iVar4 + 1;
        } while (iVar4 < 0x100);
      }
      if (*(int *)(param_1 + 8) == 0) goto LAB_00bafda9;
      iVar4 = FUN_00427700(8);
      if (iVar4 == 0) {
        piVar5 = (int *)0x0;
      }
      else {
        piVar5 = (int *)FUN_00baf13d(*(undefined4 *)(param_1 + 8));
      }
      in_ECX[10] = piVar5;
      if (piVar5 == (int *)0x0) goto LAB_00bafe36;
      iVar4 = *piVar5;
      *piVar5 = 0;
      if (iVar4 == 0) {
        cVar2 = FUN_00baf161();
        cVar3 = FUN_00baf161();
        if (cVar2 != cVar3) goto LAB_00bafd94;
        cVar2 = FUN_00baf161();
        if (cVar2 != '\0') {
          puVar1 = (undefined4 *)in_ECX[9];
          uVar6 = Obj_CopyBlock64(puVar1[1],local_208);
          *puVar1 = uVar6;
          iVar4 = *(int *)in_ECX[9];
          *(int *)in_ECX[9] = 0;
          if (iVar4 == 0) {
            puVar1 = (undefined4 *)in_ECX[10];
// ===== 00bb0028 FUN_00bb0028

/* AI guess (low): Obj_ResetCleanupState - calls two cleanup helpers, clears flag byte */

void FUN_00bb0028(void)

{
  int in_ECX;
  
  Class_ReleaseListAndSubs();
  FUN_00bb31b6();
  *(undefined1 *)(in_ECX + 4) = 0;
  return;
}



// ===== 00bb003b FUN_00bb003b

/* AI guess (low): Obj_AllocScaledNode - allocates 0x34-byte node, scales, links into list */

int FUN_00bb003b(undefined4 param_1,float param_2,byte param_3,undefined4 param_4,
                undefined4 *param_5)

{
  int iVar1;
  undefined4 *_Dst;
  int in_ECX;
  byte bVar2;
  
  if (*(char *)(in_ECX + 4) == '\0') {
    iVar1 = -0x7fff0001;
  }
  else {
    _Dst = (undefined4 *)FUN_00427700(0x34);
    if (_Dst == (undefined4 *)0x0) {
      _Dst = (undefined4 *)0x0;
    }
    else {
      memset(_Dst,0,0x34);
    }
    if (_Dst == (undefined4 *)0x0) {
      iVar1 = -0x7ff8fff2;
    }
    else {
      bVar2 = (param_3 & 2) != 0;
      if ((param_3 & 4) != 0) {
        bVar2 = bVar2 | 2;
      }
      iVar1 = FUN_00bafc34(param_1,(*(float *)(in_ECX + 8) * param_2) / 72.0,bVar2);
      if (-1 < iVar1) {
        *_Dst = *(undefined4 *)(in_ECX + 0x1c);
        *(undefined4 **)(in_ECX + 0x1c) = _Dst;
        iVar1 = FUN_00bafbdb();
        if (-1 < iVar1) {
          *param_5 = _Dst;
          return 0;
        }
        *(undefined4 *)(in_ECX + 0x1c) = **(undefined4 **)(in_ECX + 0x1c);
        Class_ReleaseFourRefs();
      }
      SafeFree_Object(_Dst);
    }
  }
  return iVar1;
}



// ===== 00bb014b FUN_00bb014b

/* AI guess (low): Obj_ScheduleWithArgs - validates state and schedules with helper */

undefined4
FUN_00bb014b(int param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7,undefined4 param_8,int param_9,undefined4 param_10
            )

{
  undefined4 uVar1;
  int iVar2;
  int in_ECX;
  
  if (*(char *)(in_ECX + 4) == '\0') {
    uVar1 = 0x8000ffff;
  }
  else if ((param_1 == 0) || (param_4 == 0)) {
    uVar1 = 0x80070057;
  }
  else {
    uVar1 = FUN_00baf694();
    iVar2 = FUN_00baf6c9(uVar1);
    Buffer_AllocAlignedPair(iVar2 + param_9 * 8,uVar1);
    uVar1 = FUN_00baf822(param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
                         *(undefined4 *)(in_ECX + 0x18),*(undefined4 *)(in_ECX + 0x14));
  }
  return uVar1;
}



// ===== 00bb01be FUN_00bb01be

/* AI guess (low): Stream_ResetAndInit - Clears state fields and calls init helper on stream object
    */

undefined4 FUN_00bb01be(int param_1)

{
  uint *puVar1;
  undefined4 uVar2;
  
  if ((param_1 == 0) || (puVar1 = *(uint **)(param_1 + 0x1c), puVar1 == (uint *)0x0)) {
    uVar2 = 0xfffffffe;
  }
  else {
    *(undefined4 *)(param_1 + 0x14) = 0;
    *(undefined4 *)(param_1 + 8) = 0;
    *(undefined4 *)(param_1 + 0x18) = 0;
    *puVar1 = -(uint)(puVar1[3] != 0) & 7;
    FUN_00bb32d5(*(undefined4 *)(*(int *)(param_1 + 0x1c) + 0x14),param_1,0);
    uVar2 = 0;
  }
  return uVar2;
}



// ===== 00bb01fd FUN_00bb01fd

/* AI guess (low): Resource_ReleaseDescriptor - Releases descriptor and clears pointer, returns
   codes */

undefined4 FUN_00bb01fd(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (((param_1 == 0) || (*(int *)(param_1 + 0x1c) == 0)) || (*(int *)(param_1 + 0x24) == 0)) {
    uVar2 = 0xfffffffe;
  }
  else {
    iVar1 = *(int *)(*(int *)(param_1 + 0x1c) + 0x14);
    if (iVar1 != 0) {
      FUN_00bb3ae3(iVar1,param_1);
    }
    (**(code **)(param_1 + 0x24))(*(undefined4 *)(param_1 + 0x28),*(undefined4 *)(param_1 + 0x1c));
    *(undefined4 *)(param_1 + 0x1c) = 0;
    uVar2 = 0;
  }
  return uVar2;
}



// ===== 00bb0239 FUN_00bb0239

/* AI guess (low): Obj_ProcessTextSpan - Processes text span via helpers */

undefined4 FUN_00bb0239(int param_1,int param_2,char *param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  if (((param_3 == (char *)0x0) || (*param_3 != '1')) || (param_4 != 0x38)) {
    uVar2 = 0xfffffffa;
  }
  else if (param_1 == 0) {
    uVar2 = 0xfffffffe;
  }
  else {
    *(undefined4 *)(param_1 + 0x18) = 0;
    if (*(int *)(param_1 + 0x20) == 0) {
      *(code **)(param_1 + 0x20) = Mem_CallocWrapper;
      *(undefined4 *)(param_1 + 0x28) = 0;
    }
    if (*(int *)(param_1 + 0x24) == 0) {
      *(undefined1 **)(param_1 + 0x24) = &LAB_00bb3ca6;
    }
    iVar1 = (**(code **)(param_1 + 0x20))(*(undefined4 *)(param_1 + 0x28),1,0x18);
    *(int *)(param_1 + 0x1c) = iVar1;
    if (iVar1 != 0) {
      *(undefined4 *)(iVar1 + 0x14) = 0;
      *(undefined4 *)(*(int *)(param_1 + 0x1c) + 0xc) = 0;
      if (param_2 < 0) {
        param_2 = -param_2;
        *(undefined4 *)(*(int *)(param_1 + 0x1c) + 0xc) = 1;
      }
      if (param_2 - 8U < 8) {
        *(int *)(*(int *)(param_1 + 0x1c) + 0x10) = param_2;
        uVar2 = Obj_AllocTableSet(param_1,~-(uint)(*(int *)(*(int *)(param_1 + 0x1c) + 0xc) != 0) &
                                          0xbb3b4f,1 << ((byte)param_2 & 0x1f));
        *(undefined4 *)(*(int *)(param_1 + 0x1c) + 0x14) = uVar2;
        if (*(int *)(*(int *)(param_1 + 0x1c) + 0x14) != 0) {
          FUN_00bb01be(param_1);
          return 0;
        }
        uVar2 = 0xfffffffc;
      }
      else {
        uVar2 = 0xfffffffe;
      }
      FUN_00bb01fd(param_1);
      return uVar2;
    }
    uVar2 = 0xfffffffc;
  }
  return uVar2;
}



// ===== 00bb0698 FUN_00bb0698

/* AI guess (low): Buffer_CopyAndAdvanceState - Copies data block into buffer, advances state */

undefined4 FUN_00bb0698(int param_1,int param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  
  if (((param_1 == 0) || (*(int **)(param_1 + 0x1c) == (int *)0x0)) ||
     (**(int **)(param_1 + 0x1c) != 6)) {
    uVar3 = 0xfffffffe;
  }
  else {
    iVar1 = Checksum_Adler32(1,param_2,param_3);
    if (iVar1 == *(int *)(param_1 + 0x30)) {
      *(undefined4 *)(param_1 + 0x30) = 1;
      uVar2 = 1 << ((byte)*(undefined4 *)(*(int *)(param_1 + 0x1c) + 0x10) & 0x1f);
      if (uVar2 <= param_3) {
        uVar2 = uVar2 - 1;
        param_2 = param_2 + (param_3 - uVar2);
        param_3 = uVar2;
      }
      w_memcpy(*(undefined4 *)(*(int *)(param_1 + 0x1c) + 0x14),param_2,param_3);
      **(undefined4 **)(param_1 + 0x1c) = 7;
      return 0;
    }
    uVar3 = 0xfffffffd;
  }
  return uVar3;
}



// ===== 00bb087c FUN_00bb087c

/* AI guess (low): Buffer_FreeIfBoth - frees second param when both set */

void FUN_00bb087c(int param_1,int param_2)

{
  if ((param_1 != 0) && (param_2 != 0)) {
    SafeFree_Object(param_2);
  }
  return;
}



// ===== 00bb0900 FUN_00bb0900

/* AI guess (low): Wrap_CallFlushPair - calls two helpers in sequence */

void FUN_00bb0900(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  Except_InvokeHandlerOrLongjmp(param_1,param_2,param_3);
  FUN_00baf03f();
  return;
}



// ===== 00bb0917 FUN_00bb0917

/* AI guess (low): Obj_NeedsRefresh - Checks flag bits then compares stored value */

bool FUN_00bb0917(int param_1)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  
  iVar1 = param_1;
  bVar3 = true;
  if ((*(byte *)(param_1 + 0x10c) & 0x20) == 0) {
    if ((*(ushort *)(param_1 + 0x5c) & 0x800) == 0) goto LAB_00bb0945;
  }
  else if ((*(uint *)(param_1 + 0x5c) & 0x300) != 0x300) goto LAB_00bb0945;
  bVar3 = false;
LAB_00bb0945:
  Except_InvokeHandlerOrLongjmp(param_1,&param_1,4);
  if (bVar3) {
    iVar2 = Bytes_PackBigEndian4(&param_1);
    bVar3 = iVar2 != *(int *)(iVar1 + 0x100);
  }
  else {
    bVar3 = false;
  }
  return bVar3;
}



// ===== 00bb0975 FUN_00bb0975

/* AI guess (low): Check_FourCharsInRange - validates four bytes fall in allowed character range */

void FUN_00bb0975(undefined4 param_1,byte *param_2)

{
  byte bVar1;
  
  bVar1 = *param_2;
  if (((((((bVar1 < 0x29) || (0x7a < bVar1)) || ((0x5a < bVar1 && (bVar1 < 0x61)))) ||
        ((bVar1 = param_2[1], bVar1 < 0x29 || (0x7a < bVar1)))) ||
       ((0x5a < bVar1 && (bVar1 < 0x61)))) ||
      ((((bVar1 = param_2[2], bVar1 < 0x29 || (0x7a < bVar1)) || ((0x5a < bVar1 && (bVar1 < 0x61))))
       || ((bVar1 = param_2[3], bVar1 < 0x29 || (0x7a < bVar1)))))) ||
     ((0x5a < bVar1 && (bVar1 < 0x61)))) {
    Unwind_LongjmpWrap(param_1,&DAT_00f0b108);
  }
  return;
}



// ===== 00bb11e0 FUN_00bb11e0

/* AI guess (low): Check_SizeOrLongjmp - Calls helper, longjmp when size too big */

uint FUN_00bb11e0(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  
  uVar1 = Bytes_PackBigEndian4(param_2);
  if (0x7fffffff < uVar1) {
                    /* WARNING: Subroutine does not return */
    w_longjmp(param_1,&DAT_00f0b108);
  }
  return uVar1;
}



// ===== 00bb1473 FUN_00bb1473

/* AI guess (low): Unk_HandleLongjmpPath - error path using longjmp and allocation helpers */

void FUN_00bb1473(int param_1,int param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 *puVar5;
  
  iVar2 = param_1;
  uVar1 = *(uint *)(param_1 + 0x58);
  if ((uVar1 & 1) == 0) {
LAB_00bb14a3:
                    /* WARNING: Subroutine does not return */
    w_longjmp(param_1,&DAT_00f0b108);
  }
  if ((uVar1 & 4) == 0) {
    if ((uVar1 & 2) != 0) goto LAB_00bb14a3;
    *(uint *)(param_1 + 0x58) = *(uint *)(param_1 + 0x58) | 2;
    if (param_3 % 3 == 0) {
      iVar3 = (int)param_3 / 3;
      iVar4 = Zlib_AllocOrJump(param_1,iVar3 * 3);
      *(int *)(param_1 + 0x104) = iVar4;
      if (iVar4 == 0) {
                    /* WARNING: Subroutine does not return */
        w_longjmp(param_1,&DAT_00f0b108);
      }
      *(uint *)(param_1 + 0x5c) = *(uint *)(param_1 + 0x5c) | 0x1000;
      if (0 < iVar3) {
        puVar5 = (undefined1 *)(iVar4 + 2);
        param_1 = iVar3;
        do {
          FUN_00bb0900(iVar2,&param_3,3);
          puVar5[-2] = (undefined1)param_3;
          puVar5[-1] = param_3._1_1_;
          *puVar5 = param_3._2_1_;
          puVar5 = puVar5 + 3;
          param_1 = param_1 + -1;
        } while (param_1 != 0);
      }
      Stream_WriteBytes(iVar2,0);
      *(short *)(iVar2 + 0x108) = (short)iVar3;
      FUN_00bb3d8a(iVar2,param_2,iVar4,iVar3);
      if (*(char *)(iVar2 + 0x116) != '\x03') {
        return;
      }
      if (param_2 == 0) {
        return;
      }
      if ((*(byte *)(param_2 + 8) & 0x10) == 0) {
        return;
      }
      if (*(ushort *)(iVar2 + 0x108) < *(ushort *)(iVar2 + 0x10a)) {
        Obj_InvokeCallback44(iVar2,&DAT_00f0b108);
        *(ushort *)(iVar2 + 0x10a) = *(ushort *)(iVar2 + 0x108);
        return;
      }
      return;
    }
    if (*(char *)(param_1 + 0x116) == '\x03') {
                    /* WARNING: Subroutine does not return */
      w_longjmp(param_1,&DAT_00f0b108);
    }
  }
  Obj_InvokeCallback44(param_1,&DAT_00f0b108);
  Stream_WriteBytes(param_1,param_3);
  return;
}



// ===== 00bb15e1 FUN_00bb15e1

/* AI guess (low): Sched_ApplyTimeoutValue - Converts timeout value, applies with error handling */

void FUN_00bb15e1(int param_1,int param_2,float param_3)

{
  uint uVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = param_2;
  iVar3 = param_1;
  uVar1 = *(uint *)(param_1 + 0x58);
  if ((uVar1 & 1) == 0) {
                    /* WARNING: Subroutine does not return */
    w_longjmp(param_1,&DAT_00f0b108);
  }
  if ((uVar1 & 4) == 0) {
    if ((uVar1 & 2) == 0) {
      if (((param_2 != 0) && ((*(uint *)(param_2 + 8) & 1) != 0)) &&
         ((*(uint *)(param_2 + 8) & 0x800) == 0)) goto LAB_00bb160b;
    }
    else {
      Obj_InvokeCallback44(param_1,&DAT_00f0b108);
    }
    if (param_3 == 5.60519e-45) {
      FUN_00bb0900(iVar3,&param_1,4);
      iVar5 = Stream_WriteBytes(iVar3,0);
      if (iVar5 != 0) {
        return;
      }
      iVar5 = Bytes_PackBigEndian4();
      if (iVar5 == 0) {
        return;
      }
      if (iVar4 == 0) {
                    /* WARNING: Subroutine does not return */
        w_longjmp(iVar3,&DAT_00f0b108);
      }
      if ((*(ushort *)(iVar4 + 8) & 0x800) != 0) {
        fVar2 = (float)iVar5;
        if (iVar5 < 0) {
          fVar2 = fVar2 + 4.2949673e+09;
        }
        if (500.0 < ABS(fVar2 - 45455.0)) {
          param_3 = (float)iVar5;
          Obj_InvokeCallback44(iVar3,&DAT_00f0b108);
          return;
        }
      }
      param_3 = (float)iVar5;
      if (iVar5 < 0) {
        param_3 = param_3 + 4.2949673e+09;
      }
      param_3 = param_3 / 100000.0;
      *(float *)(iVar3 + 0x130) = param_3;
      Obj_SetFlagAndValue(iVar3,iVar4,(double)param_3);
      return;
    }
  }
LAB_00bb160b:
  Obj_InvokeCallback44(iVar3,&DAT_00f0b108);
  Stream_WriteBytes(iVar3,param_3);
  return;
}



// ===== 00bb17d1 FUN_00bb17d1

/* AI guess (low): Net_WriteControlPacket - Validates connection state, writes control packet fields
    */

void FUN_00bb17d1(int param_1,int param_2,uint param_3)

{
  char cVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 local_10;
  undefined1 local_c [4];
  undefined4 local_8;
  
  local_8 = DAT_01106d90 ^ (uint)(local_c + 8);
  local_10 = param_2;
  if ((*(uint *)(param_1 + 0x58) & 1) == 0) {
                    /* WARNING: Subroutine does not return */
    w_longjmp(param_1,&DAT_00f0b108);
  }
  if (((*(uint *)(param_1 + 0x58) & 4) != 0) ||
     ((param_2 != 0 && ((*(byte *)(param_2 + 8) & 0x10) != 0)))) goto LAB_00bb194f;
  cVar1 = *(char *)(param_1 + 0x116);
  if (cVar1 == '\x03') {
    if ((*(byte *)(param_1 + 0x58) & 2) == 0) {
      Obj_InvokeCallback44(param_1,&DAT_00f0b108);
    }
    if ((*(ushort *)(param_1 + 0x108) < param_3) || (0x100 < param_3)) {
      Obj_InvokeCallback44(param_1,&DAT_00f0b108);
    }
    else {
      if (param_3 != 0) {
        uVar3 = Zlib_AllocOrJump(param_1,param_3);
        *(uint *)(param_1 + 0x5c) = *(uint *)(param_1 + 0x5c) | 0x2000;
        *(undefined4 *)(param_1 + 0x15c) = uVar3;
        FUN_00bb0900(param_1,uVar3,param_3);
        *(short *)(param_1 + 0x10a) = (short)param_3;
        param_2 = local_10;
        goto LAB_00bb1924;
      }
      Obj_InvokeCallback44(param_1,&DAT_00f0b108);
    }
LAB_00bb1958:
    Stream_WriteBytes(param_1,param_3);
  }
  else {
    if (cVar1 == '\x02') {
      if (param_3 != 6) {
LAB_00bb194f:
        Obj_InvokeCallback44(param_1,&DAT_00f0b108);
        goto LAB_00bb1958;
      }
      FUN_00bb0900(param_1,&local_10,6);
      *(ushort *)(param_1 + 0x162) = CONCAT11((undefined1)local_10,local_10._1_1_);
      *(undefined2 *)(param_1 + 0x10a) = 1;
      uVar2 = Read_Uint16FromBytes((int)&local_10 + 2);
      *(undefined2 *)(param_1 + 0x164) = uVar2;
      uVar2 = Read_Uint16FromBytes(local_c);
      *(undefined2 *)(param_1 + 0x166) = uVar2;
    }
    else {
      if ((cVar1 != '\0') || (param_3 != 2)) goto LAB_00bb194f;
      FUN_00bb0900(param_1,&local_10,2);
      *(undefined2 *)(param_1 + 0x10a) = 1;
      *(ushort *)(param_1 + 0x168) = CONCAT11((undefined1)local_10,local_10._1_1_);
    }
LAB_00bb1924:
    iVar4 = Stream_WriteBytes(param_1,0);
    if (iVar4 == 0) {
      FUN_00bb3e07(param_1,param_2,*(undefined4 *)(param_1 + 0x15c),*(undefined2 *)(param_1 + 0x10a)
                   ,param_1 + 0x160);
    }
  }
  __security_check_cookie(local_8 ^ (uint)(local_c + 8));
  return;
}



// ===== 00bb196f FUN_00bb196f

/* AI guess (low): Wrap_bb0975 - Calls helpers, purpose unclear */

void FUN_00bb196f(int param_1,int param_2,undefined4 param_3)

{
  FUN_00bb0975(param_1,(byte *)(param_1 + 0x10c));
  if (((*(byte *)(param_1 + 0x10c) & 0x20) == 0) &&
     (Unwind_LongjmpWrap(param_1,&DAT_00f0b108), param_2 == 0)) {
    return;
  }
  if ((*(uint *)(param_1 + 0x58) & 4) != 0) {
    *(uint *)(param_1 + 0x58) = *(uint *)(param_1 + 0x58) | 8;
  }
  Stream_WriteBytes(param_1,param_3);
  return;
}



// ===== 00bb2119 FUN_00bb2119

/* AI guess (low): Unk_ColorPackParse - Packs color bytes via helpers */

int FUN_00bb2119(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int unaff_EBX;
  undefined4 local_8;
  
  local_8 = 0;
  iVar2 = unaff_EBX + 0x14;
  iVar1 = Doc_LoadWidePath(param_1,iVar2);
  if (iVar1 < 0) {
    return iVar1;
  }
  if (0xb < *(uint *)(unaff_EBX + 0x1c)) {
    iVar1 = Buf_ReadRangeChecked(iVar2,0,4,&local_8);
    if (iVar1 < 0) goto LAB_00bb2188;
    if (CONCAT31(CONCAT21(CONCAT11((undefined1)local_8,local_8._1_1_),local_8._2_1_),local_8._3_1_)
        == 0x78747466) {
      iVar2 = Asset_LoadHeaderBlob();
      return iVar2;
    }
    if (DAT_01988f48 == 0) {
      iVar2 = Font_ParseGlyfTable();
      return iVar2;
    }
  }
  iVar1 = -1;
LAB_00bb2188:
  Buf_ReleaseIfAllocated(iVar2);
  return iVar1;
}



// ===== 00bb219f FUN_00bb219f

/* AI guess (low): Cleanup_TwoGlobalTables - clears two global table objects */

void FUN_00bb219f(void)

{
  List_InitCircularSentinel(&DAT_01988f38);
  List_InitCircularSentinel(&DAT_019897f0);
  return;
}



// ===== 00bb223e FUN_00bb223e

/* AI guess (low): Class_CopyHeaderBlock - copies 64 dwords from object into caller buffer */

undefined4 FUN_00bb223e(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  
  uVar1 = 0;
  if ((param_1 == 0) || (param_2 == (undefined4 *)0x0)) {
    uVar1 = 0x80000006;
  }
  else if (*(int *)(param_1 + 0x10) == 0) {
    uVar1 = 0xffffffff;
  }
  else {
    puVar3 = (undefined4 *)(param_1 + 0x150);
    for (iVar2 = 0x40; iVar2 != 0; iVar2 = iVar2 + -1) {
      *param_2 = *puVar3;
      puVar3 = puVar3 + 1;
      param_2 = param_2 + 1;
    }
  }
  return uVar1;
}



// ===== 00bb239e FUN_00bb239e

/* AI guess (low): Layout_ComputeScreenRect - Scales rect values by ratio, stores results */

undefined4 FUN_00bb239e(int *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  short sVar3;
  short sVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  short local_10;
  
  piVar2 = param_1;
  iVar1 = *param_1;
  local_10 = 0;
  FUN_00bb3fb5(&param_1,4,param_1 + 2,1);
  iVar5 = (int)*(short *)(iVar1 + 0x294) << 4;
  piVar7 = &DAT_00ff4350;
  piVar8 = piVar2 + 8;
  for (iVar6 = 7; iVar6 != 0; iVar6 = iVar6 + -1) {
    *piVar8 = *piVar7;
    piVar7 = piVar7 + 1;
    piVar8 = piVar8 + 1;
  }
  piVar2[8] = (*(int *)(param_2 + 4) * (int)param_1) / iVar5;
  piVar2[0xb] = (*(int *)(param_2 + 0x10) * (int)param_1) / iVar5;
  piVar2[0xe] = 2;
  if ((*(byte *)(piVar2 + 3) & 2) != 0) {
    local_10 = Math_RoundDoubleToInt64();
  }
  if ((*(byte *)(piVar2 + 3) & 1) == 0) {
    sVar4 = 0;
    sVar3 = 0;
  }
  else {
    param_2 = (int)*(short *)(iVar1 + 0x2a6);
    sVar3 = Math_RoundDoubleToInt64();
    param_2 = (int)*(short *)(iVar1 + 0x2a8);
    sVar4 = Math_RoundDoubleToInt64();
  }
  *(short *)(piVar2 + 0xf) =
       (short)(((int)*(short *)(iVar1 + 0x2a2) + (int)sVar3) * piVar2[8] + 0x800 >> 0xc);
  *(short *)((int)piVar2 + 0x3e) =
       (short)(((int)*(short *)(iVar1 + 0x2a4) + (int)sVar4) * piVar2[8] + 0x800 >> 0xc);
  *(short *)(piVar2 + 0x10) =
       (short)(((int)*(short *)(iVar1 + 0x29c) + (int)local_10) * piVar2[0xb] + 0x800 >> 0xc);
  *(short *)((int)piVar2 + 0x42) =
       (short)(((int)*(short *)(iVar1 + 0x298) + (int)local_10) * piVar2[0xb] + 0x800 >> 0xc);
  piVar2[7] = 1;
  return 0;
}



// ===== 00bb2518 FUN_00bb2518

/* AI guess (low): Buffer_ReadStringCacheEntry - reads cached string entry into buffer */

undefined4 FUN_00bb2518(uint param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  ushort uVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  uint uVar8;
  void *_Src;
  int iVar9;
  undefined4 uVar10;
  int *unaff_ESI;
  uint local_c;
  uint local_8;
  
  if (((unaff_ESI == (int *)0x0) || (*unaff_ESI == 0)) || (param_1 == 0)) {
    uVar10 = 0x80000006;
  }
  else {
    uVar8 = Table_LookupCodeRange(*unaff_ESI + 0x130,param_1);
    if ((param_1 != *(ushort *)(unaff_ESI + 0x13)) || (unaff_ESI[0x11] == 0)) {
      local_c = 0;
      _Src = (void *)FUN_00bb4ef2(*unaff_ESI + 0x130,uVar8,&local_c);
      if ((uint)unaff_ESI[0x12] < local_c) {
        local_8 = (local_c & 0xffffff00) + 0x100;
        if (unaff_ESI[0x11] != 0) {
          SafeFree_Object();
          unaff_ESI[0x11] = 0;
          unaff_ESI[0x12] = 0;
          *(undefined2 *)(unaff_ESI + 0x13) = 0;
          unaff_ESI[0x16] = 0;
        }
        iVar9 = FUN_00427700();
        unaff_ESI[0x11] = iVar9;
        if (iVar9 == 0) {
          *(undefined2 *)((int)unaff_ESI + 0x4e) = 0;
          *(undefined2 *)(unaff_ESI + 0x14) = 0;
          *(undefined2 *)((int)unaff_ESI + 0x52) = 0;
          *(undefined2 *)(unaff_ESI + 0x15) = 0;
          unaff_ESI[0x16] = 0;
          return 0xfffffff8;
        }
        unaff_ESI[0x12] = local_8;
      }
      memcpy((void *)unaff_ESI[0x11],_Src,local_c);
      uVar3 = -(ushort)(_Src != (void *)0x0) & (ushort)param_1;
      *(ushort *)(unaff_ESI + 0x13) = uVar3;
      unaff_ESI[0x16] = -(uint)(_Src != (void *)0x0) & uVar8;
      if ((uVar3 == 0) || (local_c == 0)) {
        uVar8 = unaff_ESI[0x12];
        *(undefined2 *)((int)unaff_ESI + 0x4e) = 0;
        *(undefined2 *)(unaff_ESI + 0x14) = 0;
        *(undefined2 *)((int)unaff_ESI + 0x52) = 0;
        *(undefined2 *)(unaff_ESI + 0x15) = 0;
        if (uVar8 != 0) {
          if (10 < uVar8) {
            uVar8 = 10;
          }
          memset((void *)unaff_ESI[0x11],0,uVar8);
        }
      }
      else {
        iVar9 = unaff_ESI[0x11];
        sVar5 = 0;
        sVar6 = CONCAT11(*(undefined1 *)(iVar9 + 2),*(undefined1 *)(iVar9 + 3));
        uVar1 = *(undefined1 *)(iVar9 + 4);
        uVar2 = *(undefined1 *)(iVar9 + 5);
        param_1._0_2_ = CONCAT11(*(undefined1 *)(iVar9 + 6),*(undefined1 *)(iVar9 + 7));
        local_8 = (uint)CONCAT11(*(undefined1 *)(iVar9 + 8),*(undefined1 *)(iVar9 + 9));
        if ((*(byte *)(*unaff_ESI + 0x2ac) & 2) == 0) {
          sVar5 = Table_GetEntryClamped(*unaff_ESI + 0x130,uVar8);
          sVar5 = sVar5 - sVar6;
        }
        if ((*(byte *)(unaff_ESI + 3) & 1) != 0) {
// ===== 00bb2792 FUN_00bb2792

/* AI guess (low): Xui_LoadResourceAndApply - Calls helper, then conditional load and apply step */

int FUN_00bb2792(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined1 *puVar2;
  int iVar3;
  
  iVar3 = FUN_00bb2518(param_3);
  if (iVar3 == 0) {
    iVar1 = param_1 + 0x5c;
    Obj_ClearFlagsAndCounter(iVar1);
    puVar2 = *(undefined1 **)(param_1 + 0x44);
    if (((puVar2 != (undefined1 *)0x0) && (CONCAT11(*puVar2,puVar2[1]) != 0)) &&
       (iVar3 = FUN_00bb61c0(param_1,*(undefined4 *)(param_1 + 0x58),puVar2,0,iVar1), -1 < iVar3)) {
      iVar3 = FUN_00bb775a(param_1,param_2,param_1 + 0x4e,iVar1,param_4);
    }
  }
  return iVar3;
}



// ===== 00bb27f3 FUN_00bb27f3

/* AI guess (low): Metric_ComputeScaledFloat - scales property value into float result */

undefined4 FUN_00bb27f3(int *param_1,float *param_2)

{
  short sVar1;
  int *piVar2;
  short sVar3;
  undefined4 uVar4;
  
  piVar2 = param_1;
  if (((param_1 == (int *)0x0) || (*param_1 == 0)) || (param_2 == (float *)0x0)) {
    uVar4 = 0x80000006;
  }
  else {
    sVar1 = *(short *)(*param_1 + 0x29c);
    if ((*(byte *)(param_1 + 3) & 2) != 0) {
      ceil((double)((float)param_1[6] + (float)param_1[6]));
      sVar3 = Math_RoundDoubleToInt64();
      sVar1 = sVar1 + sVar3;
    }
    param_1._0_2_ = sVar1;
    uVar4 = 0;
    *param_2 = ((float)(int)(short)param_1 * (float)piVar2[2]) /
               (float)(int)*(short *)(*piVar2 + 0x294);
  }
  return uVar4;
}



// ===== 00bb2867 FUN_00bb2867

/* AI guess (low): Metric_ComputeScaledFloat - scales short by ratio from two table entries */

undefined4 FUN_00bb2867(int *param_1,float *param_2)

{
  short sVar1;
  int *piVar2;
  short sVar3;
  undefined4 uVar4;
  
  piVar2 = param_1;
  if (param_1 == (int *)0x0) {
    uVar4 = 0x80000006;
  }
  else {
    sVar1 = *(short *)(*param_1 + 0x29e);
    if ((*(byte *)(param_1 + 3) & 2) != 0) {
      ceil((double)((float)param_1[5] + (float)param_1[5]));
      sVar3 = Math_RoundDoubleToInt64();
      sVar1 = sVar1 + sVar3;
    }
    param_1._0_2_ = sVar1;
    *param_2 = ((float)(int)(short)param_1 * (float)piVar2[2]) /
               (float)(int)*(short *)(*piVar2 + 0x294);
    uVar4 = 0;
  }
  return uVar4;
}



// ===== 00bb28d1 FUN_00bb28d1

/* AI guess (low): Xui_ComputeScaledFloat - Scales short field by ratio of stored values */

undefined4 FUN_00bb28d1(int *param_1,float *param_2)

{
  short sVar1;
  int *piVar2;
  short sVar3;
  undefined4 uVar4;
  
  piVar2 = param_1;
  if (param_1 == (int *)0x0) {
    uVar4 = 0x80000006;
  }
  else {
    sVar1 = *(short *)(*param_1 + 0x298);
    if ((*(byte *)(param_1 + 3) & 2) != 0) {
      ceil((double)((float)param_1[6] + (float)param_1[6]));
      sVar3 = Math_RoundDoubleToInt64();
      sVar1 = sVar1 + sVar3;
    }
    param_1._0_2_ = sVar1;
    *param_2 = ((float)(int)(short)param_1 * (float)piVar2[2]) /
               (float)(int)*(short *)(*piVar2 + 0x294);
    uVar4 = 0;
  }
  return uVar4;
}



// ===== 00bb2978 FUN_00bb2978

/* AI guess (low): Layout_ComputeNormalizedFloat - Computes normalized float from short extents */

undefined4 FUN_00bb2978(int *param_1,float *param_2)

{
  uint uVar1;
  int *piVar2;
  short sVar3;
  undefined4 uVar4;
  undefined4 unaff_EBX;
  undefined4 unaff_EDI;
  undefined8 uVar5;
  
  piVar2 = param_1;
  if (param_1 == (int *)0x0) {
    uVar4 = 0x80000006;
  }
  else {
    uVar1 = param_1[3];
    uVar5 = CONCAT44(unaff_EBX,unaff_EDI);
    param_1._0_2_ = *(short *)(*param_1 + 0x2a4) - *(short *)(*param_1 + 0x2a2);
    if ((uVar1 & 1) != 0) {
      Math_RoundDoubleToInt64();
      param_1._0_2_ = Math_RoundDoubleToInt64(uVar5);
    }
    if ((uVar1 & 2) != 0) {
      ceil((double)((float)piVar2[5] + (float)piVar2[5]));
      sVar3 = Math_RoundDoubleToInt64();
      param_1._0_2_ = (short)param_1 + sVar3;
    }
    *param_2 = ((float)(int)(short)param_1 * (float)piVar2[2]) /
               (float)(int)*(short *)(*piVar2 + 0x294);
    uVar4 = 0;
  }
  return uVar4;
}



// ===== 00bb2a40 FUN_00bb2a40

/* AI guess (low): Calc_ScaledLengthFromFont - Computes scaled length from metric keys */

undefined4 FUN_00bb2a40(int *param_1,float *param_2)

{
  int *piVar1;
  short sVar2;
  undefined4 uVar3;
  short sVar4;
  
  piVar1 = param_1;
  if (param_1 == (int *)0x0) {
    uVar3 = 0x80000006;
  }
  else {
    sVar4 = *(short *)(*param_1 + 0x2a8) - *(short *)(*param_1 + 0x2a6);
    if ((*(byte *)(param_1 + 3) & 2) != 0) {
      ceil((double)((float)param_1[6] + (float)param_1[6]));
      sVar2 = Math_RoundDoubleToInt64();
      sVar4 = sVar4 + sVar2;
    }
    param_1._0_2_ = sVar4;
    *param_2 = ((float)(int)(short)param_1 * (float)piVar1[2]) /
               (float)(int)*(short *)(*piVar1 + 0x294);
    uVar3 = 0;
  }
  return uVar3;
}



// ===== 00bb2ab4 FUN_00bb2ab4

/* AI guess (low): Unk_CeilAndRange - Ceil with range helper */

int FUN_00bb2ab4(int *param_1,undefined4 param_2)

{
  short sVar1;
  uint uVar2;
  
  uVar2 = FUN_00bb4ab2(*param_1 + 0x130,param_2);
  uVar2 = uVar2 & 0xffff;
  if ((*(byte *)(param_1 + 3) & 2) != 0) {
    ceil((double)((float)param_1[5] + (float)param_1[5]));
    sVar1 = Math_RoundDoubleToInt64();
    uVar2 = uVar2 + (int)sVar1;
  }
  return (int)(short)((int)(param_1[8] * uVar2 + 0x800) >> 0xc);
}



// ===== 00bb2b05 FUN_00bb2b05

/* AI guess (low): Obj_ProcessGrid - Processes grid values with floor and ceil */

int FUN_00bb2b05(int *param_1,undefined4 param_2,int *param_3,int *param_4,int *param_5,int *param_6
                )

{
  byte *pbVar1;
  short sVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  undefined1 *puVar7;
  int *piVar8;
  short sVar9;
  short sVar10;
  short sVar11;
  int iVar12;
  undefined4 uVar13;
  short local_c;
  short local_8;
  
  piVar8 = param_1;
  sVar10 = 0;
  if ((param_1 == (int *)0x0) || (*param_1 == 0)) {
    iVar12 = -0x7ffffffa;
  }
  else {
    iVar12 = FUN_00bb2518(param_2);
    if (iVar12 == 0) {
      puVar7 = (undefined1 *)param_1[0x11];
      if ((puVar7 == (undefined1 *)0x0) || (CONCAT11(*puVar7,puVar7[1]) == 0)) {
        local_c = 0;
        param_1._0_2_ = 0;
        local_8 = 0;
      }
      else {
        sVar10 = CONCAT11(puVar7[2],puVar7[3]);
        sVar9 = 0;
        uVar3 = puVar7[4];
        uVar4 = puVar7[5];
        uVar5 = puVar7[6];
        uVar6 = puVar7[7];
        sVar2 = CONCAT11(puVar7[8],puVar7[9]);
        if ((*(byte *)(*param_1 + 0x2ac) & 2) == 0) {
          uVar13 = Table_LookupCodeRange(*param_1 + 0x130,param_2);
          sVar9 = Table_GetEntryClamped(*param_1 + 0x130,uVar13);
          sVar9 = sVar9 - sVar10;
        }
        pbVar1 = (byte *)(param_1 + 3);
        param_1._0_2_ = CONCAT11(uVar5,uVar6);
        if ((*pbVar1 & 1) != 0) {
          sVar10 = Math_RoundDoubleToInt64();
          param_1._0_2_ = Math_RoundDoubleToInt64();
        }
        if ((*(byte *)(piVar8 + 3) & 2) != 0) {
          ceil((double)((float)piVar8[5] + (float)piVar8[5]));
          sVar11 = Math_RoundDoubleToInt64();
          param_1._0_2_ = (short)param_1 + sVar11;
          ceil((double)((float)piVar8[6] + (float)piVar8[6]));
          sVar11 = Math_RoundDoubleToInt64();
          sVar2 = sVar2 + sVar11;
        }
        iVar12 = (int)*(short *)(*piVar8 + 0x294);
        floor((double)(((float)((int)sVar10 + (int)sVar9) * (float)piVar8[2]) / (float)iVar12));
        sVar10 = Math_RoundDoubleToInt64();
        floor((double)(((float)(int)CONCAT11(uVar3,uVar4) * (float)piVar8[2]) / (float)iVar12));
        local_c = Math_RoundDoubleToInt64();
        ceil((double)(((float)((int)(short)param_1 + (int)sVar9) * (float)piVar8[2]) / (float)iVar12
                     + 1.0));
        param_1._0_2_ = Math_RoundDoubleToInt64();
        ceil((double)(((float)(int)sVar2 * (float)piVar8[2]) /
                      (float)(int)*(short *)(*piVar8 + 0x294) + 1.0));
        local_8 = Math_RoundDoubleToInt64();
      }
      if (param_3 != (int *)0x0) {
        *param_3 = (int)sVar10;
      }
      if (param_4 != (int *)0x0) {
// ===== 00bb2d43 FUN_00bb2d43

/* AI guess (low): Query_BoolFromLookup - Writes boolean result of lookup to output */

undefined4 FUN_00bb2d43(int *param_1,undefined4 param_2,uint *param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  if (((param_1 == (int *)0x0) || (*param_1 == 0)) || (param_3 == (uint *)0x0)) {
    uVar2 = 0x80000006;
  }
  else {
    iVar1 = Table_LookupCodeRange(*param_1 + 0x130,param_2);
    *param_3 = (uint)(iVar1 != 0);
    uVar2 = 0;
  }
  return uVar2;
}



// ===== 00bb2f27 FUN_00bb2f27

/* AI guess (low): Alloc_InitState14 - Allocates 0x14-byte state and initializes it */

int FUN_00bb2f27(void)

{
  int iVar1;
  int *in_stack_00000010;
  
  iVar1 = FUN_00427700(0x14);
  *in_stack_00000010 = iVar1;
  if (iVar1 == 0) {
    iVar1 = -8;
  }
  else {
    iVar1 = BitArray_Init();
    if (iVar1 < 0) {
      SafeFree_Object(*in_stack_00000010);
      *in_stack_00000010 = 0;
    }
  }
  return iVar1;
}



// ===== 00bb2f67 FUN_00bb2f67

/* AI guess (low): Copy_ReverseQuad - Copies four dwords in reversed order */

undefined4 FUN_00bb2f67(undefined4 *param_1,undefined4 *param_2)

{
  if ((param_1 != (undefined4 *)0x0) && (param_2 != (undefined4 *)0x0)) {
    param_2[1] = param_1[3];
    *param_2 = param_1[2];
    param_2[3] = param_1[1];
    param_2[2] = *param_1;
  }
  return 0;
}



// ===== 00bb2f92 FUN_00bb2f92

/* AI guess (low): Stub_ReturnZero_BB2F92 - returns zero */

undefined4 FUN_00bb2f92(void)

{
  return 0;
}



// ===== 00bb2f97 FUN_00bb2f97

/* AI guess (low): Query_GetValueChecked - Null-checks handle, clears output, queries value */

undefined4 FUN_00bb2f97(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  *param_2 = 0;
  if (param_1 == 0) {
    uVar1 = 0x80000006;
  }
  else {
    uVar1 = FUN_00bb3020(param_1,param_2);
  }
  return uVar1;
}



// ===== 00bb2fe7 FUN_00bb2fe7

/* AI guess (low): Obj_InitFromStreamVal - Initialises object from value and fills fields */

undefined4 FUN_00bb2fe7(void)

{
  undefined4 *in_EAX;
  undefined4 unaff_EDI;
  undefined1 local_20 [28];
  
  Class_AddRefReturn0(unaff_EDI);
  *in_EAX = unaff_EDI;
  Mat_SetIdentity(local_20);
  FUN_00bb6c85(in_EAX + 1,local_20);
  return 0;
}



// ===== 00bb3020 FUN_00bb3020

/* AI guess (low): Unk_CallChainD - Calls helpers, returns result */

undefined4 FUN_00bb3020(undefined4 param_1,int *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined1 local_20 [28];
  
  puVar1 = (undefined4 *)FUN_00427700(0x20);
  *param_2 = (int)puVar1;
  if (puVar1 == (undefined4 *)0x0) {
    uVar2 = 0xfffffff8;
  }
  else {
    Class_AddRefReturn0(param_1);
    *puVar1 = param_1;
    Mat_SetIdentity(local_20);
    FUN_00bb6c85(puVar1 + 1,local_20);
    uVar2 = 0;
  }
  return uVar2;
}



// ===== 00bb3068 FUN_00bb3068

/* AI guess (low): Wrap_Forward_bb2fb9 - Forwards to FUN_00bb2fb9 */

undefined4 FUN_00bb3068(int *param_1)

{
  if (param_1 != (int *)0x0) {
    if (*param_1 != 0) {
      Buffer_ReleaseRefOrFree(*param_1);
    }
    SafeFree_Object(param_1);
  }
  return 0;
}



// ===== 00bb3089 FUN_00bb3089

/* AI guess (low): Obj_ProcessFlag2 - Processes flag via helpers */

void FUN_00bb3089(undefined4 param_1,undefined2 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  
  if ((*(int *)(param_3 + 0x1c) == 0) && (iVar1 = FUN_00bb239e(param_3,param_1), iVar1 < 0)) {
    return;
  }
  FUN_00bb2792(param_3,param_1,param_2,param_4);
  return;
}



// ===== 00bb30b9 FUN_00bb30b9

/* AI guess (low): Buffer_QueryAlignedSize - Computes 16-byte aligned size after optional init */

int FUN_00bb30b9(undefined4 param_1,undefined2 param_2,int param_3,int *param_4)

{
  int iVar1;
  
  if (param_3 == 0) {
    iVar1 = -0x7ffffffa;
  }
  else {
    if ((*(int *)(param_3 + 0x1c) == 0) && (iVar1 = FUN_00bb239e(param_3,param_1), iVar1 < 0)) {
      return iVar1;
    }
    iVar1 = FUN_00bb2ab4(param_3,param_2);
    if (param_4 != (int *)0x0) {
      *param_4 = iVar1 + 0xf >> 4;
    }
    iVar1 = 0;
  }
  return iVar1;
}



// ===== 00bb3182 FUN_00bb3182

/* AI guess (low): Wrap_CheckedBb2d43 - Null-checks arguments then calls helper */

undefined4 FUN_00bb3182(int param_1,undefined2 param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  
  if (((param_3 == 0) || (param_1 == 0)) || (param_4 == 0)) {
    uVar1 = 0x80000006;
  }
  else {
    uVar1 = FUN_00bb2d43(param_3,param_2,param_4);
  }
  return uVar1;
}



// ===== 00bb31b6 FUN_00bb31b6

/* AI guess (low): Thunk_00bb7116 - tail-calls FUN_00bb7116 only */

void FUN_00bb31b6(void)

{
  Global_ResetOnce();
  return;
}



// ===== 00bb32d5 FUN_00bb32d5

/* AI guess (low): Wrap_Call_00bb90cd - Thin wrapper around one helper */

void FUN_00bb32d5(int *param_1,int param_2,int *param_3)

{
  int iVar1;
  
  if (param_3 != (int *)0x0) {
    *param_3 = param_1[0xf];
  }
  if ((*param_1 == 4) || (*param_1 == 5)) {
    (**(code **)(param_2 + 0x24))(*(undefined4 *)(param_2 + 0x28),param_1[3]);
  }
  if (*param_1 == 6) {
    FUN_00bb90cd(param_1[1],param_2);
  }
  param_1[0xd] = param_1[10];
  param_1[0xc] = param_1[10];
  *param_1 = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  if ((code *)param_1[0xe] != (code *)0x0) {
    iVar1 = (*(code *)param_1[0xe])(0,0,0);
    param_1[0xf] = iVar1;
    *(int *)(param_2 + 0x30) = iVar1;
  }
  return;
}



// ===== 00bb3ae3 FUN_00bb3ae3

/* AI guess (low): Obj_SerializeThreeRefs - calls setup helper then writes three references */

undefined4 FUN_00bb3ae3(int param_1,int param_2)

{
  FUN_00bb32d5(param_1,param_2,0);
  (**(code **)(param_2 + 0x24))(*(undefined4 *)(param_2 + 0x28),*(undefined4 *)(param_1 + 0x28));
  (**(code **)(param_2 + 0x24))(*(undefined4 *)(param_2 + 0x28),*(undefined4 *)(param_1 + 0x24));
  (**(code **)(param_2 + 0x24))(*(undefined4 *)(param_2 + 0x28),param_1);
  return 0;
}



// ===== 00bb3d8a FUN_00bb3d8a

/* AI guess (low): Obj_SetFlagAndPayload - Sets flag 8 and stores payload fields */

void FUN_00bb3d8a(int param_1,int param_2,undefined4 param_3,undefined2 param_4)

{
  if ((param_1 != 0) && (param_2 != 0)) {
    *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 8;
    *(undefined4 *)(param_2 + 0x10) = param_3;
    *(undefined2 *)(param_2 + 0x14) = param_4;
  }
  return;
}



// ===== 00bb3db0 FUN_00bb3db0

/* AI guess (low): Class_SetFlagAndByte - sets flag bit 0x800 and stores byte */

void FUN_00bb3db0(int param_1,int param_2,undefined1 param_3)

{
  if ((param_1 != 0) && (param_2 != 0)) {
    *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 0x800;
    *(undefined1 *)(param_2 + 0x2c) = param_3;
  }
  return;
}



// ===== 00bb3dd0 FUN_00bb3dd0

/* AI guess (low): Obj_ApplyDefaultsIfValid - calls two helpers when both args nonzero */

void FUN_00bb3dd0(int param_1,int param_2,undefined4 param_3)

{
  if ((param_1 != 0) && (param_2 != 0)) {
    FUN_00bb3db0(param_1,param_2,param_3);
    Obj_SetFlagAndValue(param_1,param_2,0x3fdd1758e0000000);
  }
  return;
}



// ===== 00bb3e07 FUN_00bb3e07

/* AI guess (low): Obj_SetKeyAndFlag - sets key fields and flag bit */

void FUN_00bb3e07(int param_1,int param_2,int param_3,int param_4,undefined4 *param_5)

{
  if ((param_1 != 0) && (param_2 != 0)) {
    if (param_3 != 0) {
      *(int *)(param_2 + 0x30) = param_3;
    }
    if (param_5 != (undefined4 *)0x0) {
      *(undefined4 *)(param_2 + 0x34) = *param_5;
      *(undefined4 *)(param_2 + 0x38) = param_5[1];
      *(undefined2 *)(param_2 + 0x3c) = *(undefined2 *)(param_5 + 2);
      if (param_4 == 0) {
        param_4 = 1;
      }
    }
    *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 0x10;
    *(undefined2 *)(param_2 + 0x16) = (undefined2)param_4;
  }
  return;
}



// ===== 00bb3e87 FUN_00bb3e87

/* AI guess (low): Unk_Leaf_00bb3e87 - Small leaf, no callees or strings */

void FUN_00bb3e87(int *param_1,int *param_2)

{
  *param_1 = *param_2;
  param_1[1] = (int)param_2;
  *(int **)(*param_2 + 4) = param_1;
  *param_2 = (int)param_1;
  return;
}



// ===== 00bb3ed4 FUN_00bb3ed4

/* AI guess (low): Pair6_Init - Initializes six fields from two parameters */

void FUN_00bb3ed4(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  param_1[1] = 0;
  *param_1 = param_2;
  param_1[2] = param_3;
  param_1[3] = param_3;
  param_1[4] = param_2;
  param_1[5] = param_3;
  return;
}



// ===== 00bb3f0d FUN_00bb3f0d

/* AI guess (low): Obj_ProcessCopy - Copies data with helper */

int FUN_00bb3f0d(int *param_1,uint param_2)

{
  void *_Src;
  void *_Dst;
  int iVar1;
  
  if ((uint)param_1[2] < param_2) {
    _Src = (void *)*param_1;
    if (_Src == (void *)param_1[4]) {
      *param_1 = 0;
    }
    if ((uint)param_1[3] < param_2) {
      param_1[3] = param_2;
    }
    iVar1 = param_1[1] + param_1[2] + param_1[3];
    param_1[3] = param_1[3] * 2;
    _Dst = (void *)Wrap_Unk_00427680(*param_1,iVar1);
    if (_Dst == (void *)0x0) {
      iVar1 = param_1[1] + param_2;
      param_1[3] = (uint)param_1[3] >> 1;
      _Dst = (void *)Wrap_Unk_00427680(*param_1,iVar1);
      if (_Dst == (void *)0x0) {
        *param_1 = (int)_Src;
        return 0;
      }
    }
    if (_Src == (void *)param_1[4]) {
      memcpy(_Dst,_Src,param_1[1]);
    }
    *param_1 = (int)_Dst;
    param_1[2] = iVar1 - param_1[1];
  }
  return param_1[1] + *param_1;
}



// ===== 00bb3f9b FUN_00bb3f9b

/* AI guess (low): Buf_ConsumeBytes - adjusts buffer offsets after consume */

void FUN_00bb3f9b(int *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = (param_2 - *param_1) - param_1[1];
  param_1[2] = param_1[2] - iVar1;
  param_1[1] = param_1[1] + iVar1;
  return;
}



// ===== 00bb3fb5 FUN_00bb3fb5

/* AI guess (low): Unk_BitShiftCopy - Bit shift copy loop */

void FUN_00bb3fb5(uint *param_1,int param_2,uint *param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  byte bVar3;
  uint uVar4;
  short sVar5;
  
  param_4 = param_4 + -1;
  if (-1 < param_4) {
    do {
      uVar2 = *param_3;
      param_3 = param_3 + 1;
      uVar4 = 0;
      if (uVar2 != 0) {
        uVar4 = 0;
        if (uVar2 * 2 != 0) {
          iVar1 = (((uVar2 & 0x7fffffff) >> 0x17) - 0x97) + param_2;
          bVar3 = (byte)iVar1;
          uVar4 = uVar2 * 2 & 0xfffffe | 0x1000000;
          sVar5 = (short)iVar1;
          if (sVar5 < 1) {
            if (sVar5 < 0) {
              if (sVar5 < -0x18) {
                uVar4 = 0;
              }
              else {
                uVar4 = (int)uVar4 >> (-bVar3 & 0x1f);
              }
            }
          }
          else if (sVar5 < 8) {
            uVar4 = uVar4 << (bVar3 & 0x1f);
          }
          else {
            uVar4 = 0x7fffffff;
          }
          if ((int)uVar2 < 0) {
            uVar4 = -uVar4;
          }
        }
      }
      *param_1 = uVar4;
      param_1 = param_1 + 1;
      param_4 = param_4 + -1;
    } while (-1 < param_4);
  }
  return;
}



// ===== 00bb417a FUN_00bb417a

/* AI guess (low): Buffer_FreeOrRelease - Frees direct buffer or calls release helper */

void FUN_00bb417a(int *param_1,undefined4 param_2)

{
  if (param_1 != (int *)0x0) {
    if (*param_1 == 0) {
      SafeFree_Object(param_2);
    }
    else {
      FUN_00b868c7(param_1[1],param_2);
    }
  }
  return;
}



// ===== 00bb4289 FUN_00bb4289

/* AI guess (low): Mask_MergeBitsQuad - Bitwise blend of four dwords with masks */

void FUN_00bb4289(uint *param_1,uint param_2,uint param_3,uint param_4,uint param_5,uint param_6,
                 uint param_7,uint param_8,uint param_9,uint param_10,uint param_11,uint param_12,
                 uint param_13)

{
  *param_1 = ~param_10 & param_2 | param_6 & param_10;
  param_1[1] = ~param_11 & param_3 | param_7 & param_11;
  param_1[2] = ~param_12 & param_4 | param_8 & param_12;
  param_1[3] = ~param_13 & param_5 | param_9 & param_13;
  return;
}



// ===== 00bb42de FUN_00bb42de

/* AI guess (low): Obj_ProcessFloats - Processes float arguments */

undefined4 *
FUN_00bb42de(undefined4 *param_1,float param_2,float param_3,float param_4,float param_5,
            float param_6,float param_7,float param_8,float param_9)

{
  undefined4 uVar1;
  
  if (param_6 == param_2) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = 0;
  }
  *param_1 = uVar1;
  if (param_7 == param_3) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = 0;
  }
  param_1[1] = uVar1;
  if (param_8 == param_4) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = 0;
  }
  param_1[2] = uVar1;
  if (param_9 == param_5) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = 0;
  }
  param_1[3] = uVar1;
  return param_1;
}



// ===== 00bb44a0 FUN_00bb44a0

/* AI guess (low): Vec4_ScaleAddPairs - scales and adds four float components */

void FUN_00bb44a0(float *param_1,float param_2,float param_3,float param_4,float param_5,
                 float param_6,float param_7,float param_8,float param_9,float param_10,
                 float param_11,float param_12,float param_13)

{
  *param_1 = param_6 * param_2 + param_10;
  param_1[1] = param_7 * param_3 + param_11;
  param_1[2] = param_8 * param_4 + param_12;
  param_1[3] = param_9 * param_5 + param_13;
  return;
}



// ===== 00bb4873 FUN_00bb4873

/* AI guess (low): Obj_ProcessFloatsB - Processes float arguments */

void FUN_00bb4873(float *param_1,float param_2,float param_3,undefined4 param_4,undefined4 param_5,
                 float param_6,float param_7)

{
  float fVar1;
  
  fVar1 = param_6 * param_2 + param_7 * param_3;
  param_1[3] = fVar1;
  param_1[2] = fVar1;
  param_1[1] = fVar1;
  *param_1 = fVar1;
  return;
}



// ===== 00bb4915 FUN_00bb4915

/* AI guess (low): Init_BufferObject1A0 - Zeroes 0x1a0 struct and allocates buffer */

void FUN_00bb4915(undefined4 param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  memset(param_2,0,0x1a0);
  *param_2 = param_1;
  uVar1 = FUN_00427700(0x1000);
  param_2[0x49] = uVar1;
  FUN_00bb65a4(1,param_2 + 0x60);
  param_2[0x66] = 0;
  param_2[0x67] = 0;
  param_2[0x4a] = 0;
  param_2[0x4b] = 0;
  return;
}



// ===== 00bb4ab2 FUN_00bb4ab2

/* AI guess (low): Table_GetPackedEntry - Table lookup returns packed 16-bit pair */

undefined4 FUN_00bb4ab2(int param_1,undefined4 param_2)

{
  undefined1 *puVar1;
  int iVar2;
  
  iVar2 = Table_LookupCodeRange(param_1,param_2);
  if ((int)(uint)*(ushort *)(param_1 + 0x170) <= iVar2) {
    iVar2 = *(ushort *)(param_1 + 0x170) - 1;
  }
  puVar1 = (undefined1 *)(*(int *)(param_1 + 0x130) + iVar2 * 4);
  return CONCAT22((short)((uint)puVar1 >> 0x10),CONCAT11(*puVar1,puVar1[1]));
}



// ===== 00bb4cb1 FUN_00bb4cb1

/* AI guess (low): Records_SubtractOffset - subtracts helper value from record fields */

undefined4 FUN_00bb4cb1(undefined4 param_1,int param_2,int param_3)

{
  short *psVar1;
  short sVar2;
  int iVar3;
  
  iVar3 = 0;
  if (0 < param_3) {
    do {
      psVar1 = (short *)(param_2 + iVar3 * 8);
      sVar2 = Math_RoundDoubleToInt64();
      *psVar1 = *psVar1 - sVar2;
      iVar3 = iVar3 + 1;
    } while (iVar3 < param_3);
  }
  return 0;
}



// ===== 00bb4cf2 FUN_00bb4cf2

/* AI guess (low): Stream_AllocChunkRing - allocates chunk ring buffers with size caps */

int FUN_00bb4cf2(int *param_1,int param_2,uint *param_3)

{
  undefined1 *puVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  ushort uVar6;
  ushort uVar7;
  ushort uVar8;
  undefined4 *puVar9;
  int iVar10;
  uint uVar11;
  undefined4 *puVar12;
  undefined4 uVar13;
  int local_c;
  uint local_8;
  
  *param_3 = 0;
  local_8 = 0;
  local_c = 0;
  puVar1 = (undefined1 *)(param_1[4] + param_2 * 4);
  uVar7 = CONCAT11(*puVar1,puVar1[1]);
  uVar8 = CONCAT11(puVar1[2],puVar1[3]);
  uVar2 = puVar1[4];
  uVar3 = puVar1[5];
  uVar4 = puVar1[6];
  uVar5 = puVar1[7];
  puVar12 = DAT_019897f0;
  if (DAT_019897f0 == (undefined4 *)&DAT_019897f8) {
LAB_00bb4d7c:
    puVar12 = (undefined4 *)0x0;
    if (param_1[0x49] == 0) {
      return 0;
    }
    local_8 = param_1[0x48];
    if (local_8 == 0) {
      local_8 = 0x4000;
    }
    if (local_c + local_8 < 0x8001) {
LAB_00bb4e0c:
      puVar12 = (undefined4 *)FUN_00427700(0x18);
      if (puVar12 == (undefined4 *)0x0) {
        return 0;
      }
      iVar10 = FUN_00427700(local_8);
      puVar12[5] = iVar10;
      if (iVar10 != 0) {
        iVar10 = *param_1;
        *(undefined2 *)((int)puVar12 + 0xe) = 0;
        puVar12[2] = iVar10;
        *(ushort *)(puVar12 + 3) = uVar7;
        *(undefined2 *)(puVar12 + 4) = (undefined2)local_8;
        ListHead_InitSelfLinks(puVar12);
        goto LAB_00bb4e52;
      }
    }
    else {
      do {
        puVar9 = DAT_019897fc;
        ListUnlinkNode(DAT_019897fc);
        uVar6 = *(ushort *)(puVar9 + 4);
        local_c = local_c - (uint)uVar6;
        if ((puVar12 == (undefined4 *)0x0) && (local_8 <= uVar6)) {
          puVar9[2] = *param_1;
          *(ushort *)(puVar9 + 3) = uVar7;
          *(ushort *)((int)puVar9 + 0xe) = uVar6;
          ListHead_InitSelfLinks(puVar9);
          puVar12 = puVar9;
        }
        else {
          SafeFree_Object(puVar9[5]);
          SafeFree_Object(puVar9);
        }
      } while (0x8000 < local_c + local_8);
      if (puVar12 == (undefined4 *)0x0) goto LAB_00bb4e0c;
// ===== 00bb4ef2 FUN_00bb4ef2

/* AI guess (low): Unk_CopyBuffer_00bb4ef2 - Buffer copy via memcpy and helper */

int FUN_00bb4ef2(int *param_1,int param_2,uint *param_3)

{
  undefined1 *puVar1;
  int iVar2;
  uint _Size;
  int iVar3;
  
  *param_3 = 0;
  if (*(int *)(*param_1 + 0x10) != 0) {
    iVar2 = FUN_00bb4cf2(param_1,param_2,param_3);
    return iVar2;
  }
  if (*(short *)((int)param_1 + 0x162) == 1) {
    param_2 = Read_Be32_FromEax();
    iVar2 = Read_Be32_FromEax();
  }
  else {
    puVar1 = (undefined1 *)(param_1[4] + param_2 * 2);
    param_2 = (uint)CONCAT11(*puVar1,puVar1[1]) * 2;
    iVar2 = (uint)CONCAT11(puVar1[2],puVar1[3]) * 2;
  }
  if (param_2 < iVar2) {
    _Size = iVar2 - param_2;
    if ((uint)param_1[0x4b] < _Size) {
      iVar2 = param_1[0x4a];
      iVar3 = (((int)_Size >> 8) + 1) * 0x100;
      if (iVar2 != 0) {
        SafeFree_Object(iVar2);
        param_1[0x4b] = 0;
      }
      iVar2 = FUN_00427700(iVar3);
      param_1[0x4a] = iVar2;
      if (iVar2 == 0) goto LAB_00bb4fca;
      param_1[0x4b] = iVar3;
    }
    if (*(int *)(*param_1 + 0x2c) == 0) {
      iVar2 = Buf_ReadRangeChecked(*param_1 + 0x14,param_1[2] + param_2,_Size,param_1[0x4a]);
      if (iVar2 < 0) goto LAB_00bb4fca;
    }
    else {
      memcpy((void *)param_1[0x4a],(void *)(param_1[1] + param_2),_Size);
    }
    *param_3 = _Size;
    iVar2 = param_1[0x4a];
  }
  else {
LAB_00bb4fca:
    iVar2 = 0;
  }
  return iVar2;
}



// ===== 00bb5018 FUN_00bb5018

/* AI guess (low): Font_ParseTableRecords - parses font table tags */

undefined4 FUN_00bb5018(int *param_1,int param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  int *piVar3;
  short sVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  undefined1 *puVar10;
  int *piVar11;
  undefined4 uVar12;
  ushort uVar13;
  undefined1 *puVar14;
  int iVar15;
  uint uVar16;
  int *piVar17;
  int local_c;
  uint local_8;
  
  piVar3 = param_1;
  uVar5 = (int)(short)((ushort)*(byte *)(param_2 + 4) << 8) | (uint)*(byte *)(param_2 + 5);
  local_c = 0;
  if (0 < (int)uVar5) {
    param_1 = (int *)(param_2 + 0xc);
    do {
      iVar6 = Read_Be32_FromEax();
      iVar7 = Read_Be32_FromEax();
      iVar15 = iVar6 + param_2;
      iVar8 = strncmp((char *)param_1,"name",4);
      if (iVar8 == 0) {
        local_8 = 0;
        uVar9 = (uint)CONCAT11(*(undefined1 *)(iVar15 + 2),*(undefined1 *)(iVar15 + 3));
        puVar14 = (undefined1 *)(iVar15 + 6);
        if (uVar9 != 0) {
          puVar10 = (undefined1 *)(iVar15 + 0x11);
LAB_00bb50af:
          uVar13 = CONCAT11(puVar10[-3],puVar10[-2]) >> 1;
          uVar16 = (uint)uVar13;
          if (((CONCAT11(*puVar14,puVar10[-10]) != 3) ||
              ((CONCAT11(puVar10[-7],puVar10[-6]) & 0x3ff) != 9)) ||
             (CONCAT11(puVar10[-5],puVar10[-4]) != 1)) goto LAB_00bb50f8;
          if (0x12 < uVar13) {
            uVar16 = 0x12;
          }
          piVar11 = piVar3 + 0x4f;
          if (uVar16 != 0) {
            iVar15 = (uint)CONCAT11(*(undefined1 *)(iVar15 + 4),*(undefined1 *)(iVar15 + 5)) +
                     iVar15 + ((uint)CONCAT11(puVar10[-1],*puVar10) - (int)piVar11);
            do {
              *(ushort *)piVar11 =
                   CONCAT11(*(undefined1 *)(iVar15 + (int)piVar11),
                            *(undefined1 *)(iVar15 + 1 + (int)piVar11));
              piVar11 = (int *)((int)piVar11 + 2);
              uVar16 = uVar16 - 1;
            } while (uVar16 != 0);
          }
          *(undefined2 *)piVar11 = 0;
        }
      }
      else {
        iVar8 = strncmp((char *)param_1,"glyf",4);
        if ((iVar8 == 0) || (iVar8 = strncmp((char *)param_1,"xglf",4), iVar8 == 0)) {
          piVar3[3] = iVar7;
          piVar3[2] = iVar6;
          if (*(int *)(*piVar3 + 0x2c) != 0) {
            piVar3[1] = iVar15;
          }
        }
        else {
          iVar6 = strncmp((char *)param_1,"head",4);
          if (iVar6 == 0) {
            iVar6 = Read_Be32_FromEax();
            if (iVar6 != 0x5f0f3cf5) goto LAB_00bb5440;
// ===== 00bb563e FUN_00bb563e

/* AI guess (low): Math_IntersectLinesParam - line intersection parameter with inverse terms */

undefined4 *
FUN_00bb563e(undefined4 *param_1,float param_2,float param_3,float param_4,float param_5,
            float param_6,float param_7,float param_8,float param_9,float param_10,float param_11,
            float param_12,float param_13,float param_14,float param_15)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  undefined4 *puVar5;
  float fStack00000040;
  float fStack00000044;
  
  fVar2 = param_9 - param_5;
  fStack00000040 =
       (param_15 - param_11) * (param_6 - param_2) - (param_7 - param_3) * (param_14 - param_10);
  fVar3 = (param_3 - param_11) * (param_14 - param_10) -
          (param_15 - param_11) * (param_2 - param_10);
  param_11 = fStack00000040 - 0.0;
  param_14 = -param_11;
  param_15 = -param_11;
  if (param_14 < param_11) {
    param_14 = param_11;
  }
  if (param_15 < param_11) {
    param_15 = param_11;
  }
  if ((1.1920929e-07 < param_14) || (1.1920929e-07 < param_15)) {
    param_14 = fStack00000040;
    param_10 = 0.0;
    param_15 = fStack00000040;
    fStack00000044 = fStack00000040;
    uVar4 = 0;
    do {
      pfVar1 = (float *)((int)&param_14 + uVar4);
      if (ABS(*pfVar1) == INFINITY) {
        if (0.0 <= *pfVar1) {
          param_9 = 0.0;
        }
        else {
          param_9 = -0.0;
        }
LAB_00bb5830:
        *(float *)((int)&param_10 + uVar4) = param_9;
      }
      else if (*pfVar1 == -0.0) {
        *(undefined4 *)((int)&param_10 + uVar4) = 0xff800000;
      }
      else {
        if (*pfVar1 != 0.0) {
          param_9 = 1.0 / *pfVar1;
          goto LAB_00bb5830;
        }
        *(undefined4 *)((int)&param_10 + uVar4) = 0x7f800000;
      }
      uVar4 = uVar4 + 4;
    } while (uVar4 < 0x10);
    puVar5 = &param_10;
    param_10 = fVar3 * param_10 * (param_6 - param_2) + param_2;
    param_11 = fVar3 * param_11 * (param_7 - param_3) + param_3;
    param_12 = fVar3 * param_12 * (param_8 - param_4) + param_4;
    param_13 = fVar3 * param_13 * fVar2 + param_5;
  }
  else {
    fVar3 = fVar3 - 0.0;
    param_10 = -fVar3;
    param_11 = -fVar3;
    if (param_10 < fVar3) {
      param_10 = fVar3;
    }
    if (param_11 < fVar3) {
      param_11 = fVar3;
    }
    if ((1.1920929e-07 < param_10) || (1.1920929e-07 < param_11)) {
      puVar5 = &DAT_00ff41d8;
    }
// ===== 00bb58a8 FUN_00bb58a8

/* AI guess (low): Table_FindAndApply - Finds table entry then applies with argument */

undefined4 FUN_00bb58a8(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  piVar1 = param_1;
  iVar2 = FUN_00bb4ef2(*param_1 + 0x130,param_2,&param_1);
  if (iVar2 == 0) {
    uVar3 = 0xffffffff;
  }
  else {
    uVar3 = FUN_00bb61c0(piVar1,param_2,iVar2,0,param_3);
  }
  return uVar3;
}



// ===== 00bb58e0 FUN_00bb58e0

/* AI guess (low): Unk_FloatMath_bb58e0 - Long float math, no named callees */

undefined4 FUN_00bb58e0(int param_1,int param_2,undefined4 param_3,undefined1 *param_4,int param_5)

{
  undefined1 *puVar1;
  short *psVar2;
  undefined4 *puVar3;
  short sVar4;
  float fVar5;
  short *psVar6;
  short *psVar7;
  uint uVar8;
  int iVar9;
  float *pfVar10;
  int iVar11;
  float10 fVar12;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 extraout_ST1;
  float local_288 [4];
  float local_278 [4];
  float local_268 [4];
  int local_258;
  float local_23c;
  float local_238;
  float local_234;
  float local_228;
  float local_224;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  float local_218;
  float local_214;
  float local_208;
  float local_204;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  float local_1f8;
  float local_1f4;
  float local_1e8;
  float local_1e4;
  float local_1d8;
  float local_1d4;
  float local_1c8;
  float local_1c4;
  float local_1b8;
  float local_1b4;
  float fStack_1b0;
  float fStack_1ac;
  float local_1a8;
  float local_1a4;
  float local_1a0;
  float local_19c;
  undefined4 local_198;
  undefined4 local_194;
  float local_190;
  float local_18c;
  float local_180;
  float fStack_17c;
  float fStack_178;
  float fStack_174;
  float local_170;
  float local_16c;
  float local_160;
  float local_15c;
  float local_158;
  float local_154;
  float local_150;
  float local_14c;
  float local_140;
  float local_13c;
  undefined4 local_130;
  undefined4 local_12c;
  float local_128;
  float local_124;
  float local_118;
  float local_114;
  float local_110;
  float local_10c;
// ===== 00bb61c0 FUN_00bb61c0

/* AI guess (low): Parse_PackedRecordStream - decodes packed record stream with flag bits */

int FUN_00bb61c0(int *param_1,undefined4 param_2,undefined1 *param_3,undefined4 param_4,
                undefined4 param_5)

{
  int *piVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  byte bVar4;
  short sVar5;
  byte bVar6;
  byte bVar7;
  ushort uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  ushort *puVar14;
  byte *pbVar15;
  byte *pbVar16;
  byte *pbVar17;
  int iVar18;
  short *psVar19;
  bool bVar20;
  short local_28;
  uint local_24;
  uint local_20;
  int local_18;
  int local_10;
  uint local_c;
  uint local_8;
  
  local_10 = 0;
  uVar2 = param_3[3];
  uVar3 = param_3[2];
  iVar18 = *param_1;
  pbVar15 = param_3 + 10;
  if (CONCAT11(*param_3,param_3[1]) == -1) {
    while( true ) {
      bVar7 = pbVar15[2];
      bVar6 = pbVar15[1];
      bVar4 = pbVar15[3];
      local_c = 1;
      local_24 = 1;
      local_20 = 1;
      if ((bVar6 & 1) == 0) {
        param_3 = (undefined1 *)(uint)pbVar15[4];
        local_8 = (uint)pbVar15[5];
        pbVar15 = pbVar15 + 6;
      }
      else {
        param_3 = (undefined1 *)(uint)CONCAT11(pbVar15[4],pbVar15[5]);
        local_8 = (uint)CONCAT11(pbVar15[6],pbVar15[7]);
        pbVar15 = pbVar15 + 8;
      }
      if ((bVar6 & 2) != 0) {
        if ((bVar6 & 1) == 0) {
          param_3 = (undefined1 *)(int)(char)param_3;
          local_8 = (uint)(char)local_8;
        }
        else {
          param_3 = (undefined1 *)(int)(short)param_3;
          local_8 = (uint)(short)local_8;
        }
      }
      bVar20 = (bVar6 & 200) != 0;
      if (bVar20) {
        local_c = (int)(short)((ushort)*pbVar15 << 8) | (uint)pbVar15[1];
        pbVar15 = pbVar15 + 2;
      }
      uVar10 = local_c;
      if ((bVar6 & 0xc0) != 0) {
        local_c = (int)(short)((ushort)*pbVar15 << 8) | (uint)pbVar15[1];
        pbVar15 = pbVar15 + 2;
      }
      if ((char)bVar6 < '\0') {
        local_20 = (int)(short)((ushort)*pbVar15 << 8) | (uint)pbVar15[1];
// ===== 00bb65a4 FUN_00bb65a4

/* AI guess (low): Init_SetHeaderZeroTail - sets first dword and zeroes remaining fields */

void FUN_00bb65a4(undefined4 param_1,undefined4 *param_2)

{
  *param_2 = param_1;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  param_2[4] = 0;
  *(undefined1 *)(param_2 + 5) = 0;
  *(undefined1 *)((int)param_2 + 0x15) = 0;
  return;
}



// ===== 00bb663e FUN_00bb663e

/* AI guess (low): Obj_ClearFlagByte14 - clears one flag byte, returns zero */

undefined4 FUN_00bb663e(int param_1)

{
  *(undefined1 *)(param_1 + 0x14) = 0;
  return 0;
}



// ===== 00bb664b FUN_00bb664b

/* AI guess (low): Bitstream_FlushByteFlag - sets high bit on last byte when flagged */

undefined4 FUN_00bb664b(int param_1)

{
  byte *pbVar1;
  
  if (*(char *)(param_1 + 0x14) != '\0') {
    pbVar1 = (byte *)(*(int *)(param_1 + 0x10) + -1 + *(int *)(param_1 + 4));
    *pbVar1 = *pbVar1 | 0x80;
    *(undefined1 *)(param_1 + 0x14) = 0;
  }
  return 0;
}



// ===== 00bb66b8 FUN_00bb66b8

/* AI guess (low): Bitstream_WriteBuffer - writes buffer into bitstream with memcpy */

int FUN_00bb66b8(int param_1,byte *param_2,int param_3,int param_4)

{
  size_t _Size;
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  undefined4 *_Dst;
  undefined4 *puVar4;
  byte *_Dst_00;
  
  _Size = *(size_t *)((int)param_2 + 4);
  if (_Size == 0) {
    iVar2 = 0;
  }
  else {
    if ((param_3 != 0) &&
       ((*(int *)(param_1 + 4) == 0 ||
        ((*(byte *)(*(int *)(param_1 + 0x10) + -1 + *(int *)(param_1 + 4)) & 0x80) != 0)))) {
      param_3 = 0;
    }
    iVar2 = Vec_GrowTwoArrays();
    if (-1 < iVar2) {
      _Dst_00 = (byte *)(*(int *)(param_1 + 0x10) + *(int *)(param_1 + 4));
      _Dst = (undefined4 *)(*(int *)(param_1 + 0xc) + *(int *)(param_1 + 4) * 8);
      if (param_4 == 0) {
        memcpy(_Dst,*(void **)((int)param_2 + 0xc),_Size << 3);
        memcpy(_Dst_00,*(void **)((int)param_2 + 0x10),_Size);
      }
      else {
        puVar4 = (undefined4 *)(*(int *)((int)param_2 + 0xc) + _Size * 8);
        param_4 = _Size - 1;
        pbVar3 = (byte *)(*(int *)((int)param_2 + 0x10) + _Size);
        param_2 = _Dst_00;
        if (-1 < param_4) {
          while( true ) {
            *_Dst = puVar4[-2];
            _Dst[1] = puVar4[-1];
            _Dst = _Dst + 2;
            pbVar3 = pbVar3 + -1;
            param_4 = param_4 + -1;
            *param_2 = *pbVar3;
            if (param_4 < 0) break;
            puVar4 = puVar4 + -2;
            param_2 = param_2 + 1;
          }
        }
        bVar1 = _Dst_00[_Size - 1] & 0xf9 | 1;
        if ((*_Dst_00 & 0x80) != 0) {
          bVar1 = _Dst_00[_Size - 1] & 0xf9 | 0x81;
        }
        _Dst_00[_Size - 1] = bVar1;
      }
      if (param_3 == 0) {
        *_Dst_00 = *_Dst_00 & 0xf8;
      }
      else {
        *_Dst_00 = *_Dst_00 & 0xf9 | 1;
      }
      *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + _Size;
    }
  }
  return iVar2;
}



// ===== 00bb6977 FUN_00bb6977

/* AI guess (low): Sort_MergeRecords32 - merges 0x20-byte records with temporary buffers */

int FUN_00bb6977(code *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *in_EAX;
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined1 local_1a8 [152];
  undefined4 auStack_110 [4];
  undefined4 local_100 [36];
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68 [8];
  undefined4 local_48 [8];
  undefined1 local_28 [24];
  undefined4 local_10;
  undefined4 *local_c;
  int local_8;
  
  local_10 = 0;
  FUN_00bb3ed4(local_28,local_1a8,0xa0);
  auStack_110[2] = *in_EAX;
  local_8 = 0;
  auStack_110[3] = in_EAX[1];
  puVar2 = auStack_110 + 0x22;
  for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar2 = *in_EAX;
    in_EAX = in_EAX + 1;
    puVar2 = puVar2 + 1;
  }
  do {
    iVar3 = 1;
    local_c = auStack_110 + 4;
    while( true ) {
      while (iVar1 = Bezier_IsFlatEnough(), iVar1 != 0) {
        puVar2 = (undefined4 *)FUN_00bb3f0d(local_28,0x20);
        if (puVar2 == (undefined4 *)0x0) {
          iVar1 = -8;
          goto LAB_00bb6aaa;
        }
        iVar6 = 8;
        puVar4 = local_68;
        puVar5 = auStack_110 + 0x22;
        for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
          *puVar5 = *puVar4;
          puVar4 = puVar4 + 1;
          puVar5 = puVar5 + 1;
        }
        puVar4 = local_48;
        puVar5 = puVar2;
        for (; iVar6 != 0; iVar6 = iVar6 + -1) {
          *puVar5 = *puVar4;
          puVar4 = puVar4 + 1;
          puVar5 = puVar5 + 1;
        }
        FUN_00bb3f9b(local_28,puVar2 + 8);
        local_8 = local_8 + 1;
      }
      *local_c = local_70;
      local_c[1] = local_6c;
      iVar3 = iVar3 + 1;
      local_c = local_c + 2;
      if (iVar3 == 0x10) break;
      if (local_8 == 0) goto LAB_00bb6a61;
      iVar6 = FUN_00bb3f0d(local_28,0);
      local_8 = local_8 + -1;
      puVar2 = (undefined4 *)(iVar6 + -0x20);
      puVar4 = auStack_110 + 0x22;
      for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar4 = *puVar2;
        puVar2 = puVar2 + 1;
        puVar4 = puVar4 + 1;
      }
      FUN_00bb3f9b(local_28,(undefined4 *)(iVar6 + -0x20));
// ===== 00bb6abf FUN_00bb6abf

/* AI guess (low): Wrap_ForwardWithDefaults - thin wrapper forwarding with default flags */

void FUN_00bb6abf(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  Buf_AppendRunLength(param_1,param_2,param_3,1,0,1);
  return;
}



// ===== 00bb6ad9 FUN_00bb6ad9

/* AI guess (low): Wrap_CallWithFlags_00bb6ad9 - forwards to FUN_00bb67af with fixed flags */

void FUN_00bb6ad9(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  Buf_AppendRunLength(param_1,param_2,param_3,3,0,1);
  return;
}



// ===== 00bb6af3 FUN_00bb6af3

/* AI guess (low): Image_FilterRows - row filter loop over image data */

void FUN_00bb6af3(int param_1,undefined4 *param_2,int param_3,code *param_4,undefined4 param_5)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 local_98 [33];
  undefined4 local_14;
  int local_10;
  int local_c;
  undefined4 local_8;
  
  local_c = *(int *)(param_1 + 4);
  iVar1 = *(int *)(param_1 + 0x10);
  iVar7 = *(int *)(param_1 + 0xc);
  iVar4 = 0;
  if (*(char *)(param_1 + 0x15) != '\0') {
    param_2 = &DAT_00ff4350;
  }
  local_10 = iVar7;
  if (0 < local_c + -1) {
    do {
      local_8 = 0;
      FUN_00bb6ca5(param_2,iVar7 + iVar4 * 8,local_98 + 0x20,1);
      local_98[0] = local_98[0x20];
      local_98[1] = local_14;
      iVar3 = iVar4 + 1;
      do {
        if ((*(byte *)(iVar3 + iVar1) & 7) == 1) {
          iVar7 = 0;
          do {
            iVar6 = iVar7;
            iVar5 = iVar3;
            iVar4 = iVar5 + 1;
            if ((iVar4 == local_c) || ((*(byte *)(iVar4 + iVar1) & 7) == 0)) {
              bVar2 = true;
            }
            else {
              bVar2 = false;
            }
            iVar7 = iVar6 + 1;
          } while (((iVar7 != 0xf) && (!bVar2)) &&
                  (iVar3 = iVar4, (*(byte *)(iVar4 + iVar1) & 7) == 1));
          FUN_00bb6ca5(param_2,local_10 + (iVar4 - iVar7) * 8,local_98 + 2,iVar7);
          if (((bVar2) && (param_3 == 0)) && ((*(byte *)(iVar5 + iVar1) & 0x80) == 0)) {
            local_8 = 1;
          }
          iVar3 = (*param_4)(param_5,local_98,iVar6 + 2,local_8);
          local_98[0] = local_98[iVar7 * 2];
          local_98[1] = local_98[iVar7 * 2 + 1];
          iVar7 = local_10;
        }
        else {
          FUN_00bb6ca5(param_2,iVar7 + iVar3 * 8,local_98 + 2,3);
          iVar4 = iVar3 + 3;
          if ((iVar4 == local_c) || ((*(byte *)(iVar4 + iVar1) & 7) == 0)) {
            bVar2 = true;
            if ((param_3 == 0) && ((*(byte *)(iVar3 + 2 + iVar1) & 0x80) == 0)) {
              local_8 = 1;
            }
          }
          else {
            bVar2 = false;
          }
          iVar3 = FUN_00bb6977(param_4,param_5,local_8);
          local_98[0] = local_98[6];
          local_98[1] = local_98[7];
        }
        if (iVar3 < 0) {
          return;
        }
        iVar3 = iVar4;
      } while (!bVar2);
// ===== 00bb6c85 FUN_00bb6c85

/* AI guess (low): Class_CopyFromRecord - copies fields from record via helper call */

void FUN_00bb6c85(int param_1,int param_2)

{
  FUN_00bb3fb5(param_1,0x10,param_2,6);
  *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_2 + 0x18);
  return;
}



// ===== 00bb6ca5 FUN_00bb6ca5

/* AI guess (low): Unk_Leaf_00bb6ca5 - Leaf routine, no callees or strings */

void FUN_00bb6ca5(int *param_1,int *param_2,int *param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = param_1[6];
  if (iVar2 == 0) {
    if (param_3 != param_2) {
      memcpy(param_3,param_2,param_4 << 3);
    }
  }
  else {
    iVar4 = param_1[4];
    if (iVar2 < 2) {
      iVar2 = param_1[5];
      param_4 = param_4 + -1;
      if (-1 < param_4) {
        do {
          *param_3 = *param_2 + (iVar4 >> 0xc);
          param_3[1] = param_2[1] + (iVar2 >> 0xc);
          param_2 = param_2 + 2;
          param_3 = param_3 + 2;
          param_4 = param_4 + -1;
        } while (-1 < param_4);
      }
    }
    else {
      iVar4 = iVar4 * 0x10;
      if (iVar2 < 4) {
        iVar2 = param_1[5];
        param_4 = param_4 + -1;
        if (-1 < param_4) {
          do {
            *param_3 = *param_1 * *param_2 + iVar4 >> 0x10;
            param_3[1] = param_2[1] * param_1[3] + iVar2 * 0x10 >> 0x10;
            param_2 = param_2 + 2;
            param_3 = param_3 + 2;
            param_4 = param_4 + -1;
          } while (-1 < param_4);
        }
      }
      else {
        iVar2 = param_1[5];
        param_4 = param_4 + -1;
        if (-1 < param_4) {
          do {
            iVar3 = *param_2;
            *param_3 = param_1[2] * param_2[1] + *param_1 * iVar3 + iVar4 >> 0x10;
            piVar1 = param_2 + 1;
            param_2 = param_2 + 2;
            param_3[1] = param_1[3] * *piVar1 + param_1[1] * iVar3 + iVar2 * 0x10 >> 0x10;
            param_3 = param_3 + 2;
            param_4 = param_4 + -1;
          } while (-1 < param_4);
        }
      }
    }
  }
  return;
}



// ===== 00bb6dbe FUN_00bb6dbe

/* AI guess (low): Rect_ComputeFromTileRange - scales tile coords to rect and orders min and max */

void FUN_00bb6dbe(undefined4 param_1,int param_2,int param_3,int param_4,int param_5,int *param_6)

{
  int iVar1;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  local_14 = param_2 << 4;
  local_10 = param_3 << 4;
  local_c = (param_2 + param_4) * 0x10;
  local_8 = (param_3 + param_5) * 0x10;
  FUN_00bb6ca5(param_1,&local_14,param_6,2);
  iVar1 = *param_6;
  if (param_6[2] < iVar1) {
    *param_6 = param_6[2];
    param_6[2] = iVar1;
  }
  iVar1 = param_6[1];
  if (param_6[3] < iVar1) {
    param_6[1] = param_6[3];
    param_6[3] = iVar1;
  }
  return;
}



// ===== 00bb6ed4 FUN_00bb6ed4

/* AI guess (low): Unk_ProcessTwoD - Two helper calls, no clear purpose */

int FUN_00bb6ed4(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *unaff_ESI;
  
  if (unaff_ESI[2] < param_1) {
    piVar1 = (int *)unaff_ESI[4];
    if (piVar1 == (int *)0x0) {
      piVar1 = (int *)FUN_00427700(0xc);
      if (piVar1 == (int *)0x0) {
        return 0;
      }
      iVar3 = unaff_ESI[1];
      while( true ) {
        iVar2 = FUN_00427700(iVar3);
        piVar1[1] = iVar2;
        if (iVar2 != 0) break;
        if (iVar3 == *unaff_ESI) {
          SafeFree_Object(piVar1);
          return 0;
        }
        iVar3 = iVar3 >> 1;
      }
      *piVar1 = iVar3;
      unaff_ESI[1] = iVar3 * 2;
    }
    else {
      unaff_ESI[4] = piVar1[2];
    }
    piVar1[2] = unaff_ESI[3];
    unaff_ESI[3] = (int)piVar1;
    unaff_ESI[2] = *piVar1;
  }
  unaff_ESI[2] = unaff_ESI[2] - param_1;
  return *(int *)(unaff_ESI[3] + 4) + unaff_ESI[2];
}



// ===== 00bb6f4c FUN_00bb6f4c

/* AI guess (low): Obj_InitIndexedRecord - Initializes indexed record with table and sentinel */

void FUN_00bb6f4c(int param_1,undefined2 param_2)

{
  short sVar1;
  int in_EAX;
  short *in_ECX;
  
  *(undefined2 *)(in_EAX + 8) = param_2;
  *(short **)(in_EAX + 0xc) = in_ECX;
  *(int *)(in_EAX + 0x10) = param_1 + -4;
  *(undefined2 *)(in_EAX + 10) = 1;
  sVar1 = *in_ECX;
  *(undefined4 *)(in_EAX + 0x18) = 0;
  *(int *)(in_EAX + 0x14) = sVar1 * 0x10000 + 0x8000;
  return;
}



// ===== 00bb70b5 FUN_00bb70b5

/* AI guess (low): Wrap_bb6e87 - Calls helpers, purpose unclear */

void FUN_00bb70b5(void)

{
  int unaff_ESI;
  
  if (unaff_ESI != 0) {
    if (DAT_01988f4c == 0) {
      DAT_01988f4c = unaff_ESI;
      return;
    }
    List_FreeAllNodes_00bb6e87();
    List_FreeAllNodes_00bb6e87();
    List_FreeAllNodes_00bb6e87();
    List_FreeAllNodes_00bb6e87();
    if (*(int *)(unaff_ESI + 0xbc) != 0) {
      SafeFree_Object(*(int *)(unaff_ESI + 0xbc));
    }
    if (*(int *)(unaff_ESI + 0xc4) != 0) {
      SafeFree_Object(*(int *)(unaff_ESI + 0xc4));
    }
    SafeFree_Object(unaff_ESI);
  }
  return;
}



// ===== 00bb718d FUN_00bb718d

/* AI guess (low): Unk_Calls_bb6ed4 - Calls helpers, purpose unclear */

undefined4 FUN_00bb718d(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int *piVar5;
  int *piVar6;
  int unaff_EDI;
  
  puVar4 = *(undefined4 **)(unaff_EDI + 0x28);
  puVar1 = *(undefined4 **)(unaff_EDI + 0x20);
  if (puVar4 != puVar1) {
    puVar3 = puVar1;
    if (*(short *)(unaff_EDI + 0x2c) < 0) {
      for (; puVar3 = puVar3 + -1, puVar4 < puVar3; puVar4 = puVar4 + 1) {
        uVar2 = *puVar4;
        *puVar4 = *puVar3;
        *puVar3 = uVar2;
      }
    }
    if (*(int *)(unaff_EDI + 0xa4) == 0) {
      puVar4 = (undefined4 *)FUN_00bb6ed4(0x1c);
      *(undefined4 **)(unaff_EDI + 0xa4) = puVar4;
      if (puVar4 == (undefined4 *)0x0) {
        return 0xfffffff8;
      }
      *puVar4 = 0;
    }
    *(undefined4 *)(unaff_EDI + 0xa4) = **(undefined4 **)(unaff_EDI + 0xa4);
    piVar5 = (int *)FUN_00bb6f4c(puVar1,(int)*(short *)(unaff_EDI + 0x2c));
    piVar6 = *(int **)(unaff_EDI + 0xa0);
    while (*(short *)(piVar5[3] + 2) < *(short *)(piVar6[3] + 2)) {
      piVar6 = (int *)piVar6[1];
    }
    while (*(short *)(*(int *)(*piVar6 + 0xc) + 2) < *(short *)(piVar5[3] + 2)) {
      piVar6 = (int *)*piVar6;
    }
    *piVar5 = *piVar6;
    piVar5[1] = (int)piVar6;
    *(int **)(*piVar6 + 4) = piVar5;
    *piVar6 = (int)piVar5;
    *(int **)(unaff_EDI + 0xa0) = piVar5;
    *(undefined4 *)(unaff_EDI + 0x28) = *(undefined4 *)(unaff_EDI + 0x20);
  }
  return 0;
}



// ===== 00bb73f7 FUN_00bb73f7

/* AI guess (low): Raster_EmitSpanPoints - Steps edges with clamps, emits span points */

int FUN_00bb73f7(int *param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int in_EAX;
  int iVar3;
  int iVar4;
  undefined2 *puVar5;
  bool bVar6;
  int local_14;
  undefined2 local_10;
  int local_c;
  int local_8;
  
  puVar5 = *(undefined2 **)(in_EAX + 0x20);
  iVar3 = 0;
  param_2 = param_2 + -1;
  local_14 = 0;
  local_8 = 0;
  bVar1 = true;
  if (param_2 < 0) {
LAB_00bb7587:
    *(undefined2 **)(in_EAX + 0x20) = puVar5;
    return local_14;
  }
  do {
    iVar2 = local_8;
    local_8 = param_1[1] + 8 >> 4;
    local_c = *param_1 + 8 >> 4;
    if (local_c < -0xc000) {
      local_c = -0xc000;
    }
    else if (0x4000 < local_c) {
      local_c = 0x4000;
    }
    if (local_8 < -0xc000) {
      local_8 = -0xc000;
    }
    else if (0x4000 < local_8) {
      local_8 = 0x4000;
    }
    if (bVar1) {
      bVar1 = false;
    }
    else if (iVar2 != local_8) {
      if (iVar2 < local_8) {
        if ((*(short *)(in_EAX + 6) < local_8) && (iVar2 < *(short *)(in_EAX + 10))) {
LAB_00bb74bc:
          if (local_c < iVar3) {
            bVar6 = SBORROW4(local_c,(int)*(short *)(in_EAX + 8));
            iVar4 = local_c - *(short *)(in_EAX + 8);
          }
          else {
            bVar6 = SBORROW4(iVar3,(int)*(short *)(in_EAX + 8));
            iVar4 = iVar3 - *(short *)(in_EAX + 8);
          }
          if (bVar6 != iVar4 < 0) {
            bVar6 = *(undefined2 **)(in_EAX + 0x24) <= puVar5;
            if ((((bVar6) || (*(short *)(in_EAX + 0x2c) < 1 == iVar2 <= local_8)) ||
                (puVar5 == *(undefined2 **)(in_EAX + 0x28))) ||
               ((iVar3 != (short)puVar5[-2] || (iVar2 != (short)puVar5[-1])))) {
              *(undefined2 **)(in_EAX + 0x20) = puVar5;
              local_14 = FUN_00bb718d();
              if (local_14 < 0) goto LAB_00bb7587;
              if (bVar6) {
                iVar4 = FUN_00bb6ed4(7);
                *(int *)(in_EAX + 0x24) = iVar4;
                if (iVar4 == 0) {
                  local_14 = -8;
                  goto LAB_00bb7587;
                }
                puVar5 = (undefined2 *)FUN_00bb6ed4(*(undefined4 *)(in_EAX + 0x14));
                *(undefined2 **)(in_EAX + 0x28) = puVar5;
              }
              *(ushort *)(in_EAX + 0x2c) = (ushort)(iVar2 < local_8) * 2 + -1;
              local_10 = (undefined2)iVar3;
// ===== 00bb7593 FUN_00bb7593

/* AI guess (low): Wrap_Unk00bb718d - single forwarding call */

void FUN_00bb7593(void)

{
  FUN_00bb718d();
  return;
}



// ===== 00bb75a1 FUN_00bb75a1

/* AI guess (low): Unk_CallsPair_00bb75a1 - Calls two helpers, no strings */

int FUN_00bb75a1(ushort param_1,ushort *param_2)

{
  ushort *puVar1;
  undefined4 *puVar2;
  int in_EAX;
  uint uVar3;
  int iVar4;
  int iVar5;
  ushort uVar6;
  int iVar7;
  int *unaff_ESI;
  int iVar8;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  undefined4 *local_14;
  int local_10;
  uint local_c;
  uint local_8;
  
  local_10 = (-(uint)(in_EAX != 0) & 0x7ffe) + 1;
  unaff_ESI[0x28] = unaff_ESI[0x1a];
  uVar6 = *(ushort *)((int)unaff_ESI + 6);
  local_8 = (uint)uVar6;
  local_c = (uint)(short)unaff_ESI[1];
  puVar2 = (undefined4 *)*unaff_ESI;
  local_1c = (int)*(short *)((int)unaff_ESI + 10) - (int)(short)uVar6;
  iVar8 = (int)(short)unaff_ESI[2] - local_c;
  uVar3 = (local_c ^ (int)local_c >> 0x1f) - ((int)local_c >> 0x1f) & 0x80000007;
  if ((int)uVar3 < 0) {
    uVar3 = (uVar3 - 1 | 0xfffffff8) + 1;
  }
  local_28 = uVar3 - local_c;
  local_24 = ((short)param_1 + 8 >> 4) + (int)(short)uVar6;
  local_20 = iVar8;
  local_18 = (*(code *)*puVar2)(puVar2,&local_28,param_2);
  if (-1 < local_18) {
LAB_00bb76be:
    if ((short)local_8 < *(short *)((int)unaff_ESI + 10)) {
      param_2 = (ushort *)unaff_ESI[0x31];
      Timeline_AdvanceEvents(unaff_ESI,local_8);
      local_14 = (undefined4 *)unaff_ESI[0xc];
      param_1 = 0;
      iVar7 = 0;
      do {
        iVar4 = (int)*(short *)((int)local_14 + 0x16) - local_c;
        iVar5 = iVar7;
        if (iVar7 < iVar4) {
          iVar5 = iVar4;
          if ((iVar8 < iVar4) && (iVar5 = iVar8, (param_1 & (ushort)local_10) == 0))
          goto LAB_00bb7694;
          uVar6 = ((short)iVar5 - (short)iVar7) * 0x10;
          if ((param_1 & (ushort)local_10) != 0) {
            uVar6 = uVar6 | 0xf;
          }
          puVar1 = param_2 + 1;
          *param_2 = uVar6;
          param_2 = puVar1;
          if (iVar8 <= iVar5) goto LAB_00bb7694;
        }
        param_1 = param_1 + *(short *)(local_14 + 2);
        local_14 = (undefined4 *)*local_14;
        iVar7 = iVar5;
      } while( true );
    }
LAB_00bb76cc:
    (*(code *)puVar2[3])(puVar2);
    while ((int *)unaff_ESI[0xc] != unaff_ESI + 0x13) {
      List_PushFreeNode(unaff_ESI);
    }
    while ((int *)unaff_ESI[0x1a] != unaff_ESI + 0x21) {
      List_PushFreeNode(unaff_ESI);
    }
    unaff_ESI[0x28] = (int)(unaff_ESI + 0x21);
// ===== 00bb775a FUN_00bb775a

/* AI guess (low): Obj_ProcessDispatch - Dispatches processing via helpers */

int FUN_00bb775a(int param_1,int *param_2,short *param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  undefined1 local_38 [32];
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  undefined4 local_8;
  
  FUN_00bb980c(local_38,*param_2);
  iVar1 = Obj_AllocAndInit0xCC(&local_8);
  if (-1 < iVar1) {
    local_18 = (int)*param_3;
    local_14 = (int)param_3[1];
    local_10 = param_3[2] + local_18;
    iVar1 = (int)(short)(*(short *)(param_1 + 0x42) + 8 >> 4);
    local_c = param_3[3] + local_14;
    if (local_14 + iVar1 < 0) {
      local_14 = -iVar1;
    }
    else if (*(int *)(*param_2 + 0xc) < local_14 + iVar1) {
      local_14 = *(int *)(*param_2 + 0xc) - iVar1;
    }
    if (*(int *)(*param_2 + 0xc) < local_c + iVar1) {
      local_c = *(int *)(*param_2 + 0xc) - iVar1;
    }
    else if (local_c + iVar1 < 0) {
      local_c = -iVar1;
    }
    iVar1 = Xui_CopyRectAndGrowBuffer();
    if (-1 < iVar1) {
      iVar1 = FUN_00bb6af3(param_4,param_1 + 0x20,1,&LAB_00bb7732,local_8);
      if (-1 < iVar1) {
        iVar1 = FUN_00bb75a1(*(undefined2 *)(param_1 + 0x42),param_5);
      }
    }
    FUN_00bb70b5();
  }
  Stub_NoOp_bb9700(local_38);
  return iVar1;
}



// ===== 00bb7bdc FUN_00bb7bdc

/* AI guess (low): Resource_FreeByType - Frees resource children by type code */

undefined4 FUN_00bb7bdc(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (((param_1 == 0) || (iVar1 = *(int *)(param_1 + 0x1c), iVar1 == 0)) ||
     ((iVar2 = *(int *)(iVar1 + 4), iVar2 != 0x2a && ((iVar2 != 0x71 && (iVar2 != 0x29a)))))) {
    uVar3 = 0xfffffffe;
  }
  else {
    if (*(int *)(iVar1 + 8) != 0) {
      (**(code **)(param_1 + 0x24))(*(undefined4 *)(param_1 + 0x28),*(int *)(iVar1 + 8));
    }
    iVar1 = *(int *)(*(int *)(param_1 + 0x1c) + 0x3c);
    if (iVar1 != 0) {
      (**(code **)(param_1 + 0x24))(*(undefined4 *)(param_1 + 0x28),iVar1);
    }
    iVar1 = *(int *)(*(int *)(param_1 + 0x1c) + 0x38);
    if (iVar1 != 0) {
      (**(code **)(param_1 + 0x24))(*(undefined4 *)(param_1 + 0x28),iVar1);
    }
    iVar1 = *(int *)(*(int *)(param_1 + 0x1c) + 0x30);
    if (iVar1 != 0) {
      (**(code **)(param_1 + 0x24))(*(undefined4 *)(param_1 + 0x28),iVar1);
    }
    (**(code **)(param_1 + 0x24))(*(undefined4 *)(param_1 + 0x28),*(undefined4 *)(param_1 + 0x1c));
    *(undefined4 *)(param_1 + 0x1c) = 0;
    if (iVar2 != 0x71) {
      return 0;
    }
    uVar3 = 0xfffffffd;
  }
  return uVar3;
}



// ===== 00bb7e25 FUN_00bb7e25

/* AI guess (low): Obj_ResetPresetTable - resets state fields from preset lookup table */

void FUN_00bb7e25(void)

{
  int iVar1;
  int unaff_ESI;
  
  *(int *)(unaff_ESI + 0x34) = *(int *)(unaff_ESI + 0x24) * 2;
  *(undefined2 *)(*(int *)(unaff_ESI + 0x3c) + -2 + *(int *)(unaff_ESI + 0x44) * 2) = 0;
  memset(*(void **)(unaff_ESI + 0x3c),0,*(int *)(unaff_ESI + 0x44) * 2 - 2);
  iVar1 = *(int *)(unaff_ESI + 0x7c) * 0xc;
  *(uint *)(unaff_ESI + 0x78) = (uint)*(ushort *)(&DAT_00ff4382 + iVar1);
  *(uint *)(unaff_ESI + 0x84) = (uint)*(ushort *)(&DAT_00ff4380 + iVar1);
  *(uint *)(unaff_ESI + 0x88) = (uint)*(ushort *)(&DAT_00ff4384 + iVar1);
  *(uint *)(unaff_ESI + 0x74) = (uint)*(ushort *)(&DAT_00ff4386 + iVar1);
  *(undefined4 *)(unaff_ESI + 100) = 0;
  *(undefined4 *)(unaff_ESI + 0x54) = 0;
  *(undefined4 *)(unaff_ESI + 0x6c) = 0;
  *(undefined4 *)(unaff_ESI + 0x60) = 0;
  *(undefined4 *)(unaff_ESI + 0x40) = 0;
  *(undefined4 *)(unaff_ESI + 0x70) = 2;
  *(undefined4 *)(unaff_ESI + 0x58) = 2;
  return;
}



// ===== 00bb7e9d FUN_00bb7e9d

/* AI guess (low): Unk_StringBuild - Builds string via helper calls */

char * FUN_00bb7e9d(uint param_1)

{
  uint uVar1;
  char *pcVar2;
  int in_ECX;
  char *pcVar3;
  char *pcVar5;
  char *pcVar4;
  char *pcVar6;
  uint local_14;
  uint local_10;
  uint local_c;
  char local_6;
  char local_5;
  
  local_c = *(uint *)(in_ECX + 0x74);
  uVar1 = *(uint *)(in_ECX + 100);
  pcVar3 = (char *)(*(int *)(in_ECX + 0x30) + uVar1);
  pcVar2 = *(char **)(in_ECX + 0x70);
  if (*(int *)(in_ECX + 0x24) - 0x106U < uVar1) {
    local_14 = (uVar1 - *(int *)(in_ECX + 0x24)) + 0x106;
  }
  else {
    local_14 = 0;
  }
  local_5 = pcVar3[(int)(pcVar2 + -1)];
  local_6 = pcVar3[(int)pcVar2];
  if (*(char **)(in_ECX + 0x84) <= pcVar2) {
    local_c = local_c >> 2;
  }
  local_10 = *(uint *)(in_ECX + 0x88);
  if (*(uint *)(in_ECX + 0x6c) < *(uint *)(in_ECX + 0x88)) {
    local_10 = *(uint *)(in_ECX + 0x6c);
  }
  do {
    pcVar6 = (char *)(*(int *)(in_ECX + 0x30) + param_1);
    if ((((pcVar6[(int)pcVar2] == local_6) && (pcVar6[(int)(pcVar2 + -1)] == local_5)) &&
        (*pcVar6 == *pcVar3)) && (pcVar6[1] == pcVar3[1])) {
      pcVar6 = pcVar6 + 2;
      pcVar5 = pcVar3 + 2;
      while (((((pcVar4 = pcVar5 + 1, *pcVar4 == pcVar6[1] &&
                (pcVar4 = pcVar5 + 2, *pcVar4 == pcVar6[2])) &&
               ((pcVar4 = pcVar5 + 3, *pcVar4 == pcVar6[3] &&
                ((pcVar4 = pcVar5 + 4, *pcVar4 == pcVar6[4] &&
                 (pcVar4 = pcVar5 + 5, *pcVar4 == pcVar6[5])))))) &&
              (pcVar4 = pcVar5 + 6, *pcVar4 == pcVar6[6])) &&
             (pcVar4 = pcVar5 + 7, *pcVar4 == pcVar6[7]))) {
        pcVar4 = pcVar5 + 8;
        pcVar6 = pcVar6 + 8;
        if ((*pcVar4 != *pcVar6) || (pcVar5 = pcVar4, pcVar3 + 0x102 <= pcVar4)) break;
      }
      pcVar4 = pcVar4 + (0x102 - (int)(pcVar3 + 0x102));
      if ((int)pcVar2 < (int)pcVar4) {
        *(uint *)(in_ECX + 0x68) = param_1;
        if ((int)local_10 <= (int)pcVar4) break;
        local_5 = (pcVar3 + (int)pcVar4)[-1];
        local_6 = pcVar3[(int)pcVar4];
        pcVar2 = pcVar4;
      }
    }
    pcVar4 = pcVar2;
    param_1 = (uint)*(ushort *)(*(int *)(in_ECX + 0x38) + (*(uint *)(in_ECX + 0x2c) & param_1) * 2);
    if (param_1 <= local_14) break;
    local_c = local_c - 1;
    pcVar2 = pcVar4;
  } while (local_c != 0);
  pcVar2 = *(char **)(in_ECX + 0x6c);
  if (pcVar4 <= *(char **)(in_ECX + 0x6c)) {
    pcVar2 = pcVar4;
  }
  return pcVar2;
}



// ===== 00bb8b89 FUN_00bb8b89

/* AI guess (low): Ring_CopyRange - copies ring buffer range with index arithmetic */

void FUN_00bb8b89(uint param_1,int *param_2,int param_3)

{
  byte bVar1;
  int *piVar2;
  undefined1 *puVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  byte *pbVar7;
  uint uVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  undefined1 *puStack_14;
  undefined1 *local_10;
  uint local_c;
  byte *local_8;
  
  piVar6 = param_2;
  iVar5 = param_1;
  local_8 = (byte *)*param_2;
  local_c = param_2[1];
  puVar10 = *(undefined1 **)(param_1 + 0x34);
  piVar2 = *(int **)(param_1 + 4);
  param_2 = *(int **)(param_1 + 0x20);
  if (puVar10 < *(undefined1 **)(param_1 + 0x30)) {
    local_10 = *(undefined1 **)(param_1 + 0x30) + (-1 - (int)puVar10);
    param_1 = *(uint *)(param_1 + 0x1c);
  }
  else {
    local_10 = (undefined1 *)(*(int *)(param_1 + 0x2c) - (int)puVar10);
    param_1 = *(uint *)(param_1 + 0x1c);
  }
  do {
    puVar9 = puVar10;
    switch(*piVar2) {
    case 0:
      if (((undefined1 *)0x101 < local_10) && (9 < local_c)) {
        *(int **)(iVar5 + 0x20) = param_2;
        *(uint *)(iVar5 + 0x1c) = param_1;
        piVar6[1] = local_c;
        piVar6[2] = (int)(local_8 + (piVar6[2] - *piVar6));
        *piVar6 = (int)local_8;
        *(undefined1 **)(iVar5 + 0x34) = puVar10;
        param_3 = Inflate_DecodeBlock((char)piVar2[4],*(undefined1 *)((int)piVar2 + 0x11),piVar2[5],
                                      piVar2[6],iVar5,piVar6);
        puVar10 = *(undefined1 **)(iVar5 + 0x34);
        local_8 = (byte *)*piVar6;
        local_c = piVar6[1];
        param_2 = *(int **)(iVar5 + 0x20);
        param_1 = *(uint *)(iVar5 + 0x1c);
        if (puVar10 < *(undefined1 **)(iVar5 + 0x30)) {
          local_10 = *(undefined1 **)(iVar5 + 0x30) + (-1 - (int)puVar10);
        }
        else {
          local_10 = (undefined1 *)(*(int *)(iVar5 + 0x2c) - (int)puVar10);
        }
        if (param_3 != 0) {
          *piVar2 = (uint)(param_3 != 1) * 2 + 7;
          break;
        }
      }
      piVar2[3] = (uint)*(byte *)(piVar2 + 4);
      piVar2[2] = piVar2[5];
      *piVar2 = 1;
    case 1:
      for (; param_1 < (uint)piVar2[3]; param_1 = param_1 + 8) {
        if (local_c == 0) goto code_r0x00bb9014;
        param_3 = 0;
        local_c = local_c - 1;
        param_2 = (int *)((uint)param_2 | (uint)*local_8 << ((byte)param_1 & 0x1f));
        local_8 = local_8 + 1;
      }
      pbVar7 = (byte *)(piVar2[2] + (*(uint *)(&DAT_00ff5810 + piVar2[3] * 4) & (uint)param_2) * 8);
      param_2 = (int *)((uint)param_2 >> (pbVar7[1] & 0x1f));
      param_1 = param_1 - pbVar7[1];
      bVar1 = *pbVar7;
// ===== 00bb90cd FUN_00bb90cd

/* AI guess (low): Wrap_CallVtbl24 - Calls vtable slot 0x24 on context object */

void FUN_00bb90cd(undefined4 param_1,int param_2)

{
  (**(code **)(param_2 + 0x24))(*(undefined4 *)(param_2 + 0x28),param_1);
  return;
}



// ===== 00bb90de FUN_00bb90de

/* AI guess (low): Unk_ComputeBlockPair - large local-array computation with two outputs */

undefined4
FUN_00bb90de(uint *param_1,uint param_2,uint param_3,int param_4,int param_5,int *param_6,
            int param_7,uint *param_8,uint *param_9)

{
  undefined3 uVar1;
  uint *in_EAX;
  int iVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint *puVar8;
  uint uVar9;
  int iVar10;
  byte bVar11;
  int iVar12;
  undefined4 uStack_10c;
  int local_fc [15];
  uint local_c0 [16];
  uint local_80 [17];
  int local_3c;
  int local_38;
  int local_34;
  uint local_30;
  int local_2c;
  uint *local_28;
  uint local_24;
  uint local_20;
  undefined4 local_1c;
  uint local_18;
  uint local_14;
  int local_10;
  uint local_c;
  uint local_8;
  
  local_80[0] = 0;
  local_80[1] = 0;
  local_80[2] = 0;
  local_80[3] = 0;
  local_80[4] = 0;
  local_80[5] = 0;
  local_80[6] = 0;
  local_80[7] = 0;
  local_80[8] = 0;
  local_80[9] = 0;
  local_80[10] = 0;
  local_80[0xb] = 0;
  local_80[0xc] = 0;
  local_80[0xd] = 0;
  local_80[0xe] = 0;
  local_80[0xf] = 0;
  piVar4 = (int *)param_1;
  uVar9 = param_2;
  do {
    local_80[*piVar4] = local_80[*piVar4] + 1;
    piVar4 = piVar4 + 1;
    uVar9 = uVar9 - 1;
  } while (uVar9 != 0);
  if (local_80[0] == param_2) {
    *param_6 = 0;
    *in_EAX = 0;
  }
  else {
    local_8 = *in_EAX;
    uVar5 = 1;
    uVar9 = 0xf;
    do {
      if (local_80[uVar5] != 0) break;
      uVar5 = uVar5 + 1;
    } while (uVar5 < 0x10);
    local_c = uVar5;
    if (*in_EAX < uVar5) {
      local_8 = uVar5;
    }
    do {
// ===== 00bb980c FUN_00bb980c

/* AI guess (low): Ctor_FunctionTable - stores function pointer table in struct */

undefined4 FUN_00bb980c(undefined4 *param_1,undefined4 param_2)

{
  param_1[7] = 0;
  *param_1 = &LAB_00bb9703;
  param_1[2] = &DAT_00bb973e;
  param_1[3] = &DAT_00bb9741;
  param_1[4] = param_2;
  param_1[1] = Compress_EmitRunLength;
  return 0;
}



// ===== 00bb994c FUN_00bb994c

/* AI guess (low): Stats_UpdateHistogram - Updates histogram bins and accumulators; truncated */

void FUN_00bb994c(void)

{
  ushort *puVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int *in_EAX;
  int iVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int in_EDX;
  int *piVar13;
  undefined4 *puVar14;
  short *psVar15;
  int local_20;
  int *local_14;
  ushort *local_10;
  uint local_8;
  
  iVar3 = in_EAX[1];
  local_8 = 0;
  iVar4 = *in_EAX;
  piVar13 = (int *)in_EAX[2];
  iVar12 = *piVar13;
  iVar5 = piVar13[1];
  iVar6 = piVar13[2];
  uVar7 = piVar13[4];
  puVar14 = (undefined4 *)(in_EDX + 0xb34);
  for (iVar9 = 8; iVar9 != 0; iVar9 = iVar9 + -1) {
    *puVar14 = 0;
    puVar14 = puVar14 + 1;
  }
  *(undefined2 *)(iVar4 + 2 + *(int *)(in_EDX + 0xb54 + *(int *)(in_EDX + 0x144c) * 4) * 4) = 0;
  iVar9 = *(int *)(in_EDX + 0x144c) + 1;
  if (iVar9 < 0x23d) {
    local_14 = (int *)(in_EDX + 0xb54 + iVar9 * 4);
    local_20 = 0x23d - iVar9;
    iVar9 = iVar9 + local_20;
    do {
      iVar8 = *local_14;
      iVar10 = iVar8 * 4;
      uVar11 = *(ushort *)(iVar4 + 2 + (uint)*(ushort *)(iVar10 + 2 + iVar4) * 4) + 1;
      if ((int)uVar7 < (int)uVar11) {
        local_8 = local_8 + 1;
        uVar11 = uVar7;
      }
      *(short *)(iVar10 + 2 + iVar4) = (short)uVar11;
      if (iVar8 <= iVar3) {
        psVar15 = (short *)(in_EDX + 0xb34 + uVar11 * 2);
        *psVar15 = *psVar15 + 1;
        local_10 = (ushort *)0x0;
        if (iVar6 <= iVar8) {
          local_10 = *(ushort **)(iVar5 + (iVar8 - iVar6) * 4);
        }
        uVar2 = *(ushort *)(iVar10 + iVar4);
        *(int *)(in_EDX + 0x16a0) =
             *(int *)(in_EDX + 0x16a0) + ((int)local_10 + uVar11) * (uint)uVar2;
        if (iVar12 != 0) {
          *(int *)(in_EDX + 0x16a4) =
               *(int *)(in_EDX + 0x16a4) +
               ((uint)*(ushort *)(iVar10 + 2 + iVar12) + (int)local_10) * (uint)uVar2;
        }
      }
      local_14 = local_14 + 1;
      local_20 = local_20 + -1;
    } while (local_20 != 0);
    if (local_8 != 0) {
      local_10 = (ushort *)(in_EDX + 0xb34 + uVar7 * 2);
      do {
        iVar12 = uVar7 - 1;
        for (psVar15 = (short *)(in_EDX + 0xb34 + iVar12 * 2); *psVar15 == 0; psVar15 = psVar15 + -1
// ===== 00bb9bc7 FUN_00bb9bc7

/* AI guess (low): Bitstream_WriteHuffman - writes variable-length codes into bit buffer (partial)
    */

void FUN_00bb9bc7(void)

{
  ushort uVar1;
  int in_EAX;
  byte bVar2;
  int in_ECX;
  uint uVar3;
  int in_EDX;
  ushort uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iStack_2c;
  int local_1c;
  uint local_18;
  ushort *local_10;
  uint local_c;
  int local_8;
  
  local_18 = 0xffffffff;
  iVar6 = 7;
  iStack_2c = 4;
  if (*(ushort *)(in_ECX + 2) == 0) {
    iVar6 = 0x8a;
    iStack_2c = 3;
  }
  if (-1 < in_EDX) {
    local_10 = (ushort *)(in_ECX + 6);
    local_1c = in_EDX + 1;
    iVar5 = 0;
    local_c = (uint)*(ushort *)(in_ECX + 2);
    do {
      uVar3 = (uint)*local_10;
      local_8 = iVar5 + 1;
      if ((iVar6 <= local_8) || (local_c != uVar3)) {
        if (local_8 < iStack_2c) {
          do {
            uVar7 = (uint)*(ushort *)(in_EAX + 0xa76 + local_c * 4);
            bVar2 = (byte)*(int *)(in_EAX + 0x16b4);
            if ((int)(0x10 - uVar7) < *(int *)(in_EAX + 0x16b4)) {
              uVar4 = *(ushort *)(in_EAX + 0xa74 + local_c * 4);
              *(ushort *)(in_EAX + 0x16b0) = *(ushort *)(in_EAX + 0x16b0) | uVar4 << (bVar2 & 0x1f);
              *(undefined1 *)(*(int *)(in_EAX + 8) + *(int *)(in_EAX + 0x14)) =
                   *(undefined1 *)(in_EAX + 0x16b0);
              *(int *)(in_EAX + 0x14) = *(int *)(in_EAX + 0x14) + 1;
              *(undefined1 *)(*(int *)(in_EAX + 0x14) + *(int *)(in_EAX + 8)) =
                   *(undefined1 *)(in_EAX + 0x16b1);
              *(int *)(in_EAX + 0x14) = *(int *)(in_EAX + 0x14) + 1;
              iVar6 = *(int *)(in_EAX + 0x16b4) + -0x10;
              *(ushort *)(in_EAX + 0x16b0) =
                   uVar4 >> (0x10U - (char)*(int *)(in_EAX + 0x16b4) & 0x1f);
            }
            else {
              iVar6 = *(int *)(in_EAX + 0x16b4);
              *(ushort *)(in_EAX + 0x16b0) =
                   *(ushort *)(in_EAX + 0x16b0) |
                   *(short *)(in_EAX + 0xa74 + local_c * 4) << (bVar2 & 0x1f);
            }
            local_8 = local_8 + -1;
            *(uint *)(in_EAX + 0x16b4) = iVar6 + uVar7;
          } while (local_8 != 0);
        }
        else {
          if (local_c == 0) {
            iVar6 = *(int *)(in_EAX + 0x16b4);
            bVar2 = (byte)iVar6;
            if (local_8 < 0xb) {
              uVar4 = *(ushort *)(in_EAX + 0xaba);
              if ((int)(0x10 - (uint)uVar4) < iVar6) {
                uVar1 = *(ushort *)(in_EAX + 0xab8);
                *(ushort *)(in_EAX + 0x16b0) =
                     *(ushort *)(in_EAX + 0x16b0) | uVar1 << (bVar2 & 0x1f);
                *(undefined1 *)(*(int *)(in_EAX + 8) + *(int *)(in_EAX + 0x14)) =
                     *(undefined1 *)(in_EAX + 0x16b0);
                *(int *)(in_EAX + 0x14) = *(int *)(in_EAX + 0x14) + 1;
// ===== 00bba6e5 FUN_00bba6e5

/* AI guess (low): Audio_ComputeLevelFlag_00bba6e5 - sums ushort tables and sets level flag */

void FUN_00bba6e5(void)

{
  ushort *puVar1;
  int in_ECX;
  uint uVar2;
  int iVar3;
  uint uVar4;
  
  uVar2 = 0;
  uVar4 = 0;
  puVar1 = (ushort *)(in_ECX + 0x8c);
  iVar3 = 7;
  do {
    uVar4 = uVar4 + *puVar1;
    puVar1 = puVar1 + 2;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  puVar1 = (ushort *)(in_ECX + 0xa8);
  iVar3 = 0x79;
  do {
    uVar2 = uVar2 + *puVar1;
    puVar1 = puVar1 + 2;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  puVar1 = (ushort *)(in_ECX + 0x28c);
  iVar3 = 0x80;
  do {
    uVar4 = uVar4 + *puVar1;
    puVar1 = puVar1 + 2;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  *(char *)(in_ECX + 0x1c) = '\x01' - (uVar2 >> 2 < uVar4);
  return;
}



// ===== 00bba899 FUN_00bba899

/* AI guess (low): Ctor_InitSubobjects - Sets vtables and subobject pointers */

void FUN_00bba899(int param_1)

{
  *(undefined2 *)(param_1 + 0x16b0) = 0;
  *(undefined4 *)(param_1 + 0x16b4) = 0;
  *(int *)(param_1 + 0xb10) = param_1 + 0x8c;
  *(int *)(param_1 + 0xb1c) = param_1 + 0x980;
  *(undefined ***)(param_1 + 0xb18) = &PTR_DAT_00ff6290;
  *(undefined ***)(param_1 + 0xb24) = &PTR_DAT_00ff62a4;
  *(int *)(param_1 + 0xb28) = param_1 + 0xa74;
  *(undefined **)(param_1 + 0xb30) = &DAT_00ff62b8;
  *(undefined4 *)(param_1 + 0x16ac) = 8;
  Obj_ClearFourTableArrays();
  return;
}



// ===== 00bbac4c FUN_00bbac4c

/* AI guess (low): Bits_WriteCodewords - bit-packing writer with 16-bit words */

void FUN_00bbac4c(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0x16b4);
  *(ushort *)(param_1 + 0x16b0) =
       *(ushort *)(param_1 + 0x16b0) | (ushort)(2 << ((byte)iVar1 & 0x1f));
  if (iVar1 < 0xe) {
    *(int *)(param_1 + 0x16b4) = iVar1 + 3;
  }
  else {
    *(undefined1 *)(*(int *)(param_1 + 8) + *(int *)(param_1 + 0x14)) =
         *(undefined1 *)(param_1 + 0x16b0);
    *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
    *(undefined1 *)(*(int *)(param_1 + 0x14) + *(int *)(param_1 + 8)) =
         *(undefined1 *)(param_1 + 0x16b1);
    iVar1 = *(int *)(param_1 + 0x16b4);
    *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
    *(int *)(param_1 + 0x16b4) = iVar1 + -0xd;
    *(ushort *)(param_1 + 0x16b0) = 2 >> (0x10U - (char)iVar1 & 0x1f);
  }
  iVar1 = *(int *)(param_1 + 0x16b4);
  *(ushort *)(param_1 + 0x16b0) =
       *(ushort *)(param_1 + 0x16b0) | (ushort)(0 << ((byte)iVar1 & 0x1f));
  if (iVar1 < 10) {
    *(int *)(param_1 + 0x16b4) = iVar1 + 7;
  }
  else {
    *(undefined1 *)(*(int *)(param_1 + 8) + *(int *)(param_1 + 0x14)) =
         *(undefined1 *)(param_1 + 0x16b0);
    *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
    *(undefined1 *)(*(int *)(param_1 + 0x14) + *(int *)(param_1 + 8)) =
         *(undefined1 *)(param_1 + 0x16b1);
    iVar1 = *(int *)(param_1 + 0x16b4);
    *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
    *(int *)(param_1 + 0x16b4) = iVar1 + -9;
    *(ushort *)(param_1 + 0x16b0) = 0 >> (0x10U - (char)iVar1 & 0x1f);
  }
  iVar2 = Bits_FlushByte();
  iVar1 = *(int *)(iVar2 + 0x16b4);
  if ((*(int *)(iVar2 + 0x16ac) - iVar1) + 0xb < 9) {
    *(ushort *)(iVar2 + 0x16b0) = *(ushort *)(iVar2 + 0x16b0) | (ushort)(2 << ((byte)iVar1 & 0x1f));
    if (iVar1 < 0xe) {
      *(int *)(iVar2 + 0x16b4) = iVar1 + 3;
    }
    else {
      *(undefined1 *)(*(int *)(iVar2 + 8) + *(int *)(iVar2 + 0x14)) =
           *(undefined1 *)(iVar2 + 0x16b0);
      *(int *)(iVar2 + 0x14) = *(int *)(iVar2 + 0x14) + 1;
      *(undefined1 *)(*(int *)(iVar2 + 0x14) + *(int *)(iVar2 + 8)) =
           *(undefined1 *)(iVar2 + 0x16b1);
      iVar1 = *(int *)(iVar2 + 0x16b4);
      *(int *)(iVar2 + 0x14) = *(int *)(iVar2 + 0x14) + 1;
      *(int *)(iVar2 + 0x16b4) = iVar1 + -0xd;
      *(ushort *)(iVar2 + 0x16b0) = 2 >> (0x10U - (char)iVar1 & 0x1f);
    }
    iVar1 = *(int *)(iVar2 + 0x16b4);
    *(ushort *)(iVar2 + 0x16b0) = *(ushort *)(iVar2 + 0x16b0) | (ushort)(0 << ((byte)iVar1 & 0x1f));
    if (iVar1 < 10) {
      *(int *)(iVar2 + 0x16b4) = iVar1 + 7;
    }
    else {
      *(undefined1 *)(*(int *)(iVar2 + 8) + *(int *)(iVar2 + 0x14)) =
           *(undefined1 *)(iVar2 + 0x16b0);
      *(int *)(iVar2 + 0x14) = *(int *)(iVar2 + 0x14) + 1;
      *(undefined1 *)(*(int *)(iVar2 + 0x14) + *(int *)(iVar2 + 8)) =
           *(undefined1 *)(iVar2 + 0x16b1);
      iVar1 = *(int *)(iVar2 + 0x16b4);
      *(int *)(iVar2 + 0x14) = *(int *)(iVar2 + 0x14) + 1;
      *(int *)(iVar2 + 0x16b4) = iVar1 + -9;
      *(ushort *)(iVar2 + 0x16b0) = 0 >> (0x10U - (char)iVar1 & 0x1f);
    }
    iVar2 = Bits_FlushByte();
  }
  *(undefined4 *)(iVar2 + 0x16ac) = 7;
// ===== 00bbb930 FUN_00bbb930

/* AI guess (low): Cmp_TupleWithinTolerance - compares tuples within tolerance */

uint FUN_00bbb930(int param_1,int param_2,float param_3)

{
  float *pfVar1;
  float *pfVar2;
  int iVar3;
  
  iVar3 = 0;
  pfVar2 = (float *)(param_1 + 0xc);
  pfVar1 = (float *)(param_2 + 4);
  while( true ) {
    if (param_3 < ABS(pfVar2[-3] - pfVar1[-1])) break;
    if (param_3 < ABS(*(float *)((param_1 - param_2) + (int)pfVar1) - *pfVar1)) break;
    if (param_3 < ABS(pfVar2[-1] - pfVar1[1])) break;
    if (param_3 < ABS(*pfVar2 - pfVar1[2])) break;
    iVar3 = iVar3 + 1;
    pfVar1 = pfVar1 + 4;
    pfVar2 = pfVar2 + 4;
    if (5 < iVar3) {
      return CONCAT31((int3)((uint)pfVar1 >> 8),1);
    }
  }
  return (uint)pfVar1 & 0xffffff00;
}


// ===== 00bbbf60 FUN_00bbbf60

/* AI guess (low): Physics_BuildContactBounds - computes contact bounds from float offsets, partial
   body */

void FUN_00bbbf60(void)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  float in_ECX;
  undefined4 unaff_ESI;
  float *pfVar15;
  float *pfVar16;
  float **ppfStack_a4;
  float *pfStack_a0;
  float fStack_9c;
  float fStack_98;
  float **ppfStack_94;
  undefined1 *puStack_90;
  float fStack_8c;
  float fStack_88;
  undefined1 *puStack_84;
  float *pfStack_80;
  float fStack_7c;
  float fStack_78;
  float *pfStack_74;
  float *pfStack_70;
  float fStack_6c;
  float fStack_68;
  float *pfStack_64;
  undefined4 uStack_60;
  undefined1 auStack_4a [2];
  float local_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  
  uStack_60 = (float *)((int)in_ECX + 0x40);
  pfVar1 = (float *)((int)in_ECX + 0x1c0);
  pfVar2 = (float *)((int)in_ECX + 0x1e0);
  pfVar3 = (float *)((int)in_ECX + 0x200);
  fStack_68 = 1.724196e-38;
  pfStack_64 = pfVar1;
  Math_IntersectTwoPlanes();
  uStack_60 = (float *)((int)in_ECX + 0x50);
  fStack_68 = 1.7241978e-38;
  pfStack_64 = pfVar2;
  Math_IntersectTwoPlanes();
  uStack_60 = (float *)((int)in_ECX + 0x40);
  fStack_68 = 1.7241997e-38;
  pfStack_64 = pfVar3;
  Math_IntersectTwoPlanes();
  uStack_60 = (float *)((int)in_ECX + 0x50);
  fStack_68 = 1.724202e-38;
  pfStack_64 = (float *)((int)in_ECX + 0x220);
  Math_IntersectTwoPlanes();
  local_24 = *(float *)((int)in_ECX + 0x1d4);
  local_20 = *(float *)((int)in_ECX + 0x1d8);
  local_48 = 0.0;
  local_28 = *(float *)((int)in_ECX + 0x1d0);
  local_34 = *pfVar1 + local_28;
// ===== 00bbee60 FUN_00bbee60

/* AI guess (low): Vec8_MinComponent - Minimum of eight float components */

float10 FUN_00bbee60(void)

{
  float fStack00000004;
  float local_58;
  float local_4c;
  float local_40;
  float local_34;
  float local_28;
  float local_1c;
  float local_10;
  float local_4;
  
  Mat4_MultiplyAffine();
  fStack00000004 = 3.4028235e+38;
  if (local_58 < 3.4028235e+38) {
    fStack00000004 = local_58;
  }
  if (local_4c < fStack00000004) {
    fStack00000004 = local_4c;
  }
  if (local_40 < fStack00000004) {
    fStack00000004 = local_40;
  }
  if (local_34 < fStack00000004) {
    fStack00000004 = local_34;
  }
  if (local_28 < fStack00000004) {
    fStack00000004 = local_28;
  }
  if (local_1c < fStack00000004) {
    fStack00000004 = local_1c;
  }
  if (local_10 < fStack00000004) {
    fStack00000004 = local_10;
  }
  if (local_4 < fStack00000004) {
    fStack00000004 = local_4;
  }
  return (float10)fStack00000004;
}



// ===== 00bc0aa0 FUN_00bc0aa0

/* AI guess (low): Obj_ProcessPair - Processes pair via helper */

void FUN_00bc0aa0(int *param_1,uint *param_2)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = Tree_LowerBoundPair(param_2);
  if (iVar1 != *(int *)(in_ECX + 4)) {
    if ((*(uint *)(iVar1 + 0x14) <= param_2[1]) &&
       ((*(uint *)(iVar1 + 0x14) < param_2[1] || (*(uint *)(iVar1 + 0x10) <= *param_2)))) {
      *param_1 = iVar1;
      return;
    }
  }
  *param_1 = *(int *)(in_ECX + 4);
  return;
}



// ===== 00bc0b00 FUN_00bc0b00

/* AI guess (low): Tree_FindNodeOrSentinel - tree lookup returning node or sentinel */

void FUN_00bc0b00(int *param_1,uint *param_2)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = Map_FindLowerBoundKey(param_2);
  if (iVar1 != *(int *)(in_ECX + 4)) {
    if ((*(uint *)(iVar1 + 0x14) <= param_2[1]) &&
       ((*(uint *)(iVar1 + 0x14) < param_2[1] || (*(uint *)(iVar1 + 0x10) <= *param_2)))) {
      *param_1 = iVar1;
      return;
    }
  }
  *param_1 = *(int *)(in_ECX + 4);
  return;
}



// ===== 00bc14d0 FUN_00bc14d0

/* AI guess (low): Vector_EmplaceIter - inserts element into vector and returns iterator */

void FUN_00bc14d0(int *param_1,int param_2,undefined4 param_3)

{
  int in_ECX;
  int iVar1;
  
  iVar1 = *(int *)(in_ECX + 4);
  if ((iVar1 == 0) || (*(int *)(in_ECX + 8) - iVar1 >> 2 == 0)) {
    iVar1 = 0;
  }
  else {
    iVar1 = param_2 - iVar1 >> 2;
  }
  Vec_InsertRangeGrowDword(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 4;
  return;
}



// ===== 00bc1ac0 FUN_00bc1ac0

/* AI guess (low): Wrap_00bc1a60 - Calls FUN_00bc1a60 only */

void FUN_00bc1ac0(void)

{
  int in_ECX;
  
  Tree_DestroyRecursive(*(undefined4 *)(*(int *)(in_ECX + 4) + 4));
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  return;
}



// ===== 00bc1d20 FUN_00bc1d20

/* AI guess (low): Wrap_00bc0bc0 - Calls FUN_00bc0bc0 only */

void FUN_00bc1d20(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = Class_CreateDefaultNode();
  *(int *)(in_ECX + 4) = iVar1;
  *(undefined1 *)(iVar1 + 0x29) = 1;
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// ===== 00bc21c0 FUN_00bc21c0

/* AI guess (low): Math_FmodAbsWrap - CIfmod and abs helper on floats */

undefined4 FUN_00bc21c0(undefined4 param_1,undefined4 param_2,float param_3)

{
  float10 fVar1;
  float10 extraout_ST0;
  float fVar2;
  
  fVar1 = (float10)_CIfmod();
  param_1 = (float)fVar1;
  if (param_1 <= 3.1415927) {
    if (param_1 <= -3.1415927) {
      param_1 = param_1 + 6.2831855;
    }
  }
  else {
    param_1 = param_1 - 6.2831855;
  }
  _CIfmod();
  fVar2 = (float)extraout_ST0;
  if (fVar2 <= 3.1415927) {
    if (fVar2 <= -3.1415927) {
      fVar2 = fVar2 + 6.2831855;
    }
  }
  else {
    fVar2 = fVar2 - 6.2831855;
  }
  if ((param_3 < ABS(param_1 - fVar2)) && ((ABS(param_1 - fVar2) - 6.2831855) + param_3 < 0.0)) {
    return 0;
  }
  return 1;
}



// ===== 00bc24f0 FUN_00bc24f0

/* AI guess (low): Gate_CheckThresholdCached - Cached threshold comparison against scaled value */

undefined1 FUN_00bc24f0(float *param_1,float param_2)

{
  uint3 uVar1;
  float *in_ECX;
  
  if ((0.0 <= in_ECX[2]) && (*param_1 < in_ECX[1] + in_ECX[2])) {
    return *(undefined1 *)(in_ECX + 3);
  }
  in_ECX[2] = *param_1;
  uVar1 = Rand_NextWord();
  if ((float)uVar1 * DAT_0126e4b8 <= *in_ECX * param_2) {
    *(undefined1 *)(in_ECX + 3) = 1;
    return 1;
  }
  *(undefined1 *)(in_ECX + 3) = 0;
  return 0;
}



// ===== 00bc2f10 FUN_00bc2f10

/* AI guess (low): Hash_UpdateSubtable - updates hash tables with transforms */

void FUN_00bc2f10(int param_1,uint param_2,char param_3)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  int *piVar4;
  int *in_ECX;
  int iVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  uint local_c;
  int local_8;
  
  if ((param_1 != 0) && (param_2 != 0)) {
    in_ECX[9] = in_ECX[9] + 1;
    Vec_ResizeIndexTable(param_2);
    if (param_3 == '\0') {
      cVar2 = Hist_AccumulateByteChannels(param_1,param_2);
    }
    else {
      cVar2 = Histogram_CountBytes4(param_1,param_2);
    }
    if (cVar2 == '\0') {
      iVar6 = 0;
      local_8 = 0;
      if (param_3 != '\0') {
        iVar5 = 0x20;
        piVar4 = (int *)(*in_ECX + 0xe08);
        do {
          iVar6 = iVar6 + piVar4[-2] + piVar4[-1] + piVar4[1] + *piVar4;
          iVar5 = iVar5 + -1;
          piVar4 = piVar4 + 4;
        } while (iVar5 != 0);
        local_8 = iVar6;
      }
      local_c = 0;
      do {
        if (*(uint *)(*in_ECX + (local_c * 0x100 + (uint)*(byte *)(param_1 + local_c)) * 4) !=
            param_2) {
          iVar6 = local_c * 0x400 + *in_ECX;
          if ((local_c == 3) && (param_3 != '\0')) {
            *(int *)in_ECX[2] = local_8;
            uVar3 = 4;
            do {
              piVar4 = (int *)(iVar6 + -4 + uVar3);
              piVar8 = (int *)(in_ECX[2] + -4 + uVar3);
              piVar7 = (int *)(in_ECX[2] + uVar3);
              uVar3 = uVar3 + 4;
              *piVar7 = *piVar4 + *piVar8;
            } while (uVar3 < 0x200);
            *(undefined4 *)(in_ECX[2] + 0x200) = 0;
            uVar3 = 0x204;
            do {
              iVar5 = uVar3 - 4;
              piVar4 = (int *)(in_ECX[2] + -4 + uVar3);
              piVar8 = (int *)(in_ECX[2] + uVar3);
              uVar3 = uVar3 + 4;
              *piVar8 = *(int *)(iVar5 + iVar6) + *piVar4;
            } while (uVar3 < 0x400);
          }
          else {
            *(undefined4 *)in_ECX[2] = 0;
            piVar4 = (int *)(iVar6 + 8);
            iVar6 = -iVar6;
            iVar5 = 0x33;
            do {
              iVar1 = iVar6 + -4;
              *(int *)((int)piVar4 + in_ECX[2] + iVar1) =
                   *(int *)((int)piVar4 + in_ECX[2] + -4 + iVar1) + piVar4[-2];
              *(int *)((int)piVar4 + in_ECX[2] + iVar1 + 4) =
                   piVar4[-1] + *(int *)((int)piVar4 + in_ECX[2] + iVar1);
              *(int *)((int)piVar4 + in_ECX[2] + iVar6 + 4) =
                   *(int *)((int)piVar4 + in_ECX[2] + 4 + iVar1) + *piVar4;
              *(int *)((int)piVar4 + in_ECX[2] + iVar6 + 8) =
                   *(int *)((int)piVar4 + in_ECX[2] + iVar6 + 4) + piVar4[1];
// ===== 00bc3110 FUN_00bc3110

/* AI guess (low): Compress_EncodeBlock - compression block encode, hash-chain style */

void FUN_00bc3110(int param_1,uint param_2)

{
  int *piVar1;
  char cVar2;
  uint uVar3;
  int *piVar4;
  int *in_ECX;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  uint local_c;
  
  if ((param_1 != 0) && (param_2 != 0)) {
    in_ECX[9] = in_ECX[9] + 1;
    Vec_ResizeIndexTable(param_2);
    cVar2 = Radix_HistogramBytes(param_1,param_2);
    if (cVar2 == '\0') {
      iVar8 = 0;
      iVar5 = 0x20;
      piVar4 = (int *)(*in_ECX + 0xe08);
      do {
        iVar8 = iVar8 + piVar4[-2] + piVar4[-1] + piVar4[1] + *piVar4;
        iVar5 = iVar5 + -1;
        piVar4 = piVar4 + 4;
      } while (iVar5 != 0);
      local_c = 0;
      do {
        iVar5 = *in_ECX;
        iVar6 = local_c * 0x400 + iVar5;
        if (local_c == 3) {
          if (*(uint *)(iVar5 + 0xc00 + (uint)*(byte *)(param_1 + 3) * 4) == param_2) {
            if (*(byte *)(param_1 + 3) < 0x80) goto LAB_00bc33b1;
            uVar3 = 0;
            if (param_2 != 0) {
              iVar5 = param_2 * 4;
              do {
                *(undefined4 *)(in_ECX[6] + uVar3 * 4) = *(undefined4 *)(in_ECX[4] + -4 + iVar5);
                uVar3 = uVar3 + 1;
                iVar5 = iVar5 + -4;
              } while (uVar3 < param_2);
            }
          }
          else {
            *(int *)in_ECX[2] = iVar8;
            uVar3 = 4;
            do {
              piVar4 = (int *)(iVar6 + -4 + uVar3);
              piVar1 = (int *)(in_ECX[2] + -4 + uVar3);
              piVar9 = (int *)(in_ECX[2] + uVar3);
              uVar3 = uVar3 + 4;
              *piVar9 = *piVar4 + *piVar1;
            } while (uVar3 < 0x200);
            *(undefined4 *)(in_ECX[2] + 0x3fc) = 0;
            iVar5 = 0x3fc;
            iVar10 = 0x7f;
            do {
              piVar4 = (int *)(iVar5 + iVar6);
              piVar1 = (int *)(in_ECX[2] + iVar5);
              iVar5 = iVar5 + -4;
              iVar10 = iVar10 + -1;
              *(int *)(in_ECX[2] + iVar5) = *piVar4 + *piVar1;
            } while (iVar10 != 0);
            uVar3 = 0x208;
            piVar4 = (int *)(iVar6 + 0x208);
            do {
              iVar5 = -iVar6 + -8;
              piVar1 = (int *)((int)piVar4 + in_ECX[2] + iVar5);
              *piVar1 = *piVar1 + piVar4[-2];
              piVar1 = (int *)((int)piVar4 + in_ECX[2] + 4 + iVar5);
              *piVar1 = *piVar1 + piVar4[-1];
              *(int *)(in_ECX[2] + uVar3) = *(int *)(in_ECX[2] + uVar3) + *piVar4;
              piVar1 = (int *)((int)piVar4 + -iVar6 + in_ECX[2] + 4);
              *piVar1 = *piVar1 + piVar4[1];
// ===== 00bc3870 FUN_00bc3870

/* AI guess (low): Sample_RandomSortedFloats - random floats sorted by index */

undefined4 FUN_00bc3870(float param_1,float param_2,uint param_3,undefined4 param_4)

{
  uint3 uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined4 local_40;
  undefined4 local_3c;
  int local_38;
  int local_30;
  int local_28;
  int local_20;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e6c530;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (int)register0x00000010 - 0x50U;
  ExceptionList = &local_c;
  Array_AllocDwordCount(param_3);
  uVar4 = 0;
  uVar5 = 0;
  local_4 = 0;
  if (param_3 != 0) {
    do {
      uVar1 = Rand_NextWord(uVar2);
      *(float *)(local_40 + uVar5 * 4) = (float)uVar1 * DAT_0126e4b8 * (param_2 - param_1) + param_1
      ;
      uVar5 = uVar5 + 1;
    } while (uVar5 < param_3);
  }
  Ringbuf_ResizeHistory();
  local_4 = CONCAT31(local_4._1_3_,1);
  iVar3 = FUN_00bc3110(local_40,local_3c,param_4);
  if (param_3 != 1) {
    do {
      if (*(float *)(local_40 + *(int *)(*(int *)(iVar3 + 0x10) + uVar4 * 4 + 4) * 4) <
          *(float *)(local_40 + *(int *)(*(int *)(iVar3 + 0x10) + uVar4 * 4) * 4)) {
        FUN_00bc3110(local_40,local_3c,param_4);
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < param_3 - 1);
  }
  if (local_20 != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(local_20,DAT_011e86d8);
  }
  if (local_28 != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(local_28,DAT_011e86d8);
  }
  if (local_30 != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(local_30,DAT_011e86d8);
  }
  if (local_38 != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(local_38,DAT_011e86d8);
  }
  if (local_40 != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(local_40,DAT_011e86d8);
  }
  ExceptionList = local_c;
  return 1;
}



// ===== 00bc3be0 FUN_00bc3be0

/* AI guess (low): Sample_SortedRandomIndices - generates random sorted samples */

undefined4 FUN_00bc3be0(int param_1,int param_2,uint param_3,undefined4 param_4)

{
  float fVar1;
  uint3 uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined4 local_48;
  undefined4 local_44;
  int local_40;
  int local_38;
  int local_30;
  int local_28;
  int local_20;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e6c590;
  local_c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (int)register0x00000010 - 0x58U;
  ExceptionList = &local_c;
  Array_AllocDwords(param_3);
  uVar5 = 0;
  local_4 = 0;
  if (param_3 != 0) {
    fVar1 = (float)(param_2 - param_1);
    if (param_2 - param_1 < 0) {
      fVar1 = fVar1 + 4.2949673e+09;
    }
    do {
      uVar2 = Rand_NextWord(uVar3);
      uVar5 = uVar5 + 1;
      local_40 = (int)(longlong)ROUND(fVar1 * (float)uVar2 * DAT_0126e4b8);
      *(int *)(local_48 + -4 + uVar5 * 4) = local_40 + param_1;
    } while (uVar5 < param_3);
  }
  Ringbuf_ResizeHistory();
  local_4 = CONCAT31(local_4._1_3_,1);
  iVar4 = FUN_00bc2f10(local_48,local_44,param_4);
  uVar3 = 0;
  if (param_3 != 1) {
    do {
      if (*(uint *)(local_48 + *(int *)(*(int *)(iVar4 + 0x10) + 4 + uVar3 * 4) * 4) <
          *(uint *)(local_48 + *(int *)(*(int *)(iVar4 + 0x10) + uVar3 * 4) * 4)) {
        FUN_00bc2f10(local_48,local_44,param_4);
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < param_3 - 1);
  }
  if (local_20 != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(local_20,DAT_011e86d8);
  }
  if (local_28 != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(local_28,DAT_011e86d8);
  }
  if (local_30 != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(local_30,DAT_011e86d8);
  }
  if (local_38 != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(local_38,DAT_011e86d8);
  }
  if (local_48 != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(local_48,DAT_011e86d8);
  }
  ExceptionList = local_c;
  return 1;
}


// ===== 00bc3f40 FUN_00bc3f40

/* AI guess (low): Sample_RandomSortedInts - random ints sorted by index */

undefined4 FUN_00bc3f40(int param_1,int param_2,uint param_3,undefined4 param_4)

{
  uint3 uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined4 local_40;
  undefined4 local_3c;
  int local_38;
  int local_30;
  int local_28;
  int local_20;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e6c5f0;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (int)register0x00000010 - 0x50U;
  ExceptionList = &local_c;
  Buf_AllocDwordArray(param_3);
  uVar4 = 0;
  local_4 = 0;
  if (param_3 != 0) {
    do {
      uVar1 = Rand_NextWord(uVar2);
      *(int *)(local_40 + uVar4 * 4) =
           (int)((float)(param_2 - param_1) * (float)uVar1 * DAT_0126e4b8) + param_1;
      uVar4 = uVar4 + 1;
    } while (uVar4 < param_3);
  }
  Ringbuf_ResizeHistory();
  local_4 = CONCAT31(local_4._1_3_,1);
  iVar3 = FUN_00bc2f10(local_40,local_3c,param_4);
  uVar2 = 0;
  if (param_3 != 1) {
    do {
      if (*(int *)(local_40 + *(int *)(*(int *)(iVar3 + 0x10) + 4 + uVar2 * 4) * 4) <
          *(int *)(local_40 + *(int *)(*(int *)(iVar3 + 0x10) + uVar2 * 4) * 4)) {
        FUN_00bc2f10(local_40,local_3c,param_4);
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < param_3 - 1);
  }
  if (local_20 != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(local_20,DAT_011e86d8);
  }
  if (local_28 != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(local_28,DAT_011e86d8);
  }
  if (local_30 != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(local_30,DAT_011e86d8);
  }
  if (local_38 != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(local_38,DAT_011e86d8);
  }
  if (local_40 != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(local_40,DAT_011e86d8);
  }
  ExceptionList = local_c;
  return 1;
}



// ===== 00bc4a10 FUN_00bc4a10

/* AI guess (low): Unk_ClearFieldsI - Field clearing, no callees */

void FUN_00bc4a10(undefined4 *param_1)

{
  undefined4 *in_ECX;
  
  in_ECX[3] = param_1[3];
  in_ECX[4] = param_1[4];
  in_ECX[5] = param_1[5];
  *in_ECX = *param_1;
  in_ECX[1] = param_1[1];
  in_ECX[2] = param_1[2];
  return;
}



// ===== 00bc4cc0 FUN_00bc4cc0

/* AI guess (low): Integrator_ExpBlend - Exponential blend integration over two vectors */

void FUN_00bc4cc0(float param_1,float *param_2,int param_3,float *param_4,float *param_5,int param_6
                 ,int param_7)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  float *pfVar9;
  int iVar10;
  float10 fVar11;
  int local_78;
  float local_58 [7];
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  
  iVar6 = param_6 - (int)param_5;
  iVar8 = param_3 - (int)param_5;
  iVar7 = (int)local_58 - (int)param_5;
  local_58[0] = 0.0;
  local_58[1] = 0.0;
  local_58[2] = 0.0;
  pfVar9 = param_5 + 3;
  local_78 = 3;
  do {
    pfVar1 = (float *)(iVar6 + (int)param_5);
    fVar2 = *(float *)((int)pfVar1 + (param_7 - param_6));
    if (0.0001 < ABS(fVar2)) {
      fVar4 = *pfVar1 / fVar2;
      fVar3 = *param_5;
      fVar11 = (float10)_CIexp();
      fVar5 = (float)fVar11 * (fVar3 - fVar4);
      *(float *)(iVar8 + (int)param_5) = fVar5 + fVar4;
      *(float *)(iVar7 + (int)param_5) = ((fVar3 - fVar4) - fVar5) / fVar2 + fVar4 * param_1;
    }
    else {
      fVar2 = *pfVar1;
      fVar3 = *param_5;
      *(float *)(iVar7 + (int)param_5) = fVar2 * param_1 * 0.5 * param_1 + fVar3 * param_1;
      *(float *)(iVar8 + (int)param_5) = fVar3 + fVar2 * param_1;
    }
    param_5 = param_5 + 1;
    local_78 = local_78 + -1;
  } while (local_78 != 0);
  iVar7 = (param_6 + 0xc) - (int)pfVar9;
  iVar8 = (param_3 + 0xc) - (int)pfVar9;
  iVar6 = (int)local_58 + (0xc - (int)pfVar9);
  iVar10 = 3;
  do {
    pfVar1 = (float *)(iVar7 + (int)pfVar9);
    fVar2 = *(float *)((int)pfVar1 + ((param_7 + 0xc) - (param_6 + 0xc)));
    if (0.0001 < ABS(fVar2)) {
      fVar4 = *pfVar1 / fVar2;
      fVar3 = *pfVar9;
      fVar11 = (float10)_CIexp();
      fVar5 = (float)fVar11 * (fVar3 - fVar4);
      *(float *)(iVar8 + (int)pfVar9) = fVar5 + fVar4;
      *(float *)(iVar6 + (int)pfVar9) = ((fVar3 - fVar4) - fVar5) / fVar2 + fVar4 * param_1;
    }
    else {
      fVar2 = *pfVar1;
      fVar3 = *pfVar9;
      *(float *)(iVar6 + (int)pfVar9) = fVar2 * param_1 * 0.5 * param_1 + fVar3 * param_1;
      *(float *)(iVar8 + (int)pfVar9) = fVar3 + fVar2 * param_1;
    }
    pfVar9 = pfVar9 + 1;
    iVar10 = iVar10 + -1;
// ===== 00bc5900 FUN_00bc5900

/* AI guess (low): Math_LengthFromComponents - Computes length via helper and sqrt */

void FUN_00bc5900(undefined4 param_1,float *param_2,undefined4 param_3,undefined4 param_4,
                 float *param_5,float *param_6,float *param_7)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  local_c = param_2[3];
  local_8 = param_2[4];
  local_4 = param_2[5];
  local_18 = *param_2;
  local_14 = param_2[1];
  local_10 = param_2[2];
  FUN_00bc4cc0(param_1,param_7,param_2,param_5,&local_18,param_3,param_4);
  *param_6 = *param_2 * *param_5 + param_5[3] * param_2[1] + param_2[2] * param_5[6];
  param_6[1] = param_5[4] * param_2[1] + *param_2 * param_5[1] + param_2[2] * param_5[7];
  param_6[2] = param_5[5] * param_2[1] + *param_2 * param_5[2] + param_2[2] * param_5[8];
  param_6[3] = *param_5 * param_2[3] + param_5[3] * param_2[4] + param_5[6] * param_2[5];
  param_6[4] = param_5[4] * param_2[4] + param_2[3] * param_5[1] + param_2[5] * param_5[7];
  param_6[5] = param_5[5] * param_2[4] + param_2[3] * param_5[2] + param_2[5] * param_5[8];
  fVar1 = *param_7;
  fVar2 = param_7[1];
  fVar3 = param_7[2];
  fVar4 = 1.0 / SQRT(fVar1 * fVar1 + fVar2 * fVar2 + fVar3 * fVar3);
  *param_7 = fVar1 * fVar4;
  param_7[1] = fVar2 * fVar4;
  param_7[2] = fVar3 * fVar4;
  fVar1 = param_7[3];
  fVar2 = 1.0 / SQRT(fVar1 * fVar1 + param_7[4] * param_7[4] + param_7[5] * param_7[5]);
  param_7[3] = fVar1 * fVar2;
  param_7[4] = fVar2 * param_7[4];
  param_7[5] = param_7[5] * fVar2;
  param_7[6] = param_7[1] * param_7[5] - param_7[4] * param_7[2];
  param_7[7] = param_7[3] * param_7[2] - param_7[5] * *param_7;
  param_7[8] = param_7[4] * *param_7 - param_7[3] * param_7[1];
  return;
}



// ===== 00bc6f20 FUN_00bc6f20

/* AI guess (low): Class_ReleaseAndFree - cleanup helper then frees owned pointer */

void FUN_00bc6f20(void)

{
  int in_ECX;
  
  List_ClearAndFree_2();
                    /* WARNING: Subroutine does not return */
  Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// ===== 00bc7150 FUN_00bc7150

/* AI guess (low): Obj_InitFromHelperZero - stores helper result and zeroes second field */

void FUN_00bc7150(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = ListNode_InitSelfLinked();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// ===== 00bc71a0 FUN_00bc71a0

/* AI guess (low): Obj_FatalCheck2 - Calls fatal helper on failure */

void FUN_00bc71a0(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(*(int *)(in_ECX + 4),DAT_011e86d8);
  }
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  return;
}



// ===== 00bc7500 FUN_00bc7500

/* AI guess (low): List_InsertBefore - inserts node before list end */

void FUN_00bc7500(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  
  iVar1 = **(int **)(in_ECX + 4);
  iVar2 = Obj_AllocTripleRecord(iVar1,*(undefined4 *)(iVar1 + 4),param_1);
  std::length_error::ctor_dtor(1);
  *(int *)(iVar1 + 4) = iVar2;
  **(int **)(iVar2 + 4) = iVar2;
  return;
}



// ===== 00bc79d0 FUN_00bc79d0

/* AI guess (low): Vec_GetIteratorPos - Computes index of position in vector, returns iterator */

void FUN_00bc79d0(int *param_1,int param_2,undefined4 param_3)

{
  int in_ECX;
  int iVar1;
  
  iVar1 = *(int *)(in_ECX + 4);
  if ((iVar1 == 0) || (*(int *)(in_ECX + 8) - iVar1 >> 2 == 0)) {
    iVar1 = 0;
  }
  else {
    iVar1 = param_2 - iVar1 >> 2;
  }
  Vec_InsertDwordsRange(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 4;
  return;
}



// ===== 00bc7a20 FUN_00bc7a20

/* AI guess (low): Vec_PushBackOrGrow_00bc7a20 - appends dword or grows storage via helper */

void FUN_00bc7a20(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  if ((iVar1 == 0) ||
     ((uint)(*(int *)(in_ECX + 0xc) - iVar1 >> 2) <= (uint)(*(int *)(in_ECX + 8) - iVar1 >> 2))) {
    Vector_InsertRange4_bc75a0(*(undefined4 *)(in_ECX + 8),1,param_1);
    return;
  }
  puVar2 = *(undefined4 **)(in_ECX + 8);
  *puVar2 = *param_1;
  *(undefined4 **)(in_ECX + 8) = puVar2 + 1;
  return;
}



// ===== 00bc83b0 FUN_00bc83b0

/* AI guess (low): Anim_SetInterpolatedPose - Copies end pose or interpolates by ratio helper */

void FUN_00bc83b0(void)

{
  undefined1 *in_ECX;
  float10 fVar1;
  
  *in_ECX = 0;
  if (*(float *)(in_ECX + 8) <= *(float *)(in_ECX + 4)) {
    *(undefined4 *)(in_ECX + 0x10) = *(undefined4 *)(in_ECX + 0x30);
    *(undefined4 *)(in_ECX + 0x14) = *(undefined4 *)(in_ECX + 0x34);
    *(undefined4 *)(in_ECX + 0x18) = *(undefined4 *)(in_ECX + 0x38);
    *(undefined4 *)(in_ECX + 0x1c) = *(undefined4 *)(in_ECX + 0x3c);
    return;
  }
  fVar1 = (float10)AnimCurve_Evaluate(*(float *)(in_ECX + 4) / *(float *)(in_ECX + 8));
  Quat_Slerp(in_ECX + 0x20,in_ECX + 0x30,(float)fVar1);
  return;
}



// ===== 00bc8e20 FUN_00bc8e20

/* AI guess (low): Phys_CheckMotionThreshold - threshold check on position and time delta */

undefined4 FUN_00bc8e20(double param_1,float *param_2,char param_3,float *param_4)

{
  char cVar1;
  int in_ECX;
  char cVar2;
  float fVar3;
  double dVar4;
  float fVar5;
  
  dVar4 = param_1 - *(double *)(in_ECX + 8);
  if ((double)*(float *)(in_ECX + 4) < dVar4) {
    if (((0.01 <= ABS(*param_2 - *(float *)(in_ECX + 0x10))) &&
        (0.01 <= ABS(param_2[1] - *(float *)(in_ECX + 0x14)))) &&
       (0.01 <= ABS(param_2[2] - *(float *)(in_ECX + 0x18)))) {
      *(double *)(in_ECX + 0xb8) = param_1;
    }
    fVar3 = (float)(param_1 - ((double)*(float *)(in_ECX + 0x28) + *(double *)(in_ECX + 0x30)));
    fVar5 = -0.5;
    if ((fVar3 < -0.5) || (fVar5 = 0.5, 0.5 < fVar3)) {
      fVar3 = fVar5;
    }
    fVar5 = *(float *)(in_ECX + 0x44);
    if (((fVar5 < ABS(*param_2 - (*(float *)(in_ECX + 0x1c) * fVar3 + *(float *)(in_ECX + 0x10))))
        || (fVar5 < ABS(param_2[1] - (*(float *)(in_ECX + 0x20) * fVar3 + *(float *)(in_ECX + 0x14))
                       ))) ||
       (fVar5 < ABS(param_2[2] - (*(float *)(in_ECX + 0x24) * fVar3 + *(float *)(in_ECX + 0x18)))))
    goto LAB_00bc90aa;
    if (param_3 != '\0') {
      if (((ABS(*(float *)(in_ECX + 0x1c)) < 0.01) || (ABS(*(float *)(in_ECX + 0x20)) < 0.01)) ||
         (ABS(*(float *)(in_ECX + 0x24)) < 0.01)) {
        cVar2 = '\x01';
      }
      else {
        cVar2 = '\0';
      }
      if (((ABS(*param_4) < 0.01) || (ABS(param_4[1]) < 0.01)) || (ABS(param_4[2]) < 0.01)) {
        cVar1 = '\x01';
      }
      else {
        cVar1 = '\0';
      }
      if (cVar1 != cVar2) goto LAB_00bc90aa;
    }
  }
  if (((dVar4 <= (double)*(float *)(in_ECX + 0x40)) || (1.0 <= param_1 - *(double *)(in_ECX + 0xb8))
      ) && (dVar4 <= 5.0)) {
    if (0.0 < *(double *)(in_ECX + 0xd8)) {
      dVar4 = param_1 - *(double *)(in_ECX + 0xd8);
      *(double *)(in_ECX + 0xe0) = *(double *)(in_ECX + 0xe0) - dVar4;
      *(double *)(in_ECX + 0xf0) = *(double *)(in_ECX + 0xf0) + dVar4;
    }
    *(double *)(in_ECX + 0xd8) = param_1;
    if (*(double *)(in_ECX + 0xe0) <= 0.0) {
      *(undefined8 *)(in_ECX + 0xe0) = 0x3ff0000000000000;
      *(undefined4 *)(in_ECX + 0xe8) = 0;
    }
    return 0;
  }
LAB_00bc90aa:
  *(double *)(in_ECX + 8) = param_1;
  return 1;
}



// ===== 00bc9160 FUN_00bc9160

/* AI guess (low): Sample_RecordTransformHistory - Records transform sample and timing into history
   slot */

void FUN_00bc9160(double param_1,double param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int in_ECX;
  uint uVar4;
  
  *(undefined4 *)(in_ECX + 0x94) = *param_3;
  *(undefined4 *)(in_ECX + 0x98) = param_3[1];
  *(undefined4 *)(in_ECX + 0x9c) = param_3[2];
  *(undefined4 *)(in_ECX + 0xa0) = *param_3;
  *(undefined4 *)(in_ECX + 0xa4) = param_3[1];
  *(undefined4 *)(in_ECX + 0xa8) = param_3[2];
  *(double *)(in_ECX + 0xb0) = param_2;
  *(undefined4 *)(in_ECX + 0xd0) = 0;
  *(undefined4 *)(in_ECX + 0xcc) = *(undefined4 *)(in_ECX + 0x48);
  iVar3 = *(int *)(in_ECX + 0x90);
  *(float *)(*(int *)(in_ECX + 0x80) + iVar3 * 4) = (float)(param_2 - param_1);
  uVar4 = iVar3 + 1;
  *(uint *)(in_ECX + 0x90) = -(uint)(uVar4 != *(uint *)(in_ECX + 0x84)) & uVar4;
  iVar3 = *(int *)(in_ECX + 0xd4);
  *(int *)(in_ECX + 0xd4) = iVar3 + 1;
  uVar1 = param_3[1];
  uVar2 = param_3[2];
  *(undefined4 *)(in_ECX + 0x10) = *param_3;
  *(undefined4 *)(in_ECX + 0x14) = uVar1;
  *(undefined4 *)(in_ECX + 0x18) = uVar2;
  *(undefined4 *)(in_ECX + 0x1c) = *(undefined4 *)(in_ECX + 0x1c);
  *(undefined4 *)(in_ECX + 0x20) = *(undefined4 *)(in_ECX + 0x20);
  *(undefined4 *)(in_ECX + 0x24) = *(undefined4 *)(in_ECX + 0x24);
  *(double *)(in_ECX + 0x30) = param_1;
  *(float *)(in_ECX + 0x28) = (float)(param_2 - param_1);
  *(int *)(in_ECX + 0x38) = iVar3;
  *(undefined4 *)(in_ECX + 0x50) = *(undefined4 *)(in_ECX + 0x10);
  *(undefined4 *)(in_ECX + 0x54) = *(undefined4 *)(in_ECX + 0x14);
  *(undefined4 *)(in_ECX + 0x58) = *(undefined4 *)(in_ECX + 0x18);
  *(undefined4 *)(in_ECX + 0x5c) = *(undefined4 *)(in_ECX + 0x1c);
  *(undefined4 *)(in_ECX + 0x60) = *(undefined4 *)(in_ECX + 0x20);
  *(undefined4 *)(in_ECX + 100) = *(undefined4 *)(in_ECX + 0x24);
  *(undefined8 *)(in_ECX + 0x70) = *(undefined8 *)(in_ECX + 0x30);
  *(undefined4 *)(in_ECX + 0x68) = *(undefined4 *)(in_ECX + 0x28);
  *(undefined4 *)(in_ECX + 0x78) = *(undefined4 *)(in_ECX + 0x38);
  return;
}



// ===== 00bc94a0 FUN_00bc94a0

/* AI guess (low): Track_UpdateRateLimited - rate-limits tracked angle value over time */

undefined4 FUN_00bc94a0(double param_1,float *param_2)

{
  double dVar1;
  float *in_ECX;
  float10 fVar2;
  float fVar3;
  float fVar4;
  
  fVar3 = 0.0;
  dVar1 = *(double *)(in_ECX + 0x10);
  if (0.0001 < ABS((float)(param_1 - dVar1))) {
    fVar2 = (float10)Math_ModFloat(*param_2 - in_ECX[0x25]);
    fVar3 = (float)(fVar2 / (float10)(float)(param_1 - dVar1));
  }
  in_ECX[0x25] = *param_2;
  in_ECX[0x26] = fVar3;
  if ((double)*in_ECX < param_1 - *(double *)(in_ECX + 0x1e)) {
    if (0.01 < *param_2 - in_ECX[0xc]) {
      *(double *)(in_ECX + 0x20) = param_1;
    }
    if (ABS(in_ECX[0xd]) <= 0.034906585 != ABS(fVar3) <= 0.034906585) goto LAB_00bc95c2;
    fVar4 = -0.5;
    fVar3 = (float)(param_1 - ((double)in_ECX[0xe] + *(double *)(in_ECX + 0x10)));
    if ((fVar3 < -0.5) || (fVar4 = 0.5, 0.5 < fVar3)) {
      fVar3 = fVar4;
    }
    fVar2 = (float10)Math_ModFloat(in_ECX[0xd] * fVar3 + in_ECX[0xc]);
    fVar2 = (float10)Math_ModFloat(*param_2 - (float)fVar2);
    if (in_ECX[2] < (float)ABS(fVar2)) goto LAB_00bc95c2;
  }
  if (((param_1 - *(double *)(in_ECX + 0x1e) <= (double)in_ECX[1]) ||
      (1.0 <= param_1 - *(double *)(in_ECX + 0x20))) &&
     (param_1 - *(double *)(in_ECX + 0x1e) <= 5.0)) {
    return 0;
  }
LAB_00bc95c2:
  *(double *)(in_ECX + 0x1e) = param_1;
  return 1;
}



// ===== 00bc9840 FUN_00bc9840

/* AI guess (low): Anim_ShouldUpdateByTime - time threshold check on stored state */

undefined4 FUN_00bc9840(double param_1)

{
  char cVar1;
  float *in_ECX;
  double dVar2;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  dVar2 = param_1 - *(double *)(in_ECX + 0x36);
  if ((double)*in_ECX < dVar2) {
    local_20 = in_ECX[0x14];
    local_1c = in_ECX[0x15];
    local_18 = in_ECX[0x16];
    local_14 = in_ECX[0x17];
    local_30 = 0x3d4ccccd;
    local_2c = 0x3d4ccccd;
    local_28 = 0x3d4ccccd;
    local_24 = 0x3d4ccccd;
    cVar1 = Vec4_WithinTolerance(&local_20,&local_30);
    if (cVar1 == '\0') {
      return 1;
    }
  }
  if (((dVar2 <= (double)in_ECX[3]) || (1.0 <= param_1 - *(double *)(in_ECX + 0x38))) &&
     (dVar2 <= 5.0)) {
    return 0;
  }
  *(double *)(in_ECX + 0x36) = param_1;
  return 1;
}



// ===== 00bc9930 FUN_00bc9930

/* AI guess (low): Anim_RecordSample - stores pose samples and timing into sample buffer */

void FUN_00bc9930(double param_1,double param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int in_ECX;
  uint uVar5;
  float fVar6;
  
  *(undefined4 *)(in_ECX + 0xb0) = *param_3;
  *(undefined4 *)(in_ECX + 0xb4) = param_3[1];
  *(undefined4 *)(in_ECX + 0xb8) = param_3[2];
  *(undefined4 *)(in_ECX + 0xbc) = param_3[3];
  *(undefined4 *)(in_ECX + 0xc0) = *param_3;
  *(undefined4 *)(in_ECX + 0xc4) = param_3[1];
  *(undefined4 *)(in_ECX + 200) = param_3[2];
  *(undefined4 *)(in_ECX + 0xcc) = param_3[3];
  *(double *)(in_ECX + 0xd0) = param_2;
  fVar6 = (float)(param_2 - param_1);
  *(undefined4 *)(in_ECX + 0xe8) = *(undefined4 *)(in_ECX + 8);
  *(undefined4 *)(in_ECX + 0xec) = 0;
  if (fVar6 < 0.0) {
    fVar6 = 0.0;
  }
  iVar4 = *(int *)(in_ECX + 0xa0);
  *(float *)(*(int *)(in_ECX + 0x90) + iVar4 * 4) = fVar6;
  uVar5 = iVar4 + 1;
  *(uint *)(in_ECX + 0xa0) = -(uint)(uVar5 != *(uint *)(in_ECX + 0x94)) & uVar5;
  iVar4 = *(int *)(in_ECX + 0xf0);
  *(int *)(in_ECX + 0xf0) = iVar4 + 1;
  uVar1 = param_3[1];
  uVar2 = param_3[2];
  uVar3 = param_3[3];
  *(undefined4 *)(in_ECX + 0x50) = *param_3;
  *(undefined4 *)(in_ECX + 0x54) = uVar1;
  *(undefined4 *)(in_ECX + 0x58) = uVar2;
  *(undefined4 *)(in_ECX + 0x5c) = uVar3;
  *(undefined4 *)(in_ECX + 0x68) = *(undefined4 *)(in_ECX + 0x68);
  *(undefined4 *)(in_ECX + 0x60) = *(undefined4 *)(in_ECX + 0x60);
  *(undefined4 *)(in_ECX + 100) = *(undefined4 *)(in_ECX + 100);
  *(undefined4 *)(in_ECX + 0x6c) = *(undefined4 *)(in_ECX + 0x6c);
  *(double *)(in_ECX + 0x78) = param_1;
  *(float *)(in_ECX + 0x70) = fVar6;
  *(int *)(in_ECX + 0x80) = iVar4;
  *(undefined4 *)(in_ECX + 0x10) = *(undefined4 *)(in_ECX + 0x50);
  *(undefined4 *)(in_ECX + 0x14) = *(undefined4 *)(in_ECX + 0x54);
  *(undefined4 *)(in_ECX + 0x18) = *(undefined4 *)(in_ECX + 0x58);
  *(undefined4 *)(in_ECX + 0x1c) = *(undefined4 *)(in_ECX + 0x5c);
  *(undefined4 *)(in_ECX + 0x20) = *(undefined4 *)(in_ECX + 0x60);
  *(undefined4 *)(in_ECX + 0x24) = *(undefined4 *)(in_ECX + 100);
  *(undefined4 *)(in_ECX + 0x28) = *(undefined4 *)(in_ECX + 0x68);
  *(undefined4 *)(in_ECX + 0x2c) = *(undefined4 *)(in_ECX + 0x6c);
  *(undefined8 *)(in_ECX + 0x38) = *(undefined8 *)(in_ECX + 0x78);
  *(undefined4 *)(in_ECX + 0x30) = *(undefined4 *)(in_ECX + 0x70);
  *(undefined4 *)(in_ECX + 0x40) = *(undefined4 *)(in_ECX + 0x80);
  return;
}



// ===== 00bc9db0 FUN_00bc9db0

/* AI guess (low): Motion_UpdateInterpolation - Time-based interpolation with stored keyframes */

void FUN_00bc9db0(double param_1,double param_2,float *param_3,float param_4,char param_5,
                 float param_6)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  char cVar5;
  uint uVar6;
  int in_ECX;
  bool bVar7;
  float10 fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  double dVar12;
  double dVar13;
  float fVar14;
  float local_34;
  float local_2c;
  float local_28;
  float local_24;
  undefined4 local_14;
  float local_10;
  float local_c;
  
  local_2c = *param_3;
  local_28 = param_3[1];
  local_24 = param_3[2];
  fVar2 = local_2c - *(float *)(in_ECX + 0x94);
  fVar3 = local_28 - *(float *)(in_ECX + 0x98);
  fVar4 = local_24 - *(float *)(in_ECX + 0x9c);
  if (param_6 == 0.0) {
    iVar1 = *(int *)(in_ECX + 0x90);
    *(float *)(*(int *)(in_ECX + 0x80) + iVar1 * 4) = (float)(param_2 - param_1);
    uVar6 = iVar1 + 1;
    *(uint *)(in_ECX + 0x90) = -(uint)(uVar6 != *(uint *)(in_ECX + 0x84)) & uVar6;
  }
  dVar12 = (double)*(float *)(in_ECX + 0xcc);
  if (param_2 < (double)*(float *)(in_ECX + 0xcc) + *(double *)(in_ECX + 0xb0)) {
    fVar10 = (float)((double)(float)(param_2 - *(double *)(in_ECX + 0xb0)) / dVar12);
    fVar9 = 1.0 - fVar10;
    fVar11 = *(float *)(in_ECX + 0x94) * fVar9 + *(float *)(in_ECX + 0xa0) * fVar10;
    fVar14 = *(float *)(in_ECX + 0x98) * fVar9 + *(float *)(in_ECX + 0xa4) * fVar10;
    fVar9 = *(float *)(in_ECX + 0x9c) * fVar9 + *(float *)(in_ECX + 0xa8) * fVar10;
    if (0.0 < *(double *)(in_ECX + 0xd8)) {
      dVar12 = param_2 - *(double *)(in_ECX + 0xd8);
      *(double *)(in_ECX + 0xe0) = *(double *)(in_ECX + 0xe0) - dVar12;
      *(double *)(in_ECX + 0xf0) = dVar12 + *(double *)(in_ECX + 0xf0);
    }
    *(double *)(in_ECX + 0xd8) = param_2;
    if (*(double *)(in_ECX + 0xe0) <= 0.0) {
      *(undefined8 *)(in_ECX + 0xe0) = 0x3ff0000000000000;
      *(undefined4 *)(in_ECX + 0xe8) = 0;
    }
  }
  else {
    fVar9 = (float)(param_2 -
                   ((double)*(float *)(in_ECX + 0x28) + *(double *)(in_ECX + 0x30) + dVar12));
    if (-0.5 <= fVar9) {
      if (0.5 < fVar9) {
        fVar9 = 0.5;
      }
    }
    else {
      fVar9 = -0.5;
    }
    fVar11 = *(float *)(in_ECX + 0x1c) * fVar9 + *(float *)(in_ECX + 0x10);
    fVar14 = *(float *)(in_ECX + 0x20) * fVar9 + *(float *)(in_ECX + 0x14);
    fVar9 = *(float *)(in_ECX + 0x24) * fVar9 + *(float *)(in_ECX + 0x18);
  }
  *(float *)(in_ECX + 0x9c) = fVar9;
  *(float *)(in_ECX + 0x94) = fVar11;
  *(float *)(in_ECX + 0x98) = fVar14;
  local_34 = (float)(param_2 - *(double *)(in_ECX + 0xb0));
  *(double *)(in_ECX + 0xb0) = param_2;
// ===== 00bca6b0 FUN_00bca6b0

/* AI guess (low): Wrap_CallWithFieldPair - forwards two fields to helper */

void FUN_00bca6b0(void)

{
  int in_ECX;
  
  FUN_00bc9160(*(undefined8 *)(in_ECX + 0x30),*(undefined8 *)(in_ECX + 0xb0),in_ECX + 0x10);
  return;
}



// ===== 00bca6d0 FUN_00bca6d0

/* AI guess (low): Unk_Dispatch_00bca6d0 - Calls three helpers, no strings */

void FUN_00bca6d0(double param_1,undefined4 param_2,undefined4 param_3,float *param_4,float param_5,
                 char param_6,float param_7)

{
  int iVar1;
  double dVar2;
  uint uVar3;
  int in_ECX;
  bool bVar4;
  float10 fVar5;
  float fVar6;
  float fVar7;
  double dVar8;
  float local_8;
  
  dVar2 = (double)CONCAT44(param_3,param_2);
  if (param_7 == 0.0) {
    iVar1 = *(int *)(in_ECX + 0x60);
    *(float *)(*(int *)(in_ECX + 0x50) + iVar1 * 4) = (float)(dVar2 - param_1);
    uVar3 = iVar1 + 1;
    *(uint *)(in_ECX + 0x60) = -(uint)(uVar3 != *(uint *)(in_ECX + 0x54)) & uVar3;
  }
  dVar8 = (double)*(float *)(in_ECX + 0x88);
  if (dVar2 < (double)*(float *)(in_ECX + 0x88) + *(double *)(in_ECX + 0x70)) {
    Angle_LerpShortest(in_ECX + 100,in_ECX + 0x68,
                       (float)((double)(float)(dVar2 - *(double *)(in_ECX + 0x70)) / dVar8));
  }
  else {
    fVar7 = -0.5;
    fVar6 = (float)(dVar2 - ((double)*(float *)(in_ECX + 0x38) + *(double *)(in_ECX + 0x40) + dVar8)
                   );
    if ((fVar6 < -0.5) || (fVar7 = 0.5, 0.5 < fVar6)) {
      fVar6 = fVar7;
    }
    fVar5 = (float10)Math_ModFloat(*(float *)(in_ECX + 0x34) * fVar6 + *(float *)(in_ECX + 0x30));
    local_8 = (float)fVar5;
  }
  *(float *)(in_ECX + 100) = local_8;
  dVar8 = *(double *)(in_ECX + 0x70);
  *(ulonglong *)(in_ECX + 0x70) = CONCAT44(param_3,param_2);
  fVar7 = (float)(param_1 - *(double *)(in_ECX + 0x40));
  fVar6 = 0.0;
  if (0.0001 < ABS(fVar7)) {
    fVar5 = (float10)Math_ModFloat(*param_4 - *(float *)(in_ECX + 0x30));
    fVar6 = (float)(fVar5 / (float10)fVar7);
  }
  *(undefined4 *)(in_ECX + 0x10) = *(undefined4 *)(in_ECX + 0x30);
  *(undefined4 *)(in_ECX + 0x14) = *(undefined4 *)(in_ECX + 0x34);
  *(undefined8 *)(in_ECX + 0x20) = *(undefined8 *)(in_ECX + 0x40);
  *(undefined4 *)(in_ECX + 0x18) = *(undefined4 *)(in_ECX + 0x38);
  *(undefined4 *)(in_ECX + 0x28) = *(undefined4 *)(in_ECX + 0x48);
  iVar1 = *(int *)(in_ECX + 0x90);
  *(int *)(in_ECX + 0x90) = iVar1 + 1;
  *(float *)(in_ECX + 0x30) = *param_4;
  *(float *)(in_ECX + 0x34) = fVar6;
  *(double *)(in_ECX + 0x40) = param_1;
  *(float *)(in_ECX + 0x38) = (float)(dVar2 - param_1);
  *(int *)(in_ECX + 0x48) = iVar1;
  *(float *)(in_ECX + 0x8c) = param_7;
  if (param_6 == '\0') {
    fVar5 = (float10)Stats_MedianVariance(7,0x11);
    *(float *)(in_ECX + 0x8c) = (float)fVar5;
  }
  fVar6 = *(float *)(in_ECX + 0x8c) * 2.8;
  if ((fVar6 < param_5) || (param_5 = fVar6, fVar6 <= 0.15)) {
    if (param_5 < 0.07) {
      param_5 = 0.07;
      goto LAB_00bca938;
    }
    if (param_5 <= 0.15) goto LAB_00bca938;
  }
  param_5 = 0.15;
LAB_00bca938:
  fVar6 = *(float *)(in_ECX + 0x88);
  fVar7 = (float)((double)CONCAT44(param_3,param_2) - dVar8) * 75.0;
  if (fVar6 <= param_5) {
    fVar7 = fVar7 + fVar6;
// ===== 00bca9b0 FUN_00bca9b0

/* AI guess (low): Wrap_ForwardBc96b0 - Forwarding call with 8-byte params */

void FUN_00bca9b0(void)

{
  int in_ECX;
  
  Anim_StartSegment(*(undefined8 *)(in_ECX + 0x40),*(undefined8 *)(in_ECX + 0x70),in_ECX + 0x30);
  return;
}



// ===== 00bca9d0 FUN_00bca9d0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Anim_AdvanceKeyframes - advances keyframe history and interpolates values */

void FUN_00bca9d0(double param_1,double param_2,undefined4 *param_3,float param_4,char param_5,
                 float param_6)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  float fVar5;
  double dVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  uint uVar12;
  int in_ECX;
  bool bVar13;
  float10 fVar14;
  float fVar15;
  float local_28;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  local_28 = (float)(param_2 - param_1);
  if (local_28 < 0.0) {
    local_28 = 0.0;
  }
  if (param_6 != 0.0) {
    iVar7 = *(int *)(in_ECX + 0xa0);
    *(float *)(*(int *)(in_ECX + 0x90) + iVar7 * 4) = local_28;
    uVar12 = iVar7 + 1;
    *(uint *)(in_ECX + 0xa0) = -(uint)(uVar12 != *(uint *)(in_ECX + 0x94)) & uVar12;
  }
  puVar1 = (undefined4 *)(in_ECX + 0xc0);
  if (param_2 < (double)*(float *)(in_ECX + 0xe8) + *(double *)(in_ECX + 0xd0)) {
    Quat_Slerp(in_ECX + 0xb0,puVar1,
               (float)(param_2 - *(double *)(in_ECX + 0xd0)) / *(float *)(in_ECX + 0xe8));
  }
  else {
    local_20 = *puVar1;
    local_1c = *(undefined4 *)(in_ECX + 0xc4);
    local_18 = *(undefined4 *)(in_ECX + 200);
    local_14 = *(undefined4 *)(in_ECX + 0xcc);
  }
  *(undefined4 *)(in_ECX + 0xb0) = local_20;
  *(undefined4 *)(in_ECX + 0xb4) = local_1c;
  *(undefined4 *)(in_ECX + 0xb8) = local_18;
  *(undefined4 *)(in_ECX + 0xbc) = local_14;
  dVar6 = *(double *)(in_ECX + 0xd0);
  *(double *)(in_ECX + 0xd0) = param_2;
  if ((_DAT_0195a2a0 & 1) == 0) {
    _DAT_0195a2a0 = _DAT_0195a2a0 | 1;
    DAT_0195a290 = 0;
    DAT_0195a294 = 0;
    DAT_0195a298 = 0;
    DAT_0195a29c = 0;
  }
  uVar11 = DAT_0195a29c;
  uVar10 = DAT_0195a298;
  uVar9 = DAT_0195a294;
  uVar8 = DAT_0195a290;
  *(undefined4 *)(in_ECX + 0x10) = *(undefined4 *)(in_ECX + 0x50);
  *(undefined4 *)(in_ECX + 0x14) = *(undefined4 *)(in_ECX + 0x54);
  *(undefined4 *)(in_ECX + 0x18) = *(undefined4 *)(in_ECX + 0x58);
  *(undefined4 *)(in_ECX + 0x1c) = *(undefined4 *)(in_ECX + 0x5c);
  *(undefined4 *)(in_ECX + 0x20) = *(undefined4 *)(in_ECX + 0x60);
  *(undefined4 *)(in_ECX + 0x24) = *(undefined4 *)(in_ECX + 100);
  *(undefined4 *)(in_ECX + 0x28) = *(undefined4 *)(in_ECX + 0x68);
  *(undefined4 *)(in_ECX + 0x2c) = *(undefined4 *)(in_ECX + 0x6c);
  *(undefined8 *)(in_ECX + 0x38) = *(undefined8 *)(in_ECX + 0x78);
  *(undefined4 *)(in_ECX + 0x30) = *(undefined4 *)(in_ECX + 0x70);
  *(undefined4 *)(in_ECX + 0x40) = *(undefined4 *)(in_ECX + 0x80);
  iVar7 = *(int *)(in_ECX + 0xf0);
// ===== 00bcad20 FUN_00bcad20

/* AI guess (low): Obj_InitFromPairAndVectors - initializes object fields from two vectors and
   scalars */

void FUN_00bcad20(undefined4 *param_1,undefined4 *param_2,undefined8 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *in_ECX;
  
  FUN_0079c2c0(0x28,0);
  in_ECX[0x35] = 1;
  in_ECX[1] = param_4;
  in_ECX[0x10] = param_5;
  in_ECX[0x11] = param_6;
  in_ECX[0x12] = param_7;
  uVar1 = param_1[1];
  uVar2 = *param_2;
  uVar3 = param_2[1];
  uVar4 = param_2[2];
  uVar5 = param_1[2];
  in_ECX[4] = *param_1;
  in_ECX[5] = uVar1;
  in_ECX[6] = uVar5;
  in_ECX[7] = uVar2;
  in_ECX[8] = uVar3;
  in_ECX[9] = uVar4;
  *(undefined8 *)(in_ECX + 0xc) = param_3;
  in_ECX[10] = 0;
  in_ECX[0xe] = 0;
  in_ECX[0x14] = in_ECX[4];
  in_ECX[0x15] = in_ECX[5];
  in_ECX[0x16] = in_ECX[6];
  in_ECX[0x17] = in_ECX[7];
  in_ECX[0x18] = in_ECX[8];
  in_ECX[0x19] = in_ECX[9];
  *(undefined8 *)(in_ECX + 0x1c) = *(undefined8 *)(in_ECX + 0xc);
  in_ECX[0x1a] = in_ECX[10];
  in_ECX[0x1e] = in_ECX[0xe];
  in_ECX[0x25] = *param_1;
  in_ECX[0x26] = param_1[1];
  in_ECX[0x27] = param_1[2];
  in_ECX[0x28] = *param_1;
  in_ECX[0x29] = param_1[1];
  in_ECX[0x2a] = param_1[2];
  *(undefined8 *)(in_ECX + 0x2c) = param_3;
  *(undefined8 *)(in_ECX + 2) = param_3;
  *(undefined8 *)(in_ECX + 0x2e) = param_3;
  in_ECX[0x33] = in_ECX[0x12];
  *(undefined8 *)(in_ECX + 0x36) = 0xbff0000000000000;
  *(undefined8 *)(in_ECX + 0x38) = 0x3ff0000000000000;
  in_ECX[0x34] = 0;
  in_ECX[0x3a] = 0;
  *(undefined8 *)(in_ECX + 0x3c) = 0;
  in_ECX[0x3e] = 0;
  *in_ECX = 0;
  *(undefined1 *)(in_ECX + 0x30) = 0;
  in_ECX[0x31] = 0;
  in_ECX[0x32] = 0;
  return;
}



// ===== 00bcb1e0 FUN_00bcb1e0

/* AI guess (low): Wrap_Forward_00bcb1e0 - single forwarding call with size 4 */

void FUN_00bcb1e0(undefined4 param_1)

{
  Bitstream_WriteBits(param_1,4);
  return;
}



// ===== 00bcb1f0 FUN_00bcb1f0

/* AI guess (low): Wrap_CallD6a0_4 - forwards constant 4 to helper, no other logic */

void FUN_00bcb1f0(undefined4 param_1)

{
  BitStream_ReadBitsChecked(param_1,4);
  return;
}



// ===== 00bcb210 FUN_00bcb210

/* AI guess (low): Ctor_SetNullType3 - Calls helper with type three */

void FUN_00bcb210(undefined4 param_1)

{
  BitStream_ReadBitsChecked(param_1,3);
  return;
}



// ===== 00bcb760 FUN_00bcb760

/* AI guess (low): Class_ForwardToVirtual44 - forwards two parameters to sub-object virtual */

void FUN_00bcb760(undefined4 param_1,undefined4 param_2)

{
  int in_ECX;
  
  (**(code **)(**(int **)(in_ECX + 4) + 0x44))(*(int **)(in_ECX + 4),param_1,param_2);
  return;
}



// ===== 00bcb7a0 FUN_00bcb7a0

/* AI guess (low): Obj_QueryVirtualValue - returns vfunc 0x34 result or -1 */

undefined4 FUN_00bcb7a0(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0xffffffff;
  }
  uVar1 = (**(code **)(**(int **)(in_ECX + 4) + 0x34))(*(int **)(in_ECX + 4));
  return uVar1;
}



// ===== 00bcbb60 FUN_00bcbb60

/* WARNING: Type propagation algorithm not settling */
/* AI guess (low): Mesh_RecursiveSubdivide - Recursively halves size and subdivides when large */

void FUN_00bcbb60(undefined4 param_1,int param_2,int param_3,undefined4 param_4,int param_5,
                 undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  uint uVar1;
  int in_ECX;
  int *unaff_EBX;
  int iVar2;
  int iVar3;
  undefined4 unaff_ESI;
  uint uVar4;
  uint uStack_68;
  int ****ppppiStack_64;
  int ****ppppiStack_60;
  int iStack_5c;
  int iStack_58;
  int iStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  int ***pppiStack_44;
  int *piStack_20;
  undefined4 *puStack_18;
  int *piStack_14;
  int ****appppiStack_10 [4];
  
  iVar2 = param_5;
  iVar3 = param_5 + -1;
  param_5 = DAT_01279860;
  if (iVar3 <= DAT_01279860) {
    param_5 = iVar3;
  }
  iVar3 = 0;
  if (0 < param_5) {
    do {
      if ((param_2 < 0x21) || (param_3 < 0x21)) break;
      param_2 = param_2 / 2;
      param_3 = param_3 / 2;
      pppiStack_44 = (int ***)param_1;
      iVar2 = iVar2 + -1;
      uStack_48 = 0xbcbbd9;
      FUN_00bccbe0();
      iVar3 = iVar3 + 1;
    } while (iVar3 < param_5);
  }
  pppiStack_44 = (int ***)(in_ECX + 4);
  uStack_48 = param_8;
  uStack_4c = param_7;
  uStack_50 = param_6;
  ppppiStack_60 = (int ****)0xbcbc13;
  iStack_5c = param_2;
  iStack_58 = param_3;
  iStack_54 = iVar2;
  iVar3 = (**(code **)(*DAT_0127967c + 0xd4))();
  if (iVar3 != 1) {
    if (uStack_4c._3_1_ == '\0') {
      appppiStack_10[0] = (int ****)*piStack_14;
    }
    else {
      ppppiStack_60 = (int ****)appppiStack_10;
      ppppiStack_64 = (int ****)0x2;
      (**(code **)(*DAT_0127967c + 0xd4))(param_2,param_3,iVar2,param_6);
    }
    ppppiStack_64 = (int ****)0xbcbc5b;
    ppppiStack_60 = appppiStack_10[0];
    uVar1 = (*(code *)(*appppiStack_10[0])[0xd])();
    uVar4 = 0;
    if (uVar1 != 0) {
      do {
        ppppiStack_64 = (int ****)(appppiStack_10 + -0xc);
        uStack_68 = uVar4;
        (**(code **)(*piStack_14 + 0x44))(piStack_14);
        (**(code **)(*piStack_20 + 0x4c))(piStack_20,uVar4,&iStack_54,0,0);
        FUN_00bccba0(unaff_ESI,&ppppiStack_60,&uStack_68);
        (**(code **)(*unaff_EBX + 0x50))(unaff_EBX,uVar4);
        uVar4 = uVar4 + 1;
// ===== 00bcbd00 FUN_00bcbd00

/* AI guess (low): Obj_ReleaseGlobalHandle - calls vtable cleanup and releases global handle */

void FUN_00bcbd00(void)

{
  int *in_ECX;
  undefined1 local_20 [32];
  
  if (in_ECX[1] != 0) {
    (**(code **)(*in_ECX + 0xc))(0,local_20);
    (**(code **)(*in_ECX + 8))();
  }
  (**(code **)(*DAT_0127967c + 0xd8))(in_ECX[1]);
  in_ECX[1] = 0;
  return;
}



// ===== 00bcbea0 FUN_00bcbea0

/* AI guess (low): Wrap_VcallAt10 - Vtable call with parameters */

void FUN_00bcbea0(undefined4 param_1)

{
  int *in_ECX;
  undefined4 uVar1;
  
  if (in_ECX[1] != 0) {
    FUN_00bcbd00();
  }
  uVar1 = 1;
  (**(code **)(*in_ECX + 0x10))(param_1,param_1,1,1,0,0x16,1);
  Image_PackFloatRgbaToDword(uVar1);
  return;
}



// ===== 00bcbee0 FUN_00bcbee0

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* AI guess (low): Obj_ProcessRound - Processes values with rounding */

void FUN_00bcbee0(void)

{
  float fVar1;
  int iVar2;
  uint *in_ECX;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int unaff_EBP;
  uint uVar6;
  undefined4 unaff_ESI;
  uint uVar7;
  undefined4 unaff_EDI;
  uint uVar8;
  int *piVar9;
  undefined2 in_FPUControlWord;
  int *piVar10;
  int *piVar11;
  int *piVar12;
  longlong lVar13;
  int iStack_70;
  int iStack_6c;
  int *piStack_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float local_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  uint uStack_30;
  uint auStack_2c [10];
  
  piVar12 = *(int **)((int)in_ECX + 4);
  lVar13 = CONCAT44(unaff_ESI,unaff_EDI);
  fVar1 = (float)(**(code **)(*piVar12 + 0x34))();
  piStack_68 = (int *)0x0;
  local_58 = fVar1;
  if (0 < (int)fVar1) {
    do {
      piVar9 = piStack_68;
      (**(code **)(**(int **)((int)in_ECX + 4) + 0x44))
                (*(int **)((int)in_ECX + 4),piStack_68,auStack_2c,piVar12,lVar13);
      if ((auStack_2c[0] == 0x15) || (auStack_2c[0] == 0x16)) {
        piVar11 = &iStack_6c;
        piVar10 = piVar9;
        (**(code **)(**(int **)((int)in_ECX + 4) + 0x48))(*(int **)((int)in_ECX + 4));
        (**(code **)(unaff_EBP + 0x34))(auStack_2c + 10,&fStack_60,0,0);
        uVar6 = 0;
        if (auStack_2c[0] != 0) {
          uVar8 = uStack_30;
          iVar5 = iStack_6c;
          do {
            uVar7 = 0;
            if (uVar8 != 0) {
              do {
                piVar9 = piVar12;
                uVar8 = *(uint *)(iVar5 + uVar7 * 4);
                local_58 = (float)(uVar8 >> 0x10 & 0xff) * 0.003921569;
                fStack_54 = (float)(uVar8 >> 8 & 0xff) * 0.003921569;
                fStack_50 = (float)(uVar8 & 0xff) * 0.003921569;
                fStack_4c = (float)(uVar8 >> 0x18) * 0.003921569;
                Color_RgbToHsv(CONCAT44(fStack_54,local_58),CONCAT44(fStack_4c,fStack_50),
                               &piStack_68);
                if ((float)piStack_68 < 1.0) {
                  if (0.0 < (float)piStack_68) {
                    piVar10 = (int *)CONCAT22(in_FPUControlWord,(short)piVar10);
                    lVar13 = (longlong)ROUND((float)piStack_68 * 255.0 + 0.5);
                    uVar8 = (uint)lVar13;
                  }
                  else {
                    uVar8 = 0;
                  }
                }
                else {
// ===== 00bcc1d0 FUN_00bcc1d0

/* AI guess (low): Img_CopyChannelRows - copies channel bytes for pixel rows, body cut */

void FUN_00bcc1d0(void)

{
  undefined4 *puVar1;
  char cVar2;
  int *piVar3;
  undefined1 *puVar4;
  int in_ECX;
  undefined1 *puVar5;
  int unaff_EBP;
  int iVar6;
  uint unaff_ESI;
  uint uVar7;
  char *pcVar8;
  uint unaff_EDI;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iStack_48;
  undefined1 auStack_32 [2];
  undefined1 local_30 [4];
  undefined1 local_2c [32];
  undefined4 *puStack_c;
  char *pcStack_8;
  int iStack_4;
  
  (**(code **)(**(int **)(in_ECX + 4) + 0x4c))(*(int **)(in_ECX + 4));
  iStack_4 = iStack_4 - (int)pcStack_8;
  iStack_48 = 0;
  do {
    puVar1 = puStack_c;
    cVar2 = String_IsBlankWs();
    if (cVar2 == '\0') {
      cVar2 = *pcStack_8;
      iVar6 = 0;
      if (cVar2 != 'b') {
        if (cVar2 == 'g') {
          iVar6 = 1;
        }
        else if (cVar2 == 'r') {
          iVar6 = 2;
        }
        else if (cVar2 == 'a') {
          iVar6 = 3;
        }
      }
      piVar3 = (int *)std::bad_alloc::ctor_dtor(*puVar1,local_30);
      iVar11 = 0x10;
      (**(code **)(*piVar3 + 0x4c))(piVar3,0,auStack_32 + -6,0);
      uVar9 = 0;
      if (unaff_ESI != 0) {
        do {
          puVar5 = (undefined1 *)(iStack_48 + iVar6);
          puVar4 = local_2c + iVar11;
          uVar7 = 0;
          if (unaff_EDI != 0) {
            do {
              *puVar4 = *puVar5;
              uVar7 = uVar7 + 1;
              puVar4 = puVar4 + 4;
              puVar5 = puVar5 + 4;
            } while (uVar7 < unaff_EDI);
          }
          uVar9 = uVar9 + 1;
        } while (uVar9 < unaff_ESI);
      }
      (**(code **)(*piVar3 + 0x50))(piVar3,0);
      (**(code **)(*DAT_0127967c + 0xd8))(piVar3);
    }
    else {
      iVar6 = FUN_00bcc9b0();
      if (0 < iVar6) {
        iVar6 = 0;
        do {
          pcVar8 = (char *)(iVar6 * unaff_ESI + unaff_EBP + iStack_48);
          iVar10 = 0;
          iVar11 = FUN_00bcc980();
// ===== 00bcc450 FUN_00bcc450

/* AI guess (low): Wrap_ForwardVirtual44 - virtual call on child object */

void FUN_00bcc450(undefined4 param_1,undefined4 param_2)

{
  int in_ECX;
  
  (**(code **)(**(int **)(in_ECX + 4) + 0x44))(*(int **)(in_ECX + 4),param_1,param_2);
  return;
}



// ===== 00bcc490 FUN_00bcc490

/* AI guess (low): Obj_GetChildValueOrNeg1 - calls child vtable slot 0x34 or returns -1 */

undefined4 FUN_00bcc490(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0xffffffff;
  }
  uVar1 = (**(code **)(**(int **)(in_ECX + 4) + 0x34))(*(int **)(in_ECX + 4));
  return uVar1;
}



// ===== 00bcc4f0 FUN_00bcc4f0

/* AI guess (low): Data_ForEachSixSlot - Loops indices calling vtable slots */

void FUN_00bcc4f0(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5)

{
  int in_ECX;
  int iVar1;
  int iStack_48;
  undefined4 uStack_44;
  undefined1 auStack_30 [8];
  undefined1 local_28 [36];
  
  if (param_5 == -1) {
    uStack_44 = *(int **)(in_ECX + 4);
    iStack_48 = 0xbcc50f;
    param_5 = (**(code **)(*uStack_44 + 0x34))();
  }
  for (; param_4 < param_5; param_4 = param_4 + 1) {
    uStack_44 = (int *)local_28;
    iStack_48 = param_4;
    (**(code **)(**(int **)(in_ECX + 4) + 0x44))(*(int **)(in_ECX + 4));
    iVar1 = 0;
    do {
      uStack_44 = (int *)0x10;
      iStack_48 = 0;
      (**(code **)(**(int **)(in_ECX + 4) + 0x4c))(*(int **)(in_ECX + 4),iVar1,param_4,auStack_30);
      Class_WriteRecordWithData(param_1,auStack_30 + -0x10,&iStack_48,param_3);
      (**(code **)(**(int **)(in_ECX + 4) + 0x50))(*(int **)(in_ECX + 4),iVar1,param_4);
      iVar1 = iVar1 + 1;
    } while (iVar1 < 6);
  }
  return;
}



// ===== 00bcc5b0 FUN_00bcc5b0

/* AI guess (low): Obj_ReleaseHandleInDevice - releases device handle and clears field */

void FUN_00bcc5b0(void)

{
  int *in_ECX;
  undefined1 local_20 [32];
  
  if (in_ECX[1] != 0) {
    (**(code **)(*in_ECX + 0xc))(0,local_20);
    (**(code **)(*in_ECX + 8))();
  }
  (**(code **)(*DAT_0127967c + 0xe4))(in_ECX[1]);
  in_ECX[1] = 0;
  return;
}



// ===== 00bcc640 FUN_00bcc640

/* AI guess (low): Render_ProcessCubeFaces - loops six faces with per-face vtable calls */

void FUN_00bcc640(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,int *param_6,int ***param_7,undefined4 *param_8)

{
  int iVar1;
  int in_ECX;
  undefined4 *puVar2;
  int **ppiVar3;
  int *piVar4;
  int ***pppiStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  int *piStack_58;
  int ***pppiStack_54;
  undefined4 *puStack_50;
  undefined4 uStack_4c;
  
  puVar2 = (undefined4 *)(in_ECX + 4);
  puStack_50 = param_8;
  pppiStack_54 = param_7;
  piStack_58 = param_6;
  uStack_5c = param_5;
  uStack_60 = param_2;
  pppiStack_64 = (int ***)0xbcc678;
  uStack_4c = puVar2;
  iVar1 = (**(code **)(*DAT_0127967c + 0xe0))();
  if (iVar1 != 1) {
    if (param_8 == (undefined4 *)0x0) {
      pppiStack_64 = (int ***)&pppiStack_54;
      (**(code **)(*DAT_0127967c + 0xe0))(param_2,param_5,param_6,param_7,2);
    }
    else {
      pppiStack_54 = (int ***)*puVar2;
    }
    pppiStack_64 = pppiStack_54;
    pppiStack_54 = (int ***)(*(code *)(*pppiStack_54)[0xd])();
    ppiVar3 = (int **)0x0;
    if (pppiStack_54 != (int ***)0x0) {
      do {
        (**(code **)(*piStack_58 + 0x44))(piStack_58,ppiVar3,(int)register0x00000010 + -0x44);
        iVar1 = 0;
        do {
          piVar4 = &uStack_4c;
          (**(code **)(*piStack_58 + 0x4c))(piStack_58,iVar1,ppiVar3,piVar4,0,0);
          FUN_00bccba0(param_1,&uStack_5c,&pppiStack_64);
          (**(code **)(*piVar4 + 0x50))(piVar4,iVar1,ppiVar3);
          iVar1 = iVar1 + 1;
        } while (iVar1 < 6);
        ppiVar3 = (int **)((int)ppiVar3 + 1);
      } while (ppiVar3 < pppiStack_54);
      puVar2 = puStack_50;
    }
    if (param_8 == (undefined4 *)0x0) {
      (**(code **)(*(int *)DAT_0127967c[1] + 0x7c))((int *)DAT_0127967c[1],piStack_58,*puVar2);
      (**(code **)(*DAT_0127967c + 0xe4))(pppiStack_64);
    }
  }
  return;
}



// ===== 00bcc980 FUN_00bcc980

/* AI guess (low): Obj_ForwardCallIfPresent - Calls vtable slot 0xc when object is present, returns
   result */

undefined4 FUN_00bcc980(void)

{
  int *in_ECX;
  undefined1 local_20 [16];
  undefined4 uStack_10;
  
  if (in_ECX[1] == 0) {
    return 0xffffffff;
  }
  (**(code **)(*in_ECX + 0xc))(0,local_20);
  return uStack_10;
}



// ===== 00bcc9b0 FUN_00bcc9b0

/* AI guess (low): Get_ObjectValueOrMinusOne - returns value from vtable 0xc or -1 */

undefined4 FUN_00bcc9b0(void)

{
  int *in_ECX;
  undefined1 local_20 [20];
  undefined4 uStack_c;
  
  if (in_ECX[1] == 0) {
    return 0xffffffff;
  }
  (**(code **)(*in_ECX + 0xc))(0,local_20);
  return uStack_c;
}



// ===== 00bcca10 FUN_00bcca10

/* AI guess (low): Obj_InvokeIfEnabled - invokes vtable slot when enabled flag set */

undefined4 FUN_00bcca10(void)

{
  int *in_ECX;
  undefined4 uVar1;
  undefined1 local_20 [32];
  
  if (in_ECX[1] == 0) {
    return 0;
  }
  uVar1 = 0;
  (**(code **)(*in_ECX + 0xc))(0,local_20);
  return uVar1;
}



// ===== 00bccba0 FUN_00bccba0

/* AI guess (low): Stream_WriteOffsetBlock - advances offset and writes block through vtable */

void FUN_00bccba0(int *param_1)

{
  int *piVar1;
  int unaff_ESI;
  
  piVar1 = param_1;
  param_1[4] = param_1[4] + 0x20;
  if ((uint)param_1[5] < (uint)param_1[4]) {
    param_1[5] = param_1[4];
  }
  (**(code **)(*param_1 + 0x18))(&param_1,4);
  if (unaff_ESI != 0) {
    (**(code **)(*piVar1 + 0x18))(param_1[1],unaff_ESI);
  }
  return;
}



// ===== 00bccbe0 FUN_00bccbe0

/* AI guess (low): Stream_ReadWithOffset - reads with offset adjustment */

void FUN_00bccbe0(int *param_1)

{
  int *piVar1;
  int unaff_ESI;
  
  piVar1 = param_1;
  param_1[4] = param_1[4] + 0x20;
  if ((uint)param_1[5] < (uint)param_1[4]) {
    param_1[5] = param_1[4];
  }
  (**(code **)(*param_1 + 0x18))(&param_1,4);
  if (unaff_ESI != 0) {
    piVar1[4] = piVar1[4] + unaff_ESI;
    if ((uint)piVar1[5] < (uint)piVar1[4]) {
      piVar1[5] = piVar1[4];
    }
  }
  return;
}



// ===== 00bccc20 FUN_00bccc20

/* AI guess (low): Stream_WriteHeaderAndSize - Writes header and size values to stream */

void FUN_00bccc20(int *param_1,undefined4 param_2,int param_3)

{
  undefined4 unaff_EDI;
  undefined1 uStack00000000;
  
  (**(code **)(*param_1 + 0x1c))(param_2,0x1c);
  (**(code **)(*param_1 + 0x1c))(&uStack00000000,4);
  (**(code **)(*param_1 + 0x1c))(*(undefined4 *)(param_3 + 8),unaff_EDI);
  return;
}



// ===== 00bccc70 FUN_00bccc70

/* AI guess (low): Stream_WriteRecordHeader - adjusts counter then writes header via vtable */

void FUN_00bccc70(int *param_1)

{
  int *piVar1;
  undefined4 unaff_ESI;
  
  piVar1 = param_1;
  param_1[4] = param_1[4] + 0x1c;
  if ((uint)param_1[5] < (uint)param_1[4]) {
    param_1[5] = param_1[4];
  }
  (**(code **)(*param_1 + 0x18))(&param_1,4);
  (**(code **)(*piVar1 + 0x18))(param_1[2],unaff_ESI);
  return;
}



// ===== 00bccd10 FUN_00bccd10

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Node_AttachAndNotify - sets fields and notifies via vtable */

void FUN_00bccd10(undefined4 param_1,undefined4 param_2)

{
  undefined4 *in_ECX;
  
  in_ECX[1] = param_2;
  *in_ECX = 0;
  in_ECX[2] = 1;
  (**(code **)(*DAT_0127967c + 0x44))(param_1,param_2);
  _DAT_01988f7c = _DAT_01988f7c + 1;
  _DAT_01988f78 = _DAT_01988f78 + in_ECX[1];
  return;
}



// ===== 00bccd60 FUN_00bccd60

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Class_ReleaseCounted - vtable release and decrements counters */

void FUN_00bccd60(void)

{
  undefined4 *in_ECX;
  
  (**(code **)(*DAT_0127967c + 0x4c))(*in_ECX);
  _DAT_01988f7c = _DAT_01988f7c + -1;
  _DAT_01988f78 = _DAT_01988f78 - in_ECX[1];
  return;
}



// ===== 00bcd120 FUN_00bcd120

/* AI guess (low): Wrap_InvokeVtbl44 - single vtable 0x44 forwarding call */

void FUN_00bcd120(undefined4 param_1)

{
  int in_ECX;
  int *piVar1;
  undefined1 local_1c [4];
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 *puStack_4;
  
  piVar1 = *(int **)(in_ECX + 4);
  (**(code **)(*piVar1 + 0x44))(piVar1,param_1,local_1c);
  *puStack_4 = piVar1;
  puStack_4[6] = uStack_18;
  puStack_4[7] = uStack_14;
  return;
}



// ===== 00bcd1c0 FUN_00bcd1c0

/* AI guess (low): Stub_ReturnZero - returns zero */

undefined4 FUN_00bcd1c0(void)

{
  return 0;
}



// ===== 00bcd1d0 FUN_00bcd1d0

/* AI guess (low): Wrap_QueryVirtualOrNeg - calls virtual slot 0x34, returns -1 if null */

undefined4 FUN_00bcd1d0(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0xffffffff;
  }
  uVar1 = (**(code **)(**(int **)(in_ECX + 4) + 0x34))(*(int **)(in_ECX + 4));
  return uVar1;
}



// ===== 00bcd220 FUN_00bcd220

/* AI guess (low): Render_IterateCallbacks - loops items, calls virtual slots and output helper */

void FUN_00bcd220(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5)

{
  int in_ECX;
  undefined4 uStack_48;
  int *piStack_44;
  int iStack_40;
  undefined4 uStack_3c;
  undefined1 auStack_1c [28];
  
  if (param_5 == -1) {
    uStack_3c = (undefined1 *)0xbcd23c;
    param_5 = (**(code **)(**(int **)(in_ECX + 4) + 0x34))();
  }
  for (; param_4 < param_5; param_4 = param_4 + 1) {
    piStack_44 = *(int **)(in_ECX + 4);
    uStack_3c = auStack_1c;
    uStack_48 = 0xbcd261;
    iStack_40 = param_4;
    (**(code **)(*piStack_44 + 0x44))();
    uStack_48 = 0x10;
    (**(code **)(**(int **)(in_ECX + 4) + 0x4c))(*(int **)(in_ECX + 4),param_4,auStack_1c + -0x18,0)
    ;
    FUN_00bccc20(param_1,&uStack_3c,&uStack_48);
    (**(code **)(**(int **)(in_ECX + 4) + 0x50))(*(int **)(in_ECX + 4),param_4);
  }
  return;
}



// ===== 00bcd2b0 FUN_00bcd2b0

/* AI guess (low): Node_DetachAndRelease - releases attached object */

void FUN_00bcd2b0(void)

{
  int *piVar1;
  int *in_ECX;
  undefined1 local_1c [28];
  
  piVar1 = (int *)in_ECX[1];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x44))(piVar1,0,local_1c);
    (**(code **)(*in_ECX + 8))();
  }
  (**(code **)(*DAT_0127967c + 0xf0))(in_ECX[1]);
  in_ECX[1] = 0;
  return;
}



// ===== 00bcd300 FUN_00bcd300

/* AI guess (low): Obj_SubmitToGlobalAndFlush - Forwards seven args to global vtable, then flushes
   sub-object */

void FUN_00bcd300(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  int *piVar1;
  int in_ECX;
  
  (**(code **)(*DAT_0127967c + 0xec))
            (param_1,param_2,param_3,param_4,param_5,param_6,param_7,(undefined4 *)(in_ECX + 4));
  piVar1 = *(int **)(in_ECX + 4);
  (**(code **)(*piVar1 + 0x34))(piVar1);
  return;
}



// ===== 00bcd350 FUN_00bcd350

/* AI guess (low): Scene_NotifyChildren - iterates children, notifies callbacks */

void FUN_00bcd350(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 *param_5,int *param_6,undefined4 param_7,undefined4 param_8)

{
  int iVar1;
  uint uVar2;
  int in_ECX;
  uint uVar3;
  int unaff_retaddr;
  int *piStack_6c;
  uint uStack_68;
  int *piStack_64;
  int ***pppiStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 *puStack_50;
  int *piStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  int iStack_40;
  int *piStack_28;
  undefined4 uStack_20;
  undefined4 uStack_18;
  int *piStack_14;
  int *piStack_8;
  int ***pppiStack_4;
  
  iStack_40 = in_ECX + 4;
  uStack_44 = param_8;
  uStack_48 = param_7;
  piStack_4c = param_6;
  puStack_50 = param_5;
  uStack_54 = param_4;
  uStack_58 = param_3;
  uStack_5c = param_2;
  pppiStack_60 = (int ***)0xbcd392;
  iVar1 = (**(code **)(*DAT_0127967c + 0xec))();
  if (iVar1 != 1) {
    if (unaff_retaddr == 0) {
      pppiStack_60 = (int ***)&pppiStack_4;
      piStack_64 = (int *)0x2;
      uStack_68 = param_7;
      piStack_6c = param_6;
      (**(code **)(*DAT_0127967c + 0xec))(uStack_18,piStack_14,param_4,param_5);
    }
    else {
      pppiStack_4 = (int ***)*piStack_4c;
    }
    piStack_64 = (int *)0xbcd3df;
    pppiStack_60 = pppiStack_4;
    uVar2 = (*(code *)(*pppiStack_4)[0xd])();
    uVar3 = 0;
    if (uVar2 != 0) {
      do {
        piStack_64 = &iStack_40;
        uStack_68 = uVar3;
        (**(code **)(*piStack_8 + 0x44))();
        (**(code **)(*piStack_14 + 0x4c))(piStack_14,uVar3,&uStack_58,0,0);
        FUN_00bccc70(uStack_20,&pppiStack_60,&piStack_6c);
        (**(code **)(*piStack_28 + 0x50))(piStack_28,uVar3);
        uVar3 = uVar3 + 1;
      } while (uVar3 < uVar2);
    }
    if (pppiStack_4 == (int ***)0x0) {
      piStack_64 = (int *)*puStack_50;
      piStack_6c = (int *)DAT_0127967c[1];
      (**(code **)(*piStack_6c + 0x7c))();
      (**(code **)(*DAT_0127967c + 0xf0))(piStack_14);
    }
  }
  return;
}



// ===== 00bcde70 FUN_00bcde70

/* AI guess (low): Check_FatalOnNull_00bcde70 - Calls no-return helper on failure */

void FUN_00bcde70(int *param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  
  uVar2 = *(uint *)(in_ECX + 0x30);
  uVar1 = uVar2 + 1;
  if (uVar1 != uVar2) {
    if ((int)uVar1 < 1) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x2c),DAT_011e86d8);
    }
    iVar3 = std::bad_alloc::ctor_dtor
                      (-(uint)((int)((ulonglong)uVar1 * 4 >> 0x20) != 0) |
                       (uint)((ulonglong)uVar1 * 4),&DAT_011e86e0);
    if (*(int *)(in_ECX + 0x2c) != 0) {
      uVar2 = *(uint *)(in_ECX + 0x30);
      if ((int)uVar1 < (int)*(uint *)(in_ECX + 0x30)) {
        uVar2 = uVar1;
      }
      while (uVar2 != 0) {
        *(undefined4 *)(iVar3 + (uVar2 - 1) * 4) =
             *(undefined4 *)(*(int *)(in_ECX + 0x2c) + -4 + uVar2 * 4);
        uVar2 = uVar2 - 1;
      }
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x2c),DAT_011e86d8);
    }
    *(int *)(in_ECX + 0x2c) = iVar3;
    *(uint *)(in_ECX + 0x30) = uVar1;
  }
  (**(code **)(*param_1 + 4))();
  *(int **)(*(int *)(in_ECX + 0x2c) + uVar2 * 4) = param_1;
  return;
}



// ===== 00bce1e0 FUN_00bce1e0

/* AI guess (low): ForEach_NotifyMatching - walks list, calls virtual notify on matching entries */

void FUN_00bce1e0(int param_1)

{
  int in_ECX;
  int *piVar1;
  
  piVar1 = (int *)**(int **)(in_ECX + 0x38);
  if (piVar1 != *(int **)(in_ECX + 0x38)) {
    do {
      if (((int *)piVar1[2])[3] == param_1) {
        (**(code **)(*(int *)piVar1[2] + 0x10))(0);
      }
      piVar1 = (int *)*piVar1;
    } while (piVar1 != (int *)*(int *)(in_ECX + 0x38));
  }
  return;
}



// ===== 00bce250 FUN_00bce250

/* AI guess (low): Check_FatalOnNull_00bce250 - Calls no-return helper on failure */

void FUN_00bce250(int *param_1)

{
  int *piVar1;
  int *piVar2;
  int in_ECX;
  
  piVar2 = (int *)**(int **)(in_ECX + 4);
  do {
    while( true ) {
      piVar1 = piVar2;
      if (piVar1 == *(int **)(in_ECX + 4)) {
        return;
      }
      if (piVar1[2] == *param_1) break;
      piVar2 = (int *)*piVar1;
    }
    piVar2 = (int *)*piVar1;
  } while (piVar1 == *(int **)(in_ECX + 4));
  *(int **)piVar1[1] = (int *)*piVar1;
  *(int *)(*piVar1 + 4) = piVar1[1];
                    /* WARNING: Subroutine does not return */
  Mem_FreeOrRelease(piVar1,DAT_011e86d8);
}



// ===== 00bce3d0 FUN_00bce3d0

/* AI guess (low): Obj_CleanupAndFree - cleanup then frees pointer */

void FUN_00bce3d0(void)

{
  int in_ECX;
  
  List_ClearAndFreeHeadB();
                    /* WARNING: Subroutine does not return */
  Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// ===== 00bce470 FUN_00bce470

/* AI guess (low): Wrap_Forward00bce250 - Thin wrapper forwarding to 00bce250 */

void FUN_00bce470(undefined1 param_1)

{
  FUN_00bce250(&param_1);
  return;
}



// ===== 00bce4f0 FUN_00bce4f0

/* AI guess (low): Obj_InitAllocNode - allocates node, zeroes size fields */

void FUN_00bce4f0(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// ===== 00bce510 FUN_00bce510

/* AI guess (low): Wrap_Forward_bce040 - Forwards to FUN_00bce040 */

void FUN_00bce510(void)

{
  int in_ECX;
  
  List_ClearAndFreeHeadB();
                    /* WARNING: Subroutine does not return */
  Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// ===== 00bceb50 FUN_00bceb50

/* AI guess (low): List_InsertNodeEnd - inserts node at list end */

void FUN_00bceb50(undefined1 param_1)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x38);
  iVar2 = std::bad_alloc::ctor_dtor(iVar1,*(undefined4 *)(iVar1 + 4),&param_1);
  std::length_error::ctor_dtor(1);
  *(int *)(iVar1 + 4) = iVar2;
  **(int **)(iVar2 + 4) = iVar2;
  return;
}



// ===== 00bcf750 FUN_00bcf750

/* AI guess (low): Image_ApplyWeightedKernel - weighted kernel accumulation with clamp */

void FUN_00bcf750(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7)

{
  int *piVar1;
  float *pfVar2;
  float *pfVar3;
  int *piVar4;
  float *pfVar5;
  int *piVar6;
  float *pfVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  int *piVar12;
  int iVar13;
  int iVar14;
  float fVar15;
  int local_1c;
  float *local_18;
  int local_14;
  int local_10;
  int local_c;
  
  local_c = param_7;
  if (0 < param_7) {
    param_7 = 0;
    local_1c = param_2;
    do {
      local_10 = 0;
      if (0 < param_5) {
        iVar11 = local_1c;
        do {
          if (0 < param_6) {
            piVar12 = (int *)(param_3 + 4);
            local_18 = (float *)(param_1 + (param_7 + local_10) * 4);
            local_14 = param_6;
            do {
              iVar13 = piVar12[-1];
              iVar14 = 0;
              fVar15 = 0.0;
              if (3 < iVar13) {
                piVar9 = (int *)(*piVar12 + 8);
                iVar10 = (iVar13 - 4U >> 2) + 1;
                iVar14 = iVar10 * 4;
                do {
                  piVar1 = piVar9 + -2;
                  pfVar2 = (float *)(piVar9 + -1);
                  iVar8 = *piVar9;
                  pfVar3 = (float *)(piVar9 + 1);
                  piVar4 = piVar9 + 2;
                  pfVar5 = (float *)(piVar9 + 3);
                  piVar6 = piVar9 + 4;
                  pfVar7 = (float *)(piVar9 + 5);
                  piVar9 = piVar9 + 8;
                  iVar10 = iVar10 + -1;
                  fVar15 = *(float *)(iVar11 + *piVar1 * 4) * *pfVar2 + fVar15 +
                           *(float *)(iVar11 + iVar8 * 4) * *pfVar3 +
                           *(float *)(iVar11 + *piVar4 * 4) * *pfVar5 +
                           *(float *)(iVar11 + *piVar6 * 4) * *pfVar7;
                } while (iVar10 != 0);
              }
              if (iVar14 < iVar13) {
                piVar9 = (int *)(*piVar12 + iVar14 * 8);
                iVar13 = iVar13 - iVar14;
                do {
                  iVar14 = *piVar9;
                  pfVar2 = (float *)(piVar9 + 1);
                  piVar9 = piVar9 + 2;
                  iVar13 = iVar13 + -1;
                  fVar15 = *(float *)(iVar11 + iVar14 * 4) * *pfVar2 + fVar15;
                } while (iVar13 != 0);
              }
              if (0.0 <= fVar15) {
                if (1.0 < fVar15) {
                  fVar15 = 1.0;
// ===== 00bcfeb0 FUN_00bcfeb0

/* AI guess (low): Buf_FreeAndResetG - Frees pointer and zeroes three fields */

void FUN_00bcfeb0(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(*in_ECX,DAT_011e86d8);
  }
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  *in_ECX = 0;
  return;
}



// ===== 00bd3180 FUN_00bd3180

/* AI guess (low): Cleanup_OptionalSubsystem - tears down subsystem if field set */

void FUN_00bd3180(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x28) == 0) {
    return;
  }
  Obj_ReleaseOrFree();
  return;
}



// ===== 00bd3190 FUN_00bd3190

/* AI guess (low): Thunk_ForwardInner - Single forwarding call to FUN_005d4120 */

void FUN_00bd3190(void)

{
  FUN_005d4120();
  return;
}



// ===== 00bd3630 FUN_00bd3630

/* AI guess (low): Unk_BuildObjects - Builds objects via many helpers */

void FUN_00bd3630(int *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 *in_ECX;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined1 local_100 [2];
  undefined1 auStack_fe [2];
  int local_fc;
  undefined1 local_e0 [4];
  int local_dc;
  undefined1 local_c0 [180];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e6cc3b;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(local_100 + -0x10);
  ExceptionList = &local_c;
  *in_ECX = param_1;
  if (*(int **)(DAT_01279d80 + 0x3c0) != (int *)0x0) {
    iVar1 = **(int **)(DAT_01279d80 + 0x3c0);
    iVar4 = *(int *)(param_1[0x76] + 0x178);
    if (iVar1 != 0) {
      if (((iVar4 == 1) || (iVar4 == 4)) || (iVar4 == 3)) {
        iVar4 = 1;
      }
      else {
        iVar4 = 0;
      }
      if (*(char *)(iVar1 + 0x14 + iVar4) != '\0') {
        Bounds_ResetMinMax(uVar2);
        FUN_00594c20(param_2,*(undefined4 *)(param_1[0x76] + 0x178),local_e0,1,1);
        if (local_dc != -1) {
          Bounds_ResetMinMax(uVar2);
          FUN_00594c20(param_3,*(undefined4 *)(param_1[0x76] + 0x178),local_100,1,0);
          if (((local_fc != -1) && (*(int *)(in_ECX[10] + 0x164) != 1)) &&
             (*(int *)(in_ECX[10] + 0xb0) != 0)) {
            Obj_ResetDefaults();
            uVar9 = 0x461c3c00;
            uVar8 = 0xfa;
            uVar7 = 0;
            uVar6 = 0;
            uVar5 = 0;
            local_4 = 0;
            uVar3 = (**(code **)(*param_1 + 0x154))(0,0,0,0xfa,0x461c3c00);
            FUN_00601680(local_100,local_e0,&DAT_010f4004,param_4,uVar3,uVar5,uVar6,uVar7,uVar8,
                         uVar9);
            in_ECX[4] = *param_3;
            in_ECX[5] = param_3[1];
            in_ECX[6] = param_3[2];
            in_ECX[1] = *param_2;
            in_ECX[2] = param_2[1];
            in_ECX[3] = param_2[2];
            Obj_TryUpdateStateLocked(local_c0);
            in_ECX[0xb] = 0;
            local_4 = 0xffffffff;
            Vec_DestroyElements();
          }
        }
      }
    }
  }
  ExceptionList = local_c;
  return;
}


// ===== 00bd3980 FUN_00bd3980

/* AI guess (low): Ctor_ParamDefaults - Zeroes object, sets default floats */

void FUN_00bd3980(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = 0;
  *(undefined2 *)(in_ECX + 1) = 0xffff;
  *(undefined2 *)((int)in_ECX + 6) = 0xffff;
  *(undefined2 *)(in_ECX + 2) = 0xffff;
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  in_ECX[6] = 0;
  in_ECX[7] = 0;
  in_ECX[8] = 0;
  in_ECX[9] = 0;
  in_ECX[10] = 0;
  in_ECX[0xb] = 0;
  in_ECX[0xc] = 0;
  in_ECX[0xd] = 0;
  in_ECX[0xe] = 0;
  in_ECX[0xf] = 0;
  in_ECX[0x10] = 0;
  in_ECX[0x11] = 0;
  in_ECX[0x12] = 0;
  in_ECX[0x13] = 0;
  in_ECX[0x14] = 0;
  in_ECX[0x15] = 0;
  in_ECX[0x16] = 0;
  in_ECX[0x17] = 0x3f333333;
  in_ECX[0x18] = 0xbdcccccd;
  in_ECX[0x19] = 0xbf800000;
  in_ECX[0x1a] = 0x3f800000;
  in_ECX[0x1b] = 0x3f000000;
  in_ECX[0x1c] = 0x3f4ccccd;
  return;
}



// ===== 00bd3ad0 FUN_00bd3ad0

/* AI guess (low): Init_SetDefaultsFloat - sets default float values 0.2 and 1.0 */

void FUN_00bd3ad0(void)

{
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0x60) = 1;
  *(undefined4 *)(in_ECX + 0x68) = 0x3e4ccccd;
  *(undefined4 *)(in_ECX + 100) = 0;
  *(undefined4 *)(in_ECX + 0x6c) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x70) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x74) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x78) = 0x3f800000;
  return;
}



// ===== 00bd3b10 FUN_00bd3b10

/* AI guess (low): Physics_SweepHitTest - Transforms two body frames and tests contact along sweep
   direction */

void FUN_00bd3b10(undefined1 *param_1,int *param_2,float *param_3,float *param_4,float *param_5,
                 float *param_6)

{
  uint uVar1;
  char cVar2;
  undefined1 *puVar3;
  char *pcVar4;
  int in_ECX;
  float unaff_EDI;
  float fVar5;
  undefined4 uStack_88;
  undefined1 *puStack_84;
  byte bVar6;
  byte bVar7;
  undefined4 uStack_74;
  float local_70;
  float local_6c;
  float fStack_68;
  float fStack_64;
  float fStack_60;
  float local_5c;
  float local_58;
  float fStack_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  undefined1 local_20 [28];
  
  local_70 = *(float *)(in_ECX + 0x7c);
  local_58 = *(float *)(in_ECX + 0x80);
  local_5c = local_58 + local_70;
  *param_6 = 0.0;
  param_6[2] = 0.0;
  param_6[3] = 0.0;
  local_6c = 3.40282e+38;
  local_58 = -0.0 - local_58;
  param_6[1] = 1.0;
  local_40 = *(float *)(in_ECX + 0x40) * local_58 + *param_3;
  local_3c = *(float *)(in_ECX + 0x44) * local_58 + param_3[1];
  local_38 = *(float *)(in_ECX + 0x48) * local_58 + param_3[2];
  local_34 = *(float *)(in_ECX + 0x4c) * local_58 + param_3[3];
  local_50 = local_70 * *(float *)(in_ECX + 0x40) + *param_3;
  local_4c = *(float *)(in_ECX + 0x44) * local_70 + param_3[1];
  puStack_84 = local_20;
  uStack_88 = &local_6c;
  local_48 = *(float *)(in_ECX + 0x48) * local_70 + param_3[2];
  local_44 = *(float *)(in_ECX + 0x4c) * local_70 + param_3[3];
  puVar3 = (undefined1 *)(**(code **)(*param_2 + 4))((int)&uStack_74 + 3,&local_50,&local_40);
  fStack_54 = *param_4;
  fVar5 = 3.40282e+38;
  uStack_88 = (float *)(CONCAT13(*puVar3,(undefined3)uStack_88) & 0xff00ffff);
  uVar1 = (uint)uStack_88;
  fStack_68 = 3.40282e+38;
  uStack_74 = 8;
  if (0.001 < ABS(fStack_54 - *param_3)) {
    uStack_74 = 0;
  }
  bVar7 = 4;
  if (0.001 < ABS(param_4[1] - param_3[1])) {
    bVar7 = 0;
  }
  bVar6 = 2;
  if (0.001 < ABS(param_4[2] - param_3[2])) {
    bVar6 = 0;
  }
  if ((byte)(bVar6 | bVar7 | (byte)uStack_74) == 0xe) {
    uStack_88._2_1_ = '\0';
// ===== 00bd4340 FUN_00bd4340

/* AI guess (low): Compute_LightingCoefficients - Computes lighting or basis coefficients from
   inputs */

void FUN_00bd4340(float *param_1,float *param_2,int param_3)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  int iVar10;
  float *pfVar11;
  char *pcVar12;
  int in_ECX;
  float fVar13;
  bool local_f1;
  undefined4 local_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  undefined1 local_a5;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  undefined1 local_30 [16];
  undefined1 local_20 [28];
  
  pfVar1 = param_1 + 0xc;
  *(undefined4 *)(in_ECX + 0xf0) = 0;
  *(undefined4 *)(in_ECX + 0xf4) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0xf8) = 0;
  *(undefined4 *)(in_ECX + 0xfc) = 0;
  Math_QuatToInverseMatrix(pfVar1);
  fVar2 = *(float *)(in_ECX + 0xdc);
  local_d0 = 0xbf000000;
  uStack_cc = 0xbf000000;
  uStack_c8 = 0xbf000000;
  uStack_c4 = 0xbf000000;
  fVar5 = fVar2 * fVar2;
  fVar3 = *(float *)(in_ECX + 0xd8);
  fVar4 = *(float *)(in_ECX + 0xd4);
  fVar13 = fVar4 * *(float *)(in_ECX + 0x44) + *(float *)(in_ECX + 0xd0) * *(float *)(in_ECX + 0x40)
           + fVar3 * *(float *)(in_ECX + 0x48);
  local_90 = fVar4 * *(float *)(in_ECX + 0x48) - fVar3 * *(float *)(in_ECX + 0x44);
  fVar8 = local_90 * fVar2 +
          *(float *)(in_ECX + 0xd0) * fVar13 + *(float *)(in_ECX + 0x40) * (fVar5 + -0.5);
  fVar9 = (*(float *)(in_ECX + 0x40) * fVar3 - *(float *)(in_ECX + 0xd0) * *(float *)(in_ECX + 0x48)
          ) * fVar2 + fVar4 * fVar13 + *(float *)(in_ECX + 0x44) * (fVar5 + -0.5);
// ===== 00bd4f80 FUN_00bd4f80

/* AI guess (low): Fx_UpdateFadeState_00bd4f80 - fades intensity, builds effect parameters, body cut
    */

void FUN_00bd4f80(int param_1,undefined4 *param_2,undefined4 param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  int in_ECX;
  float fVar7;
  undefined1 local_85;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  float local_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  undefined2 local_50;
  undefined2 local_4e;
  undefined2 local_4c;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  float local_28;
  float local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  if (*(char *)(in_ECX + 0xb4) == '\0') {
    fVar7 = 0.0;
  }
  else {
    fVar7 = 1.0;
  }
  fVar7 = (fVar7 - *(float *)(in_ECX + 0x90)) * *(float *)(param_1 + 0x68) +
          *(float *)(in_ECX + 0x90);
  *(float *)(in_ECX + 0x90) = fVar7;
  if (fVar7 < 0.01) {
    *(undefined4 *)(in_ECX + 0x90) = 0;
  }
  if (*(float *)(in_ECX + 0x90) <= 0.0) {
    *param_2 = 0;
  }
  local_28 = *(float *)(in_ECX + 0x90);
  if (0.0 < local_28) {
    local_40 = *(undefined4 *)(in_ECX + 0x20);
    local_50 = *(undefined2 *)(in_ECX + 0x14);
    local_4e = *(undefined2 *)(in_ECX + 0x16);
    local_4c = *(undefined2 *)(in_ECX + 0x18);
    local_3c = *(undefined4 *)(in_ECX + 0x24);
    local_38 = *(undefined4 *)(in_ECX + 0x28);
    local_34 = *(undefined4 *)(in_ECX + 0x2c);
    local_20 = *(undefined4 *)(in_ECX + 0x110);
    local_1c = *(undefined4 *)(in_ECX + 0x114);
    local_18 = *(undefined4 *)(in_ECX + 0x118);
    local_14 = *(undefined4 *)(in_ECX + 0x11c);
    local_2c = *(undefined4 *)(in_ECX + 0x78);
    local_30 = *(undefined4 *)(in_ECX + 0x74);
    local_24 = local_28;
    Physics_JointSolverProfileStep(&local_85,&local_50,param_3);
    fVar7 = *(float *)(in_ECX + 0xdc);
    fVar4 = fVar7 * fVar7;
    fVar1 = *(float *)(in_ECX + 0xd4);
// ===== 00bd6050 FUN_00bd6050

/* AI guess (low): Wrap_Unk00bd5cf0 - single forwarding call */

void FUN_00bd6050(void)

{
  List_PopFront();
  return;
}



// ===== 00bd6060 FUN_00bd6060

/* AI guess (low): Wrap_CallBd5d50 - forwards to helper with no arguments */

void FUN_00bd6060(void)

{
  Tree_IterNextB();
  return;
}



// ===== 00bd63a0 FUN_00bd63a0

/* AI guess (low): Wrap_Unk_bd5d50 - calls one unnamed function */

void FUN_00bd63a0(void)

{
  Tree_IterNextB();
  return;
}



// ===== 00bd6820 FUN_00bd6820

/* AI guess (low): Vec8_AppendRangeReturnEnd - calls fill helper then returns end pointer */

int FUN_00bd6820(int param_1,int param_2,undefined4 param_3)

{
  Mem_CopyDwordPairs(param_1,param_2,param_3);
  return param_1 + param_2 * 8;
}



// ===== 00bd6f70 FUN_00bd6f70

/* AI guess (low): Fill_DwordRangeReturnEnd - fills range via helper, returns end */

int FUN_00bd6f70(int param_1,int param_2,undefined4 param_3)

{
  Array_CopyDwordsCount(param_1,param_2,param_3);
  return param_1 + param_2 * 4;
}



// ===== 00bd71c0 FUN_00bd71c0

/* AI guess (low): Map_InsertRangeLimited - tree insert/find with length checks */

undefined4 * FUN_00bd71c0(undefined4 *param_1,int *param_2,uint *param_3)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  int in_ECX;
  undefined1 local_8 [8];
  
  if (*(int *)(in_ECX + 8) == 0) {
    std::length_error::ctor_dtor(param_1,1,*(undefined4 *)(in_ECX + 4),param_3);
    return param_1;
  }
  piVar1 = *(int **)(in_ECX + 4);
  if (param_2 == (int *)*piVar1) {
    if (*param_3 < (uint)param_2[3]) {
      std::length_error::ctor_dtor(param_1,1,param_2,param_3);
      return param_1;
    }
  }
  else if (param_2 == piVar1) {
    if (*(uint *)(piVar1[2] + 0xc) < *param_3) {
      std::length_error::ctor_dtor(param_1,0,piVar1[2],param_3);
      return param_1;
    }
  }
  else {
    uVar2 = *param_3;
    uVar3 = param_2[3];
    if (uVar2 < uVar3) {
      List_PopFront();
      if ((uint)param_2[3] < uVar2) {
        if (*(char *)(param_2[2] + 0x15) == '\0') {
          std::length_error::ctor_dtor(param_1,1,param_2,param_3);
          return param_1;
        }
        std::length_error::ctor_dtor(param_1,0,param_2,param_3);
        return param_1;
      }
      uVar3 = param_2[3];
    }
    if (uVar3 < uVar2) {
      Tree_IteratorDecrement();
      if ((param_2 == *(int **)(in_ECX + 4)) || (uVar2 < (uint)param_2[3])) {
        if (*(char *)(param_2[2] + 0x15) == '\0') {
          std::length_error::ctor_dtor(param_1,1,param_2,param_3);
          return param_1;
        }
        std::length_error::ctor_dtor(param_1,0,param_2,param_3);
        return param_1;
      }
    }
  }
  puVar4 = (undefined4 *)Tree_FindOrInsert3(local_8,param_3);
  *param_1 = *puVar4;
  return param_1;
}



// ===== 00bd7710 FUN_00bd7710

/* AI guess (low): Wrap_Forward_00bd7710 - forwards three args to FUN_00bd64b0 */

void FUN_00bd7710(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  Mem_CopyDwordRange_00bd64b0(param_1,param_2,param_3);
  return;
}



// ===== 00bd7b20 FUN_00bd7b20

/* AI guess (low): Unk_CallsPair_00bd7b20 - Calls two helpers, no strings */

void FUN_00bd7b20(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  if ((iVar1 == 0) ||
     ((uint)(*(int *)(in_ECX + 0xc) - iVar1 >> 3) <= (uint)(*(int *)(in_ECX + 8) - iVar1 >> 3))) {
    Vec8_InsertRange(*(undefined4 *)(in_ECX + 8),1,param_1);
    return;
  }
  iVar1 = *(int *)(in_ECX + 8);
  Mem_CopyDwordPairs(iVar1,1,param_1);
  *(int *)(in_ECX + 8) = iVar1 + 8;
  return;
}



// ===== 00bd7c50 FUN_00bd7c50

/* AI guess (low): Render_CollectDrawItems - Builds lists and draw items, bad_alloc paths */

void FUN_00bd7c50(undefined4 param_1,undefined4 param_2,undefined1 *param_3,undefined1 *param_4)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  int in_ECX;
  undefined1 *puVar5;
  undefined4 local_68;
  int local_64;
  int local_60;
  uint local_5c;
  undefined4 local_58;
  uint local_54;
  uint local_50;
  undefined1 local_4c [4];
  undefined1 local_48 [4];
  undefined1 local_44 [8];
  undefined4 local_3c;
  uint local_38;
  undefined1 local_34 [4];
  undefined4 *local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined1 local_20 [4];
  int local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e6cd80;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_60 = in_ECX;
  local_1c = std::bad_alloc::ctor_dtor(DAT_01106d90 ^ (uint)(local_4c + -0x2c));
  *(undefined1 *)(local_1c + 0x15) = 1;
  *(int *)(local_1c + 4) = local_1c;
  *(int *)local_1c = local_1c;
  *(int *)(local_1c + 8) = local_1c;
  local_18 = 0;
  local_14 = 0;
  local_10 = 0;
  local_4 = 0;
  local_30 = (undefined4 *)std::bad_alloc::ctor_dtor();
  *(undefined1 *)((int)local_30 + 0x15) = 1;
  local_30[1] = local_30;
  *local_30 = local_30;
  local_30[2] = local_30;
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  local_4._0_1_ = 1;
  puVar5 = param_3;
  if (param_3 == (undefined1 *)0x0) {
    puVar5 = local_20;
  }
  if (param_4 == (undefined1 *)0x0) {
    param_4 = local_34;
  }
  local_64 = 0;
  if (*(int *)(in_ECX + 0x10) < 1) {
LAB_00bd7e58:
    local_4 = (uint)local_4._1_3_ << 8;
    Tree_InsertEmplace(local_44,*local_30,local_30);
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(local_30,DAT_011e86d8);
  }
  param_3 = (undefined1 *)0x0;
  do {
    uVar1 = *(undefined4 *)(*(int *)(in_ECX + 0xc) + 8 + (int)param_3);
    local_54 = *(uint *)(*(int *)(in_ECX + 0xc) + (int)param_3 + 0xc);
// ===== 00bd9060 FUN_00bd9060

/* AI guess (low): Record_SetOffsetFromHeader - stores pointer and offset from record ushort */

void FUN_00bd9060(int param_1,int param_2)

{
  ushort uVar1;
  int *in_ECX;
  
  uVar1 = *(ushort *)(param_2 + 0x12);
  in_ECX[1] = param_2;
  *in_ECX = (uint)uVar1 + param_1;
  return;
}



// ===== 00bd9080 FUN_00bd9080

/* AI guess (low): Xml_FindChildNode - looks up named child node and stores offsets */

void FUN_00bd9080(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int *in_ECX;
  
  iVar1 = *param_1;
  *in_ECX = 0;
  iVar2 = FUN_00a4c520(param_2);
  in_ECX[1] = iVar2;
  if (iVar2 != 0) {
    *in_ECX = (uint)*(ushort *)(iVar2 + 0x12) + iVar1;
  }
  return;
}



// ===== 00bd90f0 FUN_00bd90f0

/* AI guess (low): Ptr_OutIsNonNull - writes bool true when pointer nonzero */

void FUN_00bd90f0(undefined4 param_1)

{
  int *in_ECX;
  
  *(bool *)param_1 = *in_ECX != 0;
  return;
}



// ===== 00bd9100 FUN_00bd9100

/* AI guess (low): Class_GetValue0 - returns first dword of object */

undefined4 FUN_00bd9100(void)

{
  undefined4 *in_ECX;
  
  return *in_ECX;
}



// ===== 00bd9110 FUN_00bd9110

/* AI guess (low): Class_GetFirstField - returns first field of object */

undefined4 FUN_00bd9110(void)

{
  undefined4 *in_ECX;
  
  return *in_ECX;
}



// ===== 00bd9140 FUN_00bd9140

/* AI guess (low): Unk_ReturnField_00bd9140 - Returns int from field */

int FUN_00bd9140(int param_1)

{
  int *in_ECX;
  
  return *in_ECX + param_1;
}



// ===== 00bd9150 FUN_00bd9150

/* AI guess (low): Array_AddressOfIndex4 - Returns element address for four-byte stride */

int FUN_00bd9150(int param_1)

{
  int *in_ECX;
  
  return *in_ECX + param_1 * 4;
}



// ===== 00bd9160 FUN_00bd9160

/* AI guess (low): Getter_IndexedDwordAddr - returns table base plus index times four */

int FUN_00bd9160(int param_1)

{
  int *in_ECX;
  
  return *in_ECX + param_1 * 4;
}



// ===== 00bd9170 FUN_00bd9170

/* AI guess (low): Getter_OffsetPointer2 - Returns base pointer plus twice the index */

int FUN_00bd9170(int param_1)

{
  int *in_ECX;
  
  return *in_ECX + param_1 * 2;
}



// ===== 00bd9180 FUN_00bd9180

/* AI guess (low): Getter_ArrayPlusIdx2 - Returns base pointer plus index times two */

int FUN_00bd9180(int param_1)

{
  int *in_ECX;
  
  return *in_ECX + param_1 * 2;
}



// ===== 00bd9190 FUN_00bd9190

/* AI guess (low): Obj_OffsetFromBase - Returns base pointer plus offset argument */

int FUN_00bd9190(int param_1)

{
  int *in_ECX;
  
  return *in_ECX + param_1;
}



// ===== 00bd91a0 FUN_00bd91a0

/* AI guess (low): Getter_OffsetAdd - returns stored base plus parameter */

int FUN_00bd91a0(int param_1)

{
  int *in_ECX;
  
  return *in_ECX + param_1;
}



// ===== 00bd91b0 FUN_00bd91b0

/* AI guess (low): Array_AddressOfIndex16 - Returns element address for 16-byte stride */

int FUN_00bd91b0(int param_1)

{
  int *in_ECX;
  
  return param_1 * 0x10 + *in_ECX;
}



// ===== 00bd91c0 FUN_00bd91c0

/* AI guess (low): Class_GetEntryPtr30 - index times 0x30 plus base pointer */

int FUN_00bd91c0(int param_1)

{
  int *in_ECX;
  
  return param_1 * 0x30 + *in_ECX;
}



// ===== 00bd91f0 FUN_00bd91f0

/* AI guess (low): Array_ElemAddr8B - Base plus index times eight */

int FUN_00bd91f0(int param_1)

{
  int *in_ECX;
  
  return *in_ECX + param_1 * 8;
}



// ===== 00bd9210 FUN_00bd9210

/* AI guess (low): Unk_GetField0x04 - Returns dword at offset 4 */

undefined4 FUN_00bd9210(void)

{
  int in_ECX;
  
  return *(undefined4 *)(in_ECX + 4);
}



// ===== 00bd9220 FUN_00bd9220

/* AI guess (low): Havok_LookupStringIndex - looks up string index table */

int * FUN_00bd9220(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int *in_ECX;
  
  FUN_00a50040();
  iVar1 = *in_ECX;
  *param_1 = 0;
  iVar2 = FUN_00a4c520(param_2);
  param_1[1] = iVar2;
  if (iVar2 != 0) {
    *param_1 = (uint)*(ushort *)(iVar2 + 0x12) + iVar1;
  }
  return param_1;
}



// ===== 00bd92a0 FUN_00bd92a0

/* AI guess (low): Class_CopyPairFromCall - copies field and call result to output pair */

void FUN_00bd92a0(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 *in_ECX;
  
  uVar1 = FUN_00a50040();
  *param_1 = *in_ECX;
  param_1[1] = uVar1;
  return;
}



// ===== 00bd9740 FUN_00bd9740

/* AI guess (low): Lock_ResetStateAndLeave - switch on state, leaves critical section */

void FUN_00bd9740(int param_1)

{
  int iVar1;
  int *in_ECX;
  
  switch(*in_ECX) {
  case -0x3f:
  case -0x1f:
  case -0xf:
    CriticalSection_LockWithTrace();
    *in_ECX = (-(uint)(param_1 != 1) & 0xffffffe0) - 0x1f;
    break;
  default:
    CriticalSection_LockWithTrace();
    break;
  case -0x2f:
    return;
  }
  *(short *)((int)in_ECX + 6) = *(short *)((int)in_ECX + 6) << 1;
  *(short *)(in_ECX + 1) = (short)in_ECX[1] + 1;
  iVar1 = DAT_0198978c;
  *(undefined4 *)(DAT_0198978c + 0x28) = 0xffffffff;
  *(undefined4 *)(DAT_0198978c + 0x2c) = 0xffffffff;
                    /* WARNING: Could not recover jumptable at 0x00bd97ab. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LeaveCriticalSection((LPCRITICAL_SECTION)(iVar1 + 0xc));
  return;
}



// ===== 00bd98b0 FUN_00bd98b0

/* AI guess (low): Lock_ReleaseWithCounter - decrements counters and releases critical section */

void FUN_00bd98b0(void)

{
  int iVar1;
  int *in_ECX;
  
  iVar1 = DAT_0198978c;
  if (*in_ECX != -0x2f) {
    CriticalSection_LockWithTrace();
    *(ushort *)((int)in_ECX + 6) = *(ushort *)((int)in_ECX + 6) >> 1;
    *(short *)(in_ECX + 1) = (short)in_ECX[1] + -1;
    if ((short)in_ECX[1] == 0) {
      *in_ECX = -0xf;
    }
    *(undefined4 *)(iVar1 + 0x28) = 0xffffffff;
    *(undefined4 *)(iVar1 + 0x2c) = 0xffffffff;
    LeaveCriticalSection((LPCRITICAL_SECTION)(iVar1 + 0xc));
  }
  return;
}



// ===== 00bd9a80 FUN_00bd9a80

/* AI guess (low): Obj_GetFieldAfterInit - Initialises helper then returns field 0x40 */

undefined4 FUN_00bd9a80(void)

{
  int in_ECX;
  
  CriticalSection_LockWithTrace();
  return *(undefined4 *)(in_ECX + 0x40);
}



// ===== 00bda520 FUN_00bda520

/* AI guess (low): Wrap_Unk_00bd9cb0 - single call wrapper with fixed args */

void FUN_00bda520(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  Job_GetNextFromQueue(param_1,0,param_2,0,param_3);
  return;
}



// ===== 00bdaa90 FUN_00bdaa90

/* AI guess (low): Unk_Leaf_00bdaa90 - Leaf routine, no callees or strings */

void FUN_00bdaa90(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *in_ECX;
  int iVar5;
  int iVar6;
  
  iVar5 = param_2;
  if (param_2 < param_1) {
    iVar5 = param_1;
    param_1 = param_2;
  }
  iVar2 = *(int *)*in_ECX;
  iVar3 = *(int *)(iVar2 + param_1 * 4);
  if (-1 < iVar3) {
    iVar4 = iVar3;
    do {
      iVar6 = iVar4;
      iVar4 = *(int *)(iVar2 + iVar6 * 4);
    } while (-1 < iVar4);
    while (-1 < iVar3) {
      iVar4 = *(int *)(iVar2 + param_1 * 4);
      *(int *)(iVar2 + param_1 * 4) = iVar6;
      iVar2 = *(int *)*in_ECX;
      param_1 = iVar4;
      iVar3 = *(int *)(iVar2 + iVar4 * 4);
    }
  }
  iVar2 = *(int *)*in_ECX;
  iVar3 = *(int *)(iVar2 + iVar5 * 4);
  if (-1 < iVar3) {
    iVar4 = iVar3;
    do {
      iVar6 = iVar4;
      iVar4 = *(int *)(iVar2 + iVar6 * 4);
    } while (-1 < iVar4);
    while (-1 < iVar3) {
      iVar4 = *(int *)(iVar2 + iVar5 * 4);
      *(int *)(iVar2 + iVar5 * 4) = iVar6;
      iVar2 = *(int *)*in_ECX;
      iVar5 = iVar4;
      iVar3 = *(int *)(iVar2 + iVar4 * 4);
    }
  }
  if (param_1 != iVar5) {
    iVar3 = *(int *)*in_ECX;
    if (param_1 < iVar5) {
      piVar1 = (int *)(iVar3 + param_1 * 4);
      *piVar1 = *piVar1 + *(int *)(iVar3 + iVar5 * 4);
      *(int *)(*(int *)*in_ECX + iVar5 * 4) = param_1;
      return;
    }
    piVar1 = (int *)(iVar3 + iVar5 * 4);
    *piVar1 = *piVar1 + *(int *)(iVar3 + param_1 * 4);
    *(int *)(*(int *)*in_ECX + param_1 * 4) = iVar5;
  }
  return;
}



// ===== 00bdab80 FUN_00bdab80

/* AI guess (low): Class_DestroyMemberPair - Helper and member destroy calls */

void FUN_00bdab80(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *in_ECX;
  int iVar3;
  int local_4;
  
  UnionFind_Compress();
  iVar3 = 0;
  local_4 = 0;
  if (0 < (int)in_ECX[1]) {
    do {
      iVar1 = *(int *)*in_ECX;
      iVar2 = *(int *)(iVar1 + iVar3 * 4);
      if (iVar2 < 0) {
        if (param_1[1] == (param_1[2] & 0x3fffffffU)) {
          Buffer_GrowDoubleCopy(param_1,4);
        }
        *(int *)(*param_1 + param_1[1] * 4) = -iVar2;
        param_1[1] = param_1[1] + 1;
        *(int *)(*(int *)*in_ECX + iVar3 * 4) = local_4;
        local_4 = local_4 + 1;
      }
      else {
        *(undefined4 *)(iVar1 + iVar3 * 4) = *(undefined4 *)(iVar1 + iVar2 * 4);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < (int)in_ECX[1]);
  }
  return;
}



// ===== 00bdacf0 FUN_00bdacf0

/* AI guess (low): Vec_ScatterPermuteSum - permutes array using index map, TLS temp buffer */

void FUN_00bdacf0(int *param_1,int param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 *in_ECX;
  uint uVar7;
  undefined4 *puVar8;
  
  iVar4 = 0;
  if (0 < (int)in_ECX[1]) {
    do {
      iVar1 = iVar4 * 4;
      iVar2 = iVar4 * 4;
      iVar4 = iVar4 + 1;
      *(undefined4 *)(*(int *)*in_ECX + iVar2) =
           *(undefined4 *)(*param_1 + *(int *)(*(int *)*in_ECX + iVar1) * 4);
    } while (iVar4 < (int)in_ECX[1]);
  }
  piVar5 = TlsGetValue(DAT_0195b754);
  puVar6 = (undefined4 *)piVar5[8];
  uVar7 = param_2 * 4 + 0x10U & 0xfffffff0;
  uVar3 = (int)puVar6 + uVar7;
  if ((uint)piVar5[0xb] < uVar3) {
    puVar6 = (undefined4 *)(**(code **)(*piVar5 + 0x14))(uVar7);
  }
  else {
    piVar5[8] = uVar3;
  }
  if (0 < param_2) {
    puVar8 = puVar6;
    for (iVar4 = param_2; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar8 = 0;
      puVar8 = puVar8 + 1;
    }
  }
  iVar4 = 0;
  if (0 < param_3[1]) {
    do {
      puVar6[*(int *)(*param_1 + iVar4 * 4)] =
           puVar6[*(int *)(*param_1 + iVar4 * 4)] + *(int *)(*param_3 + iVar4 * 4);
      iVar4 = iVar4 + 1;
    } while (iVar4 < param_3[1]);
  }
  if ((int)(param_3[2] & 0x3fffffffU) < param_2) {
    iVar4 = (param_3[2] & 0x3fffffffU) * 2;
    if (iVar4 <= param_2) {
      iVar4 = param_2;
    }
    Buffer_ReallocWithCopy(param_3,iVar4,4);
  }
  iVar4 = 0;
  param_3[1] = param_2;
  if (0 < param_2) {
    do {
      *(undefined4 *)(*param_3 + iVar4 * 4) = puVar6[iVar4];
      iVar4 = iVar4 + 1;
    } while (iVar4 < param_2);
  }
  piVar5 = TlsGetValue(DAT_0195b754);
  piVar5[8] = (int)puVar6;
  if (puVar6 == (undefined4 *)piVar5[10]) {
    (**(code **)(*piVar5 + 0x18))(puVar6);
  }
  return;
}



// ===== 00bdaec0 FUN_00bdaec0

/* AI guess (low): Vec_GetAtOffset - Returns dword at computed index offset */

undefined4 FUN_00bdaec0(int param_1)

{
  int *in_ECX;
  
  return *(undefined4 *)(*in_ECX + 4 + (in_ECX[2] + param_1) * 4);
}



// ===== 00bdaed0 FUN_00bdaed0

/* AI guess (low): Array_GetByOffset - Reads dword from array using stored stride */

undefined4 FUN_00bdaed0(int param_1)

{
  int *in_ECX;
  
  return *(undefined4 *)(*in_ECX + (param_1 + 2 + in_ECX[2] * 2) * 4);
}



// ===== 00bdaf40 FUN_00bdaf40

/* AI guess (low): Class_CompareLimit - stores comparison of parameter against limit */

void FUN_00bdaf40(undefined4 param_1,int param_2)

{
  int in_ECX;
  
  *(bool *)param_1 = param_2 <= *(int *)(in_ECX + 8);
  return;
}



// ===== 00bdb0f0 FUN_00bdb0f0

/* AI guess (low): Table_LookupValue - looks up table entry by index */

undefined4 FUN_00bdb0f0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int *in_ECX;
  
  iVar1 = Hash_FindStringKey(param_1);
  if (in_ECX[2] < iVar1) {
    return param_2;
  }
  return *(undefined4 *)(*in_ECX + (iVar1 + 2 + in_ECX[2] * 2) * 4);
}



// ===== 00bdb2f0 FUN_00bdb2f0

/* AI guess (low): Table_InitFilledBuffer - Allocates 0xC0 buffer, fills with 0xFF */

void FUN_00bdb2f0(void)

{
  void *_Dst;
  undefined4 *in_ECX;
  
  TlsGetValue(DAT_0195b754);
  _Dst = (void *)Alloc_FreeSized(0xc0,0x15);
  *in_ECX = _Dst;
  memset(_Dst,0xff,0x40);
  in_ECX[1] = 0;
  in_ECX[2] = 0xf;
  return;
}



// ===== 00bdb400 FUN_00bdb400

/* AI guess (low): Tls_ResetMemset - TLS lookup, memset, helper */

void FUN_00bdb400(undefined4 *param_1)

{
  int iVar1;
  void *_Dst;
  int *in_ECX;
  int iVar2;
  int iVar3;
  
  iVar1 = *in_ECX;
  iVar3 = in_ECX[2] + 1;
  TlsGetValue(DAT_0195b754);
  _Dst = (void *)Alloc_FreeSized((int)param_1 * 0xc,0x15);
  *in_ECX = (int)_Dst;
  memset(_Dst,0xff,(int)param_1 * 4);
  in_ECX[2] = (int)param_1 + -1;
  iVar2 = 0;
  in_ECX[1] = 0;
  if (0 < iVar3) {
    param_1 = (undefined4 *)(iVar1 + iVar3 * 4);
    do {
      if (*(int *)(iVar1 + iVar2 * 4) != -1) {
        Hash_InsertStringKey(*param_1,*(undefined4 *)(iVar1 + (iVar2 + iVar3 * 2) * 4));
      }
      param_1 = param_1 + 1;
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar3);
  }
  TlsGetValue(DAT_0195b754);
  Pool_FreeBlock(iVar1,iVar3 * 0xc,0x15);
  return;
}



// ===== 00bdbf20 FUN_00bdbf20

/* AI guess (low): Obj_DispatchEntriesVirtual - Loops entries calling virtual slot 0xc */

void FUN_00bdbf20(int *param_1,int param_2)

{
  int in_ECX;
  
  param_2 = param_2 + -1;
  if (-1 < param_2) {
    do {
      (**(code **)(**(int **)(in_ECX + ((int)*(char *)(param_1[1] + 4) + *(char *)(*param_1 + 4) * 8
                                       ) * 4) + 0xc))(param_1);
      param_1 = param_1 + 2;
      param_2 = param_2 + -1;
    } while (-1 < param_2);
  }
  return;
}



// ===== 00bdc000 FUN_00bdc000

/* AI guess (low): Sort_MergeRangeRecords - Scratch-buffer merge of 8-byte range records (truncated)
    */

void FUN_00bdc000(int *param_1,int *param_2)

{
  undefined4 *puVar1;
  uint *puVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int local_10;
  int local_c;
  int local_4;
  
  piVar7 = param_1;
  iVar8 = param_2[1];
  iVar10 = param_1[1];
  iVar3 = iVar10;
  if (iVar8 <= iVar10) {
    iVar3 = iVar8;
  }
  if (0x1f < iVar3) {
    iVar8 = Pool_ComputeBucketSize(iVar10);
    piVar4 = TlsGetValue(DAT_0195b754);
    local_10 = piVar4[8];
    uVar9 = iVar8 + 0x10U & 0xfffffff0;
    uVar5 = local_10 + uVar9;
    if ((uint)piVar4[0xb] < uVar5) {
      local_10 = (**(code **)(*piVar4 + 0x14))(uVar9);
    }
    else {
      piVar4[8] = uVar5;
    }
    w_memset(local_10,iVar8);
    iVar8 = 0;
    if (0 < param_1[1]) {
      do {
        uVar5 = *(uint *)(*param_1 + iVar8 * 8);
        uVar9 = *(uint *)(*param_1 + 4 + iVar8 * 8);
        uVar6 = uVar5;
        if (uVar9 < uVar5) {
          uVar6 = uVar9;
          uVar9 = uVar5;
        }
        iVar10 = HashTable_FindSlot(uVar6,uVar9);
        if (local_4 < iVar10) {
          uVar5 = iVar8 << 8 | 1;
          HashTable_InsertKey64(uVar6,uVar9,uVar5,(int)uVar5 >> 0x1f);
        }
        else {
          puVar2 = (uint *)(local_c + 8 + (local_4 + iVar10) * 8);
          uVar5 = *puVar2;
          *puVar2 = *puVar2 + 1;
          piVar4 = (int *)(local_c + (local_4 + iVar10) * 8 + 0xc);
          *piVar4 = *piVar4 + (uint)(0xfffffffe < uVar5);
          *(undefined4 *)(*param_1 + iVar8 * 8) = 0;
        }
        iVar8 = iVar8 + 1;
      } while (iVar8 < param_1[1]);
    }
    iVar10 = 0;
    param_1 = (int *)0x0;
    iVar8 = 0;
    if (0 < param_2[1]) {
      do {
        uVar5 = *(uint *)(*param_2 + iVar10 * 8);
        uVar9 = *(uint *)(*param_2 + 4 + iVar10 * 8);
        uVar6 = uVar5;
        if (uVar9 < uVar5) {
          uVar6 = uVar9;
          uVar9 = uVar5;
        }
        iVar8 = HashTable_FindSlot(uVar6,uVar9);
// ===== 00bdcaa0 FUN_00bdcaa0

/* AI guess (low): Physics_ComputeEnergyTerm - computes weighted sum of masses */

float10 FUN_00bdcaa0(int param_1,int param_2)

{
  int in_ECX;
  
  return (float10)(*(float *)(param_2 + 0x34) *
                   *(float *)(in_ECX + 0x24) * *(float *)(in_ECX + 0x24) +
                   *(float *)(param_1 + 0x34) *
                   *(float *)(in_ECX + 0x14) * *(float *)(in_ECX + 0x14) +
                   *(float *)(param_2 + 0x30) *
                   *(float *)(in_ECX + 0x20) * *(float *)(in_ECX + 0x20) +
                   *(float *)(in_ECX + 0x10) * *(float *)(in_ECX + 0x10) *
                   *(float *)(param_1 + 0x30) +
                   *(float *)(param_2 + 0x38) *
                   *(float *)(in_ECX + 0x28) * *(float *)(in_ECX + 0x28) +
                   *(float *)(param_1 + 0x38) *
                   *(float *)(in_ECX + 0x18) * *(float *)(in_ECX + 0x18) +
                   *(float *)(param_1 + 0x3c) + *(float *)(param_2 + 0x3c) + 1.1920929e-07);
}



// ===== 00bdcb90 FUN_00bdcb90

/* AI guess (low): Math_QuadraticForm - Weighted products of two state vectors, summed */

float10 FUN_00bdcb90(int param_1,int param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float *in_ECX;
  
  fVar1 = *(float *)(param_1 + 0x3c);
  fVar2 = *(float *)(param_2 + 0x3c);
  return (float10)(param_3[1] * in_ECX[1] * fVar2 + param_3[1] * in_ECX[1] * fVar1 +
                   *(float *)(param_2 + 0x34) * in_ECX[9] * param_3[9] +
                   *(float *)(param_1 + 0x34) * param_3[5] * in_ECX[5] +
                   fVar2 * *param_3 * *in_ECX + *param_3 * *in_ECX * fVar1 +
                   *(float *)(param_2 + 0x30) * in_ECX[8] * param_3[8] +
                   *(float *)(param_1 + 0x30) * in_ECX[4] * param_3[4] +
                  fVar2 * param_3[2] * in_ECX[2] + param_3[2] * in_ECX[2] * fVar1 +
                  *(float *)(param_2 + 0x38) * in_ECX[10] * param_3[10] +
                  *(float *)(param_1 + 0x38) * param_3[6] * in_ECX[6]);
}



// ===== 00bdcd20 FUN_00bdcd20

/* AI guess (low): Math_BilinearMatrixDot - accumulates products of two transform matrices */

float10 FUN_00bdcd20(int param_1,int param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float *in_ECX;
  
  fVar1 = *(float *)(param_1 + 0x3c);
  fVar2 = *(float *)(param_2 + 0x3c);
  return (float10)(fVar2 * *param_3 * *in_ECX + *param_3 * *in_ECX * fVar1 +
                   *(float *)(param_2 + 0x30) * param_3[8] * in_ECX[8] +
                   *(float *)(param_1 + 0x30) * param_3[4] * in_ECX[4] +
                   param_3[1] * in_ECX[1] * fVar2 + param_3[1] * in_ECX[1] * fVar1 +
                   *(float *)(param_2 + 0x34) * in_ECX[9] * param_3[9] +
                   *(float *)(param_1 + 0x34) * param_3[5] * in_ECX[5] +
                  fVar2 * param_3[2] * in_ECX[2] + param_3[2] * in_ECX[2] * fVar1 +
                  *(float *)(param_2 + 0x38) * in_ECX[10] * param_3[10] +
                  *(float *)(param_1 + 0x38) * param_3[6] * in_ECX[6]);
}



// ===== 00bdceb0 FUN_00bdceb0

/* AI guess (low): Physics_ComputeDotTerm - computes weighted dot-product term */

float10 FUN_00bdceb0(int param_1,float *param_2)

{
  float fVar1;
  float *in_ECX;
  
  fVar1 = *(float *)(param_1 + 0x3c);
  return (float10)((*(float *)(param_1 + 0x34) * param_2[5] * in_ECX[9] -
                   fVar1 * param_2[1] * in_ECX[1]) +
                   (*(float *)(param_1 + 0x30) * param_2[4] * in_ECX[8] - fVar1 * *param_2 * *in_ECX
                   ) + (*(float *)(param_1 + 0x38) * param_2[6] * in_ECX[10] -
                       fVar1 * param_2[2] * in_ECX[2]));
}



// ===== 00bdd160 FUN_00bdd160

/* AI guess (low): Physics_SolveContactBlock - large float block solving contact constraints */

void FUN_00bdd160(int param_1,float param_2,int param_3,int param_4)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  ulonglong uVar14;
  int iVar15;
  float *pfVar16;
  float *pfVar17;
  int *in_ECX;
  int iVar18;
  int in_EDX;
  float *pfVar19;
  float *pfVar20;
  float *pfVar21;
  float *local_218;
  int local_214;
  float *local_1f8;
  int *local_1f4;
  int local_1e0;
  int local_1dc;
  float local_1b0;
  float local_1ac;
  float local_1a8;
  undefined4 local_1a4;
  float local_1a0;
  float local_19c;
  float local_198;
  undefined4 local_194;
  float local_190;
  float local_18c;
  float local_188;
  undefined4 local_184;
  float local_180;
  float local_17c;
  float local_178;
  float local_170;
  float local_16c;
  float local_168;
  float local_160;
  float local_15c;
  float local_158;
  float local_150;
  float local_14c;
  float local_148;
  float local_144;
  float local_140;
  float local_13c;
  float local_138;
  float local_134;
  float local_130;
  float local_12c;
  float local_128;
  float local_124;
  undefined8 local_120;
  double local_118;
  float local_110;
  float local_10c;
  float local_108;
  float local_100;
  float local_fc;
  float local_f8;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e0;
// ===== 00bde420 FUN_00bde420

/* AI guess (low): Phys_ComputeMassMatrixRow - computes mass matrix row from inertia terms */

void FUN_00bde420(int param_1,float param_2,int *param_3,int param_4)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  int in_EAX;
  int iVar23;
  int in_ECX;
  float *pfVar24;
  float *pfVar25;
  float local_74;
  float local_70;
  float local_6c;
  int local_68;
  
  local_74 = 0.0;
  local_6c = 0.0;
  local_68 = 0;
  if (0 < param_1) {
    pfVar24 = (float *)(in_ECX + 0x14);
    pfVar25 = (float *)(in_EAX + 4);
    while( true ) {
      fVar2 = pfVar24[-1];
      fVar3 = pfVar24[-1];
      iVar1 = param_3[1] + param_4;
      iVar23 = *param_3 + param_4;
      fVar4 = *pfVar24;
      fVar5 = *pfVar24;
      fVar6 = pfVar24[1];
      fVar7 = pfVar24[1];
      fVar8 = pfVar24[3];
      fVar9 = pfVar24[3];
      fVar10 = pfVar24[4];
      fVar11 = pfVar24[4];
      fVar12 = pfVar24[5];
      fVar13 = pfVar24[5];
      fVar14 = *(float *)(iVar23 + 0x30);
      fVar15 = *(float *)(iVar23 + 0x34);
      fVar16 = *(float *)(iVar23 + 0x38);
      fVar17 = *(float *)(iVar1 + 0x30);
      fVar18 = *(float *)(iVar1 + 0x34);
      fVar19 = *(float *)(iVar1 + 0x38);
      fVar20 = *(float *)(iVar23 + 0x3c);
      fVar21 = *(float *)(iVar1 + 0x3c);
      local_70 = 0.0;
      if (local_68 < param_1 + -1) {
        fVar22 = *(float *)(iVar1 + 0x3c);
        local_70 = (*(float *)(iVar1 + 0x34) * pfVar24[0xc] * pfVar24[4] -
                   pfVar24[8] * pfVar24[-4] * fVar22) +
                   (*(float *)(iVar1 + 0x30) * pfVar24[0xb] * pfVar24[3] -
                   fVar22 * pfVar24[7] * pfVar24[-5]) +
                   (*(float *)(iVar1 + 0x38) * pfVar24[5] * pfVar24[0xd] -
                   fVar22 * pfVar24[9] * pfVar24[-3]);
      }
      pfVar25[-1] = local_74;
      *pfVar25 = (fVar18 * fVar10 * fVar11 + fVar15 * fVar4 * fVar5 +
                  fVar17 * fVar8 * fVar9 + fVar14 * fVar2 * fVar3 +
// ===== 00bdf4f0 FUN_00bdf4f0

/* AI guess (low): Stream_EmitRecord16_00bdf4f0 - writes float record with type byte 0x16 */

void FUN_00bdf4f0(float *param_1,float param_2,undefined4 *param_3)

{
  float *pfVar1;
  
  pfVar1 = (float *)*param_3;
  *pfVar1 = *param_1;
  pfVar1[1] = param_1[1];
  pfVar1[2] = param_1[2];
  pfVar1[3] = param_1[3];
  pfVar1[4] = param_2;
  *pfVar1 = *pfVar1 + 1.1920929e-07;
  *(undefined1 *)pfVar1 = 0x16;
  *param_3 = pfVar1 + 8;
  return;
}



// ===== 00bdfa30 FUN_00bdfa30

/* AI guess (low): Phys_BuildJointMatrices - Builds joint matrices and inverse terms from bodies */

void FUN_00bdfa30(float *param_1,int param_2,undefined4 *param_3)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  int iVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  
  pfVar3 = (float *)*param_3;
  fVar1 = *(float *)(param_2 + 0x20);
  iVar4 = *(int *)(param_2 + 0x30);
  iVar5 = *(int *)(param_2 + 0x34);
  *pfVar3 = param_1[4];
  pfVar3[1] = param_1[5];
  pfVar3[2] = param_1[6];
  pfVar3[3] = param_1[7];
  fVar2 = *param_1 - *(float *)(iVar4 + 0x40);
  fVar6 = param_1[1] - *(float *)(iVar4 + 0x44);
  fVar7 = param_1[2] - *(float *)(iVar4 + 0x48);
  fVar8 = *param_1 - *(float *)(iVar5 + 0x40);
  fVar9 = param_1[1] - *(float *)(iVar5 + 0x44);
  fVar10 = param_1[2] - *(float *)(iVar5 + 0x48);
  fVar11 = fVar6 * param_1[6] - fVar7 * param_1[5];
  fVar7 = fVar7 * param_1[4] - fVar2 * param_1[6];
  fVar2 = fVar2 * param_1[5] - param_1[4] * fVar6;
  if (*(char *)(iVar4 + 1) == '\0') {
    pfVar3[4] = fVar7 * *(float *)(iVar4 + 0x60) + fVar11 * *(float *)(iVar4 + 0x50) +
                fVar2 * *(float *)(iVar4 + 0x70);
    pfVar3[5] = *(float *)(iVar4 + 0x74) * fVar2 +
                *(float *)(iVar4 + 0x54) * fVar11 + *(float *)(iVar4 + 100) * fVar7;
    fVar2 = fVar2 * *(float *)(iVar4 + 0x78) +
            *(float *)(iVar4 + 0x68) * fVar7 + *(float *)(iVar4 + 0x58) * fVar11;
  }
  else {
    pfVar3[4] = fVar11;
    pfVar3[5] = fVar7;
  }
  pfVar3[6] = fVar2;
  pfVar3[7] = 0.0;
  fVar2 = fVar10 * param_1[5] - fVar9 * param_1[6];
  fVar7 = fVar8 * param_1[6] - param_1[4] * fVar10;
  fVar6 = param_1[4] * fVar9 - fVar8 * param_1[5];
  if (*(char *)(iVar5 + 1) == '\0') {
    pfVar3[8] = fVar7 * *(float *)(iVar5 + 0x60) + fVar2 * *(float *)(iVar5 + 0x50) +
                fVar6 * *(float *)(iVar5 + 0x70);
    pfVar3[9] = *(float *)(iVar5 + 0x74) * fVar6 +
                *(float *)(iVar5 + 0x54) * fVar2 + *(float *)(iVar5 + 100) * fVar7;
    fVar6 = fVar6 * *(float *)(iVar5 + 0x78) +
            *(float *)(iVar5 + 0x68) * fVar7 + *(float *)(iVar5 + 0x58) * fVar2;
  }
  else {
    pfVar3[8] = fVar2;
    pfVar3[9] = fVar7;
  }
  pfVar3[10] = fVar6;
  pfVar3[0xb] = 0.0;
  fVar2 = *(float *)(iVar5 + 0x34) * pfVar3[9] * pfVar3[9] +
          *(float *)(iVar4 + 0x34) * pfVar3[5] * pfVar3[5] +
          pfVar3[8] * pfVar3[8] * *(float *)(iVar5 + 0x30) +
          *(float *)(iVar4 + 0x30) * pfVar3[4] * pfVar3[4] +
          *(float *)(iVar5 + 0x38) * pfVar3[10] * pfVar3[10] +
          *(float *)(iVar4 + 0x38) * pfVar3[6] * pfVar3[6] +
          *(float *)(iVar5 + 0x3c) + *(float *)(iVar4 + 0x3c) + 1.1920929e-07;
  pfVar3[0xb] = fVar2;
  pfVar3[7] = fVar1 / fVar2;
  fVar1 = *(float *)((int)param_1[9] + 4);
  fVar2 = *(float *)(param_2 + 0x1c);
  *param_3 = pfVar3 + 0x10;
  pfVar3[3] = fVar1 * fVar2;
  pfVar3[0xc] = param_1[8] * *(float *)(param_2 + 4);
// ===== 00be0090 FUN_00be0090

/* AI guess (low): Physics_ComputeEffectiveMass - Computes effective mass from two body inertia
   terms */

void FUN_00be0090(float param_1)

{
  float fVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float *in_EAX;
  float *in_ECX;
  int unaff_EDI;
  
  fVar1 = *(float *)(unaff_EDI + 0x20);
  iVar2 = *(int *)(unaff_EDI + 0x30);
  iVar3 = *(int *)(unaff_EDI + 0x34);
  *in_ECX = in_EAX[8];
  in_ECX[1] = in_EAX[9];
  in_ECX[2] = in_EAX[10];
  in_ECX[3] = in_EAX[0xb];
  fVar4 = *in_EAX - *(float *)(iVar2 + 0x40);
  fVar5 = in_EAX[1] - *(float *)(iVar2 + 0x44);
  fVar6 = in_EAX[2] - *(float *)(iVar2 + 0x48);
  fVar7 = *in_EAX - *(float *)(iVar3 + 0x40);
  fVar8 = in_EAX[1] - *(float *)(iVar3 + 0x44);
  fVar9 = in_EAX[2] - *(float *)(iVar3 + 0x48);
  fVar10 = fVar5 * in_EAX[10] - fVar6 * in_EAX[9];
  fVar6 = in_EAX[8] * fVar6 - fVar4 * in_EAX[10];
  fVar4 = in_EAX[9] * fVar4 - fVar5 * in_EAX[8];
  if (*(char *)(iVar2 + 1) == '\0') {
    in_ECX[4] = fVar6 * *(float *)(iVar2 + 0x60) + fVar10 * *(float *)(iVar2 + 0x50) +
                fVar4 * *(float *)(iVar2 + 0x70);
    in_ECX[5] = *(float *)(iVar2 + 0x74) * fVar4 +
                *(float *)(iVar2 + 0x54) * fVar10 + *(float *)(iVar2 + 100) * fVar6;
    fVar4 = fVar4 * *(float *)(iVar2 + 0x78) +
            *(float *)(iVar2 + 0x68) * fVar6 + *(float *)(iVar2 + 0x58) * fVar10;
  }
  else {
    in_ECX[4] = fVar10;
    in_ECX[5] = fVar6;
  }
  in_ECX[6] = fVar4;
  in_ECX[7] = 0.0;
  fVar4 = fVar9 * in_EAX[9] - fVar8 * in_EAX[10];
  fVar6 = fVar7 * in_EAX[10] - in_EAX[8] * fVar9;
  fVar5 = in_EAX[8] * fVar8 - fVar7 * in_EAX[9];
  if (*(char *)(iVar3 + 1) == '\0') {
    in_ECX[8] = fVar4 * *(float *)(iVar3 + 0x50) + fVar6 * *(float *)(iVar3 + 0x60) +
                fVar5 * *(float *)(iVar3 + 0x70);
    in_ECX[9] = *(float *)(iVar3 + 0x74) * fVar5 +
                *(float *)(iVar3 + 0x54) * fVar4 + *(float *)(iVar3 + 100) * fVar6;
    fVar5 = fVar4 * *(float *)(iVar3 + 0x58) + *(float *)(iVar3 + 0x68) * fVar6 +
            *(float *)(iVar3 + 0x78) * fVar5;
  }
  else {
    in_ECX[8] = fVar4;
    in_ECX[9] = fVar6;
  }
  in_ECX[10] = fVar5;
  in_ECX[0xb] = 0.0;
  fVar4 = *(float *)(iVar3 + 0x34) * in_ECX[9] * in_ECX[9] +
          *(float *)(iVar2 + 0x34) * in_ECX[5] * in_ECX[5] +
          *(float *)(iVar3 + 0x30) * in_ECX[8] * in_ECX[8] +
          *(float *)(iVar2 + 0x30) * in_ECX[4] * in_ECX[4] +
          *(float *)(iVar3 + 0x38) * in_ECX[10] * in_ECX[10] +
          *(float *)(iVar2 + 0x38) * in_ECX[6] * in_ECX[6] +
          *(float *)(iVar3 + 0x3c) + *(float *)(iVar2 + 0x3c) + 1.1920929e-07;
  in_ECX[0xb] = fVar4;
  in_ECX[7] = fVar1 / fVar4;
  in_ECX[3] = *(float *)(unaff_EDI + 0x1c) * param_1;
  return;
}
// ===== 00be0360 FUN_00be0360

/* AI guess (low): Constraint_ComputeEffectiveMass - inverse mass terms from two bodies, writes
   constraint */

void FUN_00be0360(float *param_1,int param_2,undefined4 *param_3,float param_4)

{
  float fVar1;
  float *pfVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  
  pfVar2 = (float *)*param_3;
  fVar1 = *(float *)(param_2 + 0x20);
  iVar3 = *(int *)(param_2 + 0x30);
  iVar4 = *(int *)(param_2 + 0x34);
  *pfVar2 = param_1[8];
  pfVar2[1] = param_1[9];
  pfVar2[2] = param_1[10];
  pfVar2[3] = param_1[0xb];
  fVar5 = *param_1 - *(float *)(iVar3 + 0x40);
  fVar6 = param_1[1] - *(float *)(iVar3 + 0x44);
  fVar7 = param_1[2] - *(float *)(iVar3 + 0x48);
  fVar8 = *param_1 - *(float *)(iVar4 + 0x40);
  fVar9 = param_1[1] - *(float *)(iVar4 + 0x44);
  fVar10 = param_1[2] - *(float *)(iVar4 + 0x48);
  fVar11 = fVar6 * param_1[10] - fVar7 * param_1[9];
  fVar7 = fVar7 * param_1[8] - fVar5 * param_1[10];
  fVar5 = fVar5 * param_1[9] - param_1[8] * fVar6;
  if (*(char *)(iVar3 + 1) == '\0') {
    pfVar2[4] = fVar7 * *(float *)(iVar3 + 0x60) + fVar11 * *(float *)(iVar3 + 0x50) +
                fVar5 * *(float *)(iVar3 + 0x70);
    pfVar2[5] = *(float *)(iVar3 + 0x74) * fVar5 +
                *(float *)(iVar3 + 100) * fVar7 + *(float *)(iVar3 + 0x54) * fVar11;
    fVar5 = *(float *)(iVar3 + 0x58) * fVar11 + *(float *)(iVar3 + 0x68) * fVar7 +
            *(float *)(iVar3 + 0x78) * fVar5;
  }
  else {
    pfVar2[4] = fVar11;
    pfVar2[5] = fVar7;
  }
  pfVar2[6] = fVar5;
  pfVar2[7] = 0.0;
  fVar5 = fVar10 * param_1[9] - fVar9 * param_1[10];
  fVar7 = fVar8 * param_1[10] - param_1[8] * fVar10;
  fVar6 = param_1[8] * fVar9 - fVar8 * param_1[9];
  if (*(char *)(iVar4 + 1) == '\0') {
    pfVar2[8] = fVar7 * *(float *)(iVar4 + 0x60) + fVar5 * *(float *)(iVar4 + 0x50) +
                fVar6 * *(float *)(iVar4 + 0x70);
    pfVar2[9] = *(float *)(iVar4 + 0x74) * fVar6 +
                *(float *)(iVar4 + 0x54) * fVar5 + *(float *)(iVar4 + 100) * fVar7;
    fVar6 = fVar6 * *(float *)(iVar4 + 0x78) +
            *(float *)(iVar4 + 0x68) * fVar7 + *(float *)(iVar4 + 0x58) * fVar5;
  }
  else {
    pfVar2[8] = fVar5;
    pfVar2[9] = fVar7;
  }
  pfVar2[10] = fVar6;
  pfVar2[0xb] = 0.0;
  fVar5 = *(float *)(iVar4 + 0x34) * pfVar2[9] * pfVar2[9] +
          *(float *)(iVar3 + 0x34) * pfVar2[5] * pfVar2[5] +
          *(float *)(iVar4 + 0x30) * pfVar2[8] * pfVar2[8] +
          *(float *)(iVar3 + 0x30) * pfVar2[4] * pfVar2[4] +
          *(float *)(iVar4 + 0x38) * pfVar2[10] * pfVar2[10] +
          *(float *)(iVar3 + 0x38) * pfVar2[6] * pfVar2[6] +
          *(float *)(iVar4 + 0x3c) + *(float *)(iVar3 + 0x3c) + 1.1920929e-07;
  pfVar2[0xb] = fVar5;
  pfVar2[7] = fVar1 / fVar5;
  pfVar2[3] = *(float *)(param_2 + 0x1c) * param_4;
  *pfVar2 = *pfVar2 + 1.1920929e-07;
  *(undefined1 *)pfVar2 = 5;
  *param_3 = pfVar2 + 0xc;
// ===== 00be0920 FUN_00be0920

/* AI guess (low): Havok_ComputeConstraintData - computes constraint inertia and jacobian terms */

void FUN_00be0920(float *param_1,int param_2,undefined4 *param_3)

{
  float fVar1;
  int iVar2;
  int iVar3;
  float *pfVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  
  iVar2 = *(int *)(param_2 + 0x30);
  fVar1 = *(float *)(param_2 + 0x1c);
  iVar3 = *(int *)(param_2 + 0x34);
  pfVar4 = (float *)*param_3;
  *pfVar4 = param_1[8];
  pfVar4[1] = param_1[9];
  pfVar4[2] = param_1[10];
  pfVar4[3] = param_1[0xb];
  fVar5 = *param_1 - *(float *)(iVar2 + 0x40);
  fVar6 = param_1[1] - *(float *)(iVar2 + 0x44);
  fVar7 = param_1[2] - *(float *)(iVar2 + 0x48);
  fVar8 = param_1[4] - *(float *)(iVar3 + 0x40);
  fVar9 = param_1[5] - *(float *)(iVar3 + 0x44);
  fVar10 = param_1[6] - *(float *)(iVar3 + 0x48);
  fVar11 = fVar6 * param_1[10] - fVar7 * param_1[9];
  fVar7 = param_1[8] * fVar7 - fVar5 * param_1[10];
  fVar5 = param_1[9] * fVar5 - fVar6 * param_1[8];
  if (*(char *)(iVar2 + 1) == '\0') {
    pfVar4[4] = fVar7 * *(float *)(iVar2 + 0x60) + fVar11 * *(float *)(iVar2 + 0x50) +
                fVar5 * *(float *)(iVar2 + 0x70);
    pfVar4[5] = *(float *)(iVar2 + 0x74) * fVar5 +
                *(float *)(iVar2 + 0x54) * fVar11 + *(float *)(iVar2 + 100) * fVar7;
    fVar5 = fVar5 * *(float *)(iVar2 + 0x78) +
            *(float *)(iVar2 + 0x68) * fVar7 + *(float *)(iVar2 + 0x58) * fVar11;
  }
  else {
    pfVar4[4] = fVar11;
    pfVar4[5] = fVar7;
  }
  pfVar4[6] = fVar5;
  pfVar4[7] = 0.0;
  fVar7 = fVar10 * param_1[9] - fVar9 * param_1[10];
  fVar5 = fVar8 * param_1[10] - param_1[8] * fVar10;
  fVar6 = fVar9 * param_1[8] - param_1[9] * fVar8;
  if (*(char *)(iVar3 + 1) == '\0') {
    pfVar4[8] = fVar5 * *(float *)(iVar3 + 0x60) + fVar7 * *(float *)(iVar3 + 0x50) +
                fVar6 * *(float *)(iVar3 + 0x70);
    pfVar4[9] = *(float *)(iVar3 + 0x74) * fVar6 +
                *(float *)(iVar3 + 0x54) * fVar7 + *(float *)(iVar3 + 100) * fVar5;
    fVar6 = fVar6 * *(float *)(iVar3 + 0x78) +
            *(float *)(iVar3 + 0x68) * fVar5 + *(float *)(iVar3 + 0x58) * fVar7;
  }
  else {
    pfVar4[8] = fVar7;
    pfVar4[9] = fVar5;
  }
  pfVar4[10] = fVar6;
  pfVar4[0xb] = 0.0;
  fVar5 = *(float *)(iVar3 + 0x34) * pfVar4[9] * pfVar4[9] +
          *(float *)(iVar2 + 0x34) * pfVar4[5] * pfVar4[5] +
          pfVar4[8] * pfVar4[8] * *(float *)(iVar3 + 0x30) +
          pfVar4[4] * pfVar4[4] * *(float *)(iVar2 + 0x30) +
          *(float *)(iVar3 + 0x38) * pfVar4[10] * pfVar4[10] +
          *(float *)(iVar2 + 0x38) * pfVar4[6] * pfVar4[6] +
          *(float *)(iVar3 + 0x3c) + *(float *)(iVar2 + 0x3c) + 1.1920929e-07;
  pfVar4[0xb] = fVar5;
  pfVar4[7] = 1.0 / fVar5;
  pfVar4[3] = ((param_1[6] - param_1[2]) * param_1[10] +
              (param_1[5] - param_1[1]) * param_1[9] + param_1[8] * (param_1[4] - *param_1)) * fVar1
  ;
  fVar1 = param_1[0xd];
  pfVar4[0xc] = param_1[0xc];
// ===== 00be0c60 FUN_00be0c60

/* AI guess (low): Unk_MathTransform - Long matrix math, purpose unclear */

void FUN_00be0c60(float *param_1,int param_2,undefined4 *param_3)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  int iVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  
  pfVar3 = (float *)*param_3;
  fVar1 = *(float *)(param_2 + 0x20);
  iVar4 = *(int *)(param_2 + 0x30);
  iVar5 = *(int *)(param_2 + 0x34);
  fVar2 = *(float *)(param_2 + 0x1c);
  *pfVar3 = param_1[8];
  pfVar3[1] = param_1[9];
  pfVar3[2] = param_1[10];
  pfVar3[3] = param_1[0xb];
  fVar6 = *param_1 - *(float *)(iVar4 + 0x40);
  fVar7 = param_1[1] - *(float *)(iVar4 + 0x44);
  fVar8 = param_1[2] - *(float *)(iVar4 + 0x48);
  fVar9 = param_1[4] - *(float *)(iVar5 + 0x40);
  fVar10 = param_1[5] - *(float *)(iVar5 + 0x44);
  fVar11 = param_1[6] - *(float *)(iVar5 + 0x48);
  fVar12 = fVar7 * param_1[10] - fVar8 * param_1[9];
  fVar8 = fVar8 * param_1[8] - fVar6 * param_1[10];
  fVar6 = fVar6 * param_1[9] - param_1[8] * fVar7;
  if (*(char *)(iVar4 + 1) == '\0') {
    pfVar3[4] = fVar12 * *(float *)(iVar4 + 0x50) + fVar8 * *(float *)(iVar4 + 0x60) +
                fVar6 * *(float *)(iVar4 + 0x70);
    pfVar3[5] = *(float *)(iVar4 + 0x74) * fVar6 +
                *(float *)(iVar4 + 0x54) * fVar12 + *(float *)(iVar4 + 100) * fVar8;
    fVar6 = fVar12 * *(float *)(iVar4 + 0x58) + *(float *)(iVar4 + 0x68) * fVar8 +
            *(float *)(iVar4 + 0x78) * fVar6;
  }
  else {
    pfVar3[4] = fVar12;
    pfVar3[5] = fVar8;
  }
  pfVar3[6] = fVar6;
  pfVar3[7] = 0.0;
  fVar6 = fVar11 * param_1[9] - fVar10 * param_1[10];
  fVar8 = fVar9 * param_1[10] - param_1[8] * fVar11;
  fVar7 = param_1[8] * fVar10 - fVar9 * param_1[9];
  if (*(char *)(iVar5 + 1) == '\0') {
    pfVar3[8] = fVar6 * *(float *)(iVar5 + 0x50) + fVar8 * *(float *)(iVar5 + 0x60) +
                fVar7 * *(float *)(iVar5 + 0x70);
    pfVar3[9] = *(float *)(iVar5 + 0x74) * fVar7 +
                *(float *)(iVar5 + 0x54) * fVar6 + *(float *)(iVar5 + 100) * fVar8;
    fVar7 = fVar6 * *(float *)(iVar5 + 0x58) + *(float *)(iVar5 + 0x68) * fVar8 +
            *(float *)(iVar5 + 0x78) * fVar7;
  }
  else {
    pfVar3[8] = fVar6;
    pfVar3[9] = fVar8;
  }
  pfVar3[10] = fVar7;
  pfVar3[0xb] = 0.0;
  fVar6 = *(float *)(iVar5 + 0x34) * pfVar3[9] * pfVar3[9] +
          *(float *)(iVar4 + 0x34) * pfVar3[5] * pfVar3[5] +
          *(float *)(iVar5 + 0x30) * pfVar3[8] * pfVar3[8] +
          *(float *)(iVar4 + 0x30) * pfVar3[4] * pfVar3[4] +
          *(float *)(iVar5 + 0x38) * pfVar3[10] * pfVar3[10] +
          *(float *)(iVar4 + 0x38) * pfVar3[6] * pfVar3[6] +
          *(float *)(iVar5 + 0x3c) + *(float *)(iVar4 + 0x3c) + 1.1920929e-07;
  pfVar3[0xb] = fVar6;
  pfVar3[7] = fVar1 / fVar6;
  pfVar3[3] = ((param_1[6] - param_1[2]) * param_1[10] +
              param_1[9] * (param_1[5] - param_1[1]) + (param_1[4] - *param_1) * param_1[8]) * fVar2
  ;
// ===== 00be16f0 FUN_00be16f0

/* AI guess (low): Math_ScoreWeightedDot - Weighted dot product of two vectors */

float10 FUN_00be16f0(int param_1,int param_2,float param_3)

{
  int in_ECX;
  
  return (float10)(param_3 * param_3 * *(float *)(param_2 + 0x3c) + *(float *)(param_1 + 0x3c) +
                   1.1920929e-07 +
                  *(float *)(param_2 + 0x34) * *(float *)(in_ECX + 0x34) * *(float *)(in_ECX + 0x34)
                  + *(float *)(param_1 + 0x34) *
                    *(float *)(in_ECX + 0x24) * *(float *)(in_ECX + 0x24) +
                  *(float *)(param_2 + 0x30) * *(float *)(in_ECX + 0x30) * *(float *)(in_ECX + 0x30)
                  + *(float *)(param_1 + 0x30) *
                    *(float *)(in_ECX + 0x20) * *(float *)(in_ECX + 0x20) +
                  *(float *)(param_2 + 0x38) * *(float *)(in_ECX + 0x38) * *(float *)(in_ECX + 0x38)
                  + *(float *)(param_1 + 0x38) *
                    *(float *)(in_ECX + 0x28) * *(float *)(in_ECX + 0x28));
}



// ===== 00be1800 FUN_00be1800

/* AI guess (low): Math_LengthAndSqrt - Length computed with sqrt helper */

void FUN_00be1800(int param_1,undefined4 param_2,undefined4 param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int in_EAX;
  int in_ECX;
  float10 fVar5;
  float local_54;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  
  local_40 = *(float *)(in_ECX + 0x30);
  local_3c = *(float *)(in_ECX + 0x34);
  local_38 = *(float *)(in_ECX + 0x38);
  local_34 = *(float *)(in_ECX + 0x3c);
  local_30 = *(float *)(in_EAX + 0x30);
  local_2c = *(float *)(in_EAX + 0x34);
  local_28 = *(float *)(in_EAX + 0x38);
  local_24 = *(float *)(in_EAX + 0x3c);
  fVar1 = local_40 - local_30;
  fVar2 = local_3c - local_2c;
  fVar3 = local_38 - local_28;
  fVar4 = local_34 - local_24;
  fVar5 = (float10)_CIsqrt();
  local_54 = (float)fVar5;
  fStack_14 = 1.0 / local_54;
  fStack_20 = fStack_14 * fVar1;
  fStack_1c = fVar2 * fStack_14;
  fStack_18 = fVar3 * fStack_14;
  fStack_14 = fStack_14 * fVar4;
  if (local_54 <= 0.0) {
    fStack_20 = DAT_01164200;
    fStack_1c = DAT_01164204;
    fStack_18 = DAT_01164208;
    fStack_14 = DAT_0116420c;
    local_54 = 0.0;
  }
  FUN_00be0360(&local_40,param_2,param_3,*(float *)(param_1 + 4) - local_54);
  return;
}



// ===== 00be1970 FUN_00be1970

/* AI guess (low): Physics_ApplyBodyTransform - Builds body transform and calls helper */

void FUN_00be1970(int param_1,undefined4 param_2,undefined4 param_3)

{
  int in_EAX;
  undefined4 *puVar1;
  int in_ECX;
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
  
  local_40 = *(undefined4 *)(in_EAX + 0x30);
  local_3c = *(undefined4 *)(in_EAX + 0x34);
  local_38 = *(undefined4 *)(in_EAX + 0x38);
  local_34 = *(undefined4 *)(in_EAX + 0x3c);
  local_30 = *(undefined4 *)(in_ECX + 0x30);
  puVar1 = (undefined4 *)((uint)*(byte *)(param_1 + 2) * 0x10 + in_ECX);
  local_2c = *(undefined4 *)(in_ECX + 0x34);
  local_28 = *(undefined4 *)(in_ECX + 0x38);
  local_24 = *(undefined4 *)(in_ECX + 0x3c);
  local_20 = *puVar1;
  local_1c = puVar1[1];
  local_18 = puVar1[2];
  local_14 = puVar1[3];
  Physics_ComputeConstraintJacobianC(&local_40,param_2,param_3);
  return;
}



// ===== 00be1a40 FUN_00be1a40

/* AI guess (low): Math_TransformVerticesAddOffset - transforms four vec3 by matrix and adds offset
    */

void FUN_00be1a40(int param_1,int param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float *pfVar13;
  float *in_ECX;
  undefined4 *puVar14;
  int iVar15;
  
  fVar1 = *in_ECX;
  fVar2 = in_ECX[1];
  fVar3 = in_ECX[2];
  fVar4 = in_ECX[4];
  fVar5 = in_ECX[5];
  iVar15 = 3;
  fVar6 = in_ECX[6];
  fVar7 = in_ECX[8];
  fVar8 = in_ECX[9];
  fVar9 = in_ECX[10];
  pfVar13 = (float *)(param_1 + 0x38);
  puVar14 = (undefined4 *)(param_2 + 0x3c);
  do {
    fVar10 = pfVar13[-2];
    iVar15 = iVar15 + -1;
    fVar11 = pfVar13[-1];
    fVar12 = *pfVar13;
    puVar14[-3] = fVar10 * fVar1 + fVar11 * fVar4 + fVar12 * fVar7;
    puVar14[-2] = fVar8 * fVar12 + fVar10 * fVar2 + fVar5 * fVar11;
    *(float *)((param_2 - param_1) + 0x10 + (int)(pfVar13 + -4)) =
         fVar10 * fVar3 + fVar6 * fVar11 + fVar9 * fVar12;
    *puVar14 = 0;
    pfVar13 = pfVar13 + -4;
    puVar14 = puVar14 + -4;
  } while (-1 < iVar15);
  *(float *)(param_2 + 0x30) = in_ECX[0xc] + *(float *)(param_2 + 0x30);
  *(float *)(param_2 + 0x34) = in_ECX[0xd] + *(float *)(param_2 + 0x34);
  *(float *)(param_2 + 0x38) = in_ECX[0xe] + *(float *)(param_2 + 0x38);
  *(float *)(param_2 + 0x3c) = in_ECX[0xf] + *(float *)(param_2 + 0x3c);
  return;
}



// ===== 00be2050 FUN_00be2050

/* AI guess (low): Xform_ApplyBoneOffsetPair - Applies table-driven offsets to two vectors via
   helper */

void FUN_00be2050(undefined4 param_1,int param_2,undefined4 param_3)

{
  int in_EAX;
  uint uVar1;
  undefined4 *puVar2;
  uint uVar3;
  int unaff_ESI;
  uint uVar4;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  uVar1 = (uint)*(byte *)(in_EAX + 2);
  uVar3 = (uint)(byte)(&DAT_00ff6ba2)[uVar1];
  uVar4 = (uint)(byte)(&DAT_00ff6ba1)[uVar1];
  puVar2 = (undefined4 *)(uVar1 * 0x10 + param_2);
  local_40 = *puVar2;
  local_3c = puVar2[1];
  local_38 = puVar2[2];
  local_34 = puVar2[3];
  local_20 = *(undefined4 *)(uVar4 + unaff_ESI);
  local_1c = *(undefined4 *)(uVar4 + 4 + unaff_ESI);
  local_18 = *(undefined4 *)(uVar4 + 8 + unaff_ESI);
  local_14 = *(undefined4 *)(uVar4 + 0xc + unaff_ESI);
  local_30 = *(float *)(uVar3 + unaff_ESI);
  local_2c = *(float *)(uVar3 + 4 + unaff_ESI);
  local_28 = *(float *)(uVar3 + 8 + unaff_ESI);
  local_24 = *(float *)(uVar3 + 0xc + unaff_ESI);
  Constraint_ComputeEffectiveMass(&local_40,param_1,param_3);
  local_20 = *(undefined4 *)(uVar3 + unaff_ESI);
  local_1c = *(undefined4 *)(uVar3 + 4 + unaff_ESI);
  local_18 = *(undefined4 *)(uVar3 + 8 + unaff_ESI);
  local_14 = *(undefined4 *)(uVar3 + 0xc + unaff_ESI);
  local_30 = -*(float *)(uVar4 + unaff_ESI);
  local_2c = -*(float *)(uVar4 + 4 + unaff_ESI);
  local_28 = -*(float *)(uVar4 + 8 + unaff_ESI);
  local_24 = -*(float *)(uVar4 + 0xc + unaff_ESI);
  Constraint_ComputeEffectiveMass(&local_40,param_1,param_3);
  return;
}



// ===== 00be2140 FUN_00be2140

/* AI guess (low): Unk_ForEachIndexedPair - Loops byte-indexed table invoking helper per pair */

void FUN_00be2140(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  int unaff_EDI;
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
  
  uVar3 = (uint)*(byte *)(unaff_EDI + 2);
  if (uVar3 < *(byte *)(unaff_EDI + 3) + uVar3) {
    do {
      local_30 = *(undefined4 *)((uint)(byte)(&DAT_00ff6ba0)[uVar3] + param_2);
      iVar1 = (uint)(byte)(&DAT_00ff6ba0)[uVar3] + param_2;
      local_2c = *(undefined4 *)(iVar1 + 4);
      local_28 = *(undefined4 *)(iVar1 + 8);
      local_24 = *(undefined4 *)(iVar1 + 0xc);
      puVar2 = (undefined4 *)((uint)(byte)(&DAT_00ff6ba1)[uVar3] + param_2);
      local_40 = *puVar2;
      local_3c = puVar2[1];
      local_38 = puVar2[2];
      local_34 = puVar2[3];
      puVar2 = (undefined4 *)((uint)(byte)(&DAT_00ff6ba2)[uVar3] + param_3);
      local_20 = *puVar2;
      local_1c = puVar2[1];
      local_18 = puVar2[2];
      local_14 = puVar2[3];
      Constraint_ComputeEffectiveMass(&local_40,param_1,param_4);
      uVar3 = uVar3 + 1;
    } while ((int)uVar3 < (int)((uint)*(byte *)(unaff_EDI + 3) + (uint)*(byte *)(unaff_EDI + 2)));
  }
  return;
}



// ===== 00be2200 FUN_00be2200

/* AI guess (low): Tree_InsertLeafRecord - moves node entries and inserts record into leaf */

void FUN_00be2200(int param_1,int *param_2)

{
  ushort uVar1;
  ushort *puVar2;
  short *psVar3;
  undefined4 *in_EAX;
  int iVar4;
  undefined4 *puVar5;
  undefined4 local_70 [27];
  
  *param_2 = *param_2 + -0x10;
  puVar5 = local_70;
  for (iVar4 = 0x18; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar5 = *in_EAX;
    in_EAX = in_EAX + 1;
    puVar5 = puVar5 + 1;
  }
  puVar2 = *(ushort **)(param_1 + 0x14);
  uVar1 = *puVar2;
  while (0x16 < uVar1) {
    puVar2 = *(ushort **)(puVar2 + 10);
    uVar1 = *puVar2;
  }
  FUN_00bf05c0(puVar2 + 8);
  psVar3 = *(short **)(param_1 + 0x14);
  if (*psVar3 == 0x16) {
    FUN_00bf06c0(psVar3,local_70,1);
    return;
  }
  FUN_00be6010(psVar3,*(undefined2 *)(param_1 + 0x12),local_70,param_2);
  return;
}



// ===== 00be2960 FUN_00be2960

/* AI guess (low): Physics_BuildContactJacobian - Builds contact Jacobian rows for two bodies */

void FUN_00be2960(float *param_1,int param_2,undefined4 *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float *pfVar6;
  int iVar7;
  int iVar8;
  
  fVar1 = param_1[7];
  fVar4 = 0.0;
  pfVar6 = (float *)*param_3;
  fVar2 = *param_1;
  iVar7 = *(int *)(param_2 + 0x30);
  iVar8 = *(int *)(param_2 + 0x34);
  if (*(char *)(iVar7 + 1) == '\0') {
    fVar5 = param_1[1];
    fVar3 = param_1[2];
    *pfVar6 = fVar5 * *(float *)(iVar7 + 0x60) + fVar2 * *(float *)(iVar7 + 0x50) +
              fVar3 * *(float *)(iVar7 + 0x70);
    pfVar6[1] = *(float *)(iVar7 + 0x74) * fVar3 +
                *(float *)(iVar7 + 0x54) * fVar2 + *(float *)(iVar7 + 100) * fVar5;
    pfVar6[2] = fVar3 * *(float *)(iVar7 + 0x78) +
                *(float *)(iVar7 + 0x68) * fVar5 + *(float *)(iVar7 + 0x58) * fVar2;
    pfVar6[3] = 0.0;
  }
  else {
    *pfVar6 = fVar2;
    pfVar6[1] = param_1[1];
    pfVar6[2] = param_1[2];
    pfVar6[3] = param_1[3];
  }
  if (*(char *)(iVar8 + 1) == '\0') {
    fVar2 = -*param_1;
    fVar5 = -param_1[1];
    fVar3 = -param_1[2];
    pfVar6[4] = fVar5 * *(float *)(iVar8 + 0x60) + fVar2 * *(float *)(iVar8 + 0x50) +
                fVar3 * *(float *)(iVar8 + 0x70);
    pfVar6[5] = *(float *)(iVar8 + 0x74) * fVar3 +
                *(float *)(iVar8 + 100) * fVar5 + *(float *)(iVar8 + 0x54) * fVar2;
    pfVar6[6] = *(float *)(iVar8 + 0x58) * fVar2 + *(float *)(iVar8 + 0x68) * fVar5 +
                *(float *)(iVar8 + 0x78) * fVar3;
  }
  else {
    pfVar6[4] = -*param_1;
    pfVar6[5] = -param_1[1];
    pfVar6[6] = -param_1[2];
    fVar4 = -param_1[3];
  }
  pfVar6[7] = fVar4;
  pfVar6[3] = fVar1 / (*(float *)(iVar8 + 0x30) * pfVar6[4] * pfVar6[4] +
                       *(float *)(iVar7 + 0x30) * *pfVar6 * *pfVar6 +
                       *(float *)(iVar7 + 0x34) * pfVar6[1] * pfVar6[1] +
                       *(float *)(iVar8 + 0x34) * pfVar6[5] * pfVar6[5] +
                       *(float *)(iVar7 + 0x38) * pfVar6[2] * pfVar6[2] +
                       *(float *)(iVar8 + 0x38) * pfVar6[6] * pfVar6[6] + 1.1920929e-07);
  fVar3 = -*(float *)(param_2 + 8);
  fVar2 = param_1[4];
  fVar4 = param_1[5];
  fVar5 = param_1[6];
  *param_3 = pfVar6 + 0xc;
  pfVar6[7] = fVar3 * fVar5;
  pfVar6[8] = fVar2 * fVar3 * fVar1;
  pfVar6[9] = fVar3 * fVar4 * fVar1;
  pfVar6[10] = fVar1;
  *pfVar6 = *pfVar6 + 1.1920929e-07;
  *(undefined1 *)pfVar6 = 0xc;
  return;
}



// ===== 00be2be0 FUN_00be2be0

/* AI guess (low): Physics_ComputeInverseMass - Computes inverse effective mass for body pair */

void FUN_00be2be0(float *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  float fVar6;
  float *in_EAX;
  int in_ECX;
  float *unaff_ESI;
  
  iVar4 = *(int *)(in_ECX + 0x34);
  fVar6 = 0.0;
  iVar5 = *(int *)(in_ECX + 0x30);
  fVar1 = *unaff_ESI;
  if (*(char *)(iVar5 + 1) == '\0') {
    fVar2 = unaff_ESI[1];
    fVar3 = unaff_ESI[2];
    *in_EAX = fVar1 * *(float *)(iVar5 + 0x50) + fVar2 * *(float *)(iVar5 + 0x60) +
              fVar3 * *(float *)(iVar5 + 0x70);
    in_EAX[1] = *(float *)(iVar5 + 0x74) * fVar3 +
                *(float *)(iVar5 + 0x54) * fVar1 + *(float *)(iVar5 + 100) * fVar2;
    in_EAX[2] = fVar1 * *(float *)(iVar5 + 0x58) + *(float *)(iVar5 + 0x68) * fVar2 +
                *(float *)(iVar5 + 0x78) * fVar3;
    in_EAX[3] = 0.0;
  }
  else {
    *in_EAX = fVar1;
    in_EAX[1] = unaff_ESI[1];
    in_EAX[2] = unaff_ESI[2];
    in_EAX[3] = unaff_ESI[3];
  }
  if (*(char *)(iVar4 + 1) == '\0') {
    fVar1 = -*unaff_ESI;
    fVar2 = -unaff_ESI[1];
    fVar3 = -unaff_ESI[2];
    in_EAX[4] = fVar2 * *(float *)(iVar4 + 0x60) + fVar1 * *(float *)(iVar4 + 0x50) +
                fVar3 * *(float *)(iVar4 + 0x70);
    in_EAX[5] = *(float *)(iVar4 + 0x74) * fVar3 +
                *(float *)(iVar4 + 100) * fVar2 + *(float *)(iVar4 + 0x54) * fVar1;
    in_EAX[6] = *(float *)(iVar4 + 0x58) * fVar1 + *(float *)(iVar4 + 0x68) * fVar2 +
                *(float *)(iVar4 + 0x78) * fVar3;
  }
  else {
    in_EAX[4] = -*unaff_ESI;
    in_EAX[5] = -unaff_ESI[1];
    in_EAX[6] = -unaff_ESI[2];
    fVar6 = -unaff_ESI[3];
  }
  in_EAX[7] = fVar6;
  fVar1 = 1.0 / (in_EAX[4] * in_EAX[4] * *(float *)(iVar4 + 0x30) +
                 *(float *)(iVar5 + 0x30) * *in_EAX * *in_EAX +
                 *(float *)(iVar4 + 0x34) * in_EAX[5] * in_EAX[5] +
                 *(float *)(iVar5 + 0x34) * in_EAX[1] * in_EAX[1] +
                 *(float *)(iVar5 + 0x38) * in_EAX[2] * in_EAX[2] +
                 *(float *)(iVar4 + 0x38) * in_EAX[6] * in_EAX[6] + 1.1920929e-07);
  in_EAX[3] = fVar1;
  *param_1 = fVar1;
  return;
}



// ===== 00be3070 FUN_00be3070

/* AI guess (low): Constraint_ComputeFrames - float frame math on two bodies, body cut */

void FUN_00be3070(int param_1,int param_2,int param_3,undefined4 *param_4)

{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float *pfVar14;
  float *pfVar15;
  float *pfVar16;
  int local_90;
  
  iVar5 = *(int *)(param_1 + 0x30);
  iVar6 = *(int *)(param_1 + 0x34);
  pfVar15 = (float *)&DAT_01164204;
  local_90 = 3;
  pfVar14 = (float *)*param_4 + 5;
  pfVar16 = (float *)*param_4;
  while( true ) {
    fVar3 = *(float *)(param_1 + 0x20);
    fVar4 = *(float *)(param_1 + 0x1c);
    *pfVar16 = pfVar15[-1];
    pfVar14[-4] = *pfVar15;
    pfVar14[-3] = pfVar15[1];
    pfVar14[-2] = pfVar15[2];
    fVar7 = *(float *)(param_2 + 0x30) - *(float *)(iVar5 + 0x40);
    fVar8 = *(float *)(param_2 + 0x34) - *(float *)(iVar5 + 0x44);
    fVar9 = *(float *)(param_2 + 0x38) - *(float *)(iVar5 + 0x48);
    fVar10 = *(float *)(param_3 + 0x30) - *(float *)(iVar6 + 0x40);
    fVar11 = *(float *)(param_3 + 0x34) - *(float *)(iVar6 + 0x44);
    fVar12 = *(float *)(param_3 + 0x38) - *(float *)(iVar6 + 0x48);
    fVar13 = fVar8 * pfVar15[1] - fVar9 * *pfVar15;
    fVar9 = fVar9 * pfVar15[-1] - fVar7 * pfVar15[1];
    fVar7 = fVar7 * *pfVar15 - pfVar15[-1] * fVar8;
    if (*(char *)(iVar5 + 1) == '\0') {
      pfVar14[-1] = fVar9 * *(float *)(iVar5 + 0x60) + fVar13 * *(float *)(iVar5 + 0x50) +
                    fVar7 * *(float *)(iVar5 + 0x70);
      *pfVar14 = *(float *)(iVar5 + 0x74) * fVar7 +
                 *(float *)(iVar5 + 100) * fVar9 + *(float *)(iVar5 + 0x54) * fVar13;
      fVar7 = *(float *)(iVar5 + 0x58) * fVar13 + *(float *)(iVar5 + 0x68) * fVar9 +
              *(float *)(iVar5 + 0x78) * fVar7;
    }
    else {
      pfVar14[-1] = fVar13;
      *pfVar14 = fVar9;
    }
    pfVar14[1] = fVar7;
    pfVar14[2] = 0.0;
    fVar7 = fVar12 * *pfVar15 - fVar11 * pfVar15[1];
    fVar9 = fVar10 * pfVar15[1] - pfVar15[-1] * fVar12;
    fVar8 = pfVar15[-1] * fVar11 - fVar10 * *pfVar15;
    if (*(char *)(iVar6 + 1) == '\0') {
      pfVar14[3] = fVar9 * *(float *)(iVar6 + 0x60) + fVar7 * *(float *)(iVar6 + 0x50) +
                   fVar8 * *(float *)(iVar6 + 0x70);
      pfVar14[4] = *(float *)(iVar6 + 0x74) * fVar8 +
                   *(float *)(iVar6 + 0x54) * fVar7 + *(float *)(iVar6 + 100) * fVar9;
      fVar8 = fVar8 * *(float *)(iVar6 + 0x78) +
              *(float *)(iVar6 + 0x68) * fVar9 + *(float *)(iVar6 + 0x58) * fVar7;
    }
    else {
      pfVar14[3] = fVar7;
      pfVar14[4] = fVar9;
    }
    pfVar14[5] = fVar8;
    pfVar14[6] = 0.0;
    fVar7 = pfVar14[4] * pfVar14[4] * *(float *)(iVar6 + 0x34) +
            *(float *)(iVar5 + 0x34) * *pfVar14 * *pfVar14 +
            *(float *)(iVar6 + 0x30) * pfVar14[3] * pfVar14[3] +
// ===== 00be33f0 FUN_00be33f0

/* AI guess (low): Xform_ComposeAndApply - Composes two transforms and applies via helper */

void FUN_00be33f0(int param_1,undefined4 param_2,undefined4 param_3)

{
  int in_EAX;
  undefined4 *puVar1;
  int in_ECX;
  undefined4 local_50;
  undefined4 local_4c;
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
  
  local_50 = *(undefined4 *)(in_EAX + 0x30);
  local_4c = *(undefined4 *)(in_EAX + 0x34);
  local_48 = *(undefined4 *)(in_EAX + 0x38);
  local_44 = *(undefined4 *)(in_EAX + 0x3c);
  local_40 = *(undefined4 *)(in_ECX + 0x30);
  puVar1 = (undefined4 *)((uint)*(byte *)(param_1 + 2) * 0x10 + in_ECX);
  local_3c = *(undefined4 *)(in_ECX + 0x34);
  local_38 = *(undefined4 *)(in_ECX + 0x38);
  local_34 = *(undefined4 *)(in_ECX + 0x3c);
  local_30 = *puVar1;
  local_2c = puVar1[1];
  local_28 = puVar1[2];
  local_24 = puVar1[3];
  local_20 = *(undefined4 *)(param_1 + 4);
  local_1c = *(undefined4 *)(param_1 + 8);
  FUN_00be0920(&local_50,param_2,param_3);
  return;
}



// ===== 00be3480 FUN_00be3480

/* AI guess (low): Obj_CopyMatrixState - copies matrix rows and calls transform helper */

void FUN_00be3480(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *in_EAX;
  int in_ECX;
  undefined4 local_50;
  undefined4 local_4c;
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
  
  local_50 = *(undefined4 *)(in_ECX + 0x30);
  local_4c = *(undefined4 *)(in_ECX + 0x34);
  local_48 = *(undefined4 *)(in_ECX + 0x38);
  local_44 = *(undefined4 *)(in_ECX + 0x3c);
  local_40 = in_EAX[0xc];
  local_3c = in_EAX[0xd];
  local_38 = in_EAX[0xe];
  local_34 = in_EAX[0xf];
  local_20 = *(undefined4 *)(param_1 + 4);
  local_1c = *(undefined4 *)(param_1 + 8);
  local_30 = *in_EAX;
  local_2c = in_EAX[1];
  local_28 = in_EAX[2];
  local_24 = in_EAX[3];
  FUN_00be0c60(&local_50,param_2,param_3);
  return;
}



// ===== 00be3510 FUN_00be3510

/* AI guess (low): Math_ComputeAngleWrap - wraps angle into range via table */

undefined4 FUN_00be3510(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  uint uVar10;
  int iVar11;
  int in_ECX;
  int in_EDX;
  uint uVar12;
  uint uVar13;
  undefined4 *unaff_ESI;
  int unaff_EDI;
  float10 fVar14;
  
  if (*(char *)(unaff_EDI + 2) == '\0') {
    return 1;
  }
  uVar10 = (uint)*(byte *)(unaff_EDI + 3);
  uVar12 = (uint)(byte)(&DAT_00ff6ba1)[uVar10];
  uVar13 = (uint)(byte)(&DAT_00ff6ba2)[uVar10];
  iVar11 = uVar10 * 0x10;
  unaff_ESI[7] = *(float *)(param_1 + 0x40) * *(float *)(unaff_EDI + 0xc);
  *unaff_ESI = *(undefined4 *)(iVar11 + in_ECX);
  unaff_ESI[1] = *(undefined4 *)(iVar11 + 4 + in_ECX);
  unaff_ESI[2] = *(undefined4 *)(iVar11 + 8 + in_ECX);
  unaff_ESI[3] = *(undefined4 *)(iVar11 + 0xc + in_ECX);
  fVar1 = *(float *)(uVar12 + in_ECX);
  fVar2 = *(float *)(uVar12 + 4 + in_ECX);
  fVar3 = *(float *)(uVar12 + 8 + in_ECX);
  fVar4 = *(float *)(uVar13 + in_EDX);
  fVar5 = *(float *)(uVar13 + 4 + in_EDX);
  fVar6 = *(float *)(uVar13 + 8 + in_EDX);
  fVar7 = *(float *)(iVar11 + in_EDX);
  fVar8 = *(float *)(iVar11 + 4 + in_EDX);
  fVar9 = *(float *)(iVar11 + 8 + in_EDX);
  unaff_ESI[4] = *(undefined4 *)(unaff_EDI + 4);
  unaff_ESI[5] = *(undefined4 *)(unaff_EDI + 8);
  fVar14 = (float10)Math_Atan2Approx(fVar6 * fVar3 + fVar2 * fVar5 + fVar1 * fVar4,
                                     (fVar4 * fVar8 - fVar5 * fVar7) * fVar3 +
                                     fVar2 * (fVar7 * fVar6 - fVar4 * fVar9) +
                                     fVar1 * (fVar5 * fVar9 - fVar6 * fVar8));
  fVar1 = (float)fVar14;
  unaff_ESI[6] = fVar1;
  fVar2 = *(float *)(*(int *)(param_1 + 0x4c) + 4) * -1.0;
  while (3.1415927 < fVar2 - fVar1) {
    unaff_ESI[6] = (float)unaff_ESI[6] + 6.2831855;
    fVar1 = (float)unaff_ESI[6];
  }
  fVar1 = (float)unaff_ESI[6];
  while (3.1415927 < fVar1 - fVar2) {
    unaff_ESI[6] = (float)unaff_ESI[6] - 6.2831855;
    fVar1 = (float)unaff_ESI[6];
  }
  return 0;
}



// ===== 00be3700 FUN_00be3700

/* AI guess (low): Physics_BuildBodyInertia - builds body state from shape parameters */

undefined4 FUN_00be3700(int param_1,int param_2,int param_3,int param_4)

{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float *pfVar12;
  int iVar13;
  int iVar14;
  float *unaff_EDI;
  float10 fVar15;
  float local_60;
  float local_50;
  float local_4c;
  float local_48;
  
  pfVar12 = (float *)((uint)*(byte *)(param_1 + 3) * 0x10 + param_3);
  *unaff_EDI = *pfVar12;
  unaff_EDI[1] = pfVar12[1];
  unaff_EDI[2] = pfVar12[2];
  unaff_EDI[3] = pfVar12[3];
  unaff_EDI[4] = *(float *)(param_1 + 8);
  unaff_EDI[5] = *(float *)(param_1 + 0xc);
  iVar14 = (uint)*(byte *)(param_1 + 3) * 0x10;
  pfVar12 = (float *)(iVar14 + 4 + param_4);
  fVar3 = *(float *)(iVar14 + param_3);
  iVar13 = (uint)*(byte *)(param_1 + 4) * 0x10;
  fVar4 = *(float *)(iVar14 + param_4);
  fVar5 = *(float *)(iVar14 + 4 + param_3);
  fVar6 = *pfVar12;
  pfVar1 = (float *)(iVar14 + 8 + param_4);
  pfVar2 = (float *)(iVar14 + 0xc + param_4);
  fVar7 = *(float *)(iVar14 + 8 + param_3);
  fVar8 = *pfVar1;
  fVar9 = *(float *)(iVar14 + 0xc + param_3);
  fVar10 = *pfVar2;
  fVar15 = (float10)_CIsqrt();
  fVar11 = (float)fVar15;
  if (fVar11 <= 1e-16) {
    local_60 = 0.0;
    local_50 = *(float *)(iVar14 + param_4);
    local_4c = *pfVar12;
    local_48 = *pfVar1;
    fVar11 = *pfVar2;
  }
  else {
    local_60 = fVar11 * 0.5;
    fVar11 = 1.0 / fVar11;
    local_50 = fVar11 * (fVar3 + fVar4);
    local_4c = fVar11 * (fVar5 + fVar6);
    local_48 = (fVar7 + fVar8) * fVar11;
    fVar11 = fVar11 * (fVar9 + fVar10);
  }
  fVar5 = local_4c * *(float *)(iVar13 + 8 + param_4) - local_48 * *(float *)(iVar13 + 4 + param_4);
  fVar4 = *(float *)(iVar13 + param_4) * local_48 - local_50 * *(float *)(iVar13 + 8 + param_4);
  pfVar12 = (float *)(iVar13 + 4 + param_3);
  pfVar1 = (float *)(iVar13 + 8 + param_3);
  fVar3 = *(float *)(iVar13 + 4 + param_4) * local_50 - *(float *)(iVar13 + param_4) * local_4c;
  fVar15 = (float10)Math_Atan2Approx(fVar4 * *pfVar12 + *(float *)(iVar13 + param_3) * fVar5 +
                                     *pfVar1 * fVar3,
                                     *pfVar1 * (fVar5 * local_4c - fVar4 * local_50) +
                                     *pfVar12 * (fVar3 * local_50 - fVar5 * local_48) +
                                     *(float *)(iVar13 + param_3) *
                                     (fVar4 * local_48 - fVar3 * local_4c));
  unaff_EDI[6] = (float)fVar15;
  *unaff_EDI = local_50;
  unaff_EDI[1] = local_4c;
  unaff_EDI[2] = local_48;
  unaff_EDI[3] = fVar11;
// ===== 00be3960 FUN_00be3960

/* AI guess (low): Geom_BuildTangentFrame - Cross products and normalized basis from vertex pair */

undefined4 FUN_00be3960(int param_1,int param_2,int param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  byte bVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float *pfVar11;
  float *pfVar12;
  float *unaff_ESI;
  int unaff_EDI;
  float10 fVar13;
  float10 fVar14;
  
  pfVar12 = (float *)((uint)*(byte *)(unaff_EDI + 4) * 0x10 + param_3);
  pfVar11 = (float *)((uint)*(byte *)(unaff_EDI + 3) * 0x10 + param_2);
  fVar8 = pfVar12[2] * pfVar11[1] - pfVar12[1] * pfVar11[2];
  fVar9 = pfVar11[2] * *pfVar12 - *pfVar11 * pfVar12[2];
  fVar10 = *pfVar11 * pfVar12[1] - pfVar11[1] * *pfVar12;
  if (fVar10 * fVar10 + fVar8 * fVar8 + fVar9 * fVar9 < 1.1920929e-07) {
    return 1;
  }
  fVar1 = *pfVar11;
  bVar7 = *(byte *)(unaff_EDI + 5);
  fVar2 = *pfVar12;
  fVar3 = pfVar12[1];
  fVar4 = pfVar11[1];
  fVar5 = pfVar11[2];
  fVar6 = pfVar12[2];
  fVar13 = (float10)_CIsqrt();
  fVar14 = (float10)Math_Atan2Approx((float)fVar13,fVar5 * fVar6 + fVar3 * fVar4 + fVar1 * fVar2);
  fVar1 = *(float *)(&DAT_00ff6bc0 + (uint)bVar7 * 4);
  fVar2 = *(float *)(&DAT_00ff6bb8 + (uint)bVar7 * 4);
  fVar3 = *(float *)(&DAT_00ff6bc4 + (uint)*(byte *)(unaff_EDI + 5) * -4);
  unaff_ESI[7] = *(float *)(param_1 + 0x40) * *(float *)(unaff_EDI + 0x10);
  fVar4 = 1.0 / (float)fVar13;
  *unaff_ESI = fVar3 * fVar4 * fVar8;
  unaff_ESI[1] = fVar9 * fVar4 * fVar3;
  unaff_ESI[2] = fVar10 * fVar4 * fVar3;
  unaff_ESI[3] = fVar3 * fVar4 * 0.0;
  unaff_ESI[6] = (float)(fVar14 * (float10)fVar1 + (float10)fVar2);
  unaff_ESI[4] = *(float *)(unaff_EDI + 8);
  unaff_ESI[5] = *(float *)(unaff_EDI + 0xc);
  return 0;
}



// ===== 00be3af0 FUN_00be3af0

/* AI guess (low): Stream_WriteRecordTyped - writes three-byte record or calls helper */

void FUN_00be3af0(int param_1)

{
  float *pfVar1;
  int in_ECX;
  undefined4 *in_EDX;
  int unaff_ESI;
  int local_10;
  undefined4 local_c;
  undefined4 local_8;
  uint local_4;
  
  if ((*(char *)(in_ECX + 2) == '\0') || (*(float *)(in_ECX + 8) == 0.0)) {
    pfVar1 = (float *)*in_EDX;
    *(undefined1 *)(pfVar1 + 1) = *(undefined1 *)(in_ECX + 4);
    *pfVar1 = *pfVar1 + 1.1920929e-07;
    *(undefined1 *)pfVar1 = 3;
    *in_EDX = pfVar1 + 4;
    return;
  }
  local_8 = *(undefined4 *)(in_ECX + 8);
  local_4 = (uint)*(byte *)(in_ECX + 4);
  local_10 = (uint)*(byte *)(in_ECX + 3) * 0x10 + param_1;
  local_c = *(undefined4 *)(unaff_ESI + 0x4c);
  Vertex_TransformBatch(&local_10);
  return;
}




// ===== 005db430 FUN_005db430

/* AI guess (low): Unk_CallsPair_005db430 - Calls two helpers, no strings */

uint FUN_005db430(int param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  
  uVar1 = FUN_005e8da0(*(undefined4 *)(param_1 + 4),param_3);
  if (*(char *)(param_1 + 0x15c) == '\0') {
    uVar1 = FUN_005fd010(*(undefined4 *)(param_3 + 0x10),param_2,&DAT_01279e9c);
    return uVar1;
  }
  return uVar1 & 0xffffff00;
}



// ===== 005db4b0 FUN_005db4b0

/* AI guess (low): AIMap_Update - Updates AI map node state via helper */

void FUN_005db4b0(int *param_1)

{
  int *piVar1;
  int in_ECX;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uStack_3c;
  int iStack_38;
  uint uStack_34;
  int iStack_30;
  uint uStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_14;
  
  uStack_14 = 4;
  uStack_1c = 0x5db4c6;
  (**(code **)(*param_1 + 0x1c))();
  uStack_1c = 4;
  iStack_20 = in_ECX + 4;
  uStack_24 = 0x5db4d5;
  (**(code **)(*param_1 + 0x1c))();
  uStack_24 = 4;
  iStack_28 = in_ECX + 0x14;
  uStack_2c = 0x5db4e4;
  piVar1 = (int *)(**(code **)(*param_1 + 0x1c))();
  uStack_2c = 4;
  iStack_30 = in_ECX + 0x18;
  uStack_34 = 0x5db4f3;
  piVar1 = (int *)(**(code **)(*piVar1 + 0x1c))();
  uStack_34 = 4;
  iStack_38 = in_ECX + 0x1c;
  uStack_3c = 0x5db502;
  (**(code **)(*piVar1 + 0x1c))();
  uStack_24 = *(undefined4 *)(in_ECX + 0x24);
  uStack_3c = 4;
  (**(code **)(*param_1 + 0x1c))(&uStack_24);
  uVar2 = 0;
  if (uStack_2c != 0) {
    do {
      (**(code **)(*param_1 + 0x1c))(*(int *)(in_ECX + 0x20) + uVar2 * 2,2);
      uVar2 = uVar2 + 1;
    } while (uVar2 < uStack_2c);
  }
  uStack_2c = *(uint *)(in_ECX + 0x2c);
  iVar4 = 4;
  (**(code **)(*param_1 + 0x1c))(&uStack_2c);
  uVar2 = 0;
  if (uStack_34 != 0) {
    do {
      (**(code **)(*param_1 + 0x1c))(*(int *)(in_ECX + 0x28) + uVar2 * 2,2);
      uVar2 = uVar2 + 1;
    } while (uVar2 < uStack_34);
  }
  uStack_3c = *(undefined4 *)(in_ECX + 0x34);
  (**(code **)(*param_1 + 0x1c))(&uStack_3c,4);
  iVar3 = 0;
  if (0 < iVar4) {
    do {
      FUN_005ea940(param_1);
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar4);
  }
  return;
}



// ===== 005db8f0 FUN_005db8f0

/* AI guess (low): Grid_QueryPointTile - bounds check then tile index and dispatch */

void FUN_005db8f0(float *param_1,undefined4 param_2,char param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 *in_ECX;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  fVar1 = *param_1;
  fVar2 = param_1[1];
  fVar3 = param_1[2];
  Vec3_GetOrDefault(&local_c,&local_18);
  if (local_18 <= *param_1) {
    if (local_14 <= param_1[1]) {
      if ((((local_10 <= param_1[2]) && (*param_1 <= local_c)) && (param_1[1] <= local_8)) &&
         (param_1[2] <= local_4)) {
        fVar4 = (float)in_ECX[2];
        uVar11 = (uint)(((fVar3 - local_10) + 0.001) / (float)in_ECX[3]);
        uVar5 = uVar11 & 0x80000003;
        uVar10 = (uint)(((fVar1 - local_18) + 0.001) / (float)in_ECX[3]);
        if ((int)uVar5 < 0) {
          uVar5 = (uVar5 - 1 | 0xfffffffc) + 1;
        }
        uVar8 = uVar10 & 0x80000003;
        if ((int)uVar8 < 0) {
          uVar8 = (uVar8 - 1 | 0xfffffffc) + 1;
        }
        uVar6 = Table_Lookup2DDword(uVar8,uVar5);
        uVar5 = (int)(uVar11 + ((int)uVar11 >> 0x1f & 3U)) >> 2 & 0x80000003;
        if ((int)uVar5 < 0) {
          uVar5 = (uVar5 - 1 | 0xfffffffc) + 1;
        }
        uVar8 = (int)(uVar10 + ((int)uVar10 >> 0x1f & 3U)) >> 2 & 0x80000003;
        if ((int)uVar8 < 0) {
          uVar8 = (uVar8 - 1 | 0xfffffffc) + 1;
        }
        uVar7 = FUN_005fcc70(uVar8,uVar5);
        iVar9 = (int)(((fVar2 - local_14) + 0.001) / fVar4);
        if (in_ECX[6] == 1) {
          iVar9 = 0;
        }
        iVar9 = Grid_GetCellIndex((int)(uVar10 + ((int)uVar10 >> 0x1f & 0xfU)) >> 4,iVar9,
                                  (int)(uVar11 + ((int)uVar11 >> 0x1f & 0xfU)) >> 4);
        if ((iVar9 < 0) || ((int)in_ECX[9] <= iVar9)) {
          FUN_005e6eb0(&DAT_010f4004);
          return;
        }
        if (param_3 == '\0') {
          Struct_SetFromDefaultsOrParams(param_1,in_ECX[1],*in_ECX,iVar9,uVar7,uVar6);
          return;
        }
        FUN_005da4a0(iVar9,uVar7,uVar6,param_2);
        return;
      }
    }
  }
  FUN_005e6eb0(&DAT_010f4004);
  return;
}



// ===== 005dbb80 FUN_005dbb80

/* AI guess (low): Unk_CheckAndClaimSlot - Checks flags in table, conditionally claims slot */

undefined1 FUN_005dbb80(undefined4 param_1,int param_2,char param_3,char param_4)

{
  char cVar1;
  int in_ECX;
  int iVar2;
  undefined1 uVar3;
  undefined1 local_20 [8];
  int local_18;
  int local_14;
  int local_10;
  
  uVar3 = 0;
  FUN_005e6eb0(param_1);
  cVar1 = FUN_005fd010(*(undefined4 *)(param_2 + 0x10),0xff3,&DAT_01279e9c);
  if (cVar1 == '\0') {
    FUN_005e6eb0(param_2);
    if (param_3 == '\0') {
      iVar2 = *(short *)(*(int *)(in_ECX + 0x20) + local_18 * 2) * 900 +
              *(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x18);
      if ((((uint)*(ushort *)(iVar2 + local_14 * 0x38) & 1 << ((byte)local_10 & 0x1f)) == 0) ||
         ((*(ushort *)(iVar2 + local_14 * 0x38 + 8 + local_10 * 2) & 0xfff) == 0xfff))
      goto LAB_005dbcc9;
    }
    cVar1 = Grid_TryNeighborCell(local_20,local_20,8,0);
    if (cVar1 != '\0') {
      iVar2 = *(short *)(*(int *)(in_ECX + 0x20) + local_18 * 2) * 900 +
              *(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x18);
      if ((((uint)*(ushort *)(iVar2 + local_14 * 0x38) & 1 << ((byte)local_10 & 0x1f)) != 0) &&
         ((*(ushort *)(iVar2 + local_14 * 0x38 + 8 + local_10 * 2) & 0xfff) != 0xfff)) {
        FUN_005e6eb0(local_20);
      }
    }
  }
  else {
    uVar3 = 1;
  }
LAB_005dbcc9:
  if ((param_4 != '\0') && (*(int *)(param_2 + 4) != -1)) {
    FUN_005da4a0(*(undefined4 *)(param_2 + 8),*(undefined4 *)(param_2 + 0xc),
                 *(undefined4 *)(param_2 + 0x10),param_2);
  }
  return uVar3;
}



// ===== 005dbd00 FUN_005dbd00

/* AI guess (low): Search_BestCandidateRank - Ranks up to eight candidates, keeps best result */

undefined4 FUN_005dbd00(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  float fVar1;
  float fVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  int in_ECX;
  uint uVar6;
  uint local_24;
  undefined1 local_20 [16];
  undefined4 local_10;
  float local_8;
  
  FUN_005e6eb0(param_1);
  bVar3 = false;
  local_24 = 0;
  FUN_005dbb80(param_1,param_2,param_4,param_3);
  iVar5 = *(int *)(in_ECX + 4);
  fVar1 = *(float *)(param_2 + 0x18);
  if (((iVar5 == 1) || (iVar5 == 4)) || (iVar5 == 3)) {
    iVar5 = 1;
  }
  else {
    iVar5 = 0;
  }
  fVar2 = *(float *)(iVar5 * 0x5c + 0x40 + **(int **)(DAT_01279d80 + 0x3c0));
  cVar4 = FUN_005fd010(*(undefined4 *)(param_2 + 0x10),0xff3,&DAT_01279e9c);
  if (cVar4 != '\0') {
    return 1;
  }
  Bounds_ResetMinMax();
  iVar5 = 0;
  do {
    cVar4 = Grid_TryNeighborCell(param_2,local_20,iVar5,1);
    if (cVar4 != '\0') {
      FUN_005dbb80(local_20,local_20,1,param_3);
      cVar4 = FUN_005fd010(local_10,0xff3,&DAT_01279e9c);
      if (cVar4 != '\0') {
        uVar6 = 0;
        if ((local_8 <= fVar1) || (fVar2 <= local_8 - fVar1)) {
          if ((fVar1 < local_8) || (fVar2 + fVar1 < local_8)) {
            if (local_8 < fVar1) {
              uVar6 = 2;
            }
          }
          else {
            uVar6 = 3;
          }
        }
        else {
          uVar6 = 1;
        }
        if (local_24 < uVar6) {
          FUN_005e6eb0(local_20);
          bVar3 = true;
          local_24 = uVar6;
          if (uVar6 == 3) {
            return 1;
          }
        }
      }
    }
    iVar5 = iVar5 + 1;
  } while (iVar5 < 8);
  if (!bVar3) {
    iVar5 = 0;
    do {
      cVar4 = Grid_TryNeighborCell(param_2,local_20,iVar5,1);
      if (((cVar4 != '\0') &&
          (cVar4 = Grid_TryNeighborCell(local_20,local_20,iVar5,1), cVar4 != '\0')) &&
         (cVar4 = Grid_TryNeighborCell(local_20,local_20,iVar5,1), cVar4 != '\0')) {
        FUN_005dbb80(local_20,local_20,1,param_3);
        cVar4 = FUN_005fd010(local_10,0xff3,&DAT_01279e9c);
        if (cVar4 != '\0') {
          uVar6 = 0;
// ===== 005dc230 FUN_005dc230

/* AI guess (low): Layout_TryPlaceItem - placement check with cell lookup */

undefined4 FUN_005dc230(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  int in_ECX;
  int iVar3;
  
  Grid_TryNeighborCell(param_1,param_2,param_3,param_4);
  cVar1 = Cmp_EqualKey4(param_2);
  if (cVar1 != '\0') {
    iVar2 = *(int *)(in_ECX + 4);
    if (((iVar2 == 1) || (iVar2 == 4)) || (iVar2 == 3)) {
      iVar3 = 1;
    }
    else {
      iVar3 = 0;
    }
    if (((iVar2 == 1) || (iVar2 == 4)) || (iVar2 == 3)) {
      iVar2 = 1;
    }
    else {
      iVar2 = 0;
    }
    cVar1 = FUN_005fd860(*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x18),
                         *(short *)(*(int *)(in_ECX + 0x20) + *(int *)(param_2 + 8) * 2) * 900 +
                         *(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x18) +
                         *(int *)(param_2 + 0xc) * 0x38,*(undefined4 *)(param_2 + 0x10),
                         *(undefined4 *)(param_2 + 0x18),
                         *(undefined4 *)(iVar2 * 0x5c + 0x40 + **(int **)(DAT_01279d80 + 0x3c0)),
                         *(undefined4 *)(iVar3 * 0x5c + 0x80 + **(int **)(DAT_01279d80 + 0x3c0)),
                         *(undefined4 *)(in_ECX + 0xc));
    if (cVar1 != '\0') {
      return 1;
    }
  }
  return 0;
}



// ===== 005dc370 FUN_005dc370

/* AI guess (low): Probe_AnyModeSucceeds - tries three query modes, returns true if any succeeds */

undefined4 FUN_005dc370(undefined4 param_1,int param_2,undefined4 param_3)

{
  char cVar1;
  
  cVar1 = Grid_TryNeighborCell(param_1,param_2,param_3,1);
  if ((((cVar1 == '\0') ||
       (cVar1 = FUN_005fd010(*(undefined4 *)(param_2 + 0x10),0xff3,&DAT_01279e9c), cVar1 == '\0'))
      && ((cVar1 = Grid_TryNeighborCell(param_1,param_2,param_3,2), cVar1 == '\0' ||
          (cVar1 = FUN_005daa10(param_2,0xff3,&DAT_01279e9c), cVar1 == '\0')))) &&
     ((cVar1 = Grid_TryNeighborCell(param_1,param_2,param_3,0), cVar1 == '\0' ||
      (cVar1 = FUN_005daa10(param_2,0xff3,&DAT_01279e9c), cVar1 == '\0')))) {
    return 0;
  }
  return 1;
}



// ===== 005dc440 FUN_005dc440

/* AI guess (low): Wrap_InitAndDispatch - Calls three helpers in sequence, no own logic */

void FUN_005dc440(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 local_20 [16];
  undefined4 local_10;
  
  Bounds_ResetMinMax();
  FUN_005db8f0(param_1,local_20,0);
  FUN_005fd010(local_10,param_2,param_3);
  return;
}



// ===== 005dcf70 FUN_005dcf70

/* AI guess (low): Search_NeighbourRayHit - samples offsets with normal nudge, tests hits */

undefined1 FUN_005dcf70(int param_1,int param_2,int *param_3)

{
  short sVar1;
  float fVar2;
  float fVar3;
  char cVar4;
  int iVar5;
  int *in_ECX;
  int iVar6;
  int iVar7;
  int iVar8;
  ushort *local_70;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  undefined1 local_4c [12];
  undefined1 local_40 [16];
  undefined4 local_30;
  undefined1 local_20 [20];
  float local_c;
  float local_8;
  float local_4;
  
  sVar1 = *(short *)(in_ECX[8] + param_1 * 2);
  iVar8 = *(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x18);
  cVar4 = FUN_005fd010(0x10,0xff3,&DAT_01279e9c);
  if (cVar4 == '\0') {
    return 0;
  }
  local_70 = (ushort *)(sVar1 * 900 + iVar8 + param_2 * 0x38 + 8);
  iVar8 = 0;
  do {
    if (((*local_70 & 0xfff) != 0xffa) &&
       (cVar4 = FUN_005fd010(iVar8,0,&DAT_01279e9c), cVar4 != '\0')) {
      iVar7 = 0;
      do {
        Bounds_ResetMinMax();
        FUN_005da4a0(param_1,param_2,iVar8,local_20);
        local_64 = local_c;
        local_60 = local_8;
        local_5c = local_4;
        Wrap_InitVec2ZeroOne(local_4c);
        Math_ComputeDirFromAngles_005d9200(local_4c);
        fVar2 = 1.0 / SQRT(local_58 * local_58 + local_54 * local_54 + local_50 * local_50);
        fVar3 = (float)in_ECX[3] * 1.5;
        local_58 = fVar3 * local_58 * fVar2;
        local_50 = local_50 * fVar2 * fVar3;
        local_54 = local_54 * fVar2 * fVar3;
        local_64 = local_58 + local_64;
        local_5c = local_5c + local_50;
        iVar5 = in_ECX[1];
        if (((iVar5 == 1) || (iVar5 == 4)) || (iVar5 == 3)) {
          iVar6 = 1;
        }
        else {
          iVar6 = 0;
        }
        local_60 = *(float *)(iVar6 * 0x5c + 0x40 + **(int **)(DAT_01279d80 + 0x3c0)) * 1.5 +
                   local_54 + local_60;
        iVar5 = FUN_00595430(&local_64,iVar5);
        if ((iVar5 != -1) && (iVar5 != *in_ECX)) {
          Bounds_ResetMinMax();
          FUN_005db8f0(&local_64,local_40,0);
          FUN_005dbb80(local_40,local_40,0,1);
          cVar4 = FUN_005fd010(local_30,0xff3,&DAT_01279e9c);
          if (cVar4 != '\0') {
            *param_3 = iVar8;
            return 1;
          }
        }
        iVar7 = iVar7 + 1;
      } while (iVar7 < 8);
    }
// ===== 005dd310 FUN_005dd310

/* AI guess (low): Ai_PickRandomCandidate - loops candidate checks, picks random valid entry */

void FUN_005dd310(undefined4 param_1,float param_2)

{
  float fVar1;
  char cVar2;
  int in_ECX;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int local_134;
  undefined1 local_120 [8];
  int local_118;
  int local_114;
  int local_110;
  undefined4 local_100 [64];
  
  iVar3 = 7;
  do {
    Bounds_ResetMinMax();
    iVar3 = iVar3 + -1;
  } while (-1 < iVar3);
  iVar3 = 0;
  local_134 = 0;
  do {
    FUN_005e6eb0(param_1);
    for (fVar1 = *(float *)(in_ECX + 0xc) * 4.0; fVar1 < param_2;
        fVar1 = *(float *)(in_ECX + 0xc) * 4.0 + fVar1) {
      cVar2 = FUN_005dc370(local_120,local_120,iVar3);
      for (iVar4 = 0; (cVar2 != '\0' && (iVar4 < 4)); iVar4 = iVar4 + 1) {
        cVar2 = FUN_005dc370(local_120,local_120,iVar3);
      }
      cVar2 = FUN_005fd010(local_110,0xff3,&DAT_01279e9c);
      if (((cVar2 != '\0') &&
          ((*(ushort *)
             (*(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x18) + 8 +
             (*(short *)(*(int *)(in_ECX + 0x20) + local_118 * 2) * 0x1c2 + local_110 +
             local_114 * 0x1c) * 2) & 0xfff) != 0xff1)) &&
         (iVar4 = FUN_006083a0(iVar3,1,0,0), 2 < iVar4)) {
        FUN_005e6eb0(local_120);
        local_134 = local_134 + 1;
        break;
      }
    }
    iVar3 = iVar3 + 1;
    if (7 < iVar3) {
      if (local_134 < 1) {
        puVar5 = &DAT_010f4004;
      }
      else {
        iVar3 = Rand_NextWord();
        puVar5 = local_100 + (iVar3 % local_134) * 8;
      }
      FUN_005e6eb0(puVar5);
      return;
    }
  } while( true );
}



// ===== 005ddbe0 FUN_005ddbe0

/* AI guess (low): Array_ResizeFromLength - Resizes 12-byte array from float length, body cut */

undefined4 FUN_005ddbe0(int *param_1,float *param_2,int *param_3,float param_4)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  char cVar5;
  int iVar6;
  float *pfVar7;
  int *in_ECX;
  int iVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  int local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  double local_74;
  undefined1 local_6c [4];
  int local_68;
  undefined4 local_5c;
  undefined1 local_4c [16];
  undefined4 local_3c;
  float local_28;
  undefined1 local_20 [4];
  int local_1c;
  
  iVar6 = *param_1;
  iVar12 = 0;
  local_8c = 0.0;
  local_9c = 0;
  if (((iVar6 == 1) || (iVar6 == 4)) || (iVar6 == 3)) {
    iVar8 = 1;
  }
  else {
    iVar8 = 0;
  }
  local_78 = *(float *)(iVar8 * 0x5c + 0x90 + **(int **)(DAT_01279d80 + 0x3c0));
  if (((iVar6 == 1) || (iVar6 == 4)) || (iVar6 == 3)) {
    iVar6 = 1;
  }
  else {
    iVar6 = 0;
  }
  local_88 = *(float *)(iVar6 * 0x5c + **(int **)(DAT_01279d80 + 0x3c0) + 0x6c);
  fVar4 = 0.0;
  if (param_3 != (int *)0x0) {
    if (param_3[1] != 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(*param_3,DAT_011e86d8);
    }
    uVar13 = (int)((param_4 + 0.005) / local_88) + 1;
    if (uVar13 != param_3[1]) {
      if ((int)uVar13 < 1) {
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(*param_3,DAT_011e86d8);
      }
      iVar6 = std::bad_alloc::ctor_dtor
                        (-(uint)((int)((ulonglong)uVar13 * 0xc >> 0x20) != 0) |
                         (uint)((ulonglong)uVar13 * 0xc),&DAT_011e86e0);
      if (*param_3 != 0) {
        uVar11 = param_3[1];
        if ((int)uVar13 < param_3[1]) {
          uVar11 = uVar13;
        }
        if (uVar11 != 0) {
          puVar9 = (undefined4 *)(iVar6 + 8 + uVar11 * 0xc);
// ===== 005de560 FUN_005de560

/* AI guess (low): Motion_SweepStepsCheck - steps along path checking blocking test */

bool FUN_005de560(undefined4 *param_1,uint param_2,float param_3)

{
  bool bVar1;
  char cVar2;
  float local_48;
  double local_44;
  undefined4 local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  undefined1 local_20 [4];
  int local_1c;
  undefined4 local_10;
  
  local_48 = 0.0;
  local_38 = (float)param_1[5];
  local_34 = (float)param_1[6];
  local_30 = (float)param_1[7];
  Bounds_ResetMinMax();
  local_44 = (double)((ulonglong)param_2 << 0x20);
  bVar1 = true;
  local_3c = 0x3f000000;
  Math_ComputeDirFromAngles_005d9200(&local_44);
  FUN_005dbb80(param_1,local_20,1,1);
  local_44 = (double)param_3;
  if (0.0 <= local_44) {
    do {
      if (!bVar1) {
        return bVar1;
      }
      cVar2 = Bitmask_IsTopBitSet(local_10);
      if ((cVar2 == '\0') && (cVar2 = FUN_005fd010(local_10,0xff3,&DAT_01279ea0), cVar2 != '\0')) {
        local_38 = local_2c + local_38;
        local_34 = local_28 + local_34 + 0.1;
        local_30 = local_24 + local_30;
        Event_DispatchIfListening(&local_38,local_20,*param_1);
        if (local_1c == -1) goto LAB_005de733;
        FUN_005dbb80(local_20,local_20,1,1);
      }
      else {
LAB_005de733:
        bVar1 = false;
      }
      local_48 = local_48 + 0.5;
    } while ((double)local_48 <= local_44);
  }
  return bVar1;
}



// ===== 005de8f0 FUN_005de8f0

/* AI guess (low): Physics_ComputeContactTime - sqrt-based contact timing with bounds checks */

undefined4
FUN_005de8f0(int *param_1,int *param_2,float *param_3,float *param_4,float *param_5,float *param_6,
            undefined4 param_7)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  bool bVar9;
  char cVar10;
  int iVar11;
  float local_c;
  float local_8;
  float local_4;
  
  iVar11 = *param_2;
  iVar6 = **(int **)(DAT_01279d80 + 0x3c0);
  if (((iVar11 == 1) || (iVar11 == 4)) || (iVar11 == 3)) {
    iVar11 = 1;
  }
  else {
    iVar11 = 0;
  }
  if ((*(ushort *)
        (*(int *)(iVar6 + 0x18) + 8 +
        (*(short *)(*(int *)(*(int *)(iVar6 + 0x30 + iVar11 * 8) + 0x20 + param_2[1] * 0x40) +
                   param_2[2] * 2) * 0x1c2 + param_2[4] + param_2[3] * 0x1c) * 2) & 0xfff) != 0xff1)
  {
    fVar1 = (float)param_2[5];
    fVar2 = (float)param_1[5];
    fVar3 = (float)param_2[7];
    fVar4 = (float)param_1[7];
    iVar11 = *param_1;
    fVar7 = (fVar2 - fVar1) * (fVar2 - fVar1) +
            ((float)param_1[6] - (float)param_2[6]) * ((float)param_1[6] - (float)param_2[6]) +
            (fVar4 - fVar3) * (fVar4 - fVar3);
    fVar8 = (float)param_1[6] - (float)param_2[6];
    if (((iVar11 == 1) || (iVar11 == 4)) || (iVar11 == 3)) {
      iVar11 = 1;
    }
    else {
      iVar11 = 0;
    }
    fVar5 = *(float *)(iVar11 * 0x5c + 0x40 + iVar6);
    if (((*param_3 * *param_3 <= fVar7) || (2.0 < ABS(fVar8))) &&
       ((fVar7 <= param_3[1] * param_3[1] && (ABS(fVar8) < param_3[1])))) {
      bVar9 = false;
      if (fVar8 < 0.0) {
        fVar7 = fVar8 * -1.0 + fVar5;
        fVar5 = *param_4 + fVar5;
        if (fVar7 <= fVar5) {
          fVar7 = fVar5;
        }
        fVar5 = fVar7 + fVar8;
      }
      else {
        fVar5 = *param_4;
        fVar7 = fVar5 + fVar8;
        bVar9 = true;
      }
      fVar5 = SQRT((fVar5 * 2.0) / DAT_010f41b0);
      local_8 = SQRT((fVar7 * 2.0) / DAT_010f41b0);
      fVar7 = local_8 + fVar5;
      local_4 = 1.0 / fVar7;
      local_c = local_4 * (fVar1 - fVar2);
      local_4 = (fVar3 - fVar4) * local_4;
      if (bVar9) {
        local_8 = fVar5;
      }
      local_8 = DAT_010f41b0 * local_8;
      cVar10 = Vec_ResizeVec3Stride(param_1,&local_c,param_7,fVar7);
      if (cVar10 != '\0') {
// ===== 005ded50 FUN_005ded50

/* AI guess (low): Hit_CheckBoxSweep - Sweep test against box bounds with tables */

undefined4
FUN_005ded50(int *param_1,int *param_2,float *param_3,float *param_4,float param_5,
            undefined4 param_6)

{
  float fVar1;
  short sVar2;
  float fVar3;
  float fVar4;
  bool bVar5;
  int *piVar6;
  char cVar7;
  int iVar8;
  int iVar9;
  float local_c;
  float local_8;
  float local_4;
  
  piVar6 = param_2;
  iVar8 = param_2[1];
  if (param_1[1] == iVar8) {
    iVar9 = *param_2;
    param_2 = (int *)0x0;
    if (((iVar9 == 1) || (iVar9 == 4)) || (iVar9 == 3)) {
      iVar9 = 1;
    }
    else {
      iVar9 = 0;
    }
    iVar9 = *(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x30 + iVar9 * 8);
    cVar7 = Bitmask_IsTopBitSet(piVar6[4]);
    if (cVar7 != '\0') {
      param_2 = (int *)0xbd4ccccd;
    }
    sVar2 = *(short *)(*(int *)(iVar8 * 0x40 + iVar9 + 0x20) + param_1[2] * 2);
    iVar8 = *(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x18);
    cVar7 = Bitmask_IsTopBitSet(param_1[4]);
    if (cVar7 != '\0') {
      param_2 = (int *)((float)param_2 + 0.05);
    }
    if ((*(ushort *)(sVar2 * 900 + iVar8 + 8 + (param_1[4] + param_1[3] * 0x1c) * 2) & 0xfff) !=
        0xff1) {
      iVar8 = *param_1;
      fVar3 = (float)param_1[5] - (float)piVar6[5];
      fVar4 = (float)param_1[7] - (float)piVar6[7];
      fVar3 = fVar3 * fVar3 +
              ((float)param_1[6] - (float)piVar6[6]) * ((float)param_1[6] - (float)piVar6[6]) +
              fVar4 * fVar4;
      fVar4 = (float)param_1[6] - (float)piVar6[6];
      if (((iVar8 == 1) || (iVar8 == 4)) || (iVar8 == 3)) {
        iVar8 = 1;
      }
      else {
        iVar8 = 0;
      }
      fVar1 = *(float *)(iVar8 * 0x5c + 0x40 + **(int **)(DAT_01279d80 + 0x3c0)) - (float)param_2;
      if ((((*param_3 - ABS(fVar4)) * (*param_3 - ABS(fVar4)) <= fVar3) &&
          (fVar3 <= (param_3[1] + fVar4) * (param_3[1] + fVar4))) &&
         (((0.0 <= fVar4 && (fVar4 < param_5)) ||
          ((fVar4 < 0.0 && (-0.0 - fVar4 < *param_4 + fVar1)))))) {
        bVar5 = false;
        if (fVar4 < 0.0) {
          fVar3 = (-0.0 - fVar4) + fVar1;
          if (fVar3 <= *param_4 + fVar1) {
            fVar3 = *param_4 + fVar1;
          }
          fVar1 = fVar3 + fVar4;
        }
        else {
          fVar1 = *param_4;
          fVar3 = fVar1 + fVar4;
          bVar5 = true;
        }
        local_8 = SQRT((fVar3 * 2.0) / DAT_010f41b0);
        fVar3 = SQRT((fVar1 * 2.0) / DAT_010f41b0);
        fVar4 = local_8 + fVar3;
        local_4 = 1.0 / fVar4;
// ===== 005df1b0 FUN_005df1b0

/* AI guess (low): Collide_ComputeTimeToContact - Distance and speed math returns contact test
   result */

undefined4 FUN_005df1b0(int *param_1,int *param_2,float *param_3,float *param_4,undefined4 param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  bool bVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  int in_ECX;
  int iVar8;
  float fVar9;
  float fVar10;
  undefined8 local_24;
  float local_1c;
  float local_18;
  float local_10;
  float local_c;
  float local_4;
  
  iVar7 = **(int **)(DAT_01279d80 + 0x3c0);
  iVar6 = *param_2;
  if (((iVar6 == 1) || (iVar6 == 4)) || (iVar6 == 3)) {
    iVar6 = 1;
  }
  else {
    iVar6 = 0;
  }
  if ((*(ushort *)
        (*(int *)(iVar7 + 0x18) + 8 +
        (*(short *)(*(int *)(*(int *)(iVar7 + 0x30 + iVar6 * 8) + 0x20 + param_2[1] * 0x40) +
                   param_2[2] * 2) * 0x1c2 + param_2[4] + param_2[3] * 0x1c) * 2) & 0xfff) != 0xff1)
  {
    local_c = (float)param_1[5];
    local_18 = (float)param_2[5];
    local_4 = (float)param_1[7];
    local_10 = (float)param_2[7];
    fVar9 = (local_c - local_18) * (local_c - local_18) + 0.0 +
            (local_4 - local_10) * (local_4 - local_10);
    if (fVar9 != 0.0) {
      iVar6 = *param_1;
      fVar3 = (float)param_1[6] - (float)param_2[6];
      if (((iVar6 == 1) || (iVar6 == 4)) || (iVar6 == 3)) {
        iVar8 = 1;
      }
      else {
        iVar8 = 0;
      }
      fVar1 = *(float *)(iVar8 * 0x5c + 0x90 + iVar7);
      if (((iVar6 == 1) || (iVar6 == 4)) || (iVar6 == 3)) {
        iVar8 = 1;
      }
      else {
        iVar8 = 0;
      }
      fVar2 = *(float *)(iVar8 * 0x5c + 0x40 + iVar7);
      if (fVar9 < *param_3 * *param_3) {
        local_24 = (double)ABS(fVar3);
        iVar7 = FUN_005be950(iVar6);
        if (local_24 < (double)*(float *)(iVar7 + 0x40)) {
          return 0;
        }
      }
      if ((fVar9 <= param_3[1] * param_3[1]) && (fVar9 = *param_4, -0.0 - fVar3 < fVar9)) {
        bVar4 = false;
        if (fVar3 < 0.0) {
          fVar10 = fVar3 * -1.0 + fVar2;
          fVar9 = fVar9 + fVar2;
          if (fVar10 <= fVar9) {
            fVar10 = fVar9;
          }
          fVar9 = fVar10 + fVar3;
        }
        else {
          fVar10 = fVar9 + fVar3;
// ===== 005df640 FUN_005df640

/* AI guess (low): Class_FreeArrayItem - Frees item from array by index */

void FUN_005df640(uint param_1)

{
  uint *puVar1;
  uint uVar2;
  void *pvVar3;
  uint *puVar4;
  uint uVar5;
  int iVar6;
  int *in_ECX;
  uint uVar7;
  uint *puVar8;
  uint *local_8;
  
  if (param_1 != in_ECX[1]) {
    if (0 < (int)param_1) {
      uVar7 = -(uint)((int)((ulonglong)param_1 * 8 >> 0x20) != 0) | (uint)((ulonglong)param_1 * 8);
      puVar4 = (uint *)std::bad_alloc::ctor_dtor
                                 (-(uint)(0xfffffffb < uVar7) | uVar7 + 4,&DAT_01279c10);
      if (puVar4 == (uint *)0x0) {
        local_8 = (uint *)0x0;
      }
      else {
        local_8 = puVar4 + 1;
        *puVar4 = param_1;
        _eh_vector_constructor_iterator_
                  (local_8,8,param_1,(_func_void_void_ptr *)&LAB_00401460,
                   (_func_void_void_ptr *)&LAB_00401235);
      }
      if (*in_ECX != 0) {
        uVar7 = param_1;
        if (in_ECX[1] <= (int)param_1) {
          uVar7 = in_ECX[1];
        }
        if (uVar7 != 0) {
          puVar4 = local_8 + uVar7 * 2;
          do {
            uVar7 = uVar7 - 1;
            puVar8 = puVar4 + -2;
            puVar1 = (uint *)(*in_ECX + uVar7 * 8);
            if (puVar8 != puVar1) {
              uVar5 = puVar1[1];
              if ((int)uVar5 < 1) {
                if (*puVar8 != 0) {
                    /* WARNING: Subroutine does not return */
                  Mem_FreeOrRelease(*puVar8,DAT_011e86d8);
                }
              }
              else {
                uVar2 = *puVar1;
                if (uVar5 != puVar4[-1]) {
                  if (*puVar8 != 0) {
                    /* WARNING: Subroutine does not return */
                    Mem_FreeOrRelease(*puVar8,DAT_011e86d8);
                  }
                  puVar4[-1] = uVar5;
                  uVar5 = std::bad_alloc::ctor_dtor
                                    (-(uint)((int)((ulonglong)uVar5 * 2 >> 0x20) != 0) |
                                     (uint)((ulonglong)uVar5 * 2),&DAT_011e86e0);
                  *puVar8 = uVar5;
                }
                iVar6 = 0;
                if (0 < (int)puVar4[-1]) {
                  do {
                    *(undefined2 *)(*puVar8 + iVar6 * 2) = *(undefined2 *)(uVar2 + iVar6 * 2);
                    iVar6 = iVar6 + 1;
                  } while (iVar6 < (int)puVar4[-1]);
                }
              }
            }
            puVar4 = puVar8;
          } while (uVar7 != 0);
        }
        pvVar3 = (void *)*in_ECX;
        if (pvVar3 != (void *)0x0) {
          _eh_vector_destructor_iterator_
                    (pvVar3,8,*(int *)((int)pvVar3 + -4),(_func_void_void_ptr *)&LAB_00401235);
// ===== 005e1160 FUN_005e1160

/* AI guess (low): Collide_BuildSweepPoints - Builds offset point list for swept volume */

void FUN_005e1160(int param_1,int param_2,int *param_3)

{
  float fVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  int iVar4;
  undefined4 local_10;
  float local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  iVar3 = *(int *)(in_ECX + 4);
  if (((iVar3 == 1) || (iVar3 == 4)) || (iVar3 == 3)) {
    iVar3 = 1;
  }
  else {
    iVar3 = 0;
  }
  fVar1 = *(float *)(iVar3 * 0x5c + 0x40 + **(int **)(DAT_01279d80 + 0x3c0));
  local_10 = *(undefined4 *)(param_1 + 0x14);
  local_8 = *(undefined4 *)(param_1 + 0x1c);
  local_c = *(float *)(param_1 + 0x18) + fVar1;
  local_4 = 0xff7b68ee;
  Vector_PushBack16(&local_10);
  iVar3 = 0;
  if (0 < param_3[1]) {
    iVar4 = 0;
    do {
      iVar2 = *param_3;
      local_10 = *(undefined4 *)(iVar2 + iVar4);
      local_8 = *(undefined4 *)(iVar2 + 8 + iVar4);
      local_c = *(float *)(iVar2 + iVar4 + 4) + fVar1;
      Vector_PushBack16(&local_10);
      Vector_PushBack16(&local_10);
      iVar3 = iVar3 + 1;
      iVar4 = iVar4 + 0xc;
    } while (iVar3 < param_3[1]);
  }
  local_10 = *(undefined4 *)(param_2 + 0x14);
  local_8 = *(undefined4 *)(param_2 + 0x1c);
  local_c = *(float *)(param_2 + 0x18) + fVar1;
  Vector_PushBack16(&local_10);
  return;
}



// ===== 005e2d30 FUN_005e2d30

/* AI guess (low): Physics_SweepSegment - float geometry sweep with ABS and helpers */

undefined4
FUN_005e2d30(int param_1,int param_2,float *param_3,float *param_4,undefined4 param_5,
            undefined4 param_6,float *param_7,float *param_8)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  char cVar5;
  undefined4 uVar6;
  double dVar7;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  undefined8 local_e0;
  float local_d8;
  float local_d4;
  undefined4 local_d0;
  undefined1 local_cc [4];
  int local_c8;
  float local_b8;
  float local_b4;
  float local_b0;
  undefined1 local_ac [16];
  undefined4 local_9c;
  undefined1 local_8c [4];
  int local_88;
  float local_78;
  float local_74;
  float local_70;
  undefined1 local_6c [20];
  float local_58;
  float local_54;
  float local_50;
  undefined1 local_4c [12];
  undefined1 local_40 [20];
  float local_2c;
  float local_28;
  float local_24;
  undefined1 local_20 [32];
  
  fVar1 = *(float *)(param_1 + 0x1c);
  fVar3 = *(float *)(param_2 + 0x14) - *(float *)(param_1 + 0x14);
  fVar4 = *(float *)(param_2 + 0x18) - *(float *)(param_1 + 0x18);
  fVar2 = *(float *)(param_2 + 0x1c);
  *param_7 = *(float *)(param_1 + 0x14);
  param_7[1] = *(float *)(param_1 + 0x18);
  param_7[2] = *(float *)(param_1 + 0x1c);
  fVar2 = fVar2 - fVar1;
  *param_8 = *(float *)(param_2 + 0x14);
  param_8[1] = *(float *)(param_2 + 0x18);
  param_8[2] = *(float *)(param_2 + 0x1c);
  fVar1 = fVar3 * fVar3 + fVar4 * fVar4 + fVar2 * fVar2;
  if ((*param_3 * *param_3 <= fVar1) ||
     (2.0 <= ABS(*(float *)(param_1 + 0x18) - *(float *)(param_2 + 0x18)))) {
    local_d4 = *(float *)(param_2 + 0x18) - *(float *)(param_1 + 0x18);
    local_e4 = ((*param_4 - local_d4) / *param_4) * param_3[1];
    local_e4 = local_e4 * local_e4;
    if (fVar1 <= local_e4) {
      uVar6 = FUN_005ded50(param_1,param_2,param_3,param_4,param_5,param_6);
      return uVar6;
    }
    Bounds_ResetMinMax();
    Bounds_ResetMinMax();
    if (local_d4 <= 0.0) {
      FUN_005e6eb0(param_1);
      param_1 = param_2;
    }
    else {
      FUN_005e6eb0(param_2);
    }
    FUN_005e6eb0(param_1);
    local_f0 = local_58 - local_2c;
    local_ec = local_54 - local_28;
    local_e8 = local_50 - local_24;
// ===== 005e36f0 FUN_005e36f0

/* AI guess (low): Ai_UpdateSteeringVector - vector math with speed and distance terms */

uint FUN_005e36f0(float *param_1,undefined4 *param_2,int param_3,float param_4,float *param_5)

{
  float fVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  float *pfVar6;
  undefined4 *puVar7;
  int *in_ECX;
  undefined4 *puVar9;
  undefined4 *puVar8;
  float fVar10;
  float fVar11;
  float local_90;
  float local_8c;
  float local_88;
  undefined8 local_84;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  undefined1 local_60 [4];
  float *local_5c;
  undefined4 local_50;
  undefined1 local_40 [4];
  float *local_3c;
  float local_28;
  undefined1 local_20 [32];
  
  local_64 = *(float *)(param_3 + 0x1c);
  local_6c = *(float *)(param_3 + 0x14);
  local_90 = (float)param_2[5];
  local_88 = (float)param_2[7];
  iVar3 = in_ECX[1];
  fVar11 = (float)param_2[6] - *(float *)(param_3 + 0x18);
  if (((iVar3 == 1) || (iVar3 == 4)) || (iVar3 == 3)) {
    iVar3 = 1;
  }
  else {
    iVar3 = 0;
  }
  uVar4 = iVar3 * 0x5c;
  if (*(float *)(uVar4 + 0x40 + **(int **)(DAT_01279d80 + 0x3c0)) <= fVar11) {
    uVar4 = Bounds_ResetMinMax();
    local_6c = local_6c - local_90;
    local_64 = local_64 - local_88;
    fVar10 = SQRT(local_6c * local_6c + 0.0 + local_64 * local_64);
    local_84 = (double)(CONCAT44(local_84._4_4_,fVar10 - 0.0) & 0xffffffff7fffffff);
    if (0.0001 < (float)local_84) {
      iVar3 = in_ECX[1];
      if (((iVar3 == 1) || (iVar3 == 4)) || (iVar3 == 3)) {
        iVar3 = 1;
      }
      else {
        iVar3 = 0;
      }
      fVar1 = *param_1;
      fVar10 = *(float *)(iVar3 * 0x5c + 0x74 + **(int **)(DAT_01279d80 + 0x3c0)) / fVar10;
      local_6c = fVar10 * local_6c;
      local_68 = fVar10 * 0.0;
      local_64 = local_64 * fVar10;
      fVar11 = SQRT((fVar11 * 2.0) / DAT_010f41b0);
      iVar3 = 0;
      local_84 = (double)CONCAT44(local_84._4_4_,fVar11);
      if (((fVar1 == 1.4013e-45) || (fVar1 == 5.60519e-45)) || (fVar1 == 4.2039e-45)) {
        iVar5 = 1;
      }
      else {
        iVar5 = 0;
      }
      pfVar6 = (float *)(iVar5 * 0x5c);
      fVar10 = *(float *)((int)pfVar6 + **(int **)(DAT_01279d80 + 0x3c0) + 0x6c);
// ===== 005e3f10 FUN_005e3f10

/* AI guess (low): AI_StepAlongPath - Steps position along path with collision retries */

undefined4
FUN_005e3f10(int param_1,int *param_2,float *param_3,undefined4 param_4,float *param_5,
            float *param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  char cVar5;
  int iVar6;
  float local_38;
  float local_34;
  float local_30;
  undefined1 local_2c [12];
  undefined1 local_20 [4];
  int local_1c;
  float local_c;
  float local_8;
  float local_4;
  
  iVar6 = *param_2;
  if (((iVar6 == 1) || (iVar6 == 4)) || (iVar6 == 3)) {
    iVar6 = 1;
  }
  else {
    iVar6 = 0;
  }
  if ((*(ushort *)
        (*(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x18) + 8 +
        (*(short *)(*(int *)(*(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x30 + iVar6 * 8) + 0x20 +
                            param_2[1] * 0x40) + param_2[2] * 2) * 0x1c2 + param_2[4] +
        param_2[3] * 0x1c) * 2) & 0xfff) != 0xff1) {
    fVar1 = *(float *)(param_1 + 0x1c);
    fVar3 = (float)param_2[5] - *(float *)(param_1 + 0x14);
    fVar4 = (float)param_2[6] - *(float *)(param_1 + 0x18);
    fVar2 = (float)param_2[7];
    *param_5 = *(float *)(param_1 + 0x14);
    param_5[1] = *(float *)(param_1 + 0x18);
    fVar2 = fVar2 - fVar1;
    param_5[2] = *(float *)(param_1 + 0x1c);
    *param_6 = (float)param_2[5];
    param_6[1] = (float)param_2[6];
    param_6[2] = (float)param_2[7];
    fVar1 = fVar3 * fVar3 + fVar4 * fVar4 + fVar2 * fVar2;
    cVar5 = Collide_SphereSweepTest(param_1,param_2,param_3,param_4);
    if (cVar5 != '\0') {
      return 1;
    }
    if ((*param_3 * *param_3 <= fVar1) && (param_3[1] * param_3[1] < fVar1)) {
      local_38 = (float)param_2[5] - *(float *)(param_1 + 0x14);
      local_34 = (float)param_2[6] - *(float *)(param_1 + 0x18);
      local_30 = (float)param_2[7] - *(float *)(param_1 + 0x1c);
      FUN_005e6eb0(param_1);
      if (param_3[1] * param_3[1] < local_38 * local_38 + local_34 * local_34 + local_30 * local_30)
      {
        do {
          if ((ABS(local_38) <= *param_3 * 0.5) && (ABS(local_30) <= *param_3 * 0.5)) break;
          if (local_1c == -1) goto LAB_005e4349;
          Vec3_ToYawPitch(&local_38);
          Angle_ToOctant(local_2c,0);
          cVar5 = FUN_005dc370(local_20,local_20,0);
          if (cVar5 == '\0') {
            FUN_005e6eb0(&DAT_010f4004);
          }
          else {
            local_38 = (float)param_2[5] - local_c;
            local_34 = (float)param_2[6] - local_8;
            local_30 = (float)param_2[7] - local_4;
          }
        } while (param_3[1] * param_3[1] <
                 local_38 * local_38 + local_34 * local_34 + local_30 * local_30);
      }
      if (((local_1c != -1) &&
          (cVar5 = Collide_SphereSweepTest(local_20,param_2,param_3,param_4), cVar5 != '\0')) &&
         (cVar5 = gaia::AIMap_PositionInfo::ctor_dtor(param_1,local_20,0), cVar5 != '\0')) {
        *param_5 = local_c;
// ===== 005e57d0 FUN_005e57d0

/* AI guess (low): Grid_SearchNeighborHits - neighbour grid search with sqrt distance */

uint FUN_005e57d0(int param_1,float param_2,float param_3,undefined4 param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  short sVar4;
  int iVar5;
  float fVar6;
  int iVar7;
  char cVar8;
  ushort uVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int in_ECX;
  float10 extraout_ST0;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  undefined1 local_20 [8];
  int local_18;
  int local_14;
  int local_10;
  float local_8;
  
  iVar7 = (int)param_2;
  iVar12 = *(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x18);
  iVar10 = *(short *)(*(int *)(in_ECX + 0x20) + *(int *)((int)param_2 + 8) * 2) * 0x1c2 +
           *(int *)((int)param_2 + 0xc) * 0x1c + *(int *)((int)param_2 + 0x10);
  uVar11 = CONCAT22((short)((uint)iVar10 >> 0x10),*(undefined2 *)(iVar12 + 8 + iVar10 * 2)) &
           0xffff0fff;
  if (((short)uVar11 != 0xff1) &&
     (uVar11 = *(short *)(*(int *)(in_ECX + 0x20) + *(int *)(param_1 + 8) * 2) * 0x1c2 +
               *(int *)(param_1 + 0xc) * 0x1c + *(int *)(param_1 + 0x10),
     (*(ushort *)(iVar12 + 8 + uVar11 * 2) & 0xfff) != 0xff1)) {
    iVar12 = *(int *)(in_ECX + 4);
    fVar3 = *(float *)(param_1 + 0x18) - *(float *)((int)param_2 + 0x18);
    if ((iVar12 == 1) || ((iVar12 == 4 || (iVar12 == 3)))) {
      iVar12 = 1;
    }
    else {
      iVar12 = 0;
    }
    uVar11 = iVar12 * 0x5c;
    fVar1 = *(float *)(uVar11 + 0x40 + **(int **)(DAT_01279d80 + 0x3c0));
    if ((fVar1 < fVar3) && (fVar3 < param_3)) {
      local_34 = *(float *)(param_1 + 0x18);
      local_38 = *(float *)(param_1 + 0x14);
      local_30 = *(float *)(param_1 + 0x1c);
      local_2c = *(float *)((int)param_2 + 0x14) - local_38;
      local_24 = *(float *)((int)param_2 + 0x1c) - local_30;
      local_28 = 0.0;
      uVar11 = w__CIsqrt();
      fVar3 = (float)extraout_ST0;
      if ((fVar3 <= *(float *)(in_ECX + 0xc) * 4.0 * 4.0 * 3.0) && (0.0001 <= fVar3)) {
        fVar6 = *(float *)(in_ECX + 0xc) * 0.6;
        fVar2 = fVar6 / fVar3;
        local_2c = fVar2 * local_2c;
        local_28 = fVar2 * 0.0;
        local_24 = local_24 * fVar2;
        local_38 = local_38 + local_2c;
        local_34 = local_34 + local_28;
        local_30 = local_24 + local_30;
        Bounds_ResetMinMax();
        FUN_005db8f0(&local_38,local_20,1);
        uVar11 = Key4_Equals(&DAT_010f4004);
        if (((char)uVar11 == '\0') && (param_2 = fVar6, fVar6 < fVar3)) {
          while ((iVar12 = local_10, fVar2 = *(float *)(iVar7 + 0x18), fVar2 < local_8 &&
                 (fVar2 <= local_8 + fVar1))) {
            sVar4 = *(short *)(*(int *)(in_ECX + 0x20) + local_18 * 2);
            iVar5 = *(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x18);
            iVar10 = local_14 * 0x38;
            uVar11 = FUN_005d94f0(local_10);
// ===== 005e5ca0 FUN_005e5ca0

/* AI guess (low): Unk_ProcessGridCells - Large loop over grid cells with ushort tables */

void FUN_005e5ca0(void)

{
  short *psVar1;
  LONG *pLVar2;
  undefined4 *puVar3;
  ushort *puVar4;
  char cVar5;
  undefined2 uVar6;
  uint uVar7;
  undefined4 uVar8;
  uint uVar9;
  int iVar10;
  LONG LVar11;
  int in_ECX;
  LONG *pLVar12;
  undefined4 *puVar13;
  ushort *puVar14;
  int iVar15;
  undefined1 auStack_d34 [2];
  undefined1 auStack_d32 [57];
  char local_cf9;
  undefined4 *local_cf8;
  ushort *local_cf4;
  ushort *local_cf0;
  int local_cec;
  ushort *local_ce8;
  undefined4 *local_ce4;
  int local_ce0;
  uint local_cdc;
  uint local_cd8;
  int local_cd4;
  uint local_cd0;
  undefined4 local_ccc;
  uint local_cc8;
  uint local_cc4;
  undefined1 local_cc0 [4];
  int local_cbc;
  int local_cb8;
  int local_cb4;
  int local_cb0;
  float local_cac;
  float local_ca8;
  float local_ca4;
  undefined1 local_ca0 [32];
  undefined1 local_c80 [156];
  undefined4 *local_be4;
  undefined4 *local_be0;
  undefined4 local_bdc;
  undefined4 *local_b2c;
  undefined4 *local_b28;
  undefined4 local_b24;
  undefined4 *local_a74;
  undefined4 *local_a70;
  undefined4 local_a6c;
  LONG *local_9bc;
  LONG *local_9b8;
  ushort local_790 [452];
  ushort local_408 [450];
  uint local_84;
  void *local_4c;
  undefined1 *puStack_48;
  undefined4 local_44;
  
  local_44 = 0xffffffff;
  puStack_48 = &LAB_00e3f388;
  local_4c = ExceptionList;
  local_84 = DAT_01106d90 ^ (uint)auStack_d34;
  uVar7 = DAT_01106d90 ^ (uint)(auStack_d34 + -0xc);
  ExceptionList = &local_4c;
  local_ce8 = (ushort *)0x0;
  if (0 < *(int *)(in_ECX + 0x18)) {
    do {
      local_cec = 0;
      puVar14 = local_ce8;
      if (0 < *(int *)(in_ECX + 0x1c)) {
        do {
// ===== 005e6eb0 FUN_005e6eb0

/* AI guess (low): Copy_8DwordsToObj - Copies eight dwords into object */

void FUN_005e6eb0(undefined4 *param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = *param_1;
  in_ECX[4] = param_1[4];
  in_ECX[3] = param_1[3];
  in_ECX[2] = param_1[2];
  in_ECX[1] = param_1[1];
  in_ECX[5] = param_1[5];
  in_ECX[6] = param_1[6];
  in_ECX[7] = param_1[7];
  return;
}



// ===== 005e7690 FUN_005e7690

/* AI guess (low): Obj_CopyBlockFields - copies header field and sixteen 0x38-byte blocks */

void FUN_005e7690(int param_1)

{
  int in_ECX;
  int iVar1;
  
  *(undefined4 *)(in_ECX + 0x380) = *(undefined4 *)(param_1 + 0x380);
  param_1 = param_1 - in_ECX;
  iVar1 = 0x10;
  do {
    FUN_005fcf40(param_1 + in_ECX);
    in_ECX = in_ECX + 0x38;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}



// ===== 005e76d0 FUN_005e76d0

/* AI guess (low): Check_All16Entries - Loops 16 entries of 0x38 bytes checking callee */

undefined4 FUN_005e76d0(int param_1)

{
  char cVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = 0;
  param_1 = param_1 - in_ECX;
  do {
    cVar1 = Wrap_NotHelperResult(param_1 + in_ECX);
    if (cVar1 != '\0') {
      return 0;
    }
    iVar2 = iVar2 + 1;
    in_ECX = in_ECX + 0x38;
  } while (iVar2 < 0x10);
  return 1;
}



// ===== 005e7760 FUN_005e7760

/* AI guess (low): Rule_ResolveDamageCode - Chain of checks returns codes 4 to 11 */

undefined4 FUN_005e7760(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  int in_ECX;
  
  cVar1 = Table_FindIdSlot(0,param_2);
  if ((cVar1 != '\0') || (cVar1 = Table_FindIdSlot(0xff1,param_2), cVar1 != '\0')) {
    return 5;
  }
  if ((*(short *)(in_ECX + 0x11c) != 0) &&
     ((*(short *)(in_ECX + 0x11a) != 0 && (cVar1 = Table_FindIdSlot(param_1,param_2), cVar1 != '\0')
      ))) {
    return 5;
  }
  cVar1 = Table_FindIdSlot(0,param_2);
  if ((cVar1 != '\0') || (cVar1 = Table_FindIdSlot(0xff1,param_2), cVar1 != '\0')) {
    return 9;
  }
  if ((*(short *)(in_ECX + 0x1fc) != 0) &&
     ((*(short *)(in_ECX + 0x1fa) != 0 && (cVar1 = Table_FindIdSlot(param_1,param_2), cVar1 != '\0')
      ))) {
    return 9;
  }
  cVar1 = Table_FindIdSlot(0,param_2);
  if ((cVar1 != '\0') || (cVar1 = Table_FindIdSlot(0xff1,param_2), cVar1 != '\0')) {
    return 6;
  }
  if ((*(short *)(in_ECX + 0x154) != 0) &&
     ((*(short *)(in_ECX + 0x152) != 0 && (cVar1 = Table_FindIdSlot(param_1,param_2), cVar1 != '\0')
      ))) {
    return 6;
  }
  cVar1 = Table_FindIdSlot(0,param_2);
  if ((cVar1 != '\0') || (cVar1 = Table_FindIdSlot(0xff1,param_2), cVar1 != '\0')) {
    return 10;
  }
  if ((*(short *)(in_ECX + 0x234) != 0) &&
     ((*(short *)(in_ECX + 0x232) != 0 && (cVar1 = Table_FindIdSlot(param_1,param_2), cVar1 != '\0')
      ))) {
    return 10;
  }
  cVar1 = Table_FindIdSlot(0,param_2);
  if ((cVar1 != '\0') || (cVar1 = Table_FindIdSlot(0xff1,param_2), cVar1 != '\0')) {
    return 4;
  }
  if ((*(short *)(in_ECX + 0xe4) != 0) &&
     ((*(short *)(in_ECX + 0xe2) != 0 && (cVar1 = Table_FindIdSlot(param_1,param_2), cVar1 != '\0'))
     )) {
    return 4;
  }
  cVar1 = Table_FindIdSlot(0,param_2);
  if ((cVar1 != '\0') || (cVar1 = Table_FindIdSlot(0xff1,param_2), cVar1 != '\0')) {
    return 8;
  }
  if ((*(short *)(in_ECX + 0x1c4) != 0) &&
     ((*(short *)(in_ECX + 0x1c2) != 0 && (cVar1 = Table_FindIdSlot(param_1,param_2), cVar1 != '\0')
      ))) {
    return 8;
  }
  cVar1 = Table_FindIdSlot(0,param_2);
  if ((cVar1 != '\0') || (cVar1 = Table_FindIdSlot(0xff1,param_2), cVar1 != '\0')) {
    return 7;
  }
  if ((*(short *)(in_ECX + 0x18c) != 0) &&
     ((*(short *)(in_ECX + 0x18a) != 0 && (cVar1 = Table_FindIdSlot(param_1,param_2), cVar1 != '\0')
      ))) {
    return 7;
  }
  cVar1 = Table_FindIdSlot(0,param_2);
  if ((cVar1 != '\0') || (cVar1 = Table_FindIdSlot(0xff1,param_2), cVar1 != '\0')) {
    return 0xb;
  }
  if ((*(short *)(in_ECX + 0x26c) != 0) &&
     ((*(short *)(in_ECX + 0x26a) != 0 && (cVar1 = Table_FindIdSlot(param_1,param_2), cVar1 != '\0')
      ))) {
    return 0xb;
// ===== 005e7d30 FUN_005e7d30

/* AI guess (low): Unk_Dispatch_005e7d30 - Calls helpers, returns status code */

int FUN_005e7d30(undefined4 param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int local_28;
  int local_24;
  int local_20;
  int local_18;
  int local_10;
  int local_c;
  int local_8;
  int local_4;
  
  iVar2 = FUN_005e7760(param_1,&DAT_01279e9c);
  if (iVar2 == -1) {
    return -1;
  }
  *param_2 = -1;
  local_20 = 0;
  local_18 = -1;
  local_24 = 0;
  do {
    iVar2 = 0;
    local_28 = 0;
    cVar1 = FUN_005fd010(0x10,0xff3,&DAT_01279e9c);
    if (cVar1 != '\0') {
      switch(local_24) {
      case 0:
      case 3:
      case 0xc:
      case 0xf:
        break;
      case 1:
      case 2:
      case 4:
      case 7:
      case 8:
      case 0xb:
      case 0xd:
      case 0xe:
        local_28 = 4;
        break;
      default:
        local_28 = 8;
      }
      Table_LookupPairByIndex(local_24,&local_10,&local_8);
      do {
        FUN_005efc30(iVar2,&local_c,&local_4);
        iVar4 = local_10 + local_c;
        if ((((iVar4 < 4) && (-1 < iVar4)) && (iVar3 = local_8 + local_4, iVar3 < 4)) &&
           (-1 < iVar3)) {
          FUN_005fcc70(iVar4,iVar3);
          iVar4 = 0;
          iVar3 = 0;
          do {
            cVar1 = FUN_005fd010(iVar4,param_1,&DAT_01279e9c);
            if (cVar1 != '\0') {
              iVar3 = iVar3 + 1;
            }
            iVar4 = iVar4 + 1;
          } while (iVar4 < 0x10);
          local_28 = local_28 + iVar3;
          if (iVar2 == 8) {
            local_28 = local_28 + iVar3;
          }
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 < 9);
      if (local_20 < local_28) {
        local_20 = local_28;
        local_18 = local_24;
      }
    }
    local_24 = local_24 + 1;
// ===== 005e7f20 FUN_005e7f20

/* AI guess (low): Serialize_Write16Items - Writes 4-byte field then sixteen item calls */

void FUN_005e7f20(int *param_1)

{
  int in_ECX;
  int iVar1;
  
  (**(code **)(*param_1 + 0x1c))(in_ECX + 0x380,4);
  iVar1 = 0x10;
  do {
    FUN_005fcb10(param_1);
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}



// ===== 005e7f60 FUN_005e7f60

/* AI guess (low): Map_LoadSerializedTiles - reads 4 bytes then loops 16 tile loads, returns 900 */

undefined4 FUN_005e7f60(int *param_1)

{
  int in_ECX;
  int iVar1;
  
  (**(code **)(*param_1 + 0x18))(in_ECX + 0x380,4);
  iVar1 = 0x10;
  do {
    FUN_005fcb50(param_1);
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return 900;
}



// ===== 005e7fa0 FUN_005e7fa0

/* AI guess (low): Table_AppendNamedEntry - appends indexed entry, loops sixteen helper calls */

void FUN_005e7fa0(int param_1,int *param_2)

{
  int in_ECX;
  int iVar1;
  
  iVar1 = *param_2;
  *param_2 = iVar1 + 1;
  FormatWideStringAlloc
            (*(int *)(param_1 + 8) + iVar1 * 4,&DAT_00f1614c,*(undefined4 *)(in_ECX + 0x380));
  iVar1 = 0x10;
  do {
    Serialize_RectInts(param_1,param_2);
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}



// ===== 005e8110 FUN_005e8110

/* AI guess (low): Cursor_DrawAtOffset - computes scaled offset and calls two draw helpers */

void FUN_005e8110(int param_1,undefined4 param_2,float param_3,undefined4 param_4)

{
  int local_14;
  int local_10;
  float local_c;
  undefined4 local_8;
  float local_4;
  
  Table_LookupPairByIndex(param_2,&local_14,&local_10);
  local_8 = *(undefined4 *)(param_1 + 0x18);
  local_c = (float)local_14 * param_3 * 4.0 + *(float *)(param_1 + 0x14);
  local_4 = (float)local_10 * param_3 * 4.0 + *(float *)(param_1 + 0x1c);
  FUN_005db8f0(&local_c,param_4,0);
  Cmp_EqualKey4(&DAT_010f4004);
  return;
}



// ===== 005e81f0 FUN_005e81f0

/* AI guess (low): Loop_ProcessSixteenSlots - loops sixteen slots calling helper and cleanup */

void FUN_005e81f0(int *param_1)

{
  undefined4 uVar1;
  char cVar2;
  int iVar3;
  undefined1 local_20 [32];
  
  iVar3 = *param_1;
  if (((iVar3 == 1) || (iVar3 == 4)) || (iVar3 == 3)) {
    iVar3 = 1;
  }
  else {
    iVar3 = 0;
  }
  uVar1 = *(undefined4 *)
           (*(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x30 + iVar3 * 8) + 0xc + param_1[1] * 0x40)
  ;
  iVar3 = 0;
  do {
    Bounds_ResetMinMax();
    cVar2 = FUN_005e8110(param_1,iVar3,uVar1,local_20);
    if (cVar2 != '\0') {
      FUN_005ff970(local_20);
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 < 0x10);
  return;
}



// ===== 005e8290 FUN_005e8290

/* AI guess (low): Obj_InitAndLoad - Init helpers and load call, purpose unclear */

undefined1 FUN_005e8290(int *param_1)

{
  undefined4 uVar1;
  char cVar2;
  int iVar3;
  undefined1 uVar4;
  undefined1 local_20 [32];
  
  iVar3 = *param_1;
  uVar4 = 0;
  if (((iVar3 == 1) || (iVar3 == 4)) || (iVar3 == 3)) {
    iVar3 = 1;
  }
  else {
    iVar3 = 0;
  }
  uVar1 = *(undefined4 *)
           (*(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x30 + iVar3 * 8) + 0xc + param_1[1] * 0x40)
  ;
  iVar3 = 0;
  do {
    Bounds_ResetMinMax();
    cVar2 = FUN_005e8110(param_1,iVar3,uVar1,local_20);
    if (cVar2 != '\0') {
      cVar2 = FUN_005fcb00(local_20);
      if (cVar2 != '\0') {
        uVar4 = 1;
      }
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 < 0x10);
  return uVar4;
}



// ===== 005e86f0 FUN_005e86f0

/* AI guess (low): Obj_CopyAndUpdate16 - copies header then loops 16 update calls */

void FUN_005e86f0(undefined4 *param_1)

{
  undefined4 *in_ECX;
  int iVar1;
  int iVar2;
  
  in_ECX[0x33] = param_1[0x33];
  *in_ECX = *param_1;
  in_ECX[1] = param_1[1];
  in_ECX[2] = param_1[2];
  iVar1 = (int)param_1 - (int)in_ECX;
  iVar2 = 0x10;
  do {
    in_ECX = in_ECX + 3;
    Vec3_CopyFrom(iVar1 + (int)in_ECX);
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}



// ===== 005e8740 FUN_005e8740

/* AI guess (low): Match_Pattern3x16 - Matches three ints then sixteen 3-element entries */

undefined4 FUN_005e8740(int param_1)

{
  char cVar1;
  int iVar2;
  int *in_ECX;
  int *piVar3;
  
  iVar2 = 0;
  param_1 = param_1 - (int)in_ECX;
  piVar3 = in_ECX;
  do {
    if (*piVar3 != *(int *)(param_1 + (int)piVar3)) {
      return 0;
    }
    iVar2 = iVar2 + 1;
    piVar3 = piVar3 + 1;
  } while (iVar2 < 3);
  iVar2 = 0;
  do {
    in_ECX = in_ECX + 3;
    cVar1 = FUN_00608470((int)in_ECX + param_1);
    if (cVar1 != '\0') {
      return 0;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 0x10);
  return 1;
}



// ===== 005e88f0 FUN_005e88f0

/* AI guess (low): Obj_SerializeLoops - vcall 0x1c then loops of 3 and 16 helper calls */

void FUN_005e88f0(int *param_1)

{
  int in_ECX;
  int iVar1;
  
  (**(code **)(*param_1 + 0x1c))(in_ECX + 0xcc,4);
  iVar1 = 3;
  do {
    FUN_00608e70(param_1);
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  iVar1 = 0x10;
  do {
    FUN_006083c0(param_1);
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}



// ===== 005e8950 FUN_005e8950

/* AI guess (low): Init_ReadBlocksReturnSize - reads header block and runs init loops */

undefined4 FUN_005e8950(int *param_1)

{
  int in_ECX;
  int iVar1;
  
  (**(code **)(*param_1 + 0x18))(in_ECX + 0xcc,4);
  iVar1 = 3;
  do {
    FUN_00608e90(param_1);
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  iVar1 = 0x10;
  do {
    Call3_00608e90(param_1);
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return 0xd0;
}



// ===== 005e8aa0 FUN_005e8aa0

/* AI guess (low): Slots_ProcessAll16 - Loops sixteen slots, processes matching entries */

void FUN_005e8aa0(int *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  char cVar2;
  int iVar3;
  undefined1 local_20 [32];
  
  iVar3 = *param_1;
  if (((iVar3 == 1) || (iVar3 == 4)) || (iVar3 == 3)) {
    iVar3 = 1;
  }
  else {
    iVar3 = 0;
  }
  uVar1 = *(undefined4 *)
           (*(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x30 + iVar3 * 8) + 0xc + param_1[1] * 0x40)
  ;
  iVar3 = 0;
  do {
    Bounds_ResetMinMax();
    cVar2 = FUN_005e8110(param_1,iVar3,uVar1,local_20);
    if (cVar2 != '\0') {
      FUN_00608700(local_20,param_2);
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 < 0x10);
  return;
}



// ===== 005e8c20 FUN_005e8c20

/* AI guess (low): Class_ResetFlagsLow4 - resets low four bits of flags field */

void FUN_005e8c20(void)

{
  int in_ECX;
  
  Bounds_ResetMinMax();
  *(uint *)(in_ECX + 0x20) = *(uint *)(in_ECX + 0x20) & 0xfffffff0;
  return;
}



// ===== 005e8c30 FUN_005e8c30

/* AI guess (low): Class_ClearFlagsAndCopy - clears flag bits then calls copy helper */

void FUN_005e8c30(undefined4 param_1)

{
  int in_ECX;
  
  Bounds_ResetMinMax();
  *(uint *)(in_ECX + 0x20) = *(uint *)(in_ECX + 0x20) & 0xfffffff0;
  FUN_005e6eb0(param_1);
  return;
}



// ===== 005e8c50 FUN_005e8c50

/* AI guess (low): Flags_SetBitsFromValue - merges four low bits from source into flags */

void FUN_005e8c50(undefined4 param_1,uint *param_2)

{
  uint uVar1;
  int in_ECX;
  
  FUN_005e6eb0(param_1);
  *(uint *)(in_ECX + 0x20) = *(uint *)(in_ECX + 0x20) ^ (*(uint *)(in_ECX + 0x20) ^ *param_2) & 1;
  uVar1 = (*param_2 ^ *(uint *)(in_ECX + 0x20)) & 2 ^ *(uint *)(in_ECX + 0x20);
  *(uint *)(in_ECX + 0x20) = uVar1;
  uVar1 = (*param_2 ^ uVar1) & 4 ^ uVar1;
  *(uint *)(in_ECX + 0x20) = uVar1;
  *(uint *)(in_ECX + 0x20) = (*param_2 ^ uVar1) & 8 ^ uVar1;
  return;
}



// ===== 005e8da0 FUN_005e8da0

/* AI guess (low): Wrap_SetupAndUpdate - Calls two helpers with params from struct */

void FUN_005e8da0(undefined4 param_1,int param_2)

{
  Packed_DecodeFieldsWord(param_1,param_2);
  FUN_005da4a0(*(undefined4 *)(param_2 + 8),*(undefined4 *)(param_2 + 0xc),
               *(undefined4 *)(param_2 + 0x10),param_2);
  return;
}



// ===== 005e8e40 FUN_005e8e40

/* AI guess (low): Array24_CopyMergeFlags - copies 0x24-byte entries merging flag bits */

int FUN_005e8e40(int param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    FUN_005e6eb0(param_1);
    iVar2 = param_1 + 0x24;
    *(uint *)(param_3 + 0x20) =
         *(uint *)(param_3 + 0x20) ^ (*(uint *)(param_3 + 0x20) ^ *(uint *)(param_1 + 0x20)) & 1;
    uVar1 = (*(uint *)(param_1 + 0x20) ^ *(uint *)(param_3 + 0x20)) & 2 ^ *(uint *)(param_3 + 0x20);
    *(uint *)(param_3 + 0x20) = uVar1;
    uVar1 = (*(uint *)(param_1 + 0x20) ^ uVar1) & 4 ^ uVar1;
    *(uint *)(param_3 + 0x20) = uVar1;
    *(uint *)(param_3 + 0x20) = (*(uint *)(param_1 + 0x20) ^ uVar1) & 8 ^ uVar1;
    param_3 = param_3 + 0x24;
    param_1 = iVar2;
  } while (iVar2 != param_2);
  return param_3;
}



// ===== 005e8eb0 FUN_005e8eb0

/* AI guess (low): Flags_CopyRangeStride36 - copies flag bits across 0x24-byte records */

int FUN_005e8eb0(int param_1,int param_2,int param_3)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined1 local_8;
  undefined3 uStack_7;
  
  puStack_c = &LAB_00e3f3d1;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  uStack_7 = 0;
  for (; param_1 != param_2; param_1 = param_1 + 0x24) {
    local_8 = 1;
    if (param_3 != 0) {
      Bounds_ResetMinMax();
      *(uint *)(param_3 + 0x20) = *(uint *)(param_3 + 0x20) & 0xfffffff0;
      FUN_005e6eb0(param_1);
      *(uint *)(param_3 + 0x20) =
           *(uint *)(param_3 + 0x20) ^ (*(uint *)(param_1 + 0x20) ^ *(uint *)(param_3 + 0x20)) & 1;
      uVar1 = (*(uint *)(param_1 + 0x20) ^ *(uint *)(param_3 + 0x20)) & 2 ^
              *(uint *)(param_3 + 0x20);
      *(uint *)(param_3 + 0x20) = uVar1;
      uVar1 = (*(uint *)(param_1 + 0x20) ^ uVar1) & 4 ^ uVar1;
      *(uint *)(param_3 + 0x20) = uVar1;
      *(uint *)(param_3 + 0x20) = (*(uint *)(param_1 + 0x20) ^ uVar1) & 8 ^ uVar1;
    }
    param_3 = param_3 + 0x24;
  }
  *unaff_FS_OFFSET = local_10;
  return param_3;
}



// ===== 005e8fd0 FUN_005e8fd0

/* AI guess (low): Wrap_Forward_005e8fd0 - forwards three args to FUN_005e8eb0 */

void FUN_005e8fd0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_005e8eb0(param_1,param_2,param_3);
  return;
}



// ===== 005e98a0 FUN_005e98a0

/* AI guess (low): Scene_UpdateObjects - Large dispatcher calling many helpers */

void FUN_005e98a0(undefined4 param_1,uint param_2)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  byte bVar7;
  int in_ECX;
  int iVar8;
  int iVar9;
  int local_64;
  int local_54 [4];
  undefined1 local_44 [12];
  undefined1 local_38 [12];
  undefined4 local_2c;
  float local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  float local_18;
  undefined4 local_14;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3f420;
  local_c = ExceptionList;
  piVar1 = *(int **)(in_ECX + 4);
  if ((piVar1 != (int *)0x0) && (iVar9 = (*(int *)(in_ECX + 8) - (int)piVar1) / 0x24, iVar9 != 0)) {
    iVar2 = *piVar1;
    uVar4 = iVar9 - 1;
    if (param_2 < uVar4) {
      iVar9 = param_2 * 0x24;
      local_64 = uVar4 - param_2;
      ExceptionList = &local_c;
      do {
        uVar4 = *(uint *)(*(int *)(in_ECX + 4) + 0x44 + iVar9);
        iVar5 = *(int *)(in_ECX + 4) + iVar9;
        param_2 = 0xffff0000;
        if (((uVar4 >> 1 & 1) == 0) || ((uVar4 >> 2 & 1) == 0)) {
          if ((uVar4 >> 1 & 1) == 0) {
            bVar7 = *(byte *)(iVar5 + 0x44) & 1;
            if ((bVar7 == 0) || ((uVar4 >> 2 & 1) == 0)) {
              if ((uVar4 >> 2 & 1) == 0) {
                if (bVar7 != 0) {
                  param_2 = 0xffffa500;
                  local_54[0] = 0;
                  local_54[1] = 0;
                  local_4 = 1;
                  FUN_00595210(*(undefined4 *)(iVar5 + 4),iVar2);
                  iVar5 = *(int *)(in_ECX + 4) + iVar9;
                  cVar3 = FUN_005e57d0(iVar5,iVar5 + 0x24,0x461c3c00,local_54);
                  if (cVar3 != '\0') {
                    iVar5 = *(int *)(in_ECX + 4) + iVar9;
                    FUN_005e1160(iVar5,iVar5 + 0x24,local_54,param_1);
                    iVar5 = local_54[0];
                    goto LAB_005e9a4d;
                  }
                  iVar5 = FUN_005be950(iVar2);
                  iVar6 = FUN_005be950(iVar2);
                  iVar8 = *(int *)(in_ECX + 4) + iVar9;
                  cVar3 = FUN_005e2d30(iVar8,iVar8 + 0x24,iVar6 + 0x38,iVar5 + 0x40,0x461c3c00,
                                       local_54,local_38,local_44);
                  if (cVar3 != '\0') {
                    iVar5 = *(int *)(in_ECX + 4) + iVar9;
                    DebugDraw_RenderPathGradient
                              (iVar5,iVar5 + 0x24,local_54,param_1,local_38,local_44);
                    local_4 = 0xffffffff;
                    if (local_54[0] != 0) {
                    /* WARNING: Subroutine does not return */
                      Mem_FreeOrRelease(local_54[0],DAT_011e86d8);
                    }
// ===== 005ea170 FUN_005ea170

/* AI guess (low): Bits_CopyMaskedRecords - copies two-word records with bit masks */

void FUN_005ea170(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  uint uVar1;
  
  for (; param_1 != param_2; param_1 = param_1 + 2) {
    *param_1 = *param_3;
    param_1[1] = param_1[1] ^ (param_3[1] ^ param_1[1]) & 1;
    uVar1 = (param_3[1] ^ param_1[1]) & 2 ^ param_1[1];
    param_1[1] = uVar1;
    uVar1 = (param_3[1] ^ uVar1) & 4 ^ uVar1;
    param_1[1] = uVar1;
    param_1[1] = (param_3[1] ^ uVar1) & 8 ^ uVar1;
  }
  return;
}



// ===== 005ea660 FUN_005ea660

/* AI guess (low): Score_AverageOverNodes - averages weighted scores over list elements */

float10 FUN_005ea660(undefined4 *param_1,undefined4 *param_2)

{
  float fVar1;
  int iVar2;
  int in_ECX;
  uint uVar3;
  float local_2c;
  uint local_28;
  int local_20;
  int local_1c;
  int local_18;
  
  uVar3 = 0;
  local_2c = 0.0;
  if (*(int *)(in_ECX + 0xc) == 0) {
    local_28 = 0;
  }
  else {
    local_28 = *(int *)(in_ECX + 0x10) - *(int *)(in_ECX + 0xc) >> 2;
  }
  if (local_28 != 0) {
    do {
      Bounds_ResetMinMax();
      FUN_005e8da0(*(undefined4 *)(*(int *)(in_ECX + 0xc) + uVar3 * 4),&local_20);
      if (((local_20 == 1) || (local_20 == 4)) || (local_20 == 3)) {
        iVar2 = 1;
      }
      else {
        iVar2 = 0;
      }
      if (*(short *)(*(int *)(*(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x30 + iVar2 * 8) + 0x28 +
                             local_1c * 0x40) + local_18 * 2) != -1) {
        iVar2 = FUN_006083a0(*param_1,*param_2,0,0);
        local_2c = (float)(3 - iVar2) * 10.0 + local_2c;
      }
      iVar2 = Tile_GetIndexValue(&local_20);
      if ((iVar2 == 0xff1) && (0.0 < local_2c)) {
        local_2c = local_2c + 2.0;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < local_28);
  }
  fVar1 = (float)(int)local_28;
  if ((int)local_28 < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  return (float10)(local_2c / fVar1);
}



// ===== 005ea940 FUN_005ea940

/* AI guess (low): Serialize_WriteStateRecord - writes sized field blocks to stream, structure
   unclear */

void FUN_005ea940(int *param_1)

{
  int *piVar1;
  int in_ECX;
  int iVar2;
  int iVar3;
  int *piStack_2c;
  undefined4 *puStack_28;
  undefined4 uStack_24;
  int iStack_20;
  undefined4 auStack_1c [2];
  undefined4 uStack_14;
  
  uStack_14 = 4;
  auStack_1c[0] = 0x5ea956;
  piVar1 = (int *)(**(code **)(*param_1 + 0x1c))();
  auStack_1c[0] = 4;
  iStack_20 = in_ECX + 4;
  uStack_24 = 0x5ea965;
  (**(code **)(*piVar1 + 0x1c))();
  uStack_24 = 4;
  puStack_28 = auStack_1c + 4;
  iVar2 = 10;
  piStack_2c = (int *)0x5ea97e;
  (**(code **)(*param_1 + 0x1c))();
  do {
    piStack_2c = param_1;
    Stream_WriteArrayDwords();
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  piStack_2c = (int *)0x4;
  iVar3 = 3;
  uStack_14 = 3;
  (**(code **)(*param_1 + 0x1c))(&uStack_14);
  iVar2 = in_ECX + 0xf8;
  do {
    (**(code **)(*param_1 + 0x1c))(iVar2,4);
    iVar2 = iVar2 + 4;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  iVar3 = 6;
  auStack_1c[0] = 6;
  (**(code **)(*param_1 + 0x1c))(auStack_1c,4);
  iVar2 = in_ECX + 0x104;
  do {
    (**(code **)(*param_1 + 0x1c))(iVar2,4);
    iVar2 = iVar2 + 4;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  iVar3 = 10;
  uStack_24 = 10;
  (**(code **)(*param_1 + 0x1c))(&uStack_24,4);
  iVar2 = in_ECX + 0x11c;
  do {
    (**(code **)(*param_1 + 0x1c))(iVar2,4);
    iVar2 = iVar2 + 4;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  iVar3 = 6;
  piStack_2c = (int *)0x6;
  (**(code **)(*param_1 + 0x1c))(&piStack_2c,4);
  iVar2 = in_ECX + 0x144;
  do {
    (**(code **)(*param_1 + 0x1c))(iVar2,4);
    iVar2 = iVar2 + 4;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  (**(code **)(*param_1 + 0x1c))(in_ECX + 0x15c,1);
  return;
}



// ===== 005eab80 FUN_005eab80

/* AI guess (low): Lookup_FindIndexInTable - Searches global table DAT_01279d80 */

int FUN_005eab80(uint param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = param_1 >> 0x1d;
  uVar1 = param_1 >> 0x19 & 0xf;
  if (((uVar2 == 1) || (uVar2 == 4)) || (uVar2 == 3)) {
    return (param_1 & 0x1ffffff) * 0x160 +
           *(int *)(*(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x38) + 0x30 + uVar1 * 0x40);
  }
  return (param_1 & 0x1ffffff) * 0x160 +
         *(int *)(*(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x30) + 0x30 + uVar1 * 0x40);
}



// ===== 005eb1c0 FUN_005eb1c0

/* AI guess (low): Score_ComputeSlotValue - Computes table-based value from slot lookup */

float10 FUN_005eb1c0(undefined4 *param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  int in_ECX;
  int local_20;
  int local_1c;
  int local_18;
  
  Bounds_ResetMinMax();
  iVar1 = FUN_005eab80(*(undefined4 *)(in_ECX + 0xf8 + param_3 * 4),&local_20);
  FUN_005e8da0(*(undefined4 *)(iVar1 + 4));
  if (((local_20 == 1) || (local_20 == 4)) || (local_20 == 3)) {
    iVar1 = 1;
  }
  else {
    iVar1 = 0;
  }
  if (*(short *)(*(int *)(*(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x30 + iVar1 * 8) + 0x28 +
                         local_1c * 0x40) + local_18 * 2) == -1) {
    return (float10)0;
  }
  iVar1 = FUN_006083a0(*param_1,*param_2,0,0);
  return (float10)((float)(3 - iVar1) * 10.0);
}



// ===== 005eb4b0 FUN_005eb4b0

/* AI guess (low): Score_ComputeTileBonus - Returns 10x score from table lookup, else zero */

float10 FUN_005eb4b0(undefined4 *param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  int in_ECX;
  int local_20;
  int local_1c;
  int local_18;
  
  Bounds_ResetMinMax();
  iVar1 = FUN_005eab80(*(undefined4 *)(in_ECX + 0x104 + param_3 * 4),&local_20);
  FUN_005e8da0(*(undefined4 *)(iVar1 + 4));
  if (((local_20 == 1) || (local_20 == 4)) || (local_20 == 3)) {
    iVar1 = 1;
  }
  else {
    iVar1 = 0;
  }
  if (*(short *)(*(int *)(*(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x30 + iVar1 * 8) + 0x28 +
                         local_1c * 0x40) + local_18 * 2) == -1) {
    return (float10)0;
  }
  iVar1 = FUN_006083a0(*param_1,*param_2,0,0);
  return (float10)((float)(3 - iVar1) * 10.0);
}



// ===== 005eb7a0 FUN_005eb7a0

/* AI guess (low): Actor_EstimateMoveCost - Distance over speed scaled by weight table */

float10 FUN_005eb7a0(undefined4 *param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  int local_40;
  int local_3c;
  int local_38;
  float local_2c;
  float local_28;
  float local_24;
  undefined1 local_20 [20];
  float local_c;
  float local_8;
  float local_4;
  
  Bounds_ResetMinMax();
  iVar1 = FUN_005eab80(*(undefined4 *)(in_ECX + 0x11c + param_3 * 4),&local_40);
  FUN_005e8da0(*(undefined4 *)(iVar1 + 4));
  if (((local_40 == 1) || (local_40 == 4)) || (local_40 == 3)) {
    iVar1 = 1;
  }
  else {
    iVar1 = 0;
  }
  if (*(short *)(*(int *)(*(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x30 + iVar1 * 8) + 0x28 +
                         local_3c * 0x40) + local_38 * 2) == -1) {
    return (float10)0;
  }
  iVar1 = FUN_006083a0(*param_1,*param_2,0,0);
  Bounds_ResetMinMax();
  FUN_005e8da0(*(undefined4 *)(in_ECX + 4),local_20);
  if (((local_40 == 1) || (local_40 == 4)) || (local_40 == 3)) {
    iVar2 = 1;
  }
  else {
    iVar2 = 0;
  }
  return (float10)(((SQRT((local_8 - local_28) * (local_8 - local_28) +
                          (local_c - local_2c) * (local_c - local_2c) +
                          (local_4 - local_24) * (local_4 - local_24)) /
                    *(float *)(iVar2 * 0x5c + 0x44 + **(int **)(DAT_01279d80 + 0x3c0))) / 3.0) *
                  (float)(3 - iVar1) * 10.0);
}



// ===== 005ebb90 FUN_005ebb90

/* AI guess (low): Score_ComputeByPathCost - returns scaled score from path lookup */

float10 FUN_005ebb90(undefined4 *param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  int in_ECX;
  int local_20;
  int local_1c;
  int local_18;
  
  Bounds_ResetMinMax();
  iVar1 = FUN_005eab80(*(undefined4 *)(in_ECX + 0x144 + param_3 * 4),&local_20);
  FUN_005e8da0(*(undefined4 *)(iVar1 + 4));
  if (((local_20 == 1) || (local_20 == 4)) || (local_20 == 3)) {
    iVar1 = 1;
  }
  else {
    iVar1 = 0;
  }
  if (*(short *)(*(int *)(*(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x30 + iVar1 * 8) + 0x28 +
                         local_1c * 0x40) + local_18 * 2) == -1) {
    return (float10)0;
  }
  iVar1 = FUN_006083a0(*param_1,*param_2,0,0);
  return (float10)((float)(3 - iVar1) * 10.0);
}



// ===== 005ebcd0 FUN_005ebcd0

/* AI guess (low): Wrap_CallWithTripleArg - single call wrapper passing one value three times */

void FUN_005ebcd0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  Entry8_CopyBackward(param_1,param_2,param_3,param_3,param_3,0);
  return;
}



// ===== 005ebd90 FUN_005ebd90

/* AI guess (low): Records_CopyFlagBits - Copies 8-byte records, merging low flag bits */

void FUN_005ebd90(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  uint uVar1;
  
  for (; param_1 != param_2; param_1 = param_1 + 2) {
    if (param_3 != (undefined4 *)0x0) {
      param_3[1] = param_3[1] & 0xfffffff0;
      *param_3 = *param_1;
      param_3[1] = param_3[1] ^ (param_3[1] ^ param_1[1]) & 1;
      uVar1 = (param_1[1] ^ param_3[1]) & 2 ^ param_3[1];
      param_3[1] = uVar1;
      uVar1 = (param_1[1] ^ uVar1) & 4 ^ uVar1;
      param_3[1] = uVar1;
      param_3[1] = (param_1[1] ^ uVar1) & 8 ^ uVar1;
    }
    param_3 = param_3 + 2;
  }
  return;
}



// ===== 005ebfa0 FUN_005ebfa0

/* AI guess (low): Wrap_Unk005d48e0 - thin forwarder to FUN_005d48e0 */

void FUN_005ebfa0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_005d48e0(param_1,param_2,param_3);
  return;
}



// ===== 005ec190 FUN_005ec190

/* AI guess (low): Obj_CopyTenEntryRecord - copies ten-entry record array with helper */

void FUN_005ec190(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *in_ECX;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  puVar1 = param_1;
  *in_ECX = *param_1;
  in_ECX[1] = param_1[1];
  iVar2 = (int)param_1 - (int)in_ECX;
  *(undefined1 *)(in_ECX + 0x57) = *(undefined1 *)(param_1 + 0x57);
  puVar4 = param_1 + 2;
  puVar3 = in_ECX + 3;
  param_1 = (undefined4 *)0xa;
  do {
    puVar3[-1] = *puVar4;
    *puVar3 = *(undefined4 *)(iVar2 + (int)puVar3);
    Vec_AssignFromOther(puVar4 + 2);
    puVar4 = puVar4 + 6;
    puVar3 = puVar3 + 6;
    param_1 = (undefined4 *)((int)param_1 + -1);
  } while (param_1 != (undefined4 *)0x0);
  in_ECX[0x3e] = puVar1[0x3e];
  in_ECX[0x3f] = puVar1[0x3f];
  in_ECX[0x40] = puVar1[0x40];
  in_ECX[0x41] = puVar1[0x41];
  in_ECX[0x42] = puVar1[0x42];
  in_ECX[0x43] = puVar1[0x43];
  in_ECX[0x44] = puVar1[0x44];
  in_ECX[0x45] = puVar1[0x45];
  in_ECX[0x46] = puVar1[0x46];
  in_ECX[0x47] = puVar1[0x47];
  in_ECX[0x48] = puVar1[0x48];
  in_ECX[0x49] = puVar1[0x49];
  in_ECX[0x4a] = puVar1[0x4a];
  in_ECX[0x4b] = puVar1[0x4b];
  in_ECX[0x4c] = puVar1[0x4c];
  in_ECX[0x4d] = puVar1[0x4d];
  in_ECX[0x4e] = puVar1[0x4e];
  in_ECX[0x4f] = puVar1[0x4f];
  in_ECX[0x50] = puVar1[0x50];
  in_ECX[0x51] = puVar1[0x51];
  in_ECX[0x52] = puVar1[0x52];
  in_ECX[0x53] = puVar1[0x53];
  in_ECX[0x54] = puVar1[0x54];
  in_ECX[0x55] = puVar1[0x55];
  in_ECX[0x56] = puVar1[0x56];
  return;
}



// ===== 005ec550 FUN_005ec550

/* AI guess (low): Vec_PushIndexRef - computes element index and stores pointer result */

void FUN_005ec550(int *param_1,int param_2,undefined4 param_3)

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
  Vec_InsertNDwords(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 4;
  return;
}



// ===== 005ec640 FUN_005ec640

/* AI guess (low): Wrap_Forward_5926c0 - Forwards to FUN_005926c0 */

void FUN_005ec640(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  if ((iVar1 == 0) ||
     ((uint)(*(int *)(in_ECX + 0xc) - iVar1 >> 2) <= (uint)(*(int *)(in_ECX + 8) - iVar1 >> 2))) {
    Vec_InsertNDwords(*(undefined4 *)(in_ECX + 8),1,param_1);
    return;
  }
  puVar2 = *(undefined4 **)(in_ECX + 8);
  *puVar2 = *param_1;
  *(undefined4 **)(in_ECX + 8) = puVar2 + 1;
  return;
}



// ===== 005ec780 FUN_005ec780

/* AI guess (low): Wrap_CallEbd90 - forwards three args to helper, no other logic */

void FUN_005ec780(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_005ebd90(param_1,param_2,param_3);
  return;
}



// ===== 005ed0f0 FUN_005ed0f0

/* AI guess (low): UI_DrawLabelBox - computes layout and draws colored box, truncated body */

void FUN_005ed0f0(int param_1,int param_2,uint *param_3)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  int in_ECX;
  int iVar4;
  uint uVar5;
  uint *puVar6;
  int *piVar7;
  float local_e0;
  float local_dc;
  float local_d8;
  undefined4 local_d4;
  uint local_d0 [4];
  float local_c0;
  uint local_bc;
  uint local_b8;
  uint local_b4;
  uint local_b0;
  uint local_ac;
  double local_a8;
  int local_9c [5];
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  undefined4 local_74;
  float local_70;
  float local_6c;
  undefined4 local_68;
  undefined1 local_64 [20];
  float local_50;
  float local_4c;
  float local_48;
  uint local_44;
  uint local_40;
  uint local_3c;
  undefined1 local_38 [20];
  float local_24;
  float local_20;
  float local_1c;
  undefined1 local_18 [12];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3f606;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_d0[3] = in_ECX;
  Bounds_ResetMinMax(DAT_01106d90 ^ (uint)(local_d0 + -8));
  FUN_005e8da0(*(undefined4 *)(in_ECX + 4),local_9c);
  if (((local_9c[0] == 1) || (local_9c[0] == 4)) || (local_9c[0] == 3)) {
    iVar3 = 1;
  }
  else {
    iVar3 = 0;
  }
  local_c0 = *(float *)(iVar3 * 0x5c + 0x40 + **(int **)(DAT_01279d80 + 0x3c0));
  local_d4 = 0xfffa7d00;
  if (*(char *)(in_ECX + 0x15c) != '\0') {
    local_d4 = 0xff0a0a0a;
  }
  local_dc = local_84 + local_c0;
  local_e0 = local_88 - *(float *)(param_1 + 0xc) * 0.5;
  local_d8 = local_80 - *(float *)(param_1 + 0xc) * 0.5;
  Vector_PushBack16(&local_e0);
  local_e0 = *(float *)(param_1 + 0xc) + local_e0;
  Vector_PushBack16(&local_e0);
  Vector_PushBack16(&local_e0);
  local_d8 = *(float *)(param_1 + 0xc) + local_d8;
  Vector_PushBack16(&local_e0);
  Vector_PushBack16(&local_e0);
// ===== 005ee140 FUN_005ee140

/* AI guess (low): Vector_InsertIterAt8 - computes index from pointer then inserts */

void FUN_005ee140(int *param_1,int param_2,undefined4 param_3)

{
  int in_ECX;
  int iVar1;
  
  iVar1 = *(int *)(in_ECX + 4);
  if ((iVar1 == 0) || (*(int *)(in_ECX + 8) - iVar1 >> 3 == 0)) {
    iVar1 = 0;
  }
  else {
    iVar1 = param_2 - iVar1 >> 3;
  }
  Vector_InsertEightByte(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 8;
  return;
}



// ===== 005ee1e0 FUN_005ee1e0

/* WARNING: Removing unreachable block (ram,0x005ee666) */
/* AI guess (low): AIMap_EvaluateCandidates - Computes candidate distances and walks path entries */

void FUN_005ee1e0(int *param_1,float param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  float fVar3;
  int *piVar4;
  char cVar5;
  uint uVar6;
  uint uVar7;
  float *in_ECX;
  uint uVar8;
  float *pfVar9;
  uint uVar10;
  int iVar11;
  float fVar12;
  undefined1 auStack_6e [2];
  float local_6c;
  float local_68;
  float local_64;
  int local_5c;
  int local_58;
  undefined4 local_54;
  undefined1 local_50 [4];
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  undefined1 local_30 [32];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  piVar4 = param_1;
  puStack_8 = &LAB_00e3f638;
  local_c = ExceptionList;
  uVar6 = DAT_01106d90 ^ (uint)(auStack_6e + -0x12);
  ExceptionList = &local_c;
  *in_ECX = param_2;
  in_ECX[1] = 0.0;
  iVar11 = *(int *)(param_3 + 4);
  if (iVar11 == 0) {
    uVar10 = 0;
  }
  else {
    uVar10 = (*(int *)(param_3 + 8) - iVar11) / 0x24;
  }
  local_5c = 0;
  local_58 = 0;
  local_54 = 0;
  local_4 = 0;
  Vec_InsertRange2(0,iVar11,*(undefined4 *)(param_3 + 8),param_1);
  while (uVar10 < 7) {
    while( true ) {
      iVar11 = local_5c;
      if ((*(byte *)(local_5c + -4 + uVar10 * 0x24) & 1) != 0) goto LAB_005ee640;
      fVar12 = 0.0;
      uVar7 = 0;
      uVar8 = 6;
      if (uVar10 != 1) {
        pfVar9 = (float *)(local_5c + 0x3c);
        do {
          fVar3 = SQRT((pfVar9[-9] - *pfVar9) * (pfVar9[-9] - *pfVar9) +
                       (pfVar9[-10] - pfVar9[-1]) * (pfVar9[-10] - pfVar9[-1]) +
                       (pfVar9[-8] - pfVar9[1]) * (pfVar9[-8] - pfVar9[1]));
          if (fVar12 < fVar3) {
            uVar8 = uVar7;
            fVar12 = fVar3;
          }
          uVar7 = uVar7 + 1;
          pfVar9 = pfVar9 + 9;
        } while (uVar7 < uVar10 - 1);
      }
      if (fVar12 * 0.5 <= (float)param_1[3]) goto LAB_005ee640;
      Bounds_ResetMinMax(uVar6);
// ===== 005ee850 FUN_005ee850

/* AI guess (low): Unk_FloatParam_005ee850 - Float-parameter routine, no callees visible */

void FUN_005ee850(float *param_1)

{
  float fVar1;
  bool bVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  char cVar5;
  int iVar6;
  float *pfVar7;
  float *pfVar8;
  uint uVar9;
  float fVar10;
  uint uVar11;
  float *unaff_EBP;
  float *pfVar12;
  float fVar13;
  float *unaff_ESI;
  int iVar14;
  int unaff_EDI;
  int iVar15;
  float *pfVar16;
  float *pfVar17;
  float fVar18;
  undefined4 uStack_3bc;
  undefined4 local_3a8;
  float *pfStack_3a4;
  float *local_3a0;
  float local_398;
  float local_394;
  float local_390;
  float *local_38c;
  int local_388;
  int local_384;
  undefined4 local_380;
  float fStack_37c;
  float fStack_378;
  float fStack_374;
  float fStack_370;
  int iStack_36c;
  float local_368;
  float local_364;
  float local_360;
  int iStack_35c;
  undefined4 uStack_358;
  float *pfStack_354;
  float *pfStack_350;
  undefined1 local_34c [4];
  float fStack_348;
  float fStack_344;
  float fStack_340;
  float fStack_33c;
  undefined1 auStack_338 [4];
  undefined1 auStack_334 [4];
  float fStack_330;
  float fStack_32c;
  float fStack_328;
  undefined1 auStack_324 [4];
  float fStack_320;
  float fStack_31c;
  float fStack_318;
  float afStack_314 [2];
  float fStack_30c;
  undefined1 auStack_300 [20];
  undefined1 auStack_2ec [12];
  uint uStack_2e0;
  undefined1 auStack_2dc [16];
  undefined1 local_2cc [16];
  undefined1 auStack_2bc [16];
  undefined1 auStack_2ac [32];
  undefined1 auStack_28c [24];
  float fStack_274;
  undefined1 auStack_26c [24];
  float fStack_254;
  undefined4 *puStack_210;
  undefined4 *puStack_20c;
  undefined4 uStack_208;
// ===== 005efb10 FUN_005efb10

/* AI guess (low): Queue_FlushPendingItems - iterates pending items and pushes to allocator */

void FUN_005efb10(uint param_1)

{
  int iVar1;
  uint uVar2;
  int in_ECX;
  undefined4 *puVar3;
  undefined4 local_8;
  uint local_4;
  
  uVar2 = param_1;
  puVar3 = *(undefined4 **)(in_ECX + 0xc);
  if (puVar3 != *(undefined4 **)(in_ECX + 0x10)) {
    do {
      local_4 = local_4 & 0xfffffff0;
      local_8 = *puVar3;
      iVar1 = *(int *)(uVar2 + 4);
      if ((iVar1 == 0) ||
         ((uint)(*(int *)(uVar2 + 0xc) - iVar1 >> 3) <= (uint)(*(int *)(uVar2 + 8) - iVar1 >> 3))) {
        Vector_InsertEightByte(*(undefined4 *)(uVar2 + 8),1,&local_8);
      }
      else {
        iVar1 = *(int *)(uVar2 + 8);
        param_1 = param_1 & 0xffffff00;
        Entry8_CopyForward(iVar1,1,&local_8,uVar2,param_1,param_1);
        *(int *)(uVar2 + 8) = iVar1 + 8;
      }
      puVar3 = puVar3 + 1;
    } while (puVar3 != *(undefined4 **)(in_ECX + 0x10));
  }
  return;
}



// ===== 005efc30 FUN_005efc30

/* AI guess (low): Struct_CopyGlobalPair - Copies two dwords from global pair */

void FUN_005efc30(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  *param_2 = *(undefined4 *)(&DAT_00f2e300 + param_1 * 8);
  *param_3 = *(undefined4 *)(&DAT_00f2e304 + param_1 * 8);
  return;
}



// ===== 005efc80 FUN_005efc80

/* AI guess (low): Angle_ToOctant - maps angle range to sector index */

int FUN_005efc80(float *param_1)

{
  float fVar1;
  int iVar2;
  int *in_ECX;
  
  for (fVar1 = *param_1; fVar1 < 0.0; fVar1 = fVar1 + 6.2831855) {
  }
  if ((fVar1 < 5.8904862) && (0.3926991 < fVar1)) {
    iVar2 = 1 - (int)((fVar1 - 0.3926991) / -0.7853982);
    *in_ECX = iVar2;
    return iVar2;
  }
  *in_ECX = 0;
  return *in_ECX;
}



// ===== 005eff10 FUN_005eff10

/* AI guess (low): Obj_CleanupSubobjects - calls cleanup helpers on optional member handles */

void FUN_005eff10(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x7c) != 0) {
    FUN_005d2890();
  }
  if (*(int *)(in_ECX + 0x74) != 0) {
    Obj_ReleaseOrFree();
  }
  if (*(int *)(in_ECX + 0x78) == 0) {
    return;
  }
  Obj_ReleaseOrFree();
  return;
}



// ===== 005f0080 FUN_005f0080

/* AI guess (low): Unk_GetFloat0xA64 - Calls helper, returns float at +0xA64 */

float10 FUN_005f0080(void)

{
  int in_ECX;
  
  Stub_NoOp_005d3b30();
  return (float10)*(float *)(in_ECX + 0xa64);
}



// ===== 005f0090 FUN_005f0090

/* AI guess (low): Accessor_GetSubobjA48 - Calls helper then returns offset 0xa48 subobject */

int FUN_005f0090(void)

{
  int in_ECX;
  
  Stub_NoOp_005d3b30();
  return in_ECX + 0xa48;
}



// ===== 005f00e0 FUN_005f00e0

/* AI guess (low): Wrap_GetSubobject_005f00e0 - Calls init helper, returns subobject at offset 0xa48
    */

int FUN_005f00e0(void)

{
  int in_ECX;
  
  Stub_NoOp_005d3b30();
  return in_ECX + 0xa48;
}



// ===== 005f0140 FUN_005f0140

/* AI guess (low): Action_TryExecute_005f0140 - checks state, runs locked action dispatch, body cut
    */

void FUN_005f0140(undefined4 param_1,undefined4 param_2,uint param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,int param_8,int param_9)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  uint *in_ECX;
  int iVar5;
  int *piVar6;
  uint *puVar7;
  undefined1 auStack_d2 [2];
  undefined1 local_d0 [32];
  undefined1 auStack_b0 [164];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3f6db;
  local_c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (uint)(auStack_d2 + -0x12);
  if (*(int **)(DAT_01279d80 + 0x3c0) != (int *)0x0) {
    iVar1 = **(int **)(DAT_01279d80 + 0x3c0);
    iVar2 = *(int *)(in_ECX[1] + 0x1d8);
    iVar5 = *(int *)(iVar2 + 0x178);
    if (iVar1 != 0) {
      if (((iVar5 == 1) || (iVar5 == 4)) || (iVar5 == 3)) {
        iVar5 = 1;
      }
      else {
        iVar5 = 0;
      }
      if (((*(char *)(iVar1 + 0x14 + iVar5) != '\0') && (param_3 != 0)) &&
         ((*(int *)(in_ECX[1] + 0xb0) < 1 && (*(char *)(iVar2 + 0x17c) == '\0')))) {
        ExceptionList = &local_c;
        FUN_005e6eb0(&DAT_010f4004);
        FUN_005e6eb0(&DAT_010f4004);
        puVar7 = in_ECX + 0x13;
        FUN_005ce9d0(param_4);
        in_ECX[0x12] = param_3;
        *(undefined1 *)((int)in_ECX + 0x6e) = 0;
        FUN_005d4120(uVar3);
        if (in_ECX[0x12] == 10) {
          FUN_00595d60(param_2,*(undefined4 *)(*(int *)(in_ECX[1] + 0x1d8) + 0x178),in_ECX + 2,1,1);
          *in_ECX = -(uint)(in_ECX[3] != 0xffffffff) & 2;
          ExceptionList = local_c;
          return;
        }
        Obj_ResetState();
        local_4 = 0;
        if (((param_3 == 6) || (param_3 == 8)) || (param_3 == 5)) {
          if (param_9 == 0) {
            param_9 = FUN_005c5800();
          }
          piVar6 = (int *)in_ECX[1];
          param_8 = 0;
        }
        else {
          if (param_9 == 0) {
            param_9 = FUN_005c5800();
          }
          if (param_8 == 0) {
            param_8 = FUN_005c5730();
          }
          piVar6 = (int *)in_ECX[1];
        }
        iVar1 = piVar6[0x76];
        uVar4 = (**(code **)(*piVar6 + 0x154))(puVar7,param_8,param_9,param_5,param_6,param_7);
        std::bad_alloc::ctor_dtor
                  (param_1,param_2,*(undefined4 *)(iVar1 + 0x178),param_3,uVar4,puVar7,param_8,
                   param_9,param_5,param_6,param_7);
        FUN_005e6eb0(auStack_b0);
        Obj_TryLockAndNotify
                  (local_d0,*(undefined4 *)(*(int *)(in_ECX[1] + 0x1d8) + 0x20),
// ===== 005f0440 FUN_005f0440

/* AI guess (low): Obj_CheckBlockedState - returns flag from state byte or type field */

undefined4 FUN_005f0440(void)

{
  undefined3 uVar1;
  int *in_ECX;
  
  uVar1 = (undefined3)((uint)in_ECX[0x1f] >> 8);
  if (*(char *)(in_ECX[0x1f] + 0x558) != '\0') {
    return CONCAT31(uVar1,1);
  }
  if (*in_ECX == 6) {
    return CONCAT31(uVar1,*(char *)(in_ECX[0x1e] + 0xa60) != '\0');
  }
  return CONCAT31(uVar1,*(char *)(in_ECX[0x1d] + 0xa60) != '\0');
}



// ===== 005f0480 FUN_005f0480

/* AI guess (low): Actor_IsReadyForInput - type check and state check */

undefined1 FUN_005f0480(void)

{
  char cVar1;
  uint uVar2;
  int *in_ECX;
  undefined1 uVar3;
  int iVar4;
  
  if ((*in_ECX != 5) && (*in_ECX != 6)) {
    return 0;
  }
  uVar3 = 0;
  if (*in_ECX == 6) {
    iVar4 = in_ECX[0x1e];
  }
  else {
    iVar4 = in_ECX[0x1d];
  }
  cVar1 = CS_TryEnterWithTls();
  if (cVar1 != '\0') {
    uVar3 = 0;
    if (*(int *)(iVar4 + 0x164) == 2) {
      Stub_NoOp_005d3b30();
      uVar2 = 0;
      if (*(int *)(iVar4 + 0xa4c) != 0) {
        uVar2 = (*(int *)(iVar4 + 0xa50) - *(int *)(iVar4 + 0xa4c)) / 0x24;
      }
      if (uVar2 <= (uint)in_ECX[0x14]) {
        uVar3 = 1;
      }
    }
    w_LeaveCriticalSection();
  }
  return uVar3;
}



// ===== 005f0500 FUN_005f0500

/* AI guess (low): Actor_GetStateFlag - type check returns state flag */

uint FUN_005f0500(void)

{
  uint uVar1;
  uint *in_ECX;
  uint uVar2;
  
  uVar1 = *in_ECX;
  if ((uVar1 == 5) || (*in_ECX == 6)) {
    uVar1 = *in_ECX;
    if (uVar1 == 6) {
      uVar2 = in_ECX[0x1e];
    }
    else {
      uVar2 = in_ECX[0x1d];
    }
    if (*(int *)(uVar2 + 0x164) == 2) {
      return CONCAT31((int3)(uVar1 >> 8),1);
    }
  }
  return uVar1 & 0xffffff00;
}



// ===== 005f0700 FUN_005f0700

/* AI guess (low): Slot_ReadSeqWithLock - Locks critical section, reads sequence field */

uint * FUN_005f0700(uint *param_1)

{
  char cVar1;
  int *in_ECX;
  int iVar2;
  
  iVar2 = *in_ECX;
  *param_1 = DAT_01279e9c;
  if (iVar2 == 6) {
    iVar2 = in_ECX[0x1e];
  }
  else {
    iVar2 = in_ECX[0x1d];
  }
  cVar1 = CS_TryEnterWithTls();
  if (cVar1 != '\0') {
    Stub_NoOp_005d3b30();
    *param_1 = *param_1 ^
               (*param_1 ^ *(uint *)(*(int *)(iVar2 + 0xa4c) + 0x20 + in_ECX[0x14] * 0x24)) & 0xf;
    w_LeaveCriticalSection();
  }
  return param_1;
}



// ===== 005f07b0 FUN_005f07b0

/* AI guess (low): Flags_XorToggleBits - Xor-masked update of bits 0-3 under critical section */

void FUN_005f07b0(void)

{
  uint *puVar1;
  char cVar2;
  uint uVar3;
  int *in_ECX;
  int iVar4;
  
  if (*in_ECX == 6) {
    iVar4 = in_ECX[0x1e];
  }
  else {
    iVar4 = in_ECX[0x1d];
  }
  cVar2 = CS_TryEnterWithTls();
  if (cVar2 == '\0') {
    return;
  }
  Stub_NoOp_005d3b30();
  puVar1 = (uint *)(*(int *)(iVar4 + 0xa4c) + 0x20 + in_ECX[0x14] * 0x24);
  *puVar1 = *puVar1 ^ (*(uint *)(*(int *)(iVar4 + 0xa4c) + 0x20 + in_ECX[0x14] * 0x24) ^
                      DAT_01279e9c) & 1;
  uVar3 = (*puVar1 ^ DAT_01279e9c) & 2 ^ *puVar1;
  *puVar1 = uVar3;
  uVar3 = (uVar3 ^ DAT_01279e9c) & 4 ^ uVar3;
  *puVar1 = uVar3;
  *puVar1 = (uVar3 ^ DAT_01279e9c) & 8 ^ uVar3;
  w_LeaveCriticalSection();
  return;
}



// ===== 005f09c0 FUN_005f09c0

/* AI guess (low): Calc_PairDeltaVector - vector math on two transforms, body partial */

int FUN_005f09c0(int *param_1,undefined4 param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  uint uVar3;
  undefined4 uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  char cVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int *in_ECX;
  int iVar12;
  float10 fVar13;
  float fVar14;
  float fVar15;
  undefined4 uVar16;
  float fStack_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  float local_98;
  float local_94;
  float local_90;
  float fStack_8c;
  float fStack_88;
  float fStack_84;
  int local_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined1 auStack_38 [12];
  undefined1 auStack_2c [12];
  undefined1 local_20 [4];
  int local_1c;
  
  if (*in_ECX == 6) {
    iVar12 = in_ECX[0x1e];
  }
  else {
    iVar12 = in_ECX[0x1d];
  }
  Stub_NoOp_005d3b30();
  iVar12 = *(int *)(iVar12 + 0xa4c) + in_ECX[0x14] * 0x24;
  if (*in_ECX == 6) {
    iVar11 = in_ECX[0x1e];
  }
  else {
    iVar11 = in_ECX[0x1d];
  }
  Stub_NoOp_005d3b30();
  iVar9 = Tile_GetIndexValue(*(int *)(iVar11 + 0xa4c) + in_ECX[0x14] * 0x24);
  local_80 = Tile_GetIndexValue(param_1);
  iVar11 = *(int *)(in_ECX[1] + 0x1d8);
  fVar1 = *(float *)(iVar11 + 0x94);
  fVar2 = *(float *)(iVar11 + 0x9c);
  fVar5 = *(float *)(iVar11 + 0x98) - *(float *)(iVar11 + 0x14c);
  fVar15 = fVar1 - *(float *)(iVar12 + 0x14);
// ===== 005f16e0 FUN_005f16e0

/* AI guess (low): Class_ReleaseLockWrap - locks, conditional update, LeaveCriticalSection */

undefined4 FUN_005f16e0(undefined4 param_1)

{
  char cVar1;
  int *in_ECX;
  int iVar2;
  
  FUN_005e6eb0(&DAT_010f4004);
  if (*in_ECX == 6) {
    iVar2 = in_ECX[0x1e];
  }
  else {
    iVar2 = in_ECX[0x1d];
  }
  cVar1 = CS_TryEnterWithTls();
  if (cVar1 != '\0') {
    Stub_NoOp_005d3b30();
    FUN_005e6eb0(*(int *)(iVar2 + 0xa4c) + in_ECX[0x14] * 0x24);
    w_LeaveCriticalSection();
  }
  return param_1;
}



// ===== 005f1740 FUN_005f1740

/* AI guess (low): AIPath_FindNearestWaypoint - scans 0x24-byte path nodes for proximity match */

undefined4 FUN_005f1740(char param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  char cVar9;
  int iVar10;
  int *in_ECX;
  int iVar11;
  int iVar12;
  int iVar13;
  
  FUN_005e6eb0(&DAT_010f4004);
  if (*in_ECX == 6) {
    iVar13 = in_ECX[0x1e];
  }
  else {
    iVar13 = in_ECX[0x1d];
  }
  cVar9 = CS_TryEnterWithTls();
  if (cVar9 != '\0') {
    Stub_NoOp_005d3b30();
    if (*(int *)(iVar13 + 0xa4c) != 0) {
      iVar12 = (*(int *)(iVar13 + 0xa50) - *(int *)(iVar13 + 0xa4c)) / 0x24;
      if (1 < iVar12) {
        iVar11 = *(int *)(in_ECX[1] + 0x1d8);
        fVar1 = *(float *)(iVar11 + 0x94);
        fVar2 = *(float *)(iVar11 + 0x9c);
        fVar3 = *(float *)(iVar11 + 0x98);
        fVar4 = *(float *)(iVar11 + 0x14c);
        iVar12 = iVar12 + -1;
        if (in_ECX[0x14] < iVar12) {
          iVar11 = iVar12 * 0x24;
          do {
            Stub_NoOp_005d3b30();
            iVar10 = *(int *)(iVar13 + 0xa4c);
            iVar5 = *(int *)(*(int *)(in_ECX[1] + 0x1d8) + 0x178);
            fVar6 = *(float *)(iVar10 + 0x14 + iVar11) - fVar1;
            fVar7 = *(float *)(iVar10 + 0x18 + iVar11) - (fVar3 - fVar4);
            fVar8 = *(float *)(iVar10 + 0x1c + iVar11) - fVar2;
            fVar6 = fVar6 * fVar6 + fVar7 * fVar7 + fVar8 * fVar8;
            if (((iVar5 == 1) || (iVar5 == 4)) || (iVar5 == 3)) {
              iVar10 = 1;
            }
            else {
              iVar10 = 0;
            }
            fVar7 = *(float *)(iVar10 * 0x5c + 0x98 + **(int **)(DAT_01279d80 + 0x3c0)) + 1.0;
            if ((fVar6 <= fVar7 * fVar7) &&
               (fVar7 = *(float *)(iVar10 * 0x5c + 0x94 + **(int **)(DAT_01279d80 + 0x3c0)) + 0.1,
               fVar7 * fVar7 <= fVar6)) {
              Stub_NoOp_005d3b30();
              Flags_CopyBits0To3(&DAT_01279ea8);
              in_ECX[0x1c] = 0x461c3c00;
              in_ECX[0x14] = iVar12;
              in_ECX[0x17] = 0;
              w_LeaveCriticalSection();
              return 1;
            }
            if (param_1 != '\0') break;
            iVar12 = iVar12 + -1;
            iVar11 = iVar11 + -0x24;
          } while (in_ECX[0x14] < iVar12);
        }
      }
    }
    w_LeaveCriticalSection();
  }
  return 0;
}

// ===== 005f1b70 FUN_005f1b70

/* AI guess (low): Unk_LargeFrameProcess_005f1b70 - large float-heavy routine, body cut */

undefined4 FUN_005f1b70(float *param_1,undefined4 param_2,int param_3,undefined1 *param_4)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  undefined4 *puVar8;
  uint *puVar9;
  int *in_ECX;
  int iVar10;
  bool bVar11;
  float10 fVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  float fVar16;
  undefined1 *puVar17;
  undefined1 auStack_31a [2];
  float local_318;
  float local_314;
  float local_310;
  float fStack_30c;
  undefined4 local_308;
  int local_304;
  int local_300;
  int local_2fc;
  int local_2f8;
  undefined1 auStack_2e8 [4];
  undefined4 uStack_2e4;
  int iStack_2e0;
  int iStack_2dc;
  int iStack_2d8;
  undefined1 auStack_2d4 [4];
  undefined1 auStack_2d0 [4];
  undefined4 uStack_2cc;
  float fStack_2c8;
  undefined4 uStack_2c4;
  int iStack_2c0;
  int iStack_2bc;
  int iStack_2b8;
  float fStack_2b4;
  float fStack_2b0;
  float fStack_2ac;
  int iStack_2a8;
  int iStack_2a4;
  undefined4 uStack_2a0;
  float fStack_29c;
  float fStack_298;
  float fStack_294;
  float fStack_290;
  float fStack_28c;
  float fStack_288;
  undefined4 uStack_284;
  float fStack_280;
  undefined4 uStack_27c;
  undefined4 uStack_278;
  float fStack_274;
  undefined4 uStack_270;
  undefined1 auStack_26c [4];
  undefined1 auStack_268 [4];
  undefined1 auStack_264 [4];
  undefined1 auStack_260 [4];
  int iStack_25c;
  undefined4 uStack_24c;
  float fStack_248;
  undefined4 uStack_244;
  undefined1 auStack_240 [36];
  undefined1 auStack_21c [20];
  undefined4 uStack_208;
  float fStack_204;
  undefined4 uStack_200;
  undefined1 auStack_1d8 [36];
  undefined1 auStack_1b4 [32];
// ===== 005f2ca0 FUN_005f2ca0

/* AI guess (low): Array_FillStride28Field - copies field across 0x28-byte stride */

void FUN_005f2ca0(int param_1,int param_2,int param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 0x28) {
    std::bad_alloc::ctor_dtor(param_3);
    *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_3 + 0x24);
  }
  return;
}



// ===== 005f2e40 FUN_005f2e40

/* AI guess (low): Wrap_Forward5_005f2e40 - forwards three args to helper with fixed trailing args
    */

void FUN_005f2e40(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  Array_CopyBackward28(param_1,param_2,param_3,param_3,param_3,0);
  return;
}



// ===== 005f2f80 FUN_005f2f80

/* AI guess (low): Progress_ComputeFraction - Iterates 0x24-stride entries, returns percentage-like
   float */

float10 FUN_005f2f80(int param_1,float param_2,undefined4 param_3)

{
  int iVar1;
  char cVar2;
  int iVar3;
  undefined1 local_20 [32];
  
  iVar3 = *(int *)((int)param_2 + 4);
  iVar1 = *(int *)((int)param_2 + 8);
  while( true ) {
    if (iVar3 == iVar1) {
      iVar3 = Rand_NextWord();
      param_2 = (float)(iVar3 % 100);
      Bounds_ResetMinMax();
      Event_DispatchIfListening(param_1 + 8,local_20,param_3);
      cVar2 = FUN_005daa10(local_20,0,&DAT_01279e9c);
      if (cVar2 != '\0') {
        param_2 = param_2 + 100.0;
      }
      return (float10)param_2;
    }
    cVar2 = Geom_SphereOverlapTest(iVar3);
    if (cVar2 != '\0') break;
    iVar3 = iVar3 + 0x24;
  }
  return (float10)0;
}



// ===== 005f3370 FUN_005f3370

/* AI guess (low): Wrap_ForwardThreeArgs - forwards three arguments to FUN_005f2ef0 */

void FUN_005f3370(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  AIMap_DestroyPositionRange(param_1,param_2,param_3);
  return;
}



// ===== 005f3800 FUN_005f3800

/* AI guess (low): Lock_FlushUnderCriticalSection - Runs flush routine under critical section */

void FUN_005f3800(void)

{
  int in_ECX;
  undefined1 local_4 [4];
  
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x10));
  Vec_ResizeAndAssign(local_4,*(undefined4 *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8));
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x10));
  return;
}



// ===== 005f4ae0 FUN_005f4ae0

/* AI guess (low): Class_SetFlag190 - sets single byte flag at offset 0x190 */

void FUN_005f4ae0(void)

{
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 400) = 1;
  return;
}



// ===== 005f4b20 FUN_005f4b20

/* AI guess (low): Reset_ClearPairFields - zeroes two fields */

void FUN_005f4b20(void)

{
  int in_ECX;
  
  *(undefined8 *)(in_ECX + 0x1c8) = 0;
  *(undefined1 *)(in_ECX + 0x191) = 0;
  return;
}



// ===== 005f4b40 FUN_005f4b40

/* AI guess (low): Obj_SetPendingValueFlag - Stores value and sets pending-update flag */

void FUN_005f4b40(undefined4 param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x1c0) = param_1;
  *(undefined1 *)(in_ECX + 0x198) = 1;
  return;
}



// ===== 005f4b90 FUN_005f4b90

/* AI guess (low): Setter_SetFlag0x19b - sets one byte flag at offset 0x19b */

void FUN_005f4b90(void)

{
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0x19b) = 1;
  return;
}



// ===== 005f4c90 FUN_005f4c90

/* AI guess (low): Obj_UpdateTimeoutFlag - Clears flag when time value passes threshold */

void FUN_005f4c90(void)

{
  double dVar1;
  int in_ECX;
  
  dVar1 = *(double *)(*(int *)(in_ECX + 0x14) + 0x30);
  if ((*(double *)(in_ECX + 0x1c8) <= dVar1 && dVar1 != *(double *)(in_ECX + 0x1c8)) ||
     (*(char *)(DAT_01279d80 + 0x178) != '\0')) {
    *(undefined1 *)(in_ECX + 0x191) = 0;
  }
  return;
}



// ===== 005f5a00 FUN_005f5a00

/* AI guess (low): Wrap_Unk005c8520Pair - calls two helpers, returns first argument */

undefined4 FUN_005f5a00(undefined4 param_1,undefined4 param_2)

{
  Class_ReleaseRefAndCleanup();
  FUN_00586460(param_1,param_2);
  return param_1;
}



// ===== 005f5e40 FUN_005f5e40

/* AI guess (low): Obj_SetFirstDword - stores parameter into first dword */

void FUN_005f5e40(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = param_1;
  return;
}



// ===== 005f7320 FUN_005f7320

/* AI guess (low): Vec_GetIteratorAt - Computes element index into vector buffer */

void FUN_005f7320(int *param_1,int param_2,undefined4 param_3)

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
  Vec4_InsertN(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 4;
  return;
}



// ===== 005f76e0 FUN_005f76e0

/* AI guess (low): Flags_OrWithState - ORs flag bits, copies field from parent */

void FUN_005f76e0(uint param_1,int param_2)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x10);
  if ((param_1 & uVar1) == 0) {
    if ((int)uVar1 < (int)param_1) {
      if (param_2 == 0) {
        *(undefined2 *)(in_ECX + 0x14) = 0;
        *(uint *)(in_ECX + 0x10) = uVar1 | param_1;
        return;
      }
      *(undefined2 *)(in_ECX + 0x14) = *(undefined2 *)(param_2 + 0x16c);
    }
    *(uint *)(in_ECX + 0x10) = uVar1 | param_1;
  }
  return;
}



// ===== 005f7760 FUN_005f7760

/* AI guess (low): Unk_ClearFieldsB - Single-argument store, no callees */

void FUN_005f7760(uint param_1)

{
  int in_ECX;
  
  *(uint *)(in_ECX + 0x20) = *(uint *)(in_ECX + 0x20) | param_1;
  return;
}



// ===== 005f77a0 FUN_005f77a0

/* AI guess (low): Class_UpdateMaxAndTag - updates max value and tag field */

void FUN_005f77a0(int param_1,int param_2)

{
  uint uVar1;
  undefined2 uVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x18) < param_1) {
    *(int *)(in_ECX + 0x18) = param_1;
    if (param_2 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = *(undefined2 *)(param_2 + 0x16c);
    }
    *(undefined2 *)(in_ECX + 0x1c) = uVar2;
    uVar1 = *(uint *)(in_ECX + 0x10);
    if (-1 < (char)uVar1) {
      if ((int)uVar1 < 0x80) {
        if (param_2 == 0) {
          *(undefined2 *)(in_ECX + 0x14) = 0;
          *(uint *)(in_ECX + 0x10) = uVar1 | 0x80;
          return;
        }
        *(undefined2 *)(in_ECX + 0x14) = *(undefined2 *)(param_2 + 0x16c);
      }
      *(uint *)(in_ECX + 0x10) = uVar1 | 0x80;
    }
  }
  return;
}



// ===== 005f8eb0 FUN_005f8eb0

/* AI guess (low): Physics_CheckSlopeLimit - Checks slope ratio and cached length against limits */

undefined4 FUN_005f8eb0(int param_1,int param_2)

{
  int in_ECX;
  float fVar1;
  
  if ((param_1 != 0) &&
     ((*(float *)(in_ECX + 0x80) <= 0.0001 ||
      ((param_1 == 3 && (0.41421 < ABS(*(float *)(in_ECX + 0x78) / *(float *)(in_ECX + 0x80))))))))
  {
    return 0;
  }
  if (param_2 != 0) {
    fVar1 = 0.0;
    if (*(float *)(in_ECX + 0x80) <= 0.0) {
      return 0;
    }
    if (*(char *)(in_ECX + 0x1f) == '\0') {
      *(float *)(in_ECX + 0x10) =
           SQRT(*(float *)(in_ECX + 0x6c) * *(float *)(in_ECX + 0x6c) +
                *(float *)(in_ECX + 0x74) * *(float *)(in_ECX + 0x74));
      *(undefined1 *)(in_ECX + 0x1f) = 1;
    }
    if (param_2 == 3) {
      if (0.001 < *(float *)(in_ECX + 0x10)) {
        fVar1 = *(float *)(in_ECX + 0x7c) / *(float *)(in_ECX + 0x10);
      }
      if (0.41421 < ABS(fVar1)) {
        return 0;
      }
    }
  }
  return 1;
}



// ===== 005f9470 FUN_005f9470

/* AI guess (low): Unk_AbsComputation - Abs-based math, no clear purpose */

void FUN_005f9470(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined4 *in_ECX;
  undefined4 uVar7;
  
  fVar1 = (float)in_ECX[0x18] - (float)in_ECX[0x15];
  fVar2 = (float)in_ECX[0x19] - (float)in_ECX[0x16];
  fVar4 = (float)in_ECX[0x1a] - (float)in_ECX[0x17];
  fVar3 = (float)in_ECX[0xd] * fVar2 + (float)in_ECX[0xc] * fVar1 + (float)in_ECX[0xe] * fVar4;
  fVar5 = (float)in_ECX[0x10] * fVar2 + (float)in_ECX[0xf] * fVar1 + (float)in_ECX[0x11] * fVar4;
  in_ECX[0x1b] = fVar1;
  in_ECX[0x1d] = fVar4;
  in_ECX[0x1c] = fVar2;
  fVar6 = (float)in_ECX[0x13] * fVar2 + (float)in_ECX[0x12] * fVar1 + (float)in_ECX[0x14] * fVar4;
  in_ECX[0x1e] = fVar3;
  in_ECX[0x1f] = fVar5;
  in_ECX[0x20] = fVar6;
  *(undefined1 *)(in_ECX + 0x21) = 1;
  fVar1 = fVar4 * fVar4 + fVar1 * fVar1;
  fVar4 = fVar2 * fVar2 + fVar1;
  in_ECX[3] = fVar4;
  if (0.0001 < ABS(fVar4 - 0.0)) {
    if (0.0001 < ABS(fVar1 - 0.0)) goto LAB_005f971b;
    in_ECX[1] = 0;
    if (fVar2 <= 0.0) {
      uVar7 = 0x3fc90fdb;
    }
    else {
      uVar7 = 0xbfc90fdb;
    }
    *in_ECX = uVar7;
  }
  else {
    in_ECX[2] = 0;
    in_ECX[1] = 0;
    *in_ECX = 0;
    in_ECX[6] = 0;
    in_ECX[5] = 0;
    in_ECX[0x20] = 0;
    in_ECX[0x1f] = 0;
    in_ECX[0x1e] = 0;
    *(undefined1 *)((int)in_ECX + 0x1e) = 1;
    *(undefined1 *)(in_ECX + 8) = 1;
    *(undefined1 *)((int)in_ECX + 0x21) = 1;
  }
  *(undefined1 *)((int)in_ECX + 0x1f) = 1;
  in_ECX[4] = 0;
  *(undefined1 *)((int)in_ECX + 0x1d) = 1;
  *(undefined1 *)(in_ECX + 7) = 1;
LAB_005f971b:
  if ((ABS((fVar3 * fVar3 + fVar6 * fVar6) - 0.0) <= 0.0001) && (*(char *)(in_ECX + 8) == '\0')) {
    in_ECX[6] = 0;
    if (0.0 < fVar5) {
      in_ECX[5] = 0xbfc90fdb;
      *(undefined1 *)(in_ECX + 8) = 1;
      *(undefined1 *)((int)in_ECX + 0x21) = 1;
      return;
    }
    in_ECX[5] = 0x3fc90fdb;
    *(undefined1 *)(in_ECX + 8) = 1;
    *(undefined1 *)((int)in_ECX + 0x21) = 1;
  }
  return;
}



// ===== 005f97a0 FUN_005f97a0

/* AI guess (low): Physics_CheckClearance - Two distance checks combined into boolean result */

undefined1 FUN_005f97a0(float param_1,float param_2)

{
  int in_ECX;
  undefined1 uVar1;
  float10 fVar2;
  
  uVar1 = 1;
  if ((0.0 <= param_1) &&
     ((*(float *)(in_ECX + 0x80) <= 0.0 ||
      (fVar2 = (float10)Obj_GetCachedAngleAtan2(), param_1 < (float)ABS(fVar2))))) {
    uVar1 = 0;
  }
  if (param_2 < 0.0) {
    return uVar1;
  }
  if ((0.0 < *(float *)(in_ECX + 0x80)) &&
     (fVar2 = (float10)Angle_ComputeCachedAtan2(), (float)ABS(fVar2) <= param_2)) {
    return uVar1;
  }
  return 0;
}



// ===== 005f9970 FUN_005f9970

/* AI guess (low): Score_ComputeWeighted - weighted sum of two ints and float */

float10 FUN_005f9970(int param_1,int param_2,float param_3,float param_4,float param_5)

{
  if (((param_1 != 3) && (param_2 != 3)) && ((param_3 <= param_4 || (param_4 <= param_5)))) {
    return (float10)(((float)param_2 * 50.0 + (float)param_1 * 20.0 + 1000.0) - param_3);
  }
  return (float10)0;
}



// ===== 005f99e0 FUN_005f99e0

/* AI guess (low): Score_ComputeTileCost - Linear cost formula with special-case return */

float10 FUN_005f99e0(int param_1,int param_2,float param_3,float param_4,int param_5)

{
  if (param_5 == 1) {
    return (float10)1000.0;
  }
  return (float10)((((float)(3 - param_1) * 50.0 + 500.0 + (float)(3 - param_2) * 20.0) - param_4) -
                  param_3 * 0.5);
}



// ===== 005f9ae0 FUN_005f9ae0

/* AI guess (low): Score_ComputeSlotRank - Linear score from two indices and float terms */

float10 FUN_005f9ae0(int param_1,int param_2,float param_3,float param_4,int param_5)

{
  if (param_5 == 1) {
    return (float10)1000.0;
  }
  return (float10)((((float)(3 - param_1) * 50.0 + 500.0 + (float)(3 - param_2) * 20.0) - param_4) -
                  param_3 * 0.5);
}



// ===== 005f9bf0 FUN_005f9bf0

/* AI guess (low): Vec_ConstructElements - Iterator constructs elements via FUN_005e86f0 */

void FUN_005f9bf0(undefined4 param_1)

{
  undefined4 *in_ECX;
  int iVar1;
  
  *in_ECX = 0;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  iVar1 = 0xf;
  do {
    in_ECX = in_ECX + 3;
    _vector_constructor_iterator_(in_ECX,4,3,(_func_void_ptr_void_ptr *)&LAB_005943b0);
    iVar1 = iVar1 + -1;
  } while (-1 < iVar1);
  FUN_005e86f0(param_1);
  return;
}



// ===== 005fa120 FUN_005fa120

/* AI guess (low): Nav_ComputeTileCost - tile-based path cost from grid positions */

void FUN_005fa120(int param_1,int param_2,undefined4 param_3,int param_4,undefined4 param_5,
                 undefined4 param_6)

{
  short sVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  undefined4 uVar6;
  float *pfVar7;
  int iVar8;
  float10 fVar9;
  undefined1 auStack_4bc [4];
  float local_4b8;
  undefined4 uStack_4b4;
  int local_4ac;
  double local_4a8;
  double local_4a0;
  undefined8 local_498;
  undefined8 local_490;
  float local_488;
  double local_480 [2];
  double local_470;
  uint local_c;
  
  local_c = DAT_01106d90 ^ (uint)auStack_4bc;
  _local_4b8 = CONCAT44(uStack_4b4,param_3);
  sVar1 = *(short *)(*(int *)(param_1 + 0x20) + param_2 * 2);
  local_4a8._0_4_ = param_4;
  if ((sVar1 != -1) && (*(short *)(*(int *)(param_1 + 0x28) + param_2 * 2) != -1)) {
    FUN_005d1e00(sVar1 * 900 + *(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x18));
    FUN_005f9bf0(*(short *)(*(int *)(param_1 + 0x28) + param_2 * 2) * 0xd0 +
                 *(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x24));
    iVar5 = FUN_005e7760(param_6,param_5);
    if (iVar5 != -1) {
      iVar5 = *(int *)(param_1 + 0x14);
      iVar8 = *(int *)(param_1 + 0x1c) * iVar5;
      FUN_005dafd0(param_2 % iVar5,param_2 / iVar8,(param_2 % iVar8) / iVar5,&local_490);
      iVar5 = local_4a8._0_4_;
      pfVar7 = (float *)(local_4a8._0_4_ + 0x14);
      Vec3_ComputeDistance(&local_490,pfVar7);
      local_498 = (double)((ulonglong)local_498._4_4_ << 0x20);
      local_4ac = 0;
      Angle_ToOctant(local_480,&local_4ac);
      local_4a0 = (double)CONCAT44(local_4a0._4_4_,1);
      FUN_00608d20(local_480);
      uVar6 = Wrap_Forward00608d60((undefined4)local_498,local_4a0._0_4_,0,0);
      local_4a8 = (double)CONCAT44(local_4a8._4_4_,uVar6);
      local_4ac = Wrap_Forward00608d60(local_4ac,local_4a0._0_4_,0,0);
      fVar2 = (float)local_490 - *pfVar7;
      fVar3 = local_490._4_4_ - *(float *)(iVar5 + 0x18);
      fVar4 = local_488 - *(float *)(iVar5 + 0x1c);
      local_498 = (double)fVar3;
      local_4a0 = (double)fVar4;
      local_4a8 = (double)local_4ac * 20.0 + (double)local_4a8._0_4_ * 50.0 + 1000.0;
      local_470 = (double)(*(float *)((int)local_4b8 + 0x14) - (float)local_490);
      local_480[0] = (double)(*(float *)((int)local_4b8 + 0x18) - local_490._4_4_);
      local_490 = (double)(*(float *)((int)local_4b8 + 0x1c) - local_488);
      local_4b8 = fVar4 * fVar4 + fVar3 * fVar3 + fVar2 * fVar2;
      uStack_4b4 = (undefined4)((ulonglong)(double)fVar2 >> 0x20);
      fVar9 = (float10)_CIsqrt();
      local_4a8 = (double)((float)local_4a8 - ((float)fVar9 + (float)fVar9));
      local_4b8 = (float)((float10)local_490 * (float10)local_490 +
                         (float10)local_480[0] * (float10)local_480[0] +
                         (float10)local_470 * (float10)local_470);
      fVar9 = (float10)_CIsqrt();
      _local_4b8 = CONCAT44(uStack_4b4,(float)fVar9 + (float)local_4a8);
      __security_check_cookie(local_c ^ (uint)auStack_4bc);
      return;
    }
  }
  __security_check_cookie(local_c ^ (uint)auStack_4bc);
  return;
}


// ===== 005fada0 FUN_005fada0

/* AI guess (low): Score_ComputeNodeWeight - Distance and table weighted score with threshold */

float10 FUN_005fada0(int param_1,int param_2,int param_3,float param_4)

{
  float fVar1;
  int iVar2;
  int iVar3;
  float10 fVar4;
  float local_18;
  float local_14;
  float local_10;
  undefined1 local_c [8];
  float local_4;
  
  local_18 = *(float *)((int)param_4 + 0x14) - *(float *)(param_2 + 0x14);
  local_14 = *(float *)((int)param_4 + 0x18) - *(float *)(param_2 + 0x18);
  local_10 = *(float *)((int)param_4 + 0x1c) - *(float *)(param_2 + 0x1c);
  Vec3_ToYawPitch(&local_18);
  local_4 = SQRT(local_14 * local_14 + local_18 * local_18 + local_10 * local_10);
  fVar4 = (float10)FUN_005cd7d0(param_2 + 0x14,param_3 + 0x14);
  fVar1 = (float)fVar4;
  if (local_4 < 8.0) {
    return (float10)-1.0;
  }
  if (*(short *)(*(int *)(param_1 + 0x28) + *(int *)(param_2 + 8) * 2) == -1) {
    return (float10)((5000.0 - (fVar1 + fVar1)) - local_4);
  }
  param_3 = 0;
  Angle_ToOctant(local_c,&param_3);
  param_4 = 1.4013e-45;
  FUN_00608d20(local_c);
  iVar2 = FUN_006083a0(0,param_4,0,0);
  iVar3 = FUN_006083a0(param_3,param_4,0,0);
  param_4 = (((float)iVar2 * 50.0 + 1000.0 + (float)iVar3 * 20.0) - local_4 * 2.0) + fVar1;
  if (0.0 < param_4) {
    param_4 = (*(float *)(param_2 + 0x18) + 100.0) * 2.0 + param_4;
  }
  return (float10)param_4;
}



// ===== 005faff0 FUN_005faff0

/* AI guess (low): AI_ScoreTargetDistance - distance and table based scoring with penalty */

float10 FUN_005faff0(int param_1,int param_2,float param_3,int param_4)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  float10 fVar4;
  undefined4 local_20;
  undefined8 local_1c;
  float local_14;
  undefined4 local_10;
  undefined1 local_c [8];
  float local_4;
  
  local_1c._0_4_ = *(float *)(param_2 + 0x14) - *(float *)(param_4 + 0x14);
  local_1c._4_4_ = *(float *)(param_2 + 0x18) - *(float *)(param_4 + 0x18);
  local_14 = *(float *)(param_2 + 0x1c) - *(float *)(param_4 + 0x1c);
  Vec3_ToYawPitch(&local_1c);
  local_4 = SQRT(local_1c._4_4_ * local_1c._4_4_ + (float)local_1c * (float)local_1c +
                 local_14 * local_14);
  fVar4 = (float10)FUN_005cd7d0(param_2 + 0x14,(int)param_3 + 0x14);
  local_1c = (double)CONCAT44(local_1c._4_4_,(float)fVar4);
  if (local_4 < 2.0) {
    return (float10)-1.0;
  }
  if (*(short *)(*(int *)(param_1 + 0x28) + *(int *)(param_4 + 8) * 2) == -1) {
    return (float10)((5000.0 - (local_4 + local_4)) - (float)fVar4);
  }
  local_20 = 0;
  Angle_ToOctant(local_c,&local_20);
  FUN_00608d20(local_c);
  uVar2 = FUN_006083a0(0,1,&local_10,0);
  uVar3 = FUN_006083a0(local_20,1,0,0);
  fVar4 = (float10)FUN_005f99e0(uVar2,uVar3,(float)local_1c,local_4,local_10);
  local_1c = (double)fVar4;
  fVar4 = (float10)Ai_ScoreTargetDistance_005fab50(param_1,param_2,param_3,param_4);
  param_3 = (float)((float10)local_1c - fVar4 / (float10)100.0);
  if (0.0 < param_3) {
    cVar1 = FUN_005dabf0(param_2,0);
    if (cVar1 != '\0') {
      param_3 = param_3 * 1.5;
    }
    param_3 = (*(float *)(param_2 + 0x18) + 100.0) * 2.0 + param_3;
  }
  return (float10)param_3;
}



// ===== 005fb260 FUN_005fb260

/* AI guess (low): Ai_ScoreCandidatePath - distance-based score using path query */

float10 FUN_005fb260(int param_1,int param_2,float param_3,int param_4)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  float10 fVar4;
  undefined4 local_20;
  undefined8 local_1c;
  float local_14;
  undefined4 local_10;
  undefined1 local_c [8];
  float local_4;
  
  local_1c._0_4_ = *(float *)(param_2 + 0x14) - *(float *)(param_4 + 0x14);
  local_1c._4_4_ = *(float *)(param_2 + 0x18) - *(float *)(param_4 + 0x18);
  local_14 = *(float *)(param_2 + 0x1c) - *(float *)(param_4 + 0x1c);
  Vec3_ToYawPitch(&local_1c);
  local_4 = SQRT(local_1c._4_4_ * local_1c._4_4_ + (float)local_1c * (float)local_1c +
                 local_14 * local_14);
  fVar4 = (float10)FUN_005cd7d0(param_2 + 0x14,(int)param_3 + 0x14);
  local_1c = (double)CONCAT44(local_1c._4_4_,(float)fVar4);
  if (local_4 < 2.0) {
    return (float10)-1.0;
  }
  if (*(short *)(*(int *)(param_1 + 0x28) + *(int *)(param_4 + 8) * 2) == -1) {
    return (float10)((710.0 - local_4) - (float)fVar4 * 0.5);
  }
  local_20 = 0;
  Angle_ToOctant(local_c,&local_20);
  FUN_00608d20(local_c);
  uVar2 = FUN_006083a0(0,1,&local_10,0);
  uVar3 = FUN_006083a0(local_20,1,0,0);
  fVar4 = (float10)FUN_005f9ae0(uVar2,uVar3,(float)local_1c,local_4,local_10);
  local_1c = (double)fVar4;
  fVar4 = (float10)Ai_ScoreTargetDistance_005fab50(param_1,param_2,param_3,param_4);
  param_3 = (float)((float10)local_1c - fVar4 / (float10)10.0);
  if (0.0 < param_3) {
    cVar1 = FUN_005dabf0(param_2,0);
    if (cVar1 != '\0') {
      param_3 = param_3 * 1.5;
    }
    param_3 = (*(float *)(param_2 + 0x18) + 100.0) * 2.0 + param_3;
  }
  return (float10)param_3;
}



// ===== 005fb4e0 FUN_005fb4e0

/* AI guess (low): Score_DistancePenalty - distance minus weighted height delta, constant 5000 */

float10 FUN_005fb4e0(undefined4 param_1,int param_2,int param_3,int param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float10 fVar4;
  
  fVar1 = *(float *)(param_4 + 0x14) - *(float *)(param_2 + 0x14);
  fVar2 = *(float *)(param_4 + 0x18) - *(float *)(param_2 + 0x18);
  fVar3 = *(float *)(param_4 + 0x1c) - *(float *)(param_2 + 0x1c);
  fVar4 = (float10)FUN_005cd7d0(param_2 + 0x14,param_3 + 0x14);
  return (float10)((5000.0 - (SQRT(fVar2 * fVar2 + fVar1 * fVar1 + fVar3 * fVar3) +
                             ABS(*(float *)(param_2 + 0x18) - *(float *)(param_4 + 0x18)) * 2.0) *
                             2.0) - (float)fVar4);
}



// ===== 005fbb70 FUN_005fbb70

/* WARNING: Removing unreachable block (ram,0x005fbbd8) */
/* WARNING: Removing unreachable block (ram,0x005fbc42) */
/* AI guess (low): Obj_ReleaseList - Releases list members, frees on zero */

void FUN_005fbb70(void)

{
  undefined4 *puVar1;
  int in_ECX;
  
  puVar1 = *(undefined4 **)(in_ECX + 0x90);
  if ((puVar1 != (undefined4 *)0x0) && (*(int *)(in_ECX + 0x94) - (int)puVar1 >> 2 != 0)) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(*puVar1,DAT_011e86d8);
  }
  if (*(int *)(in_ECX + 0x90) != *(int *)(in_ECX + 0x94)) {
    *(int *)(in_ECX + 0x94) = *(int *)(in_ECX + 0x90);
  }
  puVar1 = *(undefined4 **)(in_ECX + 0xa8);
  if ((puVar1 != (undefined4 *)0x0) && (*(int *)(in_ECX + 0xac) - (int)puVar1 >> 2 != 0)) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(*puVar1,DAT_011e86d8);
  }
  if (*(int *)(in_ECX + 0xa8) != *(int *)(in_ECX + 0xac)) {
    *(int *)(in_ECX + 0xac) = *(int *)(in_ECX + 0xa8);
  }
  return;
}



// ===== 005fcb00 FUN_005fcb00

/* AI guess (low): Stub_ReturnFalse_5fcb00 - Returns constant zero */

undefined1 FUN_005fcb00(void)

{
  return 0;
}



// ===== 005fcb10 FUN_005fcb10

/* AI guess (low): Unk_ApplyStateSteps - sequence of six calls, purpose unclear */

void FUN_005fcb10(undefined4 param_1)

{
  FUN_005d8b00(param_1);
  FUN_005d8b00(param_1);
  FUN_005d8d90(param_1);
  FUN_005d8b40(param_1);
  FUN_005d8b00(param_1);
  FUN_005d8b00(param_1);
  return;
}



// ===== 005fcb50 FUN_005fcb50

/* AI guess (low): Unk_ApplyTileSequence - repeated helper calls on same argument */

void FUN_005fcb50(undefined4 param_1)

{
  FUN_005d8b20(param_1);
  FUN_005d8b20(param_1);
  Input_ReadMappedKeyCode(param_1);
  FUN_005d8b70(param_1);
  FUN_005d8b20(param_1);
  FUN_005d8b20(param_1);
  return;
}



// ===== 005fcb90 FUN_005fcb90

/* AI guess (low): Grid_LookupTileFromOffset - table lookup from clamped grid offset */

undefined4 FUN_005fcb90(int param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4)

{
  int local_8;
  int local_4;
  
  local_8 = 0;
  local_4 = 0;
  FUN_005efc30(param_2,&local_8,&local_4);
  local_8 = local_8 + *(int *)(&DAT_00f2e4b0 + param_1 * 8);
  local_4 = local_4 + *(int *)(&DAT_00f2e4b4 + param_1 * 8);
  if (local_8 < 4) {
    if (local_8 < 0) {
      local_8 = 3;
      *param_3 = 0xffffffff;
    }
    else {
      *param_3 = 0;
    }
  }
  else {
    local_8 = 0;
    *param_3 = 1;
  }
  if (3 < local_4) {
    *param_4 = 1;
    return (&DAT_00f2e530)[local_8 * 4];
  }
  if (local_4 < 0) {
    *param_4 = 0xffffffff;
    return (&DAT_00f2e530)[local_8 * 4 + 3];
  }
  *param_4 = 0;
  return (&DAT_00f2e530)[local_4 + local_8 * 4];
}



// ===== 005fcc70 FUN_005fcc70

/* AI guess (low): Table_Get4x4Entry - Indexes static table with two small indices */

undefined4 FUN_005fcc70(int param_1,int param_2)

{
  return (&DAT_00f2e530)[param_2 + param_1 * 4];
}



// ===== 005fcf40 FUN_005fcf40

/* AI guess (low): Struct_CopyHeaderFields - Copies header fields and calls two subcopy helpers */

void FUN_005fcf40(undefined2 *param_1)

{
  undefined2 *in_ECX;
  
  *in_ECX = *param_1;
  in_ECX[1] = param_1[1];
  Mem_Copy32Bytes(param_1 + 4);
  FUN_005d8a70(param_1 + 0x14);
  in_ECX[2] = param_1[2];
  in_ECX[3] = param_1[3];
  return;
}



// ===== 005fcf90 FUN_005fcf90

/* AI guess (low): Struct_CompareShortsAndParts - compares short header and sub-parts */

undefined4 FUN_005fcf90(short *param_1)

{
  char cVar1;
  short *in_ECX;
  
  if ((*in_ECX == *param_1) && (in_ECX[1] == param_1[1])) {
    cVar1 = Wstr_CompareFixed16(param_1 + 4);
    if (cVar1 != '\0') {
      cVar1 = FUN_005d8aa0(param_1 + 0x14);
      if (((cVar1 != '\0') && (in_ECX[2] == param_1[2])) && (in_ECX[3] == param_1[3])) {
        return 1;
      }
    }
  }
  return 0;
}



// ===== 005fd010 FUN_005fd010

/* AI guess (low): Ai_CheckFlagsForTarget_005fd010 - recursive flag and mask test over 16 slots */

bool FUN_005fd010(int param_1,uint param_2,uint *param_3)

{
  byte bVar1;
  char cVar2;
  byte bVar3;
  ushort uVar4;
  ushort *in_ECX;
  ushort uVar5;
  int iVar6;
  bool bVar7;
  
  if (param_1 == 0x10) {
    iVar6 = 0;
    do {
      cVar2 = FUN_005fd010(iVar6,param_2,param_3);
      if (cVar2 != '\0') {
        return true;
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < 0x10);
    return false;
  }
  bVar3 = (byte)param_1;
  if ((param_2 == 0xfff) || (param_2 == 0xff3)) {
    if (((*param_3 >> 3 & 1) != 0) && (((uint)*in_ECX & 1 << (bVar3 & 0x1f)) != 0)) {
      return true;
    }
    if ((1 << (bVar3 & 0x1f) & (uint)in_ECX[2]) == 0) {
      return false;
    }
    uVar4 = in_ECX[param_1 + 4] & 0xfff;
    if (uVar4 < 0xfef) {
      return true;
    }
    if (uVar4 == 0xff1) {
      return true;
    }
    bVar7 = uVar4 == 0xffe;
  }
  else {
    uVar4 = in_ECX[param_1 + 4];
    uVar5 = uVar4 & 0xfff;
    if ((((uVar5 == 0xffe) || (param_2 == 0xffe)) || (uVar5 == 0xff1)) || (param_2 == 0xff1)) {
      return ((uint)in_ECX[2] & 1 << (bVar3 & 0x1f)) != 0;
    }
    bVar1 = (byte)(uVar4 >> 8);
    if ((((*param_3 >> 1 & 1) != 0) && ((~(bVar1 >> 7) & 1) != 0)) ||
       (((*param_3 >> 2 & 1) != 0 && ((~(bVar1 >> 6) & 1) != 0)))) {
      if ((1 << (bVar3 & 0x1f) & (uint)in_ECX[2]) == 0) {
        return false;
      }
      if (uVar5 == 0xff0) {
        return false;
      }
      if (uVar5 == 0xfef) {
        return false;
      }
      return true;
    }
    if ((1 << (bVar3 & 0x1f) & (uint)in_ECX[2]) == 0) {
      return false;
    }
    if ((uVar4 & 0xfff) == param_2) {
      return true;
    }
    if (*(char *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x16) != '\0') {
      return false;
    }
    bVar7 = uVar5 == 0;
  }
  if (bVar7) {
    return true;
  }
  return false;
}

// ===== 005fd5c0 FUN_005fd5c0

/* AI guess (low): Search_BestClusterIndex - loops 16 candidates, returns best scoring index */

int FUN_005fd5c0(undefined4 param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  int local_4;
  
  iVar5 = 0;
  local_18 = 0;
  local_14 = -1;
  do {
    cVar2 = FUN_005fd010(iVar5,param_1,&DAT_01279e9c);
    if (cVar2 != '\0') {
      Table_LookupPair8(iVar5,&local_10,&local_8);
      iVar6 = 0;
      iVar7 = 0;
      do {
        FUN_005efc30(iVar6,&local_c,&local_4);
        iVar1 = local_c + local_10;
        iVar8 = iVar7;
        if ((((iVar1 < 4) && (-1 < iVar1)) && (iVar3 = local_4 + local_8, iVar3 < 4)) &&
           (-1 < iVar3)) {
          uVar4 = Table_Lookup2DDword(iVar1,iVar3);
          cVar2 = FUN_005fd010(uVar4,param_1,&DAT_01279e9c);
          if ((cVar2 != '\0') && (iVar8 = iVar7 + 1, iVar6 == 8)) {
            iVar8 = iVar7 + 4;
          }
        }
        iVar6 = iVar6 + 1;
        iVar7 = iVar8;
      } while (iVar6 < 9);
      if (local_18 < iVar8) {
        local_18 = iVar8;
        local_14 = iVar5;
      }
    }
    iVar5 = iVar5 + 1;
  } while (iVar5 < 0x10);
  return local_14;
}



// ===== 005fd6b0 FUN_005fd6b0

/* AI guess (low): Class_MatchFirstKind - tries fixed sequence of kinds, returns first match */

char FUN_005fd6b0(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  
  cVar1 = FUN_005fd010(5,param_1,param_2);
  if (cVar1 != '\0') {
    return '\x05';
  }
  cVar1 = FUN_005fd010(6,param_1,param_2);
  if (cVar1 != '\0') {
    return '\x06';
  }
  cVar1 = FUN_005fd010(9,param_1,param_2);
  if (cVar1 != '\0') {
    return '\t';
  }
  cVar1 = FUN_005fd010(10,param_1,param_2);
  if (cVar1 != '\0') {
    return '\n';
  }
  cVar1 = FUN_005fd010(4,param_1,param_2);
  if (cVar1 != '\0') {
    return '\x04';
  }
  cVar1 = FUN_005fd010(8,param_1,param_2);
  if (cVar1 != '\0') {
    return '\b';
  }
  cVar1 = FUN_005fd010(7,param_1,param_2);
  if (cVar1 != '\0') {
    return '\a';
  }
  cVar1 = FUN_005fd010(0xb,param_1,param_2);
  if (cVar1 != '\0') {
    return '\v';
  }
  cVar1 = FUN_005fd010(1,param_1,param_2);
  if (cVar1 != '\0') {
    return '\x01';
  }
  cVar1 = FUN_005fd010(2,param_1,param_2);
  if (cVar1 != '\0') {
    return '\x02';
  }
  cVar1 = FUN_005fd010(0xd,param_1,param_2);
  if (cVar1 != '\0') {
    return '\r';
  }
  cVar1 = FUN_005fd010(0xe,param_1,param_2);
  if (cVar1 != '\0') {
    return '\x0e';
  }
  cVar1 = FUN_005fd010(0,param_1,param_2);
  if (cVar1 != '\0') {
    return '\0';
  }
  cVar1 = FUN_005fd010(0xc,param_1,param_2);
  if (cVar1 != '\0') {
    return '\f';
  }
  cVar1 = FUN_005fd010(3,param_1,param_2);
  if (cVar1 == '\0') {
    cVar1 = FUN_005fd010(0xf,param_1,param_2);
    return (-(cVar1 != '\0') & 10U) + 5;
  }
  return '\x03';
}



// ===== 005fd860 FUN_005fd860

/* AI guess (low): AIMap_ScoreMoveCost - scores move cost with 2.25 and 3.25 distance factors */

ushort FUN_005fd860(int param_1,float param_2,int param_3,int param_4,float param_5,float param_6)

{
  char cVar1;
  ushort uVar2;
  undefined1 uVar3;
  int in_ECX;
  
  uVar2 = FUN_005fd010(param_4,0xff3,&DAT_01279e9c);
  if ((char)uVar2 == '\0') {
    return uVar2;
  }
  if (((*(ushort *)(in_ECX + 8 + param_1 * 2) & 0xfff) != 0xff1) ||
     (uVar3 = 0xf, (*(ushort *)(param_3 + 8 + param_4 * 2) & 0xfff) != 0xff1)) {
    cVar1 = Bitmask_IsTopBitSet(param_1);
    if ((cVar1 == '\0') || (uVar2 = Bitmask_IsTopBitSet(param_4), (char)uVar2 == '\0')) {
      uVar2 = Bitmask_IsTopBitSet(param_1);
      if (((char)uVar2 != '\0') || (uVar2 = Bitmask_IsTopBitSet(param_4), (char)uVar2 != '\0')) {
        param_6 = param_6 * 2.25;
      }
    }
    else {
      param_6 = param_6 * 3.25;
    }
    uVar3 = (undefined1)(uVar2 >> 8);
    if (param_6 <= ABS(param_2 - param_5)) {
      return uVar2 & 0xff00;
    }
  }
  return CONCAT11(uVar3,1);
}



// ===== 005fda70 FUN_005fda70

/* AI guess (low): Geom_ProbeSegmentFloats - float probe with stack arrays, truncated */

undefined1 FUN_005fda70(float *param_1,int param_2,float param_3,float param_4,undefined1 *param_5)

{
  float fVar1;
  bool bVar2;
  char cVar3;
  uint uVar4;
  float10 fVar5;
  undefined1 auStack_632 [9];
  undefined1 local_629;
  float local_628;
  float local_624;
  float local_620;
  float local_61c;
  float local_618;
  float local_614;
  int local_610;
  int local_60c;
  int local_608;
  float local_604;
  float local_600;
  float local_5fc;
  float local_5f8;
  float local_5f4;
  undefined1 local_5f0 [4];
  undefined4 local_5ec;
  float local_5e4;
  undefined4 local_5e0;
  float local_5dc;
  undefined4 local_5d8;
  int local_5d4;
  undefined4 local_5d0;
  undefined4 local_5cc;
  float local_5c8;
  undefined4 local_5c4;
  float local_5c0;
  undefined4 local_5bc;
  float local_5b8 [2];
  float local_5b0;
  undefined1 local_5a8 [4];
  float local_5a4;
  float local_59c;
  float local_598;
  float local_594;
  undefined1 local_590 [16];
  undefined1 local_580 [28];
  float local_564;
  float local_560;
  float local_55c;
  float local_558;
  float local_554;
  float local_550;
  float local_54c;
  float local_548;
  float local_544;
  undefined1 local_540 [16];
  undefined1 local_530 [24];
  double local_518;
  float local_508;
  undefined1 local_500 [208];
  undefined1 local_430 [208];
  undefined1 local_360 [208];
  undefined1 local_290 [208];
  undefined1 local_1c0 [208];
  undefined1 local_f0 [212];
  void *local_1c;
  undefined1 *puStack_18;
  int local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00e3fa42;
  local_1c = ExceptionList;
  uVar4 = DAT_01106d90 ^ (uint)(auStack_632 + -0xe);
  ExceptionList = &local_1c;
  *param_5 = 0;
  local_59c = *param_1;
  local_594 = param_1[2];
// ===== 005fe840 FUN_005fe840

/* AI guess (low): Phys_ProcessTraceResult - Large trace routine; body truncated, little evidence */

uint FUN_005fe840(float *param_1,int param_2,uint param_3,float param_4,float param_5,float *param_6
                 ,undefined1 *param_7,undefined1 *param_8,undefined1 *param_9,char *param_10,
                 undefined1 *param_11,char *param_12)

{
  float fVar1;
  char cVar2;
  char extraout_AL;
  uint uVar3;
  char *pcVar4;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  undefined3 extraout_var_01;
  undefined3 uVar5;
  int iVar6;
  char cVar7;
  float10 fVar8;
  undefined1 auStack_282 [2];
  float local_280;
  float local_27c;
  int local_274;
  float local_270;
  float local_26c;
  float local_268;
  undefined4 local_264;
  float local_260;
  float local_25c;
  float local_258;
  float local_254;
  float local_250;
  float local_24c;
  float local_248;
  float local_244;
  float local_240;
  float local_23c;
  float local_238;
  float local_234;
  float local_230;
  float local_22c;
  float local_228;
  undefined4 local_224;
  float local_220;
  float local_21c;
  float local_218;
  int local_214;
  int local_210;
  float local_20c;
  float local_208;
  float local_204;
  undefined1 local_200 [16];
  undefined1 local_1f0 [16];
  undefined1 local_1e0 [16];
  undefined1 local_1d0 [16];
  undefined1 local_1c0 [208];
  undefined1 local_f0 [212];
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00e3fac1;
  local_1c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (uint)(auStack_282 + -0xe);
  ExceptionList = &local_1c;
  *param_6 = param_5;
  *param_7 = 0;
  *param_8 = 0;
  *param_9 = 0;
  *param_10 = '\0';
  *param_11 = 0;
  *param_12 = '\0';
  cVar7 = '\0';
  if (((param_2 == 1) || (param_2 == 4)) || (param_2 == 3)) {
    iVar6 = 1;
  }
  else {
    iVar6 = 0;
// ===== 005ff070 FUN_005ff070

/* AI guess (low): Vec3_ComputeScaledDirections - float vector math with normalization and rotation
    */

bool FUN_005ff070(float *param_1,int param_2,undefined4 param_3,undefined1 *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  float local_6c;
  float local_68;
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
  float local_30;
  float local_2c;
  float local_28;
  undefined4 local_24 [3];
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  local_6c = *param_1;
  local_68 = param_1[1];
  local_64 = param_1[2];
  *param_4 = 0;
  uVar9 = 0;
  do {
    local_3c = *param_1;
    local_38 = param_1[1];
    local_34 = param_1[2];
    local_30 = local_3c;
    local_2c = local_38;
    local_28 = local_34;
    Wrap_InitVec2ZeroOne(local_24);
    Math_ComputeDirFromAngles_005d9200(local_24);
    local_24[0] = 0x3f490fdb;
    Math_ComputeDirFromAngles_005d9200(local_24);
    fVar1 = 1.0 / SQRT(local_50 * local_50 + local_54 * local_54 + local_4c * local_4c);
    iVar6 = **(int **)(DAT_01279d80 + 0x3c0);
    fVar2 = 1.0 / SQRT(local_44 * local_44 + local_48 * local_48 + local_40 * local_40);
    if (((param_2 == 1) || (param_2 == 4)) || (param_2 == 3)) {
      iVar7 = 1;
    }
    else {
      iVar7 = 0;
    }
    if (((param_2 == 1) || (param_2 == 4)) || (param_2 == 3)) {
      iVar5 = 1;
    }
    else {
      iVar5 = 0;
    }
    fVar3 = *(float *)(iVar5 * 0x5c + 0x44 + iVar6) * 1.5 + *(float *)(iVar7 * 0x5c + 0x4c + iVar6);
    local_54 = fVar3 * fVar1 * local_54;
    local_50 = local_50 * fVar1 * fVar3;
    local_4c = local_4c * fVar1 * fVar3;
    if (((param_2 == 1) || (param_2 == 4)) || (param_2 == 3)) {
      iVar7 = 1;
    }
// ===== 005ff970 FUN_005ff970

/* AI guess (low): Sampler_BuildVisibilityMask - Samples eight directions to build ushort mask
   (truncated) */

void FUN_005ff970(int *param_1)

{
  char cVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  byte bVar5;
  ushort *in_ECX;
  int iVar6;
  uint uVar7;
  int iVar8;
  float10 fVar9;
  undefined4 uVar10;
  char local_a3;
  char local_a2;
  char local_a1;
  float local_a0;
  char local_9b;
  char local_9a;
  char local_99;
  double local_98;
  ushort *local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  undefined4 local_60;
  int local_5c;
  undefined4 local_58;
  int local_54;
  undefined1 local_50 [8];
  int local_48;
  int local_44;
  int local_40;
  double local_30;
  double local_28;
  undefined4 local_20 [8];
  
  iVar6 = *param_1;
  if (((iVar6 == 1) || (iVar6 == 4)) || (iVar6 == 3)) {
    iVar6 = 1;
  }
  else {
    iVar6 = 0;
  }
  iVar6 = param_1[1] * 0x40 + *(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x30 + iVar6 * 8);
  iVar8 = 0;
  local_78 = *(float *)(iVar6 + 0xc);
  local_a0 = *(float *)(iVar6 + 8);
  local_28 = (double)local_78 * 0.5;
  local_90 = in_ECX + 4;
  *in_ECX = 0;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  do {
    Pack_NormalizedByte(iVar8,0,local_a0,0);
    FUN_005d8ce0(iVar8,0xffe);
    Table_LookupPair8(iVar8,&local_5c,&local_54);
    local_74 = (float)param_1[5] + (float)((double)local_5c * (double)local_78 + local_28);
    local_70 = (float)param_1[6] + 0.0;
    local_6c = (float)param_1[7] + (float)((double)local_54 * (double)local_78 + local_28);
    cVar1 = FUN_005fe840(&local_74,*param_1,param_1[1],local_78,local_a0,&local_7c,&local_58,
                         &local_9a,&local_a2,&local_99,&local_9b,&local_a3);
    bVar5 = (byte)iVar8;
    if ((cVar1 != '\0') && (0.01 < local_7c)) {
      in_ECX[1] = in_ECX[1] | (ushort)(1 << (bVar5 & 0x1f));
    }
// ===== 00600080 FUN_00600080

/* AI guess (low): Ai_SearchGridPaths - iterates grid cells, path queries with limit */

void FUN_00600080(int *param_1,undefined4 param_2,int *param_3,int param_4)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int in_ECX;
  int iVar5;
  int *piVar6;
  undefined1 auStack_2e6 [2];
  int local_2e4;
  undefined4 local_2e0;
  int local_2dc;
  ushort *local_2d8;
  undefined1 local_2d4 [4];
  undefined1 local_2d0 [8];
  int local_2c8;
  int local_2c4;
  int local_2c0;
  undefined1 local_2b0 [8];
  int local_2a8;
  int local_2a4;
  int local_2a0;
  undefined1 local_290 [16];
  undefined4 local_280;
  undefined1 local_270 [96];
  char local_210;
  int *local_194;
  uint local_190;
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3fb11;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_2e6 + -0x12);
  ExceptionList = &local_c;
  iVar5 = *param_1;
  if (((iVar5 == 1) || (iVar5 == 4)) || (iVar5 == 3)) {
    iVar5 = 1;
  }
  else {
    iVar5 = 0;
  }
  iVar5 = param_1[1] * 0x40 + *(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x30 + iVar5 * 8);
  local_2d8 = (ushort *)(in_ECX + 8);
  local_2e4 = 0;
  local_2dc = in_ECX;
  do {
    Bounds_ResetMinMax(uVar2);
    FUN_005da4a0(param_1[2],param_1[3],local_2e4,local_290);
    if ((((*local_2d8 & 0xfff) == 0xffe) &&
        (uVar3 = 1 << ((byte)local_2e4 & 0x1f), (uVar3 & *(ushort *)(in_ECX + 4)) != 0)) &&
       ((uVar3 & *(ushort *)(in_ECX + 2)) != 0)) {
      Obj_ResetDefaults();
      local_4 = 0;
      FUN_004e8df0(0xfe);
      FUN_00601680(local_290,param_2,&DAT_010f4004,&DAT_01279e9c,local_2d4,0,1,1,0,0x461c3c00);
      gaia::AIMap_GridPath::ctor_dtor();
      local_4._0_1_ = 1;
      if (local_210 == '\0') {
        Bitmask_ClearBitFlag(local_280);
      }
      else {
        iVar4 = FUN_006080b0(local_270,1,0);
        if (iVar4 < 1) {
          if (3 < local_190) {
            if (*param_3 < 0xfee) {
              iVar4 = *param_3 + 1;
              *param_3 = iVar4;
              FUN_005d8ce0(local_2e4,iVar4);
              piVar6 = (int *)*local_194;
              if (piVar6 != local_194) {
                do {
                  uVar1 = *(undefined4 *)piVar6[2];
// ===== 00601680 FUN_00601680

/* AI guess (low): Obj_BeginStateTransition - sets many state fields, runs transition helpers */

void FUN_00601680(int *param_1,undefined4 param_2,undefined4 param_3,uint *param_4,
                 undefined4 *param_5,int param_6,char param_7,undefined4 param_8,undefined4 param_9,
                 undefined4 param_10)

{
  int iVar1;
  uint *puVar2;
  char cVar3;
  uint uVar4;
  int in_ECX;
  int iVar5;
  int iVar6;
  int iVar7;
  
  FUN_005e6eb0(param_3);
  puVar2 = param_4;
  *(undefined4 *)(in_ECX + 0x70) = param_8;
  *(undefined1 *)(in_ECX + 0x60) = 0;
  *(uint *)(in_ECX + 0x74) = *(uint *)(in_ECX + 0x74) ^ (*(uint *)(in_ECX + 0x74) ^ *param_4) & 1;
  uVar4 = (*param_4 ^ *(uint *)(in_ECX + 0x74)) & 2 ^ *(uint *)(in_ECX + 0x74);
  *(uint *)(in_ECX + 0x74) = uVar4;
  uVar4 = (*param_4 ^ uVar4) & 4 ^ uVar4;
  *(uint *)(in_ECX + 0x74) = uVar4;
  *(uint *)(in_ECX + 0x74) = (*param_4 ^ uVar4) & 8 ^ uVar4;
  *(undefined4 *)(in_ECX + 0x68) = param_9;
  *(undefined4 *)(in_ECX + 100) = *param_5;
  FUN_005bbd50(&param_3,*(undefined4 *)(in_ECX + 0x7c),*(undefined4 *)(in_ECX + 0x80));
  *(undefined1 *)(in_ECX + 0x61) = 0;
  FUN_005e6eb0(&DAT_010f4004);
  *(undefined4 *)(in_ECX + 0xb0) = 3;
  *(undefined4 *)(in_ECX + 0x6c) = param_10;
  if (param_6 != 0) {
    AIMap_InitPositionInfo(param_6);
  }
  iVar5 = *param_1;
  iVar1 = param_1[1];
  if (((iVar5 == 1) || (iVar5 == 4)) || (iVar5 == 3)) {
    iVar5 = 1;
  }
  else {
    iVar5 = 0;
  }
  iVar5 = *(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x30 + iVar5 * 8);
  if (param_7 == '\0') {
    FUN_005dbd00(param_1,in_ECX,1,1);
    FUN_005dbd00(param_2,in_ECX + 0x20,1,1);
  }
  else {
    FUN_005e6eb0(param_1);
    FUN_005e6eb0(param_2);
  }
  cVar3 = Cmp_EqualKey4(&DAT_010f4004);
  if (((cVar3 != '\0') &&
      (((*puVar2 >> 1 & 1) != 0 ||
       ((*(ushort *)
          (*(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x18) + 8 +
          (*(short *)(*(int *)(iVar1 * 0x40 + iVar5 + 0x20) + *(int *)(in_ECX + 8) * 2) * 0x1c2 +
           *(int *)(in_ECX + 0xc) * 0x1c + *(int *)(in_ECX + 0x10)) * 2) & 0xfff) != 0xff2)))) &&
     (cVar3 = FUN_005fd010(*(undefined4 *)(in_ECX + 0x30),0xff3,&DAT_01279e9c), cVar3 != '\0')) {
    *(undefined1 *)(in_ECX + 0x60) = 1;
  }
  iVar5 = (**(code **)(*DAT_0127905c + 0x100))();
  if ((*(int *)(in_ECX + 0x44) == -1) && (iVar5 != 0)) {
    iVar1 = *(int *)(iVar5 + 0x44);
    iVar6 = 0;
    if (0 < iVar1) {
      while( true ) {
        uVar4 = *(uint *)(*(int *)(iVar5 + 0x40) + iVar6 * 4) & 0xffff;
        iVar7 = (&DAT_011e8cf0)[uVar4 * 2];
        if ((&DAT_011e8cf4)[uVar4 * 2] != *(int *)(*(int *)(iVar5 + 0x40) + iVar6 * 4)) {
          iVar7 = 0;
        }
        cVar3 = FUN_004e9f30(iVar7 + 0xc);
        if (cVar3 != '\0') break;
        iVar6 = iVar6 + 1;
        if (iVar1 <= iVar6) {
          return;
// ===== 00601a10 FUN_00601a10

/* AI guess (low): AIMap_QueryPathBetweenNodes - two node lookups then path query helpers */

void FUN_00601a10(undefined4 param_1,undefined4 param_2,float *param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  undefined1 *puVar3;
  undefined4 uVar4;
  undefined1 local_60 [32];
  undefined1 local_40 [32];
  undefined1 local_20 [32];
  
  *(undefined1 *)(in_ECX + 0x60) = 0;
  iVar1 = FUN_00595430(param_1,param_4);
  iVar2 = FUN_00595430(param_2,param_4);
  if ((iVar1 != -1) && (iVar2 != -1)) {
    Bounds_ResetMinMax();
    Bounds_ResetMinMax();
    FUN_005db8f0(param_1,local_40,1);
    FUN_005db8f0(param_2,local_60,1);
    if ((DAT_01279ce8 & 1) == 0) {
      DAT_01279ce8 = DAT_01279ce8 | 1;
      DAT_01279cdc = 3.4028235e+38;
      DAT_01279ce0 = 3.4028235e+38;
      DAT_01279ce4 = 3.4028235e+38;
    }
    if (((*param_3 == DAT_01279cdc) && (param_3[1] == DAT_01279ce0)) && (param_3[2] == DAT_01279ce4)
       ) {
      FUN_00601680(local_40,local_60,&DAT_010f4004,param_5,param_6,param_7,param_8,param_9,param_10,
                   param_11);
    }
    else {
      iVar1 = FUN_00595430(param_3,param_4);
      if (iVar1 != -1) {
        Bounds_ResetMinMax();
        uVar4 = 0;
        puVar3 = local_20;
        FUN_00595210(iVar1,param_4);
        FUN_005db8f0(param_3,puVar3,uVar4);
        FUN_00601680(local_40,local_60,local_20,param_5,param_6,param_7,param_8,param_9,param_10,
                     0x461c3c00);
        return;
      }
    }
  }
  return;
}



// ===== 00602830 FUN_00602830

/* AI guess (low): Obj_DestroyAndFreeMember - Calls cleanup, frees member pointer, does not return
    */

void FUN_00602830(void)

{
  int in_ECX;
  
  List_ClearAndFree();
                    /* WARNING: Subroutine does not return */
  Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// ===== 00602bf0 FUN_00602bf0

/* AI guess (low): Unk_Leaf_00602bf0 - Small leaf, no callees or strings */

void FUN_00602bf0(int param_1,int param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_2 = param_2 + -4) {
    param_3 = param_3 + -1;
    *param_3 = *(undefined4 *)(param_2 + -4);
  }
  return;
}



// ===== 00602eb0 FUN_00602eb0

/* AI guess (low): Class_AllocAndZeroMember - allocates member pointer and zeroes count */

void FUN_00602eb0(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// ===== 00603320 FUN_00603320

/* AI guess (low): Wrap_Call6020D0 - thin wrapper calling one routine */

void FUN_00603320(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  Copy_DwordRange_006020d0(param_1,param_2,param_3);
  return;
}



// ===== 00603350 FUN_00603350

/* AI guess (low): List_InsertRange - Loop inserts nodes from range into list */

void FUN_00603350(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00e3fc60;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  for (; param_2 != param_3; param_2 = (undefined4 *)*param_2) {
    iVar1 = std::bad_alloc::ctor_dtor(param_1,*(undefined4 *)(param_1 + 4),param_2 + 2);
    std::length_error::ctor_dtor(1);
    *(int *)(param_1 + 4) = iVar1;
    **(int **)(iVar1 + 4) = iVar1;
  }
  ExceptionList = local_10;
  return;
}



// ===== 00603820 FUN_00603820

/* AI guess (low): Obj_ReleaseBuffers - frees buffers conditionally then fatal path helper */

void FUN_00603820(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x14) == 0) {
    *(undefined4 *)(in_ECX + 0x14) = 0;
    *(undefined4 *)(in_ECX + 0x18) = 0;
    *(undefined4 *)(in_ECX + 0x1c) = 0;
    List_ClearAll();
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 8),DAT_011e86d8);
  }
                    /* WARNING: Subroutine does not return */
  Mem_FreeOrRelease(*(int *)(in_ECX + 0x14),DAT_011e86d8);
}



// ===== 006041e0 FUN_006041e0

/* AI guess (low): Queue_ProcessPending - loops pending queue items, dispatches to handler */

undefined4 FUN_006041e0(void)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *in_ECX;
  undefined4 *puVar6;
  undefined4 local_28;
  int local_24;
  int local_20;
  undefined1 local_1c [4];
  undefined4 *local_18;
  undefined4 *local_14;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined1 local_4;
  undefined3 uStack_3;
  
  puStack_8 = &LAB_00e3fda0;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24 = 0;
  local_20 = 0;
  local_4 = 0;
  uStack_3 = 0;
  iVar3 = std::bad_alloc::ctor_dtor(400,&DAT_011e86e0,DAT_01106d90 ^ (uint)(local_1c + -0x1c));
  if (local_24 == 0) {
    local_20 = 100;
    local_24 = iVar3;
    while( true ) {
      if (((char)in_ECX[1] != '\0') || (in_ECX[8] == 0)) goto LAB_00604446;
      piVar1 = *(int **)in_ECX[7];
      local_28 = *(int **)(*(int *)in_ECX[7] + 8);
      if (piVar1 != (int *)in_ECX[7]) {
        *(int *)piVar1[1] = *piVar1;
        *(int *)(*piVar1 + 4) = piVar1[1];
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(piVar1,DAT_011e86d8);
      }
      iVar3 = in_ECX[10];
      iVar5 = std::bad_alloc::ctor_dtor(iVar3,*(undefined4 *)(iVar3 + 4),&local_28);
      std::length_error::ctor_dtor(1);
      piVar1 = local_28;
      *(int *)(iVar3 + 4) = iVar5;
      **(int **)(iVar5 + 4) = iVar5;
      if (*local_28 == in_ECX[3]) {
        Container_RebuildFromList(local_28[3]);
        if (local_24 != 0) {
                    /* WARNING: Subroutine does not return */
          Mem_FreeOrRelease(local_24,DAT_011e86d8);
        }
        ExceptionList = local_c;
        return 1;
      }
      iVar3 = 0;
      local_18 = (undefined4 *)0x0;
      local_14 = (undefined4 *)0x0;
      local_10 = 0;
      _local_4 = CONCAT31(uStack_3,1);
      cVar2 = (**(code **)(*in_ECX + 4))(*local_28,local_1c,&local_24);
      if (cVar2 == '\0') {
        Container_RebuildFromList(0);
        if (local_18 != (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
          Mem_FreeOrRelease(local_18,DAT_011e86d8);
        }
        local_18 = (undefined4 *)0x0;
        local_14 = (undefined4 *)0x0;
        local_10 = 0;
        if (local_24 != 0) {
                    /* WARNING: Subroutine does not return */
          Mem_FreeOrRelease(local_24,DAT_011e86d8);
        }
// ===== 00604530 FUN_00604530

/* WARNING: Removing unreachable block (ram,0x00604593) */
/* WARNING: Removing unreachable block (ram,0x006045fc) */
/* AI guess (low): Init_FourSlotsAndRange - Initializes four slots and range values */

undefined4 FUN_00604530(int param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  int *piVar4;
  int iVar5;
  int local_c [2];
  int local_4;
  
  piVar4 = (int *)(in_ECX + 0x38);
  local_c[0] = 4;
  do {
    piVar1 = (int *)*piVar4;
    iVar5 = *piVar1;
    *piVar1 = (int)piVar1;
    *(int *)(*piVar4 + 4) = *piVar4;
    piVar4[1] = 0;
    if (iVar5 != *piVar4) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(iVar5,DAT_011e86d8);
    }
    local_4 = *piVar4;
    if (piVar4[3] != piVar4[4]) {
      piVar4[4] = piVar4[3];
    }
    Vec_ResizeInsert(piVar4[3],9,&local_4);
    iVar5 = param_2;
    piVar4[6] = 1;
    piVar4[7] = 1;
    piVar4 = piVar4 + 10;
    local_c[0] = local_c[0] + -1;
  } while (local_c[0] != 0);
  if (*(int *)(in_ECX + 0xd4) != *(int *)(in_ECX + 0xd8)) {
    *(int *)(in_ECX + 0xd8) = *(int *)(in_ECX + 0xd4);
  }
  *(int *)(in_ECX + 8) = param_1;
  *(int *)(in_ECX + 0xc) = param_2;
  *(undefined4 *)(in_ECX + 0x10) = param_3;
  *(undefined4 *)(in_ECX + 0x14) = 0;
  *(undefined1 *)(in_ECX + 4) = 0;
  if (param_1 != param_2) {
    std::bad_alloc::ctor_dtor(param_1,0,0);
    iVar5 = 4;
    do {
      HashTable_InsertRehash(local_c,&param_1);
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
    uVar3 = FUN_006041e0();
    return uVar3;
  }
  iVar2 = *(int *)(in_ECX + 0xd4);
  if ((iVar2 == 0) ||
     ((uint)(*(int *)(in_ECX + 0xdc) - iVar2 >> 2) <= (uint)(*(int *)(in_ECX + 0xd8) - iVar2 >> 2)))
  {
    Vec_InsertNDwords(*(undefined4 *)(in_ECX + 0xd8),1,&param_1);
  }
  else {
    piVar4 = *(int **)(in_ECX + 0xd8);
    *piVar4 = param_1;
    *(int **)(in_ECX + 0xd8) = piVar4 + 1;
  }
  iVar2 = *(int *)(in_ECX + 0xd4);
  if ((iVar2 == 0) ||
     ((uint)(*(int *)(in_ECX + 0xdc) - iVar2 >> 2) <= (uint)(*(int *)(in_ECX + 0xd8) - iVar2 >> 2)))
  {
    Vec_InsertNDwords(*(undefined4 *)(in_ECX + 0xd8),1,&param_2);
    return 1;
  }
  piVar4 = *(int **)(in_ECX + 0xd8);
  *piVar4 = iVar5;
  *(int **)(in_ECX + 0xd8) = piVar4 + 1;
  return 1;
// ===== 006047b0 FUN_006047b0

/* AI guess (low): Flags_SetFromByte - packs bits from byte into flags */

void FUN_006047b0(undefined4 param_1,uint *param_2)

{
  undefined4 *in_ECX;
  uint uVar1;
  
  in_ECX[1] = in_ECX[1] & 0xfffffff0;
  *in_ECX = param_1;
  in_ECX[1] = in_ECX[1] ^ (in_ECX[1] ^ *param_2) & 1;
  uVar1 = (*param_2 ^ in_ECX[1]) & 2 ^ in_ECX[1];
  in_ECX[1] = uVar1;
  uVar1 = (*param_2 ^ uVar1) & 4 ^ uVar1;
  in_ECX[1] = uVar1;
  in_ECX[1] = (*param_2 ^ uVar1) & 8 ^ uVar1;
  return;
}



// ===== 006058e0 FUN_006058e0

/* AI guess (low): Obj_ResetCollection - resizes collection then resets count */

void FUN_006058e0(void)

{
  int iVar1;
  undefined4 uVar2;
  uint in_ECX;
  uint local_4;
  
  iVar1 = *(int *)(in_ECX + 0xe8);
  if (*(int *)(in_ECX + 0xe4) != iVar1) {
    local_4 = in_ECX & 0xffffff00;
    uVar2 = FUN_005d4320(iVar1,iVar1,*(int *)(in_ECX + 0xe4),local_4,local_4,local_4);
    *(undefined4 *)(in_ECX + 0xe8) = uVar2;
  }
  *(undefined4 *)(in_ECX + 0xf0) = 0;
  Pathfind_ResetLists();
  return;
}



// ===== 006067c0 FUN_006067c0

/* AI guess (low): Obj_InitFromParams - Sets fields and calls helpers */

void FUN_006067c0(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint in_ECX;
  uint local_4;
  
  iVar1 = *(int *)(in_ECX + 0xe8);
  if (*(int *)(in_ECX + 0xe4) != iVar1) {
    local_4 = in_ECX & 0xffffff00;
    uVar2 = FUN_005d4320(iVar1,iVar1,*(int *)(in_ECX + 0xe4),param_2,param_2,local_4);
    *(undefined4 *)(in_ECX + 0xe8) = uVar2;
  }
  *(undefined4 *)(in_ECX + 0xf0) = 0;
  *(undefined1 *)(in_ECX + 0x1a8) = (undefined1)param_2;
  State_CopyFrom(param_1);
  *(undefined4 *)(in_ECX + 0x1ac) = param_3;
  uVar2 = Hash_Combine5Fields(in_ECX + 0xf4);
  uVar3 = Hash_Combine5Fields(in_ECX + 0x114);
  FUN_00604530(uVar2,uVar3,*(undefined4 *)(param_1 + 0x68));
  return;
}



// ===== 00606860 FUN_00606860

/* AI guess (low): Queue_ResetAndFlush - resets counter, calls FUN_005d4320 and FUN_00603030 */

void FUN_00606860(void)

{
  int iVar1;
  undefined4 uVar2;
  uint in_ECX;
  uint local_4;
  
  iVar1 = *(int *)(in_ECX + 0xe8);
  if (*(int *)(in_ECX + 0xe4) != iVar1) {
    local_4 = in_ECX & 0xffffff00;
    uVar2 = FUN_005d4320(iVar1,iVar1,*(int *)(in_ECX + 0xe4),local_4,local_4,local_4);
    *(undefined4 *)(in_ECX + 0xe8) = uVar2;
  }
  *(undefined4 *)(in_ECX + 0xf0) = 0;
  Pathfind_ResetLists();
  return;
}



// ===== 00607640 FUN_00607640

/* AI guess (low): Obj_ResetIfChanged - reallocates buffer when sizes differ, resets counter */

void FUN_00607640(void)

{
  int iVar1;
  undefined4 uVar2;
  uint in_ECX;
  uint local_4;
  
  iVar1 = *(int *)(in_ECX + 0xe8);
  if (*(int *)(in_ECX + 0xe4) != iVar1) {
    local_4 = in_ECX & 0xffffff00;
    uVar2 = FUN_005d4320(iVar1,iVar1,*(int *)(in_ECX + 0xe4),local_4,local_4,local_4);
    *(undefined4 *)(in_ECX + 0xe8) = uVar2;
  }
  *(undefined4 *)(in_ECX + 0xf0) = 0;
  Pathfind_ResetLists();
  return;
}



// ===== 006080b0 FUN_006080b0

/* AI guess (low): AI_ProcessPathRequest - Path request setup with state flags and helper calls */

int FUN_006080b0(int param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int in_ECX;
  undefined4 *puVar7;
  undefined4 local_38;
  undefined1 auStack_2c [4];
  int iStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined1 auStack_1c [4];
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e40030;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar2 = *(int *)(in_ECX + 0xe8);
  if (*(int *)(in_ECX + 0xe4) != iVar2) {
    local_38 = local_38 & 0xffffff00;
    uVar4 = FUN_005d4320(iVar2,iVar2,*(int *)(in_ECX + 0xe4),param_2,param_2,local_38,
                         DAT_01106d90 ^ (uint)(auStack_2c + -0x1c));
    *(undefined4 *)(in_ECX + 0xe8) = uVar4;
  }
  piVar1 = (int *)(in_ECX + 0xf4);
  *(undefined4 *)(in_ECX + 0xf0) = 0;
  *(undefined1 *)(in_ECX + 0x1a8) = (undefined1)param_2;
  State_CopyFrom(param_1);
  *(undefined4 *)(in_ECX + 0x1ac) = param_3;
  Obj_ResetBuffers();
  if ((*(char *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x16) == '\0') &&
     (cVar3 = AIMap_PositionInfo_Dtor(param_1,param_1 + 0x20,param_1 + 0x78), cVar3 != '\0')) {
    iStack_28 = 0;
    uStack_24 = 0;
    uStack_20 = 0;
    uStack_4 = 0;
    param_2 = Hash_Combine5Fields(piVar1);
    FUN_005ec640(&param_2);
    param_2 = Hash_Combine5Fields(in_ECX + 0x114);
    FUN_005ec640(&param_2);
    Bounds_ComputeFromList(auStack_2c);
    if (iStack_28 != 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(iStack_28,DAT_011e86d8);
    }
    iVar5 = 1;
  }
  else {
    uVar4 = Hash_Combine5Fields(piVar1);
    iVar2 = in_ECX + 0x114;
    param_3 = Hash_Combine5Fields(iVar2);
    iVar5 = *piVar1;
    if ((iVar5 == 1) || ((iVar5 == 4 || (iVar5 == 3)))) {
      iVar5 = 1;
    }
    else {
      iVar5 = 0;
    }
    param_2 = *(int *)(in_ECX + 0xf8) * 0x40 +
              *(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x30 + iVar5 * 8);
    iVar5 = FUN_00604530(uVar4,param_3,*(undefined4 *)(param_1 + 0x68));
    if (((iVar5 == -1) && (*(char *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x16) == '\0')) &&
       ((*(byte *)(in_ECX + 0x168) & 1) != 0)) {
      param_3 = *(undefined4 *)(param_1 + 0x6c);
      cVar3 = FUN_005e57d0(piVar1,iVar2,param_3,0);
      if (cVar3 == '\0') {
// ===== 006083a0 FUN_006083a0

/* AI guess (low): Wrap_Unk00608d60 - single call wrapper */

void FUN_006083a0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_00608d60(param_1,param_3,param_4);
  return;
}



// ===== 006083c0 FUN_006083c0

/* AI guess (low): Wrap_Call_00608e70 - Thin wrapper around one helper */

void FUN_006083c0(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = 3;
  do {
    FUN_00608e70(param_1);
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}



// ===== 00608470 FUN_00608470

/* AI guess (low): Cmp_EqualTriplet - Compares three dwords against offset block */

uint FUN_00608470(int param_1)

{
  uint uVar1;
  int *in_ECX;
  
  uVar1 = 0;
  param_1 = param_1 - (int)in_ECX;
  do {
    if (*in_ECX != *(int *)(param_1 + (int)in_ECX)) {
      return CONCAT31((int3)(uVar1 >> 8),1);
    }
    uVar1 = uVar1 + 1;
    in_ECX = in_ECX + 1;
  } while ((int)uVar1 < 3);
  return uVar1 & 0xffffff00;
}



// ===== 006084b0 FUN_006084b0

/* AI guess (low): Render_DrawTileGlyph - looks up tile table, draws glyph at position */

void FUN_006084b0(int *param_1)

{
  float fVar1;
  short sVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int local_18;
  int local_14;
  int local_10;
  float local_c;
  float local_8;
  float local_4;
  
  iVar6 = *param_1;
  if (((iVar6 == 1) || (iVar6 == 4)) || (iVar6 == 3)) {
    iVar6 = 1;
  }
  else {
    iVar6 = 0;
  }
  iVar4 = param_1[1] * 0x40 + *(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x30 + iVar6 * 8);
  sVar2 = *(short *)(*(int *)(iVar4 + 0x20) + param_1[2] * 2);
  iVar6 = param_1[3];
  fVar1 = *(float *)(iVar4 + 0xc);
  iVar7 = *(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x18);
  cVar3 = FUN_005fd010(0x10,0xff3,&DAT_01279e9c);
  if (cVar3 != '\0') {
    iVar5 = FUN_005fd6b0(0xff3,&DAT_01279e9c);
    Table_LookupPair8(iVar5,&local_18,&local_14);
    local_c = (float)local_18 * fVar1 + fVar1 * 0.5 + (float)param_1[5];
    local_4 = (float)param_1[7] + (float)local_14 * fVar1 + fVar1 * 0.5;
    local_8 = (float)(*(byte *)(sVar2 * 900 + iVar6 * 0x38 + iVar7 + 0x28 + iVar5) & 0x7f) *
              *(float *)(iVar4 + 0x10) + (float)param_1[6] + 0.0;
    iVar6 = 0;
    do {
      iVar7 = 0;
      do {
        FUN_00609050(iVar7,iVar6,&local_c,*param_1,local_10);
        iVar7 = iVar7 + 1;
      } while (iVar7 < 8);
      iVar6 = iVar6 + 1;
      local_10 = local_10 + 4;
    } while (iVar6 < 3);
  }
  return;
}



// ===== 00608700 FUN_00608700

/* AI guess (low): Draw_HighlightQuad - builds colored quad from grid cell and draws it */

void FUN_00608700(int *param_1,int param_2)

{
  float fVar1;
  float fVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  double dVar6;
  int local_80;
  int local_6c;
  int local_68;
  uint local_64;
  uint local_60;
  double local_5c;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  undefined1 local_3c [12];
  float local_30;
  float local_2c;
  float local_28;
  undefined4 local_24;
  undefined1 local_20 [20];
  float local_c;
  float local_8;
  float local_4;
  
  iVar5 = *param_1;
  if (((iVar5 == 1) || (iVar5 == 4)) || (iVar5 == 3)) {
    iVar5 = 1;
  }
  else {
    iVar5 = 0;
  }
  iVar5 = param_1[1] * 0x40 + *(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x30 + iVar5 * 8);
  if (*(short *)(*(short *)(*(int *)(iVar5 + 0x20) + param_1[2] * 2) * 900 +
                 *(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x18) + 4 + param_1[3] * 0x38) != 0) {
    uVar3 = FUN_005fd6b0(0xff3,&DAT_01279e9c);
    fVar1 = *(float *)(iVar5 + 0xc);
    iVar5 = *param_1;
    if (((iVar5 == 1) || (iVar5 == 4)) || (iVar5 == 3)) {
      iVar5 = 1;
    }
    else {
      iVar5 = 0;
    }
    fVar2 = *(float *)(iVar5 * 0x5c + 0x40 + **(int **)(DAT_01279d80 + 0x3c0));
    Bounds_ResetMinMax();
    FUN_005da4a0(param_1[2],param_1[3],uVar3,local_20);
    iVar5 = *param_1;
    local_4c = fVar1 * 0.5;
    local_54 = local_c + local_4c;
    local_4c = local_4 + local_4c;
    if (((iVar5 == 1) || (iVar5 == 4)) || (iVar5 == 3)) {
      iVar5 = 1;
    }
    else {
      iVar5 = 0;
    }
    local_50 = *(float *)(iVar5 * 0x5c + 0x50 + **(int **)(DAT_01279d80 + 0x3c0)) * 0.5 + local_8;
    local_5c = (double)fVar2 * 0.5;
    local_2c = (float)((double)local_50 - local_5c);
    local_24 = 0xffc8c8c8;
    local_30 = local_54;
    local_28 = local_4c;
    Vector_PushBack16(&local_30);
    local_2c = (float)((double)local_50 + local_5c);
    Vector_PushBack16(&local_30);
    local_80 = 0;
    do {
      if (local_80 == 0) {
        dVar6 = (double)local_50 - local_5c;
LAB_00608918:
// ===== 00608cd0 FUN_00608cd0

/* AI guess (low): Angle_GetPhaseConstant - returns constant chosen by state index 0 to 2 */

void FUN_00608cd0(undefined4 *param_1)

{
  int iVar1;
  int *in_ECX;
  
  iVar1 = *in_ECX;
  if (iVar1 == 0) {
    *param_1 = 0x3f860a92;
    return;
  }
  if (iVar1 == 1) {
    *param_1 = 0;
    return;
  }
  if (iVar1 == 2) {
    *param_1 = 0xbf860a92;
    return;
  }
  *param_1 = 0;
  return;
}



// ===== 00608d20 FUN_00608d20

/* AI guess (low): Wrap_Unk00608c40 - single call wrapper with dereferenced argument */

void FUN_00608d20(undefined4 *param_1)

{
  param_1 = (undefined4 *)*param_1;
  Angle_QuantizeDirection(&param_1);
  return;
}



// ===== 00608d60 FUN_00608d60

/* AI guess (low): Unk_CompareUintPair - Compares two uint pairs and char flag */

uint FUN_00608d60(char param_1,uint *param_2,uint *param_3)

{
  uint uVar1;
  uint *in_ECX;
  
  uVar1 = (0xf << (param_1 * '\x04' & 0x1fU) & *in_ECX) >> (param_1 * '\x04' & 0x1fU);
  if (param_2 != (uint *)0x0) {
    *param_2 = uVar1 >> 2 & 1;
  }
  if (param_3 != (uint *)0x0) {
    *param_3 = uVar1 >> 3 & 1;
  }
  return uVar1 & 3;
}



// ===== 00608e70 FUN_00608e70

/* AI guess (low): Wrap_CallVf1C - single virtual call */

void FUN_00608e70(int *param_1)

{
  (**(code **)(*param_1 + 0x1c))();
  return;
}



// ===== 00608e90 FUN_00608e90

/* AI guess (low): Wrap_VtblCall18b - vtable slot 0x18 call, no arguments */

void FUN_00608e90(int *param_1)

{
  (**(code **)(*param_1 + 0x18))();
  return;
}



// ===== 00609050 FUN_00609050

/* AI guess (low): Unk_SubmitWithFloats - Float data forwarded to two helpers */

void FUN_00609050(undefined4 param_1,uint param_2,float *param_3,int param_4,uint *param_5)

{
  float *pfVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  byte bVar6;
  float10 fVar7;
  float local_64;
  float local_60;
  float local_5c;
  undefined4 local_58;
  uint local_54;
  undefined4 local_50;
  float local_4c [2];
  double local_44;
  float local_3c;
  float local_38;
  float local_34;
  undefined4 local_30;
  float local_2c;
  float local_28;
  undefined4 local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  local_54 = param_2;
  local_58 = param_1;
  Angle_FromEnumRadians(&local_64);
  FUN_00608cd0(&local_50);
  iVar2 = param_4;
  pfVar1 = param_3;
  if (((param_4 == 1) || (param_4 == 4)) || (param_4 == 3)) {
    iVar3 = 1;
  }
  else {
    iVar3 = 0;
  }
  local_2c = local_64;
  local_20 = local_64 + 1.5707964;
  local_28 = *(float *)(iVar3 * 0x5c + 0x4c + **(int **)(DAT_01279d80 + 0x3c0)) * 8.0;
  local_30 = local_50;
  if (((param_4 == 1) || (param_4 == 4)) || (param_4 == 3)) {
    iVar3 = 1;
  }
  else {
    iVar3 = 0;
  }
  local_24 = local_50;
  local_64 = local_20 - 3.1415927;
  local_1c = *(float *)(iVar3 * 0x5c + 0x4c + **(int **)(DAT_01279d80 + 0x3c0)) * 0.5;
  param_2 = param_2 & 0xffff0000;
  local_4c[0] = 0.0;
  local_4c[1] = 0.0;
  iVar3 = 0;
  do {
    if (((iVar2 == 1) || (iVar2 == 4)) || (iVar2 == 3)) {
      iVar4 = 1;
    }
    else {
      iVar4 = 0;
    }
    local_60 = *(float *)(iVar4 * 0x5c + 0x50 + **(int **)(DAT_01279d80 + 0x3c0));
    if (iVar3 == 1) {
      if (((iVar2 == 1) || (iVar2 == 4)) || (iVar2 == 3)) {
        iVar4 = 1;
      }
      else {
        iVar4 = 0;
// ===== 0060a250 FUN_0060a250

/* AI guess (low): Obj_SetIdAndInit - Stores argument into object and calls init helper */

void FUN_0060a250(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = param_1;
  CriticalSection_LockWithTrace();
  return;
}



// ===== 0060a270 FUN_0060a270

/* AI guess (low): Tls_CallWithContext - Reads TLS value then calls helper with fixed flag */

void FUN_0060a270(int param_1)

{
  TlsGetValue(DAT_0195b754);
  Pool_FreeBlock(param_1,*(undefined2 *)(param_1 + 4),0x16);
  return;
}



// ===== 0060a9f0 FUN_0060a9f0

/* AI guess (low): Xform_InitFromSource - Copies source fields, sets identity defaults */

void FUN_0060a9f0(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  uVar1 = *(undefined4 *)(param_2 + 0x24);
  uVar2 = *(undefined4 *)(param_2 + 0x28);
  uVar3 = *(undefined4 *)(param_2 + 0x2c);
  Matrix3x3_ToQuaternion(param_2);
  *param_1 = uVar1;
  param_1[1] = uVar2;
  param_1[2] = uVar3;
  param_1[3] = 0;
  param_1[4] = local_20;
  param_1[5] = local_1c;
  param_1[6] = local_18;
  param_1[7] = local_14;
  param_1[8] = 0x3f800000;
  param_1[9] = 0x3f800000;
  param_1[10] = 0x3f800000;
  param_1[0xb] = 0;
  return;
}



// ===== 0060bba0 FUN_0060bba0

/* AI guess (low): Obj_GetFloat70 - returns float at +0x70 */

float10 FUN_0060bba0(void)

{
  int in_ECX;
  
  return (float10)*(float *)(in_ECX + 0x70);
}



// ===== 0060bdf0 FUN_0060bdf0

/* AI guess (low): Wrap_ReleaseMember0xB0 - calls FUN_00611d40 on member +0xb0 */

void FUN_0060bdf0(void)

{
  int in_ECX;
  
  FUN_00611d40(*(undefined4 *)(in_ECX + 0xb0));
  return;
}



// ===== 0060be00 FUN_0060be00

/* AI guess (low): Buf_GetEndPtr - returns base pointer plus byte offset */

int FUN_0060be00(void)

{
  int in_ECX;
  
  return (int)*(char *)(*(int *)(in_ECX + 0xb0) + 0x10) + *(int *)(in_ECX + 0xb0);
}



// ===== 0060be10 FUN_0060be10

/* AI guess (low): Math_SqrtScaledByTable - sqrt times table entry */

float10 FUN_0060be10(int param_1)

{
  int in_ECX;
  float10 fVar1;
  
  fVar1 = (float10)_CIsqrt();
  return (float10)((float)fVar1 * *(float *)(param_1 * 0x60 + 0x10 + *(int *)(in_ECX + 0x60)));
}



// ===== 0060c190 FUN_0060c190

/* AI guess (low): AIMap_SetNodeEntry - sets flag and two shorts in table entry */

void FUN_0060c190(int param_1,undefined2 param_2,undefined2 param_3)

{
  int in_ECX;
  
  *(undefined1 *)(param_1 * 0x40 + 0x20 + *(int *)(in_ECX + 8)) = 1;
  *(uint *)(param_1 * 0x40 + 0x24 + *(int *)(in_ECX + 8)) = CONCAT22(param_3,param_2);
  return;
}



// ===== 0060c200 FUN_0060c200

/* AI guess (low): Unk_Leaf_0060c200 - Small leaf, no callees or strings */

void FUN_0060c200(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  int in_ECX;
  
  puVar1 = (undefined4 *)(param_1 * 0x40 + *(int *)(in_ECX + 8));
  *puVar1 = *param_2;
  puVar1[1] = param_2[1];
  puVar1[2] = param_2[2];
  puVar1[3] = param_2[3];
  puVar1[4] = *param_3;
  puVar1[5] = param_3[1];
  puVar1[6] = param_3[2];
  puVar1[7] = param_3[3];
  return;
}



// ===== 0060c280 FUN_0060c280

/* AI guess (low): Table_HasEntry - returns nonzero flag from table */

undefined4 FUN_0060c280(int param_1)

{
  int in_ECX;
  
  return CONCAT31((int3)((uint)(param_1 * 0x80) >> 8),
                  *(int *)(param_1 * 0x80 + 0x60 + *(int *)(in_ECX + 0x10)) != 0);
}



// ===== 0060c490 FUN_0060c490

/* AI guess (low): Table_ReleaseEntry80 - Calls helper on table entry at stride 0x80 */

void FUN_0060c490(int param_1)

{
  int in_ECX;
  
  FUN_00611d40(*(undefined4 *)(param_1 * 0x80 + 0x60 + *(int *)(in_ECX + 0x10)));
  return;
}



// ===== 0060d130 FUN_0060d130

/* AI guess (low): Widget_UpdateFromSource - Calls helpers then virtual 0x140 notify */

undefined4 FUN_0060d130(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  int in_ECX;
  
  piVar2 = *(int **)(in_ECX + 0xb0);
  iVar1 = *piVar2;
  TlsPool_AllocBlock(param_1,iVar1,in_ECX + 0x80,*(int *)(iVar1 + 0xc) == 0x1b);
  piVar2 = (int *)FUN_00611d40(piVar2);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x140))(param_1);
  }
  return param_1;
}



// ===== 0060d2e0 FUN_0060d2e0

/* AI guess (low): Unk_Off0x00_0060d2e0 - Initializes object state fields */

void FUN_0060d2e0(undefined4 *param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = *param_1;
  in_ECX[1] = param_1[1];
  in_ECX[2] = param_1[2];
  in_ECX[3] = param_1[3];
  in_ECX[4] = param_1[4];
  in_ECX[5] = param_1[5];
  in_ECX[8] = param_1[8];
  in_ECX[9] = param_1[9];
  in_ECX[10] = param_1[10];
  in_ECX[0xb] = param_1[0xb];
  in_ECX[0xc] = param_1[0xc];
  in_ECX[0xd] = param_1[0xd];
  in_ECX[0xe] = param_1[0xe];
  in_ECX[0xf] = param_1[0xf];
  in_ECX[0x10] = param_1[0x10];
  return;
}



// ===== 0060e0d0 FUN_0060e0d0

/* AI guess (low): Wrap_IterAdvance - tail-calls FUN_00480d20 */

void FUN_0060e0d0(void)

{
  Pool_ReleaseNodes();
  return;
}



// ===== 0060e590 FUN_0060e590

/* AI guess (low): Thunk_Unk_bbb660 - Forwards to FUN_00bbb660 only */

void FUN_0060e590(void)

{
  Sync_ResetEventAndEnter();
  return;
}



// ===== 0060e5b0 FUN_0060e5b0

/* AI guess (low): Thunk_00bbb6a0 - Forwards call to FUN_00bbb6a0 */

void FUN_0060e5b0(void)

{
  CriticalSection_ReleaseSignal();
  return;
}



// ===== 0060eaa0 FUN_0060eaa0

/* AI guess (low): Obj_LockCallUnlock - locks, virtual call on member, unlocks, returns flag */

bool FUN_0060eaa0(int param_1)

{
  Obj_RegisterChild(*(undefined4 *)(param_1 + 0x118));
  (**(code **)(**(int **)(param_1 + 0x118) + 0x38))(param_1 + 4);
  Class_RemoveListener(*(undefined4 *)(param_1 + 0x118));
  return *(int *)(param_1 + 0x10) != 0;
}



// ===== 0060ebf0 FUN_0060ebf0

/* AI guess (low): Tls_FormatAndSend - Reads TLS value then calls send helper */

void FUN_0060ebf0(int param_1)

{
  TlsGetValue(DAT_0195b754);
  Pool_FreeBlock(param_1,*(undefined2 *)(param_1 + 4),0x2d);
  return;
}



// ===== 006104f0 FUN_006104f0

/* AI guess (low): Unk_Alloc_006104f0 - Allocation with bad_alloc check, no other evidence */

void FUN_006104f0(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0xffffffff;
  return;
}



// ===== 006116b0 FUN_006116b0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Pose_QueryAndForward - zeroes outputs then calls virtual query */

void FUN_006116b0(undefined4 *param_1,undefined4 *param_2)

{
  int in_ECX;
  uint uVar1;
  
  if ((_DAT_01279324 & 1) == 0) {
    _DAT_01279324 = _DAT_01279324 | 1;
    DAT_01279318 = 0;
    DAT_0127931c = 0;
    DAT_01279320 = 0;
  }
  *param_1 = DAT_01279318;
  param_1[1] = DAT_0127931c;
  param_1[2] = DAT_01279320;
  if ((_DAT_01279324 & 1) == 0) {
    _DAT_01279324 = _DAT_01279324 | 1;
    DAT_01279318 = 0;
    DAT_0127931c = 0;
    DAT_01279320 = 0;
  }
  *param_2 = DAT_01279318;
  param_2[1] = DAT_0127931c;
  param_2[2] = DAT_01279320;
  uVar1 = *(uint *)(in_ECX + 0xa0) & 0xffff;
  if (((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 0xa0)) &&
     ((int *)(&DAT_011e8cf0)[uVar1 * 2] != (int *)0x0)) {
    (**(code **)(*(int *)(&DAT_011e8cf0)[uVar1 * 2] + 0x58))(param_1,param_2);
  }
  return;
}



// ===== 00611d40 FUN_00611d40

/* AI guess (low): Check_MatchTypeAndDispatch - type byte check then helper dispatch */

undefined4 FUN_00611d40(int param_1)

{
  char cVar1;
  char *pcVar2;
  undefined4 uVar3;
  undefined1 local_9;
  undefined1 local_8 [8];
  
  if (*(char *)(param_1 + 0x18) == '\x01') {
    pcVar2 = (char *)List_ContainsIntValue(&local_9,0);
    cVar1 = *pcVar2;
  }
  else {
    if (*(char *)(param_1 + 0x18) != '\x02') {
      return 0;
    }
    pcVar2 = (char *)List_ContainsIntValue(&param_1,0);
    cVar1 = *pcVar2;
  }
  if (cVar1 == '\0') {
    return 0;
  }
  Table_FindPairByKey(local_8,0);
  uVar3 = Table_LookupByKeyWord3();
  return uVar3;
}



// ===== 00611dc0 FUN_00611dc0

/* AI guess (low): Check_FatalOnNull_00611dc0 - Calls no-return helper on failure */

void FUN_00611dc0(void)

{
  int *in_ECX;
  
  if (in_ECX[2] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[2],DAT_011e86d8);
  }
  if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(*in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 00611eb0 FUN_00611eb0

/* AI guess (low): Obj_FreeIfNonNull - Frees owned pointer on fail path */

void FUN_00611eb0(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x88) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(*(int *)(in_ECX + 0x88),DAT_011e86d8);
  }
  if (*(int *)(in_ECX + 0x80) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(*(int *)(in_ECX + 0x80),DAT_011e86d8);
  }
  return;
}



// ===== 00614f80 FUN_00614f80

/* AI guess (low): Wrap_CallVirt44AfterInit - init helper then virtual call */

void FUN_00614f80(void)

{
  int in_ECX;
  
  FUN_00ac27d0();
                    /* WARNING: Could not recover jumptable at 0x00614f98. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)(in_ECX + 0xa0) + 0x44))();
  return;
}



// ===== 00614fa0 FUN_00614fa0

/* AI guess (low): Wrap_Flush_Vtbl48 - flush helper then virtual call slot 0x48 */

void FUN_00614fa0(void)

{
  int in_ECX;
  
  FUN_00ac27d0();
                    /* WARNING: Could not recover jumptable at 0x00614fb8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)(in_ECX + 0xa0) + 0x48))();
  return;
}



// ===== 00614fc0 FUN_00614fc0

/* AI guess (low): Class_ForwardVCall4c - calls unnamed then virtual slot 0x4c */

void FUN_00614fc0(void)

{
  int in_ECX;
  
  FUN_00ac27d0();
                    /* WARNING: Could not recover jumptable at 0x00614fd8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)(in_ECX + 0xa0) + 0x4c))();
  return;
}



// ===== 00614fe0 FUN_00614fe0

/* AI guess (low): Unk_Calls_ac27d0_00614fe0 - Calls helper for object update */

void FUN_00614fe0(void)

{
  int in_ECX;
  
  FUN_00ac27d0();
                    /* WARNING: Could not recover jumptable at 0x00614ff8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)(in_ECX + 0xa0) + 0x3c))();
  return;
}



// ===== 00615000 FUN_00615000

/* AI guess (low): Wrap_ForwardVcall_00615000 - calls helper then virtual slot on member */

void FUN_00615000(void)

{
  int in_ECX;
  
  FUN_00ac27d0();
                    /* WARNING: Could not recover jumptable at 0x00615018. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)(in_ECX + 0xa0) + 0x40))();
  return;
}



// ===== 006158b0 FUN_006158b0

/* AI guess (low): Class_FreeMemberIfSet - Frees member via FUN_00466680 */

void FUN_006158b0(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(*in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 00617b40 FUN_00617b40

/* AI guess (low): Mem_FreeTaggedBlock - Frees block with tag via TLS allocator, size from header */

void FUN_00617b40(int param_1)

{
  TlsGetValue(DAT_0195b754);
  Pool_FreeBlock(param_1,*(undefined2 *)(param_1 + 4),0x13);
  return;
}



// ===== 006182c0 FUN_006182c0

/* AI guess (low): Dtor_ReleaseOptionalField - Releases optional field then calls base cleanup */

void FUN_006182c0(void)

{
  int in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e409e8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_4 = 0;
  if (*(int *)(in_ECX + 0x18) != 0) {
    Obj_DecrementRefAndRelease(DAT_01106d90 ^ (uint)(auStack_e + -6));
  }
  local_4 = 0xffffffff;
  Pool_ReleaseSlotLocked();
  ExceptionList = local_c;
  return;
}



// ===== 00618400 FUN_00618400

/* AI guess (low): List_RelinkNodeBeforeSentinelB - unlinks node and reinserts using ECX sentinel */

void FUN_00618400(int *param_1)

{
  int iVar1;
  int *piVar2;
  int in_ECX;
  
  iVar1 = *param_1;
  *param_1 = *(int *)(iVar1 + 8);
  if (*(char *)(*(int *)(iVar1 + 8) + 0x21) == '\0') {
    *(int **)(*(int *)(iVar1 + 8) + 4) = param_1;
  }
  *(int *)(iVar1 + 4) = param_1[1];
  if (param_1 == *(int **)(*(int *)(in_ECX + 4) + 4)) {
    *(int *)(*(int *)(in_ECX + 4) + 4) = iVar1;
    *(int **)(iVar1 + 8) = param_1;
    param_1[1] = iVar1;
    return;
  }
  piVar2 = (int *)param_1[1];
  if (param_1 == (int *)piVar2[2]) {
    piVar2[2] = iVar1;
    *(int **)(iVar1 + 8) = param_1;
    param_1[1] = iVar1;
    return;
  }
  *piVar2 = iVar1;
  *(int **)(iVar1 + 8) = param_1;
  param_1[1] = iVar1;
  return;
}



// ===== 00618820 FUN_00618820

/* AI guess (low): Wrap_Unk_618530 - calls one unnamed function */

void FUN_00618820(void)

{
  Tree_IterAdvanceAlt();
  return;
}



// ===== 006188a0 FUN_006188a0

/* AI guess (low): Thunk_ForwardF - single tail call to FUN_006185d0 */

void FUN_006188a0(void)

{
  RbTree_IteratorStepNextB();
  return;
}



// ===== 00618ae0 FUN_00618ae0

/* AI guess (low): Obj_ClearSubHandleFlag - Releases sub-handle when flags set */

void FUN_00618ae0(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x1d) != '\0') {
    if (*(char *)(in_ECX + 0x1f) != '\0') {
      uVar1 = Table_LookupByKeyWord3();
      Handles_UnregisterObject(uVar1);
    }
    *(undefined1 *)(in_ECX + 0x1d) = 0;
  }
  return;
}



// ===== 00618b20 FUN_00618b20

/* AI guess (low): Obj_ReleaseOptionalHandle - if flag set, releases handle via FUN_00bbb720 */

void FUN_00618b20(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x1c) != '\0') {
    if (*(char *)(in_ECX + 0x1f) != '\0') {
      uVar1 = Table_LookupByKeyWord3();
      Handles_UnregisterObject(uVar1);
    }
    *(undefined1 *)(in_ECX + 0x1c) = 0;
  }
  return;
}



// ===== 00618c00 FUN_00618c00

/* AI guess (low): Wrap_CallUnk618530 - forwards call to one helper */

void FUN_00618c00(void)

{
  Tree_IterAdvanceAlt();
  return;
}



// ===== 00618c40 FUN_00618c40

/* AI guess (low): Thunk_006185d0 - Forwards call to FUN_006185d0 */

void FUN_00618c40(void)

{
  RbTree_IteratorStepNextB();
  return;
}



// ===== 00618d80 FUN_00618d80

/* AI guess (low): Wrap_TreeIterAdvance - forwards to 00618530 */

void FUN_00618d80(void)

{
  Tree_IterAdvanceAlt();
  return;
}



// ===== 00619280 FUN_00619280

/* AI guess (low): Tree_LockedFindIterator_00619280 - locks critical section and finds tree iterator
    */

void FUN_00619280(int param_1,uint *param_2)

{
  int iVar1;
  int *in_ECX;
  
  in_ECX[1] = 0;
  *in_ECX = param_1;
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0xc));
  iVar1 = Tree_LowerBoundKey(param_2);
  if (iVar1 != *(int *)(param_1 + 4)) {
    if ((*(uint *)(iVar1 + 0x14) <= param_2[1]) &&
       ((*(uint *)(iVar1 + 0x14) < param_2[1] || (*(uint *)(iVar1 + 0x10) <= *param_2)))) {
      in_ECX[1] = iVar1;
      return;
    }
  }
  in_ECX[1] = *(int *)(param_1 + 4);
  return;
}



// ===== 00619690 FUN_00619690

/* AI guess (low): Registry_LookupLocked - Locked lookup, out_of_range on miss */

void FUN_00619690(int param_1)

{
  int *piVar1;
  char cVar2;
  int *piVar3;
  undefined4 *puVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  undefined1 auStackY_b4 [128];
  undefined1 local_18 [4];
  int local_14;
  int *local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  iVar7 = DAT_01279fb0;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e40aa8;
  local_c = ExceptionList;
  uVar5 = DAT_01106d90 ^ (uint)(auStackY_b4 + 0x8c);
  ExceptionList = &local_c;
  local_14 = DAT_01279fb0;
  EnterCriticalSection((LPCRITICAL_SECTION)(DAT_01279fb0 + 0xc));
  piVar6 = (int *)**(int **)(iVar7 + 4);
  local_4 = 0;
  local_10 = piVar6;
  if (piVar6 != *(int **)(iVar7 + 4)) {
    do {
      piVar3 = (int *)piVar6[6];
      if (piVar3[3] < 2) {
        if ((piVar3[2] == 0) || (*(int *)(piVar3[2] + 0x34) == param_1)) {
          FUN_0062dfb0(*piVar3,uVar5);
          Node_VisitRecursive(*piVar3);
          piVar6 = (int *)std::out_of_range::ctor_dtor(local_18,piVar6);
          puVar4 = (undefined4 *)*piVar3;
          piVar6 = (int *)*piVar6;
          local_10 = piVar6;
          if ((*(short *)(puVar4 + 1) != 0) &&
             (*(short *)((int)puVar4 + 6) = *(short *)((int)puVar4 + 6) + -1,
             *(short *)((int)puVar4 + 6) == 0)) {
            (**(code **)*puVar4)(1);
          }
          puVar4 = (undefined4 *)piVar3[1];
          if (((puVar4 != (undefined4 *)0x0) && (*(short *)(puVar4 + 1) != 0)) &&
             (*(short *)((int)puVar4 + 6) = *(short *)((int)puVar4 + 6) + -1,
             *(short *)((int)puVar4 + 6) == 0)) {
            (**(code **)*puVar4)(1);
          }
          piVar1 = piVar3 + 3;
          *piVar1 = *piVar1 + -1;
          if (*piVar1 == 0) {
            if ((undefined4 *)piVar3[2] != (undefined4 *)0x0) {
              (*(code *)**(undefined4 **)piVar3[2])(1);
            }
                    /* WARNING: Subroutine does not return */
            Mem_FreeOrRelease(piVar3,DAT_011e86d8);
          }
        }
        else {
          Tree_IterAdvanceAlt();
          iVar7 = local_14;
          piVar6 = local_10;
        }
      }
      else if (*(char *)((int)piVar6 + 0x21) == '\0') {
        local_10 = (int *)piVar6[2];
        if (*(char *)((int)local_10 + 0x21) == '\0') {
          cVar2 = *(char *)(*local_10 + 0x21);
          piVar6 = (int *)*local_10;
          while (cVar2 == '\0') {
            cVar2 = *(char *)(*piVar6 + 0x21);
            local_10 = piVar6;
            piVar6 = (int *)*piVar6;
          }
// ===== 00619d70 FUN_00619d70

/* AI guess (low): Map_LookupValueOffset18 - Finds tree node by key pair, returns value offset */

int FUN_00619d70(uint *param_1)

{
  uint *puVar1;
  int iVar2;
  int *piVar3;
  int in_ECX;
  uint local_10;
  uint local_c;
  undefined4 local_8;
  
  puVar1 = param_1;
  iVar2 = Tree_LowerBoundKey(param_1);
  if ((iVar2 == *(int *)(in_ECX + 4)) ||
     ((puVar1[1] <= *(uint *)(iVar2 + 0x14) &&
      ((puVar1[1] < *(uint *)(iVar2 + 0x14) || (*puVar1 < *(uint *)(iVar2 + 0x10))))))) {
    local_10 = *puVar1;
    local_c = puVar1[1];
    local_8 = 0;
    piVar3 = (int *)Tree_InsertUnique(&param_1,iVar2,&local_10);
    iVar2 = *piVar3;
  }
  return iVar2 + 0x18;
}



// ===== 0061a320 FUN_0061a320

/* AI guess (low): Wrap_ForwardA4d860 - Single forwarding call to helper */

void FUN_0061a320(void)

{
  Pool_AllocZero0x80();
  return;
}



// ===== 0061a4e0 FUN_0061a4e0

/* AI guess (low): TlsBuffer_Free - frees TLS-tagged buffer when allocated */

void FUN_0061a4e0(void)

{
  int iVar1;
  undefined4 *in_ECX;
  
  iVar1 = in_ECX[2];
  if (-1 < iVar1) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(*in_ECX,iVar1 * 4,0x15);
  }
  return;
}



// ===== 0061c580 FUN_0061c580

/* AI guess (low): Unk_RecurseChildren - Recursive node walker */

void FUN_0061c580(undefined4 *param_1)

{
  undefined4 uVar1;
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
  undefined4 *in_ECX;
  
  uVar1 = param_1[7];
  uVar2 = param_1[1];
  uVar3 = param_1[2];
  uVar4 = param_1[3];
  uVar5 = param_1[4];
  uVar6 = param_1[5];
  uVar7 = param_1[6];
  uVar8 = param_1[8];
  uVar9 = param_1[9];
  uVar10 = param_1[10];
  uVar11 = param_1[0xb];
  uVar12 = param_1[0xc];
  uVar13 = param_1[0xd];
  uVar14 = param_1[0xe];
  uVar15 = param_1[0xf];
  *in_ECX = *param_1;
  in_ECX[1] = uVar2;
  in_ECX[2] = uVar3;
  in_ECX[3] = uVar4;
  in_ECX[7] = uVar1;
  in_ECX[4] = uVar5;
  in_ECX[5] = uVar6;
  in_ECX[6] = uVar7;
  in_ECX[8] = uVar8;
  in_ECX[9] = uVar9;
  in_ECX[10] = uVar10;
  in_ECX[0xb] = uVar11;
  in_ECX[0xc] = uVar12;
  in_ECX[0xd] = uVar13;
  in_ECX[0xe] = uVar14;
  in_ECX[0xf] = uVar15;
  return;
}



// ===== 0061cc80 FUN_0061cc80

/* AI guess (low): Wrap_Forward_a4dbe0 - Forwards to FUN_00a4dbe0 */

void FUN_0061cc80(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  uint uVar4;
  
  iVar1 = *(int *)(in_ECX + 8);
  iVar3 = *(int *)(iVar1 + 4) + 1;
  uVar4 = *(uint *)(iVar1 + 8) & 0x3fffffff;
  if ((int)uVar4 < iVar3) {
    iVar2 = uVar4 * 2;
    if (iVar3 < iVar2) {
      iVar3 = iVar2;
    }
    Buffer_ReallocWithCopy(iVar1,iVar3,1);
  }
  *(undefined1 *)((*(int **)(in_ECX + 8))[1] + **(int **)(in_ECX + 8)) = 0;
  return;
}



// ===== 0061df40 FUN_0061df40

/* AI guess (low): State_SetKeyedFlag - Computes packed key, sets state if changed */

void FUN_0061df40(int param_1,int param_2)

{
  int in_ECX;
  uint uVar1;
  
  uVar1 = (((uint)*(ushort *)(*(int *)(in_ECX + 0xd8) + 0x10) << 6 |
           *(uint *)(*(int *)(in_ECX + 0x104) + param_2 * 4)) << 5 |
          *(uint *)(*(int *)(in_ECX + 0xfc) + param_2 * 4)) << 5 | *(uint *)(in_ECX + 0x110);
  if (((*(char *)(param_1 + 0xa8) == '\x06') || (*(short *)(param_1 + 0x2a) != 4)) ||
     (*(uint *)(param_1 + 0x2c) != uVar1)) {
    FUN_00ab2c00(1,1,0);
    *(undefined2 *)(param_1 + 0x2a) = 4;
    *(uint *)(param_1 + 0x2c) = uVar1;
    if (*(int *)(param_1 + 8) != 0) {
      Physics_UpdateEntityFilter(param_1,0,1);
    }
  }
  return;
}



// ===== 0061e020 FUN_0061e020

/* AI guess (low): Unk_Calls_ab2c00_0061e020 - Updates object from two helper calls */

void FUN_0061e020(int param_1)

{
  int in_ECX;
  uint uVar1;
  
  uVar1 = (uint)*(ushort *)(*(int *)(in_ECX + 0xd8) + 0x10) << 0x10 | *(uint *)(in_ECX + 0x10c);
  if (((*(char *)(param_1 + 0xa8) != '\x06') || (*(short *)(param_1 + 0x2a) != 2)) ||
     (*(uint *)(param_1 + 0x2c) != uVar1)) {
    FUN_00ab2c00(6,1,0);
    *(undefined2 *)(param_1 + 0x2a) = 2;
    *(uint *)(param_1 + 0x2c) = uVar1;
    if (*(int *)(param_1 + 8) != 0) {
      Physics_UpdateEntityFilter(param_1,0,1);
    }
  }
  return;
}



// ===== 0061e1f0 FUN_0061e1f0

/* AI guess (low): Unk_FloatTable_0061e1f0 - Float routine with table lookups */

void FUN_0061e1f0(float *param_1,int param_2)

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
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  uint uVar38;
  int iVar39;
  int in_ECX;
  int iVar40;
  int iVar41;
  int iVar42;
  double dVar43;
  double dVar44;
  double dVar45;
  double dVar46;
  double dVar47;
  int local_98;
  int iStack_94;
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
  double local_30;
  double local_28;
  double local_20;
  double local_18;
  
  iStack_94 = (int)((ulonglong)
                    *(undefined8 *)
                     (&DAT_011e8cf0 + (*(uint *)(*(int *)(in_ECX + 0xd8) + 0x14) & 0xffff) * 2) >>
                   0x20);
  if (iStack_94 == *(int *)(*(int *)(in_ECX + 0xd8) + 0x14)) {
    local_98 = (int)*(undefined8 *)
                     (&DAT_011e8cf0 + (*(uint *)(*(int *)(in_ECX + 0xd8) + 0x14) & 0xffff) * 2);
// ===== 006205d0 FUN_006205d0

/* AI guess (low): Class_TlsFreeBlock30 - TlsGetValue then frees block of 0x30 stride */

void FUN_006205d0(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  
  uVar1 = in_ECX[2];
  if (-1 < (int)uVar1) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(*in_ECX,(uVar1 & 0x3fffffff) * 0x30,0x15);
  }
  return;
}



// ===== 006217e0 FUN_006217e0

/* AI guess (low): Class_RefreshChildrenState - refreshes child lists and state flags */

void FUN_006217e0(int param_1)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  uint uVar3;
  
  if (*(int *)(in_ECX + 0x1c) != 0) {
    if (param_1 != 0) {
      Sync_ResetEventAndEnter();
    }
    iVar1 = *(int *)(in_ECX + 0x118);
    if (iVar1 == 1) {
      iVar1 = *(int *)(in_ECX + 0x1c);
      iVar2 = 0;
      if (0 < *(int *)(*(int *)(iVar1 + 0x20) + 0x10)) {
        do {
          FUN_0061e020(*(undefined4 *)(*(int *)(iVar1 + 8) + iVar2 * 4));
          iVar1 = *(int *)(in_ECX + 0x1c);
          iVar2 = iVar2 + 1;
        } while (iVar2 < *(int *)(*(int *)(iVar1 + 0x20) + 0x10));
      }
    }
    else if (((iVar1 == 4) || (iVar1 == 3)) || (iVar1 == 2)) {
      iVar1 = *(int *)(in_ECX + 0x1c);
      iVar2 = 0;
      if (0 < *(int *)(*(int *)(iVar1 + 0x20) + 0x10)) {
        do {
          FUN_0061df40(*(undefined4 *)(*(int *)(iVar1 + 8) + iVar2 * 4),iVar2);
          iVar1 = *(int *)(in_ECX + 0x1c);
          iVar2 = iVar2 + 1;
        } while (iVar2 < *(int *)(*(int *)(iVar1 + 0x20) + 0x10));
      }
    }
    uVar3 = (uint)*(ushort *)(*(int *)(in_ECX + 0xd8) + 0x10) << 0x10 | *(uint *)(in_ECX + 0x110);
    if (*(int *)(in_ECX + 0x90) != 0) {
      *(uint *)(*(int *)(in_ECX + 0x90) + 0x2c) = uVar3;
      if (*(int *)(*(int *)(in_ECX + 0x90) + 8) != 0) {
        Phys_UpdatePhantomFilter(*(int *)(in_ECX + 0x90),1);
      }
    }
    if (*(int *)(in_ECX + 0x94) != 0) {
      *(uint *)(*(int *)(in_ECX + 0x94) + 0x2c) = uVar3;
      if (*(int *)(*(int *)(in_ECX + 0x94) + 8) != 0) {
        Phys_UpdatePhantomFilter(*(int *)(in_ECX + 0x94),1);
      }
    }
    if (param_1 != 0) {
      CriticalSection_ReleaseSignal();
    }
  }
  return;
}



// ===== 00621cd0 FUN_00621cd0

/* AI guess (low): Sim_ApplyStateTransition - Large state transition with resets and flags */

void FUN_00621cd0(int param_1,int param_2,char param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  uint uVar4;
  int iVar5;
  int local_c4 [8];
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined1 local_70 [84];
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00e40eb6;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  iVar5 = 0;
  if (*(int *)(in_ECX + 0x1c) == 0) goto LAB_00622214;
  if (param_2 == 1) {
    if (param_1 == 0) {
      if (param_3 != '\0') {
        FUN_00b44930();
        *(undefined1 *)(in_ECX + 0x68) = 0;
      }
      if (0 < *(int *)(*(int *)(*(int *)(in_ECX + 0x1c) + 0x20) + 0x10)) {
        do {
          FUN_0061e020();
          iVar5 = iVar5 + 1;
        } while (iVar5 < *(int *)(*(int *)(*(int *)(in_ECX + 0x1c) + 0x20) + 0x10));
      }
      goto LAB_00622214;
    }
    Sync_ResetEventAndEnter();
    local_14 = 0;
    if (param_3 != '\0') {
LAB_00622117:
      FUN_00b44930();
      *(undefined1 *)(in_ECX + 0x68) = 0;
    }
  }
  else {
    if (((param_2 != 4) && (param_2 != 3)) && (param_2 != 2)) goto LAB_00622214;
    *(undefined1 *)(in_ECX + 0x62) = 0;
    *(undefined4 *)(in_ECX + 0x70) = 0;
    *(undefined4 *)(in_ECX + 0x6c) = 0;
    *(undefined4 *)(in_ECX + 0x80) = 0;
    *(undefined4 *)(in_ECX + 0x88) = 0;
    *(undefined4 *)(in_ECX + 0x84) = 0x3f800000;
    *(undefined4 *)(in_ECX + 0x8c) = 0x3f800000;
    *(undefined1 *)(in_ECX + 0x60) = 1;
    *(undefined4 *)(in_ECX + 0x74) = 0;
    *(undefined4 *)(in_ECX + 0x78) = 0;
    Struct_CopyWithZeroTail(local_70);
    iVar5 = *(int *)(in_ECX + 0x1c);
    iVar3 = 0;
    if (0 < *(int *)(*(int *)(iVar5 + 0x20) + 0x10)) {
      do {
        iVar3 = iVar3 + 1;
      } while (iVar3 < *(int *)(*(int *)(iVar5 + 0x20) + 0x10));
    }
    if ((**(int **)(iVar5 + 8) == 0) || (iVar5 = *(int *)(**(int **)(iVar5 + 8) + 8), iVar5 == 0)) {
// ===== 006226b0 FUN_006226b0

/* AI guess (low): Unk_ComputeBoxMatrix - Large float math, no clear API evidence */

void FUN_006226b0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 char param_5)

{
  float fVar1;
  undefined4 uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  int *piVar7;
  float *pfVar8;
  int in_ECX;
  uint uVar9;
  int iVar10;
  int iVar11;
  undefined4 *puVar12;
  undefined1 auStack_242 [2];
  int local_240;
  int local_23c;
  int local_238;
  float local_210;
  float local_20c;
  float local_208;
  float local_204;
  float local_200;
  float local_1fc;
  float local_1f8;
  float local_1f4;
  float local_1f0;
  float local_1ec;
  float local_1e8;
  float local_1e4;
  float local_1c0;
  float local_1bc;
  float local_1b8;
  float local_1b4;
  float local_1b0;
  float local_1ac;
  float local_1a8;
  float local_1a4;
  float local_1a0;
  float local_19c;
  float local_198;
  float local_194;
  undefined4 local_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  float local_180;
  float local_17c;
  float local_178;
  float local_174;
  float local_170;
  float local_16c;
  float local_168;
  float local_164;
  float local_160;
  float local_15c;
  float local_158;
  float local_154;
  undefined4 local_150;
  undefined4 local_14c;
  undefined4 local_148;
  undefined4 local_144;
  undefined4 local_140;
  undefined4 local_13c;
  undefined4 local_138;
  undefined4 local_134;
  undefined4 local_130;
  undefined4 local_12c;
  undefined4 local_128;
  undefined4 local_124;
  float local_120;
  float local_11c;
  float local_118;
  float local_114;
// ===== 00623570 FUN_00623570

/* AI guess (low): Scene_UpdateItemsClamp - loops items, clamps values to zero through one */

void FUN_00623570(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  uint uVar3;
  float fVar4;
  undefined4 *local_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 *puStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  undefined4 uStack_18;
  
  iVar1 = *(int *)(in_ECX + 0x1c);
  local_44 = (undefined4 *)0x0;
  if (0 < *(int *)(*(int *)(iVar1 + 0x20) + 0x10)) {
    do {
      iVar1 = *(int *)(*(int *)(iVar1 + 8) + (int)local_44 * 4);
      uVar3 = (uint)*(ushort *)(*(int *)(in_ECX + 0xd8) + 0x10) << 0x10 | *(uint *)(in_ECX + 0x110);
      if (((*(char *)(iVar1 + 0xa8) == '\x06') || (*(short *)(iVar1 + 0x2a) != 4)) ||
         (*(uint *)(iVar1 + 0x2c) != uVar3)) {
        FUN_00ab2c00(1,1,0);
        *(undefined2 *)(iVar1 + 0x2a) = 4;
        *(uint *)(iVar1 + 0x2c) = uVar3;
        if (*(int *)(iVar1 + 8) != 0) {
          Physics_UpdateEntityFilter(iVar1,0,1);
        }
      }
      iVar1 = *(int *)(in_ECX + 0x1c);
      local_44 = (undefined4 *)((int)local_44 + 1);
    } while ((int)local_44 < *(int *)(*(int *)(iVar1 + 0x20) + 0x10));
  }
  iVar1 = *(int *)(in_ECX + 0x1c);
  iVar2 = 0;
  if (0 < *(int *)(*(int *)(iVar1 + 0x20) + 0x10)) {
    do {
      iVar1 = *(int *)(*(int *)(iVar1 + 8) + iVar2 * 4);
      fVar4 = *(float *)(iVar1 + 0x60);
      if (0.0 <= fVar4) {
        if (1.0 < fVar4) {
          fVar4 = 1.0;
        }
      }
      else {
        fVar4 = 0.0;
      }
      *(float *)(iVar1 + 0x60) = fVar4;
      iVar1 = *(int *)(in_ECX + 0x1c);
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(*(int *)(iVar1 + 0x20) + 0x10));
  }
  iVar1 = *(int *)(in_ECX + 0x1c);
  iVar2 = 0;
  local_44 = (undefined4 *)(iVar1 + 0x14);
  if (0 < *(int *)(*(int *)(iVar1 + 0x20) + 0x10)) {
    do {
      (**(code **)(*(int *)(*(int *)(*(int *)(iVar1 + 8) + iVar2 * 4) + 0xa0) + 0x20))(&local_40);
      if ((float)puStack_1c <= (float)puStack_30) {
        puStack_30 = puStack_1c;
      }
      if ((float)local_44 < (float)puStack_30) {
        puStack_30 = local_44;
      }
      local_40 = 0;
      uStack_3c = 0;
      uStack_38 = 0;
      uStack_34 = 0;
      uStack_2c = 0;
      uStack_28 = 0;
// ===== 00623ed0 FUN_00623ed0

/* WARNING: Removing unreachable block (ram,0x00623fc1) */
/* AI guess (low): Event_PushRecord - builds nine-dword record, calls helper */

void FUN_00623ed0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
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
  
  *(undefined1 *)(in_ECX + 0x61) = 1;
  if (*(char *)(in_ECX + 0xc) != '\0') {
    Table_LookupByKeyWord3();
    iVar1 = Handle_ResolveObject();
    local_40 = *(undefined4 *)(iVar1 + 0xc0);
    local_3c = *(undefined4 *)(iVar1 + 0xc4);
    local_38 = *(undefined4 *)(iVar1 + 200);
    local_34 = *(undefined4 *)(iVar1 + 0xcc);
    local_30 = *(undefined4 *)(iVar1 + 0xd0);
    local_2c = *(undefined4 *)(iVar1 + 0xd4);
    local_28 = *(undefined4 *)(iVar1 + 0xd8);
    local_24 = *(undefined4 *)(iVar1 + 0xdc);
    local_20 = *(undefined4 *)(iVar1 + 0xe0);
    local_1c = param_1;
    local_18 = param_2;
    local_14 = param_3;
    if ((DAT_01277a04 & 1) == 0) {
      DAT_01277a04 = DAT_01277a04 | 1;
      DAT_012779f8 = 0;
      DAT_012779fc = 0;
      DAT_01277a00 = 0;
    }
    FUN_006226b0(&local_40,&DAT_012779f8,&DAT_012779f8,0,0);
  }
  return;
}



// ===== 006283f0 FUN_006283f0

/* AI guess (low): Obj_CallIfHandleSet - calls helper only when handle field nonzero */

undefined1 FUN_006283f0(void)

{
  undefined1 uVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x8c) == 0) {
    return 0;
  }
  uVar1 = Class_HasActiveStateFlag();
  return uVar1;
}



// ===== 00628410 FUN_00628410

/* AI guess (low): Class_HasPendingSet - returns whether field at 0x8c is nonzero */

bool FUN_00628410(void)

{
  int in_ECX;
  
  return *(int *)(in_ECX + 0x8c) != 0;
}



// ===== 00629e10 FUN_00629e10

/* AI guess (low): Tls_ForwardToHelper - reads thread-local value, forwards to helper */

void FUN_00629e10(int param_1)

{
  TlsGetValue(DAT_0195b754);
  Pool_FreeBlock(param_1,*(undefined2 *)(param_1 + 4),0x32);
  return;
}



// ===== 00629eb0 FUN_00629eb0

/* AI guess (low): Tls_LogOrFree - gets TLS value then calls helper with count */

void FUN_00629eb0(int param_1)

{
  TlsGetValue(DAT_0195b754);
  Pool_FreeBlock(param_1,*(undefined2 *)(param_1 + 4),0x32);
  return;
}



// ===== 0062dfb0 FUN_0062dfb0

/* AI guess (low): Obj_GetValueAt08 - Returns dword at offset 8 */

undefined4 FUN_0062dfb0(int param_1)

{
  return *(undefined4 *)(param_1 + 8);
}



// ===== 0062e1f0 FUN_0062e1f0

/* AI guess (low): Node_VisitRecursive - recursive traversal over child nodes by type code */

void FUN_0062e1f0(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  std::bad_alloc::ctor_dtor(param_1,param_2,param_3);
  iVar1 = *(int *)(param_2 + 0xc);
  while( true ) {
    if (iVar1 == 10) {
      iVar3 = 0;
      iVar1 = (**(code **)(*(int *)(param_2 + 0x10) + 4))();
      if (0 < iVar1) {
        iVar1 = 0;
        do {
          FUN_0062e1f0(param_1,*(undefined4 *)(*(int *)(param_2 + 0x18) + iVar1),param_3);
          iVar3 = iVar3 + 1;
          iVar1 = iVar1 + 0x10;
          iVar2 = (**(code **)(*(int *)(param_2 + 0x10) + 4))();
        } while (iVar3 < iVar2);
      }
      return;
    }
    if (iVar1 != 0x1c) break;
    param_2 = *(int *)(param_2 + 0x14);
    std::bad_alloc::ctor_dtor(param_1,param_2,param_3);
    iVar1 = *(int *)(param_2 + 0xc);
  }
  return;
}



// ===== 0062e6d0 FUN_0062e6d0

/* AI guess (low): Wrap_CallWithValue_0062e6d0 - Stores argument in local, calls helper, returns
   first arg */

undefined4 FUN_0062e6d0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 local_8;
  undefined4 local_4;
  
  local_8 = param_3;
  local_4 = 0xffffffff;
  TlsPool_AllocBlock(param_1,param_2,&local_8,0);
  return param_1;
}



// ===== 0062eb10 FUN_0062eb10

/* AI guess (low): Wrap_Forward_65d700 - Forwards to FUN_0065d700 */

void FUN_0062eb10(undefined4 param_1)

{
  Bitstream_WriteBits(param_1,2);
  return;
}



// ===== 0062eb20 FUN_0062eb20

/* AI guess (low): Wrap_CallFlag3_0062eb20 - forwards to FUN_0065d700 with flag 3 */

void FUN_0062eb20(undefined4 param_1)

{
  Bitstream_WriteBits(param_1,3);
  return;
}



// ===== 0062eb30 FUN_0062eb30

/* AI guess (low): Wrap_ClearFieldDword - thin wrapper forwarding to buffer helper */

void FUN_0062eb30(undefined4 param_1)

{
  Bitstream_WriteBits(param_1,4);
  return;
}



// ===== 0062eb40 FUN_0062eb40

/* AI guess (low): Wrap_CallWithCode5 - Forwards constant 5 to helper */

void FUN_0062eb40(undefined4 param_1)

{
  Bitstream_WriteBits(param_1,5);
  return;
}



// ===== 0062eb50 FUN_0062eb50

/* AI guess (low): Wrap_CallD700A - Forwards call to helper */

void FUN_0062eb50(undefined4 param_1)

{
  Bitstream_WriteBits(param_1,6);
  return;
}



// ===== 0062eb60 FUN_0062eb60

/* AI guess (low): Wrap_Unk0065d700 - forwards to FUN_0065d700 with constant 7 */

void FUN_0062eb60(undefined4 param_1)

{
  Bitstream_WriteBits(param_1,7);
  return;
}



// ===== 0062ebb0 FUN_0062ebb0

/* AI guess (low): Wrap_Call65D700 - thin wrapper forwarding to FUN_0065d700 */

void FUN_0062ebb0(undefined4 param_1)

{
  Bitstream_WriteBits(param_1,0xc);
  return;
}



// ===== 0062ebf0 FUN_0062ebf0

/* AI guess (low): Wrap_CallD700B - Forwards call to helper */

void FUN_0062ebf0(undefined4 param_1)

{
  Bitstream_WriteBits(param_1,0x10);
  return;
}



// ===== 0062ecf0 FUN_0062ecf0

/* AI guess (low): Thunk_CallWith32 - Forwards with fixed argument 0x20 */

void FUN_0062ecf0(undefined4 param_1)

{
  FUN_0065d800(param_1,0x20);
  return;
}



// ===== 0062ed00 FUN_0062ed00

/* AI guess (low): Wrap_SetBits3F - forwards constant 0x3F to helper */

void FUN_0062ed00(undefined4 param_1)

{
  FUN_0065d800(param_1,0x3f);
  return;
}



// ===== 0062ed10 FUN_0062ed10

/* AI guess (low): Obj_InitZeroAndCall - zeroes field then calls init helper */

void FUN_0062ed10(undefined4 *param_1)

{
  *param_1 = 0;
  BitStream_ReadBitsChecked(param_1,2);
  return;
}



// ===== 0062ed50 FUN_0062ed50

/* AI guess (low): Init_ZeroAndWrap - zeroes field then forwards to helper */

void FUN_0062ed50(undefined4 *param_1)

{
  *param_1 = 0;
  BitStream_ReadBitsChecked(param_1,4);
  return;
}



// ===== 0062ed70 FUN_0062ed70

/* AI guess (low): Netlib_InitFieldWidth5 - zeroes field then init call with width five */

void FUN_0062ed70(undefined4 *param_1)

{
  *param_1 = 0;
  BitStream_ReadBitsChecked(param_1,5);
  return;
}



// ===== 0062ed90 FUN_0062ed90

/* AI guess (low): Ctor_SetNullType6 - Nulls pointer and calls helper with 6 */

void FUN_0062ed90(undefined4 *param_1)

{
  *param_1 = 0;
  BitStream_ReadBitsChecked(param_1,6);
  return;
}



// ===== 0062edb0 FUN_0062edb0

/* AI guess (low): Init_ZeroAndTypeTag7 - zeroes first dword, init with tag 7 */

void FUN_0062edb0(undefined4 *param_1)

{
  *param_1 = 0;
  BitStream_ReadBitsChecked(param_1,7);
  return;
}



// ===== 0062edd0 FUN_0062edd0

/* AI guess (low): Class_ZeroAndInit8 - Zeroes field then calls init helper with 8 */

void FUN_0062edd0(undefined4 *param_1)

{
  *param_1 = 0;
  BitStream_ReadBitsChecked(param_1,8);
  return;
}



// ===== 0062ee90 FUN_0062ee90

/* AI guess (low): Ctor_SetNullType14 - Nulls pointer and calls helper with 14 */

void FUN_0062ee90(undefined4 *param_1)

{
  *param_1 = 0;
  BitStream_ReadBitsChecked(param_1,0xe);
  return;
}



// ===== 0062f0f0 FUN_0062f0f0

/* AI guess (low): Netlib_InitFieldWidth63 - zeroes two fields then init call with width 63 */

void FUN_0062f0f0(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  BitReader_ReadBits64(param_1,0x3f);
  return;
}



// ===== 0062f110 FUN_0062f110

/* AI guess (low): Obj_InitAndSetup2 - Zeroes first field, calls two setup helpers with value 2 */

void FUN_0062f110(undefined4 *param_1)

{
  *param_1 = 0;
  BitStream_ReadBitsChecked(param_1,2);
  Obj_SubtractField14(2);
  return;
}



// ===== 0062f230 FUN_0062f230

/* AI guess (low): Obj_InitBitBuffer8 - zeroes field, calls two buffer init helpers */

void FUN_0062f230(undefined4 *param_1)

{
  *param_1 = 0;
  BitStream_ReadBitsChecked(param_1,8);
  Obj_SubtractField14(8);
  return;
}



// ===== 0062f720 FUN_0062f720

/* AI guess (low): Init_ZeroAndAllocate16 - Zeroes field, calls allocator with size 0x10 */

void FUN_0062f720(undefined4 *param_1)

{
  *param_1 = 0;
  BitStream_ReadBitsChecked(param_1,0x10);
  return;
}



// ===== 0062f740 FUN_0062f740

/* AI guess (low): Wrap_CallWithFlag20 - forwards call with constant 0x20 */

void FUN_0062f740(undefined4 param_1)

{
  FUN_0065d800(param_1,0x20);
  return;
}



// ===== 0062f770 FUN_0062f770

/* AI guess (low): Wrap_SetMode3 - single call to FUN_0065d700 with constant 3 */

void FUN_0062f770(undefined4 param_1)

{
  Bitstream_WriteBits(param_1,3);
  return;
}



// ===== 0062f780 FUN_0062f780

/* AI guess (low): Wrap_CallFlag3_0062f780 - forwards to FUN_0065d6a0 with flag 3 */

void FUN_0062f780(undefined4 param_1)

{
  BitStream_ReadBitsChecked(param_1,3);
  return;
}



// ===== 0062f7a0 FUN_0062f7a0

/* AI guess (low): Wrap_Call0065d6a0 - Forwards constant three to unidentified routine */

void FUN_0062f7a0(undefined4 param_1)

{
  BitStream_ReadBitsChecked(param_1,3);
  return;
}



// ===== 0062f7b0 FUN_0062f7b0

/* AI guess (low): Wrap_Dispatch0065d700_8 - forwards to FUN_0065d700 with argument 8 */

void FUN_0062f7b0(undefined4 param_1)

{
  Bitstream_WriteBits(param_1,8);
  return;
}



// ===== 0062f7c0 FUN_0062f7c0

/* AI guess (low): Init_ZeroFieldSetWidth8 - zeroes dword then calls bit setup with 8 */

void FUN_0062f7c0(undefined4 *param_1)

{
  *param_1 = 0;
  BitStream_ReadBitsChecked(param_1,8);
  return;
}



// ===== 0062f950 FUN_0062f950

/* AI guess (low): Class_ResetSubobject - calls reset on subobject at offset 0x44 */

void FUN_0062f950(int param_1)

{
  Bitstream_WriteBits(param_1 + 0x44,5);
  return;
}



// ===== 0062f970 FUN_0062f970

/* AI guess (low): Obj_ResetSubobject - Calls reset helper on subobject at offset 0x44 with value 5
    */

void FUN_0062f970(int param_1)

{
  BitStream_ReadBitsChecked(param_1 + 0x44,5);
  return;
}



// ===== 0062f990 FUN_0062f990

/* AI guess (low): Wrap_Forward0065d2f0 - Thin wrapper forwarding to 0065d2f0 */

void FUN_0062f990(void)

{
  Math_ShiftU64Pair();
  return;
}



// ===== 0062f9a0 FUN_0062f9a0

/* AI guess (low): Thunk_Unk65d3a0 - Forwards to FUN_0065d3a0 only */

void FUN_0062f9a0(void)

{
  Bitstream_ReadU64();
  return;
}



// ===== 0062fa20 FUN_0062fa20

/* AI guess (low): Wrap_Forward65d700 - single forwarding call with type 2 */

void FUN_0062fa20(undefined4 param_1)

{
  Bitstream_WriteBits(param_1,2);
  return;
}



// ===== 0062fa30 FUN_0062fa30

/* AI guess (low): Init_TypeTag2 - init helper called with tag 2 */

void FUN_0062fa30(undefined4 param_1)

{
  BitStream_ReadBitsChecked(param_1,2);
  return;
}



// ===== 0062fa40 FUN_0062fa40

/* AI guess (low): Wrap_CallWithFlag3 - forwards call with constant 3 */

void FUN_0062fa40(undefined4 param_1)

{
  Bitstream_WriteBits(param_1,3);
  return;
}



// ===== 0062fa50 FUN_0062fa50

/* AI guess (low): Wrap_Forward_65d6a0 - Forwards to FUN_0065d6a0 */

void FUN_0062fa50(undefined4 param_1)

{
  BitStream_ReadBitsChecked(param_1,3);
  return;
}



// ===== 0062fa60 FUN_0062fa60

/* AI guess (low): Wrap_CallWithFlag2 - single call wrapper passing constant flag 2 */

void FUN_0062fa60(undefined4 param_1)

{
  Bitstream_WriteBits(param_1,2);
  return;
}



// ===== 0062fa70 FUN_0062fa70

/* AI guess (low): Wrap_InitWithSlotTwo - Single call forward to FUN_0065d6a0 with value 2 */

void FUN_0062fa70(undefined4 param_1)

{
  BitStream_ReadBitsChecked(param_1,2);
  return;
}



// ===== 0062fac0 FUN_0062fac0

/* AI guess (low): Buffer_InvokeNTimes - loops count times calling per-item helper */

void FUN_0062fac0(int param_1,int param_2)

{
  if (param_2 != 0) {
    do {
      param_2 = param_2 + -1;
      BitWriter_WriteByte(param_1);
      param_1 = param_1 + 1;
    } while (param_2 != 0);
  }
  return;
}



// ===== 0062faf0 FUN_0062faf0

/* AI guess (low): Array_CallEachElement - Calls helper once per element in range */

void FUN_0062faf0(int param_1,int param_2)

{
  if (param_2 != 0) {
    do {
      param_2 = param_2 + -1;
      Bitstream_ReadBit(param_1);
      param_1 = param_1 + 1;
    } while (param_2 != 0);
  }
  return;
}



// ===== 0062fbf0 FUN_0062fbf0

/* AI guess (low): Wrap_CallD4C0 - Forwards call to helper after check */

void FUN_0062fbf0(int param_1)

{
  int iVar1;
  
  iVar1 = 8;
  do {
    param_1 = param_1 + 1;
    iVar1 = iVar1 + -1;
    BitWriter_WriteByte(param_1);
  } while (iVar1 != 0);
  return;
}



// ===== 0062fc20 FUN_0062fc20

/* AI guess (low): Buf_ClearEightEntries - clears eight entries then the leading byte */

void FUN_0062fc20(undefined1 *param_1)

{
  int iVar1;
  undefined1 *puVar2;
  
  iVar1 = 8;
  puVar2 = param_1;
  do {
    puVar2 = puVar2 + 1;
    iVar1 = iVar1 + -1;
    Bitstream_ReadBit(puVar2);
  } while (iVar1 != 0);
  *param_1 = 0;
  return;
}



// ===== 006300b0 FUN_006300b0

/* AI guess (low): Sound_FindSlotForSource - Renders audio then matches source in four slots */

int * FUN_006300b0(int *param_1,int param_2)

{
  int iVar1;
  int in_ECX;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  undefined1 auStackY_a8 [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e414a8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  AK::SoundEngine::RenderAudio_dup(DAT_01106d90 ^ (uint)(auStackY_a8 + 0x84));
  iVar1 = 0;
  piVar2 = (int *)(in_ECX + 0x80);
  piVar5 = (int *)(in_ECX + 0x24);
  do {
    if (*piVar5 == 2) {
      if (param_2 == 0) {
        piVar3 = (int *)0x0;
      }
      else {
        piVar3 = (int *)(param_2 + 0x48);
      }
      if ((*piVar2 == *piVar3) && (piVar2[1] == piVar3[1])) {
        iVar4 = iVar1;
        goto LAB_0063012a;
      }
    }
    iVar4 = 4;
    iVar1 = iVar1 + 1;
    piVar5 = piVar5 + 1;
    piVar2 = piVar2 + 0x14;
    if (3 < iVar1) {
LAB_0063012a:
      if ((*(uint *)(in_ECX + 0x2d0) < 4) && (*(int *)(in_ECX + 0x2d0) != iVar4)) {
        *param_1 = 4;
      }
      else {
        *param_1 = iVar4;
      }
      uStack_4 = 0xffffffff;
      Network_CheckLockHoldTime();
      ExceptionList = local_c;
      return param_1;
    }
  } while( true );
}



// ===== 00630310 FUN_00630310

/* AI guess (low): Audio_ResetStateToFour - Renders audio, releases state slot, sets state to four
    */

void FUN_00630310(void)

{
  int in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e414d8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  AK::SoundEngine::RenderAudio_dup(DAT_01106d90 ^ (uint)(auStack_e + -10));
  uStack_4 = 0;
  if ((*(uint *)(in_ECX + 0x2d0) < 4) &&
     ((undefined4 *)(&DAT_0153cdc0)[*(int *)(in_ECX + 0x2d0)] != (undefined4 *)0x0)) {
    (*(code *)**(undefined4 **)(&DAT_0153cdc0)[*(int *)(in_ECX + 0x2d0)])(1);
  }
  *(undefined1 *)(in_ECX + 0x2d4) = 0;
  *(undefined4 *)(in_ECX + 0x2d0) = 4;
  *(undefined4 *)(in_ECX + 0x20) = 4;
  *(undefined4 *)(in_ECX + 0x1c) = 4;
  uStack_4 = 0xffffffff;
  Network_CheckLockHoldTime();
  ExceptionList = local_c;
  return;
}



// ===== 006303d0 FUN_006303d0

/* AI guess (low): Obj_IsStateTwoForIndex - Returns state flag: entry at index equals 2,
   range-checked */

uint FUN_006303d0(uint *param_1)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x2d0);
  if ((uVar1 < 4) && (uVar1 != *param_1)) {
    return uVar1 & 0xffffff00;
  }
  return CONCAT31((int3)(*param_1 >> 8),*(int *)(in_ECX + 0x24 + *param_1 * 4) == 2);
}



// ===== 00630f40 FUN_00630f40

/* AI guess (low): Class_DestroyArrayCleanup - Destructor iterator then two cleanup helpers */

void FUN_00630f40(void)

{
  uint uVar1;
  int in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  puStack_8 = &LAB_00e4161a;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  local_4 = 2;
  _eh_vector_destructor_iterator_
            ((void *)(in_ECX + 0x15198),0xab020,4,(_func_void_void_ptr *)&LAB_00667020);
  local_4._0_1_ = 1;
  Obj_DtorDeleteCriticalSections_00663d00(uVar1);
  local_4 = (uint)local_4._1_3_ << 8;
  Obj_DtorDeleteCriticalSections_00663d00();
  local_4 = 0xffffffff;
  FUN_0065eb00();
  ExceptionList = local_c;
  return;
}



// ===== 00630fd0 FUN_00630fd0

/* AI guess (low): Net_CleanupOrdinals_00630fd0 - calls ordinal-imported cleanup helpers, clears
   byte */

void FUN_00630fd0(void)

{
  undefined1 *in_ECX;
  
  Ordinal_5311();
  Ordinal_2();
  Ordinal_52();
  w_Ordinal_5003();
  String_ResetEmpty();
  *in_ECX = 0;
  return;
}



// ===== 00631000 FUN_00631000

/* AI guess (low): Singleton_GetAddr0127a0e8 - Returns address of global; structural only */

undefined * FUN_00631000(void)

{
  return &DAT_0127a0e8;
}



// ===== 00631010 FUN_00631010

/* AI guess (low): Entry_SetIfDiffer - compares 0x24-byte block then copies fields */

void FUN_00631010(void)

{
  undefined4 *puVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int in_ECX;
  byte *pbVar5;
  byte *pbVar6;
  int iVar7;
  undefined *puVar8;
  char *pcVar9;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined4 uStack_18;
  uint uStack_14;
  void *local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e4166a;
  local_c = ExceptionList;
  local_10 = (void *)(DAT_01106d90 ^ (uint)&uStack_38);
  ExceptionList = &local_c;
  uVar2 = Ordinal_73((int)&uStack_38 + 4,DAT_01106d90 ^ (int)register0x00000010 - 0x48U);
  if (uVar2 == 0) goto LAB_0063133e;
  if (*(char *)(in_ECX + 0xb) != '\0') {
    uVar3 = 0x24;
    pbVar5 = (byte *)(in_ECX + 0xc);
    pbVar6 = (byte *)&uStack_38;
    do {
      if (*(int *)pbVar6 != *(int *)pbVar5) goto LAB_00631088;
      uVar3 = uVar3 - 4;
      pbVar5 = pbVar5 + 4;
      pbVar6 = pbVar6 + 4;
    } while (3 < uVar3);
    if (uVar3 == 0) {
LAB_006310e5:
      iVar4 = 0;
    }
    else {
LAB_00631088:
      iVar7 = (uint)*pbVar6 - (uint)*pbVar5;
      if (iVar7 == 0) {
        if (uVar3 == 1) goto LAB_006310e5;
        iVar7 = (uint)pbVar6[1] - (uint)pbVar5[1];
        if (iVar7 == 0) {
          if (uVar3 == 2) goto LAB_006310e5;
          iVar7 = (uint)pbVar6[2] - (uint)pbVar5[2];
          if (iVar7 == 0) {
            if ((uVar3 == 3) || (iVar7 = (uint)pbVar6[3] - (uint)pbVar5[3], iVar7 == 0))
            goto LAB_006310e5;
          }
        }
      }
      iVar4 = 1;
      if (iVar7 < 1) {
        iVar4 = -1;
      }
    }
    if (iVar4 == 0) goto LAB_0063133e;
  }
  puVar1 = (undefined4 *)(in_ECX + 0x30);
  *(undefined8 *)(in_ECX + 0x76) = uStack_38;
  *(undefined8 *)(in_ECX + 0x7e) = uStack_30;
  *(undefined8 *)(in_ECX + 0x86) = uStack_28;
  *(undefined8 *)(in_ECX + 0x8e) = uStack_20;
  *(undefined1 *)(in_ECX + 0x74) = 0;
  *(undefined1 *)(in_ECX + 0x75) = 0;
  *(undefined4 *)(in_ECX + 0x96) = uStack_18;
  *(undefined1 *)(in_ECX + 0x34) = 0;
  if (*(char *)(in_ECX + 0xb) == '\0') {
// ===== 006317a0 FUN_006317a0

/* AI guess (low): Unk_Leaf_006317a0 - Small leaf, no callees or strings */

void FUN_006317a0(undefined4 param_1)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(param_1,0x16);
  return;
}



// ===== 006317e0 FUN_006317e0

/* AI guess (low): Wrap_VCall10_Arg16 - virtual slot 0x10 call with argument 16 */

void FUN_006317e0(undefined4 param_1)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(param_1,0x10);
  return;
}



// ===== 00631820 FUN_00631820

/* AI guess (low): Config_SetValue30 - virtual call with constant 0x1e */

void FUN_00631820(undefined4 param_1)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(param_1,0x1e);
  return;
}



// ===== 00631930 FUN_00631930

/* AI guess (low): Rand_MutateParams - rand() driven switch over parameter variants */

void FUN_00631930(int param_1)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  code *pcVar7;
  uint uVar8;
  undefined8 uVar9;
  undefined1 auStack_44 [3];
  bool local_41;
  uint local_40;
  uint local_3c;
  uint local_38;
  uint local_34;
  int local_30;
  undefined4 local_2c;
  uint local_28;
  uint local_24;
  uint local_20;
  uint local_1c;
  uint local_18;
  uint local_10;
  char local_c;
  undefined1 local_b;
  undefined1 local_a;
  undefined1 local_9;
  undefined1 local_8;
  undefined1 local_7;
  undefined1 local_6;
  undefined1 local_5;
  uint local_4;
  
  pcVar7 = rand_exref;
  local_4 = DAT_01106d90 ^ (uint)auStack_44;
  local_30 = param_1;
  uVar2 = rand();
  local_20 = *(uint *)(param_1 + 0x18);
  local_38 = 0;
  local_3c = uVar2 % 100 + 1;
  local_34 = *(uint *)(param_1 + 0x14);
  if (local_3c == 0) {
LAB_00631d2b:
    __security_check_cookie(local_4 ^ (uint)auStack_44);
    return;
  }
  do {
    local_2c = *(undefined4 *)(param_1 + 0x14);
    iVar3 = (*pcVar7)();
    uVar4 = (*pcVar7)();
    uVar5 = (*pcVar7)();
    uVar6 = (*pcVar7)();
    uVar2 = rand();
    local_41 = false;
    local_40 = rand();
    local_40 = local_40 % 0xb;
    switch(local_40) {
    case 0:
      uVar2 = 0x40;
      break;
    case 2:
      uVar2 = 0x20;
      break;
    case 3:
      uVar2 = uVar2 & 0x1f;
      goto LAB_00631a39;
    case 4:
      uVar2 = 0x10;
      break;
    case 5:
      uVar2 = uVar2 & 0xf;
      goto LAB_00631a39;
    case 6:
      uVar2 = 8;
// ===== 00631ff0 FUN_00631ff0

/* AI guess (low): Net_InitSessionInfo - ordinal calls build session info struct */

void FUN_00631ff0(undefined1 param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined1 *in_ECX;
  undefined1 auStackY_240 [128];
  undefined1 local_1a8 [4];
  undefined1 local_1a4;
  undefined2 uStack_198;
  undefined1 auStack_196 [382];
  uint uStack_18;
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)local_1a8;
  in_ECX[8] = param_1;
  puVar1 = (undefined4 *)Locale_DetectUILanguage();
  *(undefined4 *)(in_ECX + 4) = *puVar1;
  w_memset();
  local_1a4 = 0xd;
  Ordinal_51();
  uStack_198 = 0;
  memset(auStack_196,0,0x18e);
  Ordinal_1();
  uVar2 = Ordinal_38();
  Ordinal_84(uVar2);
  Ordinal_5310();
  *(undefined4 *)(in_ECX + 0xa8) = 1;
  *in_ECX = 1;
  __security_check_cookie(uStack_18 ^ (uint)(auStackY_240 + 0x84));
  return;
}



// ===== 00632520 FUN_00632520

/* AI guess (low): Gate_CheckPlayerState - Checks state mode and globals, returns pass flag */

undefined4 FUN_00632520(int *param_1)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  
  iVar2 = *param_1;
  if (iVar2 != 3) {
    if (iVar2 == 0) {
      iVar2 = FUN_00631010();
      if (*(char *)(iVar2 + 0x44) != '\0') {
        return 0;
      }
      if (*(char *)(in_ECX + 0xa91c) == '\0') {
        return 0;
      }
      if (*(char *)(in_ECX + 0x1518c) == '\0') {
        return 0;
      }
      uVar1 = *(uint *)(DAT_01279fd8 + 0x20);
    }
    else {
      if (iVar2 != 1) {
        return 0;
      }
      iVar2 = FUN_00631010();
      if (*(char *)(iVar2 + 0x44) != '\0') {
        return 0;
      }
      if (*(char *)(in_ECX + 0xa91c) == '\0') {
        return 0;
      }
      if (*(char *)(in_ECX + 0x1518c) == '\0') {
        return 0;
      }
      if (*(int *)(DAT_0153cb1c + 0x14) != 9) {
        return 0;
      }
      uVar1 = *(uint *)(DAT_01279fd8 + 0x1c);
    }
    if (3 < uVar1) {
      return 0;
    }
  }
  return 1;
}



// ===== 00632630 FUN_00632630

/* AI guess (low): NetValue_GetPairOrDefault - returns stored pair if flag, else sentinel 0x80000000
    */

undefined4 * FUN_00632630(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  bool bVar3;
  undefined1 local_8 [8];
  
  bVar3 = DAT_0153b258 != 0;
  *param_1 = 0;
  param_1[1] = 0x80000000;
  if (bVar3) {
    puVar2 = (undefined4 *)Timer_GetTickStamp(local_8);
    uVar1 = puVar2[1];
    *param_1 = *puVar2;
    param_1[1] = uVar1;
  }
  return param_1;
}



// ===== 00632670 FUN_00632670

/* AI guess (low): NetState_GetPairOrDefault - reads pair when state equals 7, else sentinel */

void FUN_00632670(void)

{
  undefined4 *puVar1;
  int in_ECX;
  undefined1 local_8 [8];
  
  if ((*(int *)(in_ECX + 0x2c1218) == 0) || (*(int *)(*(int *)(in_ECX + 0x2c1218) + 0x68) != 7)) {
    *(undefined4 *)(in_ECX + 0x2c1220) = 0;
    *(undefined4 *)(in_ECX + 0x2c1224) = 0x80000000;
    return;
  }
  puVar1 = (undefined4 *)Timer_GetTickStamp(local_8);
  *(undefined4 *)(in_ECX + 0x2c1220) = *puVar1;
  *(undefined4 *)(in_ECX + 0x2c1224) = puVar1[1];
  return;
}



// ===== 00633000 FUN_00633000

/* AI guess (low): Net_SendPacketIfEnabled - Checks enable flag, calls ordinal 5001 send helper */

uint FUN_00633000(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  uint in_EAX;
  int iVar1;
  int in_ECX;
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined4 local_14;
  undefined4 uStack_10;
  ulonglong local_c;
  undefined4 local_4;
  
  if (*(char *)(in_ECX + 1) == '\0') {
    return in_EAX & 0xffffff00;
  }
  local_4 = 0;
  _local_14 = CONCAT44(param_3,param_2);
  local_c = (ulonglong)param_4;
  _local_1c = CONCAT44(param_1,0x1c);
  iVar1 = Ordinal_5001(&local_1c);
  if ((iVar1 == 0) && ((int)local_c != 0)) {
    return 1;
  }
  return 0;
}



// ===== 00633210 FUN_00633210

/* AI guess (low): Tree_PropagateTimestamp - Recursive walk copying field into child nodes */

void FUN_00633210(int *param_1,int param_2)

{
  for (; param_1 != (int *)0x0; param_1 = (int *)param_1[1]) {
    if ((char)param_1[0x82] != '\0') {
      param_1[0x83] = *(int *)(param_2 + 0x20c);
    }
    if (*param_1 != 0) {
      FUN_00633210(*param_1,param_1);
    }
  }
  return;
}



// ===== 00633280 FUN_00633280

/* AI guess (low): Unk_GetGlobal0153b588 - Returns value of global; structural only */

undefined4 FUN_00633280(void)

{
  return DAT_0153b588;
}



// ===== 00633490 FUN_00633490

/* AI guess (low): Global_AllocNetSlot - allocates 0x210 object via vtable, stores global pointer */

void FUN_00633490(void)

{
  int iVar1;
  
  iVar1 = (**(code **)(*DAT_0153caa8 + 0xc))(0x210,0x52);
  if (iVar1 == 0) {
    DAT_0153b58c = 0;
    uRam00000208 = 0;
    return;
  }
  DAT_0153b58c = Session_InitNamePair(&DAT_00f0b108,&DAT_00f0b108);
  *(undefined1 *)(DAT_0153b58c + 0x208) = 0;
  return;
}



// ===== 00633a20 FUN_00633a20

/* AI guess (low): Wrap_Unk_00639840 - calls 00639840 then 00639860 */

void FUN_00633a20(void)

{
  Crypto_GenerateRandomId();
  Rng_Fill16Bytes();
  return;
}



// ===== 00633a50 FUN_00633a50

/* AI guess (low): Value_IsUnsetSentinel - false when fields equal unset sentinel values */

undefined4 FUN_00633a50(void)

{
  int in_ECX;
  
  if ((*(int *)(in_ECX + 0x50) == 0) && (*(int *)(in_ECX + 0x54) == -0x80000000)) {
    return 0;
  }
  return 1;
}



// ===== 00633b20 FUN_00633b20

/* AI guess (low): Stub_NoOp_00633b20 - empty body */

void FUN_00633b20(void)

{
  return;
}



// ===== 00634c70 FUN_00634c70

/* AI guess (low): Flags_SetFlag0x20D - Sets single flag byte at offset 0x20D */

void FUN_00634c70(void)

{
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0x20d) = 1;
  return;
}



// ===== 00634c80 FUN_00634c80

/* AI guess (low): Unk_SetFlag0x20D - Sets byte flag at offset 0x20d to 1 */

void FUN_00634c80(void)

{
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0x20d) = 1;
  return;
}



// ===== 00634c90 FUN_00634c90

/* AI guess (low): Unk_SetFields0x1C_0x50 - stores three fields at offsets 0x1C,0x50,0x54 */

void FUN_00634c90(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x1c) = param_1;
  *(undefined4 *)(in_ECX + 0x50) = param_2;
  *(undefined4 *)(in_ECX + 0x54) = param_3;
  return;
}



// ===== 00635000 FUN_00635000

/* AI guess (low): State_CopyFromSource - copies state fields from source object */

void FUN_00635000(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x464) = param_1;
  *(undefined1 *)(in_ECX + 0xcc) = 1;
  *(undefined1 *)(in_ECX + 0xcd) = 1;
  iVar1 = FUN_00631010();
  *(undefined1 *)(in_ECX + 0x1a0) = 0;
  *(undefined1 *)(in_ECX + 0x1e0) = *(undefined1 *)(iVar1 + 0x44);
  *(undefined1 *)(in_ECX + 0x1e1) = *(undefined1 *)(iVar1 + 0x45);
  *(undefined8 *)(in_ECX + 0x1e2) = *(undefined8 *)(iVar1 + 0x46);
  *(undefined8 *)(in_ECX + 0x1ea) = *(undefined8 *)(iVar1 + 0x4e);
  *(undefined8 *)(in_ECX + 0x1f2) = *(undefined8 *)(iVar1 + 0x56);
  *(undefined8 *)(in_ECX + 0x1fa) = *(undefined8 *)(iVar1 + 0x5e);
  *(undefined4 *)(in_ECX + 0x202) = *(undefined4 *)(iVar1 + 0x66);
  return;
}



// ===== 00635080 FUN_00635080

/* AI guess (low): Net_CopySessionState - copies state blocks from two sources */

void FUN_00635080(int param_1,int param_2)

{
  int iVar1;
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0xd4) = 0;
  *(undefined1 *)(in_ECX + 0x114) = *(undefined1 *)(param_1 + 0x44);
  *(undefined1 *)(in_ECX + 0x115) = *(undefined1 *)(param_1 + 0x45);
  *(undefined8 *)(in_ECX + 0x116) = *(undefined8 *)(param_1 + 0x46);
  *(undefined8 *)(in_ECX + 0x11e) = *(undefined8 *)(param_1 + 0x4e);
  *(undefined8 *)(in_ECX + 0x126) = *(undefined8 *)(param_1 + 0x56);
  *(undefined8 *)(in_ECX + 0x12e) = *(undefined8 *)(param_1 + 0x5e);
  *(undefined4 *)(in_ECX + 0x136) = *(undefined4 *)(param_1 + 0x66);
  *(undefined1 *)(in_ECX + 0x140) = 0;
  *(undefined8 *)(in_ECX + 0x180) = *(undefined8 *)(param_2 + 0x44);
  *(undefined2 *)(in_ECX + 0x188) = *(undefined2 *)(param_2 + 0x4c);
  *(undefined8 *)(in_ECX + 0x18a) = *(undefined8 *)(param_2 + 0x4e);
  *(undefined8 *)(in_ECX + 0x192) = *(undefined8 *)(param_2 + 0x56);
  *(undefined2 *)(in_ECX + 0x19a) = *(undefined2 *)(param_2 + 0x5e);
  iVar1 = FUN_00631010();
  *(undefined1 *)(in_ECX + 0x1a0) = 0;
  *(undefined1 *)(in_ECX + 0x1e0) = *(undefined1 *)(iVar1 + 0x44);
  *(undefined1 *)(in_ECX + 0x1e1) = *(undefined1 *)(iVar1 + 0x45);
  *(undefined8 *)(in_ECX + 0x1e2) = *(undefined8 *)(iVar1 + 0x46);
  *(undefined8 *)(in_ECX + 0x1ea) = *(undefined8 *)(iVar1 + 0x4e);
  *(undefined8 *)(in_ECX + 0x1f2) = *(undefined8 *)(iVar1 + 0x56);
  *(undefined8 *)(in_ECX + 0x1fa) = *(undefined8 *)(iVar1 + 0x5e);
  *(undefined4 *)(in_ECX + 0x202) = *(undefined4 *)(iVar1 + 0x66);
  *(undefined1 *)(in_ECX + 0xcd) = 0;
  *(undefined1 *)(in_ECX + 0xcc) = 1;
  return;
}



// ===== 00635b50 FUN_00635b50

/* AI guess (low): Unk_ObjCtor_635b50 - Calls F002 and several init helpers */

void FUN_00635b50(void *param_1,int *param_2,int param_3,bool param_4,bool param_5,bool param_6)

{
  bool bVar1;
  undefined4 uVar2;
  void *in_ECX;
  
  bVar1 = F002(in_ECX,param_1,*param_2,param_3,param_4,param_5,param_6,DAT_01279fd8,&LAB_00634ec0);
  if (!bVar1) {
    if (*(char *)((int)in_ECX + 0x208) != '\0') {
      Crypto_GenerateRandomId();
      Rng_Fill16Bytes();
      uVar2 = FUN_00631010();
      State_CopyFields(uVar2);
    }
    *(int *)((int)in_ECX + 0x4c0) = (int)in_ECX + 0x2e0;
    *(undefined4 *)((int)in_ECX + 0x48c) = *(undefined4 *)((int)in_ECX + 0x41c);
    *(undefined4 *)((int)in_ECX + 0x4c4) = 1;
    FUN_0063acb0((int)in_ECX + 0x27c);
    *(undefined1 *)((int)in_ECX + 0x209) = 1;
    *(undefined4 *)((int)in_ECX + 0x340) = 1;
  }
  return;
}



// ===== 00635d30 FUN_00635d30

/* AI guess (low): Session_ResetOrCreate - resets state or creates network object */

void FUN_00635d30(int param_1)

{
  int iVar1;
  int in_ECX;
  undefined4 unaff_ESI;
  undefined1 auStackY_94 [128];
  
  if ((*(char *)(in_ECX + 0xa0) == '\0') && (*(char *)(in_ECX + 0xaa) == '\0')) {
    *(int *)(in_ECX + 0x2e0) = *(int *)(in_ECX + 0x2e0) + 1;
    *(undefined1 *)(in_ECX + 0x59) = 1;
    *(undefined1 *)(in_ECX + 0x58) = 1;
    if (param_1 == 0) {
      *(undefined4 *)(in_ECX + 0x50) = uRam00000000;
      *(undefined4 *)(in_ECX + 0x54) = uRam00000004;
      *(undefined1 *)(in_ECX + 0xc) = 0;
      return;
    }
    *(undefined4 *)(in_ECX + 0x50) = *(undefined4 *)(param_1 + 0x48);
    *(undefined4 *)(in_ECX + 0x54) = *(undefined4 *)(param_1 + 0x4c);
    *(undefined1 *)(in_ECX + 0xc) = 0;
    return;
  }
  iVar1 = (**(code **)(*DAT_0153caa8 + 0xc))(0x58,0x67);
  if (iVar1 != 0) {
    Netlib::UserIdentifier::ctor_dtor(unaff_ESI,0);
  }
  List_PushNodeAlloc_00635a30(auStackY_94 + 0x90);
  return;
}



// ===== 00635f20 FUN_00635f20

/* AI guess (low): Unk_CleanupCall00635a90 - calls helper then cleanup routine */

void FUN_00635f20(void)

{
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e41cd8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_4 = 0;
  NoOp_EmptyFunction(DAT_01106d90 ^ (uint)(auStack_e + -6));
  local_4 = 0xffffffff;
  List_ClearAllNodes();
  ExceptionList = local_c;
  return;
}



// ===== 00636660 FUN_00636660

/* AI guess (low): Net_FlushPendingSend - Socket send and receive calls with mode checks */

void FUN_00636660(void)

{
  int *piVar1;
  int *piVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x54) == 0) {
    if (*(char *)(in_ECX + 0x20) == '\0') {
      if (*(int *)(in_ECX + 0x18) != 0) {
        piVar2 = (int *)**(int **)(in_ECX + 4);
        cVar3 = FUN_00633a50();
        if (cVar3 == '\0') {
          iVar5 = piVar2[1];
          piVar1 = (int *)(in_ECX + 0x48);
          *piVar1 = iVar5;
          *(undefined4 *)(in_ECX + 0x4c) = 0;
          if (*piVar2 == 0) {
            Ordinal_5277(iVar5,0x800a,1);
            uVar4 = FUN_00668ec0();
            iVar5 = Ordinal_5327(*(undefined4 *)(in_ECX + 0x1c),1,piVar1,in_ECX + 0x4c,uVar4);
          }
          else {
            uVar4 = FUN_00668ec0();
            iVar5 = Ordinal_5325(*(undefined4 *)(in_ECX + 0x1c),1,piVar1,uVar4);
          }
        }
        else {
          piVar1 = (int *)(in_ECX + 0x40);
          *piVar1 = piVar2[0x14];
          *(int *)(in_ECX + 0x44) = piVar2[0x15];
          *(undefined4 *)(in_ECX + 0x4c) = 0;
          if (*piVar2 == 0) {
            uVar4 = FUN_00668ec0();
            iVar5 = Ordinal_5326(*(undefined4 *)(in_ECX + 0x1c),1,piVar1,in_ECX + 0x4c,uVar4);
          }
          else {
            uVar4 = FUN_00668ec0();
            iVar5 = Ordinal_5336(*(undefined4 *)(in_ECX + 0x1c),1,piVar1,uVar4);
          }
        }
        if (iVar5 != 0x3e5) {
          GameSession_OnPlayerJoinLeave();
        }
      }
      if (*(char *)(in_ECX + 0x20) == '\0') {
        return;
      }
    }
    cVar3 = FUN_00668f70();
    if (cVar3 != '\0') {
      GameSession_OnPlayerJoinLeave();
      return;
    }
  }
  return;
}



// ===== 00636880 FUN_00636880

/* AI guess (low): Session_CopyConfigFields - copies many config fields then calls helper */

void FUN_00636880(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5,
                 undefined4 param_6,undefined4 param_7,int param_8)

{
  char *in_ECX;
  
  if (*in_ECX != '\0') {
    Session_Shutdown();
  }
  in_ECX[0x280] = '\0';
  *(undefined8 *)(in_ECX + 0x2c0) = *(undefined8 *)(param_5 + 0x44);
  *(undefined2 *)(in_ECX + 0x2c8) = *(undefined2 *)(param_5 + 0x4c);
  *(undefined8 *)(in_ECX + 0x2ca) = *(undefined8 *)(param_5 + 0x4e);
  *(undefined8 *)(in_ECX + 0x2d2) = *(undefined8 *)(param_5 + 0x56);
  *(undefined2 *)(in_ECX + 0x2da) = *(undefined2 *)(param_5 + 0x5e);
  in_ECX[0x214] = '\0';
  in_ECX[0x254] = *(char *)(param_4 + 0x44);
  in_ECX[0x255] = *(char *)(param_4 + 0x45);
  *(undefined8 *)(in_ECX + 0x256) = *(undefined8 *)(param_4 + 0x46);
  *(undefined8 *)(in_ECX + 0x25e) = *(undefined8 *)(param_4 + 0x4e);
  *(undefined8 *)(in_ECX + 0x266) = *(undefined8 *)(param_4 + 0x56);
  *(undefined8 *)(in_ECX + 0x26e) = *(undefined8 *)(param_4 + 0x5e);
  *(undefined4 *)(in_ECX + 0x276) = *(undefined4 *)(param_4 + 0x66);
  *(undefined8 *)(in_ECX + 0x430) = *(undefined8 *)(param_4 + 0x46);
  *(undefined8 *)(in_ECX + 0x438) = *(undefined8 *)(param_4 + 0x4e);
  *(undefined8 *)(in_ECX + 0x440) = *(undefined8 *)(param_4 + 0x56);
  *(undefined8 *)(in_ECX + 0x448) = *(undefined8 *)(param_4 + 0x5e);
  *(undefined4 *)(in_ECX + 0x450) = *(undefined4 *)(param_4 + 0x66);
  *(undefined8 *)(in_ECX + 0x454) = *(undefined8 *)(param_5 + 0x50);
  *(undefined8 *)(in_ECX + 0x45c) = *(undefined8 *)(param_5 + 0x58);
  *(undefined4 *)(in_ECX + 0x428) = *(undefined4 *)(param_5 + 0x46);
  *(undefined4 *)(in_ECX + 0x42c) = *(undefined4 *)(param_5 + 0x4a);
  in_ECX[0x60] = '\0';
  *(undefined8 *)(in_ECX + 0xa0) = *(undefined8 *)(param_8 + 0x44);
  *(undefined2 *)(in_ECX + 0xa8) = *(undefined2 *)(param_8 + 0x4c);
  *(undefined8 *)(in_ECX + 0xaa) = *(undefined8 *)(param_8 + 0x4e);
  *(undefined8 *)(in_ECX + 0xb2) = *(undefined8 *)(param_8 + 0x56);
  *(undefined2 *)(in_ECX + 0xba) = *(undefined2 *)(param_8 + 0x5e);
  FUN_00635b50(param_1,param_2,param_3,param_6,param_7,0);
  return;
}



// ===== 00636b40 FUN_00636b40

/* AI guess (low): Table_InitStride0x4C8 - Loops 0x1320 bytes in 0x4C8 steps calling helper */

void FUN_00636b40(void)

{
  uint uVar1;
  
  for (uVar1 = 0; uVar1 < 0x1320; uVar1 = uVar1 + 0x4c8) {
    Session_UpdateStateMachine();
  }
  return;
}



// ===== 00637dd0 FUN_00637dd0

/* AI guess (low): Obj_InitDefaults_0x88 - Initializes flags and default fields */

void FUN_00637dd0(void)

{
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0x88) = 1;
  *(undefined1 *)(in_ECX + 0x48) = 0;
  *(undefined4 *)(in_ECX + 0xb0) = 4;
  *(undefined4 *)(in_ECX + 0xb4) = 0x80000000;
  *(undefined1 *)(in_ECX + 4) = 0;
  return;
}



// ===== 00637eb0 FUN_00637eb0

/* AI guess (low): Obj_CopyStateFromSource - copies two blocks of fields from source object */

void FUN_00637eb0(int param_1)

{
  int in_ECX;
  undefined4 *puVar1;
  
  if (param_1 == 0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = (undefined4 *)(param_1 + 0x48);
  }
  *(undefined4 *)(in_ECX + 0x48) = *puVar1;
  *(undefined4 *)(in_ECX + 0x4c) = puVar1[1];
  *(undefined1 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 0x50) = *(undefined4 *)(param_1 + 0x50);
  *(undefined4 *)(in_ECX + 0x54) = *(undefined4 *)(param_1 + 0x54);
  return;
}



// ===== 00637fb0 FUN_00637fb0

/* AI guess (low): File_ProcessNameCheck - Processes filename through helper chain */

void FUN_00637fb0(char *param_1)

{
  int iVar1;
  int in_ECX;
  char cVar2;
  
  if (*param_1 == '\0') {
    iVar1 = Mem_CompareBytesN_00636b90(param_1 + 2,in_ECX + 0xfe,8);
    cVar2 = iVar1 == 0;
  }
  else {
    cVar2 = *(char *)(in_ECX + 0xfc);
  }
  if (cVar2 != '\0') {
    *(undefined1 *)(in_ECX + 0x10) = 0;
    Obj_ResetDefaults();
  }
  return;
}



// ===== 006390b0 FUN_006390b0

/* AI guess (low): Obj_ResetFieldsC - Resets fields at several offsets */

void FUN_006390b0(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  
  iVar3 = *(int *)(in_ECX + 0x58);
  while (iVar3 != in_ECX + 0x60) {
    iVar1 = *(int *)(iVar3 + 0x5c);
    iVar2 = *(int *)(iVar3 + 0x58);
    *(int *)(iVar1 + 0x58) = iVar2;
    *(int *)(iVar2 + 0x5c) = iVar1;
    (**(code **)(*DAT_0153caa8 + 0x10))(iVar3,0x18);
    *(int *)(in_ECX + 0xc0) = *(int *)(in_ECX + 0xc0) + -1;
    iVar3 = iVar2;
  }
  return;
}



// ===== 006390d0 FUN_006390d0

/* AI guess (low): Session_AllocNetStateSlot - allocates 0x60 state block, updates counter */

void FUN_006390d0(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  undefined4 unaff_EBX;
  
  iVar1 = *(int *)(in_ECX + 0xbc);
  iVar2 = (**(code **)(*DAT_0153caa8 + 0xc))(0x60,0x18);
  if (iVar2 == 0) {
    *(undefined4 *)(iVar1 + 0x58) = 0;
    *(undefined4 *)(in_ECX + 0xbc) = 0;
    *(int *)(in_ECX + 0xc0) = *(int *)(in_ECX + 0xc0) + 1;
    return;
  }
  uVar3 = Netlib::Moniker::ctor_dtor(unaff_EBX,iVar1,in_ECX + 0x60);
  *(undefined4 *)(iVar1 + 0x58) = uVar3;
  *(undefined4 *)(in_ECX + 0xbc) = uVar3;
  *(int *)(in_ECX + 0xc0) = *(int *)(in_ECX + 0xc0) + 1;
  return;
}



// ===== 006399e0 FUN_006399e0

/* AI guess (low): Stub_NoOp - Empty body, returns void */

void FUN_006399e0(void)

{
  return;
}



// ===== 006399f0 FUN_006399f0

/* AI guess (low): Stub_NoOp - Empty body, returns void */

void FUN_006399f0(void)

{
  return;
}



// ===== 00639be0 FUN_00639be0

/* AI guess (low): Loop_Init8Entries - Calls helper for eight consecutive entries */

void FUN_00639be0(int param_1)

{
  int iVar1;
  
  iVar1 = 8;
  do {
    iVar1 = iVar1 + -1;
    BitWriter_WriteByte(param_1);
    param_1 = param_1 + 1;
  } while (iVar1 != 0);
  return;
}



// ===== 00639c10 FUN_00639c10

/* AI guess (low): Array_InitEightSlots - calls init helper eight times */

void FUN_00639c10(int param_1)

{
  int iVar1;
  
  iVar1 = 8;
  do {
    iVar1 = iVar1 + -1;
    Bitstream_ReadBit(param_1);
    param_1 = param_1 + 1;
  } while (iVar1 != 0);
  return;
}



// ===== 00639c40 FUN_00639c40

/* AI guess (low): Bitstream_WriteHeader9 - writes block via FUN_0065d4c0 eight times */

void FUN_00639c40(int param_1)

{
  int iVar1;
  
  Bitset_AppendBit(param_1 + 1);
  iVar1 = 8;
  param_1 = param_1 + 2;
  do {
    iVar1 = iVar1 + -1;
    BitWriter_WriteByte(param_1);
    param_1 = param_1 + 1;
  } while (iVar1 != 0);
  return;
}




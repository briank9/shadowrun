// ===== 008d8930 FUN_008d8930

/* AI guess (low): Cond_EvaluateCompareList - Evaluates list of comparison conditions into results
    */

uint FUN_008d8930(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,
                 undefined4 param_5,int *param_6,int *param_7)

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  uint uVar4;
  int in_ECX;
  int iVar5;
  void *local_68;
  int local_64;
  int local_60;
  int local_5c;
  int local_58;
  int local_54;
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
  undefined4 local_18;
  
  iVar5 = *(int *)(in_ECX + 0x174);
  local_54 = iVar5;
  iVar1 = FUN_005511a0(param_2,0x19a,&local_58,iVar5);
  if ((iVar1 == 0) ||
     ((local_68 = (void *)0x0, *(int *)(param_3 + 0x20) != 0 &&
      (iVar1 = FUN_005511a0(param_2,0x1a9,&local_68,iVar5), iVar1 == 0)))) {
    return 0;
  }
  local_60 = *param_6;
  local_5c = *param_7;
  local_64 = *(int *)(in_ECX + 0x174);
  iVar1 = 0;
  if (0 < local_64) {
    iVar5 = 0;
    do {
      iVar2 = *(int *)(*(int *)(in_ECX + 0x178) + iVar1 * 4);
      if (iVar2 == 0) {
        local_50 = *(undefined4 *)(*(int *)(in_ECX + 0x170) + iVar5);
        iVar2 = *(int *)(in_ECX + 0x170) + iVar5;
        local_4c = *(undefined4 *)(iVar2 + 4);
        local_48 = *(undefined4 *)(iVar2 + 8);
        local_44 = *(undefined4 *)(iVar2 + 0xc);
        uVar4 = Frustum_ComputeOutcodes(&local_50,param_5);
LAB_008d8abe:
        uVar4 = uVar4 & 0xff;
      }
      else {
        if (iVar2 == 8) {
          local_40 = *(undefined4 *)(*(int *)(in_ECX + 0x170) + iVar5);
          iVar2 = *(int *)(in_ECX + 0x170) + iVar5;
          local_3c = *(undefined4 *)(iVar2 + 4);
          local_38 = *(undefined4 *)(iVar2 + 8);
          local_34 = *(undefined4 *)(iVar2 + 0xc);
          local_30 = *(undefined4 *)(iVar2 + 0x10);
          local_2c = *(undefined4 *)(iVar2 + 0x14);
          local_28 = *(undefined4 *)(iVar2 + 0x18);
          local_24 = *(undefined4 *)(iVar2 + 0x1c);
          local_20 = *(undefined4 *)(iVar2 + 0x20);
          local_1c = *(undefined4 *)(iVar2 + 0x24);
          local_18 = *(undefined4 *)(iVar2 + 0x28);
          uVar4 = FUN_005008d0(&local_40,param_5);
          goto LAB_008d8abe;
        }
        uVar4 = (uint)(iVar2 == 0x10);
// ===== 008d8bd0 FUN_008d8bd0

/* AI guess (low): Filter_MatchEntriesCallbacks - iterates entries, applies match callbacks per type
    */

uint FUN_008d8bd0(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,uint *param_5
                 ,int *param_6)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int in_ECX;
  int iVar5;
  uint local_64;
  int local_60;
  int local_5c;
  int local_54;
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
  undefined4 local_18;
  
  iVar2 = FUN_005511a0(param_1,0x19a,&local_54,*(undefined4 *)(in_ECX + 0x174));
  if (iVar2 == 0) {
    return 0;
  }
  local_64 = *param_5;
  iVar2 = *(int *)(in_ECX + 0x174);
  local_60 = *param_6;
  iVar5 = 0;
  if (0 < iVar2) {
    local_5c = 0;
    do {
      iVar3 = *(int *)(*(int *)(in_ECX + 0x178) + iVar5 * 4);
      if (iVar3 == 0) {
        local_50 = *(undefined4 *)(*(int *)(in_ECX + 0x170) + local_5c);
        iVar3 = *(int *)(in_ECX + 0x170) + local_5c;
        local_4c = *(undefined4 *)(iVar3 + 4);
        local_48 = *(undefined4 *)(iVar3 + 8);
        local_44 = *(undefined4 *)(iVar3 + 0xc);
        if ((param_3 == 0) ||
           ((**(int **)(param_3 + 4) != 0 &&
            (cVar1 = Frustum_ComputeOutcodes(&local_50,param_4), cVar1 != '\0'))))
        goto LAB_008d8d94;
        if (**(int **)(param_3 + 8) != 0) {
          cVar1 = Frustum_ComputeOutcodes(&local_50,param_4);
LAB_008d8d8c:
          if (cVar1 != '\0') goto LAB_008d8d94;
        }
LAB_008d8d90:
        uVar4 = 0;
      }
      else if (iVar3 == 8) {
        local_40 = *(undefined4 *)(*(int *)(in_ECX + 0x170) + local_5c);
        iVar3 = *(int *)(in_ECX + 0x170) + local_5c;
        local_3c = *(undefined4 *)(iVar3 + 4);
        local_38 = *(undefined4 *)(iVar3 + 8);
        local_34 = *(undefined4 *)(iVar3 + 0xc);
        local_30 = *(undefined4 *)(iVar3 + 0x10);
        local_2c = *(undefined4 *)(iVar3 + 0x14);
        local_28 = *(undefined4 *)(iVar3 + 0x18);
        local_24 = *(undefined4 *)(iVar3 + 0x1c);
        local_20 = *(undefined4 *)(iVar3 + 0x20);
        local_1c = *(undefined4 *)(iVar3 + 0x24);
        local_18 = *(undefined4 *)(iVar3 + 0x28);
        if ((param_3 != 0) &&
           ((**(int **)(param_3 + 4) == 0 ||
            (cVar1 = FUN_005008d0(&local_40,param_4), cVar1 == '\0')))) {
// ===== 008d9c60 FUN_008d9c60

/* AI guess (low): List_InsertAfter - inserts node after current */

void FUN_008d9c60(int param_1)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  
  if (param_1 == 0) {
    param_1 = 0;
  }
  else {
    param_1 = *(undefined4 *)(param_1 + 4);
  }
  iVar1 = *(int *)(in_ECX + 4);
  iVar2 = std::bad_alloc::ctor_dtor(iVar1,*(undefined4 *)(iVar1 + 4),&param_1);
  std::length_error::ctor_dtor(1);
  *(int *)(iVar1 + 4) = iVar2;
  **(int **)(iVar2 + 4) = iVar2;
  return;
}



// ===== 008d9cb0 FUN_008d9cb0

/* AI guess (low): Physics_BuildAggregateShapes_008d9cb0 - builds shape aggregate from entity list,
   body cut */

void FUN_008d9cb0(void)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  uint *puVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  uint uVar13;
  uint uVar14;
  undefined4 in_stack_00000010;
  undefined4 uVar15;
  int local_40;
  undefined1 local_20 [28];
  
  iVar3 = Pool_ReleaseInactiveNodes();
  if ((iVar3 != 0) && (iVar3 = Pool_ReleaseInactiveNodes(), iVar3 != 0)) {
    piVar4 = (int *)sr::srAggregateShape::ctor_dtor(4);
    bVar1 = true;
    iVar3 = Elemental::AtomList::ctor_dtor(4);
    uVar15 = 0xffffffff;
    uVar5 = Vec_ResizeRefcounted(iVar3);
    FUN_00519860(uVar5,uVar15);
    local_40 = 0;
    Cache_ReclaimStaleNodes();
    Cache_ReclaimStaleNodes();
    iVar6 = Cache_FindNextEntry();
    if (iVar6 != 0) {
      do {
        cVar2 = Tree_IsAncestorOf(DAT_0127933c);
        if (cVar2 != '\0') {
          iVar7 = Cache_FindNextEntry();
          FUN_00700330(in_stack_00000010,0xffffffff,local_40,*(undefined4 *)(iVar7 + 0x28),
                       *(undefined4 *)(iVar7 + 0x2c),local_20);
          bVar1 = false;
          puVar8 = (uint *)Connect::ParamErrorBase::ctor_dtor();
          iVar7 = (&DAT_011e8cf0)[(*puVar8 & 0xffff) * 2];
          if (((&DAT_011e8cf4)[(*puVar8 & 0xffff) * 2] == *puVar8) && (iVar7 != 0)) {
            uVar14 = piVar4[0x5d];
            uVar13 = uVar14 + 1;
            if (uVar13 != uVar14) {
              if ((int)uVar13 < 1) {
                    /* WARNING: Subroutine does not return */
                Mem_FreeOrRelease(piVar4[0x5c],DAT_011e86d8);
              }
              iVar9 = std::bad_alloc::ctor_dtor
                                (-(uint)((int)((ulonglong)uVar13 * 0x30 >> 0x20) != 0) |
                                 (uint)((ulonglong)uVar13 * 0x30),&DAT_011e86e0);
              if (piVar4[0x5c] != 0) {
                uVar14 = piVar4[0x5d];
                if ((int)uVar13 < piVar4[0x5d]) {
                  uVar14 = uVar13;
                }
                if (uVar14 != 0) {
                  puVar11 = (undefined4 *)(uVar14 * 0x30 + 0x18 + iVar9);
                  do {
                    puVar12 = puVar11 + -0xc;
                    puVar10 = (undefined4 *)((int)puVar12 + piVar4[0x5c] + (-0x18 - iVar9));
                    uVar14 = uVar14 - 1;
                    puVar11[-0x12] = *puVar10;
                    puVar11[-0x11] = puVar10[1];
                    puVar11[-0x10] = puVar10[2];
                    puVar11[-0xf] = puVar10[3];
                    puVar11[-0xe] = puVar10[4];
                    puVar11[-0xd] = puVar10[5];
                    *puVar12 = puVar10[6];
                    puVar11[-0xb] = puVar10[7];
                    puVar11[-10] = puVar10[8];
                    puVar11[-9] = puVar10[9];
// ===== 008da1a0 FUN_008da1a0

/* AI guess (low): Unk_RecurseOffsets - Recursive call with offsets */

void FUN_008da1a0(undefined4 param_1)

{
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0x340) = 1;
  *(undefined4 *)(in_ECX + 0xa8) = param_1;
  return;
}



// ===== 008da1c0 FUN_008da1c0

/* AI guess (low): Class_SetPendingParam - sets flag 0x341 and stores parameter */

void FUN_008da1c0(undefined4 param_1)

{
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0x341) = 1;
  *(undefined4 *)(in_ECX + 0xa8) = param_1;
  return;
}



// ===== 008da1f0 FUN_008da1f0

/* AI guess (low): Obj_SetField0x324 - Stores value into field 0x324 */

void FUN_008da1f0(undefined4 param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x324) = param_1;
  return;
}



// ===== 008da200 FUN_008da200

/* AI guess (low): Obj_SetFieldNotifyChange_008da200 - virtual notify when field value changes */

void FUN_008da200(int param_1)

{
  int in_ECX;
  
  if (param_1 != *(int *)(in_ECX + 0x324)) {
    (**(code **)(*DAT_01279074 + 0x8c))();
  }
  return;
}



// ===== 008daf00 FUN_008daf00

/* AI guess (low): Obj_ForwardCall - Forwards call to helper */

void FUN_008daf00(undefined4 param_1,int param_2,undefined4 param_3)

{
  undefined4 *in_ECX;
  
  FUN_004e8df0(0xff);
  in_ECX[6] = 0;
  if ((DAT_012779b4 & 1) == 0) {
    DAT_012779b4 = DAT_012779b4 | 1;
    DAT_012779a8 = 0;
    DAT_012779ac = 0;
    DAT_012779b0 = 0;
  }
  *in_ECX = DAT_012779a8;
  in_ECX[1] = DAT_012779ac;
  in_ECX[2] = DAT_012779b0;
  in_ECX[4] = param_1;
  if (param_2 == 0) {
    in_ECX[6] = 0;
    in_ECX[5] = param_3;
    return;
  }
  in_ECX[6] = *(undefined4 *)(param_2 + 4);
  in_ECX[5] = param_3;
  return;
}



// ===== 008db4a0 FUN_008db4a0

/* AI guess (low): Init_SetEightParams - stores eight parameters into object fields */

void FUN_008db4a0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x68) = param_1;
  *(undefined4 *)(in_ECX + 0x6c) = param_2;
  *(undefined4 *)(in_ECX + 0x70) = param_3;
  *(undefined4 *)(in_ECX + 0x80) = param_7;
  *(undefined4 *)(in_ECX + 0x74) = param_4;
  *(undefined4 *)(in_ECX + 0x78) = param_5;
  *(undefined4 *)(in_ECX + 0x7c) = param_6;
  *(undefined4 *)(in_ECX + 0x84) = param_8;
  return;
}



// ===== 008db7f0 FUN_008db7f0

/* AI guess (low): Obj_SetFlagOnHandle - sets byte flag on handle entry if valid */

void FUN_008db7f0(undefined1 param_1)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  int in_ECX;
  
  uVar3 = *(uint *)(in_ECX + 0x60) & 0xffff;
  iVar1 = (&DAT_011e8cf0)[uVar3 * 2];
  if (((((&DAT_011e8cf4)[uVar3 * 2] == *(int *)(in_ECX + 0x60)) && (iVar1 != 0)) &&
      (cVar2 = Tree_IsAncestorOf(DAT_01279330), cVar2 != '\0')) &&
     ((*(int *)(iVar1 + 0x210) != DAT_01277b08 || (*(int *)(iVar1 + 0x214) != DAT_01277b0c)))) {
    *(undefined1 *)(iVar1 + 0x208) = param_1;
  }
  return;
}



// ===== 008db9d0 FUN_008db9d0

/* AI guess (low): Class_GetTableValue - table lookup by id, returns value or zero */

undefined4 FUN_008db9d0(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// ===== 008dbe10 FUN_008dbe10

/* AI guess (low): Global_SetRecordHeader - Sets global record header fields */

void FUN_008dbe10(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = DAT_01279280;
  *(undefined4 *)(DAT_01279280 + 8) = param_3;
  *(undefined4 *)(iVar1 + 0xc) = param_4;
  *(undefined4 *)(iVar1 + 4) = 0x10;
  *(undefined4 *)(iVar1 + 0x10) = param_1;
  *(undefined4 *)(iVar1 + 0x14) = param_2;
  return;
}



// ===== 008dbf80 FUN_008dbf80

/* AI guess (low): Table_IsEntryValid - checks table entry is non-null */

undefined4 FUN_008dbf80(void)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x58) & 0xffff;
  if ((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 0x58)) {
    return CONCAT31((int3)((uint)(&DAT_011e8cf0)[uVar1 * 2] >> 8),(&DAT_011e8cf0)[uVar1 * 2] != 0);
  }
  return 0;
}



// ===== 008dc220 FUN_008dc220

/* AI guess (low): Serialize_WriteStateHeader - writes float and dword header, two sub-writes */

void FUN_008dc220(int *param_1,undefined4 param_2)

{
  LONG LVar1;
  void *pvVar2;
  undefined4 uStack_18;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e657f8;
  local_c = ExceptionList;
  uStack_18 = DAT_01106d90 ^ (int)register0x00000010 - 0x14U;
  ExceptionList = &local_c;
  Archive_WriteObjectData(param_1,param_2);
  pvVar2 = (void *)0x4;
  local_10 = 0x3f800000;
  (**(code **)(*param_1 + 0x1c))(&local_10);
  (**(code **)(*param_1 + 0x1c))(&uStack_18,4);
  WString_Assign(&DAT_00f0d35c);
  Archive_WriteWString(param_1,&local_c);
  Archive_WriteWString(param_1,&local_c);
  if (local_c != (void *)0x0) {
    LVar1 = InterlockedDecrement((LONG *)((int)local_c + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease((int)local_c + -4,DAT_011e86d8);
    }
  }
  ExceptionList = pvVar2;
  return;
}



// ===== 008dc3e0 FUN_008dc3e0

/* AI guess (low): AI_PickNearbyTarget - Randomly samples nearby candidates within distance */

undefined4 FUN_008dc3e0(int *param_1,int *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  int iVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  uint uVar12;
  int iVar13;
  int in_ECX;
  int iVar14;
  
  iVar7 = *(int *)(in_ECX + 0x15c);
  uVar12 = *(uint *)(in_ECX + 0x60) & 0xffff;
  iVar14 = (&DAT_011e8cf0)[uVar12 * 2];
  if ((&DAT_011e8cf4)[uVar12 * 2] != *(int *)(in_ECX + 0x60)) {
    iVar14 = 0;
  }
  fVar1 = *(float *)(iVar14 + 0xb4);
  fVar2 = *(float *)(iVar14 + 0xb8);
  fVar3 = *(float *)(iVar14 + 0xbc);
  iVar14 = 3;
  do {
    iVar13 = Rand_NextWord();
    iVar13 = iVar13 % (iVar7 + -1) + 1;
    if ((-1 < iVar13) && (iVar8 = *(int *)(*(int *)(in_ECX + 0x158) + iVar13 * 4), iVar8 != 0)) {
      fVar4 = *(float *)(iVar8 + 0xb8);
      fVar5 = *(float *)(iVar8 + 0xb4);
      fVar6 = *(float *)(iVar8 + 0xbc);
      if ((fVar2 + 0.5 <= fVar4) ||
         (fVar9 = fVar1 - fVar5, fVar10 = fVar2 - fVar4, fVar11 = fVar3 - fVar6,
         SQRT(fVar10 * fVar10 + fVar9 * fVar9 + fVar11 * fVar11) < 3.0)) {
        if (iVar13 == 0) {
          return 0;
        }
        *param_1 = iVar8;
        *param_2 = iVar13;
        *param_3 = fVar5;
        param_3[1] = fVar4;
        param_3[2] = fVar6;
        return 1;
      }
    }
    iVar14 = iVar14 + -1;
    if (iVar14 < 1) {
      return 0;
    }
  } while( true );
}



// ===== 008dc580 FUN_008dc580

/* AI guess (low): Class_GetScaledFloatValue - returns float from bit values or ordinal call */

float10 FUN_008dc580(void)

{
  int in_ECX;
  float fVar1;
  undefined1 local_4 [4];
  
  if (*(char *)(in_ECX + 0x288) == '\0') {
    return (float10)(float)(~*(uint *)(in_ECX + 0x284) & *(uint *)(in_ECX + 0x298) |
                           ~*(uint *)(in_ECX + 0x298) & *(uint *)(in_ECX + 0x284));
  }
  fVar1 = *(float *)(in_ECX + 0x290);
  Ordinal_5020(fVar1,*(undefined4 *)(in_ECX + 0x294),local_4);
  return (float10)fVar1;
}



// ===== 008dc5d0 FUN_008dc5d0

/* AI guess (low): Flags_ApplyMaskDiff - Updates bitmask or calls external setter */

void FUN_008dc5d0(uint param_1)

{
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x288) == '\0') {
    *(uint *)(in_ECX + 0x298) =
         ~*(uint *)(in_ECX + 0x284) & param_1 | ~param_1 & *(uint *)(in_ECX + 0x284);
    return;
  }
  Ordinal_5021(*(undefined4 *)(in_ECX + 0x290),*(undefined4 *)(in_ECX + 0x294),param_1);
  return;
}



// ===== 008dc620 FUN_008dc620

/* AI guess (low): Field_ReadMaskedFloat - reads masked bits as float or converts */

float10 FUN_008dc620(void)

{
  int in_ECX;
  float fVar1;
  undefined1 local_4 [4];
  
  if (*(char *)(in_ECX + 0x2a0) == '\0') {
    return (float10)(float)(~*(uint *)(in_ECX + 0x29c) & *(uint *)(in_ECX + 0x2b0) |
                           ~*(uint *)(in_ECX + 0x2b0) & *(uint *)(in_ECX + 0x29c));
  }
  fVar1 = *(float *)(in_ECX + 0x2a8);
  Ordinal_5020(fVar1,*(undefined4 *)(in_ECX + 0x2ac),local_4);
  return (float10)fVar1;
}



// ===== 008dc670 FUN_008dc670

/* AI guess (low): Slider_UpdateClamped - clamped step update using bitwise float helper */

void FUN_008dc670(float param_1)

{
  float fVar1;
  int in_ECX;
  float local_8;
  float local_4;
  
  if (*(char *)(in_ECX + 0x288) == '\0') {
    local_8 = (float)(~*(uint *)(in_ECX + 0x284) & *(uint *)(in_ECX + 0x298) |
                     ~*(uint *)(in_ECX + 0x298) & *(uint *)(in_ECX + 0x284));
  }
  else {
    Ordinal_5020(*(undefined4 *)(in_ECX + 0x290),*(undefined4 *)(in_ECX + 0x294),&local_8);
  }
  if (*(char *)(in_ECX + 0x2a0) == '\0') {
    local_4 = (float)(~*(uint *)(in_ECX + 0x29c) & *(uint *)(in_ECX + 0x2b0) |
                     ~*(uint *)(in_ECX + 0x2b0) & *(uint *)(in_ECX + 0x29c));
  }
  else {
    Ordinal_5020(*(undefined4 *)(in_ECX + 0x2a8),*(undefined4 *)(in_ECX + 0x2ac),&local_4);
  }
  fVar1 = (param_1 - local_4) + local_8;
  if (param_1 < fVar1) {
    fVar1 = param_1;
  }
  if (*(char *)(in_ECX + 0x288) == '\0') {
    *(uint *)(in_ECX + 0x298) =
         ~*(uint *)(in_ECX + 0x284) & (uint)fVar1 | ~(uint)fVar1 & *(uint *)(in_ECX + 0x284);
  }
  else {
    local_4 = fVar1;
    Ordinal_5021(*(undefined4 *)(in_ECX + 0x290),*(undefined4 *)(in_ECX + 0x294),fVar1);
  }
  if (*(char *)(in_ECX + 0x2a0) == '\0') {
    *(uint *)(in_ECX + 0x2b0) =
         ~*(uint *)(in_ECX + 0x29c) & (uint)param_1 | ~(uint)param_1 & *(uint *)(in_ECX + 0x29c);
    return;
  }
  Ordinal_5021(*(undefined4 *)(in_ECX + 0x2a8),*(undefined4 *)(in_ECX + 0x2ac),param_1);
  return;
}



// ===== 008dc7e0 FUN_008dc7e0

/* AI guess (low): Check_IsZeroByte - Returns 1 or masked byte */

uint FUN_008dc7e0(int param_1)

{
  uint in_EAX;
  float10 fVar1;
  
  if (*(char *)(param_1 + 0x8d) == '\0') {
    return in_EAX & 0xffffff00;
  }
  fVar1 = (float10)FUN_008dc580();
  if (fVar1 <= (float10)*(float *)(param_1 + 0xa4)) {
    return 1;
  }
  return 0;
}



// ===== 008dc8c0 FUN_008dc8c0

/* AI guess (low): Handle_ResetAndNotify - Clears flags, calls vtable slot on handle target */

void FUN_008dc8c0(void)

{
  uint uVar1;
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0x2d8) = 0;
  *(undefined4 *)(in_ECX + 0x2f0) = 0;
  uVar1 = *(uint *)(in_ECX + 0x2dc) & 0xffff;
  if (((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 0x2dc)) &&
     ((int *)(&DAT_011e8cf0)[uVar1 * 2] != (int *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x008dc91f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)(&DAT_011e8cf0)[uVar1 * 2] + 0x1c))();
    return;
  }
  return;
}



// ===== 008de5f0 FUN_008de5f0

/* AI guess (low): Obj_SetFromRefQuery - Sets pointer from param then queries virtual slot */

void FUN_008de5f0(int param_1)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  int *piVar3;
  
  if (param_1 == 0) {
    *(undefined4 *)(in_ECX + 100) = 0;
  }
  else {
    *(undefined4 *)(in_ECX + 100) = *(undefined4 *)(param_1 + 4);
  }
  uVar1 = *(uint *)(in_ECX + 100) & 0xffff;
  piVar3 = (int *)(&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 100)) {
    piVar3 = (int *)0x0;
  }
  iVar2 = (**(code **)(*piVar3 + 0x98))();
  if (iVar2 == 0) {
    *(undefined4 *)(in_ECX + 0x60) = 0;
    return;
  }
  *(undefined4 *)(in_ECX + 0x60) = *(undefined4 *)(iVar2 + 4);
  return;
}



// ===== 008de670 FUN_008de670

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Node_UpdateTransformFromParams - Builds transform from params and sends to node
    */

uint FUN_008de670(int param_1,int *param_2)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  uint uVar5;
  int *piVar6;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined2 uVar8;
  undefined1 *puVar7;
  undefined1 auStack_26 [2];
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e658e0;
  local_c = ExceptionList;
  uVar5 = DAT_01106d90 ^ (uint)(auStack_26 + -0xe);
  ExceptionList = &local_c;
  puVar7 = *(undefined1 **)(param_1 + 0x50);
  if (puVar7 != (undefined1 *)0x0) {
    if (param_2 == (int *)0x0) {
      *(undefined4 *)(puVar7 + 8) = 0;
    }
    else {
      *(int *)(puVar7 + 8) = param_2[1];
    }
    *puVar7 = 0;
    *(undefined4 *)(puVar7 + 4) = 0;
  }
  if (param_2 == (int *)0x0) goto LAB_008dea54;
  piVar6 = (int *)IdTable_GetValue_Dup(uVar5);
  if (piVar6 == (int *)0x0) {
    if (DAT_012790c4 != 0) {
      piVar6 = (int *)IdTable_GetValue_Dup(uVar5);
      goto LAB_008de6ea;
    }
  }
  else {
LAB_008de6ea:
    (**(code **)(*piVar6 + 0x8c))(param_2);
  }
  pfVar1 = (float *)(param_1 + 0x20);
  (**(code **)(*param_2 + 0x94))(pfVar1,0);
  if ((_DAT_01279324 & 1) == 0) {
    _DAT_01279324 = _DAT_01279324 | 1;
    DAT_01279318 = 0.0;
    DAT_0127931c = 0.0;
    DAT_01279320 = 0.0;
  }
  if (((*(float *)(param_1 + 0x68) != DAT_01279318) || (*(float *)(param_1 + 0x6c) != DAT_0127931c))
     || (uVar8 = extraout_var, *(float *)(param_1 + 0x70) != DAT_01279320)) {
    fVar2 = *(float *)(param_1 + 0x6c);
    fVar3 = *(float *)(param_1 + 0x68);
    fVar4 = *(float *)(param_1 + 0x70);
    fStack_24 = *(float *)(param_1 + 0x2c) * fVar2 + *pfVar1 * fVar3 +
                *(float *)(param_1 + 0x38) * fVar4;
    fStack_20 = *(float *)(param_1 + 0x24) * fVar3 + *(float *)(param_1 + 0x30) * fVar2 +
                *(float *)(param_1 + 0x3c) * fVar4;
    fStack_1c = *(float *)(param_1 + 0x28) * fVar3 + *(float *)(param_1 + 0x34) * fVar2 +
                *(float *)(param_1 + 0x40) * fVar4;
    Sync_ResetEventAndEnter();
    uStack_4 = 0;
    (**(code **)(*param_2 + 0x148))(&fStack_24,*(undefined4 *)(param_1 + 0x80));
    uStack_4 = 0xffffffff;
// ===== 008df2e0 FUN_008df2e0

/* AI guess (low): Entity_TryAction - checks two lookups and predicates, calls FUN_008c8010 */

void FUN_008df2e0(void)

{
  char cVar1;
  int *in_ECX;
  int iVar2;
  int iVar3;
  float10 fVar4;
  undefined4 unaff_retaddr;
  
  iVar2 = (&DAT_011e8cf0)[(in_ECX[7] & 0xffffU) * 2];
  if ((&DAT_011e8cf4)[(in_ECX[7] & 0xffffU) * 2] != in_ECX[7]) {
    iVar2 = 0;
  }
  iVar3 = (&DAT_011e8cf0)[(in_ECX[0x8e] & 0xffffU) * 2];
  if ((&DAT_011e8cf4)[(in_ECX[0x8e] & 0xffffU) * 2] != in_ECX[0x8e]) {
    iVar3 = 0;
  }
  if ((((in_ECX[0x8f] != 0) && (iVar3 != 0)) &&
      ((*(char *)(iVar2 + 0x8d) == '\0' ||
       (fVar4 = (float10)FUN_008dc580(), (float10)*(float *)(iVar2 + 0xa4) < fVar4)))) &&
     (((cVar1 = (**(code **)(*in_ECX + 0xbc))(iVar2), cVar1 == '\0' &&
       (cVar1 = Check_StateNotIdle(), cVar1 == '\0')) && (*(int *)(iVar3 + 0x60) != 0)))) {
    AnimState_Update(unaff_retaddr);
  }
  return;
}



// ===== 008e2700 FUN_008e2700

/* AI guess (low): Class_ResetPtrOrDefault - Uses default pointer when null, calls helper */

void FUN_008e2700(int param_1)

{
  if (param_1 == 0) {
    param_1 = Handle_ResolveObject();
    param_1 = param_1 + 0x90;
  }
  Mat3x4_CopyFromBlock(param_1);
  return;
}



// ===== 008e28a0 FUN_008e28a0

/* AI guess (low): Pair_CopyFromSelf - copies two fields from object */

void FUN_008e28a0(int *param_1)

{
  int in_ECX;
  
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = in_ECX;
  param_1[1] = *(int *)(in_ECX + 4);
  param_1[2] = *(int *)(in_ECX + 8);
  return;
}



// ===== 008e3900 FUN_008e3900

/* AI guess (low): Init_AllocFieldAt4 - Allocates object and zeroes trailing field */

void FUN_008e3900(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// ===== 008e3920 FUN_008e3920

/* AI guess (low): Wrap_FreeObjectAfterCleanup - cleanup helper then frees owned object */

void FUN_008e3920(void)

{
  int in_ECX;
  
  List_ClearNodes();
                    /* WARNING: Subroutine does not return */
  Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// ===== 008e3980 FUN_008e3980

/* AI guess (low): Container_InitEmpty - Allocates container head, zeroes size */

void FUN_008e3980(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// ===== 008e4140 FUN_008e4140

/* AI guess (low): Vec4_InsertRangeB - vector range insert with growth, sibling of 8af5e0 */

void FUN_008e4140(int param_1,uint param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  int extraout_ECX;
  int iVar4;
  uint uVar5;
  
  param_3 = (undefined4 *)*param_3;
  iVar2 = *(int *)(in_ECX + 4);
  if (iVar2 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = *(int *)(in_ECX + 0xc) - iVar2 >> 2;
  }
  if (param_2 != 0) {
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = *(int *)(in_ECX + 8) - iVar2 >> 2;
    }
    if (0x3fffffffU - iVar1 < param_2) {
      std::length_error::ctor_dtor();
      iVar2 = extraout_ECX;
    }
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = *(int *)(in_ECX + 8) - iVar2 >> 2;
    }
    if (uVar5 < iVar1 + param_2) {
      if (0x3fffffff - (uVar5 >> 1) < uVar5) {
        uVar5 = 0;
      }
      else {
        uVar5 = uVar5 + (uVar5 >> 1);
      }
      if (iVar2 == 0) {
        iVar1 = 0;
      }
      else {
        iVar1 = *(int *)(in_ECX + 8) - iVar2 >> 2;
      }
      if (uVar5 < iVar1 + param_2) {
        if (iVar2 == 0) {
          iVar2 = 0;
        }
        else {
          iVar2 = *(int *)(in_ECX + 8) - iVar2 >> 2;
        }
        uVar5 = iVar2 + param_2;
      }
      iVar1 = std::bad_alloc::ctor_dtor(uVar5);
      uVar3 = w_memmove_s(*(undefined4 *)(in_ECX + 4),param_1,iVar1);
      uVar3 = Copy_DwordRange(uVar3,param_2,&param_3);
      w_memmove_s(param_1,*(undefined4 *)(in_ECX + 8),uVar3);
      iVar2 = *(int *)(in_ECX + 4);
      if (iVar2 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = *(int *)(in_ECX + 8) - iVar2 >> 2;
      }
      if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(iVar2,DAT_011e86d8);
      }
      *(int *)(in_ECX + 4) = iVar1;
      *(uint *)(in_ECX + 0xc) = iVar1 + uVar5 * 4;
      *(uint *)(in_ECX + 8) = iVar1 + (param_2 + iVar4) * 4;
      return;
// ===== 008e57a0 FUN_008e57a0

/* AI guess (low): List_SpliceNodes - Relinks two list nodes and swaps their links */

void FUN_008e57a0(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (in_ECX != param_2) {
    std::length_error::ctor_dtor(param_5);
    *(int *)(param_2 + 8) = *(int *)(param_2 + 8) - param_5;
  }
  **(int **)(param_3 + 4) = param_4;
  **(int **)(param_4 + 4) = param_1;
  **(int **)(param_1 + 4) = param_3;
  uVar1 = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_4 + 4);
  *(undefined4 *)(param_4 + 4) = *(undefined4 *)(param_3 + 4);
  *(undefined4 *)(param_3 + 4) = uVar1;
  return;
}



// ===== 008e7400 FUN_008e7400

/* AI guess (low): Ai_SelectBestCandidate - scores list candidates by distance and ratio */

void FUN_008e7400(float param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int *in_ECX;
  int *piVar6;
  int *piVar7;
  float fVar8;
  float10 fVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined1 auStack_d0 [3];
  char cStack_cd;
  int iStack_cc;
  undefined4 *puStack_c8;
  float local_c4;
  double dStack_c0;
  int iStack_b8;
  int iStack_b4;
  float fStack_b0;
  double dStack_ac;
  undefined1 auStack_a4 [80];
  undefined1 auStack_54 [80];
  uint local_4;
  
  piVar3 = DAT_0127905c;
  local_4 = DAT_01106d90 ^ (uint)auStack_d0;
  local_c4 = param_1;
  if (DAT_0127905c != (int *)0x0) {
    (**(code **)(*DAT_0127905c + 0xf4))();
    Table_GetEntryField_0071eba0();
    List_MergeSortTwelve();
    uVar1 = in_ECX[0xaf];
    iVar2 = (**(code **)(*piVar3 + 0xbc))();
    if (uVar1 < iVar2 + 1U) {
      iVar2 = in_ECX[0xaf];
    }
    else {
      iVar2 = (**(code **)(*piVar3 + 0xbc))();
      iVar2 = iVar2 + 1;
    }
    fVar8 = local_c4;
    puStack_c8 = *(undefined4 **)in_ECX[0xae];
    cStack_cd = '\0';
    iStack_cc = iVar2;
    if (*(char *)((int)local_c4 + 0x5c) == '\0') {
      if (*(char *)((int)local_c4 + 0x5d) == '\0') {
        iStack_b8 = 0;
        if (0 < iVar2) {
          iStack_b4 = (int)local_c4 + 8;
          do {
            if (iStack_b4 == 0) {
              piVar7 = (int *)0x0;
            }
            else {
              piVar7 = (int *)(iStack_b4 + 0x48);
            }
            if (puStack_c8 == (undefined4 *)0xfffffff0) {
              piVar6 = (int *)0x0;
            }
            else {
              piVar6 = puStack_c8 + 0x16;
            }
            if ((*piVar6 == *piVar7) && (piVar6[1] == piVar7[1])) {
              dStack_c0 = (double)CONCAT44(dStack_c0._4_4_,puStack_c8[2]);
              if ((char)in_ECX[0xa8] == '\0') {
                local_c4 = (float)(~in_ECX[0xac] & in_ECX[0xa7] | ~in_ECX[0xa7] & in_ECX[0xac]);
              }
              else {
                Ordinal_5020(in_ECX[0xaa],in_ECX[0xab],&fStack_b0);
                local_c4 = fStack_b0;
              }
              dStack_ac = (double)(dStack_c0._0_4_ / local_c4);
// ===== 008e9940 FUN_008e9940

/* AI guess (low): Global_ReleaseObj195a0e0 - Releases global pointer via vtable slot 0 */

void FUN_008e9940(void)

{
  if (DAT_0195a0e0 != (undefined4 *)0x0) {
    (**(code **)*DAT_0195a0e0)(1);
  }
  DAT_0195a0e0 = (undefined4 *)0x0;
  return;
}



// ===== 008ea550 FUN_008ea550

/* AI guess (low): Stream_WriteRecordDispatch - serialises record via DynamicStream */

undefined4
FUN_008ea550(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
            int *param_5)

{
  uint uVar1;
  undefined4 uVar2;
  int local_74;
  int local_70 [8];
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
  void *local_24;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00e66238;
  local_1c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(local_70 + -4);
  ExceptionList = &local_1c;
  std::bad_alloc::ctor_dtor(0x100);
  local_14 = 0;
  if (param_5 == (int *)0x0) {
    param_5 = &local_74;
  }
  Stream_SerializeRecord(param_5,param_1,param_3,param_4,DAT_01279658,uVar1);
  FUN_007f5640(param_1,param_3);
  local_50 = *param_2;
  local_4c = param_2[1];
  local_48 = param_2[2];
  local_44 = param_2[3];
  local_40 = param_2[4];
  local_3c = param_2[5];
  local_38 = param_2[6];
  local_34 = param_2[7];
  local_30 = param_2[8];
  local_2c = param_2[9];
  local_28 = param_2[10];
  local_24 = (void *)param_2[0xb];
  (**(code **)(*param_5 + 0x1c))(&local_50,0x30);
  uVar2 = 0;
  if (param_5 == local_70 + -3) {
    (**(code **)(*param_5 + 0xc))(0);
    param_5[1] = -0x14;
    uVar2 = Serial_CreateObjectFromClass(param_5,param_3,param_4,DAT_0195a0e4);
  }
  local_1c = (void *)0xffffffff;
  IO::DynamicStream::ctor_dtor();
  ExceptionList = local_24;
  return uVar2;
}



// ===== 008ea740 FUN_008ea740

/* AI guess (low): Get_FloatFieldOr1 - returns float field from entry or 1.0 */

float10 FUN_008ea740(void)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  if (((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 0x1c)) && ((&DAT_011e8cf0)[uVar1 * 2] != 0))
  {
    return (float10)*(float *)((&DAT_011e8cf0)[uVar1 * 2] + 0x54);
  }
  return (float10)1.0;
}



// ===== 008eb140 FUN_008eb140

/* AI guess (low): Wrap_Forward_008eb140 - forwards to helper with size 0x20 */

void FUN_008eb140(undefined4 param_1,undefined4 param_2)

{
  Bitstream_WriteBits(&param_2,0x20);
  return;
}



// ===== 008eb160 FUN_008eb160

/* AI guess (low): Buffer_AllocateOut0x20 - Allocates 0x20-byte buffer and returns handle */

void FUN_008eb160(undefined4 param_1,undefined4 *param_2)

{
  undefined4 local_4;
  
  local_4 = 0;
  BitStream_ReadBitsChecked(&local_4,0x20);
  *param_2 = local_4;
  return;
}



// ===== 008eb190 FUN_008eb190

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Obj_InitDefaultRect - Zeroes fields, sets default pair from globals */

void FUN_008eb190(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = 0;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  if ((_DAT_01279324 & 1) == 0) {
    _DAT_01279324 = _DAT_01279324 | 1;
    DAT_01279318 = 0;
    DAT_0127931c = 0;
    DAT_01279320 = 0;
  }
  in_ECX[7] = DAT_01279318;
  in_ECX[8] = DAT_0127931c;
  in_ECX[9] = DAT_01279320;
  in_ECX[10] = 0;
  *(undefined1 *)(in_ECX + 0x10) = 0;
  in_ECX[0xb] = 0;
  in_ECX[0xc] = 0;
  in_ECX[0xd] = 0;
  in_ECX[0xe] = 0;
  *(undefined1 *)((int)in_ECX + 0x43) = 0;
  *(undefined1 *)((int)in_ECX + 0x41) = 0;
  in_ECX[0x12] = 0;
  in_ECX[0x13] = 0;
  in_ECX[0x11] = 0;
  *in_ECX = DAT_01277b08;
  in_ECX[1] = DAT_01277b0c;
  in_ECX[2] = DAT_01277b08;
  in_ECX[3] = DAT_01277b0c;
  return;
}



// ===== 008eba60 FUN_008eba60

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Ai_EvaluateCandidateCost - evaluates candidate with weights, purpose partly
   unclear */

uint FUN_008eba60(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4,
                 float *param_5,float *param_6,undefined4 param_7,undefined4 param_8,char param_9,
                 float param_10)

{
  float fVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  int in_ECX;
  int iVar5;
  int iVar6;
  float local_9c;
  float local_98;
  float local_94;
  uint local_90;
  float local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  float local_68;
  float local_64;
  float local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  float local_44;
  undefined4 local_40;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00e662eb;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  uVar3 = *(uint *)(in_ECX + 0x84) & 0xffff;
  iVar4 = (&DAT_011e8cf0)[uVar3 * 2];
  if ((&DAT_011e8cf4)[uVar3 * 2] != *(int *)(in_ECX + 0x84)) {
    iVar4 = 0;
  }
  uVar3 = *(uint *)(in_ECX + 0x8c);
  iVar6 = 0;
  iVar5 = iVar4;
  local_90 = uVar3;
  if (0 < (int)uVar3) {
    do {
      uVar3 = *(uint *)(*(int *)(in_ECX + 0x88) + iVar6 * 4) & 0xffff;
      iVar5 = (&DAT_011e8cf0)[uVar3 * 2];
      if ((&DAT_011e8cf4)[uVar3 * 2] != *(int *)(*(int *)(in_ECX + 0x88) + iVar6 * 4)) {
        iVar5 = 0;
      }
      uVar3 = List_ContainsValue();
      if ((char)uVar3 != '\0') goto LAB_008ebb4d;
      iVar6 = iVar6 + 1;
    } while (iVar6 < (int)local_90);
    iVar5 = iVar4;
  }
LAB_008ebb4d:
  if (iVar5 != 0) {
    if ((DAT_01277a14 & 1) == 0) {
      DAT_01277a14 = DAT_01277a14 | 1;
      _DAT_01277a08 = 0.0001;
      _DAT_01277a0c = 0.0001;
      _DAT_01277a10 = 0.0001;
    }
// ===== 008ecb40 FUN_008ecb40

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Anim_ComputeMatrixPose - large float matrix math, pose and transform solver */

undefined4 FUN_008ecb40(int param_1,int *param_2,float *param_3,float *param_4)

{
  float fVar1;
  char cVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  float *pfVar6;
  uint uVar7;
  undefined2 uVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float *pfVar12;
  undefined1 *puVar13;
  undefined1 auStack_1f2 [18];
  float fStack_1e0;
  float fStack_1dc;
  float fStack_1d8;
  float fStack_1d4;
  float fStack_1d0;
  float fStack_1cc;
  float fStack_1c8;
  float fStack_1c4;
  float fStack_1c0;
  float local_1bc;
  float local_1b8;
  float local_1b4;
  float fStack_1b0;
  float fStack_1ac;
  float fStack_1a8;
  float local_1a4;
  float local_1a0;
  float local_19c;
  float fStack_194;
  float local_18c;
  float afStack_188 [6];
  float fStack_170;
  float fStack_16c;
  float fStack_168;
  float fStack_164;
  float fStack_160;
  float fStack_15c;
  float fStack_158;
  float fStack_154;
  float fStack_150;
  float afStack_14c [6];
  float fStack_134;
  float fStack_130;
  float fStack_12c;
  float fStack_128;
  float fStack_124;
  float fStack_120;
  float fStack_11c;
  float fStack_118;
  float fStack_114;
  undefined1 local_110 [48];
  undefined1 local_e0 [60];
  float afStack_a4 [3];
  undefined1 auStack_98 [12];
  undefined1 auStack_8c [12];
  undefined1 auStack_80 [12];
  undefined1 auStack_74 [12];
  float afStack_68 [3];
  undefined1 auStack_5c [12];
  undefined1 auStack_50 [12];
  undefined1 auStack_44 [12];
  undefined1 auStack_38 [12];
  undefined1 local_2c [16];
  void *local_1c;
  undefined1 *puStack_18;
  int local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00e6633c;
// ===== 008edaa0 FUN_008edaa0

/* AI guess (low): Unk_EvaluateStateTransition - evaluates transition with many parameters,
   structural only */

undefined1
FUN_008edaa0(int *param_1,int *param_2,int param_3,float param_4,undefined4 *param_5,
            undefined4 *param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
            float param_10,float param_11,undefined4 param_12,float param_13,undefined4 param_14)

{
  float fVar1;
  bool bVar2;
  bool bVar3;
  char cVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int in_ECX;
  undefined1 uVar8;
  float10 fVar9;
  undefined4 uVar10;
  char local_8a;
  float fStack_88;
  int *piStack_80;
  float fStack_7c;
  int iStack_78;
  int *piStack_74;
  float fStack_70;
  int *piStack_6c;
  undefined4 uStack_68;
  float fStack_64;
  int local_60;
  float fStack_5c;
  int iStack_58;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  float fStack_30;
  undefined4 uStack_2c;
  int *piStack_28;
  float fStack_24;
  float fStack_20;
  undefined4 uStack_1c;
  undefined1 uStack_18;
  undefined1 uStack_17;
  undefined1 uStack_16;
  undefined1 uStack_15;
  undefined4 uStack_14;
  int iStack_10;
  undefined4 uStack_c;
  undefined8 uStack_8;
  
  bVar3 = false;
  bVar2 = false;
  if (param_2 == (int *)0x0) {
    return 0;
  }
  local_8a = '\x01';
  local_60 = 1;
  cVar4 = Tree_IsAncestorOf(DAT_019579e8);
  if (cVar4 != '\0') {
    piVar5 = (int *)Table_GetEntryIfValidB();
    piVar6 = (int *)Table_GetValueByWordKey2();
    if (piVar5 == (int *)0x0) {
      if (piVar6 != (int *)0x0) {
        local_8a = (**(code **)(*piVar6 + 0x28c))(param_1);
        goto LAB_008edb5c;
      }
    }
    else {
      cVar4 = FUN_007ae460();
      if (cVar4 == '\0') {
        local_8a = (**(code **)(*piVar5 + 0x128))(param_1);
      }
// ===== 008ef580 FUN_008ef580

/* AI guess (low): Obj_ReleaseFail - Releases object, fails on error */

int * FUN_008ef580(int *param_1)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  uint unaff_EBX;
  int *unaff_retaddr;
  
  piVar2 = param_1;
  (**(code **)(*param_1 + 0x18))(&param_1,4);
  if (unaff_EBX != unaff_retaddr[1]) {
    if ((int)unaff_EBX < 1) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(*unaff_retaddr,DAT_011e86d8);
    }
    iVar3 = std::bad_alloc::ctor_dtor
                      (-(uint)((int)((ulonglong)unaff_EBX * 4 >> 0x20) != 0) |
                       (uint)((ulonglong)unaff_EBX * 4),&DAT_011e86e0);
    if (*unaff_retaddr != 0) {
      uVar1 = unaff_retaddr[1];
      if ((int)unaff_EBX < unaff_retaddr[1]) {
        uVar1 = unaff_EBX;
      }
      while (uVar1 != 0) {
        *(undefined4 *)(iVar3 + (uVar1 - 1) * 4) = *(undefined4 *)(*unaff_retaddr + -4 + uVar1 * 4);
        uVar1 = uVar1 - 1;
      }
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(*unaff_retaddr,DAT_011e86d8);
    }
    *unaff_retaddr = iVar3;
    unaff_retaddr[1] = unaff_EBX;
  }
  if (0 < (int)unaff_EBX) {
    (**(code **)(*piVar2 + 0x18))(*unaff_retaddr,unaff_retaddr[1] * 4);
  }
  return piVar2;
}



// ===== 008efcb0 FUN_008efcb0

/* AI guess (low): Obj_AdjustCounterAndNotify - adjusts counter then notifies via vtable on change
    */

void FUN_008efcb0(undefined4 param_1,int param_2)

{
  int *in_ECX;
  uint uVar1;
  
  in_ECX[0x4c] = in_ECX[0x4c] + (uint)(param_2 == 0x30) * 2 + -1;
  uVar1 = (in_ECX[0x4c] < 1) - 1 & 0x30;
  if (in_ECX[0x43] != uVar1) {
    (**(code **)(*in_ECX + 0x94))(uVar1);
  }
  return;
}



// ===== 008f04c0 FUN_008f04c0

/* AI guess (low): Vec_InsertWithGrow - Vector insert with length_error check */

void FUN_008f04c0(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  int in_ECX;
  int unaff_EBX;
  int *piVar7;
  undefined4 local_20;
  int local_1c;
  int *local_14;
  int local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  iVar1 = param_1;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e66588;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (int)register0x00000010 - 0x30U;
  ExceptionList = &local_c;
  if (param_1 == 0) {
    param_1 = 0;
  }
  else {
    param_1 = *(undefined4 *)(param_1 + 4);
  }
  iVar5 = *(int *)(in_ECX + 0x138);
  local_1c = in_ECX;
  iVar3 = std::bad_alloc::ctor_dtor(iVar5,*(undefined4 *)(iVar5 + 4),&param_1);
  std::length_error::ctor_dtor(1);
  *(int *)(iVar5 + 4) = iVar3;
  **(int **)(iVar3 + 4) = iVar3;
  uVar4 = *(uint *)(iVar1 + 0x34) & 0xffff;
  local_14 = (int *)(&DAT_011e8cf0)[uVar4 * 2];
  local_10 = (&DAT_011e8cf4)[uVar4 * 2];
  if (local_10 == *(int *)(iVar1 + 0x34)) {
    piVar7 = local_14;
  }
  else {
    piVar7 = (int *)0x0;
  }
  if (piVar7 == (int *)0x0) {
    local_20 = 0;
  }
  else {
    local_20 = piVar7[1];
  }
  iVar1 = *(int *)(local_1c + 0x148);
  iVar5 = std::bad_alloc::ctor_dtor(iVar1,*(undefined4 *)(iVar1 + 4),&local_20);
  std::length_error::ctor_dtor(1);
  *(int *)(iVar1 + 4) = iVar5;
  **(int **)(iVar5 + 4) = iVar5;
  uVar6 = Obj_ClearPtrField(uVar2);
  local_4 = 0;
  (**(code **)(*piVar7 + 0x48))(uVar6);
  puStack_8 = (undefined1 *)0xffffffff;
  FUN_00489250();
  (**(code **)(*piVar7 + 0x5c))(0xffffffff);
  if (unaff_EBX == 0) {
    piVar7[4] = 0;
  }
  else {
    piVar7[4] = *(int *)(unaff_EBX + 4);
  }
  ExceptionList = local_14;
  return;
}



// ===== 008f18b0 FUN_008f18b0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Class_SetVec3Pair - copies vec3 into two field groups */

void FUN_008f18b0(undefined4 *param_1)

{
  undefined4 *in_ECX;
  
  if ((_DAT_0195a10c & 1) == 0) {
    _DAT_0195a10c = _DAT_0195a10c | 1;
    DAT_0195a100 = 0;
    DAT_0195a104 = 0;
    DAT_0195a108 = 0;
  }
  in_ECX[3] = DAT_0195a100;
  in_ECX[4] = DAT_0195a104;
  in_ECX[5] = DAT_0195a108;
  *in_ECX = *param_1;
  in_ECX[1] = param_1[1];
  in_ECX[2] = param_1[2];
  in_ECX[6] = *param_1;
  in_ECX[7] = param_1[1];
  in_ECX[8] = param_1[2];
  return;
}



// ===== 008f21d0 FUN_008f21d0

/* AI guess (low): Query_IsHandleEqual - compares handle state with param */

uint FUN_008f21d0(int param_1)

{
  uint uVar1;
  int in_ECX;
  int iVar2;
  
  uVar1 = *(uint *)(in_ECX + 0xc) & 0xffff;
  iVar2 = (&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0xc)) {
    iVar2 = 0;
  }
  uVar1 = *(uint *)(iVar2 + 0x11c) & 0xffff;
  if ((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(iVar2 + 0x11c)) {
    return CONCAT31((int3)((uint)(&DAT_011e8cf0)[uVar1 * 2] >> 8),
                    param_1 == (&DAT_011e8cf0)[uVar1 * 2]);
  }
  return (uint)(param_1 == 0);
}



// ===== 008f2270 FUN_008f2270

/* AI guess (low): Class_CanActivateChild - looks up child and checks virtual 0x9c */

undefined4 FUN_008f2270(void)

{
  int *piVar1;
  char cVar2;
  uint uVar3;
  undefined4 uVar4;
  int in_ECX;
  int iVar5;
  
  uVar3 = *(uint *)(in_ECX + 0xc) & 0xffff;
  iVar5 = (&DAT_011e8cf0)[uVar3 * 2];
  if ((&DAT_011e8cf4)[uVar3 * 2] != *(int *)(in_ECX + 0xc)) {
    iVar5 = 0;
  }
  uVar3 = *(uint *)(iVar5 + 0x11c) & 0xffff;
  piVar1 = (int *)(&DAT_011e8cf0)[uVar3 * 2];
  if (((&DAT_011e8cf4)[uVar3 * 2] == *(int *)(iVar5 + 0x11c)) && (piVar1 != (int *)0x0)) {
    uVar4 = HandleTable_ResolveE();
    cVar2 = Class_CheckThresholdActive(uVar4);
    if ((cVar2 != '\0') && (cVar2 = (**(code **)(*piVar1 + 0x9c))(), cVar2 == '\0')) {
      return 1;
    }
  }
  return 0;
}



// ===== 008f2330 FUN_008f2330

/* AI guess (low): Obj_ResetCounters - resets fields and calls helper with zero */

void FUN_008f2330(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 100) = 0x80000000;
  *(undefined4 *)(in_ECX + 0x60) = 0;
  *(undefined4 *)(in_ECX + 0x10) = 0;
  if ((&DAT_011e8cf4)[(*(uint *)(in_ECX + 0xc) & 0xffff) * 2] == *(int *)(in_ECX + 0xc)) {
    FUN_0077cd70(0);
    return;
  }
  FUN_0077cd70(0);
  return;
}



// ===== 008f2860 FUN_008f2860

/* AI guess (low): Obj_SetFieldFromNodeOrNull - stores node value into field or zero */

void FUN_008f2860(int param_1)

{
  int in_ECX;
  
  if (param_1 == 0) {
    *(undefined4 *)(in_ECX + 0xc) = 0;
    return;
  }
  *(undefined4 *)(in_ECX + 0xc) = *(undefined4 *)(param_1 + 4);
  return;
}



// ===== 008f2880 FUN_008f2880

/* AI guess (low): Obj_SetStateWithDelay - Sets state flags and delay timing on object */

void FUN_008f2880(char param_1,float param_2)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  int iVar3;
  
  uVar1 = *(uint *)(in_ECX + 0xc) & 0xffff;
  iVar3 = (&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0xc)) {
    iVar3 = 0;
  }
  uVar1 = *(uint *)(iVar3 + 0x11c) & 0xffff;
  iVar2 = (&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(iVar3 + 0x11c)) {
    iVar2 = 0;
  }
  if (param_1 == '\0') {
    *(undefined1 *)(in_ECX + 0xd0) = 1;
    *(undefined1 *)(in_ECX + 0xd1) = 0;
    if (iVar2 != 0) {
      *(undefined4 *)(iVar2 + 0xf9c) = 2;
    }
    *(undefined4 *)(in_ECX + 0xac) = *(undefined4 *)(in_ECX + 0xb8);
    *(undefined4 *)(in_ECX + 0xb0) = *(undefined4 *)(in_ECX + 0xbc);
    *(undefined4 *)(in_ECX + 0xb4) = *(undefined4 *)(in_ECX + 0xc0);
  }
  else if (*(int *)(in_ECX + 0x15c) != 1) {
    *(undefined4 *)(in_ECX + 0x15c) = 1;
    *(undefined4 *)(in_ECX + 0x160) = 3;
    if (0.0 < param_2) {
      *(float *)(in_ECX + 0x194) = param_2;
      return;
    }
    *(undefined4 *)(in_ECX + 0x194) = *(undefined4 *)(in_ECX + 0x1a0);
    return;
  }
  return;
}



// ===== 008f2d80 FUN_008f2d80

/* AI guess (low): Log_ReleaseTlsEntryTable - TlsGetValue then formatted release with code 0x15 */

void FUN_008f2d80(void)

{
  int iVar1;
  undefined4 *in_ECX;
  
  iVar1 = in_ECX[2];
  if (-1 < iVar1) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(*in_ECX,iVar1 << 4,0x15);
  }
  return;
}



// ===== 008f2ea0 FUN_008f2ea0

/* AI guess (low): Unk_Calls_4dbae0 - Calls two helpers, purpose unclear */

void FUN_008f2ea0(undefined4 param_1,char param_2)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  
  uVar2 = *(uint *)(in_ECX + 0xc) & 0xffff;
  iVar3 = (&DAT_011e8cf0)[uVar2 * 2];
  if ((&DAT_011e8cf4)[uVar2 * 2] != *(int *)(in_ECX + 0xc)) {
    iVar3 = 0;
  }
  if ((0 < *(int *)(iVar3 + 0x108)) && (iVar3 = HandleTable_Resolve(), iVar3 != 0)) {
    *(undefined1 *)(in_ECX + 0x124) = 1;
    *(undefined4 *)(in_ECX + 0x128) = param_1;
    if (param_2 != '\0') {
      uVar1 = *(undefined4 *)(iVar3 + 0x188);
      *(undefined4 *)(in_ECX + 0x10c) = 0;
      *(undefined4 *)(in_ECX + 0x114) = uVar1;
      *(undefined4 *)(in_ECX + 0x118) = uVar1;
      *(undefined4 *)(in_ECX + 0x11c) = param_1;
      *(undefined4 *)(in_ECX + 0x110) = *(undefined4 *)(in_ECX + 0x120);
      *(undefined1 *)(in_ECX + 0x108) = 1;
      return;
    }
    Class_SetFieldAndNotifyAll(param_1,0);
  }
  return;
}



// ===== 008f2fe0 FUN_008f2fe0

/* AI guess (low): Obj_ReleaseAndFreeB - Calls cleanup helper, frees member, does not return */

void FUN_008f2fe0(void)

{
  int in_ECX;
  
  List_DestroySentinelB();
                    /* WARNING: Subroutine does not return */
  Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// ===== 008f3290 FUN_008f3290

/* AI guess (low): Wrap_ResetScaleDefault_008f3290 - Calls two helpers with constant defaults */

void FUN_008f3290(void)

{
  FUN_00940ce0(0);
  FUN_008f2ea0(0x3f800000,0);
  return;
}



// ===== 008f3340 FUN_008f3340

/* AI guess (low): Init_AllocFieldAt4B - Same shape as sibling allocation init */

void FUN_008f3340(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// ===== 008f33c0 FUN_008f33c0

/* AI guess (low): Render_ProcessMeshBatch - large float math with many locals, body cut */

void FUN_008f33c0(undefined4 ***param_1,int param_2,ushort param_3)

{
  float fVar1;
  int iVar2;
  undefined4 ***pppuVar3;
  undefined4 uVar4;
  int in_ECX;
  float10 fVar5;
  float *pfStack_460;
  undefined4 ****ppppuStack_45c;
  undefined4 ****ppppuStack_458;
  undefined4 **ppuStack_454;
  undefined4 ***pppuStack_450;
  undefined4 **ppuStack_44c;
  undefined4 ****ppppuStack_448;
  undefined4 **ppuStack_444;
  undefined4 **ppuStack_440;
  float **ppfStack_43c;
  undefined4 **ppuStack_438;
  undefined4 ****ppppuStack_434;
  undefined4 ****ppppuStack_430;
  undefined4 ****ppppuStack_42c;
  undefined4 ****ppppuStack_428;
  undefined4 ****ppppuStack_424;
  undefined4 ****ppppuStack_420;
  undefined4 ****ppppuStack_41c;
  undefined4 ****ppppuStack_418;
  undefined4 uStack_414;
  undefined4 **ppuStack_404;
  undefined4 ***pppuStack_400;
  undefined4 **ppuStack_3fc;
  undefined4 ***local_3f8;
  undefined4 ***local_3f4;
  undefined4 **ppuStack_3f0;
  float fStack_3ec;
  undefined4 ****ppppuStack_3e8;
  undefined4 ****ppppuStack_3e4;
  undefined4 ****ppppuStack_3e0;
  undefined4 ****ppppuStack_3dc;
  undefined4 **ppuStack_3d8;
  undefined4 uStack_3d4;
  undefined4 uStack_3d0;
  undefined4 uStack_3cc;
  undefined4 ****ppppuStack_3c4;
  undefined4 **ppuStack_3c0;
  undefined4 **ppuStack_3bc;
  undefined4 uStack_3b4;
  float *pfStack_3b0;
  float fStack_3ac;
  undefined4 **ppuStack_3a8;
  undefined4 ****ppppuStack_3a4;
  undefined4 ****ppppuStack_3a0;
  undefined4 ****ppppuStack_39c;
  undefined4 ****ppppuStack_398;
  undefined4 ***pppuStack_394;
  undefined4 ***pppuStack_390;
  undefined4 ****ppppuStack_38c;
  undefined4 **ppuStack_388;
  undefined4 **ppuStack_384;
  undefined4 **ppuStack_380;
  undefined4 **ppuStack_37c;
  float fStack_378;
  undefined4 ****ppppuStack_370;
  float fStack_36c;
  undefined4 ***pppuStack_368;
  undefined4 **ppuStack_364;
  undefined4 ****ppppuStack_35c;
  undefined1 auStack_350 [8];
  float fStack_348;
  float fStack_344;
  undefined4 ***pppuStack_340;
  undefined4 **ppuStack_330;
  undefined4 ***pppuStack_328;
  undefined4 ***pppuStack_324;
  undefined4 uStack_320;
  undefined4 ****ppppuStack_31c;
// ===== 008f44a0 FUN_008f44a0

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* AI guess (low): Net_ApplyConnectParams - compares connect parameters, applies changes */

void FUN_008f44a0(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int in_ECX;
  undefined1 uVar5;
  undefined4 *puVar6;
  undefined1 auStack_66c4 [2];
  undefined1 auStack_66c2 [2];
  int local_66c0;
  undefined4 uStack_66bc;
  undefined4 uStack_66b8;
  undefined4 uStack_66b4;
  undefined4 uStack_66b0;
  undefined4 uStack_66ac;
  undefined4 uStack_66a8;
  undefined4 uStack_66a4;
  undefined4 uStack_66a0;
  undefined4 uStack_669c;
  undefined4 uStack_6698;
  undefined4 uStack_6694;
  undefined4 uStack_6690;
  undefined4 uStack_668c;
  undefined4 uStack_6688;
  undefined4 uStack_6684;
  undefined1 auStack_6678 [56];
  undefined1 local_6640 [26140];
  uint local_24;
  void *local_1c;
  undefined1 *puStack_18;
  int iStack_14;
  
  iStack_14 = 0xffffffff;
  puStack_18 = &LAB_00e667d8;
  local_1c = ExceptionList;
  local_24 = DAT_01106d90 ^ (uint)auStack_66c4;
  ExceptionList = &local_1c;
  local_66c0 = param_1;
  if (param_1 == 0) goto LAB_008f48e6;
  iVar2 = HandleTable_ResolveE(DAT_01106d90 ^ (uint)(auStack_66c4 + -0xc));
  cVar1 = FUN_008dc7e0(iVar2);
  if (cVar1 == '\0') {
    if (((*(int *)(iVar2 + 0x880) != DAT_01277b08) || (*(int *)(iVar2 + 0x884) != DAT_01277b0c)) &&
       ((*(int *)(in_ECX + 0x138) != *(int *)(iVar2 + 0x880) ||
        (*(int *)(in_ECX + 0x13c) != *(int *)(iVar2 + 0x884))))) {
      if (*(int **)(in_ECX + 300) != (int *)0x0) {
        (**(code **)(**(int **)(in_ECX + 300) + 0x1c))();
      }
      Connect::ParamErrorBase::ctor_dtor();
      iStack_14 = 4;
      IO::Resource::ctor_dtor((undefined4 *)(iVar2 + 0x880),1,1);
      iStack_14._0_1_ = 5;
      uVar3 = Serial_CreateObjectFromClass(auStack_6678,local_6640,4,DAT_01959e08);
      *(undefined4 *)(in_ECX + 300) = uVar3;
      *(undefined4 *)(in_ECX + 0x138) = *(undefined4 *)(iVar2 + 0x880);
      *(undefined4 *)(in_ECX + 0x13c) = *(undefined4 *)(iVar2 + 0x884);
      iStack_14 = CONCAT31(iStack_14._1_3_,4);
      IO::Stream::ctor_dtor();
      iStack_14 = 0xffffffff;
      Connect::ParamErrorBase::ctor_dtor();
    }
    puVar6 = (undefined4 *)(iVar2 + 0x888);
    if (((*(int *)(iVar2 + 0x888) != DAT_01277b08) || (*(int *)(iVar2 + 0x88c) != DAT_01277b0c)) &&
       ((*(int *)(in_ECX + 0x140) != *(int *)(iVar2 + 0x888) ||
        (*(int *)(in_ECX + 0x144) != *(int *)(iVar2 + 0x88c))))) {
      if (*(int **)(in_ECX + 0x130) != (int *)0x0) {
        (**(code **)(**(int **)(in_ECX + 0x130) + 0x1c))();
      }
      Connect::ParamErrorBase::ctor_dtor();
      uVar5 = 6;
      iStack_14 = 6;
      IO::Resource::ctor_dtor(puVar6,1,1);
      iStack_14._0_1_ = 7;
// ===== 008f4950 FUN_008f4950

/* AI guess (low): Ai_FindMatchingTarget - Scans list for matching target, updates selection fields
    */

void FUN_008f4950(void)

{
  bool bVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  int iVar8;
  int in_ECX;
  int iVar9;
  int local_20;
  
  uVar3 = *(uint *)(in_ECX + 0xc) & 0xffff;
  local_20 = (&DAT_011e8cf0)[uVar3 * 2];
  if ((&DAT_011e8cf4)[uVar3 * 2] != *(int *)(in_ECX + 0xc)) {
    local_20 = 0;
  }
  iVar9 = 0;
  bVar1 = false;
  bVar2 = false;
  if ((*(int *)(in_ECX + 0x60) == 0) && (*(int *)(in_ECX + 100) == -0x80000000)) {
    bVar1 = true;
  }
  *(float *)(in_ECX + 0x1bc) = *(float *)(in_ECX + 0x1b8) + 1.0;
  *(undefined4 *)(in_ECX + 0x158) = 0x3f800000;
  Cache_ReclaimStaleNodes();
  iVar4 = Cache_FindNextEntry();
  while (iVar4 != 0) {
    Pool_ReleaseNodes();
    if (bVar1) {
      uVar3 = *(uint *)(iVar4 + 0x11c) & 0xffff;
      iVar8 = (&DAT_011e8cf0)[uVar3 * 2];
      if (((&DAT_011e8cf4)[uVar3 * 2] == *(int *)(iVar4 + 0x11c)) && (iVar8 != 0)) {
        if (iVar9 == 0) {
          iVar9 = iVar4;
        }
        if (*(int *)(iVar8 + 0x80) == *(int *)(local_20 + 0x128)) {
          if (iVar4 == -0x10) {
            puVar6 = (undefined4 *)0x0;
          }
          else {
            puVar6 = (undefined4 *)(iVar4 + 0x58);
          }
          *(undefined4 *)(in_ECX + 0x60) = *puVar6;
          *(undefined4 *)(in_ECX + 100) = puVar6[1];
          *(undefined1 *)(in_ECX + 0x1c) = 0;
          if (iVar4 == 0) {
            *(undefined4 *)(in_ECX + 0x10) = 0;
            FUN_0077cd70(iVar8);
          }
          else {
            *(undefined4 *)(in_ECX + 0x10) = *(undefined4 *)(iVar4 + 4);
            FUN_0077cd70(iVar8);
          }
          goto LAB_008f4c72;
        }
        if (!bVar2) {
          bVar2 = true;
          iVar9 = iVar4;
        }
      }
    }
    else {
      if (in_ECX == -0x18) {
        piVar5 = (int *)0x0;
      }
      else {
        piVar5 = (int *)(in_ECX + 0x60);
      }
      if ((*(int *)(iVar4 + 0x58) == *piVar5) && (*(int *)(iVar4 + 0x5c) == piVar5[1])) {
        bVar1 = true;
      }
    }
// ===== 008f6910 FUN_008f6910

/* AI guess (low): Obj_ResolveOrCreateLinked - resolves linked object, falls back to creation
   helpers */

int FUN_008f6910(void)

{
  char cVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int in_ECX;
  
  uVar2 = *(uint *)(in_ECX + 0xc) & 0xffff;
  iVar5 = (&DAT_011e8cf0)[uVar2 * 2];
  if ((&DAT_011e8cf4)[uVar2 * 2] != *(int *)(in_ECX + 0xc)) {
    iVar5 = 0;
  }
  uVar2 = *(uint *)(iVar5 + 0x11c) & 0xffff;
  iVar4 = (&DAT_011e8cf0)[uVar2 * 2];
  if ((&DAT_011e8cf4)[uVar2 * 2] == *(int *)(iVar5 + 0x11c)) {
    if ((iVar4 != 0) && (cVar1 = FUN_008f2270(), cVar1 != '\0')) {
      FUN_008f2330();
      if (iVar5 == -0x10) {
        puVar3 = (undefined4 *)0x0;
      }
      else {
        puVar3 = (undefined4 *)(iVar5 + 0x58);
      }
      *(undefined4 *)(in_ECX + 0x60) = *puVar3;
      *(undefined4 *)(in_ECX + 100) = puVar3[1];
      *(undefined1 *)(in_ECX + 0x1c) = 0;
      return iVar4;
    }
  }
  else {
    iVar4 = 0;
  }
  uVar2 = *(uint *)(in_ECX + 0x10) & 0xffff;
  if (((&DAT_011e8cf4)[uVar2 * 2] == *(int *)(in_ECX + 0x10)) && ((&DAT_011e8cf0)[uVar2 * 2] != 0))
  {
    iVar4 = HandleTable_ResolvePtr();
  }
  if (iVar4 == 0) {
    FUN_008f4950();
    iVar5 = Table_GetEntryIfValidB();
    if (iVar5 != 0) {
      iVar4 = HandleTable_ResolvePtr();
    }
  }
  return iVar4;
}



// ===== 008f9230 FUN_008f9230

/* AI guess (low): Anim_SetBlendAndStart - sets blend state and time */

void FUN_008f9230(char param_1,float param_2)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  int iVar3;
  
  *(undefined1 *)(in_ECX + 0xd0) = 0;
  *(undefined1 *)(in_ECX + 0xd1) = 0;
  uVar1 = *(uint *)(in_ECX + 0xc) & 0xffff;
  iVar3 = (&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0xc)) {
    iVar3 = 0;
  }
  uVar1 = *(uint *)(iVar3 + 0x11c) & 0xffff;
  iVar2 = (&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(iVar3 + 0x11c)) {
    if (iVar2 != 0) {
      *(undefined4 *)(iVar2 + 0xf9c) = 4;
    }
  }
  else {
    iVar2 = 0;
  }
  if (param_1 == '\0') {
    *(undefined4 *)(in_ECX + 0x158) = 0x3f800000;
  }
  else {
    *(undefined4 *)(in_ECX + 0x15c) = 2;
    *(undefined4 *)(in_ECX + 0x158) = 0;
    if (param_2 <= 0.0) {
      *(undefined4 *)(in_ECX + 0x194) = *(undefined4 *)(in_ECX + 0x1a4);
    }
    else {
      *(float *)(in_ECX + 0x194) = param_2;
    }
  }
  FUN_008f44a0(iVar2);
  Camera_UpdateFromTarget();
  return;
}



// ===== 008f9340 FUN_008f9340

/* AI guess (low): Anim_SetBlendAndRefresh - Sets blend state and refresh fields; calls helpers */

void FUN_008f9340(char param_1,float param_2)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  int iVar3;
  
  *(undefined1 *)(in_ECX + 0xd0) = 0;
  *(undefined1 *)(in_ECX + 0xd1) = 1;
  uVar1 = *(uint *)(in_ECX + 0xc) & 0xffff;
  iVar3 = (&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0xc)) {
    iVar3 = 0;
  }
  uVar1 = *(uint *)(iVar3 + 0x11c) & 0xffff;
  iVar2 = (&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(iVar3 + 0x11c)) {
    if (iVar2 != 0) {
      *(undefined4 *)(iVar2 + 0xf9c) = 4;
    }
  }
  else {
    iVar2 = 0;
  }
  if (param_1 == '\0') {
    *(undefined4 *)(in_ECX + 0x158) = 0x3f800000;
  }
  else {
    *(undefined4 *)(in_ECX + 0x15c) = 2;
    *(undefined4 *)(in_ECX + 0x158) = 0;
    if (param_2 <= 0.0) {
      *(undefined4 *)(in_ECX + 0x194) = *(undefined4 *)(in_ECX + 0x1a4);
    }
    else {
      *(float *)(in_ECX + 0x194) = param_2;
    }
  }
  FUN_008f44a0(iVar2);
  Camera_UpdateFromTarget();
  return;
}



// ===== 008f9450 FUN_008f9450

/* AI guess (low): Dispatch_ByFlagWithOptionalSet - Optionally sets flag, dispatches by field 0xD0
    */

void FUN_008f9450(undefined4 param_1,char param_2)

{
  int iVar1;
  int in_ECX;
  
  if (param_2 != '\0') {
    iVar1 = Table_LookupByHandle_C();
    *(undefined1 *)(iVar1 + 0x556) = 1;
  }
  if (*(char *)(in_ECX + 0xd0) == '\0') {
    FUN_008f2880(param_1,0);
    return;
  }
  FUN_008f9230(param_1,0);
  return;
}



// ===== 008f9520 FUN_008f9520

/* AI guess (low): Singleton_Release0195a124 - Releases global object if set, clears pointer */

void FUN_008f9520(void)

{
  if (DAT_0195a124 != (undefined4 *)0x0) {
    (**(code **)*DAT_0195a124)(1);
  }
  DAT_0195a124 = (undefined4 *)0x0;
  return;
}



// ===== 008f9560 FUN_008f9560

/* AI guess (low): Thunk_ClearC - calls FUN_00480d20 only */

void FUN_008f9560(void)

{
  Pool_ReleaseNodes();
  return;
}



// ===== 008f9b70 FUN_008f9b70

/* AI guess (low): Call_IfObjectValid - Forwards call when object id slot is valid */

void FUN_008f9b70(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x9c) & 0xffff;
  if (((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 0x9c)) && ((&DAT_011e8cf0)[uVar1 * 2] != 0))
  {
    Connect_ReportParamErrorIfValid(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8)
    ;
  }
  return;
}



// ===== 008fa0f0 FUN_008fa0f0

/* AI guess (low): Wrap_ReinitStateB - thin wrapper around reinit helper */

void FUN_008fa0f0(void)

{
  Table_PruneInvalidNodes();
  return;
}



// ===== 008fa6c0 FUN_008fa6c0

/* AI guess (low): Vector_CheckedGrow - Length checks before growing buffer */

void FUN_008fa6c0(int param_1)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  
  if (param_1 == 0) {
    param_1 = 0;
  }
  else {
    param_1 = *(undefined4 *)(param_1 + 4);
  }
  iVar1 = *(int *)(in_ECX + 4);
  iVar2 = std::bad_alloc::ctor_dtor(iVar1,*(undefined4 *)(iVar1 + 4),&param_1);
  std::length_error::ctor_dtor(1);
  *(int *)(iVar1 + 4) = iVar2;
  **(int **)(iVar2 + 4) = iVar2;
  return;
}



// ===== 008fae30 FUN_008fae30

/* AI guess (low): Ptr_FreeIfSetC - frees pointer if nonzero */

void FUN_008fae30(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(*in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 008fb3e0 FUN_008fb3e0

/* AI guess (low): SetPairAndNotify - Stores two fields then invokes notify callback */

void FUN_008fb3e0(int param_1,int param_2)

{
  int *in_ECX;
  
  in_ECX[0x153] = param_2;
  in_ECX[0x152] = param_1;
  (**(code **)(*in_ECX + 0xbc))(&DAT_01277b08);
  return;
}



// ===== 008fbae0 FUN_008fbae0

/* AI guess (low): Body_UpdateFromSource - queries source via vtable, updates body transform */

void FUN_008fbae0(void)

{
  int *piVar1;
  uint uVar2;
  undefined4 uVar3;
  int in_ECX;
  int local_60;
  int local_5c;
  undefined1 local_58 [4];
  undefined1 auStack_54 [8];
  undefined1 local_4c [72];
  
  uVar2 = *(uint *)(in_ECX + 0x11c) & 0xffff;
  piVar1 = (int *)(&DAT_011e8cf0)[uVar2 * 2];
  local_5c = (&DAT_011e8cf4)[uVar2 * 2];
  if ((local_5c == *(int *)(in_ECX + 0x11c)) && (piVar1 != (int *)0x0)) {
    local_60 = *DAT_0127905c;
    uVar3 = (**(code **)(*piVar1 + 300))(local_58,local_4c,0);
    (**(code **)(local_60 + 0x110))(in_ECX + 0x128,uVar3);
    Mat3_SetFromEulerAngles(&local_60);
    Object_SwitchIdEntries(piVar1);
    (**(code **)(*piVar1 + 0x94))(auStack_54,0);
  }
  return;
}



// ===== 008fdd00 FUN_008fdd00

/* AI guess (low): Wrap_ForwardWithFlags - Forwards to helper with fixed flag arguments */

void FUN_008fdd00(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_0078ad20(param_1,&DAT_01102150,param_2,1,1,param_3);
  return;
}



// ===== 008fdd30 FUN_008fdd30

/* AI guess (low): Wrap_Call_00789fc0 - Thin wrapper around one helper */

void FUN_008fdd30(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_00789fc0(param_1,&DAT_01102150,param_2,1,1,param_3,param_4);
  return;
}



// ===== 008fdf40 FUN_008fdf40

/* AI guess (low): Refcount_ReleaseAt0xC - decrements refcount at +0xC and frees */

void FUN_008fdf40(void)

{
  LONG LVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0xc) != 0) {
    LVar1 = InterlockedDecrement((LONG *)(*(int *)(in_ECX + 0xc) + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(*(int *)(in_ECX + 0xc) + -4,DAT_011e86d8);
    }
  }
  return;
}



// ===== 008fe360 FUN_008fe360

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Physics_UpdateBodyState - large float math update on body state */

void FUN_008fe360(void)

{
  float fVar1;
  bool bVar2;
  char cVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  float *pfVar7;
  int in_ECX;
  uint uVar8;
  int iVar9;
  bool bVar10;
  float10 fVar11;
  float fVar12;
  undefined1 auStack_112 [5];
  char local_10d;
  char local_10c;
  char local_10b;
  char local_109;
  int iStack_108;
  int *local_104;
  int local_100;
  int local_fc;
  int local_f8;
  int local_f4;
  float fStack_f0;
  float fStack_ec;
  int *local_e8;
  int local_e4;
  float fStack_dc;
  float fStack_d8;
  float fStack_d4;
  float fStack_d0;
  undefined4 uStack_cc;
  float fStack_c8;
  undefined4 uStack_c4;
  undefined4 local_c0;
  float fStack_bc;
  float fStack_b8;
  int local_b4;
  int local_b0;
  int local_ac;
  double local_a8;
  float fStack_a0;
  float fStack_9c;
  float fStack_98;
  float fStack_94;
  undefined1 auStack_84 [4];
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  undefined4 uStack_70;
  float fStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  float fStack_4c;
  undefined4 uStack_48;
  undefined1 auStack_34 [8];
  undefined1 auStack_2c [16];
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 uStack_14;
  
  uStack_14 = 0xffffffff;
  puStack_18 = &LAB_00e66dcb;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  uVar8 = *(uint *)(*(int *)(in_ECX + 0x18) + 0x460) & 0xffff;
  local_e8 = (int *)(&DAT_011e8cf0)[uVar8 * 2];
// ===== 008feca0 FUN_008feca0

/* AI guess (low): Physics_ApplyPenetrationResponse - computes contact response vectors */

void FUN_008feca0(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  float *pfVar4;
  uint uVar5;
  int in_ECX;
  float *pfVar6;
  float10 fVar7;
  float fVar8;
  float fVar9;
  double dVar10;
  float fVar11;
  undefined1 auStack_102 [6];
  float local_fc;
  char local_f6;
  char local_f5;
  float local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  float fStack_e4;
  float fStack_e0;
  float fStack_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float fStack_c4;
  float fStack_c0;
  float local_bc;
  float local_b8;
  float fStack_b4;
  float fStack_b0;
  float fStack_ac;
  float fStack_a8;
  float fStack_a4;
  float local_98;
  float local_94;
  float fStack_90;
  float fStack_8c;
  float fStack_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  float local_70;
  float local_6c;
  float fStack_64;
  undefined1 local_5c [48];
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 uStack_14;
  
  uStack_14 = 0xffffffff;
  puStack_18 = &LAB_00e66dfb;
  local_1c = ExceptionList;
  if (param_1 == 0) {
    return;
  }
  ExceptionList = &local_1c;
  iVar2 = Table_LookupByHandle_C(DAT_01106d90 ^ (uint)(auStack_102 + -0xe));
  if (iVar2 == 0) {
    ExceptionList = local_1c;
    return;
  }
  if (*(char *)(*(int *)(in_ECX + 0x18) + 0x464) == '\0') {
    iVar3 = HandleTable_ResolvePtr();
  }
  else {
// ===== 008ffab0 FUN_008ffab0

/* AI guess (low): Unk_ReturnPackedFlag - Returns packed flag value */

uint FUN_008ffab0(uint param_1)

{
  uint in_EAX;
  int in_ECX;
  uint uVar1;
  int *piVar2;
  
  piVar2 = *(int **)(in_ECX + 0xb4);
  if (piVar2 != *(int **)(in_ECX + 0xb8)) {
    do {
      uVar1 = *(uint *)(*piVar2 + 8) & 0xffff;
      in_EAX = (&DAT_011e8cf0)[uVar1 * 2];
      if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(*piVar2 + 8)) {
        in_EAX = 0;
      }
      if (in_EAX == param_1) {
        return CONCAT31((int3)(in_EAX >> 8),1);
      }
      piVar2 = piVar2 + 1;
    } while (piVar2 != *(int **)(in_ECX + 0xb8));
  }
  return in_EAX & 0xffffff00;
}



// ===== 00900230 FUN_00900230

/* AI guess (low): Entry_RemoveAndReleaseStr - Finds pointer entry, releases refcounted string */

void FUN_00900230(int param_1)

{
  int *piVar1;
  LONG LVar2;
  int in_ECX;
  int *piVar3;
  
  piVar3 = *(int **)(in_ECX + 0xb4);
  if (piVar3 == *(int **)(in_ECX + 0xb8)) {
    return;
  }
  while (piVar1 = (int *)*piVar3, *piVar1 != param_1) {
    piVar3 = piVar3 + 1;
    if (piVar3 == *(int **)(in_ECX + 0xb8)) {
      return;
    }
  }
  piVar1[2] = 0;
  if ((piVar1[3] == 0) || (LVar2 = InterlockedDecrement((LONG *)(piVar1[3] + -4)), LVar2 != 0)) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(piVar1,DAT_011e86d8);
  }
                    /* WARNING: Subroutine does not return */
  Mem_FreeOrRelease(piVar1[3] + -4,DAT_011e86d8);
}



// ===== 00902070 FUN_00902070

/* AI guess (low): Wrap_Call_004462f0 - Thin wrapper around one helper */

void FUN_00902070(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  Array_CopyElems0x2c(param_1,param_2,param_3);
  return;
}



// ===== 009026e0 FUN_009026e0

/* AI guess (low): Obj_ReplaceRefAndInitState - swaps refcounted pointer at +0xb0, initializes state
   fields */

void FUN_009026e0(int *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  LONG LVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0xb0) != 0) {
    LVar2 = InterlockedDecrement((LONG *)(*(int *)(in_ECX + 0xb0) + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(*(int *)(in_ECX + 0xb0) + -4,DAT_011e86d8);
    }
  }
  iVar1 = *param_1;
  *(int *)(in_ECX + 0xb0) = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + -4));
  }
  Vec44_AssignFrom(param_2);
  if (param_3 == 0) {
    *(undefined4 *)(in_ECX + 0xc4) = 0;
  }
  else {
    *(undefined4 *)(in_ECX + 0xc4) = *(undefined4 *)(param_3 + 4);
  }
  *(undefined8 *)(in_ECX + 0x100) = 0xbff0000000000000;
  if ((DAT_01942bf0 & 1) == 0) {
    DAT_01942bf0 = DAT_01942bf0 | 1;
    DAT_01942be0 = 0;
    DAT_01942be4 = 0;
    DAT_01942be8 = 0;
    DAT_01942bec = 0;
  }
  *(undefined4 *)(in_ECX + 0x110) = DAT_01942be0;
  *(undefined4 *)(in_ECX + 0x114) = DAT_01942be4;
  *(undefined4 *)(in_ECX + 0x118) = DAT_01942be8;
  *(undefined4 *)(in_ECX + 0x11c) = DAT_01942bec;
  *(undefined4 *)(in_ECX + 0x120) = *(undefined4 *)(in_ECX + 0xe0);
  *(undefined4 *)(in_ECX + 0x124) = *(undefined4 *)(in_ECX + 0xe4);
  *(undefined4 *)(in_ECX + 0x128) = *(undefined4 *)(in_ECX + 0xe8);
  *(undefined4 *)(in_ECX + 300) = *(undefined4 *)(in_ECX + 0xec);
  return;
}



// ===== 009028e0 FUN_009028e0

/* AI guess (low): Wrap_SetUnitValue - Calls helper then sets value to 1.0 */

void FUN_009028e0(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = List_FindByKey(param_1);
  FUN_008feca0(uVar1,0x3f800000);
  return;
}



// ===== 00904160 FUN_00904160

/* AI guess (low): Actor_SpawnTypedEffect - Spawns typed effect at position based on type code */

void FUN_00904160(undefined4 param_1,int *param_2)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  undefined4 uVar4;
  LONG LVar5;
  int in_ECX;
  float10 fVar6;
  undefined1 auStack_52 [10];
  int local_48;
  int local_44;
  undefined1 local_40 [8];
  double dStack_38;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00e67128;
  local_1c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (uint)(auStack_52 + -0xe);
  ExceptionList = &local_1c;
  cVar2 = Tree_IsAncestorOf(DAT_01959e1c);
  if (cVar2 != '\0') {
    ExceptionList = local_1c;
    return;
  }
  local_48 = 0;
  iVar1 = param_2[0x2a];
  local_14 = 0;
  if (iVar1 == 5) {
    fVar6 = (float10)(**(code **)(*param_2 + 0x130))();
    dStack_38 = (double)fVar6;
    local_44 = 0;
    local_14 = CONCAT31(local_14._1_3_,1);
    uVar4 = Obf_DecodeFieldValue();
    std::bad_alloc::ctor_dtor(uVar4);
    IntToWString(&local_44,(int)dStack_38);
    SharedStr_Assign(local_44);
    local_30 = *(undefined4 *)(in_ECX + 0x180);
    local_2c = *(undefined4 *)(in_ECX + 0x184);
    local_28 = *(undefined4 *)(in_ECX + 0x188);
    local_24 = *(undefined4 *)(in_ECX + 0x18c);
    FUN_0078cdd0(in_ECX + 0x1a4,*(undefined4 *)(in_ECX + 0x1ac),*(undefined4 *)(in_ECX + 0x1b0),
                 local_40);
    FUN_0078d000(*(undefined4 *)(in_ECX + 0x1b4),local_40,&local_48,&local_30,
                 *(undefined4 *)(in_ECX + 0x1a0),0x3f800000);
    if ((local_44 != 0) && (LVar5 = InterlockedDecrement((LONG *)(local_44 + -4)), LVar5 == 0)) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_44 + -4,DAT_011e86d8);
    }
  }
  else if (iVar1 == 2) {
    fVar6 = (float10)(**(code **)(*param_2 + 0x130))();
    dStack_38 = (double)fVar6;
    local_44 = 0;
    local_14 = CONCAT31(local_14._1_3_,2);
    uVar4 = Obf_DecodeFieldValue();
    std::bad_alloc::ctor_dtor(uVar4);
    IntToWString(&local_44,(int)dStack_38);
    SharedStr_Assign(local_44);
    local_30 = *(undefined4 *)(in_ECX + 0x170);
    local_2c = *(undefined4 *)(in_ECX + 0x174);
    local_28 = *(undefined4 *)(in_ECX + 0x178);
    local_24 = *(undefined4 *)(in_ECX + 0x17c);
    FUN_0078cdd0(in_ECX + 0x1a4,*(undefined4 *)(in_ECX + 0x1ac),*(undefined4 *)(in_ECX + 0x1b0),
                 local_40);
    FUN_0078d000(*(undefined4 *)(in_ECX + 0x1b4),local_40,&local_48,&local_30,
                 *(undefined4 *)(in_ECX + 0x1a0),0x3f800000);
    if ((local_44 != 0) && (LVar5 = InterlockedDecrement((LONG *)(local_44 + -4)), LVar5 == 0)) {
                    /* WARNING: Subroutine does not return */
// ===== 009047e0 FUN_009047e0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Ai_SelectActionByState - State-dependent action selection with distance checks */

void FUN_009047e0(undefined4 param_1,int param_2)

{
  double dVar1;
  undefined8 uVar2;
  char cVar3;
  uint uVar4;
  LONG LVar5;
  int iVar6;
  int in_ECX;
  int iVar7;
  int iVar8;
  float fVar9;
  float fVar10;
  double dVar11;
  double dVar12;
  undefined1 auStack_82 [6];
  int local_7c;
  undefined1 local_78 [4];
  undefined1 local_74 [4];
  undefined1 local_70 [8];
  undefined1 local_68 [8];
  undefined8 local_60;
  undefined8 local_58;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00e671f0;
  local_1c = ExceptionList;
  uVar4 = DAT_01106d90 ^ (uint)(auStack_82 + -0xe);
  ExceptionList = &local_1c;
  cVar3 = Tree_IsAncestorOf();
  if (cVar3 != '\0') {
    ExceptionList = local_1c;
    return;
  }
  if (DAT_01942c78 == '\0') {
    cVar3 = HandleTable_QueryObject(uVar4);
    if (cVar3 == '\0') {
      iVar6 = Slots_GetCurrentPtr();
      iVar8 = 0;
      iVar7 = 0;
      if ((iVar6 != 0) && (iVar8 = HandleTable_Lookup(), iVar8 != 0)) {
        iVar7 = Table_LookupIdValue_5();
      }
      if (*(char *)(param_2 + 0x2d8) == '\0') {
        dVar11 = *(double *)(in_ECX + 0x128);
        dVar1 = *(double *)(in_ECX + 0x130);
        if (dVar11 + dVar1 <= *(double *)(DAT_0126deec + 0x30) - *(double *)(in_ECX + 0x138)) {
          dVar11 = *(double *)(in_ECX + 0xc0);
          dVar1 = *(double *)(in_ECX + 200);
          if (dVar11 + dVar1 <= *(double *)(DAT_0126deec + 0x30) - *(double *)(in_ECX + 0xd0)) {
            if (iVar8 == 0) goto LAB_00904e8a;
            iVar6 = FUN_00890c50();
            if ((((iVar6 == 0) && (cVar3 = FUN_0088d6d0(), cVar3 != '\0')) &&
                (cVar3 = Obj_IsStateSevenOrEight(), cVar3 == '\0')) &&
               (cVar3 = FUN_0093f050(), cVar3 == '\0')) {
              Obf_DecodeFieldValue();
              WString_Assign();
              fVar10 = *(float *)(in_ECX + 0x120);
              local_14 = 5;
              iVar6 = in_ECX + 0x110;
              iVar8 = in_ECX + 0x100;
            }
            else {
              iVar6 = FUN_00890cb0();
              if (((*(int *)(iVar7 + 0x368) < iVar6) || (cVar3 = FUN_0088d6d0(), cVar3 == '\0')) ||
                 ((cVar3 = Obj_IsStateSevenOrEight(), cVar3 != '\0' ||
                  (cVar3 = FUN_0093f050(), cVar3 != '\0')))) goto LAB_00904e8a;
              Obf_DecodeFieldValue();
              WString_Assign();
              fVar10 = *(float *)(in_ECX + 0xd8);
              local_14 = 6;
              iVar6 = in_ECX + 0xf0;
// ===== 009053b0 FUN_009053b0

/* AI guess (low): Render_UpdateTransformCache - updates transform cache from object data */

void FUN_009053b0(undefined4 param_1,int *param_2)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  LONG LVar6;
  int in_ECX;
  undefined1 auStack_92 [10];
  int iStack_88;
  int iStack_84;
  int iStack_80;
  undefined1 auStack_7c [4];
  undefined1 auStack_78 [8];
  undefined1 auStack_70 [4];
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 uStack_14;
  
  uStack_14 = 0xffffffff;
  puStack_18 = &LAB_00e67280;
  local_1c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (uint)(auStack_92 + -0xe);
  ExceptionList = &local_1c;
  cVar2 = Tree_IsAncestorOf(DAT_01959e1c);
  if (cVar2 == '\0') {
    cVar2 = (**(code **)(*param_2 + 0x1a8))(uVar3);
    if (cVar2 != '\0') {
      iStack_84 = 0;
      iStack_88 = 0;
      iVar1 = param_2[0xb0];
      uStack_14 = 1;
      if (iVar1 != 0) {
        iStack_80 = param_2[0xb1];
        iVar4 = FUN_004e7010(&iStack_80);
        if (iVar4 != 0) {
          uStack_60 = *(undefined4 *)(iVar4 + 0x40);
          uStack_5c = *(undefined4 *)(iVar4 + 0x44);
          uStack_58 = *(undefined4 *)(iVar4 + 0x48);
          uStack_54 = *(undefined4 *)(iVar4 + 0x4c);
          if (*(int *)(in_ECX + 0x2d8) != iVar1) {
            *(int *)(in_ECX + 0x2d8) = iVar1;
            cVar2 = FUN_004e9f90(iVar4 + 0x2c);
            iVar4 = -(uint)(cVar2 != '\0') + 1;
            if (1 < iVar1) {
              iVar4 = -(uint)(cVar2 != '\0') + 3;
            }
            uVar5 = FUN_00585920(in_ECX + 0x214 + iVar4 * 4);
            std::bad_alloc::ctor_dtor(uVar5);
            uStack_6c = 0;
            uStack_68 = 0;
            uStack_64 = 0;
            uStack_14._0_1_ = 2;
            uVar5 = FUN_00586510();
            uStack_14._0_1_ = 3;
            Vec_EmplaceBack0x2c(uVar5);
            uStack_14._0_1_ = 2;
            StrRef_ReleasePair();
            FUN_00585950((float)iVar1);
            uVar5 = Text_ExpandTimeTokens(auStack_7c,&iStack_88,auStack_70,0);
            SmartPtr_AssignRefcounted(uVar5);
            StrBuf_Release();
            uStack_14 = CONCAT31(uStack_14._1_3_,1);
            Vec_ClearStride2C();
          }
          SmartPtr_AssignRefcounted(in_ECX + 0x2dc);
          FUN_0078cdd0(in_ECX + 0x200,*(undefined4 *)(in_ECX + 0x208),
                       *(undefined4 *)(in_ECX + 0x20c),auStack_78);
// ===== 00906030 FUN_00906030

/* AI guess (low): Unk_Leaf_00906030 - Small leaf, no callees or strings */

void FUN_00906030(void)

{
  if (DAT_0195a16c != (undefined4 *)0x0) {
    (**(code **)*DAT_0195a16c)(1);
  }
  DAT_0195a16c = (undefined4 *)0x0;
  return;
}



// ===== 009064e0 FUN_009064e0

/* AI guess (low): Unk_ClearGlobal_0195a170 - Writes global DAT_0195a170 */

void FUN_009064e0(void)

{
  if (DAT_0195a170 != (undefined4 *)0x0) {
    (**(code **)*DAT_0195a170)(1);
  }
  DAT_0195a170 = (undefined4 *)0x0;
  return;
}



// ===== 00907710 FUN_00907710

/* AI guess (low): Globals_InitVecPair - zeroes fields and copies global init values */

void FUN_00907710(void)

{
  undefined4 *in_ECX;
  
  in_ECX[1] = 0;
  *(undefined8 *)(in_ECX + 2) = 0;
  *in_ECX = 0;
  if ((DAT_01942bf0 & 1) == 0) {
    DAT_01942bf0 = DAT_01942bf0 | 1;
    DAT_01942be0 = 0;
    DAT_01942be4 = 0;
    DAT_01942be8 = 0;
    DAT_01942bec = 0;
  }
  in_ECX[8] = DAT_01942be0;
  in_ECX[9] = DAT_01942be4;
  in_ECX[10] = DAT_01942be8;
  in_ECX[0xb] = DAT_01942bec;
  if ((DAT_01942bf0 & 1) == 0) {
    DAT_01942bf0 = DAT_01942bf0 | 1;
    DAT_01942be0 = 0;
    DAT_01942be4 = 0;
    DAT_01942be8 = 0;
    DAT_01942bec = 0;
  }
  in_ECX[0x10] = DAT_01942be0;
  in_ECX[0x11] = DAT_01942be4;
  in_ECX[0x12] = DAT_01942be8;
  in_ECX[0x13] = DAT_01942bec;
  return;
}



// ===== 009084c0 FUN_009084c0

/* AI guess (low): Thunk_CallWithDefaultScale - calls helper then FUN_009082d0 with -1.0 scale */

void FUN_009084c0(undefined4 param_1,undefined4 param_2,undefined8 param_3)

{
  undefined4 uVar1;
  
  uVar1 = Get_IndexedEntryAddr();
  Events_InsertSortedEntry(param_1,uVar1,uVar1,0xbff0000000000000,param_2,param_3);
  return;
}



// ===== 00908580 FUN_00908580

/* AI guess (low): Obj_InitFieldBlock0xD0 - Stores six init fields at offsets 0xD0-0xE8 */

void FUN_00908580(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0xd8) = param_3;
  *(undefined4 *)(in_ECX + 0xdc) = param_4;
  *(undefined4 *)(in_ECX + 0xe0) = param_5;
  *(undefined4 *)(in_ECX + 0xe4) = param_6;
  *(undefined4 *)(in_ECX + 0xd0) = param_1;
  *(undefined4 *)(in_ECX + 0xd4) = param_2;
  *(undefined4 *)(in_ECX + 0xe8) = param_1;
  *(undefined4 *)(in_ECX + 0xec) = 0;
  *(undefined4 *)(in_ECX + 0xf0) = 0;
  return;
}



// ===== 009085f0 FUN_009085f0

/* AI guess (low): Obj_CheckCountSetState3 - compares count with limit, sets state to three */

uint FUN_009085f0(void)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0xd4);
  if (((int)uVar1 < 0) || ((int)uVar1 <= *(int *)(in_ECX + 0xe8))) {
    return uVar1 & 0xffffff00;
  }
  if (*(int *)(in_ECX + 0xec) != 3) {
    *(undefined4 *)(in_ECX + 0xec) = 3;
    *(undefined4 *)(in_ECX + 0xf0) = 0;
  }
  return 1;
}



// ===== 009086a0 FUN_009086a0

/* AI guess (low): Class_SetVec4Field0xC0 - copies four dwords into fields */

void FUN_009086a0(undefined4 *param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0xc0) = *param_1;
  *(undefined4 *)(in_ECX + 0xc4) = param_1[1];
  *(undefined4 *)(in_ECX + 200) = param_1[2];
  *(undefined4 *)(in_ECX + 0xcc) = param_1[3];
  return;
}



// ===== 00908f10 FUN_00908f10

/* AI guess (low): Unk_Empty_00908f10 - Tiny body, no callees */

void FUN_00908f10(void)

{
  if (DAT_0195a17c != (undefined4 *)0x0) {
    (**(code **)*DAT_0195a17c)(1);
  }
  DAT_0195a17c = (undefined4 *)0x0;
  return;
}



// ===== 009098f0 FUN_009098f0

/* AI guess (low): Class_ResetPairFields - zeroes two fields at 0x180 and 0x184 */

void FUN_009098f0(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x180) = 0;
  *(undefined4 *)(in_ECX + 0x184) = 0;
  return;
}



// ===== 00909910 FUN_00909910

/* AI guess (low): Obj_InitStateFourZero - sets two state fields to four and zero */

void FUN_00909910(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x180) = 4;
  *(undefined4 *)(in_ECX + 0x184) = 0;
  return;
}



// ===== 0090bb80 FUN_0090bb80

/* AI guess (low): Cond_IsNotDefaultPair - compares two fields against global pair */

undefined4 FUN_0090bb80(void)

{
  int in_ECX;
  
  if ((*(int *)(in_ECX + 0x18) == DAT_01277b08) && (*(int *)(in_ECX + 0x1c) == DAT_01277b0c)) {
    return 0;
  }
  return 1;
}



// ===== 0090c970 FUN_0090c970

/* AI guess (low): Unk_Leaf_0090c970 - Small leaf, no callees or strings */

float10 FUN_0090c970(void)

{
  int in_ECX;
  float fVar1;
  undefined1 local_4 [4];
  
  if (*(char *)(in_ECX + 0x490) == '\0') {
    return (float10)(float)(~*(uint *)(in_ECX + 0x48c) & *(uint *)(in_ECX + 0x4a0) |
                           ~*(uint *)(in_ECX + 0x4a0) & *(uint *)(in_ECX + 0x48c));
  }
  fVar1 = *(float *)(in_ECX + 0x498);
  Ordinal_5020(fVar1,*(undefined4 *)(in_ECX + 0x49c),local_4);
  return (float10)fVar1;
}



// ===== 0090e060 FUN_0090e060

/* AI guess (low): Check_EntryValidFlag - Looks up table entry and tests valid marker */

uint FUN_0090e060(void)

{
  uint in_EAX;
  int in_ECX;
  
  if ((*(char *)(in_ECX + 0xc) == '\0') || (in_EAX = *(uint *)(in_ECX + 0xb4), in_EAX == 0xffffffff)
     ) {
    return in_EAX & 0xffffff00;
  }
  return CONCAT31((int3)((uint)(&PTR_DAT_011062c4)[*(int *)(in_ECX + 0xb0) * 0xc] >> 8),
                  *(int *)((&PTR_DAT_011062c4)[*(int *)(in_ECX + 0xb0) * 0xc] + in_EAX * 0x30 + 0x24
                          ) != -1);
}



// ===== 0090e0a0 FUN_0090e0a0

/* AI guess (low): Obj_HasValidSlot - Checks flag and slot value, returns whether slot is valid */

uint FUN_0090e0a0(void)

{
  uint in_EAX;
  int in_ECX;
  
  if ((*(char *)(in_ECX + 0xc) == '\0') || (in_EAX = *(uint *)(in_ECX + 0xb4), in_EAX == 0xffffffff)
     ) {
    return in_EAX & 0xffffff00;
  }
  return CONCAT31((int3)((uint)(&PTR_DAT_011062c4)[*(int *)(in_ECX + 0xb0) * 0xc] >> 8),
                  *(int *)((&PTR_DAT_011062c4)[*(int *)(in_ECX + 0xb0) * 0xc] + in_EAX * 0x30 + 0x20
                          ) != -1);
}



// ===== 0090e0e0 FUN_0090e0e0

/* AI guess (low): Obj_HasValidTarget - checks index and returns valid-target flag */

uint FUN_0090e0e0(void)

{
  uint in_EAX;
  int in_ECX;
  
  if ((*(char *)(in_ECX + 0xc) == '\0') || (in_EAX = *(uint *)(in_ECX + 0xb4), in_EAX == 0xffffffff)
     ) {
    return in_EAX & 0xffffff00;
  }
  return CONCAT31((int3)((uint)(&PTR_DAT_011062c4)[*(int *)(in_ECX + 0xb0) * 0xc] >> 8),
                  *(int *)((&PTR_DAT_011062c4)[*(int *)(in_ECX + 0xb0) * 0xc] + in_EAX * 0x30 + 0x28
                          ) != -1);
}



// ===== 0090e120 FUN_0090e120

/* AI guess (low): Obj_GetTargetValue - returns dword from target table at offset 0x24 */

undefined4 FUN_0090e120(void)

{
  int in_ECX;
  
  if ((*(char *)(in_ECX + 0xc) == '\0') || (*(int *)(in_ECX + 0xb4) == -1)) {
    return 0xffffffff;
  }
  return *(undefined4 *)
          ((&PTR_DAT_011062c4)[*(int *)(in_ECX + 0xb0) * 0xc] +
          *(int *)(in_ECX + 0xb4) * 0x30 + 0x24);
}



// ===== 0090e1a0 FUN_0090e1a0

/* AI guess (low): Slot_GetValueOrNeg1 - Returns table value or -1 when slot invalid */

undefined4 FUN_0090e1a0(void)

{
  int in_ECX;
  
  if ((*(char *)(in_ECX + 0xc) == '\0') || (*(int *)(in_ECX + 0xb4) == -1)) {
    return 0xffffffff;
  }
  return *(undefined4 *)
          ((&PTR_DAT_011062c4)[*(int *)(in_ECX + 0xb0) * 0xc] +
          *(int *)(in_ECX + 0xb4) * 0x30 + 0x28);
}



// ===== 0090e1f0 FUN_0090e1f0

/* AI guess (low): Unk_IsZeroField0xB0 - true when field at 0xB0 is zero */

bool FUN_0090e1f0(void)

{
  int in_ECX;
  
  return *(int *)(in_ECX + 0xb0) == 0;
}



// ===== 0090e250 FUN_0090e250

/* AI guess (low): Dispatch_SelectSlotCall - selects slot by flag, calls FUN_004e1d30 */

void FUN_0090e250(void)

{
  int in_ECX;
  
  if (DAT_01279030 != 0) {
    if (((*(char *)(in_ECX + 0xc) != '\0') && (*(int *)(in_ECX + 0xb4) != -1)) &&
       (*(int *)((&PTR_DAT_011062c4)[*(int *)(in_ECX + 0xb0) * 0xc] +
                *(int *)(in_ECX + 0xb4) * 0x30 + 0x24) != -1)) {
      Audio_PostPlayEventName(*(undefined4 *)(in_ECX + 0x280),0);
      return;
    }
    Audio_PostPlayEventName(*(undefined4 *)(in_ECX + 0x284),0);
  }
  return;
}



// ===== 0090e7c0 FUN_0090e7c0

/* AI guess (low): Unk_ReturnZero_0090e7c0 - Tiny body returns value */

undefined4 FUN_0090e7c0(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// ===== 0090f600 FUN_0090f600

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Collision_TestSweep - Tests sweep against geometry, large float math */

void FUN_0090f600(float *param_1,undefined4 param_2,char param_3,char param_4,int param_5)

{
  char cVar1;
  int iVar2;
  LONG LVar3;
  int *piVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined4 uVar7;
  int in_ECX;
  int iVar8;
  undefined1 *puVar9;
  uint uVar10;
  bool bVar11;
  float10 fVar12;
  float fVar13;
  float fVar14;
  undefined4 uVar15;
  undefined1 auStack_d2 [2];
  int local_c0;
  char local_b9;
  float local_b8;
  float local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  char local_9d;
  float local_9c;
  undefined1 *local_98;
  float local_94;
  undefined1 *local_90;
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
  float local_60;
  float local_5c;
  float local_58;
  int local_54;
  int local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  int local_2c;
  double local_28;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00e6795b;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  iVar8 = 0;
  if (param_3 == '\0') {
    if (param_4 == '\0') {
      local_98 = (undefined1 *)(in_ECX + 0x1ac);
    }
    else {
      local_98 = (undefined1 *)(in_ECX + 0x18c);
    }
  }
// ===== 00910c50 FUN_00910c50

/* AI guess (low): HUD_LayoutAndDrawElement - computes element layout offsets, draws element */

void FUN_00910c50(void)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int in_ECX;
  uint uVar4;
  int iVar5;
  undefined4 local_44;
  int local_40;
  int local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  undefined4 local_20;
  undefined4 local_1c;
  void *local_14;
  undefined1 *puStack_10;
  undefined4 local_c;
  
  local_c = 0xffffffff;
  puStack_10 = &LAB_00e67998;
  local_14 = ExceptionList;
  uVar1 = DAT_01106d90 ^ (int)register0x00000010 - 0x50U;
  ExceptionList = &local_14;
  local_30 = *(float *)(in_ECX + 0x10);
  local_2c = *(float *)(in_ECX + 0x14);
  if (*(char *)(DAT_01942c18 + 0x24) == '\0') {
    local_38 = *(float *)(in_ECX + 0x248) + 640.0;
    local_34 = *(float *)(in_ECX + 0x24c) + 360.0;
  }
  else {
    FUN_0078cdd0(in_ECX + 0x248,1,1,&local_38);
  }
  iVar3 = *(int *)(in_ECX + 600);
  for (iVar5 = *(int *)(in_ECX + 0x254); iVar5 != iVar3; iVar5 = iVar5 + 4) {
    FUN_0078ad20(&local_38,&local_30,*(undefined4 *)(in_ECX + 0x18),0,0,0xbf800000);
  }
  local_28 = *(float *)(in_ECX + 0x260) * local_30 + local_38;
  local_24 = *(float *)(in_ECX + 0x264) * local_2c + local_34;
  if (*(char *)(in_ECX + 0xc1) == '\0') {
    uVar4 = *(uint *)(*(int *)(in_ECX + 0x18) + 0x460) & 0xffff;
    iVar3 = (&DAT_011e8cf0)[uVar4 * 2];
    if ((&DAT_011e8cf4)[uVar4 * 2] != *(int *)(*(int *)(in_ECX + 0x18) + 0x460)) {
      iVar3 = 0;
    }
    uVar4 = *(uint *)(iVar3 + 0x11c) & 0xffff;
    local_20 = (&DAT_011e8cf0)[uVar4 * 2];
    local_1c = (&DAT_011e8cf4)[uVar4 * 2];
    iVar3 = FUN_007d5fb0(*(undefined4 *)
                          ((&PTR_DAT_011062c4)[*(int *)(in_ECX + 0xb0) * 0xc] +
                          *(int *)(in_ECX + 0xb4) * 0x30 + 0x24));
    if ((iVar3 == 0) || (iVar3 = Actor_GetInteractionState(), iVar3 != 0)) {
      uVar2 = Obf_DecodeFieldValue(uVar1);
      WString_Assign(uVar2);
      local_c = 2;
      uVar2 = Get_IndexedEntryAddr(*(undefined4 *)(in_ECX + 0x26c));
      FUN_0078d000(*(undefined4 *)(in_ECX + 0x268),&local_28,&local_3c,uVar2,2,0x3f800000);
      if (local_3c == 0) {
        ExceptionList = local_14;
        return;
      }
      iVar3 = InterlockedDecrement((LONG *)(local_3c + -4));
      local_40 = local_3c;
    }
    else {
      uVar2 = Obf_DecodeFieldValue(uVar1);
      WString_Assign(uVar2);
      local_c = 1;
      uVar2 = Get_IndexedEntryAddr(*(undefined4 *)(in_ECX + 0x26c));
      FUN_0078d000(*(undefined4 *)(in_ECX + 0x268),&local_28,&local_40,uVar2,2,0x3f800000);
      if (local_40 == 0) {
        ExceptionList = local_14;
// ===== 00914a90 FUN_00914a90

/* AI guess (low): Class_FreeMemberIfSet7 - Frees member via FUN_00466680 */

void FUN_00914a90(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x38) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(*(int *)(in_ECX + 0x38),DAT_011e86d8);
  }
  *(undefined4 *)(in_ECX + 0x38) = 0;
  *(undefined4 *)(in_ECX + 0x3c) = 0;
  *(undefined4 *)(in_ECX + 0x40) = 0;
  return;
}



// ===== 00914ed0 FUN_00914ed0

/* AI guess (low): Obj_ReleaseFail2 - Releases object, fails on error */

void FUN_00914ed0(int param_1)

{
  if (*(int *)(param_1 + 0x38) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(*(int *)(param_1 + 0x38),DAT_011e86d8);
  }
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  return;
}



// ===== 009150b0 FUN_009150b0

/* AI guess (low): Class_ConditionalFlush - calls helper when flag parameter is set */

void FUN_009150b0(int param_1,undefined4 param_2)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e67ef1;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_4 = 0;
  if (param_1 != 0) {
    Obj_CopyFromRecord_00914f50(param_2);
  }
  ExceptionList = local_c;
  return;
}



// ===== 00915160 FUN_00915160

/* AI guess (low): Array44_ForEachApply - loops 0x44-stride entries calling helper */

void FUN_00915160(int param_1,int param_2,undefined4 param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 0x44) {
    Obj_CopyStateStruct(param_3);
  }
  return;
}



// ===== 00915290 FUN_00915290

/* AI guess (low): Thunk_ForwardJ - single tail call to FUN_00915010 */

void FUN_00915290(undefined4 param_1,undefined4 param_2)

{
  Array_ClearRecordRange(param_1,param_2);
  return;
}



// ===== 009152b0 FUN_009152b0

/* AI guess (low): Loop_ProcessRecords44 - Loops 0x44-byte records calling per-record helper */

void FUN_009152b0(int param_1,int param_2,undefined4 param_3)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined1 local_8;
  undefined3 uStack_7;
  
  puStack_c = &LAB_00e67f51;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  uStack_7 = 0;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    local_8 = 1;
    if (param_1 != 0) {
      Obj_CopyFromRecord_00914f50(param_3);
    }
    param_1 = param_1 + 0x44;
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



// ===== 009158a0 FUN_009158a0

/* AI guess (low): Thunk_ForwardK - single tail call to FUN_009151e0 */

void FUN_009158a0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  Array_DestroyRange0x44(param_1,param_2,param_3);
  return;
}



// ===== 00916930 FUN_00916930

/* AI guess (low): Obj_FieldSetTo - Sets field from parameter */

void FUN_00916930(int *param_1)

{
  char cVar1;
  
  param_1 = (int *)*param_1;
  cVar1 = *(char *)((int)param_1 + 0x15);
  while (cVar1 == '\0') {
    param_1 = (int *)*param_1;
    cVar1 = *(char *)((int)param_1 + 0x15);
  }
  return;
}



// ===== 00916960 FUN_00916960

/* AI guess (low): Tree_ReplaceNode - unlinks and reinserts node in tree */

void FUN_00916960(int *param_1)

{
  int iVar1;
  int *piVar2;
  int in_ECX;
  
  iVar1 = *param_1;
  *param_1 = *(int *)(iVar1 + 8);
  if (*(char *)(*(int *)(iVar1 + 8) + 0x15) == '\0') {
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



// ===== 009169d0 FUN_009169d0

/* AI guess (low): Tree_WalkToMarkedNode - Walks left links to marked sentinel */

void FUN_009169d0(int *param_1)

{
  char cVar1;
  
  param_1 = (int *)*param_1;
  cVar1 = *(char *)((int)param_1 + 0x15);
  while (cVar1 == '\0') {
    param_1 = (int *)*param_1;
    cVar1 = *(char *)((int)param_1 + 0x15);
  }
  return;
}



// ===== 00916a00 FUN_00916a00

/* AI guess (low): Tree_RelinkNode_00916a00 - relinks tree node with sentinel flag at +0x15 */

void FUN_00916a00(int *param_1)

{
  int iVar1;
  int *piVar2;
  int in_ECX;
  
  iVar1 = *param_1;
  *param_1 = *(int *)(iVar1 + 8);
  if (*(char *)(*(int *)(iVar1 + 8) + 0x15) == '\0') {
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



// ===== 00916aa0 FUN_00916aa0

/* AI guess (low): Tree_ReplaceNodeB - unlinks and reinserts node in tree */

void FUN_00916aa0(int *param_1)

{
  int iVar1;
  int *piVar2;
  int in_ECX;
  
  iVar1 = *param_1;
  *param_1 = *(int *)(iVar1 + 8);
  if (*(char *)(*(int *)(iVar1 + 8) + 0x15) == '\0') {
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



// ===== 00916bc0 FUN_00916bc0

/* AI guess (low): Obj_FieldSetNullify - Clears field after helper call */

void FUN_00916bc0(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 8);
  if (*(char *)(iVar1 + 0x15) == '\0') {
    do {
      iVar1 = *(int *)(iVar1 + 8);
    } while (*(char *)(iVar1 + 0x15) == '\0');
  }
  return;
}



// ===== 00917300 FUN_00917300

/* AI guess (low): Unk_RecurseStateAdvance - Recursive state advance */

void FUN_00917300(int param_1)

{
  int *piVar1;
  int *piVar2;
  int in_ECX;
  
  piVar1 = *(int **)(param_1 + 8);
  *(int *)(param_1 + 8) = *piVar1;
  if (*(char *)(*piVar1 + 0x15) == '\0') {
    *(int *)(*piVar1 + 4) = param_1;
  }
  piVar1[1] = *(int *)(param_1 + 4);
  if (param_1 == *(int *)(*(int *)(in_ECX + 4) + 4)) {
    *(int **)(*(int *)(in_ECX + 4) + 4) = piVar1;
    *piVar1 = param_1;
    *(int **)(param_1 + 4) = piVar1;
    return;
  }
  piVar2 = *(int **)(param_1 + 4);
  if (param_1 == *piVar2) {
    *piVar2 = (int)piVar1;
    *piVar1 = param_1;
    *(int **)(param_1 + 4) = piVar1;
    return;
  }
  piVar2[2] = (int)piVar1;
  *piVar1 = param_1;
  *(int **)(param_1 + 4) = piVar1;
  return;
}



// ===== 00917410 FUN_00917410

/* AI guess (low): Wrap_Unk_00916ce0 - single call wrapper */

void FUN_00917410(void)

{
  RbTree_IteratorStepNextD();
  return;
}



// ===== 00917420 FUN_00917420

/* AI guess (low): Wrap_Unk_916d40 - calls one unnamed function */

void FUN_00917420(void)

{
  Tree_IteratorIncrement();
  return;
}



// ===== 009177b0 FUN_009177b0

/* AI guess (low): Wrap_ReleaseSubsystemA - Thin wrapper calling subsystem release helper */

void FUN_009177b0(void)

{
  RbTree_IteratorNext();
  return;
}



// ===== 009177c0 FUN_009177c0

/* AI guess (low): Wrap_ReleaseSubsystemB - Thin wrapper calling subsystem release helper */

void FUN_009177c0(void)

{
  Tree_IteratorIncrement2();
  return;
}



// ===== 009177d0 FUN_009177d0

/* AI guess (low): Wrap_Forward_916ce0 - Forwards to FUN_00916ce0 */

void FUN_009177d0(void)

{
  RbTree_IteratorStepNextD();
  return;
}



// ===== 009177f0 FUN_009177f0

/* AI guess (low): Wrap_Forward_009177f0 - Single call forwarding to helper, no other work */

void FUN_009177f0(void)

{
  RbTree_DecrementIter();
  return;
}



// ===== 00917a70 FUN_00917a70

/* AI guess (low): Wrap_ResetSceneCache - thin wrapper around cache reset helper */

void FUN_00917a70(void)

{
  RbTree_IteratorPrev();
  return;
}



// ===== 00917af0 FUN_00917af0

/* AI guess (low): Wrap_ForwardNoArgsC - Single call forward to FUN_009172a0 */

void FUN_00917af0(void)

{
  Tree_IteratorIncrement2();
  return;
}



// ===== 00918860 FUN_00918860

/* AI guess (low): List_InitRangeFromHead - sets pair from list head and tail */

void FUN_00918860(int *param_1)

{
  int in_ECX;
  
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = in_ECX;
  param_1[1] = **(int **)(in_ECX + 4);
  param_1[2] = *(int *)(in_ECX + 4);
  return;
}



// ===== 00918880 FUN_00918880

/* AI guess (low): Wrap_ForwardFrom17200 - Single forwarding call to helper */

void FUN_00918880(void)

{
  RbTree_IteratorPrev();
  return;
}



// ===== 00918890 FUN_00918890

/* AI guess (low): Wrap_Forward_917250 - Forwards to FUN_00917250 */

void FUN_00918890(void)

{
  RbTree_IteratorNext();
  return;
}



// ===== 00919740 FUN_00919740

/* AI guess (low): Iter_InitFromLookup - initializes iterator from unnamed lookup result */

int * FUN_00919740(int *param_1,undefined4 param_2)

{
  int *piVar1;
  int *piVar2;
  int in_ECX;
  
  piVar1 = param_1;
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = in_ECX;
  piVar2 = (int *)Tree_LowerBoundSearch(&param_1,param_2);
  piVar1[1] = *piVar2;
  piVar1[2] = *(int *)(in_ECX + 4);
  return piVar1;
}



// ===== 00919780 FUN_00919780

/* AI guess (low): Pair_ConstructFromLookup - builds pair from FUN_00917ba0 lookup */

int * FUN_00919780(int *param_1,undefined4 param_2)

{
  int *piVar1;
  int *piVar2;
  int in_ECX;
  
  piVar1 = param_1;
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = in_ECX;
  piVar2 = (int *)Tree_LowerBoundIntKey(&param_1,param_2);
  piVar1[1] = *piVar2;
  piVar1[2] = *(int *)(in_ECX + 4);
  return piVar1;
}



// ===== 00919870 FUN_00919870

/* AI guess (low): Unk_Alloc_00919870 - bad_alloc check, no other evidence */

void FUN_00919870(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = std::bad_alloc::ctor_dtor();
  *(int *)(in_ECX + 4) = iVar1;
  *(undefined1 *)(iVar1 + 0x15) = 1;
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// ===== 00919b90 FUN_00919b90

/* AI guess (low): Map_LookupValueB - finds entry, returns value at +0x10 */

undefined4 FUN_00919b90(undefined1 param_1)

{
  int *piVar1;
  undefined1 local_c [12];
  
  piVar1 = (int *)Iterator_ConstructFromNode(local_c,&param_1);
  if ((*piVar1 == 0) || (piVar1[1] == *(int *)(*piVar1 + 4))) {
    return 0;
  }
  return *(undefined4 *)(piVar1[1] + 0x10);
}



// ===== 0091a380 FUN_0091a380

/* AI guess (low): Map_FindRange2 - tree lookup returning range result */

undefined4 * FUN_0091a380(undefined4 *param_1,int *param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int in_ECX;
  undefined1 local_8 [8];
  
  if (*(int *)(in_ECX + 8) == 0) {
    std::length_error::ctor_dtor(param_1,1,*(undefined4 *)(in_ECX + 4),param_3);
    return param_1;
  }
  piVar1 = *(int **)(in_ECX + 4);
  if (param_2 == (int *)*piVar1) {
    if (*param_3 < param_2[3]) {
      std::length_error::ctor_dtor(param_1,1,param_2,param_3);
      return param_1;
    }
  }
  else if (param_2 == piVar1) {
    if (*(int *)(piVar1[2] + 0xc) < *param_3) {
      std::length_error::ctor_dtor(param_1,0,piVar1[2],param_3);
      return param_1;
    }
  }
  else {
    iVar2 = *param_3;
    iVar3 = param_2[3];
    iVar4 = iVar3 - iVar2;
    if (iVar2 < iVar3) {
      RbTree_IteratorStepNextD();
      if (param_2[3] < iVar2) {
        if (*(char *)(param_2[2] + 0x15) == '\0') {
          std::length_error::ctor_dtor(param_1,1,param_2,param_3);
          return param_1;
        }
        std::length_error::ctor_dtor(param_1,0,param_2,param_3);
        return param_1;
      }
      iVar3 = param_2[3];
      iVar4 = iVar3 - iVar2;
    }
    if (SBORROW4(iVar3,iVar2) != iVar4 < 0) {
      RbTree_IteratorPrev();
      if ((param_2 == *(int **)(in_ECX + 4)) || (iVar2 < param_2[3])) {
        if (*(char *)(param_2[2] + 0x15) == '\0') {
          std::length_error::ctor_dtor(param_1,1,param_2,param_3);
          return param_1;
        }
        std::length_error::ctor_dtor(param_1,0,param_2,param_3);
        return param_1;
      }
    }
  }
  puVar5 = (undefined4 *)Tree_LowerBoundInt2(local_8,param_3);
  *param_1 = *puVar5;
  return param_1;
}



// ===== 0091a4f0 FUN_0091a4f0

/* AI guess (low): Map_FindRangeInsert - Range-based map lookup with insert fallback */

undefined4 * FUN_0091a4f0(undefined4 *param_1,int *param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int in_ECX;
  undefined1 local_8 [8];
  
  if (*(int *)(in_ECX + 8) == 0) {
    std::length_error::ctor_dtor(param_1,1,*(undefined4 *)(in_ECX + 4),param_3);
    return param_1;
  }
  piVar1 = *(int **)(in_ECX + 4);
  if (param_2 == (int *)*piVar1) {
    if (*param_3 < param_2[3]) {
      std::length_error::ctor_dtor(param_1,1,param_2,param_3);
      return param_1;
    }
  }
  else if (param_2 == piVar1) {
    if (*(int *)(piVar1[2] + 0xc) < *param_3) {
      std::length_error::ctor_dtor(param_1,0,piVar1[2],param_3);
      return param_1;
    }
  }
  else {
    iVar2 = *param_3;
    iVar3 = param_2[3];
    iVar4 = iVar3 - iVar2;
    if (iVar2 < iVar3) {
      Tree_IteratorIncrement();
      if (param_2[3] < iVar2) {
        if (*(char *)(param_2[2] + 0x15) == '\0') {
          std::length_error::ctor_dtor(param_1,1,param_2,param_3);
          return param_1;
        }
        std::length_error::ctor_dtor(param_1,0,param_2,param_3);
        return param_1;
      }
      iVar3 = param_2[3];
      iVar4 = iVar3 - iVar2;
    }
    if (SBORROW4(iVar3,iVar2) != iVar4 < 0) {
      RbTree_IteratorNext();
      if ((param_2 == *(int **)(in_ECX + 4)) || (iVar2 < param_2[3])) {
        if (*(char *)(param_2[2] + 0x15) == '\0') {
          std::length_error::ctor_dtor(param_1,1,param_2,param_3);
          return param_1;
        }
        std::length_error::ctor_dtor(param_1,0,param_2,param_3);
        return param_1;
      }
    }
  }
  puVar5 = (undefined4 *)Tree_FindLowerBound2(local_8,param_3);
  *param_1 = *puVar5;
  return param_1;
}



// ===== 0091a660 FUN_0091a660

/* AI guess (low): Unk_LengthCheckedAdd - Length check then helper calls */

undefined4 * FUN_0091a660(undefined4 *param_1,int *param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int in_ECX;
  undefined1 local_8 [8];
  
  if (*(int *)(in_ECX + 8) == 0) {
    std::length_error::ctor_dtor(param_1,1,*(undefined4 *)(in_ECX + 4),param_3);
    return param_1;
  }
  piVar1 = *(int **)(in_ECX + 4);
  if (param_2 == (int *)*piVar1) {
    if (*param_3 < param_2[3]) {
      std::length_error::ctor_dtor(param_1,1,param_2,param_3);
      return param_1;
    }
  }
  else if (param_2 == piVar1) {
    if (*(int *)(piVar1[2] + 0xc) < *param_3) {
      std::length_error::ctor_dtor(param_1,0,piVar1[2],param_3);
      return param_1;
    }
  }
  else {
    iVar2 = *param_3;
    iVar3 = param_2[3];
    iVar4 = iVar3 - iVar2;
    if (iVar2 < iVar3) {
      RbTree_DecrementIter();
      if (param_2[3] < iVar2) {
        if (*(char *)(param_2[2] + 0x15) == '\0') {
          std::length_error::ctor_dtor(param_1,1,param_2,param_3);
          return param_1;
        }
        std::length_error::ctor_dtor(param_1,0,param_2,param_3);
        return param_1;
      }
      iVar3 = param_2[3];
      iVar4 = iVar3 - iVar2;
    }
    if (SBORROW4(iVar3,iVar2) != iVar4 < 0) {
      Tree_IteratorIncrement2();
      if ((param_2 == *(int **)(in_ECX + 4)) || (iVar2 < param_2[3])) {
        if (*(char *)(param_2[2] + 0x15) == '\0') {
          std::length_error::ctor_dtor(param_1,1,param_2,param_3);
          return param_1;
        }
        std::length_error::ctor_dtor(param_1,0,param_2,param_3);
        return param_1;
      }
    }
  }
  puVar5 = (undefined4 *)Map_InsertIfAbsent(local_8,param_3);
  *param_1 = *puVar5;
  return param_1;
}



// ===== 0091aa70 FUN_0091aa70

/* AI guess (low): Vector_AllocOnly - Allocates buffer, bad_alloc on failure */

void FUN_0091aa70(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = std::bad_alloc::ctor_dtor();
  *(int *)(in_ECX + 4) = iVar1;
  *(undefined1 *)(iVar1 + 0x15) = 1;
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  *(undefined4 *)(in_ECX + 0x10) = 0;
  return;
}



// ===== 0091abc0 FUN_0091abc0

/* AI guess (low): Unk_CallsCheck_0091abc0 - Helper call with fatal check */

void FUN_0091abc0(void)

{
  int in_ECX;
  undefined1 local_4 [4];
  
  RBTree_EraseRange2(local_4,**(undefined4 **)(in_ECX + 4),*(undefined4 **)(in_ECX + 4));
                    /* WARNING: Subroutine does not return */
  Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// ===== 0091dd40 FUN_0091dd40

/* AI guess (low): Buf_FreeAndResetE - Frees pointer at +4 and zeroes fields */

void FUN_0091dd40(void)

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



// ===== 0091de90 FUN_0091de90

/* AI guess (low): Unk_ClearFieldsC - Field clearing, no callees */

void FUN_0091de90(int *param_1)

{
  int in_ECX;
  
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = in_ECX;
  param_1[1] = *(int *)(in_ECX + 4);
  param_1[2] = *(int *)(in_ECX + 8);
  return;
}



// ===== 0091e040 FUN_0091e040

/* AI guess (low): Obj_ForEachApplyEffect - Iterates list and applies effect helper per entry */

void FUN_0091e040(float param_1,float param_2)

{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  int in_ECX;
  float local_14;
  float local_10;
  undefined1 local_c [12];
  
  FUN_0078cdd0(in_ECX + 0xb4,*(undefined4 *)(in_ECX + 0xbc),*(undefined4 *)(in_ECX + 0xc0),&local_14
              );
  local_14 = param_1 + local_14;
  local_10 = local_10 + param_2;
  piVar2 = (int *)FUN_0091de90(local_c);
  if (*piVar2 != 0) {
    piVar1 = *(int **)(*piVar2 + 8);
    for (piVar2 = (int *)piVar2[1]; piVar2 != piVar1; piVar2 = piVar2 + 1) {
      uVar3 = Get_IndexedEntryAddr(*(undefined4 *)(*piVar2 + 0x48));
      FUN_00789fc0(&local_14,&DAT_01102150,uVar3,*(undefined4 *)(in_ECX + 0xbc),
                   *(undefined4 *)(in_ECX + 0xc0),*(undefined4 *)(in_ECX + 0x18),0xbf800000);
    }
  }
  return;
}



// ===== 0091e570 FUN_0091e570

/* AI guess (low): Vector_InsertAtIndex - Inserts element at position and returns iterator */

void FUN_0091e570(int *param_1,int param_2,undefined4 param_3)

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
  Vector_InsertCopies4(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 4;
  return;
}



// ===== 0091e720 FUN_0091e720

/* AI guess (low): Wrap_Call_0091e170 - Thin wrapper around one helper */

void FUN_0091e720(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  if ((iVar1 == 0) ||
     ((uint)(*(int *)(in_ECX + 0xc) - iVar1 >> 2) <= (uint)(*(int *)(in_ECX + 8) - iVar1 >> 2))) {
    Vector_InsertCopies4(*(undefined4 *)(in_ECX + 8),1,param_1);
    return;
  }
  puVar2 = *(undefined4 **)(in_ECX + 8);
  *puVar2 = *param_1;
  *(undefined4 **)(in_ECX + 8) = puVar2 + 1;
  return;
}



// ===== 00921a50 FUN_00921a50

/* AI guess (low): Trigger_CheckRegionHit - Switch on mode testing position against bounds */

undefined4 FUN_00921a50(undefined4 param_1,undefined4 param_2,char param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int *in_ECX;
  float fStack_8;
  float fStack_4;
  
  if (*(char *)(in_ECX[6] + 0x58) == '\0') {
    return 0;
  }
  param_1 = in_ECX[0x3e];
  param_2 = in_ECX[0x3f];
  Table_LookupByHandle_C();
  Handle_ResolveSlotE();
  Handle_ResolveAtOffset0B();
  fVar1 = (float)in_ECX[0x3e];
  fVar2 = (float)in_ECX[0x3f];
  *(undefined1 *)(in_ECX + 0x2c) = 0;
  *(undefined1 *)((int)in_ECX + 0xb1) = 0;
  *(undefined1 *)((int)in_ECX + 0xb2) = 0;
  switch(in_ECX[0x39] + -1) {
  case 0:
    FUN_0078cdd0(in_ECX + 0x236,in_ECX[0x238],in_ECX[0x239],&fStack_8);
    fStack_8 = fStack_8 + (float)in_ECX[9];
    fStack_4 = (float)in_ECX[10] + fStack_4;
    fVar6 = (float)in_ECX[600] * (float)in_ECX[4] + fStack_8;
    fVar7 = (float)in_ECX[0x259] * (float)in_ECX[5] + fStack_4;
    if ((((fVar6 <= fVar1) && (fVar7 <= fVar2)) &&
        (fVar1 <= (float)in_ECX[4] * (float)in_ECX[0x25a] + fVar6)) &&
       ((fVar2 <= (float)in_ECX[5] * (float)in_ECX[0x25b] + fVar7 &&
        (*(undefined1 *)((int)in_ECX + 0xb1) = 1, param_3 != '\0')))) {
code_r0x00921c54:
      (**(code **)(*in_ECX + 0x4c))(0x52,param_1,param_2,1);
      return 1;
    }
    fVar6 = (float)in_ECX[0x25c] * (float)in_ECX[4] + fStack_8;
    fVar7 = (float)in_ECX[5] * (float)in_ECX[0x25d] + fStack_4;
    if (fVar1 < fVar6) {
      return 0;
    }
    if (fVar2 < fVar7) {
      return 0;
    }
    fVar3 = (float)in_ECX[0x25e];
    fVar4 = (float)in_ECX[0x25f];
    break;
  case 1:
    FUN_0078cdd0(in_ECX + 0x12a,in_ECX[300],in_ECX[0x12d],&fStack_8);
    fStack_8 = (float)in_ECX[9] + fStack_8;
    fStack_4 = (float)in_ECX[10] + fStack_4;
    fVar6 = (float)in_ECX[4] * (float)in_ECX[0x14c] + fStack_8;
    fVar7 = (float)in_ECX[0x14d] * (float)in_ECX[5] + fStack_4;
    if (((fVar6 <= fVar1) && (fVar7 <= fVar2)) &&
       ((fVar1 <= (float)in_ECX[4] * (float)in_ECX[0x14e] + fVar6 &&
        ((fVar2 <= (float)in_ECX[5] * (float)in_ECX[0x14f] + fVar7 &&
         (*(undefined1 *)((int)in_ECX + 0xb1) = 1, param_3 != '\0')))))) goto code_r0x00921c54;
    fVar6 = (float)in_ECX[4] * (float)in_ECX[0x150] + fStack_8;
    fVar7 = (float)in_ECX[5] * (float)in_ECX[0x151] + fStack_4;
    if (fVar1 < fVar6) {
      return 0;
    }
    if (fVar2 < fVar7) {
      return 0;
    }
    fVar5 = (float)in_ECX[0x152];
    fVar3 = (float)in_ECX[4];
    fVar4 = (float)in_ECX[0x153];
    goto code_r0x009224c7;
  case 2:
    FUN_0078cdd0(in_ECX + 0x1b0,in_ECX[0x1b2],in_ECX[0x1b3],&fStack_8);
// ===== 00922d10 FUN_00922d10

/* AI guess (low): Obj_CloseAndMaybeFreeD - Calls helper then frees pointer if flag set */

void FUN_00922d10(byte param_1)

{
  undefined4 in_ECX;
  
  Dtor_ReleaseTwoStrings();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 00922df0 FUN_00922df0

/* AI guess (low): Class_SwapRefCounted - Refcount swap then FUN_0047c770 call */

void FUN_00922df0(int *param_1,int *param_2,undefined4 param_3,undefined4 *param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 undefined4 param_9)

{
  int iVar1;
  LONG LVar2;
  undefined4 *in_ECX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e68681;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *in_ECX = 0;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  in_ECX[7] = 0;
  local_4 = 2;
  if (in_ECX[2] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(in_ECX[2] + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(in_ECX[2] + -4,DAT_011e86d8);
    }
  }
  iVar1 = *param_1;
  in_ECX[2] = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + -4));
  }
  if (in_ECX[3] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(in_ECX[3] + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(in_ECX[3] + -4,DAT_011e86d8);
    }
  }
  iVar1 = *param_2;
  in_ECX[3] = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + -4));
  }
  in_ECX[4] = param_3;
  *in_ECX = *param_4;
  in_ECX[1] = param_4[1];
  in_ECX[6] = param_6;
  in_ECX[5] = param_5;
  Handle_AssignNodeRef(param_7);
  in_ECX[8] = param_8;
  in_ECX[9] = param_9;
  *(undefined1 *)(in_ECX + 10) = 0;
  ExceptionList = local_c;
  return;
}



// ===== 00923100 FUN_00923100

/* AI guess (low): Obj_DispatchOnMessage53 - checks state, dispatches vtable 0x158 on message 0x53
    */

void FUN_00923100(int param_1)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int in_ECX;
  uint uVar7;
  
  uVar7 = *(uint *)(*(int *)(in_ECX + 0x18) + 0x460) & 0xffff;
  piVar1 = (int *)(&DAT_011e8cf0)[uVar7 * 2];
  if ((((&DAT_011e8cf4)[uVar7 * 2] == *(int *)(*(int *)(in_ECX + 0x18) + 0x460)) &&
      (piVar1 != (int *)0x0)) && (*(int *)(in_ECX + 0xe0) != -1)) {
    iVar3 = HandleTable_ResolvePtr();
    iVar4 = HandleTable_LookupB();
    if ((iVar4 != 0) && (param_1 == 0x53)) {
      iVar5 = w_Ordinal_5020();
      if (*(int *)(iVar4 + 0x58) <= iVar5) {
        uVar6 = Table_GetEntryIfValidB();
        cVar2 = Obj_IsSameKey0x48(piVar1 + 4);
        if (cVar2 == '\0') {
          (**(code **)(*piVar1 + 0x158))(uVar6,*(undefined4 *)(iVar4 + 0x58));
          if (iVar3 == 0) {
            return;
          }
          std::bad_alloc::ctor_dtor(iVar4 + 0xf0);
          return;
        }
      }
      if (iVar3 != 0) {
        std::bad_alloc::ctor_dtor(iVar4 + 0xf8);
      }
    }
  }
  return;
}



// ===== 00923210 FUN_00923210

/* AI guess (low): Ai_ApplyPathHits - checks state, invokes callback per entry */

void FUN_00923210(void)

{
  int *piVar1;
  undefined1 uVar2;
  char cVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int in_ECX;
  uint uVar9;
  int iVar10;
  int iStack_10;
  
  uVar9 = *(uint *)(*(int *)(in_ECX + 0x18) + 0x460) & 0xffff;
  piVar1 = (int *)(&DAT_011e8cf0)[uVar9 * 2];
  if (((((&DAT_011e8cf4)[uVar9 * 2] == *(int *)(*(int *)(in_ECX + 0x18) + 0x460)) &&
       (piVar1 != (int *)0x0)) && (piVar4 = (int *)HandleTable_ResolvePtr(), piVar4 != (int *)0x0))
     && (iVar5 = HandleTable_LookupB(), iVar5 != 0)) {
    uVar2 = (**(code **)(*piVar4 + 0x268))();
    cVar3 = FUN_009403f0(uVar2);
    if (cVar3 != '\0') {
      Table_GetSlotPtr(uVar2);
      HandleTable_Lookup();
      iVar6 = Table_LookupIdValue_5();
      iStack_10 = Vector_GetCount48();
      if (0 < iStack_10) {
        iVar10 = 0;
        do {
          iVar7 = *(int *)(in_ECX + 0x188) + iVar10;
          if ((*(int *)(*(int *)(in_ECX + 0x188) + iVar10) == *(int *)(iVar6 + 0x10)) &&
             (*(int *)(iVar7 + 4) == *(int *)(iVar6 + 0x14))) {
            iVar7 = *(int *)(iVar7 + 0x18);
            iVar8 = w_Ordinal_5020();
            if (((iVar8 < iVar7) ||
                ((iVar7 < 0 ||
                 (cVar3 = Obj_FindSlotByPair(*(undefined4 *)(iVar10 + *(int *)(in_ECX + 0x188)),
                                             *(undefined4 *)(iVar10 + 4 + *(int *)(in_ECX + 0x188)))
                 , cVar3 == '\0')))) ||
               (*(char *)(*(int *)(in_ECX + 0x188) + 0x28 + iVar10) != '\0')) {
              std::bad_alloc::ctor_dtor(iVar5 + 0xf8);
            }
            else {
              (**(code **)(*piVar1 + 0x13c))(*(int *)(in_ECX + 0x188) + iVar10,iVar7);
              if (*(double *)(in_ECX + 0xf0) <= *(double *)(DAT_0126deec + 0x30) &&
                  *(double *)(DAT_0126deec + 0x30) != *(double *)(in_ECX + 0xf0)) {
                std::bad_alloc::ctor_dtor(iVar5 + 0xd8);
                *(double *)(in_ECX + 0xf0) =
                     (double)*(float *)(iVar5 + 200) + *(double *)(DAT_0126deec + 0x30);
              }
            }
          }
          iVar10 = iVar10 + 0x30;
          iStack_10 = iStack_10 + -1;
        } while (iStack_10 != 0);
        return;
      }
    }
  }
  return;
}



// ===== 009233f0 FUN_009233f0

/* AI guess (low): Class_HandleEvent0x51 - dispatches event code 0x51 through vtable calls */

void FUN_009233f0(int param_1)

{
  int *piVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int in_ECX;
  uint uVar6;
  int unaff_EBX;
  int unaff_ESI;
  int unaff_EDI;
  
  uVar6 = *(uint *)(*(int *)(in_ECX + 0x18) + 0x460) & 0xffff;
  piVar1 = (int *)(&DAT_011e8cf0)[uVar6 * 2];
  if ((((((&DAT_011e8cf4)[uVar6 * 2] == *(int *)(*(int *)(in_ECX + 0x18) + 0x460)) &&
        (piVar1 != (int *)0x0)) && (piVar3 = (int *)HandleTable_ResolvePtr(), piVar3 != (int *)0x0))
      && ((*(int *)(in_ECX + 0xe0) != -1 && (iVar4 = HandleTable_LookupB(), iVar4 != 0)))) &&
     (param_1 == 0x51)) {
    cVar2 = (**(code **)(*piVar3 + 0x29c))
                      (*(int *)(in_ECX + 0xe0) * 0x30 + *(int *)(in_ECX + 0x188));
    if (cVar2 == '\0') {
      iVar4 = *(int *)(*(int *)(in_ECX + 0xe0) * 0x30 + 0x14 + *(int *)(in_ECX + 0x188));
      iVar5 = w_Ordinal_5020();
      if ((iVar5 < iVar4) ||
         (iVar5 = *(int *)(in_ECX + 0xe0) * 0x30 + *(int *)(in_ECX + 0x188),
         *(char *)(iVar5 + 0x28) != '\0')) {
        std::bad_alloc::ctor_dtor(unaff_EBX + 0xf8);
        return;
      }
      (**(code **)(*piVar1 + 0x138))(iVar5,iVar4,7);
      if (*(double *)(in_ECX + 0xf0) <= *(double *)(DAT_0126deec + 0x30) &&
          *(double *)(DAT_0126deec + 0x30) != *(double *)(in_ECX + 0xf0)) {
        std::bad_alloc::ctor_dtor(unaff_EDI + 0xd0);
        *(double *)(in_ECX + 0xf0) =
             (double)*(float *)(unaff_EDI + 200) + *(double *)(DAT_0126deec + 0x30);
        return;
      }
    }
    else {
      iVar4 = *(int *)(*(int *)(in_ECX + 0xe0) * 0x30 + 0x18 + *(int *)(in_ECX + 0x188));
      iVar5 = w_Ordinal_5020();
      if (((iVar5 < iVar4) || (iVar4 < 0)) ||
         ((iVar5 = *(int *)(in_ECX + 0xe0) * 0x30,
          cVar2 = Obj_FindSlotByPair(*(undefined4 *)(iVar5 + *(int *)(in_ECX + 0x188)),
                                     *(undefined4 *)(iVar5 + 4 + *(int *)(in_ECX + 0x188))),
          cVar2 == '\0' ||
          (iVar5 = *(int *)(in_ECX + 0xe0) * 0x30 + *(int *)(in_ECX + 0x188),
          *(char *)(iVar5 + 0x28) != '\0')))) {
        std::bad_alloc::ctor_dtor(unaff_EBX + 0xf8);
      }
      else {
        (**(code **)(*piVar1 + 0x13c))(iVar5,iVar4);
        if (*(double *)(in_ECX + 0xf0) <= *(double *)(DAT_0126deec + 0x30) &&
            *(double *)(DAT_0126deec + 0x30) != *(double *)(in_ECX + 0xf0)) {
          std::bad_alloc::ctor_dtor(unaff_ESI + 0xd8);
          *(double *)(in_ECX + 0xf0) =
               (double)*(float *)(unaff_ESI + 200) + *(double *)(DAT_0126deec + 0x30);
          return;
        }
      }
    }
  }
  return;
}



// ===== 00923670 FUN_00923670

/* AI guess (low): Unk_Dispatch_00923670 - Many helper calls, sets state index */

void FUN_00923670(int param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int in_ECX;
  uint uVar6;
  
  uVar6 = *(uint *)(*(int *)(in_ECX + 0x18) + 0x460) & 0xffff;
  if (((((&DAT_011e8cf4)[uVar6 * 2] == *(int *)(*(int *)(in_ECX + 0x18) + 0x460)) &&
       ((&DAT_011e8cf0)[uVar6 * 2] != 0)) && (iVar3 = HandleTable_ResolvePtr(), iVar3 != 0)) &&
     ((iVar3 = -1, *(int *)(in_ECX + 0xe0) != -1 && (iVar4 = HandleTable_LookupB(), iVar4 != 0)))) {
    if (param_1 == 0x41) {
      cVar2 = Flags_TestBitClear0xB88(0xc);
      if (cVar2 != '\0') {
        iVar3 = 0;
      }
    }
    else if (param_1 == 0x42) {
      cVar2 = Flags_TestBitClear0xB88(0xd);
      if (cVar2 != '\0') {
        iVar3 = 1;
      }
    }
    else if ((param_1 == 0x43) && (cVar2 = Flags_TestBitClear0xB88(0xe), cVar2 != '\0')) {
      iVar3 = 2;
    }
    cVar2 = FUN_0077d060(*(undefined4 *)
                          (*(int *)(in_ECX + 0x1a0) + *(int *)(in_ECX + 0xe0) * 0x38 + 4));
    if (cVar2 == '\0') {
      iVar1 = *(int *)(*(int *)(in_ECX + 0x1a0) + 0x1c + *(int *)(in_ECX + 0xe0) * 0x38);
      iVar5 = w_Ordinal_5020();
      if ((iVar5 < iVar1) ||
         (*(char *)(*(int *)(in_ECX + 0x1a0) + 0x35 + *(int *)(in_ECX + 0xe0) * 0x38) != '\0')) {
        std::bad_alloc::ctor_dtor(iVar4 + 0xf8);
        return;
      }
      FUN_0077bef0(*(undefined4 *)(*(int *)(in_ECX + 0x1a0) + *(int *)(in_ECX + 0xe0) * 0x38 + 4),1,
                   iVar1,iVar3);
      if (*(double *)(in_ECX + 0xf0) <= *(double *)(DAT_0126deec + 0x30) &&
          *(double *)(DAT_0126deec + 0x30) != *(double *)(in_ECX + 0xf0)) {
        std::bad_alloc::ctor_dtor(iVar4 + 0xe8);
        *(double *)(in_ECX + 0xf0) =
             (double)*(float *)(iVar4 + 200) + *(double *)(DAT_0126deec + 0x30);
        return;
      }
    }
    else if (iVar3 == -1) {
      std::bad_alloc::ctor_dtor(iVar4 + 0xf8);
    }
    else {
      FUN_0077bf20(iVar3,0xffffffff,
                   *(undefined4 *)(*(int *)(in_ECX + 0x1a0) + 4 + *(int *)(in_ECX + 0xe0) * 0x38),
                   0xffffffff);
      if (*(double *)(in_ECX + 0xf0) <= *(double *)(DAT_0126deec + 0x30) &&
          *(double *)(DAT_0126deec + 0x30) != *(double *)(in_ECX + 0xf0)) {
        std::bad_alloc::ctor_dtor(iVar4 + 0xe8);
        *(double *)(in_ECX + 0xf0) =
             (double)*(float *)(iVar4 + 200) + *(double *)(DAT_0126deec + 0x30);
        return;
      }
    }
  }
  return;
}



// ===== 009238f0 FUN_009238f0

/* AI guess (low): Input_HandleSlotHotkey - maps hotkeys 0x41 to 0x43 to slot index */

void FUN_009238f0(int param_1)

{
  int iVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int in_ECX;
  uint uVar7;
  
  uVar7 = *(uint *)(*(int *)(in_ECX + 0x18) + 0x460) & 0xffff;
  piVar2 = (int *)(&DAT_011e8cf0)[uVar7 * 2];
  if ((&DAT_011e8cf4)[uVar7 * 2] != *(int *)(*(int *)(in_ECX + 0x18) + 0x460)) {
    return;
  }
  if (piVar2 == (int *)0x0) {
    return;
  }
  iVar4 = HandleTable_ResolvePtr();
  if (iVar4 == 0) {
    return;
  }
  iVar4 = -1;
  if (*(int *)(in_ECX + 0xe0) == -1) {
    return;
  }
  iVar5 = HandleTable_LookupB();
  if (iVar5 == 0) {
    return;
  }
  if (param_1 == 0x41) {
    cVar3 = Flags_TestBitClear0xB88(0xc);
    if (cVar3 != '\0') {
      iVar4 = 0;
    }
  }
  else if (param_1 == 0x42) {
    cVar3 = Flags_TestBitClear0xB88(0xd);
    if (cVar3 != '\0') {
      iVar4 = 1;
    }
  }
  else if ((param_1 == 0x43) && (cVar3 = Flags_TestBitClear0xB88(0xe), cVar3 != '\0')) {
    iVar4 = 2;
  }
  iVar1 = *(int *)(in_ECX + 0x1b8) + *(int *)(in_ECX + 0xe0) * 0x38;
  if (*(char *)(*(int *)(in_ECX + 0x1b8) + 0x34 + *(int *)(in_ECX + 0xe0) * 0x38) == '\0') {
    cVar3 = FUN_0077d040(*(undefined4 *)(iVar1 + 4));
    if (cVar3 == '\0') {
      iVar1 = *(int *)(*(int *)(in_ECX + 0x1b8) + 0x1c + *(int *)(in_ECX + 0xe0) * 0x38);
      iVar6 = w_Ordinal_5020();
      if ((iVar6 < iVar1) ||
         (*(char *)(*(int *)(in_ECX + 0x1b8) + 0x35 + *(int *)(in_ECX + 0xe0) * 0x38) != '\0')) {
        std::bad_alloc::ctor_dtor(iVar5 + 0xf8);
        return;
      }
      FUN_0077bec0(*(undefined4 *)(*(int *)(in_ECX + 0x1b8) + *(int *)(in_ECX + 0xe0) * 0x38 + 4),1,
                   iVar1,iVar4);
      if (*(double *)(DAT_0126deec + 0x30) < *(double *)(in_ECX + 0xf0) ||
          *(double *)(DAT_0126deec + 0x30) == *(double *)(in_ECX + 0xf0)) {
        return;
      }
      std::bad_alloc::ctor_dtor(iVar5 + 0xe0);
      *(double *)(in_ECX + 0xf0) =
           (double)*(float *)(iVar5 + 200) + *(double *)(DAT_0126deec + 0x30);
      return;
    }
    if (iVar4 != -1) {
      FUN_0077bf20(iVar4,*(undefined4 *)
                          (*(int *)(in_ECX + 0x1b8) + 4 + *(int *)(in_ECX + 0xe0) * 0x38),0xffffffff
                   ,0xffffffff);
      if (*(double *)(DAT_0126deec + 0x30) < *(double *)(in_ECX + 0xf0) ||
          *(double *)(DAT_0126deec + 0x30) == *(double *)(in_ECX + 0xf0)) {
        return;
      }
// ===== 00924500 FUN_00924500

/* AI guess (low): Obj_CopyBasicFields - copies three fields from source */

void FUN_00924500(int *param_1)

{
  int in_ECX;
  
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = in_ECX;
  param_1[1] = *(int *)(in_ECX + 4);
  param_1[2] = *(int *)(in_ECX + 8);
  return;
}



// ===== 00924520 FUN_00924520

/* AI guess (low): Struct_CopyRangeFields - Copies two fields from owner, sets first word */

void FUN_00924520(int *param_1)

{
  int in_ECX;
  
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = in_ECX;
  param_1[1] = *(int *)(in_ECX + 4);
  param_1[2] = *(int *)(in_ECX + 8);
  return;
}



// ===== 009245c0 FUN_009245c0

/* AI guess (low): Buf_FreeAndResetF - Frees pointer at +4 and zeroes fields */

void FUN_009245c0(void)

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



// ===== 009246a0 FUN_009246a0

/* AI guess (low): Wrap_ForwardThreeArgsB - Single call forward to FUN_0091f210 */

void FUN_009246a0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  Array_CopyRange_0091f210(param_1,param_2,param_3);
  return;
}



// ===== 00924720 FUN_00924720

/* AI guess (low): Array_ForEachCall0x30 - loops 0x30-stride entries calling helper */

void FUN_00924720(int param_1,int param_2,undefined4 param_3)

{
  if (param_2 != 0) {
    do {
      if (param_1 != 0) {
        Obj_CopyWithRefs(param_3);
      }
      param_2 = param_2 + -1;
      param_1 = param_1 + 0x30;
    } while (param_2 != 0);
  }
  return;
}



// ===== 00924c10 FUN_00924c10

/* AI guess (low): Wrap_ForwardAdvance - forwards to FUN_00923f20, returns advanced pointer */

int FUN_00924c10(int param_1,int param_2,undefined4 param_3)

{
  Array_FillFromValue(param_1,param_2,param_3);
  return param_1 + param_2 * 4;
}



// ===== 00925830 FUN_00925830

/* AI guess (low): Range_Stride56CopyEnd - copies 0x38-byte range, returns end */

int FUN_00925830(int param_1,int param_2,undefined4 param_3)

{
  Array_ReleaseStrideBlocks(param_1,param_2,param_3);
  return param_1 + param_2 * 0x38;
}



// ===== 00925870 FUN_00925870

/* AI guess (low): Array_ElemAddr4C - Base plus index times four */

int FUN_00925870(int param_1,int param_2,undefined4 param_3)

{
  Array_CopyRefCountedN(param_1,param_2,param_3);
  return param_1 + param_2 * 4;
}



// ===== 009258b0 FUN_009258b0

/* AI guess (low): Array_ForEachCallRecord30 - loops 0x30-byte records calling helper */

void FUN_009258b0(int param_1,int param_2)

{
  for (; param_1 != param_2; param_1 = param_1 + 0x30) {
    Dtor_ReleaseTwoStrings();
  }
  return;
}



// ===== 00925a20 FUN_00925a20

/* AI guess (low): Wrap_Forward00925780 - Thin wrapper forwarding with zero flags */

void FUN_00925a20(undefined4 param_1)

{
  Vec0x10_Resize(param_1,0,0);
  return;
}



// ===== 00925dc0 FUN_00925dc0

/* AI guess (low): Wrap_Forward924270 - Forwards to FUN_00924270 */

void FUN_00925dc0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  Array_ResetRange0x30(param_1,param_2,param_3);
  return;
}



// ===== 00925df0 FUN_00925df0

/* AI guess (low): Wrap_Unk_009242b0 - Forwards three args to unnamed routine */

void FUN_00925df0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  Array_CopyRange56(param_1,param_2,param_3);
  return;
}



// ===== 00925f60 FUN_00925f60

/* AI guess (low): Unk_Calls_922ac0 - Long body, multiple helper calls */

void FUN_00925f60(int param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int in_ECX;
  int extraout_ECX;
  uint uVar5;
  uint uStack_5c;
  undefined1 local_4c [48];
  uint local_1c;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00e68728;
  local_10 = ExceptionList;
  uStack_5c = DAT_01106d90 ^ (uint)(local_4c + 0x48);
  local_14 = (undefined1 *)&uStack_5c;
  ExceptionList = &local_10;
  Obj_CopyWithRefs(param_3);
  iVar2 = *(int *)(in_ECX + 4);
  uVar5 = 0;
  local_8 = 0;
  if (iVar2 != 0) {
    uVar5 = (*(int *)(in_ECX + 0xc) - iVar2) / 0x30;
  }
  if (param_2 != 0) {
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = (*(int *)(in_ECX + 8) - iVar2) / 0x30;
    }
    if (0x5555555U - iVar1 < param_2) {
      std::length_error::ctor_dtor();
      iVar2 = extraout_ECX;
    }
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = (*(int *)(in_ECX + 8) - iVar2) / 0x30;
    }
    if (uVar5 < iVar1 + param_2) {
      if (0x5555555 - (uVar5 >> 1) < uVar5) {
        uVar5 = 0;
      }
      else {
        uVar5 = uVar5 + (uVar5 >> 1);
      }
      if (iVar2 == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = (*(int *)(in_ECX + 8) - iVar2) / 0x30;
      }
      if (uVar5 < iVar2 + param_2) {
        iVar2 = Vec48_Count();
        uVar5 = iVar2 + param_2;
      }
      iVar3 = std::bad_alloc::ctor_dtor(uVar5);
      local_1c = local_1c & 0xffffff00;
      local_8 = CONCAT31(local_8._1_3_,1);
      uVar4 = Array_ResetRange0x30(*(undefined4 *)(in_ECX + 4),param_1,iVar3);
      uVar4 = Wrap_00924720(uVar4,param_2,local_4c);
      local_1c = local_1c & 0xffffff00;
      Array_ResetRange0x30(param_1,*(undefined4 *)(in_ECX + 8),uVar4);
      iVar2 = *(int *)(in_ECX + 4);
      iVar1 = 0;
      local_8 = 0;
      if (iVar2 != 0) {
        iVar1 = (*(int *)(in_ECX + 8) - iVar2) / 0x30;
// ===== 0092a1b0 FUN_0092a1b0

/* AI guess (low): Anim_UpdateRigPositions - updates position vectors from offsets and transform */

void FUN_0092a1b0(float param_1,float param_2,undefined4 param_3,int param_4)

{
  float fVar1;
  float fVar2;
  int *piVar3;
  undefined4 uVar4;
  uint uVar5;
  uint *puVar6;
  LONG LVar7;
  int in_ECX;
  uint uVar8;
  int iVar9;
  int iVar10;
  undefined8 *puVar11;
  uint local_90;
  int iStack_8c;
  uint local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  undefined8 local_64;
  undefined8 local_5c;
  float local_54;
  float fStack_50;
  float local_4c;
  float fStack_48;
  void *local_14;
  undefined1 *puStack_10;
  uint local_c;
  
  local_c = 0xffffffff;
  puStack_10 = &LAB_00e68dc1;
  local_14 = ExceptionList;
  ExceptionList = &local_14;
  if (*(int *)(in_ECX + 0x294) == 0) {
    local_90 = 0;
  }
  else {
    local_90 = *(int *)(in_ECX + 0x298) - *(int *)(in_ECX + 0x294) >> 2;
  }
  uVar5 = local_90;
  if (*(int *)(in_ECX + 0xe0) < 0) {
    *(undefined4 *)(in_ECX + 0xe0) = 3;
  }
  if (3 < *(int *)(in_ECX + 0xe0)) {
    *(undefined4 *)(in_ECX + 0xe0) = 0;
  }
  local_84 = *(float *)(in_ECX + 0x10);
  local_80 = *(float *)(in_ECX + 0x14);
  HUD_LayoutX_Calc(in_ECX + 0x244,*(undefined4 *)(in_ECX + 0x24c),*(undefined4 *)(in_ECX + 0x250),
                   &local_7c,&local_84);
  local_7c = param_1 + local_7c;
  local_78 = param_2 + local_78;
  piVar3 = (int *)FUN_0091de90(&local_64);
  if (*piVar3 != 0) {
    iVar10 = *(int *)(*piVar3 + 8);
    uVar5 = local_90;
    for (iVar9 = piVar3[1]; local_90 = uVar5, iVar9 != iVar10; iVar9 = iVar9 + 4) {
      FUN_0078ad20(&local_7c,&local_84,*(undefined4 *)(in_ECX + 0x18),
                   *(undefined4 *)(in_ECX + 0x24c),*(undefined4 *)(in_ECX + 0x250),0xbf800000);
      uVar5 = local_90;
    }
  }
  HUD_LayoutX_Calc(in_ECX + 0x26c,*(undefined4 *)(in_ECX + 0x274),*(undefined4 *)(in_ECX + 0x278),
                   &local_74,&local_84);
  iVar9 = *(int *)(in_ECX + 0x10c);
  local_74 = param_1 + local_74;
  local_70 = param_2 + local_70;
  fStack_48 = 0.0;
  local_4c = 0.0;
  fStack_50 = 0.0;
// ===== 0092aa20 FUN_0092aa20

/* AI guess (low): Class_UpdateMotionStep - large float motion update, 0x200 stack frame */

void FUN_0092aa20(float param_1,float param_2,undefined4 param_3,int *param_4)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  LONG LVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined8 *puVar8;
  int iVar9;
  int iVar10;
  int in_ECX;
  int iVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  undefined4 uVar16;
  undefined1 **ppuStack_228;
  undefined1 **ppuStack_224;
  float fStack_204;
  float local_200;
  float local_1fc;
  undefined4 uStack_1f8;
  undefined4 uStack_1f4;
  int iStack_1f0;
  int iStack_1ec;
  float local_1e8;
  float local_1e4;
  undefined1 *puStack_1e0;
  int iStack_1dc;
  float local_1d8;
  float local_1d4;
  float fStack_1d0;
  float fStack_1cc;
  float fStack_1c8;
  float fStack_1c4;
  float fStack_1c0;
  float fStack_1bc;
  int local_1b8;
  int local_1b4;
  int local_1b0;
  int iStack_1ac;
  int iStack_1a8;
  int iStack_1a4;
  int iStack_1a0;
  int iStack_19c;
  undefined1 *puStack_198;
  int iStack_194;
  int iStack_190;
  int iStack_18c;
  int iStack_184;
  undefined1 *puStack_180;
  undefined1 *puStack_17c;
  int iStack_178;
  int iStack_174;
  int iStack_170;
  float fStack_16c;
  float fStack_168;
  float fStack_164;
  float fStack_160;
  float fStack_15c;
  float fStack_158;
  undefined1 auStack_154 [4];
  int iStack_150;
  int iStack_14c;
  undefined4 uStack_148;
  undefined1 local_144 [4];
  int local_140;
  int local_13c;
  float local_138;
  float afStack_134 [3];
  uint local_128;
  uint auStack_124 [2];
  uint uStack_11c;
// ===== 0092cf20 FUN_0092cf20

/* AI guess (low): Geom_ProcessSegment - Large float geometry routine; body cut */

void FUN_0092cf20(float param_1,float param_2,undefined4 param_3,int param_4)

{
  float *pfVar1;
  bool bVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  LONG LVar8;
  undefined4 uVar9;
  undefined *puVar10;
  undefined8 *puVar11;
  int iVar12;
  int in_ECX;
  int iVar13;
  float fVar14;
  float fVar15;
  undefined1 auStack_202 [14];
  float local_1f4;
  float local_1f0;
  int iStack_1ec;
  float local_1e8;
  float local_1e4;
  float local_1e0;
  float local_1dc;
  int iStack_1d8;
  float fStack_1d4;
  float fStack_1d0;
  int iStack_1cc;
  int local_1c8;
  float fStack_1c4;
  float fStack_1c0;
  float fStack_1bc;
  float fStack_1b8;
  int iStack_1b4;
  int iStack_1b0;
  int iStack_1ac;
  int iStack_1a8;
  int iStack_1a4;
  int iStack_1a0;
  int iStack_19c;
  int iStack_198;
  int iStack_194;
  int iStack_190;
  int iStack_18c;
  int iStack_188;
  int iStack_184;
  int iStack_180;
  int iStack_17c;
  int iStack_178;
  int iStack_174;
  float fStack_170;
  float fStack_16c;
  float fStack_168;
  float fStack_164;
  undefined1 local_160 [4];
  int local_15c;
  int local_158;
  undefined4 local_154;
  undefined1 auStack_150 [4];
  int iStack_14c;
  int iStack_148;
  undefined4 uStack_144;
  int local_140;
  int local_13c;
  int local_138;
  float fStack_134;
  float fStack_130;
  uint uStack_12c;
  uint uStack_128;
  uint local_124;
  float fStack_120;
  float fStack_11c;
  int iStack_118;
  int iStack_114;
// ===== 0092f040 FUN_0092f040

/* AI guess (low): Geom_ComputeLargeTransform - Large float transform, body cut at 80 lines */

int * FUN_0092f040(float param_1,float param_2,undefined4 param_3,int param_4)

{
  bool bVar1;
  char cVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  LONG LVar8;
  undefined *puVar9;
  undefined4 uVar10;
  undefined8 *puVar11;
  int iVar12;
  int in_ECX;
  int iVar13;
  bool bVar14;
  undefined1 auStack_232 [2];
  float local_230;
  float local_22c;
  char cStack_225;
  float local_224;
  float local_220;
  int iStack_21c;
  float local_218;
  float local_214;
  float fStack_210;
  float fStack_20c;
  float local_208;
  float local_204;
  int iStack_200;
  float fStack_1fc;
  float fStack_1f8;
  float fStack_1f4;
  float fStack_1f0;
  int *piStack_1ec;
  int local_1e8;
  float fStack_1e4;
  float fStack_1e0;
  int *piStack_1dc;
  int iStack_1d8;
  uint uStack_1d4;
  int iStack_1d0;
  int iStack_1cc;
  int iStack_1c8;
  int iStack_1c4;
  int iStack_1c0;
  int iStack_1bc;
  int *piStack_1b8;
  int iStack_1b4;
  int iStack_1b0;
  int iStack_1ac;
  int iStack_1a8;
  float fStack_1a4;
  float fStack_1a0;
  int iStack_19c;
  int iStack_198;
  int iStack_194;
  int iStack_190;
  int local_18c;
  int local_188;
  int local_184;
  float fStack_180;
  float fStack_17c;
  float fStack_178;
  float fStack_174;
  undefined1 local_170 [4];
  int local_16c;
  int local_168;
  undefined4 local_164;
  undefined1 auStack_160 [4];
  int iStack_15c;
  int iStack_158;
  undefined4 uStack_154;
  float fStack_150;
  float fStack_14c;
// ===== 009316c0 FUN_009316c0

/* WARNING: Removing unreachable block (ram,0x0093174e) */
/* WARNING: Removing unreachable block (ram,0x00931750) */
/* WARNING: Removing unreachable block (ram,0x0093175e) */
/* AI guess (low): Geom_ComputeFrameTransform - large float math on inputs with transform outputs */

void FUN_009316c0(float param_1,float param_2,int param_3,int param_4)

{
  float fVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  LONG LVar7;
  undefined4 uVar8;
  uint uVar9;
  int iVar10;
  undefined8 *puVar11;
  float fVar12;
  int in_ECX;
  int iStack_138;
  int local_134;
  float local_130;
  float local_12c;
  uint local_128;
  float local_124;
  float local_120;
  float local_11c;
  float local_118;
  float local_114;
  float local_110;
  float fStack_10c;
  float fStack_108;
  int local_100;
  int local_fc;
  undefined4 local_f8;
  int local_f4;
  int local_f0;
  undefined4 local_ec;
  float fStack_e8;
  float fStack_e4;
  int iStack_e0;
  undefined4 uStack_dc;
  float fStack_d8;
  float fStack_d4;
  float fStack_d0;
  float fStack_cc;
  float fStack_c8;
  float fStack_c4;
  undefined1 auStack_c0 [4];
  int iStack_bc;
  int iStack_b8;
  undefined4 uStack_b4;
  float fStack_b0;
  float fStack_ac;
  undefined8 uStack_a8;
  float fStack_a0;
  float fStack_9c;
  int local_98;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  float fStack_88;
  undefined1 local_84 [8];
  int iStack_7c;
  float fStack_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  undefined1 auStack_3c [12];
  undefined1 auStack_30 [12];
  undefined1 auStack_24 [16];
  void *local_14;
  undefined1 *puStack_10;
  int local_c;
  
  local_c = 0xffffffff;
  puStack_10 = &LAB_00e69255;
// ===== 00934640 FUN_00934640

/* AI guess (low): Input_ResetPollState - resets state and timers */

void FUN_00934640(undefined4 param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x11c) = *(undefined4 *)(in_ECX + 0xe8);
  *(undefined4 *)(in_ECX + 0x120) = param_1;
  *(undefined4 *)(in_ECX + 0x114) = 0;
  *(float *)(in_ECX + 0x118) = (float)*(double *)(DAT_0126deec + 0x30);
  if (DAT_01279030 != 0) {
    Audio_PostPlayEventName(*(undefined4 *)(in_ECX + 0x110),0);
  }
  return;
}



// ===== 00936bb0 FUN_00936bb0

/* AI guess (low): Obj_NotifyIfEnabled - Calls helper when global flag set */

void FUN_00936bb0(void)

{
  int in_ECX;
  
  if (DAT_01279030 != 0) {
    Audio_PostPlayEventName(*(undefined4 *)(in_ECX + 0x17c),0);
  }
  return;
}



// ===== 00936eb0 FUN_00936eb0

/* AI guess (low): Obj_UpdateAndForward - Updates object and forwards call */

void FUN_00936eb0(void)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0xec) & 0xffff;
  if ((((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0xec)) || ((&DAT_011e8cf0)[uVar1 * 2] == 0))
     && (DAT_01279030 != 0)) {
    iVar2 = Audio_PostPlayEventName(*(undefined4 *)(in_ECX + 0x15c),0);
    if (iVar2 != 0) {
      *(undefined4 *)(in_ECX + 0xec) = *(undefined4 *)(iVar2 + 4);
      return;
    }
    *(undefined4 *)(in_ECX + 0xec) = 0;
  }
  return;
}



// ===== 00936f30 FUN_00936f30

/* AI guess (low): Obj_ResetFieldIfActive - calls helper when global set then zeroes field */

void FUN_00936f30(void)

{
  int iVar1;
  int in_ECX;
  
  if (DAT_01279030 != 0) {
    iVar1 = Table_LookupValueById();
    if (iVar1 != 0) {
      Audio_PostEventIfValid();
      *(undefined4 *)(in_ECX + 0xec) = 0;
    }
  }
  return;
}



// ===== 00936f60 FUN_00936f60

/* AI guess (low): Anim_UpdatePhaseState - phase state machine with timers, selects values */

void FUN_00936f60(float *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int in_ECX;
  float fVar3;
  double dVar4;
  float fVar5;
  
  if (*(int *)(in_ECX + 0xe8) == 0) {
    if (*(int *)(in_ECX + 0x1a8) == 0) {
      return;
    }
    *(int *)(in_ECX + 0xe8) = *(int *)(in_ECX + 0x1a8);
    *(undefined4 *)(in_ECX + 0x1a4) = 0xbf800000;
    *(undefined4 *)(in_ECX + 0xe0) = 0xffffffff;
    *(undefined4 *)(in_ECX + 0x1a8) = 0;
    *(float *)(in_ECX + 0xe4) = (float)*(double *)(DAT_0126deec + 0x30);
    if ((*(int *)(in_ECX + 0xe8) == 2) || (*(int *)(in_ECX + 0xe8) == 1)) {
      FUN_00936eb0();
    }
    else {
      FUN_00936f30();
    }
  }
  if (*(double *)(DAT_0126deec + 0x30) - (double)*(float *)(in_ECX + 0xe4) <
      (double)*(float *)(in_ECX + 0x1a4)) goto LAB_00937138;
  *(int *)(in_ECX + 0xe0) = *(int *)(in_ECX + 0xe0) + 1;
  if (2 < *(int *)(in_ECX + 0xe0)) {
    iVar2 = *(int *)(in_ECX + 0x1a8);
    *(undefined4 *)(in_ECX + 0xe0) = 0;
    *(int *)(in_ECX + 0xe8) = iVar2;
    if ((iVar2 == 2) || (iVar2 == 1)) {
      FUN_00936eb0();
    }
    else {
      FUN_00936f30();
    }
    *(undefined4 *)(in_ECX + 0x1a8) = 0;
  }
  iVar2 = *(int *)(in_ECX + 0xe0);
  if (iVar2 == 0) {
    iVar2 = *(int *)(in_ECX + 0xe8);
    if (iVar2 == 1) {
      uVar1 = *(undefined4 *)(in_ECX + 400);
LAB_0093711b:
      *(undefined4 *)(in_ECX + 0x1a4) = uVar1;
    }
    else {
      if (iVar2 == 2) {
        uVar1 = *(undefined4 *)(in_ECX + 0x150);
        goto LAB_0093711b;
      }
      if (iVar2 == 3) {
        uVar1 = *(undefined4 *)(in_ECX + 0x170);
        goto LAB_0093711b;
      }
    }
    dVar4 = *(double *)(DAT_0126deec + 0x30);
  }
  else if (iVar2 == 1) {
    iVar2 = *(int *)(in_ECX + 0xe8);
    if (iVar2 == 1) {
      uVar1 = *(undefined4 *)(in_ECX + 0x198);
LAB_009370de:
      *(undefined4 *)(in_ECX + 0x1a4) = uVar1;
    }
    else {
      if (iVar2 == 2) {
        uVar1 = *(undefined4 *)(in_ECX + 0x158);
        goto LAB_009370de;
      }
      if (iVar2 == 3) {
        uVar1 = *(undefined4 *)(in_ECX + 0x178);
        goto LAB_009370de;
      }
// ===== 00938490 FUN_00938490

/* AI guess (low): Unk_ReleaseGlobal0195a204 - Releases global object DAT_0195A204 */

void FUN_00938490(void)

{
  if (DAT_0195a204 != (undefined4 *)0x0) {
    (**(code **)*DAT_0195a204)(1);
  }
  DAT_0195a204 = (undefined4 *)0x0;
  return;
}



// ===== 009388c0 FUN_009388c0

/* AI guess (low): Unk_Release_009388c0 - Refcount decrement then helper calls */

void FUN_009388c0(uint param_1,int param_2)

{
  LONG *lpAddend;
  uint uVar1;
  int iVar2;
  LONG LVar3;
  int in_ECX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e696e8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar2 = *(int *)(in_ECX + 4);
  local_4 = 0;
  if (iVar2 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(int *)(in_ECX + 8) - iVar2 >> 2;
  }
  if (uVar1 < param_1) {
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = *(int *)(in_ECX + 8) - iVar2 >> 2;
    }
    Vector_InsertRangeAtEnd(*(undefined4 *)(in_ECX + 8),param_1 - iVar2,&param_2);
  }
  else if ((iVar2 != 0) && (param_1 < (uint)(*(int *)(in_ECX + 8) - iVar2 >> 2))) {
    FUN_00449fa0(&param_1,iVar2 + param_1 * 4,*(int *)(in_ECX + 8));
  }
  if (param_2 != 0) {
    lpAddend = (LONG *)(param_2 + -4);
    LVar3 = InterlockedDecrement(lpAddend);
    if (LVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(lpAddend,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// ===== 0093aa10 FUN_0093aa10

/* AI guess (low): Obj_CloseThenFreeField4C - Calls helper then frees member pointer */

void FUN_0093aa10(void)

{
  int in_ECX;
  
  List_ClearAndFreeHead();
                    /* WARNING: Subroutine does not return */
  Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// ===== 0093ab30 FUN_0093ab30

/* AI guess (low): Lock_CallLocked - Enters critical section, calls helper, leaves */

void FUN_0093ab30(void)

{
  int in_ECX;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xc));
  List_ClearSentinel();
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xc));
  return;
}



// ===== 0093ad90 FUN_0093ad90

/* AI guess (low): Obj_InitBufferPtr - stores allocation result, clears size field */

void FUN_0093ad90(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// ===== 0093ae50 FUN_0093ae50

/* AI guess (low): Locked_AssignState - Locked assign with length checks and copy */

uint FUN_0093ae50(int *param_1,undefined4 param_2,undefined4 param_3,undefined1 *param_4)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar1;
  int *piVar2;
  uint extraout_EAX;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int *local_38;
  int *local_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  int local_28;
  int *local_24;
  int local_20;
  int local_1c;
  int *local_18;
  int *local_14;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  iVar1 = (int)param_1;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e6985e;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  lpCriticalSection = (LPCRITICAL_SECTION)((int)param_1 + 0xc);
  *param_4 = 1;
  EnterCriticalSection(lpCriticalSection);
  param_1 = (int *)CONCAT31(param_1._1_3_,*(int *)(iVar1 + 8) == 0);
  LeaveCriticalSection(lpCriticalSection);
  if ((char)param_1 != '\0') {
    ExceptionList = local_c;
    return extraout_EAX & 0xffffff00;
  }
  local_20 = iVar1;
  EnterCriticalSection(lpCriticalSection);
  local_1c = **(int **)(iVar1 + 4);
  iVar4 = *(int *)(local_1c + 8);
  LeaveCriticalSection(lpCriticalSection);
  local_30 = *(undefined4 *)(iVar4 + 8);
  Bitstream_WriteBits(&local_30,0x20);
  local_38 = (int *)0x0;
  local_28 = iVar1;
  piVar3 = (int *)std::bad_alloc::ctor_dtor();
  local_10 = 0;
  local_4 = 0;
  local_14 = piVar3;
  EnterCriticalSection((LPCRITICAL_SECTION)(iVar1 + 0xc));
  local_24 = (int *)**(int **)(iVar1 + 4);
  local_4._0_1_ = 1;
  if (local_24 != *(int **)(iVar1 + 4)) {
    do {
      piVar5 = local_24;
      if (9 < (int)local_38) break;
      local_34 = (int *)local_24[2];
      iVar4 = std::bad_alloc::ctor_dtor(piVar3,piVar3[1],&local_34);
      std::length_error::ctor_dtor(1);
      piVar3[1] = iVar4;
      **(int **)(iVar4 + 4) = iVar4;
      piVar6 = (int *)*piVar5;
      if (piVar5 != *(int **)(iVar1 + 4)) {
        *(int **)piVar5[1] = piVar6;
        *(int *)(*piVar5 + 4) = piVar5[1];
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(piVar5,DAT_011e86d8);
      }
      local_38 = (int *)((int)local_38 + 1);
      piVar3 = local_14;
      local_24 = piVar6;
    } while (piVar6 != (int *)*(int *)(iVar1 + 4));
  }
// ===== 0093c030 FUN_0093c030

/* AI guess (low): Obj_ResetRunState - resets fields and calls helpers */

void FUN_0093c030(void)

{
  char cVar1;
  int iVar2;
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0xd8) = 0;
  *(undefined4 *)(in_ECX + 0xdc) = 0x80000000;
  *(undefined1 *)(in_ECX + 0x94) = 0;
  if (*(char *)(in_ECX + 0xe1) != '\0') {
    *(undefined1 *)(in_ECX + 0x88) = 1;
    return;
  }
  iVar2 = Handle_ResolveSelfC();
  if (iVar2 != 0) {
    cVar1 = Tree_IsAncestorOf(DAT_019579e8);
    if (cVar1 != '\0') {
      iVar2 = Table_GetEntryIfValidB();
      if (iVar2 != 0) {
        FUN_0050edd0(iVar2 + 0xb0);
      }
    }
  }
  *(undefined1 *)(in_ECX + 0x88) = 1;
  return;
}



// ===== 0093c910 FUN_0093c910

/* AI guess (low): Class_SerializeUpdateBlock - Writes update fields with flags; truncated view */

void FUN_0093c910(int param_1)

{
  int *piVar1;
  char *pcVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  int *piVar7;
  bool bVar8;
  undefined1 uStack00000000;
  uint *puVar9;
  undefined4 uStack_3c;
  uint local_38;
  undefined4 uStack_34;
  uint uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  uint uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  uint uStack_14;
  void *pvStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e69a0e;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  piVar1 = (int *)(param_1 + 8);
  SetFlagOne4(DAT_01106d90 ^ (int)register0x00000010 - 0x4cU);
  (**(code **)(*piVar1 + 0xc))(0);
  FUN_0065dfc0(0);
  pcVar2 = (char *)(param_1 + 0x42);
  if (*(int *)(param_1 + 0xc) == 2) {
    BitStream_ReadBool(pcVar2);
  }
  else {
    Bitset_AppendBit(pcVar2);
  }
  if (*pcVar2 != '\0') {
    iVar3 = Handle_ResolveSelfC();
    if ((iVar3 == 0) ||
       (uStack_3c = (uint)*(ushort *)(iVar3 + 4), (*(ushort *)(iVar3 + 4) & 0x6000) == 0)) {
      uStack_3c = 0;
    }
    if (*(int *)(param_1 + 0xc) == 2) {
      BitReader_Read16(&uStack_3c);
    }
    else {
      BitStream_Write16Bits(&uStack_3c);
    }
    uStack_34 = *(undefined4 *)(param_1 + 0x48);
    Bitstream_WriteBits(&uStack_34,3);
    goto LAB_0093cc97;
  }
  iVar3 = Handle_ResolveSelfC();
  if (iVar3 == 0) {
    if (*(int *)(param_1 + 0xc) == 2) {
      BitStream_ReadBool((int)register0x00000010 + -0x3d);
    }
    else {
      Bitset_AppendBit((int)register0x00000010 + -0x3d);
    }
    if (*(char *)(uStack_3c + 0x294) != '\0') {
      uVar4 = Quant_ToBucketIndex(*(undefined4 *)(param_1 + 0x54),0xc4960000,0x44960000,0x10,1);
      uVar5 = Quant_ToBucketIndex(*(undefined4 *)(param_1 + 0x58),0xc4960000,0x44960000,0x10,1);
      uVar6 = Quant_ToBucketIndex(*(undefined4 *)(param_1 + 0x5c),0xc4960000,0x44960000,0x10,1);
      uStack_1c = uVar4;
      Bitstream_WriteBits(&uStack_1c,0x10);
      uStack_18 = uVar5;
      Bitstream_WriteBits(&uStack_18,0x10);
      uVar4 = 0x10;
// ===== 0093d1f0 FUN_0093d1f0

/* AI guess (low): Pair_CopyFromFields - Copies two fields into destination pair */

void FUN_0093d1f0(int *param_1)

{
  int in_ECX;
  
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = in_ECX;
  param_1[1] = *(int *)(in_ECX + 4);
  param_1[2] = *(int *)(in_ECX + 8);
  return;
}



// ===== 0093ef10 FUN_0093ef10

/* AI guess (low): Visibility_CheckCondition - evaluates visibility conditions */

undefined1 FUN_0093ef10(int param_1,int param_2,int param_3,char param_4)

{
  char cVar1;
  int in_ECX;
  char local_5;
  float local_4;
  
  cVar1 = FUN_007a96f0();
  local_5 = '\0';
  local_4 = 0.0;
  if (cVar1 == '\0') {
    if ((param_1 != 0) && (cVar1 = FUN_008c25a0(&local_5,&local_4), cVar1 != '\0'))
    goto LAB_0093ef85;
    if (param_3 == 0) {
      return 0;
    }
    cVar1 = Wrap_004a4620(&local_5,&local_4);
  }
  else {
    if (param_2 == 0) {
      return 0;
    }
    cVar1 = FUN_008c25a0(&local_5,&local_4);
  }
  if (cVar1 == '\0') {
    return 0;
  }
LAB_0093ef85:
  if (param_4 != '\0') {
    if (0.5 <= local_4) {
      return 0;
    }
    if (local_5 != '\0') {
      return *(undefined1 *)(in_ECX + 0x615);
    }
  }
  return 1;
}



// ===== 0093efc0 FUN_0093efc0

/* AI guess (low): Flags_AnyPendingSet - Returns true when either pending flag is set */

bool FUN_0093efc0(void)

{
  int in_ECX;
  
  return *(char *)(in_ECX + 0x616) != '\0' || *(char *)(in_ECX + 0x614) != '\0';
}



// ===== 0093f020 FUN_0093f020

/* AI guess (low): Actor_HasFlagPair - Returns true if either flag byte set */

bool FUN_0093f020(void)

{
  int in_ECX;
  
  return *(char *)(in_ECX + 0x831) != '\0' || *(char *)(in_ECX + 0x830) != '\0';
}



// ===== 0093f050 FUN_0093f050

/* AI guess (low): State_IsNotMode7 - true unless state byte equals 7 */

bool FUN_0093f050(void)

{
  int in_ECX;
  
  return *(char *)(in_ECX + 0x834) != '\a';
}



// ===== 0093f080 FUN_0093f080

/* AI guess (low): Getter_SlotPointerByFlag - returns slot address chosen by flag byte */

int FUN_0093f080(void)

{
  int in_ECX;
  bool bVar1;
  
  bVar1 = *(char *)(in_ECX + 0x833) == '\0';
  if (bVar1 < 4) {
    return in_ECX + 0x838 + (uint)bVar1 * 4;
  }
  return 0;
}



// ===== 0093f190 FUN_0093f190

/* AI guess (low): Holder_RefreshFrom - Calls helpers 007a96f0 and 00887af0 */

void FUN_0093f190(void)

{
  char cVar1;
  
  cVar1 = FUN_007a96f0();
  if (cVar1 == '\0') {
    Obj_SelectSubobjectByMode();
    return;
  }
  Getter_SubobjectAt0x374();
  return;
}



// ===== 0093f3b0 FUN_0093f3b0

/* AI guess (low): Ai_CheckStateThreshold - checks state codes and float threshold 0.5 */

undefined4 FUN_0093f3b0(int param_1,int param_2,char param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  
  cVar1 = FUN_007a96f0();
  if (cVar1 == '\0') {
    if (param_1 == 0) {
      return 0;
    }
    iVar2 = FUN_004af700();
    iVar3 = Obj_GetActiveIndex();
    if (iVar2 == 7) {
      if (param_3 == '\0') {
        return 1;
      }
      (**(code **)(**(int **)(param_1 + 0x60) + 0x2c))();
      if (extraout_ST0 < (float10)0.5) {
        return 1;
      }
    }
  }
  else {
    if (param_2 == 0) {
      return 0;
    }
    iVar2 = FUN_004af700();
    iVar3 = Obj_GetActiveIndex();
    if (iVar2 == 7) {
      if (param_3 == '\0') {
        return 1;
      }
      (**(code **)(**(int **)(param_2 + 0x60) + 0x2c))();
      if (extraout_ST0_00 < (float10)0.5) {
        return 1;
      }
    }
  }
  if (iVar3 == 7) {
    return 1;
  }
  return 0;
}



// ===== 0093f4a0 FUN_0093f4a0

/* AI guess (low): Getter_Field870 - returns dword stored at offset 0x870 */

undefined4 FUN_0093f4a0(void)

{
  int in_ECX;
  
  return *(undefined4 *)(in_ECX + 0x870);
}



// ===== 0093f4b0 FUN_0093f4b0

/* AI guess (low): Table_ReadFlagByte - reads byte from table entry at index */

undefined4 FUN_0093f4b0(int param_1)

{
  int in_ECX;
  
  return CONCAT31((int3)((uint)*(int *)(in_ECX + 0x86c) >> 8),
                  *(undefined1 *)(*(int *)(in_ECX + 0x86c) + 4 + param_1 * 8));
}



// ===== 0093f4d0 FUN_0093f4d0

/* AI guess (low): Ai_NotifyActionSlot - conditional action notify with bad_alloc helper */

void FUN_0093f4d0(undefined4 param_1)

{
  char cVar1;
  int in_ECX;
  
  if (0 < *(int *)(in_ECX + 0x890)) {
    cVar1 = FUN_007d83e0(0x12);
    if (cVar1 != '\0') {
      FUN_007d5e30(0x12);
      std::bad_alloc::ctor_dtor(*(undefined4 *)(in_ECX + 0x890),param_1);
    }
  }
  return;
}



// ===== 0093f510 FUN_0093f510

/* AI guess (low): Setter_PtrFromField4 - stores pointer copied from argument field */

void FUN_0093f510(int param_1)

{
  undefined4 *in_ECX;
  
  if (param_1 == 0) {
    *in_ECX = 0;
    return;
  }
  *in_ECX = *(undefined4 *)(param_1 + 4);
  return;
}



// ===== 0093f770 FUN_0093f770

/* AI guess (low): Unk_SetDefaults_0093f770 - Sets default float and helper calls */

void FUN_0093f770(void)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x80c) = 0x3f800000;
  uVar2 = *(uint *)(in_ECX + 0xf90) & 0xffff;
  if (((((&DAT_011e8cf4)[uVar2 * 2] == *(int *)(in_ECX + 0xf90)) &&
       ((&DAT_011e8cf0)[uVar2 * 2] != 0)) &&
      (cVar1 = Tree_IsAncestorOf(DAT_01957a30), cVar1 != '\0')) &&
     (iVar3 = Handle_ResolveSlotE(), iVar3 != 0)) {
    FUN_0079a000();
    Array_SetAtIndex(0x3f800000,1);
  }
  return;
}



// ===== 0093f8c0 FUN_0093f8c0

/* AI guess (low): Event_ApplyIfNotVisible - dispatches event when condition holds */

void FUN_0093f8c0(undefined4 param_1,undefined4 param_2,undefined4 param_3,char param_4,char param_5
                 )

{
  char cVar1;
  undefined4 uVar2;
  int *in_ECX;
  
  cVar1 = FUN_0093ef10(param_1,param_2,param_3,0);
  if (cVar1 == '\0') {
    if (param_4 != '\0') {
      uVar2 = HandleTable_ResolveE();
      (**(code **)(*in_ECX + 0x260))(uVar2);
      (**(code **)(*in_ECX + 0x248))();
    }
  }
  else if (param_5 != '\0') {
    uVar2 = HandleTable_ResolveE();
    (**(code **)(*in_ECX + 0x260))(uVar2);
    (**(code **)(*in_ECX + 0x248))();
    *(undefined1 *)(in_ECX + 0x185) = 1;
    *(undefined1 *)((int)in_ECX + 0x616) = 1;
    return;
  }
  return;
}



// ===== 0093fb00 FUN_0093fb00

/* AI guess (low): Session_RefreshPlayerState - refreshes player state fields from helpers */

void FUN_0093fb00(void)

{
  uint *puVar1;
  int iVar2;
  LONG LVar3;
  uint uVar4;
  int in_ECX;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 *puVar14;
  undefined4 uVar15;
  undefined4 local_18;
  int local_14;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e69c88;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar2 = FUN_008a3160(DAT_01106d90 ^ (int)register0x00000010 - 0x20U);
  if (iVar2 != 0) {
    WString_Assign(&DAT_00f0d35c);
    uVar15 = 0;
    puVar14 = &local_18;
    uVar13 = 0;
    uVar12 = 0;
    uVar11 = 0;
    uVar10 = 0xffffffff;
    uVar9 = 0;
    uVar8 = 0xffffffff;
    uVar7 = 0;
    uVar6 = 9;
    local_4 = 0;
    iVar2 = in_ECX;
    FUN_008a3160(9);
    FUN_008ab490(uVar6,iVar2,uVar7,uVar8,uVar9,uVar10,uVar11,uVar12,uVar13,puVar14,uVar15);
    local_4 = 0xffffffff;
    if ((local_18 != 0) && (LVar3 = InterlockedDecrement((LONG *)(local_18 + -4)), LVar3 == 0)) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_18 + -4,DAT_011e86d8);
    }
  }
  uVar4 = *(uint *)(in_ECX + 0xf90) & 0xffff;
  if (((&DAT_011e8cf4)[uVar4 * 2] == *(int *)(in_ECX + 0xf90)) && ((&DAT_011e8cf0)[uVar4 * 2] != 0))
  {
    *(undefined8 *)((&DAT_011e8cf0)[uVar4 * 2] + 0x2b8) = *(undefined8 *)(DAT_0126deec + 0x30);
  }
  uVar4 = *(uint *)(*(int *)(in_ECX + 0x35c) + *(int *)(in_ECX + 0x364) * 4) & 0xffff;
  iVar2 = (&DAT_011e8cf0)[uVar4 * 2];
  if ((&DAT_011e8cf4)[uVar4 * 2] !=
      *(int *)(*(int *)(in_ECX + 0x35c) + *(int *)(in_ECX + 0x364) * 4)) {
    iVar2 = 0;
  }
  puVar1 = (uint *)(*(int *)(in_ECX + 0x7fc) + *(int *)(in_ECX + 0x364) * 4);
  uVar4 = *puVar1 & 0xffff;
  local_14 = (&DAT_011e8cf0)[uVar4 * 2];
  local_10 = (&DAT_011e8cf4)[uVar4 * 2];
  if (local_10 == *puVar1) {
    iVar5 = local_14;
  }
  else {
    iVar5 = 0;
  }
  if (iVar2 != 0) {
    FUN_008c3140(7);
  }
// ===== 0093fcf0 FUN_0093fcf0

/* AI guess (low): Player_IsEligibleAction - Checks object state flags for eligibility */

undefined4 FUN_0093fcf0(void)

{
  char cVar1;
  uint *puVar2;
  int iVar3;
  
  puVar2 = (uint *)FUN_00964ba0();
  iVar3 = (&DAT_011e8cf0)[(*puVar2 & 0xffff) * 2];
  if (((((&DAT_011e8cf4)[(*puVar2 & 0xffff) * 2] == *puVar2) && (iVar3 != 0)) &&
      (cVar1 = Anim_IsAirOrSpecialState(), cVar1 == '\0')) &&
     ((cVar1 = FUN_008c13d0(0), cVar1 == '\0' &&
      ((*(char *)(iVar3 + 0xf8) != '\0' || (iVar3 = FUN_007aba10(), *(char *)(iVar3 + 0x6b) != '\0')
       ))))) {
    return 1;
  }
  return 0;
}



// ===== 0093ffc0 FUN_0093ffc0

/* AI guess (low): Slots_CheckReadyState - checks slot index then two readiness calls */

undefined4 FUN_0093ffc0(void)

{
  int iVar1;
  int in_ECX;
  
  if (*(byte *)(in_ECX + 0x833) < 4) {
    iVar1 = HandleTable_Lookup();
    if (iVar1 != 0) {
      iVar1 = FUN_00890cb0();
      if (iVar1 != 0) {
        return 1;
      }
    }
  }
  return 0;
}



// ===== 00940110 FUN_00940110

/* AI guess (low): Obj_ResetPendingFlag - Calls helpers under state threshold, clears flag */

void FUN_00940110(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  
  if (*(byte *)(in_ECX + 0x833) < 4) {
    iVar1 = HandleTable_Lookup();
    if (iVar1 != 0) {
      uVar2 = Table_LookupIdValue_5();
      FUN_00891ca0(uVar2);
    }
    *(undefined1 *)(in_ECX + 0x848) = 0;
  }
  return;
}



// ===== 00940150 FUN_00940150

/* AI guess (low): Obj_ResetPlayFlags - Conditional helper call, clears state bytes */

void FUN_00940150(void)

{
  int iVar1;
  int in_ECX;
  
  if (*(byte *)(in_ECX + 0x833) < 4) {
    iVar1 = HandleTable_Lookup();
    if (iVar1 != 0) {
      FUN_00888790();
    }
    *(undefined1 *)(in_ECX + 0x830) = 0;
    *(undefined1 *)(in_ECX + 0x831) = 0;
    *(undefined1 *)(in_ECX + 0x848) = 0;
  }
  return;
}



// ===== 009401d0 FUN_009401d0

/* AI guess (low): Gate_CheckAndCall - flag check, then helper */

uint FUN_009401d0(undefined4 param_1)

{
  uint in_EAX;
  int iVar1;
  uint uVar2;
  int in_ECX;
  
  if (3 < *(byte *)(in_ECX + 0x833)) {
    return in_EAX & 0xffffff00;
  }
  FUN_00964ba0();
  iVar1 = Handle_LookupEntry();
  uVar2 = HandleTable_Lookup();
  if ((iVar1 == 0) || (uVar2 == 0)) {
    return uVar2 & 0xffffff00;
  }
  uVar2 = FUN_008c13d0(param_1);
  return uVar2;
}



// ===== 00940230 FUN_00940230

/* AI guess (low): Unk_QueryStateCombo - Combines helper query results */

uint FUN_00940230(void)

{
  uint in_EAX;
  int iVar1;
  uint uVar2;
  int in_ECX;
  
  if (*(byte *)(in_ECX + 0x833) < 4) {
    FUN_00964ba0();
    iVar1 = Handle_LookupEntry();
    in_EAX = HandleTable_Lookup();
    if ((iVar1 != 0) && (in_EAX != 0)) {
      uVar2 = FUN_008c1470();
      return uVar2;
    }
  }
  return in_EAX & 0xffffff00;
}



// ===== 00940280 FUN_00940280

/* AI guess (low): Game_ComputeFlagResult - Calls helpers and returns combined result */

uint FUN_00940280(void)

{
  uint in_EAX;
  int iVar1;
  uint uVar2;
  int in_ECX;
  
  if (*(byte *)(in_ECX + 0x833) < 4) {
    FUN_00964ba0();
    iVar1 = Handle_LookupEntry();
    in_EAX = HandleTable_Lookup();
    if ((iVar1 != 0) && (in_EAX != 0)) {
      uVar2 = Anim_IsAirOrSpecialState();
      return uVar2;
    }
  }
  return in_EAX & 0xffffff00;
}



// ===== 009402d0 FUN_009402d0

/* AI guess (low): Ctrl_UpdateIfLowState - calls two helpers when state byte below four */

uint FUN_009402d0(void)

{
  uint in_EAX;
  int iVar1;
  uint uVar2;
  int in_ECX;
  
  if (*(byte *)(in_ECX + 0x833) < 4) {
    FUN_00964ba0();
    iVar1 = Handle_LookupEntry();
    in_EAX = HandleTable_Lookup();
    if ((iVar1 != 0) && (in_EAX != 0)) {
      uVar2 = FUN_008c2390();
      return uVar2;
    }
  }
  return in_EAX & 0xffffff00;
}



// ===== 00940320 FUN_00940320

/* AI guess (low): Get_ConditionalValue - returns value when subsystems active, else zero */

uint FUN_00940320(void)

{
  uint in_EAX;
  int iVar1;
  uint uVar2;
  int in_ECX;
  
  if (*(byte *)(in_ECX + 0x833) < 4) {
    FUN_00964ba0();
    iVar1 = Handle_LookupEntry();
    in_EAX = HandleTable_Lookup();
    if ((iVar1 != 0) && (in_EAX != 0)) {
      uVar2 = FUN_008c1400();
      return uVar2;
    }
  }
  return in_EAX & 0xffffff00;
}



// ===== 00940370 FUN_00940370

/* AI guess (low): Obj_ApplyIfCondition - calls helper and applies twice when flag set */

void FUN_00940370(undefined4 param_1,int param_2,char param_3)

{
  char cVar1;
  
  if (param_3 == '\0') {
    cVar1 = FUN_00940320();
    if (cVar1 != '\0') {
      Anim_StateTransition(0);
      if (param_2 != 0) {
        Anim_StateTransition(0);
      }
    }
  }
  return;
}



// ===== 009403a0 FUN_009403a0

/* AI guess (low): Check_SubobjectReady - checks flag byte and subobject state */

undefined4 FUN_009403a0(void)

{
  int iVar1;
  int in_ECX;
  
  if ((((*(byte *)(in_ECX + 0x833) < 4) &&
       (in_ECX + 0x838 + (uint)*(byte *)(in_ECX + 0x833) * 4 != 0)) &&
      (iVar1 = HandleTable_Lookup(), iVar1 != 0)) && (*(char *)(iVar1 + 0x428) != '\0')) {
    return 1;
  }
  return 0;
}



// ===== 009403f0 FUN_009403f0

/* AI guess (low): Check_SlotAvailable - returns one when slot valid and helper true */

undefined4 FUN_009403f0(byte param_1)

{
  int iVar1;
  
  if (param_1 < 4) {
    iVar1 = HandleTable_Lookup();
    if (iVar1 != 0) {
      return 1;
    }
  }
  return 0;
}



// ===== 00940660 FUN_00940660

/* AI guess (low): Party_CountEligibleMembers - Counts four member slots with flag test, compares to
   threshold */

undefined4 FUN_00940660(void)

{
  uint uVar1;
  int in_ECX;
  uint *puVar2;
  int iVar3;
  int iVar4;
  int local_10;
  
  uVar1 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  local_10 = (&DAT_011e8cf0)[uVar1 * 2];
  iVar4 = 0;
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0x1c)) {
    local_10 = 0;
  }
  puVar2 = (uint *)(in_ECX + 0x838);
  iVar3 = 4;
  do {
    if ((((&DAT_011e8cf4)[(*puVar2 & 0xffff) * 2] == *puVar2) &&
        ((&DAT_011e8cf0)[(*puVar2 & 0xffff) * 2] != 0)) &&
       ((*(uint *)((&DAT_011e8cf0)[(*puVar2 & 0xffff) * 2] + 0x28) >> 3 & 1) == 0)) {
      iVar4 = iVar4 + 1;
    }
    puVar2 = puVar2 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return CONCAT31((int3)((uint)local_10 >> 8),*(int *)(local_10 + 0x59c) < iVar4);
}



// ===== 00940730 FUN_00940730

/* AI guess (low): Math_NanCheckPack - Packs values with NAN check */

undefined4 FUN_00940730(char param_1)

{
  double *pdVar1;
  double dVar2;
  double dVar5;
  double dVar4;
  double dVar3;
  char cVar6;
  byte bVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined3 uVar10;
  int in_ECX;
  int iVar11;
  uint uVar12;
  
  uVar8 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  iVar11 = (&DAT_011e8cf0)[uVar8 * 2];
  if ((&DAT_011e8cf4)[uVar8 * 2] != *(int *)(in_ECX + 0x1c)) {
    iVar11 = 0;
  }
  iVar11 = *(int *)(iVar11 + 0x59c);
  if (param_1 == '\0') {
    iVar11 = 4;
  }
  dVar2 = *(double *)(DAT_0126deec + 0x30);
  pdVar1 = (double *)(in_ECX + 0x850);
  dVar3 = *pdVar1;
  dVar4 = *pdVar1;
  dVar5 = *pdVar1;
  uVar8 = (uint)DAT_0126deec >> 0x10;
  if (dVar2 != dVar4) {
    *(undefined1 *)(in_ECX + 0x858) = 0;
    *(double *)(in_ECX + 0x850) = dVar2;
  }
  bVar7 = *(byte *)(in_ECX + 0x858);
  uVar9 = CONCAT31(CONCAT21((short)uVar8,
                            (dVar2 == dVar4) << 6 | (NAN(dVar2) || NAN(dVar3)) << 2 | 2U |
                            dVar2 < dVar5),bVar7);
  while( true ) {
    uVar8 = (uint)bVar7;
    uVar10 = (undefined3)((uint)uVar9 >> 8);
    if (iVar11 <= (int)uVar8) {
      cVar6 = *(char *)(in_ECX + 0x834);
      if (cVar6 == '\a') {
        cVar6 = *(char *)(in_ECX + 0x833);
      }
      return CONCAT31(uVar10,cVar6);
    }
    uVar12 = *(uint *)(in_ECX + 0x838 + uVar8 * 4) & 0xffff;
    if (((&DAT_011e8cf4)[uVar12 * 2] != *(int *)(in_ECX + 0x838 + uVar8 * 4)) ||
       ((&DAT_011e8cf0)[uVar12 * 2] == 0)) break;
    bVar7 = (char)uVar9 + 1;
    uVar9 = CONCAT31(uVar10,bVar7);
  }
  *(char *)(in_ECX + 0x858) = (char)uVar9 + '\x01';
  return uVar9;
}



// ===== 00940b20 FUN_00940b20

/* AI guess (low): Game_CanActivateFeature - checks state fields and returns boolean */

undefined4 FUN_00940b20(void)

{
  char cVar1;
  int iVar2;
  int in_ECX;
  
  if (*(byte *)(in_ECX + 0x833) < 4) {
    iVar2 = HandleTable_Lookup();
    if (iVar2 != 0) {
      cVar1 = FUN_0088d5e0();
      if (cVar1 == '\0') {
        cVar1 = FUN_00888710();
        if (cVar1 != '\0') {
          cVar1 = FUN_007d83e0(0x10);
          if (cVar1 != '\0') {
            iVar2 = FUN_007d5e30(0x10);
            if (*(char *)(iVar2 + 0x2c) != '\0') {
              return 1;
            }
          }
        }
      }
    }
  }
  return 0;
}



// ===== 00940b80 FUN_00940b80

/* AI guess (low): GetScalarByIndex - Returns scalar from settings table by index */

float10 FUN_00940b80(int param_1)

{
  char cVar1;
  int iVar2;
  int in_ECX;
  
  if ((*(byte *)(in_ECX + 0x833) < 4) && (in_ECX + 0x838 + (uint)*(byte *)(in_ECX + 0x833) * 4 != 0)
     ) {
    iVar2 = HandleTable_Lookup();
    if (iVar2 != 0) {
      cVar1 = Obj_IsStateSevenOrEight();
      if (cVar1 == '\0') {
        iVar2 = Table_LookupIdValue_5();
        if (param_1 == 1) {
          return (float10)*(float *)(iVar2 + 0x4d4);
        }
        if (param_1 == 2) {
          return (float10)*(float *)(iVar2 + 0x4d8);
        }
        if (param_1 == 3) {
          cVar1 = FUN_007d8ca0(0x10);
          if (cVar1 != '\0') {
            return (float10)*(float *)(iVar2 + 0x4dc);
          }
        }
      }
    }
  }
  return (float10)1;
}



// ===== 00940c10 FUN_00940c10

/* AI guess (low): Unk_LockedInit - Locked helper call then FUN_0074c0d0 */

void FUN_00940c10(undefined4 param_1)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  undefined4 uVar4;
  undefined4 local_c;
  
  uVar2 = *(uint *)(in_ECX + 0xf90) & 0xffff;
  local_c = 0x3e800000;
  uVar4 = 0x3e800000;
  if (((&DAT_011e8cf4)[uVar2 * 2] == *(int *)(in_ECX + 0xf90)) && ((&DAT_011e8cf0)[uVar2 * 2] != 0))
  {
    cVar1 = Tree_IsAncestorOf(DAT_01957a30);
    if (cVar1 == '\0') {
      uVar4 = local_c;
    }
    else {
      iVar3 = Table_LookupIdValue_4();
      uVar4 = *(undefined4 *)(iVar3 + 0x120);
    }
  }
  *(undefined4 *)(in_ECX + 0x814) = 0;
  *(undefined4 *)(in_ECX + 0x81c) = *(undefined4 *)(in_ECX + 0x80c);
  *(undefined4 *)(in_ECX + 0x820) = *(undefined4 *)(in_ECX + 0x80c);
  *(undefined4 *)(in_ECX + 0x824) = param_1;
  *(undefined4 *)(in_ECX + 0x818) = uVar4;
  *(undefined1 *)(in_ECX + 0x810) = 1;
  return;
}



// ===== 00940ce0 FUN_00940ce0

/* AI guess (low): Obj_SetStateAndNotify - stores state value and calls notifier */

void FUN_00940ce0(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  
  if ((*(byte *)(in_ECX + 0x833) < 4) && (in_ECX + 0x838 + (uint)*(byte *)(in_ECX + 0x833) * 4 != 0)
     ) {
    iVar1 = HandleTable_Lookup();
    if (iVar1 != 0) {
      Game_SwitchStateEvents(param_1);
    }
  }
  *(undefined4 *)(in_ECX + 0x808) = param_1;
  Flags_SetBitWithTime(0x10,1);
  return;
}



// ===== 00940d30 FUN_00940d30

/* WARNING: Removing unreachable block (ram,0x00940d49) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Obj_FindFreeSlot3 - scans three slots for a free entry */

undefined4 * FUN_00940d30(void)

{
  uint *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  int in_ECX;
  byte bVar4;
  uint uVar5;
  
  uVar5 = 0;
  while( true ) {
    puVar1 = (uint *)(in_ECX + 0x838 + uVar5 * 4);
    uVar2 = *puVar1 & 0xffff;
    if (((&DAT_011e8cf4)[uVar2 * 2] == *puVar1) && ((&DAT_011e8cf0)[uVar2 * 2] != 0)) break;
    bVar4 = (char)uVar5 + 1;
    uVar5 = (uint)bVar4;
    if (3 < bVar4) {
      if ((_DAT_01279b00 & 1) == 0) {
        _DAT_01279b00 = _DAT_01279b00 | 1;
        DAT_01279af0 = 0x3f800000;
        DAT_01279af4 = 0x3f800000;
        DAT_01279af8 = 0x3f800000;
        DAT_01279afc = 0x3f800000;
      }
      return &DAT_01279af0;
    }
  }
  puVar3 = (undefined4 *)FUN_00888ac0();
  return puVar3;
}



// ===== 00940e80 FUN_00940e80

/* AI guess (low): Table_FindFirstValidEntry - scans array for valid entry and returns helper result
    */

undefined4 FUN_00940e80(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int in_ECX;
  uint uVar5;
  int iVar6;
  
  if ((param_1 < 0) || (*(int *)(in_ECX + 0x870) <= param_1)) {
    return 0;
  }
  iVar1 = *(int *)(*(int *)(in_ECX + 0x86c) + 4 + param_1 * 8);
  iVar6 = 0;
  if (0 < iVar1) {
    do {
      iVar2 = *(int *)(*(int *)(in_ECX + 0x86c) + param_1 * 8);
      uVar5 = *(uint *)(iVar2 + iVar6 * 4) & 0xffff;
      iVar3 = (&DAT_011e8cf0)[uVar5 * 2];
      if (((&DAT_011e8cf4)[uVar5 * 2] == *(int *)(iVar2 + iVar6 * 4)) && (iVar3 != 0)) {
        if ((&DAT_011e8cf4)[(*(uint *)(iVar3 + 0x1c) & 0xffff) * 2] == *(int *)(iVar3 + 0x1c)) {
          uVar4 = Obf_DecodeFieldValue();
          return uVar4;
        }
        uVar4 = Obf_DecodeFieldValue();
        return uVar4;
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < iVar1);
  }
  return 0;
}



// ===== 00941020 FUN_00941020

/* AI guess (low): Unk_Calls_ab1a0 - Long body, calls BipedProjectileChange helpers */

void FUN_00941020(undefined4 param_1,char param_2)

{
  int *piVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  char cVar6;
  int iVar7;
  int in_ECX;
  uint uVar8;
  int iVar9;
  int local_34;
  int local_30;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e69ceb;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (*(char *)(DAT_01279074 + 0x10d) != '\0') {
    iVar3 = *(int *)(in_ECX + 0x870);
    local_30 = *(int *)(DAT_0127905c + 0x1c4);
    local_34 = 0;
    if (param_2 != '\0') {
      local_30 = 0;
    }
    _param_2 = 0;
    if (0 < iVar3) {
      do {
        piVar1 = (int *)(*(int *)(in_ECX + 0x86c) + _param_2 * 8);
        iVar4 = piVar1[1];
        iVar9 = 0;
        if (0 < iVar4) {
          do {
            puVar2 = (uint *)(*piVar1 + iVar9 * 4);
            uVar8 = *puVar2 & 0xffff;
            piVar5 = (int *)(&DAT_011e8cf0)[uVar8 * 2];
            if (((&DAT_011e8cf4)[uVar8 * 2] == *puVar2) && (piVar5 != (int *)0x0)) {
              cVar6 = GetFlag0x9C9();
              if ((cVar6 == '\0') &&
                 (((cVar6 = Accessor_GetByte0x9ca(), cVar6 == '\0' && (_param_2 != 1)) &&
                  (local_34 < local_30)))) {
                if (((uint)piVar5[10] >> 3 & 1) == 0) {
                  local_34 = local_34 + 1;
                  iVar7 = std::bad_alloc::ctor_dtor();
                  local_4 = 0;
                  if (iVar7 != 0) {
                    Singleton_GetGlobalTable();
                    Static_GetInitBlock();
                    sr::BipedProjectileChange::ctor_dtor(piVar5,0);
                  }
                  local_4 = 0xffffffff;
                  StateOfWorld_QueueApply();
                }
              }
              else {
                *(int *)(in_ECX + 0x890) = *(int *)(in_ECX + 0x890) + 1;
                (**(code **)(*piVar5 + 0x54))();
              }
            }
            iVar9 = iVar9 + 1;
          } while (iVar9 < iVar4);
        }
        _param_2 = _param_2 + 1;
      } while (_param_2 < iVar3);
    }
  }
  ExceptionList = local_c;
  return;
}



// ===== 00941610 FUN_00941610

/* AI guess (low): Class_UpdateTimedValues - Time-based updates on player state; truncated */

void FUN_00941610(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  double dVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  int *in_ECX;
  uint uVar11;
  int iVar12;
  undefined4 uStack00000014;
  undefined4 in_stack_00000018;
  undefined4 in_stack_0000001c;
  undefined1 local_3c [12];
  undefined1 auStack_30 [20];
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 uStack_14;
  
  uStack_14 = 0xffffffff;
  puStack_18 = &LAB_00e69d76;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  if (param_1 != 0) {
    puVar7 = (undefined4 *)(**(code **)(*in_ECX + 0x2a4))(local_3c,param_1);
    uVar3 = *puVar7;
    uVar4 = puVar7[1];
    uVar5 = puVar7[2];
    if (*(char *)(DAT_01279074 + 0x10d) == '\0') {
      dVar6 = (double)*(int *)(DAT_01279074 + 0x134);
      if (*(int *)(DAT_01279074 + 0x134) < 0) {
        dVar6 = dVar6 + 4294967296.0;
      }
      dVar6 = dVar6 / 1000.0;
      Quat_FromEulerAngles();
      if (*(int *)(param_1 + 0x8c) == 0) {
        iVar8 = std::bad_alloc::ctor_dtor();
        uVar9 = 0;
        uStack_14 = 0;
        if (iVar8 != 0) {
          uVar9 = Singleton_GetGlobalTable();
          uVar9 = FUN_00bcad20(&uStack00000014,uVar9);
        }
        uStack_14 = 0xffffffff;
        *(undefined4 *)(param_1 + 0x8c) = uVar9;
        iVar8 = std::bad_alloc::ctor_dtor();
        uStack_14 = 1;
        if (iVar8 == 0) {
          uStack_14 = 0xffffffff;
          *(undefined4 *)(param_1 + 0x90) = 0;
        }
        else {
          uVar9 = Global_GetStaticBuffer();
          uVar9 = Obj_InitFromRectAndParams(auStack_30,uVar9);
          uStack_14 = 0xffffffff;
          *(undefined4 *)(param_1 + 0x90) = uVar9;
        }
      }
      else {
        FUN_00bc9db0(dVar6);
        FUN_00bca9d0(dVar6);
        FUN_00bca6b0();
        Wrap_Unk_00bc9930();
      }
      FUN_00bc9db0(dVar6);
      iVar8 = *(int *)(param_1 + 0x8c);
      *(undefined4 *)(iVar8 + 0x1c) = uVar3;
      *(undefined4 *)(iVar8 + 0x20) = uVar4;
      *(undefined4 *)(iVar8 + 0x24) = uVar5;
      iVar8 = *(int *)(param_1 + 0x8c);
      *(undefined1 *)(iVar8 + 0xc0) = 1;
// ===== 00941ed0 FUN_00941ed0

/* AI guess (low): Actor_ComputeBlendParams - Computes per-frame blend parameters from settings */

void FUN_00941ed0(int *param_1,char param_2,undefined4 *param_3,float *param_4,uint *param_5)

{
  float fVar1;
  char cVar2;
  undefined1 uVar3;
  uint *puVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int in_ECX;
  uint uVar8;
  float10 fVar9;
  undefined4 uStack_bc;
  undefined4 *local_b8;
  float local_b4;
  int *local_b0;
  float fStack_ac;
  undefined4 uStack_a8;
  uint uStack_a4;
  uint local_a0;
  float local_9c;
  int *local_98;
  float local_94;
  undefined4 local_90;
  float local_8c;
  float fStack_88;
  float fStack_84;
  float fStack_80;
  float local_7c;
  float fStack_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  undefined1 auStack_38 [12];
  undefined1 auStack_2c [12];
  undefined1 auStack_20 [28];
  
  *param_3 = 0;
  *param_4 = 1.0;
  *param_5 = 0;
  local_b0 = (int *)0x3f800000;
  puVar4 = (uint *)Handle_ResolveAndQuery(&local_b8);
  uVar8 = *puVar4 >> 2 & 0xffff;
  if (3 < *(byte *)(in_ECX + 0x833)) {
    return;
  }
  if (in_ECX + 0x838 + (uint)*(byte *)(in_ECX + 0x833) * 4 == 0) {
    return;
  }
  local_a0 = uVar8;
  iVar5 = HandleTable_Lookup();
  if (iVar5 == 0) {
    return;
  }
  cVar2 = Obj_IsStateSevenOrEight();
  if (cVar2 != '\0') {
    return;
  }
  if (0.05 < *(float *)(in_ECX + 0x984)) {
    return;
  }
  iVar5 = Table_LookupIdValue_5();
  uVar3 = FUN_007d8ca0(0x13);
  uStack_bc = (float)CONCAT13(uVar3,(undefined3)uStack_bc);
  cVar2 = FUN_007d8d20(0x13);
  switch(uVar8) {
  case 5:
    uVar8 = 0x3d;
    break;
  case 6:
// ===== 00942690 FUN_00942690

/* AI guess (low): Class_NotifyHandleSlots - notifies four handle slots and refreshes state */

void FUN_00942690(void)

{
  int *piVar1;
  uint uVar2;
  int in_ECX;
  int iVar3;
  uint *puVar4;
  
  puVar4 = (uint *)(in_ECX + 0x838);
  iVar3 = 4;
  do {
    piVar1 = (int *)(&DAT_011e8cf0)[(*puVar4 & 0xffff) * 2];
    if ((((&DAT_011e8cf4)[(*puVar4 & 0xffff) * 2] == *puVar4) && (piVar1 != (int *)0x0)) &&
       (((uint)piVar1[10] >> 3 & 1) == 0)) {
      (**(code **)(*piVar1 + 0x54))();
    }
    puVar4 = puVar4 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  uVar2 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  if ((&DAT_011e8cf4)[uVar2 * 2] == *(int *)(in_ECX + 0x1c)) {
    FUN_00941020((&DAT_011e8cf0)[uVar2 * 2],1);
    return;
  }
  FUN_00941020(0,1);
  return;
}



// ===== 00942760 FUN_00942760

/* AI guess (low): Anim_CheckAndFlushState - checks anim states equal to 7 then calls flush */

void FUN_00942760(int param_1,int param_2,char param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  
  cVar1 = FUN_007a96f0();
  if (cVar1 == '\0') {
    if (param_1 != 0) {
      iVar2 = FUN_004af700();
      iVar3 = Obj_GetActiveIndex();
      if (iVar2 == 7) {
        return;
      }
      if (iVar3 == 7) {
        return;
      }
    }
  }
  else if (param_2 != 0) {
    iVar2 = FUN_004af700();
    iVar3 = Obj_GetActiveIndex();
    if (iVar2 == 7) {
      return;
    }
    if (iVar3 == 7) {
      return;
    }
  }
  if (param_3 != '\0') {
    FUN_0093fb00();
  }
  return;
}



// ===== 009427d0 FUN_009427d0

/* AI guess (low): Player_UpdateSpeedScale - Computes speed scale from vehicle values and state
   flags */

void FUN_009427d0(char param_1)

{
  float fVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int in_ECX;
  float local_8;
  
  cVar2 = FUN_009401d0(0);
  if ((cVar2 == '\0') && (*(byte *)(in_ECX + 0x833) < 4)) {
    local_8 = 1.0;
    cVar2 = FUN_007d8ca0(0x13);
    cVar3 = FUN_007d8d20(0x13);
    if ((cVar2 != '\0') && (cVar2 = FUN_009403a0(), cVar2 == '\0')) {
      iVar4 = FUN_007d5e70(0x13);
      if (cVar3 == '\0') {
        local_8 = *(float *)(iVar4 + 0xfc);
      }
      else {
        local_8 = *(float *)(iVar4 + 0x13c);
      }
    }
    iVar4 = Handle_LookupEntry();
    iVar5 = Handle_LookupEntry();
    iVar6 = HandleTable_Lookup();
    if (iVar6 != 0) {
      iVar6 = Table_LookupIdValue_5();
      *(undefined1 *)(in_ECX + 0x830) = 1;
      *(undefined1 *)(in_ECX + 0x831) = 1;
      iVar7 = FUN_00890cb0();
      if ((iVar7 == 0) || (param_1 != '\0')) {
        *(float *)(in_ECX + 0x47c) = *(float *)(iVar6 + 0x3a8) * local_8;
        fVar1 = *(float *)(iVar6 + 0x3a8);
        _param_1 = 1;
      }
      else {
        *(float *)(in_ECX + 0x47c) = local_8 * *(float *)(iVar6 + 0x3a4);
        fVar1 = *(float *)(iVar6 + 0x3a4);
        _param_1 = 0;
      }
      FUN_00887a40(local_8 * fVar1);
      if (iVar5 != 0) {
        FUN_008c3490(_param_1);
      }
      if (iVar4 != 0) {
        FUN_008c3490(_param_1);
      }
    }
  }
  return;
}



// ===== 00942980 FUN_00942980

/* AI guess (low): Wrap_009401d0 - Calls helpers 009401d0 and 009427d0 */

void FUN_00942980(char param_1,undefined4 param_2,undefined1 param_3)

{
  char cVar1;
  int in_ECX;
  
  cVar1 = FUN_009401d0(0);
  if (cVar1 == '\0') {
    if (param_1 == '\0') {
      return;
    }
    FUN_009427d0(param_2);
  }
  *(undefined1 *)(in_ECX + 0x831) = param_3;
  *(undefined1 *)(in_ECX + 0x830) = param_3;
  return;
}



// ===== 009429c0 FUN_009429c0

/* AI guess (low): Obj_UpdateStateSlot - conditional state update via vtable slot 0x27c */

void FUN_009429c0(void)

{
  code *pcVar1;
  int iVar2;
  int *in_ECX;
  
  if (((*(byte *)(in_ECX + 0x20d) == 7) || (3 < *(byte *)(in_ECX + 0x20d))) ||
     (iVar2 = HandleTable_Lookup(), iVar2 == 0)) {
    if (((*(byte *)((int)in_ECX + 0x833) < 4) &&
        (in_ECX + *(byte *)((int)in_ECX + 0x833) + 0x20e != (int *)0x0)) &&
       ((iVar2 = HandleTable_Lookup(), iVar2 != 0 && (*(char *)(iVar2 + 0x428) != '\0')))) {
      (**(code **)(*in_ECX + 0x27c))(iVar2);
    }
  }
  else {
    iVar2 = HandleTable_Lookup();
    if ((iVar2 != 0) && (*(char *)(iVar2 + 0x428) != '\0')) {
      pcVar1 = *(code **)(*in_ECX + 0x27c);
      *(undefined1 *)((int)in_ECX + 0x833) = 7;
      *(undefined1 *)(in_ECX + 0x20d) = 7;
      (*pcVar1)(iVar2);
      return;
    }
  }
  return;
}



// ===== 00942ba0 FUN_00942ba0

/* AI guess (low): Wrap_ResultNotEquals7 - Returns whether helper result differs from 7 */

bool FUN_00942ba0(undefined4 param_1)

{
  char cVar1;
  
  cVar1 = Lookup_NextValidEntry(param_1,0);
  return cVar1 != '\a';
}



// ===== 00942bc0 FUN_00942bc0

/* AI guess (low): Class_TryFindTargetEntry - Searches candidate list with distance and state checks
    */

undefined4 FUN_00942bc0(int param_1)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int in_ECX;
  int iVar7;
  
  uVar3 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  uVar4 = (&DAT_011e8cf0)[uVar3 * 2];
  if ((&DAT_011e8cf4)[uVar3 * 2] != *(int *)(in_ECX + 0x1c)) {
    uVar4 = 0;
  }
  if ((((*(float *)(in_ECX + 0xcd0) <= 0.0) && (cVar2 = FUN_008dc7e0(uVar4), cVar2 == '\0')) &&
      (*(float *)(in_ECX + 0x984) <= 0.05)) && (cVar2 = FUN_007adb30(), cVar2 == '\0')) {
    FUN_009429c0();
    FUN_00964ba0();
    iVar5 = Handle_LookupEntry();
    if (((iVar5 == 0) || (cVar2 = FUN_008c1450(), cVar2 == '\0')) &&
       ((-1 < param_1 && (param_1 < *(int *)(in_ECX + 0x870))))) {
      iVar1 = *(int *)(*(int *)(in_ECX + 0x86c) + param_1 * 8 + 4);
      iVar7 = 0;
      if (0 < iVar1) {
        do {
          iVar6 = Handle_GetValueIfValid();
          if (iVar6 != 0) {
            FUN_00940150();
            FUN_0093fb00();
            FUN_008159b0(iVar6);
            *(undefined4 *)(in_ECX + 0x874) = *(undefined4 *)(iVar5 + 0x70);
            return 1;
          }
          iVar7 = iVar7 + 1;
        } while (iVar7 < iVar1);
      }
      return 0;
    }
  }
  return 0;
}



// ===== 00942d00 FUN_00942d00

/* AI guess (low): Camera_ComputeViewTransform - builds view transform from offsets, partial body */

void FUN_00942d00(int *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  int *piVar11;
  int in_ECX;
  double dVar12;
  double dVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined1 auStack_a2 [30];
  float local_84;
  float local_80;
  float local_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined1 auStack_60 [16];
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 uStack_14;
  
  uStack_14 = 0xffffffff;
  puStack_18 = &LAB_00e69dec;
  local_1c = ExceptionList;
  uVar7 = DAT_01106d90 ^ (uint)(auStack_a2 + -0xe);
  ExceptionList = &local_1c;
  if (param_1 != (int *)0x0) {
    FUN_008cf630(1);
    Quat_BuildRotationMatrix(0,0);
    iVar8 = HandleTable_ResolveE(uVar7);
    FUN_007af4c0(&local_50);
    if ((DAT_01277a04 & 1) == 0) {
      DAT_01277a04 = DAT_01277a04 | 1;
      DAT_012779f8 = 0;
      DAT_012779fc = 0;
      DAT_01277a00 = 0;
    }
    fVar4 = *(float *)(in_ECX + 0xc6c) + *(float *)(iVar8 + 0x638);
    fVar6 = *(float *)(in_ECX + 0xc70) + *(float *)(iVar8 + 0x63c);
    fVar5 = *(float *)(in_ECX + 0xc74) + *(float *)(iVar8 + 0x640);
    local_84 = local_44 * fVar6 + local_50 * fVar4 + local_38 * fVar5;
    local_80 = local_40 * fVar6 + local_4c * fVar4 + local_34 * fVar5;
    local_7c = local_3c * fVar6 + local_48 * fVar4 + local_30 * fVar5;
    if (local_80 < -5.0) {
      local_80 = -5.0;
    }
    local_6c = 0x3f800000;
    local_68 = 0x3f000000;
    local_64 = 0;
    (**(code **)(*param_1 + 0x13c))(&local_50,&local_84,&local_6c,0);
// ===== 00943210 FUN_00943210

/* AI guess (low): Physics_ProbeBodyPairs - quaternion math then body pair collector query, partial
    */

undefined4 FUN_00943210(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  float fVar2;
  float fVar3;
  char cVar4;
  uint uVar5;
  undefined4 uVar6;
  int in_ECX;
  undefined1 auStack_242 [34];
  float local_220;
  float local_21c;
  float local_218;
  float local_214;
  float local_210;
  float local_20c;
  float local_208;
  float local_204;
  float local_200;
  float local_1fc;
  float local_1f8;
  float local_1f4;
  float local_1f0;
  undefined1 local_1e0 [48];
  undefined1 local_1b0 [64];
  undefined1 local_170 [48];
  undefined1 local_140 [276];
  void *pvStack_2c;
  uint uStack_24;
  void *local_1c;
  undefined1 *puStack_18;
  int local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00e69e31;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  uVar5 = *(uint *)(in_ECX + 0xa0) & 0xffff;
  iVar1 = (&DAT_011e8cf0)[uVar5 * 2];
  if ((((&DAT_011e8cf4)[uVar5 * 2] == *(int *)(in_ECX + 0xa0)) && (iVar1 != 0)) &&
     (*(int *)(iVar1 + 0xe4) != 0)) {
    cVar4 = FUN_007a96f0(DAT_01106d90 ^ (uint)(auStack_242 + -0xe));
    if (cVar4 == '\0') {
      HandleTable_ResolveE();
      uVar6 = Mat4_MultiplyByLookup(local_170);
      CopyStruct48_Assign(uVar6);
      FUN_007af4c0(local_1e0);
      Matrix3x3_ToQuaternion(local_1e0);
      fVar2 = local_21c * local_21c;
      local_1f0 = local_218 * local_218;
      local_210 = ((local_220 * local_220 + local_214 * local_214) - fVar2) - local_1f0;
      local_204 = (local_21c * local_220 - local_214 * local_218) * 2.0;
      local_1f8 = (local_214 * local_21c + local_218 * local_220) * 2.0;
      local_20c = (local_214 * local_218 + local_21c * local_220) * 2.0;
      fVar3 = local_214 * local_214 - local_220 * local_220;
      local_200 = (fVar2 + fVar3) - local_1f0;
      local_1f4 = (local_218 * local_21c - local_214 * local_220) * 2.0;
      local_1fc = (local_214 * local_220 + local_218 * local_21c) * 2.0;
      local_208 = (local_218 * local_220 - local_214 * local_21c) * 2.0;
      local_1f0 = (fVar3 - fVar2) + local_1f0;
    }
    else {
      FUN_007af4c0(&local_210);
    }
    Matrix_CopyTransform(local_1b0,&local_210);
    hkAllCdBodyPairCollector::ctor_dtor
              (0x17,*(undefined2 *)(iVar1 + 0x10),local_1b0,*(undefined4 *)(iVar1 + 0xe4));
    local_14 = 0;
    Sync_ResetEventAndEnter();
    local_14._0_1_ = 1;
    cVar4 = FUN_0060eaa0(local_140);
    local_14 = (uint)local_14._1_3_ << 8;
    CriticalSection_ReleaseSignal();
    if (cVar4 != '\0') {
      Sync_WaitCountZero();
// ===== 00943850 FUN_00943850

/* AI guess (low): Wrap_PassFieldByPtr - Passes field pointer to unidentified routine */

void FUN_00943850(undefined4 param_1,int param_2)

{
  if (param_2 == 0) {
    param_2 = 0;
    List_EraseByKey(&param_2);
    return;
  }
  param_2 = *(undefined4 *)(param_2 + 4);
  List_EraseByKey(&param_2);
  return;
}



// ===== 009440f0 FUN_009440f0

/* AI guess (low): AI_SelectBestTarget - Loops candidate list and picks closest target */

int * FUN_009440f0(undefined4 param_1,int param_2)

{
  int *piVar1;
  bool bVar2;
  float fVar3;
  bool bVar4;
  char cVar5;
  int iVar6;
  int *in_ECX;
  uint uVar7;
  int *piVar8;
  int *local_9c;
  int local_98;
  float local_90;
  int local_8c;
  int local_88;
  undefined1 local_84 [4];
  int *local_80;
  int *local_7c;
  int *local_78;
  int local_74 [10];
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  undefined1 local_40 [36];
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  
  local_88 = -1;
  local_8c = -1;
  local_9c = (int *)0x0;
  local_90 = -1.0;
  bVar4 = true;
  if ((((*(byte *)((int)in_ECX + 0x833) < 4) &&
       (in_ECX + *(byte *)((int)in_ECX + 0x833) + 0x20e != (int *)0x0)) &&
      (iVar6 = HandleTable_Lookup(), iVar6 != 0)) && (*(char *)(iVar6 + 0x428) != '\0')) {
    bVar4 = false;
  }
  bVar2 = false;
  Iter_InitFromListHead(local_84);
  while (local_80 != local_7c) {
    uVar7 = local_80[4] & 0xffff;
    iVar6 = (&DAT_011e8cf0)[uVar7 * 2];
    if ((&DAT_011e8cf4)[uVar7 * 2] != local_80[4]) {
      iVar6 = 0;
    }
    if (*(char *)((int)local_80 + 0x15) == '\0') {
      piVar8 = (int *)local_80[2];
      if (*(char *)((int)piVar8 + 0x15) == '\0') {
        cVar5 = *(char *)(*piVar8 + 0x15);
        local_80 = piVar8;
        piVar8 = (int *)*piVar8;
        while (cVar5 == '\0') {
          cVar5 = *(char *)(*piVar8 + 0x15);
          local_80 = piVar8;
          piVar8 = (int *)*piVar8;
        }
      }
      else {
        cVar5 = *(char *)(local_80[1] + 0x15);
        piVar1 = (int *)local_80[1];
        piVar8 = local_80;
        while ((local_80 = piVar1, cVar5 == '\0' && (piVar8 == (int *)local_80[2]))) {
          cVar5 = *(char *)(local_80[1] + 0x15);
          piVar1 = (int *)local_80[1];
          piVar8 = local_80;
        }
      }
    }
    if (!bVar2) {
      bVar2 = *(int *)(iVar6 + 0x28) < 5;
    }
  }
  cVar5 = FUN_008dc7e0(param_1);
  if (((cVar5 != '\0') || (0.05 < (float)in_ECX[0x261])) ||
// ===== 009445d0 FUN_009445d0

/* AI guess (low): List_SpliceAfter - allocates node and relinks list pointers */

void FUN_009445d0(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  
  iVar1 = **(int **)(in_ECX + 4);
  iVar2 = std::bad_alloc::ctor_dtor(iVar1,*(undefined4 *)(iVar1 + 4),param_1);
  std::length_error::ctor_dtor(1);
  *(int *)(iVar1 + 4) = iVar2;
  **(int **)(iVar2 + 4) = iVar2;
  return;
}



// ===== 00944610 FUN_00944610

/* AI guess (low): Class_UpdateTimersAndState - decrements timers and updates per-frame state */

void FUN_00944610(int param_1,float param_2)

{
  char cVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int *in_ECX;
  int iVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  undefined8 uVar10;
  undefined1 auStack_18 [2];
  undefined1 auStack_16 [2];
  undefined1 auStack_14 [4];
  int *piStack_10;
  void *local_c;
  undefined1 *puStack_8;
  int iStack_4;
  
  iStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e69f40;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_18 + -0x10);
  ExceptionList = &local_c;
  uVar7 = *(undefined4 *)(param_1 + 8);
  if ((char)in_ECX[0x212] != '\0') {
    (**(code **)(*in_ECX + 0x25c))();
  }
  if (*(byte *)((int)in_ECX + 0x833) < 4) {
    piVar3 = in_ECX + *(byte *)((int)in_ECX + 0x833) + 0x20e;
  }
  else {
    piVar3 = (int *)0x0;
  }
  iVar6 = 0;
  if (piVar3 != (int *)0x0) {
    iVar6 = HandleTable_Lookup(uVar2);
  }
  if (0.0 < (float)in_ECX[0x213]) {
    in_ECX[0x213] = (int)((float)in_ECX[0x213] - param_2);
  }
  if (0.0 < (float)in_ECX[0x21a]) {
    in_ECX[0x21a] = (int)((float)in_ECX[0x21a] - param_2);
  }
  if (iVar6 == 0) {
    ExceptionList = local_c;
    return;
  }
  piVar3 = (int *)Table_GetEntryIfValidB();
  if (piVar3 == (int *)0x0) {
    ExceptionList = local_c;
    return;
  }
  cVar1 = (**(code **)(*piVar3 + 0x4c))();
  if (cVar1 == '\0') {
    ExceptionList = local_c;
    return;
  }
  cVar1 = FUN_008919c0();
  if (cVar1 != '\0') {
    (**(code **)(*in_ECX + 0x25c))();
  }
  iVar6 = FUN_009440f0(uVar7,0xffffffff);
  if ((((iVar6 == 0) || (cVar1 = Tree_IsAncestorOf(), cVar1 == '\0')) ||
      (cVar1 = Tree_IsAncestorOf(), cVar1 == '\0')) ||
     ((iVar4 = Handle_ResolveSlotE(), iVar4 == 0 || (*(char *)(iVar4 + 0x1b8) != '\0')))) {
    iVar6 = FUN_00890c50();
    if (iVar6 != 0) {
      ExceptionList = local_c;
      return;
    }
    cVar1 = FUN_0088d6d0();
    if (cVar1 == '\0') {
      ExceptionList = local_c;
// ===== 00944970 FUN_00944970

/* AI guess (low): Biped_UpdateStateMachine - biped animation state transitions and updates */

void FUN_00944970(int param_1)

{
  float fVar1;
  char cVar2;
  uint *puVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  int *piVar8;
  int *in_ECX;
  int *piVar9;
  float fVar10;
  float10 fVar11;
  int *local_44;
  uint local_40;
  float local_3c;
  float local_38;
  uint local_34;
  uint *local_30;
  int local_2c;
  int local_28;
  float local_24;
  uint local_20;
  float fStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  char local_c [8];
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)&local_44;
  local_28 = param_1;
  puVar3 = (uint *)FUN_00964ba0();
  local_38 = (float)(&DAT_011e8cf0)[(*puVar3 & 0xffff) * 2];
  local_34 = (&DAT_011e8cf4)[(*puVar3 & 0xffff) * 2];
  if (((local_34 == *puVar3) && (local_38 != 0.0)) && ((char)in_ECX[0x20d] != '\a')) {
    iVar4 = FUN_004af700();
    iVar5 = Obj_GetActiveIndex();
    if (((iVar4 == 0xe) || (iVar4 == 0x40)) &&
       ((iVar5 != 0xe &&
        ((iVar5 != 0x40 && (cVar2 = sr::srBipedAnimStateEngine::vf25_dup(), cVar2 != '\0')))))) {
      Connect::ParamErrorBase::ctor_dtor();
    }
  }
  if (*(byte *)((int)in_ECX + 0x833) < 4) {
    piVar9 = in_ECX + *(byte *)((int)in_ECX + 0x833) + 0x20e;
  }
  else {
    piVar9 = (int *)0x0;
  }
  local_3c = 0.0;
  if (piVar9 != (int *)0x0) {
    local_3c = (float)HandleTable_Lookup();
  }
  local_2c = (&DAT_011e8cf0)[(in_ECX[7] & 0xffffU) * 2];
  local_34 = (&DAT_011e8cf4)[(in_ECX[7] & 0xffffU) * 2];
  if (local_34 != in_ECX[7]) {
    local_2c = 0;
  }
  local_30 = (uint *)(in_ECX + 0x20e);
  local_c[0] = '\x01';
  local_c[1] = 0;
  local_c[2] = 0;
  local_c[3] = 0;
  local_c[4] = 0;
  local_38 = 5.60519e-45;
  fVar10 = local_3c;
  do {
    fVar1 = (float)(&DAT_011e8cf0)[(*local_30 & 0xffff) * 2];
    local_20 = (&DAT_011e8cf4)[(*local_30 & 0xffff) * 2];
    local_24 = fVar1;
    if ((local_20 == *local_30) && (fVar1 != 0.0)) {
      uVar6 = *(uint *)((int)fVar1 + 0x1c) & 0xffff;
      local_44 = (int *)(&DAT_011e8cf0)[uVar6 * 2];
      local_40 = (&DAT_011e8cf4)[uVar6 * 2];
// ===== 00945c90 FUN_00945c90

/* AI guess (low): Obj_ConstructFromParamBuffer - Constructs from parameter buffer */

void FUN_00945c90(int param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int *in_ECX;
  
  if ((param_1 < in_ECX[1]) || (uVar1 = param_1 + 1, uVar1 == in_ECX[1])) {
    return;
  }
  if ((int)uVar1 < 1) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(*in_ECX,DAT_011e86d8);
  }
  iVar3 = std::bad_alloc::ctor_dtor
                    (-(uint)((int)((ulonglong)uVar1 * 4 >> 0x20) != 0) |
                     (uint)((ulonglong)uVar1 * 4),&DAT_011e86e0);
  if (*in_ECX == 0) {
    *in_ECX = iVar3;
    in_ECX[1] = uVar1;
    return;
  }
  uVar2 = in_ECX[1];
  if ((int)uVar1 < in_ECX[1]) {
    uVar2 = uVar1;
  }
  while (uVar2 != 0) {
    *(undefined4 *)(iVar3 + (uVar2 - 1) * 4) = *(undefined4 *)(*in_ECX + -4 + uVar2 * 4);
    uVar2 = uVar2 - 1;
  }
                    /* WARNING: Subroutine does not return */
  Mem_FreeOrRelease(*in_ECX,DAT_011e86d8);
}



// ===== 00946000 FUN_00946000

/* AI guess (low): Obj_ReleaseFail3 - Releases object, fails on error */

void FUN_00946000(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x10) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(**(undefined4 **)(in_ECX + 8),DAT_011e86d8);
  }
  if (*(int *)(in_ECX + 8) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(*(int *)(in_ECX + 8),DAT_011e86d8);
  }
  return;
}



// ===== 00946630 FUN_00946630

/* AI guess (low): Vec_ResizeAt - Length check, reallocates via FUN_00946240 */

void FUN_00946630(uint param_1)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  uint extraout_EDX;
  uint uVar3;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00e6a020;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  uVar3 = param_1;
  if (0x3fffffff < param_1) {
    std::length_error::ctor_dtor();
    uVar3 = extraout_EDX;
  }
  if (*(int *)(in_ECX + 4) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(int *)(in_ECX + 0xc) - *(int *)(in_ECX + 4) >> 2;
  }
  if (uVar1 < uVar3) {
    iVar2 = std::bad_alloc::ctor_dtor(uVar3);
    local_8 = 0;
    Copy_DwordArrayNullable(*(undefined4 *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8),iVar2);
    if (*(int *)(in_ECX + 4) != 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(*(int *)(in_ECX + 4),DAT_011e86d8);
    }
    *(uint *)(in_ECX + 0xc) = iVar2 + param_1 * 4;
    *(int *)(in_ECX + 8) = iVar2;
    *(int *)(in_ECX + 4) = iVar2;
  }
  ExceptionList = local_10;
  return;
}



// ===== 00946e40 FUN_00946e40

/* AI guess (low): Wrap_WriteValue32 - forwards 32-byte value write */

void FUN_00946e40(undefined4 param_1,undefined4 param_2)

{
  Bitstream_WriteBits(&param_2,0x20);
  return;
}



// ===== 00946e60 FUN_00946e60

/* AI guess (low): Wrap_ReadValue32 - reads 32-byte value into output */

void FUN_00946e60(undefined4 param_1,undefined4 *param_2)

{
  undefined4 local_4;
  
  local_4 = 0;
  BitStream_ReadBitsChecked(&local_4,0x20);
  *param_2 = local_4;
  return;
}



// ===== 00951970 FUN_00951970

/* AI guess (low): Ctx_FindIdFlagValue - Scans list for id and flag, outputs value */

undefined1 FUN_00951970(int param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  undefined1 uVar4;
  
  uVar4 = 0;
  iVar1 = Map_EnumToStringId(param_2);
  uVar3 = 0;
  if (*(uint *)(param_1 + 0x4c) != 0) {
    piVar2 = *(int **)(param_1 + 0x54);
    uVar4 = 1;
    while ((*piVar2 != iVar1 || ((char)piVar2[2] != '\x01'))) {
      uVar3 = uVar3 + 1;
      piVar2 = piVar2 + 6;
      if (*(uint *)(param_1 + 0x4c) <= uVar3) {
        return 0;
      }
    }
    *param_3 = piVar2[4];
  }
  return uVar4;
}



// ===== 00951b70 FUN_00951b70

/* AI guess (low): Wrap_Call0063B2B0 - Forwards to helper with object's first field */

void FUN_00951b70(void)

{
  undefined4 *in_ECX;
  
  Obj_SetSlotValueDirty(0,*in_ECX);
  return;
}



// ===== 00952180 FUN_00952180

/* AI guess (low): Cfg_LoadFieldSet - Reads sequence of config fields from archive */

undefined1 FUN_00952180(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  char cVar3;
  undefined1 uVar4;
  LONG LVar5;
  int in_ECX;
  int *piVar6;
  undefined4 local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  puVar2 = param_1;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e6b3b6;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined1 *)(in_ECX + 0x54) = 1;
  cVar3 = FUN_00951970(param_1,0,in_ECX);
  *(bool *)(in_ECX + 0x54) = cVar3 != '\0';
  if (cVar3 != '\0') {
    cVar3 = FUN_00951970(puVar2,1,in_ECX + 4);
    if (cVar3 == '\0') goto LAB_009521df;
    cVar3 = '\x01';
  }
  else {
LAB_009521df:
    cVar3 = '\0';
  }
  *(char *)(in_ECX + 0x54) = cVar3;
  if (cVar3 == '\0') {
LAB_00952208:
    cVar3 = '\0';
  }
  else {
    cVar3 = Map_FindValueByKey(puVar2,0,&local_4c);
    if (cVar3 == '\0') goto LAB_00952208;
    *(undefined4 *)(in_ECX + 8) = local_4c;
    cVar3 = '\x01';
  }
  *(char *)(in_ECX + 0x54) = cVar3;
  if (cVar3 == '\0') {
LAB_00952235:
    cVar3 = '\0';
  }
  else {
    cVar3 = FUN_00951970(puVar2,2,&local_48);
    if (cVar3 == '\0') goto LAB_00952235;
    cVar3 = '\x01';
    *(bool *)(in_ECX + 0x55) = local_48 != 0;
  }
  *(char *)(in_ECX + 0x54) = cVar3;
  if (cVar3 == '\0') {
LAB_00952262:
    cVar3 = '\0';
  }
  else {
    cVar3 = FUN_00951970(puVar2,3,&local_44);
    if (cVar3 == '\0') goto LAB_00952262;
// ===== 009526e0 FUN_009526e0

/* AI guess (low): Snapshot_CaptureRenderState - fills render state struct from engine globals */

undefined1 FUN_009526e0(void)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 *in_ECX;
  undefined1 auStack_4 [4];
  
  iVar3 = FUN_00680cd0();
  *(undefined1 *)(in_ECX + 0x15) = 0;
  iVar1 = DAT_0127905c;
  if (DAT_0127905c == 0) goto LAB_00952873;
  (**(code **)(*DAT_01277b7c + 0x90))();
  iVar4 = HandleTable_ResolveIndexed(1);
  iVar5 = HandleTable_ResolveIndexed(0);
  cVar2 = Query_IsListEmpty();
  if (cVar2 == '\0') {
    cVar2 = FUN_00682d10();
    if (cVar2 != '\0') goto LAB_00952752;
    uVar6 = 1;
  }
  else {
LAB_00952752:
    uVar6 = 0;
  }
  *in_ECX = uVar6;
  uVar7 = Checksum_XorFourShorts();
  in_ECX[1] = uVar7 & 0xffff;
  in_ECX[2] = DAT_0193e530;
  *(undefined1 *)((int)in_ECX + 0x55) = 1;
  *(undefined1 *)((int)in_ECX + 0x56) = 1;
  in_ECX[3] = 64000;
  if (DAT_0153e260 != '\0') {
    uVar6 = Class_GetField4();
    in_ECX[3] = uVar6;
  }
  in_ECX[4] = 0;
  if (DAT_010fc7f0 != '\0') {
    in_ECX[4] = DAT_010fc8cc;
  }
  puVar8 = (undefined4 *)Net_AveragePingAllUsers(auStack_4);
  in_ECX[5] = *puVar8;
  puVar8 = (undefined4 *)FUN_00684db0(auStack_4);
  in_ECX[6] = *puVar8;
  puVar8 = (undefined4 *)Party_FindMinUserId(auStack_4);
  in_ECX[7] = *puVar8;
  in_ECX[0x12] = *(undefined4 *)(iVar1 + 200);
  in_ECX[0x13] = *(undefined4 *)(iVar4 + 0x54);
  in_ECX[0x14] = *(undefined4 *)(iVar5 + 0x54);
  uVar6 = *(undefined4 *)(iVar3 + 0x20);
  in_ECX[9] = *(undefined4 *)(iVar3 + 0x24);
  in_ECX[8] = uVar6;
  uVar6 = *(undefined4 *)(iVar3 + 0x30);
  in_ECX[0xb] = *(undefined4 *)(iVar3 + 0x34);
  in_ECX[10] = uVar6;
  uVar6 = (**(code **)(DAT_0193e520 + 0x1c))();
  in_ECX[0xe] = uVar6;
  uVar6 = FUN_00641520();
  in_ECX[0xf] = uVar6;
  in_ECX[0xc] = in_ECX[0xe] - in_ECX[0xf] & 0x1f;
  in_ECX[0xd] = 0;
  in_ECX[0x10] = *(undefined4 *)(iVar1 + 0x2e8);
  in_ECX[0x11] = *(undefined4 *)(iVar1 + 0x2ec);
  in_ECX[0x16] = (uint)*(byte *)(iVar3 + 200);
  *(undefined1 *)(in_ECX + 0x15) = 1;
LAB_00952873:
  return *(undefined1 *)(in_ECX + 0x15);
}



// ===== 00952bb0 FUN_00952bb0

/* AI guess (low): Unk_SetFieldsB - Writes fields at offsets */

void FUN_00952bb0(undefined4 param_1)

{
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x1e4) == '\0') {
    *(undefined1 *)(in_ECX + 0x360) = 1;
    *(undefined4 *)(in_ECX + 0x344) = param_1;
  }
  return;
}



// ===== 00952bf0 FUN_00952bf0

/* AI guess (low): Obj_SetPendingValue40C - Sets pending flag and value at offset 0x40c */

void FUN_00952bf0(undefined4 param_1)

{
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0x406) = 1;
  *(undefined4 *)(in_ECX + 0x40c) = param_1;
  return;
}



// ===== 00952c10 FUN_00952c10

/* AI guess (low): Obj_SetParamsAndEnable - stores five params and sets enable byte */

void FUN_00952c10(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x21c) = param_1;
  *(undefined4 *)(in_ECX + 0x228) = param_4;
  *(undefined1 *)(in_ECX + 0x232) = 1;
  *(undefined4 *)(in_ECX + 0x220) = param_2;
  *(undefined4 *)(in_ECX + 0x224) = param_3;
  *(undefined4 *)(in_ECX + 0x22c) = param_5;
  return;
}



// ===== 00952c90 FUN_00952c90

/* AI guess (low): Set_PendingWordFlags - sets two flags and word value */

void FUN_00952c90(undefined2 param_1)

{
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0x416) = 1;
  *(undefined2 *)(in_ECX + 0x418) = param_1;
  *(undefined1 *)(in_ECX + 0x44e) = 1;
  return;
}



// ===== 00952cb0 FUN_00952cb0

/* AI guess (low): Obj_ResetRenderFlags - clears flags and short field */

void FUN_00952cb0(void)

{
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0x416) = 1;
  *(undefined2 *)(in_ECX + 0x418) = 0;
  *(undefined1 *)(in_ECX + 0x44e) = 0;
  return;
}



// ===== 00952cd0 FUN_00952cd0

/* AI guess (low): Wrap_CallNoArg480D20b - thin wrapper calling one routine */

void FUN_00952cd0(void)

{
  Pool_ReleaseNodes();
  return;
}



// ===== 00952ef0 FUN_00952ef0

/* AI guess (low): Obj_MatchesTwoPairs - checks two stored pairs against arguments */

undefined4 FUN_00952ef0(int param_1,int param_2)

{
  int in_ECX;
  
  if (((*(int *)(in_ECX + 0x2a8) == param_1) && (*(int *)(in_ECX + 0x2ac) == param_2)) ||
     ((*(int *)(in_ECX + 0x2b0) == param_1 && (*(int *)(in_ECX + 0x2b4) == param_2)))) {
    return 1;
  }
  return 0;
}



// ===== 00952f50 FUN_00952f50

/* AI guess (low): Obj_SetFlagsAndVec3 - sets two flags and copies three dwords */

void FUN_00952f50(undefined4 *param_1)

{
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0x360) = 1;
  *(undefined4 *)(in_ECX + 0x344) = 1;
  *(undefined4 *)(in_ECX + 0x34c) = *param_1;
  *(undefined4 *)(in_ECX + 0x350) = param_1[1];
  *(undefined4 *)(in_ECX + 0x354) = param_1[2];
  return;
}



// ===== 00954630 FUN_00954630

/* AI guess (low): List_InitIterator - Initializes iterator pair from list */

void FUN_00954630(int *param_1)

{
  int in_ECX;
  
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = in_ECX;
  param_1[1] = **(int **)(in_ECX + 4);
  param_1[2] = *(int *)(in_ECX + 4);
  return;
}



// ===== 00954660 FUN_00954660

/* AI guess (low): Wrap_Unk_007abfb0 - single call wrapper */

void FUN_00954660(void)

{
  Tree_IterPrevNode();
  return;
}



// ===== 00954ae0 FUN_00954ae0

/* AI guess (low): Get_ElementEndAfterInit - calls FUN_00954720 then returns end pointer */

int FUN_00954ae0(int param_1,int param_2,undefined4 param_3)

{
  Array_FillStruct0x14(param_1,param_2,param_3);
  return param_1 + param_2 * 0x14;
}



// ===== 00954fe0 FUN_00954fe0

/* AI guess (low): Wrap_ForwardTo009538C0 - forwards three args to FUN_009538c0 */

void FUN_00954fe0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  Array_CopyRecords20(param_1,param_2,param_3);
  return;
}



// ===== 009552e0 FUN_009552e0

/* AI guess (low): Vec_InitRange20 - Initializes array of 20-byte elements */

void FUN_009552e0(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(in_ECX + 4);
  if ((iVar3 == 0) ||
     (iVar2 = *(int *)(in_ECX + 8) - iVar3, iVar1 = iVar2 >> 0x1f, iVar2 / 0x14 + iVar1 == iVar1)) {
    iVar3 = 0;
  }
  else {
    iVar3 = (param_2 - iVar3) / 0x14;
  }
  Vector_InsertRange20(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar3 * 0x14;
  return;
}



// ===== 009575c0 FUN_009575c0

/* AI guess (low): Obj_SetTimerPair - Sets timer values and flags from inputs */

void FUN_009575c0(float param_1,float param_2)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x14) & 0xffff;
  iVar2 = (&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0x14)) {
    iVar2 = 0;
  }
  if (0.0 < param_1) {
    *(undefined8 *)(in_ECX + 0x508) = *(undefined8 *)(iVar2 + 0x30);
    *(double *)(in_ECX + 0x510) = (double)param_1;
    *(undefined1 *)(in_ECX + 0x4dd) = 1;
  }
  if (0.0 < param_2) {
    *(undefined8 *)(in_ECX + 0x508) = *(undefined8 *)(iVar2 + 0x30);
    *(double *)(in_ECX + 0x518) = (double)param_2;
    *(undefined1 *)(in_ECX + 0x4de) = 1;
  }
  return;
}



// ===== 00957da0 FUN_00957da0

/* AI guess (low): Camera_UpdateTargetPose - sets camera state flags and returns pose pointer */

int FUN_00957da0(int *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  char cVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  int in_ECX;
  undefined1 auStack_40 [60];
  
  *(undefined1 *)(in_ECX + 0x4d4) = 1;
  if ((short)param_1[0x3e4] != 0) {
    *(undefined1 *)(in_ECX + 0x4d5) = 1;
  }
  cVar2 = GetFlag0x9C9(param_2);
  if (cVar2 != '\0') {
    *(undefined4 *)(in_ECX + 0x46c) = 7;
    *(undefined1 *)(in_ECX + 0x4d0) = 1;
    *(undefined1 *)(in_ECX + 0x492) = 1;
  }
  if (*(char *)((int)param_1 + 0x989) != '\0') {
    *(undefined4 *)(in_ECX + 0x46c) = 9;
    *(undefined1 *)(in_ECX + 0x4d2) = 1;
  }
  *(undefined4 *)(in_ECX + 0x46c) = 3;
  uVar3 = *(uint *)(in_ECX + 0x14) & 0xffff;
  if (((&DAT_011e8cf4)[uVar3 * 2] == *(int *)(in_ECX + 0x14)) &&
     ((int *)(&DAT_011e8cf0)[uVar3 * 2] != (int *)0x0)) {
    uVar4 = (**(code **)(*(int *)(&DAT_011e8cf0)[uVar3 * 2] + 0x154))();
    iVar5 = Map_LookupTwoByteKey(uVar4);
    if (iVar5 == 0) {
      *(undefined4 *)(in_ECX + 0x46c) = 3;
    }
    else if (iVar5 == 1) {
      *(undefined4 *)(in_ECX + 0x46c) = 1;
    }
    else if (iVar5 == 2) {
      *(undefined4 *)(in_ECX + 0x46c) = 2;
    }
  }
  cVar2 = Accessor_GetByte0x9ca(param_2);
  if (cVar2 != '\0') {
    uVar4 = HandleTable_ResolvePtr();
    *(undefined4 *)(in_ECX + 0x46c) = 8;
    *(undefined1 *)(in_ECX + 0x4d6) = 1;
    *(undefined1 *)(in_ECX + 0x4d1) = 1;
    cVar2 = FUN_005cfda0(uVar4);
    if (cVar2 != '\0') {
      *(undefined1 *)(in_ECX + 0x4d3) = 1;
    }
  }
  if (((&DAT_011e8cf4)[(param_1[0x13a] & 0xffffU) * 2] == param_1[0x13a]) &&
     ((&DAT_011e8cf0)[(param_1[0x13a] & 0xffffU) * 2] != 0)) {
    iVar5 = Mat4_MultiplyByLookup(auStack_40);
    *(undefined4 *)(in_ECX + 0x4ec) = *(undefined4 *)(iVar5 + 0x24);
    *(undefined4 *)(in_ECX + 0x4f0) = *(undefined4 *)(iVar5 + 0x28);
    *(undefined4 *)(in_ECX + 0x4f4) = *(undefined4 *)(iVar5 + 0x2c);
  }
  else {
    iVar5 = (**(code **)(*param_1 + 0x124))(0);
    uVar4 = *(undefined4 *)(iVar5 + 0x28);
    uVar1 = *(undefined4 *)(iVar5 + 0x2c);
    *(undefined4 *)(in_ECX + 0x4ec) = *(undefined4 *)(iVar5 + 0x24);
    *(undefined4 *)(in_ECX + 0x4f0) = uVar4;
    *(undefined4 *)(in_ECX + 0x4f4) = uVar1;
  }
  *(undefined4 *)(in_ECX + 0x4f8) = *(undefined4 *)(in_ECX + 0x4ec);
  *(undefined4 *)(in_ECX + 0x4fc) = *(undefined4 *)(in_ECX + 0x4f0);
  *(undefined4 *)(in_ECX + 0x500) = *(undefined4 *)(in_ECX + 0x4f4);
  return iVar5 + 0x24;
}



// ===== 00958f70 FUN_00958f70

/* AI guess (low): Timer_CheckDeadline - compares float plus one against stored deadline */

int FUN_00958f70(void)

{
  double *pdVar1;
  uint3 uVar2;
  int in_ECX;
  double dVar3;
  
  dVar3 = (double)*(float *)(in_ECX + 0x6c) + 1.0;
  pdVar1 = (double *)(*(int *)(in_ECX + 8) + 0x30);
  uVar2 = (uint3)((uint)*(int *)(in_ECX + 8) >> 8);
  if (*pdVar1 <= dVar3 && dVar3 != *pdVar1) {
    return CONCAT31(uVar2,1);
  }
  return (uint)uVar2 << 8;
}



// ===== 00959560 FUN_00959560

/* AI guess (low): Wrap_CallVirtual22c - calls vtable slot 0x22c */

void FUN_00959560(void)

{
  int *in_ECX;
  
                    /* WARNING: Could not recover jumptable at 0x00959568. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*in_ECX + 0x22c))();
  return;
}



// ===== 00959730 FUN_00959730

/* AI guess (low): Obj_SetFlag49C - Stores flag byte at 0x49c and bool at 0x490 */

void FUN_00959730(char param_1)

{
  int in_ECX;
  
  *(char *)(in_ECX + 0x49c) = param_1;
  *(bool *)(in_ECX + 0x490) = param_1 != '\0';
  return;
}



// ===== 00959a60 FUN_00959a60

/* AI guess (low): Class_PushPositionHistory - shifts position history ring and stores new entry */

void FUN_00959a60(undefined4 param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  char cVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int in_ECX;
  float10 fVar6;
  
  fVar6 = (float10)Timer_GetRemainingFraction();
  if (fVar6 == (float10)0) {
    cVar3 = FUN_007adb30();
    if (cVar3 == '\0') {
      cVar3 = Class_CheckThresholdActive(param_1);
      if (cVar3 != '\0') {
        *(undefined4 *)(in_ECX + 0x3ac) = *(undefined4 *)(in_ECX + 0x3b8);
        *(undefined4 *)(in_ECX + 0x3b0) = *(undefined4 *)(in_ECX + 0x3bc);
        *(undefined4 *)(in_ECX + 0x3b4) = *(undefined4 *)(in_ECX + 0x3c0);
        *(undefined4 *)(in_ECX + 0x3b8) = *param_2;
        *(undefined4 *)(in_ECX + 0x3bc) = param_2[1];
        *(undefined4 *)(in_ECX + 0x3c0) = param_2[2];
        iVar2 = *(int *)(in_ECX + 0xdac);
        if (*(char *)(in_ECX + 0xdb0) == '\0') {
          if (iVar2 < *(int *)(in_ECX + 0xd94)) {
            uVar4 = Static_GetInitBlock();
            uVar5 = Static_GetInitBlock(uVar4);
            cVar3 = Vec3_WithinTolerance(uVar5,uVar4);
            if (cVar3 == '\0') {
              iVar2 = *(int *)(in_ECX + 0xd90) + 0xc + *(int *)(in_ECX + 0xdac) * 0x1c;
              *(undefined4 *)(in_ECX + 0x3b8) =
                   *(undefined4 *)(*(int *)(in_ECX + 0xd90) + 0xc + *(int *)(in_ECX + 0xdac) * 0x1c)
              ;
              *(undefined4 *)(in_ECX + 0x3bc) = *(undefined4 *)(iVar2 + 4);
              *(undefined4 *)(in_ECX + 0x3c0) = *(undefined4 *)(iVar2 + 8);
            }
          }
        }
        else if (iVar2 < *(int *)(in_ECX + 0xd94)) {
          puVar1 = (undefined4 *)(*(int *)(in_ECX + 0xd90) + 0xc + iVar2 * 0x1c);
          *puVar1 = *(undefined4 *)(in_ECX + 0x3b8);
          puVar1[1] = *(undefined4 *)(in_ECX + 0x3bc);
          puVar1[2] = *(undefined4 *)(in_ECX + 0x3c0);
          return;
        }
      }
    }
  }
  return;
}



// ===== 00959ba0 FUN_00959ba0

/* AI guess (low): Class_CopyVec3IfValid - copies three dwords when predicate holds */

void FUN_00959ba0(undefined4 param_1,undefined4 *param_2)

{
  char cVar1;
  int in_ECX;
  
  cVar1 = Class_CheckThresholdActive(param_1);
  if (cVar1 != '\0') {
    *(undefined4 *)(in_ECX + 0x3d0) = *param_2;
    *(undefined4 *)(in_ECX + 0x3d4) = param_2[1];
    *(undefined4 *)(in_ECX + 0x3d8) = param_2[2];
  }
  return;
}



// ===== 00959be0 FUN_00959be0

/* AI guess (low): Unk_ClearFieldsD - Field clearing, no callees */

void FUN_00959be0(undefined4 *param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x3c4) = *param_1;
  *(undefined4 *)(in_ECX + 0x3c8) = param_1[1];
  *(undefined4 *)(in_ECX + 0x3cc) = param_1[2];
  *(undefined4 *)(in_ECX + 0x3d0) = *param_1;
  *(undefined4 *)(in_ECX + 0x3d4) = param_1[1];
  *(undefined4 *)(in_ECX + 0x3d8) = param_1[2];
  return;
}



// ===== 00959e00 FUN_00959e00

/* AI guess (low): Mat_MultiplyQuatPose - quaternion and matrix multiply into twelve floats */

void FUN_00959e00(undefined4 param_1,float *param_2)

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
  float *in_ECX;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  Math_QuatToInverseMatrix(param_1);
  fVar1 = local_24 * local_24;
  fVar2 = param_2[1] * local_2c + *param_2 * local_30 + param_2[2] * local_28;
  fVar4 = local_24 * (param_2[2] * local_2c - param_2[1] * local_28) +
          local_30 * fVar2 + *param_2 * (fVar1 + -0.5);
  fVar3 = local_24 * (*param_2 * local_28 - param_2[2] * local_30) +
          local_2c * fVar2 + param_2[1] * (fVar1 + -0.5);
  fVar5 = local_24 * (param_2[1] * local_30 - *param_2 * local_2c) +
          local_28 * fVar2 + param_2[2] * (fVar1 + -0.5);
  fVar1 = local_24 * 0.0 + local_24 * fVar2 + param_2[3] * (fVar1 + -0.5);
  *in_ECX = fVar4 + fVar4 + local_40;
  in_ECX[1] = local_3c + fVar3 + fVar3;
  in_ECX[2] = local_38 + fVar5 + fVar5;
  in_ECX[3] = local_34 + fVar1 + fVar1;
  fVar1 = param_2[6];
  fVar2 = param_2[4];
  fVar3 = param_2[5];
  fVar4 = param_2[4];
  fVar5 = param_2[5];
  fVar6 = param_2[6];
  fVar7 = param_2[7];
  fVar8 = param_2[5];
  fVar9 = param_2[6];
  in_ECX[4] = local_30 * fVar7 + fVar4 * local_24 + (fVar1 * local_2c - param_2[5] * local_28);
  in_ECX[5] = local_2c * fVar7 + fVar5 * local_24 + (fVar2 * local_28 - fVar1 * local_30);
  in_ECX[6] = local_28 * fVar7 + fVar6 * local_24 + (fVar3 * local_30 - fVar2 * local_2c);
  in_ECX[7] = local_24 * fVar7 - (fVar8 * local_2c + fVar4 * local_30 + fVar9 * local_28);
  in_ECX[8] = local_20 * param_2[8];
  in_ECX[9] = param_2[9] * local_1c;
  in_ECX[10] = param_2[10] * local_18;
  in_ECX[0xb] = param_2[0xb] * local_14;
  return;
}



// ===== 0095b0e0 FUN_0095b0e0

/* AI guess (low): Skeleton_BlendBones - bone pose blending over joint list */

void FUN_0095b0e0(int param_1,undefined4 *param_2)

{
  byte *pbVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  short sVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  undefined4 *puVar16;
  int *in_ECX;
  float *pfVar17;
  int iVar18;
  int local_88;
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
  
  iVar11 = *(int *)(*in_ECX + 0x10);
  *(byte *)(in_ECX[7] + param_1) = *(byte *)(in_ECX[7] + param_1) | 4;
  local_88 = param_1 + 1;
  iVar13 = param_1;
  if (local_88 < iVar11) {
    iVar18 = local_88 * 0x30;
    do {
      sVar10 = *(short *)(*(int *)(*in_ECX + 4) + local_88 * 2);
      iVar15 = in_ECX[7];
      if ((*(byte *)(sVar10 + iVar15) & 4) != 0) {
        if ((*(byte *)(iVar15 + local_88) & 1) != 0) {
          iVar12 = in_ECX[4];
          if (sVar10 == -1) {
            iVar15 = in_ECX[1];
            *(undefined4 *)(iVar15 + iVar18) = *(undefined4 *)(iVar18 + iVar12);
            iVar15 = iVar15 + iVar18;
            *(undefined4 *)(iVar15 + 4) = *(undefined4 *)(iVar18 + 4 + iVar12);
            *(undefined4 *)(iVar15 + 8) = *(undefined4 *)(iVar18 + 8 + iVar12);
            *(undefined4 *)(iVar15 + 0xc) = *(undefined4 *)(iVar18 + 0xc + iVar12);
            *(undefined4 *)(iVar15 + 0x10) = *(undefined4 *)(iVar18 + 0x10 + iVar12);
            *(undefined4 *)(iVar15 + 0x14) = *(undefined4 *)(iVar18 + 0x14 + iVar12);
            *(undefined4 *)(iVar15 + 0x18) = *(undefined4 *)(iVar18 + 0x18 + iVar12);
            puVar16 = (undefined4 *)(iVar18 + 0x20 + iVar12);
            *(undefined4 *)(iVar15 + 0x1c) = *(undefined4 *)(iVar18 + 0x1c + iVar12);
            *(undefined4 *)(iVar15 + 0x20) = *puVar16;
            *(undefined4 *)(iVar15 + 0x24) = puVar16[1];
            *(undefined4 *)(iVar15 + 0x28) = puVar16[2];
            *(undefined4 *)(iVar15 + 0x2c) = puVar16[3];
          }
          else {
            iVar14 = (int)sVar10;
            if ((*(byte *)(iVar15 + iVar14) & 2) == 0) {
              iVar15 = iVar14 * 0x30 + iVar12;
            }
            else {
              iVar15 = FUN_00a43420(iVar14);
            }
            pfVar17 = (float *)(in_ECX[1] + iVar18);
            Math_QuatToInverseMatrix(iVar15);
            fVar6 = local_44 * local_44;
            fVar3 = *(float *)(iVar18 + 4 + iVar12);
// ===== 0095bc00 FUN_0095bc00

/* AI guess (low): Unk_ComputeFloatBlock - Large float math block, structural only */

void FUN_0095bc00(int param_1)

{
  byte *pbVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  ushort uVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int *piVar13;
  int iVar14;
  float *pfVar15;
  int in_ECX;
  float *pfVar16;
  float fVar17;
  int local_7a4;
  float local_790;
  float local_78c;
  float local_788;
  float local_784;
  float local_780;
  float local_77c;
  float local_778;
  float local_774;
  float local_770;
  float local_76c;
  float local_768;
  float local_764;
  int local_758;
  uint local_754;
  float local_750;
  float local_74c;
  float local_748;
  float local_744;
  double local_738;
  float local_730;
  float local_72c;
  float local_728;
  float local_724;
  float local_720;
  float local_71c;
  float local_718;
  float local_714;
  float local_710;
  float local_70c;
  float local_708;
  float local_704;
  float local_700;
  float local_6fc;
  float local_6f8;
  float local_6f4;
  float local_6f0;
  float local_6ec;
  float local_6e8;
  float local_6e4;
  float local_6e0;
  float local_6dc;
  float local_6d8;
  float local_6d4;
  float local_6d0;
  float local_6cc;
  float local_6c8;
  float local_6c4;
  float local_6c0;
  float local_6bc;
  float local_6b8;
  float local_6b4;
  float local_6b0;
  float local_6ac;
  float local_6a8;
  float local_6a4;
// ===== 00960620 FUN_00960620

/* AI guess (low): Wrap_Unk_008c5330 - flag check then calls 008c5330 either way */

void FUN_00960620(void)

{
  uint *puVar1;
  int in_ECX;
  
  puVar1 = (uint *)(*(int *)(in_ECX + 0x354) + *(int *)(in_ECX + 0x364) * 4);
  if ((&DAT_011e8cf4)[(*puVar1 & 0xffff) * 2] == *puVar1) {
    FUN_008c5330();
    return;
  }
  FUN_008c5330();
  return;
}



// ===== 00960680 FUN_00960680

/* AI guess (low): Obj_ForwardHandleCheck - checks handle entry then forwards to helper */

void FUN_00960680(void)

{
  uint *puVar1;
  int in_ECX;
  
  puVar1 = (uint *)(*(int *)(in_ECX + 0x354) + *(int *)(in_ECX + 0x364) * 4);
  if ((&DAT_011e8cf4)[(*puVar1 & 0xffff) * 2] == *puVar1) {
    Anim_DispatchStateTransition();
    return;
  }
  Anim_DispatchStateTransition();
  return;
}



// ===== 00960810 FUN_00960810

/* AI guess (low): Obj_CopyPositionsAndNotify - copies vectors then notifies if state set */

void FUN_00960810(undefined4 *param_1)

{
  char cVar1;
  int iVar2;
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x3ac) = *param_1;
  *(undefined4 *)(in_ECX + 0x3b0) = param_1[1];
  *(undefined4 *)(in_ECX + 0x3b4) = param_1[2];
  *(undefined4 *)(in_ECX + 0x3b8) = *param_1;
  *(undefined4 *)(in_ECX + 0x3bc) = param_1[1];
  *(undefined4 *)(in_ECX + 0x3c0) = param_1[2];
  *(undefined4 *)(in_ECX + 0x3f8) = *param_1;
  *(undefined4 *)(in_ECX + 0x3fc) = param_1[1];
  *(undefined4 *)(in_ECX + 0x400) = param_1[2];
  cVar1 = Table_IsEntryActive();
  if (cVar1 != '\0') {
    iVar2 = Table_GetEntryIfValidB();
    if (iVar2 != 0) {
      iVar2 = Table_LookupIdValue_4();
      if (iVar2 != 0) {
        Vec3_SetPairAndZero((undefined4 *)(in_ECX + 0x3b8));
      }
    }
  }
  return;
}



// ===== 009608a0 FUN_009608a0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Calc_AimCorrectionVector - float aim correction using two sub-objects and tables
    */

void FUN_009608a0(int param_1,float param_2)

{
  float *pfVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  float10 fVar4;
  float10 fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fStack_98;
  float fStack_94;
  float fStack_90;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  undefined4 local_74;
  undefined1 local_70 [4];
  undefined1 local_6c [4];
  float local_68;
  float local_64;
  float fStack_60;
  float fStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  
  uVar2 = *(uint *)(param_1 + 0x5c8) & 0xffff;
  fVar6 = (float)(&DAT_011e8cf0)[uVar2 * 2];
  local_64 = (float)(&DAT_011e8cf4)[uVar2 * 2];
  if ((local_64 == *(float *)(param_1 + 0x5c8)) && (fVar6 != 0.0)) {
    if ((_DAT_0195a10c & 1) == 0) {
      _DAT_0195a10c = _DAT_0195a10c | 1;
      DAT_0195a100 = 0.0;
      DAT_0195a104 = 0.0;
      DAT_0195a108 = 0.0;
    }
    if (((*(float *)(in_ECX + 0x3dc) != DAT_0195a100) ||
        (*(float *)(in_ECX + 0x3e0) != DAT_0195a104)) ||
       (*(float *)(in_ECX + 0x3e4) != DAT_0195a108)) {
      if ((_DAT_012779a0 & 1) == 0) {
        _DAT_012779a0 = _DAT_012779a0 | 1;
        DAT_01277994 = 0;
        DAT_01277998 = 0;
        DAT_0127799c = 0;
      }
      local_84 = *(float *)(in_ECX + 0x3e0);
      local_88 = *(float *)(in_ECX + 0x3bc);
      local_68 = fVar6;
      Math_AngleDiffWrap(&local_7c,&local_88,&local_84);
      local_78 = *(float *)(in_ECX + 0x3dc);
      local_74 = *(undefined4 *)(in_ECX + 0x3b8);
      Math_AngleDiffWrap(&local_80,&local_74,&local_78);
      Anim_ComputeScaleFactors(local_70,local_6c);
      fVar4 = (float10)(**(code **)(*DAT_01277b7c + 0x8c))(4,in_ECX + 0x80);
      fVar5 = (float10)(**(code **)(*DAT_01277b7c + 0x8c))(4,in_ECX + 0x80);
      local_84 = (float)(fVar5 + fVar5);
      fVar5 = (float10)Anim_StepSmoothValue
                                 (fStack_90,in_ECX + 0x3f0,in_ECX + 0x3f4,
                                  *(undefined4 *)((int)fVar6 + 0x24),
                                  *(undefined4 *)((int)fVar6 + 0x20),0x3f7d70a4,param_2);
      local_88 = (float)fVar5;
      local_78 = fStack_90 * local_84 * local_88;
      if (-0.0 - local_80 <= local_78) {
        if (local_80 < local_78) {
          local_78 = local_80;
        }
      }
      else {
        local_78 = -0.0 - local_80;
      }
      fVar5 = (float10)Anim_StepSmoothValue
// ===== 00961480 FUN_00961480

/* AI guess (low): Obj_HandleStateSwitch - switches on state value with helper lookups */

void FUN_00961480(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int *in_ECX;
  
  cVar1 = FUN_008dc7e0(param_1);
  if ((cVar1 != '\0') && (in_ECX[0x1e] != 4)) {
    (**(code **)(*in_ECX + 0xdc))(8,0);
  }
  if ((in_ECX[0x1e] == 8) && (iVar2 = FUN_007aba10(), iVar2 != 0)) {
    if (((*(int *)(iVar2 + 0x54) == -1) || (*(int *)(iVar2 + 0x54) == -2)) &&
       (*(int *)(iVar2 + 100) == 0)) {
      uVar3 = FUN_004af700();
    }
    else {
      uVar3 = Obj_GetActiveIndex();
    }
    switch(uVar3) {
    case 0x11:
    case 0x12:
    case 0x13:
    case 0x14:
    case 0x15:
    case 0x16:
    case 0x2a:
    case 0x2c:
    case 0x2d:
    case 0x30:
    case 0x31:
      break;
    default:
      Anim_UpdateStateEngine(0x14);
    }
  }
  return;
}



// ===== 00961540 FUN_00961540

/* AI guess (low): Wrap_00887b50 - Calls helpers 004ce200 and 00887b50 */

void FUN_00961540(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int in_ECX;
  
  if (param_1 == 0) {
    *(undefined4 *)(in_ECX + 0x7ac) = 0;
    return;
  }
  iVar1 = Handle_ResolveObject();
  if (iVar1 == 0) {
    *(undefined4 *)(in_ECX + 0x7ac) = 0;
  }
  else {
    *(undefined4 *)(in_ECX + 0x7ac) = *(undefined4 *)(iVar1 + 4);
  }
  puVar2 = (undefined4 *)Class_GetSubobjectByMode();
  *(undefined4 *)(in_ECX + 0x514) = *puVar2;
  puVar2 = (undefined4 *)FUN_00887b30();
  *(undefined4 *)(in_ECX + 0x510) = *puVar2;
  return;
}



// ===== 009617a0 FUN_009617a0

/* AI guess (low): Unk_FloatRange_009617a0 - Float range/timeline update */

void FUN_009617a0(float *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  char cVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  int *piVar10;
  int in_ECX;
  float fVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  float *pfVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 *puVar19;
  code *pcVar20;
  undefined4 uVar21;
  undefined1 auStack_72 [2];
  undefined4 local_70;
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
  float local_24;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00e6b69e;
  local_1c = ExceptionList;
  uVar6 = DAT_01106d90 ^ (uint)(auStack_72 + -0xe);
  fVar11 = param_1[8];
  if ((fVar11 == 5.60519e-45) || (fVar11 == 7.00649e-45)) {
    local_58 = param_1[0xc];
    local_54 = param_1[0xd];
    if ((local_58 == DAT_01277b08) && (local_54 == DAT_01277b0c)) {
      return;
    }
    fVar3 = param_1[0xb];
    local_70 = 0;
    if (fVar11 == 5.60519e-45) {
      if (((int)fVar3 < 0) && (*(int *)(in_ECX + 0x7a0) <= (int)fVar3)) {
        return;
      }
      local_70 = *(undefined4 *)(*(int *)(in_ECX + 0x79c) + (int)fVar3 * 4);
    }
    else {
      iVar7 = (int)fVar3 - *(int *)(in_ECX + 0x7a0);
      if ((iVar7 < 0) && (*(int *)(in_ECX + 0x7a8) <= iVar7)) {
        return;
      }
    }
    fVar11 = param_1[1];
    fVar3 = *param_1;
// ===== 00964ba0 FUN_00964ba0

/* AI guess (low): Calc_SelectBufferAddr - Selects one of two buffers by flag and offset */

int FUN_00964ba0(void)

{
  char cVar1;
  int in_ECX;
  
  cVar1 = FUN_007a96f0();
  if (cVar1 == '\0') {
    return *(int *)(in_ECX + 0x35c) + *(int *)(in_ECX + 0x364) * 4;
  }
  return *(int *)(in_ECX + 0x7fc) + *(int *)(in_ECX + 0x364) * 4;
}



// ===== 009655d0 FUN_009655d0

/* AI guess (low): Obj_HasActiveSubobject - Checks object validity and helper flag */

undefined4 FUN_009655d0(void)

{
  char cVar1;
  uint uVar2;
  int in_ECX;
  
  uVar2 = *(uint *)(in_ECX + 0xa0) & 0xffff;
  if (((((&DAT_011e8cf4)[uVar2 * 2] == *(int *)(in_ECX + 0xa0)) && ((&DAT_011e8cf0)[uVar2 * 2] != 0)
       ) && (*(int *)((&DAT_011e8cf0)[uVar2 * 2] + 0x8c) != 0)) &&
     (cVar1 = Class_HasActiveStateFlag(), cVar1 != '\0')) {
    return 1;
  }
  return 0;
}



// ===== 00965640 FUN_00965640

/* AI guess (low): Obj_GetField8C - Returns dword at offset 0x8c when valid */

undefined4 FUN_00965640(void)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0xa0) & 0xffff;
  if (((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 0xa0)) && ((&DAT_011e8cf0)[uVar1 * 2] != 0))
  {
    return *(undefined4 *)((&DAT_011e8cf0)[uVar1 * 2] + 0x8c);
  }
  return 0;
}



// ===== 009656a0 FUN_009656a0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Geom_ComputeDistanceAdjust - triangle distance and normal math, purpose partly
   unclear */

void FUN_009656a0(int param_1,int param_2,int param_3,int param_4,float *param_5)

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
  float local_78;
  float local_70;
  float fStack_6c;
  float local_1c;
  float local_18;
  float local_14;
  
  fVar1 = *(float *)(param_2 + 0x24);
  fVar2 = *(float *)(param_2 + 0x28);
  fVar3 = *(float *)(param_2 + 0x2c);
  fVar4 = *(float *)(param_3 + 0x2c);
  local_70 = *(float *)(param_3 + 0x24);
  fStack_6c = *(float *)(param_3 + 0x28);
  fVar8 = SQRT((fVar1 - local_70) * (fVar1 - local_70) + (fVar2 - fStack_6c) * (fVar2 - fStack_6c) +
               (fVar3 - fVar4) * (fVar3 - fVar4));
  fVar15 = local_70 - *(float *)(param_4 + 0x24);
  fVar14 = fStack_6c - *(float *)(param_4 + 0x28);
  fVar9 = fVar4 - *(float *)(param_4 + 0x2c);
  fVar15 = SQRT(fVar14 * fVar14 + fVar15 * fVar15 + fVar9 * fVar9);
  fVar9 = *(float *)(param_1 + 0x24) - fVar1;
  fVar14 = *(float *)(param_1 + 0x28) - fVar2;
  fVar10 = *(float *)(param_1 + 0x2c) - fVar3;
  fVar14 = SQRT(fVar14 * fVar14 + fVar9 * fVar9 + fVar10 * fVar10);
  if (0.0001 < ABS(fVar14)) {
    if (param_5 != (float *)0x0) {
      local_70 = *param_5;
      fStack_6c = param_5[1];
      fVar4 = param_5[2];
    }
    fStack_6c = fStack_6c - fVar2;
    local_70 = local_70 - fVar1;
    fVar9 = 1.0 / fVar14;
    fVar10 = (*(float *)(param_1 + 0x24) - *(float *)(param_2 + 0x24)) * fVar9;
    fVar11 = (*(float *)(param_1 + 0x28) - *(float *)(param_2 + 0x28)) * fVar9;
    fVar9 = (*(float *)(param_1 + 0x2c) - *(float *)(param_2 + 0x2c)) * fVar9;
    fVar6 = (fVar4 - fVar3) * fVar11 - fStack_6c * fVar9;
    fVar4 = local_70 * fVar9 - (fVar4 - fVar3) * fVar10;
    fVar12 = fStack_6c * fVar10 - local_70 * fVar11;
    if ((DAT_01277a14 & 1) == 0) {
      DAT_01277a14 = DAT_01277a14 | 1;
      _DAT_01277a08 = 0.0001;
      _DAT_01277a0c = 0.0001;
      _DAT_01277a10 = 0.0001;
    }
    if ((DAT_01277a04 & 1) == 0) {
      DAT_01277a04 = DAT_01277a04 | 1;
      DAT_012779f8 = 0.0;
      DAT_012779fc = 0.0;
      DAT_01277a00 = 0.0;
    }
    local_78 = ABS(fVar6 - DAT_012779f8);
    if (((local_78 <= _DAT_01277a08) &&
        (local_78 = ABS(fVar4 - DAT_012779fc), local_78 <= _DAT_01277a0c)) &&
       (local_78 = ABS(fVar12 - DAT_01277a00), local_78 <= _DAT_01277a10)) {
      return;
    }
    fVar7 = 1.0 / SQRT(fVar4 * fVar4 + fVar6 * fVar6 + fVar12 * fVar12);
// ===== 00966050 FUN_00966050

/* AI guess (low): Class_SetIndexAndLookup - stores index and loads table entry */

void FUN_00966050(int param_1)

{
  int iVar1;
  int in_ECX;
  
  if (param_1 != 0) {
    *(int *)(in_ECX + 0x494) = param_1;
    iVar1 = HandleTable_ResolveE();
    *(undefined4 *)(in_ECX + 0x498) =
         *(undefined4 *)(*(int *)(iVar1 + 0x7f8) + *(int *)(in_ECX + 0x494) * 4);
  }
  return;
}



// ===== 009661f0 FUN_009661f0

/* AI guess (low): Table_SelectMinMaxByMode - state switch sets min/max values per mode */

void FUN_009661f0(int param_1,int *param_2,undefined4 *param_3)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = FUN_004af700();
  *param_2 = iVar1;
  if (iVar1 == -1) {
    iVar1 = Obj_GetActiveIndex();
    *param_2 = iVar1;
  }
  *param_3 = 1;
  if (param_1 == 1) {
    switch(*(undefined4 *)(in_ECX + 0x498)) {
    case 1:
      *param_2 = 0x1c;
      *param_3 = 0x12;
      return;
    case 2:
    case 3:
      *param_2 = 1;
      *param_3 = 1;
      return;
    case 4:
      *param_2 = 0x24;
      *param_3 = 0x2c;
      return;
    case 5:
      *param_2 = 0x22;
      *param_3 = 1;
      return;
    case 6:
      *param_2 = 8;
      *param_3 = 3;
      return;
    case 7:
      *param_2 = 0x27;
      break;
    default:
      goto switchD_0096628f_default;
    }
  }
  else {
    if (param_1 != 2) {
      return;
    }
    switch(*(undefined4 *)(in_ECX + 0x498)) {
    case 1:
      if ((*param_2 < 0x1d) || (0x1e < *param_2)) {
        *param_2 = 0x1d;
      }
      *param_3 = 0x13;
      return;
    case 2:
      if ((*param_2 < 2) || (5 < *param_2)) {
        *param_2 = 2;
      }
      *param_3 = 2;
      return;
    case 3:
      if ((*param_2 < 2) || (5 < *param_2)) {
        *param_2 = 2;
      }
      *param_3 = 2;
      return;
    case 4:
      if ((*param_2 < 0x1d) || (0x1e < *param_2)) {
        *param_2 = 0x1d;
      }
      *param_3 = 0x26;
      return;
    case 5:
      *param_2 = 0x23;
      *param_3 = 2;
      return;
    case 6:
// ===== 00966440 FUN_00966440

/* AI guess (low): AI_UpdateStateMachine - updates AI state and dispatches by action */

int FUN_00966440(int param_1,int param_2,int param_3,int param_4,undefined4 param_5)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  uint uVar4;
  undefined4 uVar5;
  
  iVar3 = *(int *)(in_ECX + 0x494);
  *(int *)(in_ECX + 0x480) = param_4;
  *(undefined4 *)(in_ECX + 0x484) = param_5;
  if ((param_2 != 0) || (param_2 = iVar3, iVar3 != 0)) {
    *(int *)(in_ECX + 0x494) = param_2;
    iVar2 = HandleTable_ResolveE();
    *(undefined4 *)(in_ECX + 0x498) =
         *(undefined4 *)(*(int *)(iVar2 + 0x7f8) + *(int *)(in_ECX + 0x494) * 4);
  }
  FUN_009661f0(param_3,&param_4,&param_5);
  if (*(char *)(in_ECX + 0xcf2) == '\0') {
    if ((param_4 != 8) && (param_4 != 9)) goto LAB_009664df;
    uVar5 = 1;
  }
  else {
    if ((param_4 == 8) || (param_4 == 9)) goto LAB_009664df;
    uVar5 = 0;
  }
  Camera_ApplyModeState(uVar5);
LAB_009664df:
  puVar1 = (uint *)(*(int *)(in_ECX + 0x35c) + *(int *)(in_ECX + 0x364) * 4);
  uVar4 = *puVar1 & 0xffff;
  iVar2 = (&DAT_011e8cf0)[uVar4 * 2];
  if ((&DAT_011e8cf4)[uVar4 * 2] != *puVar1) {
    iVar2 = 0;
  }
  param_1 = param_1 + 1;
  switch(param_1) {
  case 0:
    iVar3 = Anim_UpdateStateEngine(param_4);
    return iVar3;
  case 3:
    iVar3 = Anim_DispatchStateTransition(8,param_4);
    return iVar3;
  case 4:
    iVar3 = Anim_DispatchStateTransition(5,param_4);
    return iVar3;
  case 5:
    iVar3 = Anim_DispatchStateTransition(6,param_4);
    return iVar3;
  case 6:
    iVar3 = Anim_DispatchStateTransition(7,param_4);
    return iVar3;
  case 7:
    iVar3 = Anim_DispatchStateTransition(9,param_4);
    return iVar3;
  case 8:
    iVar3 = Anim_DispatchStateTransition(10,param_4);
    return iVar3;
  case 9:
    iVar3 = Anim_DispatchStateTransition(0x1e,param_4);
    return iVar3;
  case 10:
    if (iVar3 == 1) {
      if (param_3 == 1) {
        iVar3 = Anim_DispatchStateTransition(0x1f,param_4);
        return iVar3;
      }
      if (iVar2 != 0) {
        iVar3 = Anim_SetStateWithOverride(0xe,param_5);
        return iVar3;
      }
    }
    else {
      if (iVar3 == 2) {
        iVar3 = Anim_DispatchStateTransition(0x23,param_4);
        return iVar3;
// ===== 00967590 FUN_00967590

/* AI guess (low): Obj_SignalSlotEvent16 - sends event 0x16 after slot check */

void FUN_00967590(void)

{
  uint *puVar1;
  int in_ECX;
  
  puVar1 = (uint *)(*(int *)(in_ECX + 0x35c) + *(int *)(in_ECX + 0x364) * 4);
  if ((&DAT_011e8cf4)[(*puVar1 & 0xffff) * 2] == *puVar1) {
    Anim_SetStateWithOverride(0x16,1);
    return;
  }
  Anim_SetStateWithOverride(0x16,1);
  return;
}


// ===== 00968530 FUN_00968530

/* AI guess (low): Unk_ProcessTwo - Calls FUN_00967180 and FUN_007ab4a0 */

void FUN_00968530(int param_1)

{
  char cVar1;
  uint uVar2;
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x804) != '\0') {
    Floats8_SmoothTowardTarget(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0x10));
  }
  uVar2 = *(uint *)(in_ECX + 0xf90) & 0xffff;
  if ((((&DAT_011e8cf4)[uVar2 * 2] != *(int *)(in_ECX + 0xf90)) ||
      ((int *)(&DAT_011e8cf0)[uVar2 * 2] == (int *)0x0)) ||
     (cVar1 = (**(code **)(*(int *)(&DAT_011e8cf0)[uVar2 * 2] + 0x4c))(), cVar1 == '\0')) {
    FUN_007ab4a0(in_ECX + 0xe40);
  }
  return;
}



// ===== 009685c0 FUN_009685c0

/* AI guess (low): Obj_TryNotifyOnCondition - notifies object when conditions allow */

void FUN_009685c0(int param_1)

{
  char cVar1;
  
  cVar1 = FUN_009655d0();
  if (((cVar1 == '\0') && (cVar1 = FUN_008dc7e0(param_1), cVar1 == '\0')) &&
     (*(char *)(param_1 + 0x9c6) != '\0')) {
    FUN_0095bc00(param_1);
  }
  return;
}



// ===== 00968600 FUN_00968600

/* AI guess (low): Unk_UpdateRenderState - Updates state via helpers */

void FUN_00968600(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  char cVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int in_ECX;
  float local_190;
  float local_18c;
  float local_188;
  float local_184;
  float local_180;
  float local_17c;
  float local_178;
  float local_174;
  float local_170;
  float local_16c;
  float local_168;
  float local_164;
  float local_15c;
  float local_158;
  float local_154;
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
  float local_120;
  float local_11c;
  float local_118;
  float local_114;
  float local_110;
  float local_10c;
  float local_108;
  float local_100;
  float local_fc;
  float local_f8;
  int local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  undefined1 local_c0 [36];
  float local_9c;
  float local_98;
  float local_94;
  undefined1 local_90 [16];
  undefined1 local_80 [16];
  undefined1 local_70 [48];
  undefined1 local_40 [60];
  
  if ((((DAT_01106a94 != 0) && (0 < *(int *)(in_ECX + 0x520))) && (0 < *(int *)(in_ECX + 0x524))) &&
     (0 < *(int *)(in_ECX + 0x528))) {
    cVar6 = FUN_008dc7e0(param_1);
    if (cVar6 == '\0') {
      cVar6 = FUN_009655d0();
// ===== 0096b3f0 FUN_0096b3f0

/* AI guess (low): Wrap_0093ef10 - Calls helpers 0093ef10 and 004eafc0 */

void FUN_0096b3f0(int *param_1)

{
  uint *puVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  int iStack_20;
  int iStack_1c;
  uint uStack_18;
  int iStack_14;
  int iStack_10;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  (**(code **)(*param_1 + 0x230))();
  puVar1 = (uint *)(param_1[0xd7] + param_1[0xd9] * 4);
  uVar5 = *puVar1 & 0xffff;
  uVar6 = (&DAT_011e8cf0)[uVar5 * 2];
  if ((&DAT_011e8cf4)[uVar5 * 2] != *puVar1) {
    uVar6 = 0;
  }
  uVar5 = *(uint *)(param_1[0x1ff] + param_1[0xd9] * 4) & 0xffff;
  uVar8 = (&DAT_011e8cf0)[uVar5 * 2];
  if ((&DAT_011e8cf4)[uVar5 * 2] != *(int *)(param_1[0x1ff] + param_1[0xd9] * 4)) {
    uVar8 = 0;
  }
  puVar1 = (uint *)(param_1[0xd5] + param_1[0xd9] * 4);
  uVar5 = *puVar1 & 0xffff;
  iStack_1c = (&DAT_011e8cf0)[uVar5 * 2];
  uStack_18 = (&DAT_011e8cf4)[uVar5 * 2];
  if (uStack_18 == *puVar1) {
    iVar7 = iStack_1c;
  }
  else {
    iVar7 = 0;
  }
  cVar3 = FUN_0093ef10(uVar6,uVar8,iVar7,1);
  bVar2 = *(char *)(DAT_01277b7c + 0x1e8) != '\0' ||
          ((char)param_1[0x37b] != '\0' || (param_1[0x1e] == 4 || cVar3 != '\0'));
  iVar7 = 0;
  do {
    iStack_20 = iVar7;
    iVar4 = Class_GetSlotValue(&iStack_20);
    if ((iVar4 != 0) && (0 < *(int *)(iVar4 + 0x108))) {
      uVar5 = **(uint **)(iVar4 + 0x110) & 0xffff;
      iStack_1c = (&DAT_011e8cf0)[uVar5 * 2];
      uStack_18 = (&DAT_011e8cf4)[uVar5 * 2];
      if ((uStack_18 == **(uint **)(iVar4 + 0x110)) && (iStack_1c != 0)) {
        iStack_14 = (&DAT_011e8cf0)[(param_1[0x18] & 0xffffU) * 2];
        iStack_10 = (&DAT_011e8cf4)[(param_1[0x18] & 0xffffU) * 2];
        if (iStack_10 == param_1[0x18]) {
          iVar4 = iStack_14;
        }
        else {
          iVar4 = 0;
        }
        fStack_c = *(float *)(iStack_1c + 0xb4) - *(float *)(iVar4 + 0xb4);
        fStack_8 = *(float *)(iStack_1c + 0xb8) - *(float *)(iVar4 + 0xb8);
        fStack_4 = *(float *)(iStack_1c + 0xbc) - *(float *)(iVar4 + 0xbc);
        if (fStack_c * fStack_c + fStack_8 * fStack_8 + fStack_4 * fStack_4 < 100.0) {
          bVar2 = true;
        }
      }
    }
    iVar7 = iVar7 + 1;
  } while (iVar7 < 4);
  if (((char)param_1[0xd4] != '\0') || (bVar2)) {
    if ((char)param_1[0x201] != '\0') {
      Vec_ResizeEhVector();
      iStack_14 = (&DAT_011e8cf0)[(param_1[7] & 0xffffU) * 2];
      iStack_10 = (&DAT_011e8cf4)[(param_1[7] & 0xffffU) * 2];
// ===== 0096ba50 FUN_0096ba50

/* AI guess (low): Orient_ComputeRelativeMatrix - Quaternion-style matrix math on pose vectors */

void FUN_0096ba50(int param_1,int param_2,int param_3,int param_4,float *param_5)

{
  undefined4 *puVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  int iVar10;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_9c;
  float local_98;
  float local_90;
  float local_88;
  float local_84;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_50;
  float local_4c;
  float local_48;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  if (DAT_01106a98 != '\0') {
    local_50 = param_5[3];
    local_48 = 1.0 / SQRT(local_50 * local_50 + param_5[4] * param_5[4] + param_5[5] * param_5[5]);
    local_50 = local_50 * local_48;
    local_4c = local_48 * param_5[4];
    iVar5 = *(int *)(param_1 + 0x260);
    local_48 = param_5[5] * local_48;
    param_2 = param_2 * 0x30;
    local_60 = *(float *)(iVar5 + 0xc + param_2);
    fVar2 = *(float *)(iVar5 + 0x10 + param_2);
    fVar3 = *(float *)(iVar5 + 0x14 + param_2);
    iVar5 = iVar5 + 0xc + param_2;
    local_58 = 1.0 / SQRT(local_60 * local_60 + fVar2 * fVar2 + fVar3 * fVar3);
    local_60 = local_60 * local_58;
    local_5c = *(float *)(iVar5 + 4) * local_58;
    local_58 = *(float *)(iVar5 + 8) * local_58;
    Quat_FromTwoVectors(&local_60,&local_50);
    fVar2 = local_6c * local_6c;
    fVar6 = local_68 * local_68;
    fVar7 = ((local_70 * local_70 + local_64 * local_64) - fVar2) - fVar6;
    fVar8 = (local_6c * local_70 - local_64 * local_68) * 2.0;
    local_88 = (local_64 * local_6c + local_68 * local_70) * 2.0;
    local_9c = (local_64 * local_68 + local_6c * local_70) * 2.0;
    fVar3 = local_64 * local_64 - local_70 * local_70;
// ===== 0096c5f0 FUN_0096c5f0

/* AI guess (low): Light_ComputeShadingTerms - Computes lighting terms from transforms and normals
    */

void FUN_0096c5f0(int param_1,int param_2,int param_3,int param_4,int param_5,float *param_6)

{
  undefined4 *puVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  int iVar10;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_9c;
  float local_98;
  float local_90;
  float local_88;
  float local_84;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_50;
  float local_4c;
  float local_48;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  if (DAT_01106a98 != '\0') {
    iVar5 = *(int *)(param_1 + 0x260);
    param_2 = param_2 * 0x30;
    fVar2 = *(float *)(param_2 + 0x10 + iVar5);
    fVar3 = *(float *)(param_2 + 0xc + iVar5);
    fVar4 = *(float *)(param_2 + 0x14 + iVar5);
    param_3 = param_3 * 0x30;
    iVar10 = param_3 + iVar5;
    local_60 = *(float *)(param_3 + 0xc + iVar5) * fVar2 + fVar3 * *(float *)(param_3 + iVar5) +
               *(float *)(iVar10 + 0x18) * fVar4;
    local_5c = *(float *)(iVar10 + 4) * fVar3 + *(float *)(iVar10 + 0x10) * fVar2 +
               *(float *)(iVar10 + 0x1c) * fVar4;
    fVar2 = *(float *)(iVar10 + 8) * fVar3 + *(float *)(iVar10 + 0x14) * fVar2 +
            *(float *)(iVar10 + 0x20) * fVar4;
    local_50 = param_6[3];
    local_48 = 1.0 / SQRT(local_50 * local_50 + param_6[4] * param_6[4] + param_6[5] * param_6[5]);
    local_50 = local_50 * local_48;
    local_4c = param_6[4] * local_48;
    local_48 = local_48 * param_6[5];
    local_58 = 1.0 / SQRT(local_60 * local_60 + local_5c * local_5c + fVar2 * fVar2);
    local_60 = local_58 * local_60;
    local_5c = local_58 * local_5c;
    local_58 = local_58 * fVar2;
// ===== 0096d240 FUN_0096d240

/* AI guess (low): Obj_CopyVec4FromHandle - resolves handle, copies four dwords to field */

void FUN_0096d240(void)

{
  uint uVar1;
  int in_ECX;
  int iVar2;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  uVar1 = *(uint *)(in_ECX + 0x3a4) & 0xffff;
  iVar2 = (&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0x3a4)) {
    iVar2 = 0;
  }
  Matrix3x3_ToQuaternion(*(int *)(in_ECX + 0x644) * 0x30 + *(int *)(iVar2 + 600));
  *(undefined4 *)(in_ECX + 0x690) = local_20;
  *(undefined4 *)(in_ECX + 0x694) = local_1c;
  *(undefined4 *)(in_ECX + 0x698) = local_18;
  *(undefined4 *)(in_ECX + 0x69c) = local_14;
  return;
}



// ===== 0096d3a0 FUN_0096d3a0

/* AI guess (low): Cam_UpdateFromTargetState - Camera update with float state, body cut */

void FUN_0096d3a0(char param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  char cVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  float *pfVar10;
  int in_ECX;
  bool bVar11;
  float local_114;
  float local_110;
  float local_10c;
  float local_108;
  float local_104;
  float *local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  int local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float *local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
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
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  undefined1 local_50 [76];
  
  if (((DAT_01106a94 == 1) && (iVar7 = FUN_007aba10(), iVar7 != 0)) &&
     (local_d8 = HandleTable_Lookup(), local_d8 != 0)) {
    if (param_1 == '\0') {
      iVar8 = Registry_GetSlotValueA();
      local_d4 = *(float *)(iVar8 + 0x50);
      iVar7 = *(int *)(in_ECX + 0x648);
      local_f0 = *(float *)(in_ECX + 0x6a0);
      local_ec = *(float *)(in_ECX + 0x6a4);
      local_e8 = *(float *)(in_ECX + 0x6a8);
      local_e4 = *(float *)(in_ECX + 0x6ac);
      local_cc = *(float *)(in_ECX + 0x6f4);
      local_114 = *(float *)(in_ECX + 0x6fc);
      local_c8 = DAT_01106aac;
      pfVar10 = (float *)(in_ECX + 0x680);
      local_c4 = (float *)(in_ECX + 0x6d0);
      local_f4 = (float *)(in_ECX + 0x6e0);
// ===== 0096e390 FUN_0096e390

/* AI guess (low): Class_ApplyRangeKernels - calls helper for two ranges when sizes positive */

void FUN_0096e390(void)

{
  uint uVar1;
  int in_ECX;
  undefined4 uVar2;
  
  uVar1 = *(uint *)(in_ECX + 0x3a4) & 0xffff;
  uVar2 = (&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0x3a4)) {
    uVar2 = 0;
  }
  if (((0 < *(int *)(in_ECX + 0x520)) && (0 < *(int *)(in_ECX + 0x518))) &&
     (0 < *(int *)(in_ECX + 0x51c))) {
    FUN_0096ba50(uVar2,*(int *)(in_ECX + 0x520),*(int *)(in_ECX + 0x518),*(int *)(in_ECX + 0x51c),
                 in_ECX + 0x540);
  }
  if (((0 < *(int *)(in_ECX + 0x534)) && (0 < *(int *)(in_ECX + 0x52c))) &&
     (0 < *(int *)(in_ECX + 0x530))) {
    FUN_0096ba50(uVar2,*(int *)(in_ECX + 0x534),*(int *)(in_ECX + 0x52c),*(int *)(in_ECX + 0x530),
                 in_ECX + 0x570);
  }
  return;
}



// ===== 0096e450 FUN_0096e450

/* AI guess (low): Render_DrawTwoRects - draws two rectangle groups when sizes positive */

void FUN_0096e450(void)

{
  uint uVar1;
  int in_ECX;
  undefined4 uVar2;
  
  uVar1 = *(uint *)(in_ECX + 0x3a4) & 0xffff;
  uVar2 = (&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0x3a4)) {
    uVar2 = 0;
  }
  if ((0 < *(int *)(in_ECX + 0x630)) && (0 < *(int *)(in_ECX + 0x634))) {
    FUN_0096c5f0(uVar2,*(undefined4 *)(in_ECX + 0x62c),*(undefined4 *)(in_ECX + 0x64c),
                 *(int *)(in_ECX + 0x630),*(int *)(in_ECX + 0x634),in_ECX + 0x5a0);
  }
  if ((0 < *(int *)(in_ECX + 0x638)) && (0 < *(int *)(in_ECX + 0x640))) {
    FUN_0096c5f0(uVar2,*(int *)(in_ECX + 0x638),*(undefined4 *)(in_ECX + 0x650),
                 *(undefined4 *)(in_ECX + 0x63c),*(int *)(in_ECX + 0x640),in_ECX + 0x5d0);
  }
  return;
}



// ===== 0096e510 FUN_0096e510

/* AI guess (low): Obj_NotifyIfEnabled - Returns unless flag 0x350 set, then notifies object */

void FUN_0096e510(undefined4 param_1)

{
  int *piVar1;
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x350) == '\0') {
    return;
  }
  FUN_00968600(param_1);
  FUN_0096e390();
  piVar1 = (int *)Handle_ResolveObject();
  piVar1[0x21] = piVar1[0x21] | 2;
                    /* WARNING: Could not recover jumptable at 0x0096e54c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar1 + 0x5c))();
  return;
}



// ===== 00970570 FUN_00970570

/* AI guess (low): Timer_AccumulateStates - Accumulates time over two state lists */

void FUN_00970570(undefined4 param_1,float param_2)

{
  uint *puVar1;
  int *piVar2;
  float fVar3;
  int *piVar4;
  char cVar5;
  int *in_ECX;
  uint uVar6;
  int iVar7;
  float10 fVar8;
  undefined4 uVar9;
  undefined1 local_18 [4];
  int *local_14;
  int *local_10;
  undefined1 local_c [4];
  int *local_8;
  int *local_4;
  
  puVar1 = (uint *)(in_ECX[0xd7] + in_ECX[0xd9] * 4);
  uVar6 = *puVar1 & 0xffff;
  if ((((&DAT_011e8cf4)[uVar6 * 2] == *puVar1) && ((&DAT_011e8cf0)[uVar6 * 2] != 0)) &&
     (cVar5 = FUN_008c1400(), cVar5 != '\0')) {
    Iter_InitFromListHead(local_18);
    do {
      if (local_14 == local_10) {
        fVar3 = (float)in_ECX[0x122] + param_2;
        in_ECX[0x122] = (int)fVar3;
        if ((fVar3 != 0.0) && (1.0 < fVar3)) {
          Anim_StateTransition(1);
        }
        goto LAB_009706e7;
      }
      uVar6 = local_14[4] & 0xffff;
      iVar7 = (&DAT_011e8cf0)[uVar6 * 2];
      if ((&DAT_011e8cf4)[uVar6 * 2] != local_14[4]) {
        iVar7 = 0;
      }
      if (*(char *)((int)local_14 + 0x15) == '\0') {
        piVar2 = (int *)local_14[2];
        if (*(char *)((int)piVar2 + 0x15) == '\0') {
          cVar5 = *(char *)(*piVar2 + 0x15);
          local_14 = piVar2;
          piVar2 = (int *)*piVar2;
          while (cVar5 == '\0') {
            cVar5 = *(char *)(*piVar2 + 0x15);
            local_14 = piVar2;
            piVar2 = (int *)*piVar2;
          }
        }
        else {
          cVar5 = *(char *)(local_14[1] + 0x15);
          piVar4 = (int *)local_14[1];
          piVar2 = local_14;
          while ((local_14 = piVar4, cVar5 == '\0' && (piVar2 == (int *)local_14[2]))) {
            cVar5 = *(char *)(local_14[1] + 0x15);
            piVar4 = (int *)local_14[1];
            piVar2 = local_14;
          }
        }
      }
    } while (*(int *)(iVar7 + 0x28) == 6);
  }
  in_ECX[0x122] = 0;
LAB_009706e7:
  puVar1 = (uint *)(in_ECX[0x1ff] + in_ECX[0xd9] * 4);
  uVar6 = *puVar1 & 0xffff;
  if ((((&DAT_011e8cf4)[uVar6 * 2] == *puVar1) && ((&DAT_011e8cf0)[uVar6 * 2] != 0)) &&
     (cVar5 = FUN_008c1400(), cVar5 != '\0')) {
    Iter_InitFromListHead(local_c);
    do {
      if (local_8 == local_4) {
        param_2 = param_2 + (float)in_ECX[0x123];
        in_ECX[0x123] = (int)param_2;
        if ((param_2 != 0.0) && (1.0 < param_2)) {
          Anim_StateTransition(1);
// ===== 00970dd0 FUN_00970dd0

/* WARNING: Removing unreachable block (ram,0x0097182f) */
/* WARNING: Removing unreachable block (ram,0x00971568) */
/* WARNING: Removing unreachable block (ram,0x009719b0) */
/* WARNING: Removing unreachable block (ram,0x009719be) */
/* WARNING: Removing unreachable block (ram,0x0097138e) */
/* AI guess (low): Class_ApplyStateTransition - large state update with optional transition helpers
    */

void FUN_00970dd0(undefined4 param_1,int param_2,int param_3)

{
  uint *puVar1;
  undefined4 *puVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int *piVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  int *piVar12;
  int iVar13;
  int in_ECX;
  byte bVar14;
  int local_6c;
  int local_68;
  int local_64;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e6b870;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  uVar4 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  local_6c = (&DAT_011e8cf0)[uVar4 * 2];
  if ((&DAT_011e8cf4)[uVar4 * 2] != *(int *)(in_ECX + 0x1c)) {
    local_6c = 0;
  }
  iVar13 = *(int *)(in_ECX + 0x364);
  local_68 = iVar13;
  if (param_2 == 0) {
    local_68 = 0;
  }
  if (param_3 == 0) {
    *(undefined4 *)(in_ECX + 0x364) = 0;
  }
  else {
    iVar9 = Table_LookupIdValue_5();
    *(undefined4 *)(in_ECX + 0x364) = *(undefined4 *)(iVar9 + 0x438);
  }
  if ((local_68 != 0) || (*(int *)(in_ECX + 0x364) != 0)) {
    Vec_ResizeTwoIndexArrays();
  }
  *(undefined1 *)(in_ECX + 0x848) = 0;
  *(undefined1 *)(in_ECX + 0x832) = 0;
  FUN_00961540();
  if (((param_3 != 0) && (*(char *)(in_ECX + 0x338) != '\0')) && (*(int *)(param_3 + 0x268) != 0)) {
    if (*(int *)(in_ECX + 0x7ec) < 2) {
      *(undefined4 *)(in_ECX + 0x7ec) = 2;
    }
    if (*(int *)(in_ECX + 0x7f4) < 2) {
      iVar9 = *(int *)(in_ECX + 0x7ec);
      iVar6 = *(int *)(in_ECX + 0x7e8);
      if (iVar9 != *(int *)(in_ECX + 0x7f4)) {
        if (iVar9 < 1) {
                    /* WARNING: Subroutine does not return */
          Mem_FreeOrRelease();
        }
        iVar5 = std::bad_alloc::ctor_dtor();
        if (*(int *)(in_ECX + 0x7f0) != 0) {
          iVar13 = *(int *)(in_ECX + 0x7f4);
          if (iVar6 < *(int *)(in_ECX + 0x7f4)) {
            iVar13 = iVar6;
          }
          while (iVar13 != 0) {
// ===== 009736b0 FUN_009736b0

/* AI guess (low): Input_QueryCursorState - reads global input state into output */

void FUN_009736b0(undefined4 *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 local_10;
  undefined8 local_c;
  undefined4 local_4;
  
  if ((DAT_0127904c & 1) == 0) {
    DAT_0127904c = DAT_0127904c | 1;
    DAT_01279040 = 0;
    DAT_01279044 = 0;
    DAT_01279048 = 0;
  }
  local_c = CONCAT44(DAT_01279044,DAT_01279040);
  local_4 = DAT_01279048;
  local_10 = 0;
  iVar2 = Class_GetSlotValue(&local_10);
  if (iVar2 != 0) {
    cVar1 = Tree_IsAncestorOf(DAT_01957a30);
    if (cVar1 != '\0') {
      iVar2 = Table_LookupIdValue_4();
      if (iVar2 != 0) {
        iVar2 = FUN_008f6910();
        if (iVar2 != 0) {
          Entity_GetPositionWithOffset(&local_c);
        }
      }
    }
  }
  *param_1 = (undefined4)local_c;
  param_1[1] = local_c._4_4_;
  param_1[2] = local_4;
  return;
}



// ===== 00973780 FUN_00973780

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Skin_ComputeWeightedSum - weighted sum over joint list with 25.0 scale */

void FUN_00973780(void)

{
  int iVar1;
  code *pcVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  int in_ECX;
  int iVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  float fVar13;
  float fVar14;
  float local_6c;
  int local_68;
  float local_64;
  float local_44;
  float local_40;
  float local_3c;
  
  iVar1 = *(int *)(in_ECX + 0x48);
  iVar10 = 0;
  if (0 < iVar1) {
    local_68 = 0;
    do {
      piVar11 = (int *)(*(int *)(in_ECX + 0x50) + local_68);
      *(int *)(*piVar11 * 0xf0 + 0xcc + *(int *)(in_ECX + 0x10c)) = iVar10;
      local_6c = 0.0;
      if ((DAT_01277a04 & 1) == 0) {
        DAT_01277a04 = DAT_01277a04 | 1;
        DAT_012779f8 = 0.0;
        DAT_012779fc = 0.0;
        DAT_01277a00 = 0.0;
      }
      iVar9 = 0;
      local_44 = DAT_012779f8;
      local_40 = DAT_012779fc;
      local_3c = DAT_01277a00;
      fVar14 = 0.0;
      if (0 < piVar11[2]) {
        iVar12 = 0;
        do {
          iVar7 = *(int *)(piVar11[4] + iVar12);
          iVar8 = piVar11[4] + iVar12;
          if (*(int *)(iVar7 + 0x150) == 1) {
            fVar13 = *(float *)(iVar8 + 8) * *(float *)(iVar8 + 4);
            fVar5 = (float)piVar11[0x17] * 25.0 * fVar13;
            fVar4 = 1.0 / SQRT(*(float *)(iVar7 + 0xa8) * *(float *)(iVar7 + 0xa8) +
                               *(float *)(iVar7 + 0xac) * *(float *)(iVar7 + 0xac) +
                               *(float *)(iVar7 + 0xb0) * *(float *)(iVar7 + 0xb0));
            fVar14 = fVar4 * *(float *)(iVar7 + 0xb0);
            fVar3 = fVar13 * *(float *)(iVar7 + 0xa8) * fVar4;
            fVar4 = *(float *)(iVar7 + 0xac) * fVar4 * fVar13;
LAB_009739c8:
            local_6c = fVar5 + local_6c;
            local_40 = fVar4 + local_40;
            local_44 = fVar3 + local_44;
            local_3c = fVar14 * fVar13 + local_3c;
          }
          else {
            if (*(int *)(iVar7 + 0x150) - 2U < 3) {
              fVar3 = (float)piVar11[0x14] - *(float *)(iVar7 + 0xb4);
              fVar4 = (float)piVar11[0x15] - *(float *)(iVar7 + 0xb8);
              fVar14 = (float)piVar11[0x16] - *(float *)(iVar7 + 0xbc);
              fVar6 = SQRT(fVar3 * fVar3 + fVar4 * fVar4 + fVar14 * fVar14);
              fVar13 = *(float *)(iVar8 + 8) * *(float *)(iVar8 + 4);
              fVar5 = fVar6 * fVar13;
              fVar6 = 1.0 / fVar6;
              fVar14 = fVar14 * fVar6;
              fVar3 = fVar6 * fVar3 * fVar13;
              fVar4 = fVar4 * fVar6 * fVar13;
// ===== 009743d0 FUN_009743d0

/* AI guess (low): Unk_TreeOrderedInsert - Tree ordered insert with pointer walks */

void FUN_009743d0(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 **ppuVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined4 *local_c;
  undefined4 *local_8 [2];
  
  iVar6 = (int)param_3 - param_1 >> 2;
  iVar10 = (int)param_2 - param_1 >> 2;
  iVar8 = iVar10;
  iVar5 = iVar6;
  while (iVar2 = iVar8, iVar2 != 0) {
    iVar8 = iVar5 % iVar2;
    iVar5 = iVar2;
  }
  if ((iVar5 < iVar6) && (0 < iVar5)) {
    puVar11 = (undefined4 *)(param_1 + iVar5 * 4);
    do {
      uVar1 = *puVar11;
      if (puVar11 + iVar10 == param_3) {
        puVar7 = &param_1;
      }
      else {
        param_2 = puVar11 + iVar10;
        puVar7 = &param_2;
      }
      puVar4 = (undefined4 *)*puVar7;
      puVar7 = puVar11;
      while (puVar3 = puVar4, puVar3 != puVar11) {
        *puVar7 = *puVar3;
        iVar8 = (int)param_3 - (int)puVar3 >> 2;
        if (iVar10 < iVar8) {
          local_c = puVar3 + iVar10;
          ppuVar9 = &local_c;
        }
        else {
          ppuVar9 = local_8;
          local_8[0] = (undefined4 *)(iVar10 * 4 + iVar8 * -4 + param_1);
        }
        puVar7 = puVar3;
        puVar4 = *ppuVar9;
      }
      iVar5 = iVar5 + -1;
      puVar11 = puVar11 + -1;
      *puVar7 = uVar1;
    } while (0 < iVar5);
  }
  return;
}




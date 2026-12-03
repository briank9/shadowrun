// ===== 0071f370 FUN_0071f370

/* AI guess (low): Getter_FlagByte - Returns flag from field */

uint FUN_0071f370(int param_1)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  
  uVar1 = *(ushort *)(param_1 + 4);
  uVar2 = (uint)uVar1;
  if (((uVar1 & 0x8000) == 0) && (uVar2 = uVar1 >> 0xd & 3, uVar2 == 1)) {
    uVar2 = *(uint *)(*(int *)(param_1 + 8) + 8) & 0xfff;
    if (uVar2 < 0x2c) {
      uVar3 = uVar2;
      if (((uVar2 == 0x2b) || (uVar2 == 3)) || (uVar2 == 0x12)) goto LAB_0071f3c3;
      bVar4 = uVar2 == 0x1e;
    }
    else {
      uVar3 = 0;
      if ((uVar2 == 0x81) || (uVar3 = 0, uVar2 == 0xb1)) goto LAB_0071f3c3;
      uVar2 = uVar2 - 0x15f;
      bVar4 = uVar2 == 0;
    }
    uVar3 = uVar2;
    if (bVar4) {
LAB_0071f3c3:
      return CONCAT31((int3)(uVar3 >> 8),1);
    }
  }
  return uVar2 & 0xffffff00;
}



// ===== 00720700 FUN_00720700

/* AI guess (low): Class_ApplyTwoStep - Two helper calls on table entries */

void FUN_00720700(int param_1,int param_2)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  int iVar4;
  int *piVar5;
  
  uVar2 = *(uint *)(param_1 + 0x314) & 0xffff;
  if (((&DAT_011e8cf4)[uVar2 * 2] == *(int *)(param_1 + 0x314)) && ((&DAT_011e8cf0)[uVar2 * 2] != 0)
     ) {
    if (*(int *)(in_ECX + 0x160) == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = *(int *)(in_ECX + 0x164) - *(int *)(in_ECX + 0x160) >> 2;
    }
    iVar3 = 0;
    if (0 < iVar4) {
      piVar5 = *(int **)(in_ECX + 0x160);
      while (*(int *)(*piVar5 + 0x10) != *(int *)(param_2 + 0x80)) {
        iVar3 = iVar3 + 1;
        piVar5 = piVar5 + 1;
        if (iVar4 <= iVar3) {
          return;
        }
      }
      cVar1 = FUN_00480840(param_1);
      if (cVar1 != '\0') {
        Pool_ReleaseNodeByKey(param_1);
        piVar5 = (int *)(*(int *)(*(int *)(in_ECX + 0x160) + iVar3 * 4) + 0x14);
        *piVar5 = *piVar5 + -1;
      }
    }
  }
  return;
}



// ===== 00720c70 FUN_00720c70

/* AI guess (low): Serialize_DispatchPairs - Chooses serializer variants by stream type */

void FUN_00720c70(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 local_8;
  undefined4 local_4;
  
  iVar1 = param_3;
  local_8 = 0;
  if (*(int *)(param_3 + 4) == 2) {
    BitReader_Read16(&local_8);
  }
  else {
    BitStream_Write16Bits(&local_8);
  }
  if (*(int *)(iVar1 + 4) == 2) {
    FUN_0065d930(&param_3);
  }
  else {
    thunk_FUN_0065d250(&param_3);
  }
  local_4 = 0;
  iVar1 = Table_GetEntryField4(local_8);
  if (iVar1 != 0) {
    std::bad_alloc::ctor_dtor(param_3);
  }
  return;
}



// ===== 00720d80 FUN_00720d80

/* AI guess (low): Obj_ReleaseFn - Releases via helper, fails on error */

void FUN_00720d80(void)

{
  int *piVar1;
  int iVar2;
  int in_ECX;
  
  piVar1 = *(int **)(in_ECX + 4);
  iVar2 = *piVar1;
  *piVar1 = (int)piVar1;
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  if (iVar2 != *(int *)(in_ECX + 4)) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(iVar2,DAT_011e86d8);
  }
  return;
}



// ===== 00722a20 FUN_00722a20

/* AI guess (low): Render_ResetTechniqueState - initializes float state, checks magic and tech
   strings */

void FUN_00722a20(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  wchar_t *pwVar4;
  undefined4 *puVar5;
  char local_43;
  char local_42;
  char local_41;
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
  undefined1 local_18 [12];
  undefined1 local_c [12];
  
  local_38 = 0;
  local_2c = 0;
  if ((DAT_01279ce8 & 1) == 0) {
    DAT_01279ce8 = DAT_01279ce8 | 1;
    DAT_01279cdc = 0x7f7fffff;
    DAT_01279ce0 = 0x7f7fffff;
    DAT_01279ce4 = 0x7f7fffff;
  }
  local_24 = DAT_01279cdc;
  local_20 = DAT_01279ce0;
  local_1c = DAT_01279ce4;
  local_34 = 0;
  local_43 = '\0';
  local_40 = 0xffffffff;
  local_3c = 0xffffffff;
  local_42 = '\0';
  local_41 = '\0';
  local_30 = 0xffffffff;
  if (*(int *)(param_3 + 4) == 2) {
    BitStream_ReadBool(&local_42);
  }
  else {
    Bitset_AppendBit(&local_42);
  }
  if (*(int *)(param_3 + 4) == 2) {
    BitStream_ReadBool(&local_43);
  }
  else {
    Bitset_AppendBit(&local_43);
  }
  if (local_43 == '\0') {
    puVar5 = &local_3c;
    pwVar4 = L"magic";
  }
  else {
    puVar5 = &local_40;
    pwVar4 = L"tech";
  }
  FUN_00881570(pwVar4,puVar5);
  BitStream_ReadBitsU16(&local_38,0x10);
  if (local_42 == '\0') {
    BitStream_ReadBitsU16(&local_2c,0x10);
  }
  else {
    if (*(int *)(param_3 + 4) == 2) {
      FUN_0067a370(local_c);
    }
    else {
      Obj_DestroyThreeSubobjects(local_c);
    }
    if (*(int *)(param_3 + 4) == 2) {
      FUN_0067a3d0(local_18);
// ===== 00723b50 FUN_00723b50

/* AI guess (low): Init_AllocAndZeroTail - Allocates object and zeroes trailing field */

void FUN_00723b50(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// ===== 00723b90 FUN_00723b90

/* AI guess (low): Class_InitAllocField - allocates field via helper and zeroes counter */

void FUN_00723b90(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// ===== 00723bb0 FUN_00723bb0

/* AI guess (low): Obj_DestroyAndFree2 - Destroys helper then frees */

void FUN_00723bb0(void)

{
  int in_ECX;
  
  List_ClearSentinel();
                    /* WARNING: Subroutine does not return */
  Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// ===== 00723cf0 FUN_00723cf0

/* AI guess (low): Wrap_Unk_004f7b00 - single call wrapper */

void FUN_00723cf0(void)

{
  Table_PruneInvalidNodes();
  return;
}



// ===== 00724520 FUN_00724520

/* AI guess (low): Obj_InitWithSentinel - allocates buffer, sets sentinel field to -1 */

void FUN_00724520(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0xffffffff;
  return;
}



// ===== 00724590 FUN_00724590

/* AI guess (low): Obj_InitIndexNeg1 - Sets two fields to zero and index to -1 */

void FUN_00724590(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0xffffffff;
  return;
}



// ===== 007245b0 FUN_007245b0

/* AI guess (low): Map_InsertAt - Tree insert of new node into container */

void FUN_007245b0(int param_1)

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



// ===== 00724600 FUN_00724600

/* AI guess (low): Init_ResetWithSentinelMinus1B - Zeroes fields, sets sentinel -1 at offset 0xC */

void FUN_00724600(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0xffffffff;
  return;
}



// ===== 00724880 FUN_00724880

/* AI guess (low): Obj_InitWithSentinel - zeroes fields, sets minus one sentinel */

void FUN_00724880(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0xffffffff;
  uVar1 = DAT_010f1e8c;
  *(undefined4 *)(in_ECX + 0x14) = 0;
  *(undefined4 *)(in_ECX + 0x10) = uVar1;
  return;
}



// ===== 00724b90 FUN_00724b90

/* AI guess (low): Session_HandlePlayerIdentifier - Creates player identifier object; truncated view
    */

int * FUN_00724b90(int *param_1,float *param_2,undefined4 *param_3,char param_4,undefined4 param_5)

{
  undefined4 *puVar1;
  char cVar2;
  undefined4 uVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int in_ECX;
  int *unaff_EDI;
  undefined1 *puVar7;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  int *piStack_bc;
  undefined1 auStack_b8 [3];
  char cStack_b5;
  int *local_b4;
  float fStack_b0;
  int *piStack_ac;
  float fStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  int *piStack_90;
  undefined1 auStack_8c [36];
  undefined4 uStack_68;
  undefined4 uStack_64;
  int *piStack_60;
  undefined1 auStack_5c [28];
  void *pvStack_40;
  undefined4 uStack_38;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 uStack_14;
  
  piVar5 = DAT_0127905c;
  uStack_14 = 0xffffffff;
  puStack_18 = &LAB_00e4f2f8;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  local_b4 = DAT_0127905c;
  if ((*(char *)(in_ECX + 0x10d) != '\0') && ((char)param_1[0x93] == '\0')) {
    cVar2 = (**(code **)(*param_1 + 0xf8))(DAT_01106d90 ^ (uint)(auStack_b8 + -0x18));
    if (cVar2 != '\0') {
      (**(code **)(*param_1 + 0xfc))(0);
      piStack_ac = (int *)std::bad_alloc::ctor_dtor(0x68);
      uStack_14 = 0;
      if (piStack_ac == (int *)0x0) {
        uVar3 = 0;
      }
      else {
        uVar3 = Adept::PlayerIdentifier::ctor_dtor(param_1,0);
      }
      uStack_14 = 0xffffffff;
      StateOfWorld_QueueApply(uVar3);
    }
    piVar4 = (int *)Handle_ResolveSelfC();
    piStack_ac = piVar4;
    if (param_4 == '\0') {
      if ((piVar4 != (int *)0x0) && (cVar2 = Tree_IsAncestorOf(DAT_019579e8), cVar2 != '\0')) {
        uVar3 = HandleTable_ResolveE();
        cVar2 = FUN_008dc7e0(uVar3);
        if ((cVar2 != '\0') && ((float)param_1[0x94] == 999.0)) {
          param_1[0x94] = piVar5[0xc];
          cVar2 = (**(code **)(*DAT_0127905c + 0x68))(0);
          if (cVar2 == '\0') {
            (**(code **)(*piVar4 + 0x54))();
          }
          (**(code **)(*piVar5 + 0x78))(param_1);
        }
      }
      if (0.0 < (float)param_1[0x94]) {
        ExceptionList = local_1c;
// ===== 007250a0 FUN_007250a0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Entities_ForEachUpdate - iterates entities calling vtable 0x68 check */

void FUN_007250a0(void)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  int in_ECX;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  piVar1 = DAT_0127905c;
  if ((*(char *)(in_ECX + 0x10d) != '\0') && (DAT_0127905c != (int *)0x0)) {
    Cache_ReclaimStaleNodes();
    iVar3 = Cache_FindNextEntry();
    while (iVar3 != 0) {
      Pool_ReleaseNodes();
      cVar2 = (**(code **)(*piVar1 + 0x68))(iVar3);
      if (cVar2 != '\0') {
        if ((_DAT_012779a0 & 1) == 0) {
          _DAT_012779a0 = _DAT_012779a0 | 1;
          DAT_01277994 = 0;
          DAT_01277998 = 0;
          DAT_0127799c = 0;
        }
        uStack_14 = 0x7f7fffff;
        uStack_10 = 0x7f7fffff;
        uStack_c = 0x7f7fffff;
        FUN_00724b90(iVar3,&uStack_14,&DAT_01277994,0,0);
      }
      iVar3 = Cache_FindNextEntry();
    }
  }
  return;
}



// ===== 00727950 FUN_00727950

/* AI guess (low): Class_CopyFieldOrZero - copies field from param or sets null */

void FUN_00727950(int param_1)

{
  undefined4 *in_ECX;
  
  if (param_1 == 0) {
    *in_ECX = 0;
    return;
  }
  *in_ECX = *(undefined4 *)(param_1 + 4);
  return;
}



// ===== 00727a90 FUN_00727a90

/* AI guess (low): Cam_ComputeFollowPosition - trig and normalize math for follow camera pose */

undefined4 FUN_00727a90(int *param_1,int param_2,int param_3)

{
  int *piVar1;
  char cVar2;
  uint uVar3;
  float *pfVar4;
  undefined4 uVar5;
  int iVar6;
  float10 fVar7;
  float fVar8;
  float fStack_c0;
  float fStack_bc;
  float fStack_b8;
  float fStack_b4;
  float fStack_b0;
  float fStack_ac;
  float fStack_a8;
  float fStack_a4;
  undefined8 local_98;
  int iStack_90;
  undefined4 uStack_88;
  int *local_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  
  uVar3 = *(uint *)(param_2 + 4) & 0xffff;
  iVar6 = (&DAT_011e8cf0)[uVar3 * 2];
  local_98 = (double)CONCAT44((&DAT_011e8cf4)[uVar3 * 2],iVar6);
  if (((((&DAT_011e8cf4)[uVar3 * 2] == *(int *)(param_2 + 4)) && (iVar6 != 0)) &&
      (piVar1 = *(int **)(iVar6 + 0xc), piVar1 != (int *)0x0)) &&
     (local_84 = piVar1, cVar2 = Tree_IsAncestorOf(DAT_019579e8), cVar2 != '\0')) {
    cVar2 = (**(code **)(*piVar1 + 0x5c))(1,*(undefined4 *)(*(int *)(param_1[0x58] + 0x18) + 0x21c))
    ;
    if (cVar2 != '\0') {
      *(float *)(param_2 + 0x70) = 1.0 - (float)piVar1[0x261] * 0.75;
      fStack_ac = *(float *)(param_2 + 0x50);
      fStack_a8 = *(float *)(param_2 + 0x54);
      fStack_a4 = *(float *)(param_2 + 0x58);
      fStack_c0 = -0.0 - *(float *)(param_2 + 0x30);
      fStack_bc = -0.0 - *(float *)(param_2 + 0x34);
      fStack_b8 = -0.0 - *(float *)(param_2 + 0x38);
      pfVar4 = (float *)Static_InitBoundsVector();
      fStack_c0 = fStack_c0 * 0.5 + *pfVar4 * 0.5;
      fStack_bc = fStack_bc * 0.5 + pfVar4[1] * 0.5;
      fVar8 = fStack_b8 * 0.5 + pfVar4[2] * 0.5;
      fStack_b8 = 1.0 / SQRT(fStack_bc * fStack_bc + fStack_c0 * fStack_c0 + fVar8 * fVar8);
      fStack_c0 = fStack_b8 * fStack_c0;
      fStack_bc = fStack_b8 * fStack_bc;
      fStack_b8 = fStack_b8 * fVar8;
      fStack_b0 = 2.6179938;
      fVar7 = (float10)_CIcos();
      fStack_b4 = (float)fVar7;
      if (fStack_b4 < fStack_bc) {
        local_98 = (double)CONCAT44(local_98._4_4_,
                                    1.0 / SQRT(fStack_b8 * fStack_b8 + fStack_c0 * fStack_c0));
        fVar7 = (float10)_CIsin();
        fStack_b0 = (float)fVar7;
        local_98 = (double)(fStack_b0 * (float)local_98);
        fStack_c0 = (float)((double)fStack_c0 * local_98);
        fVar8 = (float)((double)fStack_b8 * local_98);
        fStack_b8 = 1.0 / SQRT(fStack_b4 * fStack_b4 + fStack_c0 * fStack_c0 + fVar8 * fVar8);
        fStack_c0 = fStack_b8 * fStack_c0;
        fStack_bc = fStack_b8 * fStack_b4;
        fStack_b8 = fStack_b8 * fVar8;
      }
// ===== 0072a540 FUN_0072a540

/* AI guess (low): Ptr_CopyFromNodeField4 - copies pointer from node +4 or nulls it */

void FUN_0072a540(int param_1)

{
  undefined4 *in_ECX;
  
  if (param_1 == 0) {
    *in_ECX = 0;
    return;
  }
  *in_ECX = *(undefined4 *)(param_1 + 4);
  return;
}



// ===== 0072afe0 FUN_0072afe0

/* AI guess (low): Wrap_ForwardF4b00 - Single forwarding call to helper */

void FUN_0072afe0(void)

{
  Table_PruneInvalidNodes();
  return;
}



// ===== 0072b580 FUN_0072b580

/* AI guess (low): Timer_IterateAndUpdate - Iterates locked list applying scaled update */

void FUN_0072b580(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  float fVar3;
  undefined1 auStack_32 [30];
  void *local_14;
  undefined1 *puStack_10;
  undefined4 local_c;
  
  local_c = 0xffffffff;
  puStack_10 = &LAB_00e4f898;
  local_14 = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_32 + -0xe);
  ExceptionList = &local_14;
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x488));
  local_c = 0;
  List_RemoveMatchingEntries(uVar1);
  iVar2 = List_PruneAndGetFirst();
  while (iVar2 != 0) {
    Table_PruneInvalidNodes();
    uVar1 = *(uint *)(iVar2 + 0xe4) & 0xffff;
    if (((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(iVar2 + 0xe4)) && ((&DAT_011e8cf0)[uVar1 * 2] != 0))
    {
      fVar3 = *(float *)(iVar2 + 0x74);
      if (fVar3 <= 0.0001) {
        fVar3 = 1.0;
      }
      Anim_BlendPoseFrames(param_1,*(float *)(iVar2 + 0x78) / fVar3);
    }
    iVar2 = List_PruneAndGetFirst();
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x488));
  ExceptionList = local_14;
  return;
}



// ===== 0072c060 FUN_0072c060

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Unk_Leaf_0072c060 - Large leaf, no callees or strings */

void FUN_0072c060(void)

{
  _DAT_01278490 = 0;
  _DAT_01278090 = 0;
  _DAT_01277c90 = 0;
  _DAT_01278494 = 0;
  _DAT_01278094 = 0;
  _DAT_01277c94 = 0;
  _DAT_01278498 = 0;
  _DAT_01278098 = 0;
  _DAT_01277c98 = 0;
  _DAT_0127849c = 0;
  _DAT_0127809c = 0;
  _DAT_01277c9c = 0;
  _DAT_012784b0 = 0;
  _DAT_012780b0 = 0;
  _DAT_01277cb0 = 0;
  _DAT_012784b4 = 0;
  _DAT_012780b4 = 0;
  _DAT_01277cb4 = 0;
  _DAT_012784b8 = 0;
  _DAT_012780b8 = 0;
  _DAT_01277cb8 = 0;
  _DAT_012784bc = 0;
  _DAT_012780bc = 0;
  _DAT_01277cbc = 0;
  _DAT_012784c4 = 0;
  _DAT_012780c4 = 0;
  _DAT_01277cc4 = 0;
  _DAT_012784d8 = 0;
  _DAT_012780d8 = 0;
  _DAT_01277cd8 = 0;
  _DAT_012784dc = 0;
  _DAT_012780dc = 0;
  _DAT_01277cdc = 0;
  _DAT_012784c0 = 0;
  _DAT_012780c0 = 0;
  _DAT_01277cc0 = 0;
  _DAT_012784c8 = 0;
  _DAT_012780c8 = 0;
  _DAT_01277cc8 = 0;
  _DAT_012784cc = 0;
  _DAT_012780cc = 0;
  _DAT_01277ccc = 0;
  _DAT_012784d0 = 0;
  _DAT_012780d0 = 0;
  _DAT_01277cd0 = 0;
  _DAT_012784d4 = 0;
  _DAT_012780d4 = 0;
  _DAT_01277cd4 = 0;
  _DAT_01278500 = 0;
  _DAT_01278100 = 0;
  _DAT_01277d00 = 0;
  _DAT_01278504 = 0;
  _DAT_01278104 = 0;
  _DAT_01277d04 = 0;
  _DAT_01278508 = 0;
  _DAT_01278108 = 0;
  _DAT_01277d08 = 0;
  _DAT_0127850c = 0;
  _DAT_0127810c = 0;
  _DAT_01277d0c = 0;
  _DAT_01278514 = 0;
  _DAT_01278114 = 0;
  _DAT_01277d14 = 0;
  _DAT_01278518 = 0;
  _DAT_01278118 = 0;
  _DAT_01277d18 = 0;
  _DAT_0127851c = 0;
  _DAT_0127811c = 0;
  _DAT_01277d1c = 0;
  _DAT_01278520 = 0;
  _DAT_01278120 = 0;
  _DAT_01277d20 = 0;
  _DAT_01278524 = 0;
// ===== 0072c350 FUN_0072c350

/* AI guess (low): Vec_AccumulateSix - adds offsets across six-entry blocks */

void FUN_0072c350(int param_1)

{
  int in_ECX;
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = (int *)(param_1 + 0xc);
  piVar1 = (int *)(in_ECX + 4);
  iVar2 = 5;
  do {
    piVar1[-1] = piVar1[-1] + piVar3[-3];
    *piVar1 = *piVar1 + *(int *)((param_1 - in_ECX) + (int)piVar1);
    piVar1[1] = piVar1[1] + piVar3[-1];
    piVar1[2] = piVar1[2] + *piVar3;
    piVar1[3] = piVar1[3] + piVar3[1];
    piVar1[4] = piVar1[4] + piVar3[2];
    piVar1 = piVar1 + 6;
    piVar3 = piVar3 + 6;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}



// ===== 0072c980 FUN_0072c980

/* AI guess (low): Obj_ClearFieldIfEnabled - Calls check helper, clears field 0xb0c on subobject */

void FUN_0072c980(int param_1)

{
  char cVar1;
  int iVar2;
  
  cVar1 = thunk_FUN_00641a40(param_1 + 0x48);
  if (cVar1 != '\0') {
    iVar2 = Net_CastToGameClient(param_1 + 0x48);
    *(undefined4 *)(iVar2 + 0xb0c) = 0;
  }
  return;
}



// ===== 0072d130 FUN_0072d130

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): GameClient_UpdatePlayerTransforms - per-frame player sampling with audio render,
   body cut */

void FUN_0072d130(double param_1)

{
  int iVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  LONG LVar7;
  int iVar8;
  int in_ECX;
  void *_Src;
  undefined1 auStack_192 [2];
  int iStack_190;
  int iStack_188;
  int aiStack_184 [2];
  int iStack_17c;
  undefined4 uStack_178;
  undefined1 local_174 [120];
  undefined1 auStack_fc [120];
  undefined1 auStack_84 [120];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e4fa37;
  local_c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (uint)(auStack_192 + -0x12);
  ExceptionList = &local_c;
  w_memset(local_174,0,0x78,uVar3);
  bVar2 = 1.0 < param_1 - *(double *)(in_ECX + 0x1e0);
  if (bVar2) {
    *(double *)(in_ECX + 0x1e0) = param_1;
  }
  AK::SoundEngine::RenderAudio_dup();
  iVar1 = DAT_0193ec1c;
  uStack_4 = 0;
  WString_Assign(L"unknown");
  uStack_4._0_1_ = 1;
  if (DAT_0193e588 == 7) {
    _DAT_01943058 = _DAT_01943058 + 1;
    *(undefined1 *)(iVar1 + 0xab019) = 1;
    if (*(char *)(DAT_01279074 + 0x10d) == '\0') {
      w_memset(auStack_fc,0,0x78,uVar3);
      w_memset(auStack_84,0,0x78);
      iVar4 = FUN_00641a80();
      iVar1 = *(int *)(iVar4 + 0xbc);
      while (iVar1 != iVar4 + 0xc4) {
        iVar5 = __RTDynamicCast(*(undefined4 *)(iVar1 + 0xb8),0,
                                &Netlib::DyconetClient::RTTI_Type_Descriptor,
                                &PCNetwork::GameClient::RTTI_Type_Descriptor,0);
        iVar1 = *(int *)(iVar1 + 0xbc);
        if (*(char *)(iVar5 + 0x1b0) == '\0') {
          uStack_178 = 0;
          uStack_4 = CONCAT31(uStack_4._1_3_,4);
          iVar8 = Pool_FindActiveSlot(iVar5 + 0xe4);
          if (iVar8 != 0) {
            if (bVar2) {
              memmove((void *)(iVar5 + 0xb34),(void *)(iVar8 + 0x56c),0x78);
              w_memset((void *)(iVar8 + 0x56c),0,0x78);
            }
            FUN_0072c350((void *)(iVar5 + 0xb34));
          }
          uStack_4._0_1_ = 1;
        }
      }
    }
    else {
      iVar4 = FUN_00641a80();
      iVar1 = *(int *)(iVar4 + 0xbc);
      while (iVar1 != iVar4 + 0xc4) {
        iVar5 = __RTDynamicCast(*(undefined4 *)(iVar1 + 0xb8),0,
                                &Netlib::DyconetClient::RTTI_Type_Descriptor,
// ===== 0072dfe0 FUN_0072dfe0

/* AI guess (low): Sound_ProcessPendingVoice - Renders audio and flags pending voice when conditions
   met */

void FUN_0072dfe0(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e4fb38;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  AK::SoundEngine::RenderAudio_dup();
  uStack_4 = 0;
  if ((((DAT_0193e588 == 7) && (DAT_0193f658 != 0)) && (*(char *)(DAT_0193f658 + 0x1b1) != '\0')) &&
     ((*(uint *)(DAT_0193f658 + 0xb28) >> 2 & 1) != 0)) {
    iVar2 = FUN_0063d950();
    iVar1 = *(int *)(iVar2 + 0x54);
    do {
      if (iVar1 == iVar2 + 0x60) goto LAB_0072e0f4;
      iVar3 = __RTDynamicCast();
      iVar1 = *(int *)(iVar1 + 0x54);
    } while (((*(char *)(iVar3 + 0x1f1) != '\0') || (*(char *)(iVar3 + 0x1f0) != '\0')) ||
            ((*(int *)(iVar3 + 0x1d4) == -0x80000000 ||
             (iVar4 = Net_CastToGameClient(), (*(uint *)(iVar4 + 0xb28) >> 2 & 1) == 0))));
    *(undefined1 *)(iVar3 + 0x1f0) = 1;
    Network_CheckLockHoldTime();
    Netlib::Moniker::ctor_dtor(iVar3 + 0x58);
    Audio_RenderAndSendHiveRequest();
    AK::SoundEngine::RenderAudio_dup();
  }
LAB_0072e0f4:
  uStack_4 = 0xffffffff;
  Network_CheckLockHoldTime();
  ExceptionList = local_c;
  return;
}



// ===== 0072f160 FUN_0072f160

/* AI guess (low): Connect_RefreshField158 - reacquires handle from parameter error object */

void FUN_0072f160(void)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x158) & 0xffff;
  if (((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0x158)) || ((&DAT_011e8cf0)[uVar1 * 2] == 0))
  {
    iVar2 = Connect::ParamErrorBase::ctor_dtor
                      (*(undefined4 *)(in_ECX + 200),*(undefined4 *)(in_ECX + 0xcc));
    if (iVar2 != 0) {
      *(undefined4 *)(in_ECX + 0x158) = *(undefined4 *)(iVar2 + 4);
      return;
    }
    *(undefined4 *)(in_ECX + 0x158) = 0;
  }
  return;
}



// ===== 0072f2a0 FUN_0072f2a0

/* AI guess (low): Unk_Leaf_0072f2a0 - Small leaf, no callees or strings */

void FUN_0072f2a0(void)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x164) & 0xffff;
  if (((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0x164)) || ((&DAT_011e8cf0)[uVar1 * 2] == 0))
  {
    iVar2 = Connect::ParamErrorBase::ctor_dtor
                      (*(undefined4 *)(in_ECX + 0xe0),*(undefined4 *)(in_ECX + 0xe4));
    if (iVar2 != 0) {
      *(undefined4 *)(in_ECX + 0x164) = *(undefined4 *)(iVar2 + 4);
      return;
    }
    *(undefined4 *)(in_ECX + 0x164) = 0;
  }
  return;
}



// ===== 0072f570 FUN_0072f570

/* AI guess (low): Connect_ResolveParamError - resolves entry from param pair or zeroes */

void FUN_0072f570(void)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x178) & 0xffff;
  if (((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0x178)) || ((&DAT_011e8cf0)[uVar1 * 2] == 0))
  {
    iVar2 = Connect::ParamErrorBase::ctor_dtor
                      (*(undefined4 *)(in_ECX + 0x108),*(undefined4 *)(in_ECX + 0x10c));
    if (iVar2 != 0) {
      *(undefined4 *)(in_ECX + 0x178) = *(undefined4 *)(iVar2 + 4);
      return;
    }
    *(undefined4 *)(in_ECX + 0x178) = 0;
  }
  return;
}



// ===== 0072f600 FUN_0072f600

/* AI guess (low): Class_ResolveSlot17c - resolves slot via ParamErrorBase lookup */

void FUN_0072f600(void)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x17c) & 0xffff;
  if (((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0x17c)) || ((&DAT_011e8cf0)[uVar1 * 2] == 0))
  {
    iVar2 = Connect::ParamErrorBase::ctor_dtor
                      (*(undefined4 *)(in_ECX + 0x110),*(undefined4 *)(in_ECX + 0x114));
    if (iVar2 != 0) {
      *(undefined4 *)(in_ECX + 0x17c) = *(undefined4 *)(iVar2 + 4);
      return;
    }
    *(undefined4 *)(in_ECX + 0x17c) = 0;
  }
  return;
}



// ===== 0072f720 FUN_0072f720

/* AI guess (low): Connect_RefreshField184 - reacquires handle from parameter error object */

void FUN_0072f720(void)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x184) & 0xffff;
  if (((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0x184)) || ((&DAT_011e8cf0)[uVar1 * 2] == 0))
  {
    iVar2 = Connect::ParamErrorBase::ctor_dtor
                      (*(undefined4 *)(in_ECX + 0x120),*(undefined4 *)(in_ECX + 0x124));
    if (iVar2 != 0) {
      *(undefined4 *)(in_ECX + 0x184) = *(undefined4 *)(iVar2 + 4);
      return;
    }
    *(undefined4 *)(in_ECX + 0x184) = 0;
  }
  return;
}



// ===== 0072f840 FUN_0072f840

/* AI guess (low): Class_ResolveSlot18c - resolves slot via ParamErrorBase lookup */

void FUN_0072f840(void)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x18c) & 0xffff;
  if (((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0x18c)) || ((&DAT_011e8cf0)[uVar1 * 2] == 0))
  {
    iVar2 = Connect::ParamErrorBase::ctor_dtor
                      (*(undefined4 *)(in_ECX + 0x130),*(undefined4 *)(in_ECX + 0x134));
    if (iVar2 != 0) {
      *(undefined4 *)(in_ECX + 0x18c) = *(undefined4 *)(iVar2 + 4);
      return;
    }
    *(undefined4 *)(in_ECX + 0x18c) = 0;
  }
  return;
}



// ===== 0072f960 FUN_0072f960

/* AI guess (low): Handle_ResolveOrCreate_0072f960 - validates handle, creates via helper if missing
    */

void FUN_0072f960(void)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x194) & 0xffff;
  if (((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0x194)) || ((&DAT_011e8cf0)[uVar1 * 2] == 0))
  {
    iVar2 = Connect::ParamErrorBase::ctor_dtor
                      (*(undefined4 *)(in_ECX + 0x140),*(undefined4 *)(in_ECX + 0x144));
    if (iVar2 != 0) {
      *(undefined4 *)(in_ECX + 0x194) = *(undefined4 *)(iVar2 + 4);
      return;
    }
    *(undefined4 *)(in_ECX + 0x194) = 0;
  }
  return;
}



// ===== 0072fa80 FUN_0072fa80

/* AI guess (low): Class_CollectParamValues - finds entry and fills values via connection helper */

int FUN_0072fa80(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  int *piVar4;
  int iVar5;
  int iVar6;
  
  iVar2 = 0;
  iVar6 = 0;
  if (0 < *(int *)(in_ECX + 0x1b4)) {
    piVar4 = *(int **)(in_ECX + 0x1c4);
    while (*piVar4 != param_1) {
      iVar6 = iVar6 + 1;
      piVar4 = piVar4 + 1;
      if (*(int *)(in_ECX + 0x1b4) <= iVar6) {
        return iVar2;
      }
    }
    if (iVar6 != -1) {
      iVar2 = *(int *)(in_ECX + 0x1bc) + iVar6 * 8;
      iVar5 = 0;
      if (0 < *(int *)(iVar2 + 4)) {
        do {
          iVar3 = *(int *)(*(int *)(in_ECX + 0x1a4) + iVar6 * 8);
          iVar3 = Connect::ParamErrorBase::ctor_dtor
                            (*(undefined4 *)(iVar3 + iVar5 * 8),
                             *(undefined4 *)(iVar3 + 4 + iVar5 * 8));
          puVar1 = (undefined4 *)(*(int *)(*(int *)(in_ECX + 0x1bc) + iVar6 * 8) + iVar5 * 4);
          if (iVar3 == 0) {
            *puVar1 = 0;
          }
          else {
            *puVar1 = *(undefined4 *)(iVar3 + 4);
          }
          iVar5 = iVar5 + 1;
        } while (iVar5 < *(int *)(*(int *)(in_ECX + 0x1bc) + 4 + iVar6 * 8));
      }
    }
  }
  return iVar2;
}



// ===== 00731630 FUN_00731630

/* AI guess (low): Class_ReleaseResources - Calls vtable release slots on two members */

void FUN_00731630(void)

{
  int *in_ECX;
  
  if (in_ECX[1] != 0) {
    (**(code **)(*DAT_0127967c + 0x118))(in_ECX[1]);
    in_ECX[1] = 0;
  }
  if (*in_ECX != 0) {
    (**(code **)(*DAT_0127967c + 0x108))(*in_ECX);
    *in_ECX = 0;
  }
  return;
}



// ===== 00731870 FUN_00731870

/* AI guess (low): Obj_GetChildField0C - returns field from child object */

undefined4 FUN_00731870(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = 0;
  if (*(int *)(in_ECX + 0x24) != 0) {
    uVar1 = *(undefined4 *)(*(int *)(in_ECX + 0x24) + 0xc);
  }
  return uVar1;
}



// ===== 007319a0 FUN_007319a0

/* AI guess (low): Unk_Init_007319a0 - Vtable calls then forwards to release */

undefined4 FUN_007319a0(void)

{
  int iVar1;
  int *in_ECX;
  
  if (in_ECX[1] == 0) {
    iVar1 = (**(code **)(*DAT_0127967c + 0x114))(&DAT_00f473a8,in_ECX + 1);
    if (iVar1 < 0) goto LAB_007319c6;
  }
  if (*in_ECX == 0) {
    iVar1 = (**(code **)(*DAT_0127967c + 0x104))(0,&DAT_00f475b0);
    if (iVar1 < 0) {
LAB_007319c6:
      FUN_00731630();
      return 0;
    }
  }
  return 1;
}



// ===== 00731b30 FUN_00731b30

/* AI guess (low): Obj_InitBuffersAndCheck - initializes buffers and checks allocation results */

undefined4 FUN_00731b30(void)

{
  char cVar1;
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x6c) = 0;
  *(undefined4 *)(in_ECX + 0x74) = 0;
  *(undefined4 *)(in_ECX + 0x70) = 0;
  *(undefined4 *)(in_ECX + 0x78) = 0;
  cVar1 = std::bad_alloc::ctor_dtor
                    (*(undefined4 *)(in_ECX + 0x90),*(undefined4 *)(in_ECX + 0x94),0x32,0,
                     (undefined4 *)(in_ECX + 0x6c),0,0,in_ECX + 0x7c);
  if (((cVar1 == '\0') ||
      (cVar1 = std::bad_alloc::ctor_dtor
                         (*(undefined4 *)(in_ECX + 0x98),*(undefined4 *)(in_ECX + 0x9c),0x32,0,
                          (undefined4 *)(in_ECX + 0x70),0,0,in_ECX + 0x80), cVar1 == '\0')) ||
     (cVar1 = std::bad_alloc::ctor_dtor
                        (*(undefined4 *)(in_ECX + 0x98),*(undefined4 *)(in_ECX + 0x9c),0x32,0,
                         (undefined4 *)(in_ECX + 0x74),0,0,in_ECX + 0x84), cVar1 == '\0')) {
    return 0;
  }
  if ((*(int *)(in_ECX + 200) == 0) ||
     (cVar1 = std::bad_alloc::ctor_dtor
                        (*(undefined4 *)(in_ECX + 0x90),*(undefined4 *)(in_ECX + 0x94),0x32,0,
                         (undefined4 *)(in_ECX + 0x78),0,0,in_ECX + 0x88), cVar1 != '\0')) {
    return 1;
  }
  return 0;
}



// ===== 00731c20 FUN_00731c20

/* AI guess (low): Class_InitSlotArray - loops slots, validates sub-objects, calls check */

undefined4 FUN_00731c20(void)

{
  int iVar1;
  char cVar2;
  int in_ECX;
  undefined4 *puVar3;
  int iVar4;
  int local_8;
  
  iVar1 = *(int *)(in_ECX + 0x8c);
  local_8 = 0;
  if (0 < iVar1) {
    puVar3 = (undefined4 *)(in_ECX + 0x2c);
    iVar4 = in_ECX + 0xac;
    do {
      *puVar3 = 0;
      puVar3[2] = 0;
      puVar3[1] = 0;
      puVar3[3] = 0;
      if (((((*(int *)(iVar4 + -8) != 0) &&
            (cVar2 = std::bad_alloc::ctor_dtor
                               (*(undefined4 *)(in_ECX + 0x90),*(undefined4 *)(in_ECX + 0x94),0x32,2
                                ,puVar3,iVar4 + -4,iVar4,puVar3 + 4), cVar2 == '\0')) ||
           ((*(int *)(iVar4 + 4) != 0 &&
            (cVar2 = std::bad_alloc::ctor_dtor
                               (*(undefined4 *)(in_ECX + 0x98),*(undefined4 *)(in_ECX + 0x9c),0x32,2
                                ,puVar3 + 1,iVar4 + 8,iVar4 + 0xc,puVar3 + 5), cVar2 == '\0')))) ||
          ((*(int *)(iVar4 + 0x10) != 0 &&
           (cVar2 = std::bad_alloc::ctor_dtor
                              (*(undefined4 *)(in_ECX + 0x98),*(undefined4 *)(in_ECX + 0x9c),0x32,2,
                               puVar3 + 2,iVar4 + 0x14,iVar4 + 0x18,puVar3 + 6), cVar2 == '\0'))))
         || ((*(int *)(iVar4 + 0x1c) != 0 &&
             (cVar2 = std::bad_alloc::ctor_dtor
                                (*(undefined4 *)(in_ECX + 0x90),*(undefined4 *)(in_ECX + 0x94),0x32,
                                 2,puVar3 + 3,iVar4 + 0x20,iVar4 + 0x24,puVar3 + 7), cVar2 == '\0'))
            )) goto LAB_00731d50;
      local_8 = local_8 + 1;
      iVar4 = iVar4 + 0x30;
      puVar3 = puVar3 + 8;
    } while (local_8 < iVar1);
  }
  cVar2 = FUN_00731b30();
  if (cVar2 != '\0') {
    return 1;
  }
LAB_00731d50:
  Obj_ReleaseAllRefs();
  return 0;
}



// ===== 00731d90 FUN_00731d90

/* AI guess (low): Render_BindIndexedTextures - Binds three textures plus optional fourth */

void FUN_00731d90(void)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0xa0) * 0x20 + in_ECX;
  piVar2 = *(int **)(*(int *)(iVar1 + 0x2c) + 4);
  (**(code **)(*piVar2 + 0x54))(piVar2,0);
  piVar2 = *(int **)(*(int *)(iVar1 + 0x30) + 4);
  (**(code **)(*piVar2 + 0x54))(piVar2,0);
  piVar2 = *(int **)(*(int *)(iVar1 + 0x34) + 4);
  (**(code **)(*piVar2 + 0x54))(piVar2,0);
  piVar2 = *(int **)(DAT_0127967c + 4);
  (**(code **)(*piVar2 + 0x7c))
            (piVar2,*(undefined4 *)(*(int *)(iVar1 + 0x2c) + 4),
             *(undefined4 *)(*(int *)(in_ECX + 0x6c) + 4));
  (**(code **)(*piVar2 + 0x7c))
            (piVar2,*(undefined4 *)(*(int *)(iVar1 + 0x30) + 4),
             *(undefined4 *)(*(int *)(in_ECX + 0x70) + 4));
  (**(code **)(*piVar2 + 0x7c))
            (piVar2,*(undefined4 *)(*(int *)(iVar1 + 0x34) + 4),
             *(undefined4 *)(*(int *)(in_ECX + 0x74) + 4));
  if (*(int *)(iVar1 + 0x38) != 0) {
    piVar3 = *(int **)(*(int *)(iVar1 + 0x38) + 4);
    (**(code **)(*piVar3 + 0x54))(piVar3,0);
    (**(code **)(*piVar2 + 0x7c))
              (piVar2,*(undefined4 *)(*(int *)(iVar1 + 0x38) + 4),
               *(undefined4 *)(*(int *)(in_ECX + 0x78) + 4));
  }
  return;
}



// ===== 00731e50 FUN_00731e50

/* AI guess (low): Render_SubmitStateBatch - submits batch of state commands via vtable calls */

void FUN_00731e50(void)

{
  float fVar1;
  int iVar2;
  float fVar3;
  int *piVar4;
  undefined4 *in_ECX;
  int iVar5;
  float fVar6;
  int *piStack_6c;
  float fStack_68;
  float fStack_64;
  undefined *puStack_60;
  float fStack_5c;
  float fStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  int iStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  int iStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  piVar4 = DAT_0127967c;
  iVar5 = 0;
  do {
    uStack_2c = 2;
    uStack_30 = 5;
    uStack_38 = 0x731e71;
    iStack_34 = iVar5;
    (**(code **)(*piVar4 + 0xc0))();
    uStack_38 = 2;
    uStack_3c = 6;
    uStack_44 = 0x731e82;
    iStack_40 = iVar5;
    (**(code **)(*piVar4 + 0xc0))();
    uStack_44 = 3;
    uStack_48 = 1;
    uStack_50 = 0x731e93;
    iStack_4c = iVar5;
    (**(code **)(*piVar4 + 0xc0))();
    uStack_50 = 3;
    uStack_54 = 2;
    fStack_5c = 1.0572074e-38;
    fStack_58 = (float)iVar5;
    (**(code **)(*piVar4 + 0xc0))();
    fStack_5c = 4.2039e-45;
    puStack_60 = (undefined *)0x3;
    fStack_68 = 1.0572098e-38;
    fStack_64 = (float)iVar5;
    (**(code **)(*piVar4 + 0xc0))();
    iVar5 = iVar5 + 1;
  } while (iVar5 < 4);
  uStack_2c = *(undefined4 *)(in_ECX[0x1b] + 4);
  uStack_30 = 0;
  iStack_34 = 0x731ed2;
  (**(code **)(*piVar4 + 0xcc))();
  iStack_34 = *(undefined4 *)(in_ECX[0x1c] + 4);
  uStack_38 = 1;
  uStack_3c = 0x731ee7;
  (**(code **)(*piVar4 + 0xcc))();
  uStack_3c = *(undefined4 *)(in_ECX[0x1d] + 4);
  iStack_40 = 2;
  uStack_44 = 0x731efc;
  (**(code **)(*piVar4 + 0xcc))();
  uStack_44 = 0;
  uStack_48 = 7;
  iStack_4c = 0x731f0c;
  (**(code **)(*piVar4 + 0xb8))();
  iStack_4c = 0;
  uStack_50 = 0xe;
  uStack_54 = 0x731f1c;
// ===== 00732670 FUN_00732670

/* AI guess (low): Unk_ConvertU64 - Converts 64-bit value */

void FUN_00732670(uint param_1)

{
  undefined8 *in_ECX;
  
  *in_ECX = CONCAT44((float)(param_1 >> 8 & 0xff) * 0.003921569,
                     (float)(param_1 >> 0x10 & 0xff) * 0.003921569);
  in_ECX[1] = CONCAT44((float)(param_1 >> 0x18) * 0.003921569,(float)(param_1 & 0xff) * 0.003921569)
  ;
  return;
}



// ===== 00732700 FUN_00732700

/* AI guess (low): Layout_SetSlotPair - stores two values at computed slot offset */

void FUN_00732700(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int in_ECX;
  int aiStack_14 [5];
  
  aiStack_14[1] = 0;
  aiStack_14[2] = 1;
  aiStack_14[3] = 3;
  aiStack_14[4] = 6;
  if (param_1 <= param_2) {
    param_2 = 0;
  }
  iVar1 = (aiStack_14[param_1] + param_2) * 0x50;
  *(undefined4 *)(iVar1 + 0x40 + *(int *)(in_ECX + 0x10)) = param_3;
  *(undefined4 *)(iVar1 + 0x44 + *(int *)(in_ECX + 0x10)) = param_4;
  return;
}



// ===== 00732e60 FUN_00732e60

/* AI guess (low): Obj_InitDefaultTables - Initialises large default tables and object fields */

void FUN_00732e60(char param_1,int *param_2,int *param_3)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  LONG LVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int *in_ECX;
  uint uVar9;
  int iVar10;
  int iVar11;
  bool bVar12;
  float fVar13;
  char cVar14;
  undefined4 uVar15;
  uint uStack_148;
  int *piStack_144;
  int *piStack_140;
  int *piStack_13c;
  float fStack_138;
  int *piStack_134;
  float fStack_130;
  float fStack_12c;
  int *piStack_128;
  int *piStack_124;
  int *piStack_120;
  int *piVar16;
  int *piStack_108;
  int iStack_98;
  int iStack_94;
  int iStack_90;
  int iStack_8c;
  int iStack_88;
  int iStack_80;
  int iStack_6c;
  int aiStack_64 [17];
  void *pvStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 uStack_14;
  
  piVar16 = DAT_0127967c;
  uStack_14 = 0xffffffff;
  puStack_18 = &LAB_00e4fd9c;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  if (param_1 != '\0') {
    Display_SetResolutionAndMode();
    FUN_00561330();
    param_3 = DAT_010f2ab8;
    param_2 = DAT_010f2ab4;
  }
  iVar3 = (**(code **)(*(int *)piVar16[1] + 0xc))();
  if (iVar3 != 0) {
    ExceptionList = pvStack_20;
    return;
  }
  iVar3 = in_ECX[2];
  *(int **)(iVar3 + 0x68) = param_3;
  *(int **)(iVar3 + 100) = param_2;
  *(undefined1 *)(iVar3 + 0x30) = 1;
  *(undefined1 *)(iVar3 + 0x2c) = 1;
  *(undefined1 *)(iVar3 + 0x2d) = 0;
  *(undefined1 *)(iVar3 + 0x2e) = 0;
  aiStack_64[0] = 0x23;
  aiStack_64[7] = 0x23;
  *(undefined4 *)(iVar3 + 0x40) = 0;
  *(undefined4 *)(iVar3 + 0x44) = 0;
  *(undefined4 *)(iVar3 + 0x48) = 0;
  *(undefined4 *)(iVar3 + 0x4c) = 0;
  aiStack_64[0xd] = 0x4d;
  aiStack_64[0xf] = 0x4d;
  iStack_98 = 0;
// ===== 00734060 FUN_00734060

/* AI guess (low): Global_ReleaseObj1943530 - releases global object via vtable slot 0 */

void FUN_00734060(void)

{
  if (DAT_01943530 != (undefined4 *)0x0) {
    (**(code **)*DAT_01943530)(1);
  }
  DAT_01943530 = (undefined4 *)0x0;
  return;
}



// ===== 00734080 FUN_00734080

/* AI guess (low): Flag_CallIfSet - calls helper when global flag is set */

void FUN_00734080(void)

{
  if (DAT_011e6da8 == 0) {
    return;
  }
  FUN_0044f520();
  return;
}



// ===== 00734090 FUN_00734090

/* AI guess (low): Query_IsMainThreadReady - Returns whether state flag matches expected value */

uint FUN_00734090(void)

{
  uint in_EAX;
  
  if (((DAT_011e71d0 == 0) || (in_EAX = DAT_011b63d8, *(int *)(DAT_011b63d8 + 0x68) != DAT_011e71d0)
      ) || (*(int *)(DAT_011b63d8 + 100) != 0)) {
    return in_EAX & 0xffffff00;
  }
  return CONCAT31((int3)(DAT_011b63d8 >> 8),*(int *)(DAT_011b63d8 + 0x6c) == 0);
}



// ===== 007340c0 FUN_007340c0

/* AI guess (low): Net_IsSessionReady - Checks global session object state flags */

bool FUN_007340c0(void)

{
  char cVar1;
  
  if (DAT_011e5708 != (int *)0x0) {
    cVar1 = (**(code **)(*DAT_011e5708 + 0x60))();
    if ((cVar1 == '\0') && (*(int **)(DAT_011b63d8 + 0x68) == DAT_011e5708)) {
      return *(int *)(DAT_011b63d8 + 100) == 0;
    }
  }
  return false;
}



// ===== 007340f0 FUN_007340f0

/* AI guess (low): Unk_GetCurrentStateFlag - compares global state pointers, returns flag */

int FUN_007340f0(void)

{
  int iVar1;
  uint3 uVar2;
  
  iVar1 = *(int *)(DAT_011b63d8 + 0x68);
  uVar2 = (uint3)((uint)iVar1 >> 8);
  if ((iVar1 == 0) || (iVar1 == DAT_011e2300)) {
    return (uint)uVar2 << 8;
  }
  return CONCAT31(uVar2,iVar1 != DAT_011e6fc0);
}



// ===== 00734b70 FUN_00734b70

/* AI guess (low): Class_CheckLastChildFlag - calls virtual slot 0x5c on last child */

undefined4 FUN_00734b70(void)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int in_ECX;
  int *piVar4;
  
  iVar1 = *(int *)(in_ECX + 0x44);
  if ((iVar1 != 0) && (*(int *)(in_ECX + 0x48) - iVar1 >> 2 != 0)) {
    iVar3 = 0;
    if (iVar1 != 0) {
      iVar3 = *(int *)(in_ECX + 0x48) - iVar1 >> 2;
    }
    if (*(int *)(iVar1 + -4 + iVar3 * 4) != 0) {
      if ((iVar1 == 0) || (*(int *)(in_ECX + 0x48) - iVar1 >> 2 == 0)) {
        piVar4 = (int *)0x0;
      }
      else {
        if (iVar1 == 0) {
          iVar3 = 0;
        }
        else {
          iVar3 = *(int *)(in_ECX + 0x48) - iVar1 >> 2;
        }
        piVar4 = *(int **)(iVar1 + -4 + iVar3 * 4);
      }
      cVar2 = (**(code **)(*piVar4 + 0x5c))();
      if (cVar2 != '\0') {
        return 1;
      }
    }
  }
  return 0;
}



// ===== 00734be0 FUN_00734be0

/* AI guess (low): Class_IsLastEqualsGlobal - checks last vector element against global value */

undefined4 FUN_00734be0(void)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = *(int *)(in_ECX + 0x44);
  if ((iVar2 != 0) && (*(int *)(in_ECX + 0x48) - iVar2 >> 2 != 0)) {
    iVar1 = 0;
    if (iVar2 != 0) {
      iVar1 = *(int *)(in_ECX + 0x48) - iVar2 >> 2;
    }
    if (*(int *)(iVar2 + -4 + iVar1 * 4) != 0) {
      if ((iVar2 == 0) || (*(int *)(in_ECX + 0x48) - iVar2 >> 2 == 0)) {
        iVar2 = 0;
      }
      else {
        if (iVar2 == 0) {
          iVar1 = 0;
        }
        else {
          iVar1 = *(int *)(in_ECX + 0x48) - iVar2 >> 2;
        }
        iVar2 = *(int *)(iVar2 + -4 + iVar1 * 4);
      }
      if (iVar2 == DAT_011e71d0) {
        return 1;
      }
    }
  }
  return 0;
}



// ===== 00734c50 FUN_00734c50

/* AI guess (low): Obj_IsLastEntryCurrent - Checks last list entry equals global value */

undefined4 FUN_00734c50(void)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = *(int *)(in_ECX + 0x44);
  if ((iVar2 != 0) && (*(int *)(in_ECX + 0x48) - iVar2 >> 2 != 0)) {
    iVar1 = 0;
    if (iVar2 != 0) {
      iVar1 = *(int *)(in_ECX + 0x48) - iVar2 >> 2;
    }
    if (*(int *)(iVar2 + -4 + iVar1 * 4) != 0) {
      if ((iVar2 == 0) || (*(int *)(in_ECX + 0x48) - iVar2 >> 2 == 0)) {
        iVar2 = 0;
      }
      else {
        if (iVar2 == 0) {
          iVar1 = 0;
        }
        else {
          iVar1 = *(int *)(in_ECX + 0x48) - iVar2 >> 2;
        }
        iVar2 = *(int *)(iVar2 + -4 + iVar1 * 4);
      }
      if ((iVar2 == DAT_011e5708) && (*(int *)(DAT_011b63d8 + 0x68) == DAT_011e5708)) {
        return 1;
      }
    }
  }
  return 0;
}



// ===== 00734cc0 FUN_00734cc0

/* AI guess (low): Class_InvokeLastItem - gets last list item, vtable 0x54 call */

void FUN_00734cc0(void)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  int *piVar3;
  
  if ((*(int *)(in_ECX + 0x44) == 0) ||
     (*(int *)(in_ECX + 0x48) - *(int *)(in_ECX + 0x44) >> 2 == 0)) {
    Ctl_SetStateFlags(0,0);
    return;
  }
  iVar1 = *(int *)(DAT_0194352c + 0x44);
  if ((iVar1 == 0) || (*(int *)(DAT_0194352c + 0x48) - iVar1 >> 2 == 0)) {
    piVar3 = (int *)0x0;
  }
  else {
    iVar2 = 0;
    if (iVar1 != 0) {
      iVar2 = *(int *)(DAT_0194352c + 0x48) - iVar1 >> 2;
    }
    piVar3 = *(int **)(iVar1 + -4 + iVar2 * 4);
  }
  *(bool *)(DAT_011b63d8 + 0x5d) = (char)piVar3[9] != '\0';
  Ctl_SetStateFlags(1,0);
  (**(code **)(*piVar3 + 0x54))();
  SceneMgr_SetActiveView(piVar3,1,0);
  return;
}



// ===== 00734d50 FUN_00734d50

/* AI guess (low): Ui_NotifyIfCurrentMatches - Compares current list entry with global, forwards
   match to helper */

void FUN_00734d50(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  
  if (DAT_011e6fc0 != 0) {
    iVar1 = *(int *)(in_ECX + 0x44);
    if ((iVar1 == 0) || (*(int *)(in_ECX + 0x48) - iVar1 >> 2 == 0)) {
      iVar1 = 0;
    }
    else {
      iVar2 = 0;
      if (iVar1 != 0) {
        iVar2 = *(int *)(in_ECX + 0x48) - iVar1 >> 2;
      }
      iVar1 = *(int *)(iVar1 + -4 + iVar2 * 4);
    }
    if (iVar1 == DAT_011e6fc0) {
      Widget_SetPressState(param_1);
    }
  }
  return;
}



// ===== 00736100 FUN_00736100

/* AI guess (low): Vec_GetEndPtr - Returns end pointer after size check */

void FUN_00736100(int *param_1,int param_2,undefined4 param_3)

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
  Vec_InsertAt2(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 4;
  return;
}



// ===== 007362c0 FUN_007362c0

/* AI guess (low): Class_SetDirtyAndNotify - Sets dirty flag, calls virtual or helper, then refresh
   helper */

void FUN_007362c0(char param_1)

{
  DAT_011e6fc4 = 1;
  if (param_1 == '\0') {
    if (DAT_011e6fc0 != (int *)0x0) {
      (**(code **)(*DAT_011e6fc0 + 0x58))();
      return;
    }
  }
  else if (DAT_011e6fc0 != (int *)0x0) goto LAB_0073630c;
  Shell_TransitionToScreen2(*(undefined4 *)(DAT_01279fd8 + 0x2d0),4,1);
LAB_0073630c:
  Queue_PushAndFlush(DAT_011e6fc0);
  return;
}



// ===== 007363f0 FUN_007363f0

/* AI guess (low): UI_OnSelectionChanged - Selection state handler with notify calls */

void FUN_007363f0(undefined4 param_1)

{
  int *piVar1;
  undefined4 uVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int in_ECX;
  
  uVar2 = param_1;
  DAT_011e6dac = 1;
  iVar4 = Class_GetSlotValue(&param_1);
  if (iVar4 != 0) {
    Handle_ResolveSlotE();
    piVar1 = DAT_0127905c;
    iVar4 = *(int *)(in_ECX + 0x44);
    if ((iVar4 != 0) && (*(int *)(in_ECX + 0x48) - iVar4 >> 2 != 0)) {
      iVar5 = 0;
      if (iVar4 != 0) {
        iVar5 = *(int *)(in_ECX + 0x48) - iVar4 >> 2;
      }
      if (*(int *)(iVar4 + -4 + iVar5 * 4) != 0) {
        if ((iVar4 == 0) || (*(int *)(in_ECX + 0x48) - iVar4 >> 2 == 0)) {
          piVar6 = (int *)0x0;
        }
        else {
          iVar5 = 0;
          if (iVar4 != 0) {
            iVar5 = *(int *)(in_ECX + 0x48) - iVar4 >> 2;
          }
          piVar6 = *(int **)(iVar4 + -4 + iVar5 * 4);
        }
        if (piVar6 == DAT_011e71d0) {
          if (DAT_011e71d0 == (int *)0x0) {
            return;
          }
          Obj_ReleaseChildHandles();
          cVar3 = Tree_IsAncestorOf(DAT_01959e1c);
          if (cVar3 != '\0') {
            (**(code **)(*piVar1 + 0x228))();
          }
          (**(code **)(*DAT_011e71d0 + 0x58))();
          return;
        }
      }
    }
    if (((char)DAT_0127905c[0xe3] == '\0') && (*(char *)((int)DAT_0127905c + 0x38d) == '\0')) {
      cVar3 = Tree_IsAncestorOf(DAT_01959e1c);
      if (cVar3 != '\0') {
        (**(code **)(*piVar1 + 0x224))();
      }
      Ui_LoadShellAndTransition(uVar2,4,1);
      Vec_RemoveAllMatches(DAT_011e71d0);
    }
  }
  return;
}



// ===== 00736820 FUN_00736820

/* AI guess (low): Obj_ShutdownSlots - Calls vtable release on four slots, then clears them */

void FUN_00736820(void)

{
  int *piVar1;
  int in_ECX;
  int iVar2;
  
  (**(code **)(**(int **)(in_ECX + 0x10) + 0x1c))();
  if (DAT_01959e8c != (int *)0x0) {
    (**(code **)(*DAT_01959e8c + 0x1c))();
  }
  iVar2 = 0;
  do {
    piVar1 = *(int **)(in_ECX + iVar2 * 4);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x1c))();
      *(undefined4 *)(in_ECX + iVar2 * 4) = 0;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 4);
  return;
}



// ===== 00736b60 FUN_00736b60

/* AI guess (low): Table_RemapKeyBinding - remaps matching entries in array based on flag */

void FUN_00736b60(int param_1)

{
  char cVar1;
  int iVar2;
  
  cVar1 = *(char *)(param_1 + 0x3a);
  iVar2 = 0;
  if (0 < *(int *)(param_1 + 0xa8)) {
    do {
      if (*(int *)(*(int *)(param_1 + 0xa4) + 4 + iVar2 * 8) ==
          (-(uint)(cVar1 != '\0') & 0x31) + 0x1a) {
        *(uint *)(*(int *)(param_1 + 0xa4) + 4 + iVar2 * 8) =
             (-(uint)(cVar1 != '\0') & 0xffffffcf) + 0x4b;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(param_1 + 0xa8));
  }
  return;
}



// ===== 00736c30 FUN_00736c30

/* AI guess (low): Net_InitSessionEntry - Allocates entry, copies ids and resets flags */

int FUN_00736c30(int *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  LONG LVar4;
  undefined4 *puVar5;
  
  iVar3 = Netlib_CreateUserIdentifier(4);
  if (*(int *)(iVar3 + 0x14) != 0) {
    LVar4 = InterlockedDecrement((LONG *)(*(int *)(iVar3 + 0x14) + -4));
    if (LVar4 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(*(int *)(iVar3 + 0x14) + -4,DAT_011e86d8);
    }
  }
  iVar1 = *param_1;
  *(int *)(iVar3 + 0x14) = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + -4));
  }
  if (param_2 == 0) {
    puVar5 = (undefined4 *)0x0;
  }
  else {
    puVar5 = (undefined4 *)(param_2 + 0x48);
  }
  *(undefined4 *)(iVar3 + 0x98) = *puVar5;
  uVar2 = puVar5[1];
  *(undefined1 *)(iVar3 + 0x54) = 0;
  *(undefined4 *)(iVar3 + 0x9c) = uVar2;
  *(undefined1 *)(iVar3 + 0xa1) = 0;
  *(undefined1 *)(iVar3 + 0xa0) = 0;
  *(undefined1 *)(iVar3 + 0xa2) = 0;
  return iVar3;
}



// ===== 00736ec0 FUN_00736ec0

/* AI guess (low): Obj_SetFieldIfChanged - updates field and marks dirty when changed */

void FUN_00736ec0(int *param_1,int param_2)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + *param_1 * 4);
  if (*(int *)(iVar1 + 0x20) != param_2) {
    *(int *)(iVar1 + 0x20) = param_2;
    *(undefined1 *)(iVar1 + 0xa1) = 1;
    Node_ApplyTransformAndUpdate(param_1);
  }
  return;
}



// ===== 007372c0 FUN_007372c0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Video_QueryAdapterSettings - queries adapter settings through ordinal imports */

void FUN_007372c0(int param_1)

{
  char cVar1;
  int iVar2;
  undefined *puVar3;
  undefined *puVar4;
  uint unaff_retaddr;
  char *pcStack_88;
  int iStack_80;
  undefined4 uStack_7c;
  undefined4 local_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  uint uStack_1c;
  int iStack_18;
  void *pvStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e4ffa2;
  local_c = ExceptionList;
  uStack_7c = DAT_01106d90 ^ (int)register0x00000010 - 0x78U;
  ExceptionList = &local_c;
  iStack_80 = param_1;
  iVar2 = Ordinal_5262();
  if (iVar2 == 0) {
    ExceptionList = pvStack_10;
    return;
  }
  puVar3 = (undefined *)0x0;
  if (DAT_01953dc8 == '\0') {
    pcStack_88 = (char *)0x0;
    _DAT_01953da8 = 0;
    _DAT_01953db0 = 0;
    _DAT_01953dc0 = 0;
    _DAT_01953db8 = (ulonglong)unaff_retaddr << 0x20;
    local_64 = 0x10040002;
    uStack_60 = 0x10040018;
    uStack_5c = 0x10040015;
    uStack_58 = 0x10040024;
    uStack_54 = 0x1004000d;
    uStack_50 = 0x1004000e;
    uStack_4c = 0x1004000c;
    Ordinal_5331(0,unaff_retaddr,7,&local_64,&DAT_01953dc4);
    if ((DAT_01953dc4 < 0x10001) &&
       (iVar2 = Ordinal_5331(0,uStack_1c,7,&iStack_80,&DAT_01953dc4,&DAT_01943da8,0), iVar2 == 0)) {
      do {
        iVar2 = DAT_01943dac + (int)puVar3 * 0x28;
        switch(puVar3) {
        case (undefined *)0x0:
          if (*(char *)(iVar2 + 0x18) == '\x01') {
            if (*(int *)(iVar2 + 0x20) == 0) {
              *(undefined4 *)(iStack_18 + 0x18) = 1;
              *(undefined4 *)(iStack_18 + 0x20) = 1;
              *(undefined4 *)(iStack_18 + 0x28) = 1;
            }
            else {
              *(undefined4 *)(iStack_18 + 0x18) = 0;
              *(undefined4 *)(iStack_18 + 0x20) = 0;
              *(undefined4 *)(iStack_18 + 0x28) = 0;
            }
          }
          break;
        case (undefined *)0x1:
          if (*(char *)(iVar2 + 0x18) == '\x01') {
            iVar2 = *(int *)(iVar2 + 0x20);
            if (iVar2 == 0) {
              *(undefined4 *)(iStack_18 + 0x3c) = 2;
              *(undefined4 *)(iStack_18 + 0x40) = 2;
// ===== 00737c60 FUN_00737c60

/* AI guess (low): Lookup_SetField48 - looks up object and sets field at +0x48 */

void FUN_00737c60(undefined4 param_1,int param_2)

{
  int iVar1;
  
  iVar1 = Cache_GetOrCreateEntry(param_1);
  if (*(int *)(iVar1 + 0x48) != param_2) {
    *(int *)(iVar1 + 0x48) = param_2;
    *(undefined1 *)(iVar1 + 0xa1) = 1;
    Node_ApplyTransformAndUpdate(param_1);
  }
  return;
}



// ===== 00737c90 FUN_00737c90

/* AI guess (low): Unk_UpdateNodeState - Updates node via two helpers */

void FUN_00737c90(undefined4 param_1,int param_2)

{
  int iVar1;
  
  iVar1 = Cache_GetOrCreateEntry(param_1);
  if (*(int *)(iVar1 + 0x18) != param_2) {
    *(int *)(iVar1 + 0x18) = param_2;
    *(undefined1 *)(iVar1 + 0xa1) = 1;
    Node_ApplyTransformAndUpdate(param_1);
  }
  return;
}



// ===== 00738160 FUN_00738160

/* AI guess (low): Array_AssignAndMarkDirty - copies pair array and marks dirty */

void FUN_00738160(int *param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int in_ECX;
  int *piVar6;
  
  iVar1 = *(int *)(in_ECX + *param_1 * 4);
  piVar6 = (int *)(iVar1 + 0xac);
  if (piVar6 != param_2) {
    uVar2 = param_2[1];
    if ((int)uVar2 < 1) {
      if (*piVar6 != 0) {
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(*piVar6,DAT_011e86d8);
      }
    }
    else {
      iVar3 = *param_2;
      if (uVar2 != *(uint *)(iVar1 + 0xb0)) {
        if (*piVar6 != 0) {
                    /* WARNING: Subroutine does not return */
          Mem_FreeOrRelease(*piVar6,DAT_011e86d8);
        }
        *(uint *)(iVar1 + 0xb0) = uVar2;
        iVar5 = std::bad_alloc::ctor_dtor
                          (-(uint)((int)((ulonglong)uVar2 * 8 >> 0x20) != 0) |
                           (uint)((ulonglong)uVar2 * 8),&DAT_011e86e0);
        *piVar6 = iVar5;
      }
      iVar5 = 0;
      if (0 < *(int *)(iVar1 + 0xb0)) {
        do {
          iVar4 = *piVar6;
          *(undefined4 *)(iVar4 + iVar5 * 8) = *(undefined4 *)(iVar3 + iVar5 * 8);
          *(undefined4 *)(iVar4 + 4 + iVar5 * 8) = *(undefined4 *)(iVar3 + 4 + iVar5 * 8);
          iVar5 = iVar5 + 1;
        } while (iVar5 < *(int *)(iVar1 + 0xb0));
      }
    }
  }
  *(undefined1 *)(iVar1 + 0xa1) = 1;
  Node_ApplyTransformAndUpdate(param_1);
  return;
}



// ===== 00738570 FUN_00738570

/* AI guess (low): Config_CopyWithDefaults - Copies config fields from parameter, default values;
   truncated */

void FUN_00738570(int param_1,uint param_2)

{
  undefined4 **ppuVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined1 auStackY_ec [128];
  undefined1 local_4f;
  undefined1 local_4e;
  undefined1 local_4d;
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
  undefined4 *local_1c;
  uint local_18;
  undefined4 *local_14;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  iVar5 = param_2;
  puStack_8 = &LAB_00e500c0;
  local_c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (uint)(auStackY_ec + 0x8c);
  ExceptionList = &local_c;
  uVar10 = 1;
  uVar8 = 1;
  uVar9 = 0;
  uVar6 = 0;
  local_4c = 1;
  local_48 = 0;
  local_44 = 1;
  local_40 = 0;
  local_4f = 1;
  local_4e = 0;
  local_1c = (undefined4 *)0x0;
  local_18 = 0;
  local_14 = (undefined4 *)0x0;
  local_10 = 0;
  local_3c = 2;
  local_38 = 2;
  local_4 = 1;
  local_2c = 0;
  local_28 = 0;
  local_34 = 0x32;
  local_30 = 0x32;
  local_4d = 1;
  if (param_2 != 0) {
    uVar6 = *(undefined4 *)(param_2 + 0x24);
    local_4c = *(undefined4 *)(param_2 + 0x28);
    local_48 = *(undefined4 *)(param_2 + 0x2c);
    uVar10 = *(undefined4 *)(param_2 + 0x18);
    uVar9 = *(undefined4 *)(param_2 + 0x1c);
    uVar8 = *(undefined4 *)(param_2 + 0x20);
    local_44 = *(undefined4 *)(param_2 + 0x30);
    local_3c = *(undefined4 *)(param_2 + 0x3c);
    local_40 = *(undefined4 *)(param_2 + 0x34);
    local_30 = *(undefined4 *)(param_2 + 0x48);
    local_4f = *(undefined1 *)(param_2 + 0x38);
    local_38 = *(undefined4 *)(param_2 + 0x40);
    local_34 = *(undefined4 *)(param_2 + 0x44);
// ===== 00738ec0 FUN_00738ec0

/* AI guess (low): Table_AddEntries800A - Adds two command ids to table */

void FUN_00738ec0(void)

{
  int in_ECX;
  
  *(undefined2 *)(in_ECX + 0x98) = 0;
  *(undefined4 *)(in_ECX + 0x9c) = 0x800a;
  *(undefined4 *)(in_ECX + 0xa0 + (uint)*(ushort *)(in_ECX + 0x98) * 8) = 1;
  *(short *)(in_ECX + 0x98) = *(short *)(in_ECX + 0x98) + 1;
  *(undefined4 *)(in_ECX + 0x9c + (uint)*(ushort *)(in_ECX + 0x98) * 8) = 0x800b;
  *(undefined4 *)(in_ECX + 0xa0 + (uint)*(ushort *)(in_ECX + 0x98) * 8) = 0;
  *(short *)(in_ECX + 0x98) = *(short *)(in_ECX + 0x98) + 1;
  return;
}



// ===== 00739150 FUN_00739150

/* AI guess (low): Get_FieldIfNonNull - returns field of pointed object, or zero if null */

undefined4 FUN_00739150(void)

{
  char *in_ECX;
  
  if (*in_ECX == '\0') {
    return 0;
  }
  return *(undefined4 *)(*(int *)(in_ECX + 4) + 0x98);
}



// ===== 00739170 FUN_00739170

/* AI guess (low): Stub_ReturnZero_00739170 - Returns zero, no callees */

undefined4 FUN_00739170(void)

{
  char *in_ECX;
  
  if (*in_ECX == '\0') {
    return 0;
  }
  return *(undefined4 *)(*(int *)(in_ECX + 4) + 0x9c);
}



// ===== 00739190 FUN_00739190

/* AI guess (low): Getter_Field0xA0 - Returns field at offset 0xA0 */

undefined4 FUN_00739190(void)

{
  char *in_ECX;
  
  if (*in_ECX == '\0') {
    return 0;
  }
  return *(undefined4 *)(*(int *)(in_ECX + 4) + 0xa0);
}



// ===== 007392b0 FUN_007392b0

/* AI guess (low): Obj_CallVtbl8IfIdle - Calls vtable slot 8 when flag byte is clear */

void FUN_007392b0(void)

{
  int in_ECX;
  
  if ((char)(*(int **)(in_ECX + 4))[0x25] == '\0') {
                    /* WARNING: Could not recover jumptable at 0x007392c3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(int **)(in_ECX + 4) + 8))();
    return;
  }
  return;
}



// ===== 0073b8b0 FUN_0073b8b0

/* AI guess (low): Check_ElemCountGt3 - Returns whether element count exceeds three */

bool FUN_0073b8b0(undefined4 param_1)

{
  uint *puVar1;
  
  puVar1 = (uint *)Audio_FindSlotForObject(&param_1,param_1);
  return 3 < *puVar1;
}



// ===== 0073e930 FUN_0073e930

/* AI guess (low): Obj_ScalarDeleteWrap - calls cleanup then optional scalar delete */

void FUN_0073e930(byte param_1)

{
  undefined4 in_ECX;
  
  Queue_DestroyAndDrain();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 0073eb30 FUN_0073eb30

/* AI guess (low): Locked_ProcessValue - Under critical section, calls processing helper */

void FUN_0073eb30(undefined1 param_1)

{
  LPCRITICAL_SECTION in_ECX;
  
  EnterCriticalSection(in_ECX);
  ChunkArray_Push4(&param_1);
  LeaveCriticalSection(in_ECX);
  return;
}



// ===== 0073fe50 FUN_0073fe50

/* AI guess (low): Wrap_CallByModeFlag20 - forwards to one of two helpers with flag 0x20 */

void FUN_0073fe50(undefined4 param_1)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 2) {
    BitStream_ReadBitsChecked(param_1,0x20);
    return;
  }
  Bitstream_WriteBits(param_1,0x20);
  return;
}



// ===== 0073fe80 FUN_0073fe80

/* AI guess (low): Obj_ForwardByState - forwards argument to one of two helpers by state */

void FUN_0073fe80(undefined4 param_1)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 2) {
    BitStream_ReadBitsChecked(param_1,0x20);
    return;
  }
  Bitstream_WriteBits(param_1,0x20);
  return;
}



// ===== 0073feb0 FUN_0073feb0

/* AI guess (low): Wrap_SendCode3Variant - Sends code 3 via one of two helpers */

void FUN_0073feb0(undefined4 param_1)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 2) {
    BitStream_ReadBitsChecked(param_1,3);
    return;
  }
  Bitstream_WriteBits(param_1,3);
  return;
}



// ===== 0073fee0 FUN_0073fee0

/* AI guess (low): Wrap_DispatchType3 - Dispatches type 3 message based on mode field */

void FUN_0073fee0(undefined4 param_1)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 2) {
    BitStream_ReadBitsChecked(param_1,3);
    return;
  }
  Bitstream_WriteBits(param_1,3);
  return;
}



// ===== 0073ff10 FUN_0073ff10

/* AI guess (low): Serialize_EntryCountAndFields - writes count then per-entry fields via helpers */

void FUN_0073ff10(undefined4 param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  piVar1 = param_2;
  param_2 = (int *)CONCAT31(param_2._1_3_,(char)param_2[1]);
  BitWriter_WriteByte(&param_2);
  iVar3 = 0;
  if ((char)param_2 != '\0') {
    iVar2 = 0;
    do {
      Math_ShiftU64Pair(*piVar1 + iVar2);
      FUN_0067bf50(iVar2 + 8 + *piVar1);
      iVar3 = iVar3 + 1;
      iVar2 = iVar2 + 0x10;
    } while (iVar3 < (int)((uint)param_2 & 0xff));
  }
  return;
}



// ===== 0073ff70 FUN_0073ff70

/* AI guess (low): Getter_CheckSlotFlag0xA3 - Checks slot via vtable, returns flag at 0xA3 */

undefined1 FUN_0073ff70(uint param_1)

{
  char cVar1;
  int in_ECX;
  
  if (param_1 < 4) {
    cVar1 = (**(code **)(*DAT_0193de5c + 0x20))(param_1);
    if (cVar1 == '\0') {
      return 1;
    }
  }
  return *(undefined1 *)(in_ECX + 0xa3);
}



// ===== 00740f90 FUN_00740f90

/* AI guess (low): Thunk_ForwardToCore - forwards to helper with offset */

void FUN_00740f90(undefined4 param_1,undefined4 param_2)

{
  int in_ECX;
  
  Vector_RemoveMatchingPairs(in_ECX + 0x108,param_1,param_2);
  return;
}



// ===== 00741e10 FUN_00741e10

/* AI guess (low): Unk_Off0x18_00741e10 - Initializes six fields at offsets 0x18-0x2C */

void FUN_00741e10(void)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  void *pvVar4;
  bool bVar5;
  int iVar6;
  int iVar7;
  LONG LVar8;
  int in_ECX;
  int *piVar9;
  int local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e50a10;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (*(int *)(in_ECX + 0x18) < 0) {
    *(undefined4 *)(in_ECX + 0x18) = 1;
  }
  if (1 < *(int *)(in_ECX + 0x18)) {
    *(undefined4 *)(in_ECX + 0x18) = 1;
  }
  if (*(int *)(in_ECX + 0x1c) < 0) {
    *(undefined4 *)(in_ECX + 0x1c) = 0;
  }
  if (1 < *(int *)(in_ECX + 0x1c)) {
    *(undefined4 *)(in_ECX + 0x1c) = 0;
  }
  if (*(int *)(in_ECX + 0x20) < 0) {
    *(undefined4 *)(in_ECX + 0x20) = 1;
  }
  if (1 < *(int *)(in_ECX + 0x20)) {
    *(undefined4 *)(in_ECX + 0x20) = 1;
  }
  if (*(int *)(in_ECX + 0x24) < 0) {
    *(undefined4 *)(in_ECX + 0x24) = 0;
  }
  if (1 < *(int *)(in_ECX + 0x24)) {
    *(undefined4 *)(in_ECX + 0x24) = 0;
  }
  if (*(int *)(in_ECX + 0x28) < 0) {
    *(undefined4 *)(in_ECX + 0x28) = 1;
  }
  if (1 < *(int *)(in_ECX + 0x28)) {
    *(undefined4 *)(in_ECX + 0x28) = 1;
  }
  if (*(int *)(in_ECX + 0x2c) < 0) {
    *(undefined4 *)(in_ECX + 0x2c) = 0;
  }
  if (1 < *(int *)(in_ECX + 0x2c)) {
    *(undefined4 *)(in_ECX + 0x2c) = 0;
  }
  if (*(int *)(in_ECX + 0x30) < 0) {
    *(undefined4 *)(in_ECX + 0x30) = 1;
  }
  if (1 < *(int *)(in_ECX + 0x30)) {
    *(undefined4 *)(in_ECX + 0x30) = 1;
  }
  if (*(int *)(in_ECX + 0x34) < 0) {
    *(undefined4 *)(in_ECX + 0x34) = 0;
  }
  if (1 < *(int *)(in_ECX + 0x34)) {
    *(undefined4 *)(in_ECX + 0x34) = 0;
  }
  if (*(int *)(in_ECX + 0x3c) < 0) {
    *(undefined4 *)(in_ECX + 0x3c) = 2;
  }
  if (9 < *(int *)(in_ECX + 0x3c)) {
    *(undefined4 *)(in_ECX + 0x3c) = 2;
  }
  if (*(int *)(in_ECX + 0x40) < 0) {
// ===== 00743940 FUN_00743940

/* AI guess (low): Select_FieldByRangeBand - Returns one of three fields depending on parameter
   range */

undefined4 FUN_00743940(int param_1)

{
  int in_ECX;
  
  if (0xf < param_1) {
    return *(undefined4 *)(in_ECX + 0x33c);
  }
  if (param_1 < 0xc) {
    return *(undefined4 *)(in_ECX + 0x334);
  }
  return *(undefined4 *)(in_ECX + 0x338);
}



// ===== 00743970 FUN_00743970

/* AI guess (low): Class_SelectTierValue - returns field chosen by index range */

undefined4 FUN_00743970(int param_1)

{
  int in_ECX;
  
  if (0xf < param_1) {
    return *(undefined4 *)(in_ECX + 0x348);
  }
  if (param_1 < 0xc) {
    return *(undefined4 *)(in_ECX + 0x340);
  }
  return *(undefined4 *)(in_ECX + 0x344);
}



// ===== 00743ec0 FUN_00743ec0

/* AI guess (low): Unk_Leaf_00743ec0 - Small leaf, no callees or strings */

void FUN_00743ec0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_1 = *param_3;
  }
  return;
}



// ===== 00744000 FUN_00744000

/* AI guess (low): Wrap_00743cb0 - Forwards to FUN_00743cb0 */

void FUN_00744000(void)

{
  int iVar1;
  undefined4 uVar2;
  char cVar3;
  int in_ECX;
  int iVar4;
  int iVar5;
  int iVar6;
  int local_8;
  int local_4;
  
  if (*(int *)(in_ECX + 0x7c) == 0) {
    iVar5 = 0;
  }
  else {
    iVar5 = *(int *)(in_ECX + 0x80) - *(int *)(in_ECX + 0x7c) >> 2;
  }
  local_4 = iVar5 + -1;
  if (0 < local_4) {
    iVar6 = 0;
    local_8 = 1;
    iVar4 = local_8;
    do {
      for (; iVar4 < iVar5; iVar4 = iVar4 + 1) {
        cVar3 = Str_CompareUserNames
                          (*(undefined4 *)(iVar6 + *(int *)(in_ECX + 0x7c)),
                           *(undefined4 *)(*(int *)(in_ECX + 0x7c) + iVar4 * 4));
        if (cVar3 == '\0') {
          iVar1 = *(int *)(in_ECX + 0x7c);
          uVar2 = *(undefined4 *)(iVar6 + iVar1);
          *(undefined4 *)(iVar6 + iVar1) = *(undefined4 *)(iVar1 + iVar4 * 4);
          *(undefined4 *)(*(int *)(in_ECX + 0x7c) + iVar4 * 4) = uVar2;
        }
      }
      iVar4 = local_8 + 1;
      iVar6 = iVar6 + 4;
      local_4 = local_4 + -1;
      local_8 = iVar4;
    } while (local_4 != 0);
  }
  return;
}



// ===== 00744940 FUN_00744940

/* AI guess (low): Wrap_744790 - Forwards to FUN_00744790 */

void FUN_00744940(undefined4 param_1,undefined4 param_2)

{
  int in_ECX;
  
  if (DAT_01953f7c == '\0') {
    Players_CollectEligibleNames(in_ECX + 0x90,param_1,param_2);
    return;
  }
  Players_CollectEligibleNames(in_ECX + 0x78,param_1,param_2);
  return;
}



// ===== 00744980 FUN_00744980

/* AI guess (low): Obj_DispatchByFlag - selects sub-object by flag, calls 00744440 */

void FUN_00744980(undefined4 param_1)

{
  int in_ECX;
  int iVar1;
  
  iVar1 = in_ECX + 0x78;
  if (DAT_01953f7c == '\0') {
    iVar1 = in_ECX + 0xa8;
  }
  Str_FormatWide(iVar1,param_1);
  return;
}



// ===== 007449e0 FUN_007449e0

/* AI guess (low): Wrap_SelectSubobjectAndCall - Chooses one of two subobjects by flag, forwards to
   helper */

undefined4 FUN_007449e0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int in_ECX;
  
  if (DAT_01953f7c == '\0') {
    List_FindIndexByFlags(param_1,in_ECX + 0xa8,param_2,param_3);
    return param_1;
  }
  List_FindIndexByFlags(param_1,in_ECX + 0x78,param_2,param_3);
  return param_1;
}



// ===== 00744a30 FUN_00744a30

/* WARNING: Removing unreachable block (ram,0x00744c02) */
/* WARNING: Removing unreachable block (ram,0x00744c10) */
/* WARNING: Removing unreachable block (ram,0x00744c24) */
/* WARNING: Removing unreachable block (ram,0x00744bae) */
/* WARNING: Removing unreachable block (ram,0x00744bbc) */
/* WARNING: Removing unreachable block (ram,0x00744ae5) */
/* WARNING: Removing unreachable block (ram,0x00744aed) */
/* WARNING: Removing unreachable block (ram,0x00744af0) */
/* WARNING: Removing unreachable block (ram,0x00744af8) */
/* WARNING: Removing unreachable block (ram,0x00744afd) */
/* WARNING: Removing unreachable block (ram,0x00744b16) */
/* WARNING: Removing unreachable block (ram,0x00744b07) */
/* WARNING: Removing unreachable block (ram,0x00744b12) */
/* WARNING: Removing unreachable block (ram,0x00744b1b) */
/* WARNING: Removing unreachable block (ram,0x00744b7c) */
/* WARNING: Removing unreachable block (ram,0x00744b8a) */
/* WARNING: Removing unreachable block (ram,0x00744b9e) */
/* WARNING: Removing unreachable block (ram,0x00744b38) */
/* WARNING: Removing unreachable block (ram,0x00744b3c) */
/* WARNING: Removing unreachable block (ram,0x00744b40) */
/* WARNING: Removing unreachable block (ram,0x00744b48) */
/* WARNING: Removing unreachable block (ram,0x00744b4d) */
/* WARNING: Removing unreachable block (ram,0x00744b66) */
/* WARNING: Removing unreachable block (ram,0x00744b57) */
/* WARNING: Removing unreachable block (ram,0x00744b62) */
/* WARNING: Removing unreachable block (ram,0x00744b6b) */
/* WARNING: Removing unreachable block (ram,0x00744bfe) */
/* WARNING: Removing unreachable block (ram,0x00744c2c) */
/* WARNING: Removing unreachable block (ram,0x00744c3a) */
/* AI guess (low): List_FindFreeIndex - iterates list releasing entries, returns index */

int FUN_00744a30(int *param_1,int *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int in_ECX;
  undefined1 auStackY_b8 [128];
  int local_14;
  int local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e50bc0;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStackY_b8 + 0x8c);
  ExceptionList = &local_c;
  if (*(int *)(in_ECX + 0x7c) == 0) {
    local_10 = 0;
  }
  else {
    local_10 = *(int *)(in_ECX + 0x80) - *(int *)(in_ECX + 0x7c) >> 2;
  }
  local_14 = 0;
  if (0 < local_10) {
    do {
      local_4 = 1;
      std::bad_alloc::ctor_dtor
                (*(undefined4 *)(*(int *)(*(int *)(in_ECX + 0x7c) + local_14 * 4) + 0x1c));
      uVar2 = Obf_DecodeFieldValue(uVar1);
      std::bad_alloc::ctor_dtor(uVar2);
      if ((*param_1 == 0) && (*param_2 == 0)) {
        ExceptionList = local_c;
        return local_14;
      }
      local_14 = local_14 + 1;
    } while (local_14 < local_10);
  }
  ExceptionList = local_c;
  return -1;
}



// ===== 00744e10 FUN_00744e10

/* AI guess (low): Lookup_GetRangeByIndex - reads pair from one of two arrays by index */

void FUN_00744e10(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  int *piVar2;
  int in_ECX;
  
  uVar1 = DAT_01277b0c;
  if (DAT_01953f7c == '\0') {
    piVar2 = (int *)(*(int *)(in_ECX + 0x94) + param_2 * 4);
  }
  else {
    piVar2 = (int *)(*(int *)(in_ECX + 0x7c) + param_2 * 4);
  }
  if (*piVar2 == 0) {
    *param_1 = DAT_01277b08;
    param_1[1] = uVar1;
    return;
  }
  uVar1 = *(undefined4 *)(*piVar2 + 0x14);
  *param_1 = *(undefined4 *)(*piVar2 + 0x10);
  param_1[1] = uVar1;
  return;
}



// ===== 00745090 FUN_00745090

/* AI guess (low): Thunk_00744c60_Member - Forwards member sub-object to helper */

undefined4 FUN_00745090(undefined4 param_1,undefined4 param_2)

{
  int in_ECX;
  
  RefPtr_AssignFromTable(param_1,in_ECX + 0x90,param_2);
  return param_1;
}



// ===== 007450c0 FUN_007450c0

/* AI guess (low): Wrap_GetPairSelectByFlag - Selects table by flag and forwards to helper */

undefined4 FUN_007450c0(undefined4 param_1,undefined4 param_2)

{
  int in_ECX;
  int iVar1;
  
  iVar1 = in_ECX + 0x78;
  if (DAT_01953f7c == '\0') {
    iVar1 = in_ECX + 0x90;
  }
  RefPtr_AssignFromTable(param_1,iVar1,param_2);
  return param_1;
}



// ===== 00745100 FUN_00745100

/* AI guess (low): Class_ForwardByFlag - picks offset by global flag then forwards */

undefined4 FUN_00745100(undefined4 param_1,undefined4 param_2)

{
  int in_ECX;
  int iVar1;
  
  iVar1 = in_ECX + 0x78;
  if (DAT_01953f7c == '\0') {
    iVar1 = in_ECX + 0xa8;
  }
  RefPtr_AssignFromTable(param_1,iVar1,param_2);
  return param_1;
}



// ===== 007461e0 FUN_007461e0

/* AI guess (low): Wrap_Call_00745e50 - Thin wrapper around one helper */

void FUN_007461e0(undefined4 param_1)

{
  int in_ECX;
  int iVar1;
  
  iVar1 = in_ECX + 0x78;
  if (DAT_01953f7c == '\0') {
    iVar1 = in_ECX + 0x90;
  }
  Session_BuildUserList(iVar1,param_1);
  return;
}



// ===== 00746200 FUN_00746200

/* AI guess (low): Table_ResolveNamedEntry - looks up refcounted table entry by index */

int * FUN_00746200(int *param_1,int param_2,uint param_3,int param_4)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  undefined4 *puVar4;
  LONG LVar5;
  int iVar6;
  LONG *lpAddend;
  int local_18;
  int local_14 [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e50c69;
  local_c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (uint)(local_14 + -5);
  ExceptionList = &local_c;
  local_14[1] = 0;
  if ((param_3 != 0) || (param_4 != -0x80000000)) {
    iVar6 = *(int *)(param_2 + 4);
    if ((iVar6 != 0) &&
       ((param_3 < (uint)(*(int *)(param_2 + 8) - iVar6 >> 2) &&
        (*(int *)(iVar6 + param_3 * 4) != 0)))) {
      iVar6 = *(int *)(*(int *)(iVar6 + param_3 * 4) + 0x18);
      goto LAB_00746268;
    }
  }
  iVar6 = 0;
LAB_00746268:
  iVar1 = *(int *)(iVar6 + 0x2c);
  *param_1 = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + -4));
  }
  local_14[0] = *(int *)(iVar6 + 0x30);
  local_14[1] = 1;
  if (local_14[0] != 0) {
    InterlockedIncrement((LONG *)(local_14[0] + -4));
  }
  local_4 = 1;
  String_AssignCStr(&DAT_00f1fdc0);
  local_4._0_1_ = 2;
  puVar4 = (undefined4 *)FUN_0046a2d0(&local_18,&param_3,local_14,uVar3);
  local_4 = CONCAT31(local_4._1_3_,3);
  RefBuf_AssignFromCtorResult(*puVar4);
  if (local_18 != 0) {
    LVar5 = InterlockedDecrement((LONG *)(local_18 + -4));
    if (LVar5 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_18 + -4,DAT_011e86d8);
    }
  }
  if (param_3 != 0) {
    LVar5 = InterlockedDecrement((LONG *)(param_3 - 4));
    if (LVar5 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(param_3 - 4,DAT_011e86d8);
    }
  }
  param_2 = *(int *)(iVar6 + 0x34);
  if (param_2 != 0) {
    InterlockedIncrement((LONG *)(param_2 + -4));
  }
  local_4._0_1_ = 4;
  cVar2 = String_IsBlankWs();
  if (cVar2 == '\0') {
    String_AssignCStr(&DAT_00f1fdc0);
    local_4._0_1_ = 5;
    puVar4 = (undefined4 *)FUN_0046a2d0(&local_18,&param_3,&param_2);
    local_4._0_1_ = 6;
    RefBuf_AssignFromCtorResult(*puVar4);
    if (local_18 != 0) {
      LVar5 = InterlockedDecrement((LONG *)(local_18 + -4));
// ===== 00746440 FUN_00746440

/* AI guess (low): Class_ForwardToSubobject90 - forwards call to unnamed helper at offset 0x90 */

undefined4 FUN_00746440(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int in_ECX;
  
  FUN_00746200(param_1,in_ECX + 0x90,param_2,param_3);
  return param_1;
}



// ===== 00746470 FUN_00746470

/* AI guess (low): Obj_SelectAndForward - Picks one of two offset blocks then forwards call */

undefined4 FUN_00746470(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int in_ECX;
  
  if (DAT_01953f7c == '\0') {
    FUN_00746200(param_1,in_ECX + 0x90,param_2,param_3);
    return param_1;
  }
  FUN_00746200(param_1,in_ECX + 0x78,param_2,param_3);
  return param_1;
}



// ===== 007464c0 FUN_007464c0

/* AI guess (low): Class_SelectAndForwardArray - picks one of two sub-objects, forwards call */

undefined4 FUN_007464c0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int in_ECX;
  
  if (DAT_01953f7c == '\0') {
    FUN_00746200(param_1,in_ECX + 0xa8,param_2,param_3);
    return param_1;
  }
  FUN_00746200(param_1,in_ECX + 0x78,param_2,param_3);
  return param_1;
}



// ===== 00748550 FUN_00748550

/* AI guess (low): Vec_GetIteratorAt - Computes element iterator from base pointer */

void FUN_00748550(int *param_1,int param_2,undefined4 param_3)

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
  Vector_InsertRange(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 4;
  return;
}



// ===== 0074a1b0 FUN_0074a1b0

/* AI guess (low): Array_ZeroSlot - Zeroes one array slot by index */

void FUN_0074a1b0(int param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 4 + param_1 * 4) = 0;
  return;
}



// ===== 0074a250 FUN_0074a250

/* AI guess (low): Init_TableStride8 - Sets 21 table fields to 8 */

void FUN_0074a250(int param_1)

{
  *(undefined4 *)(param_1 + 4) = 8;
  *(undefined4 *)(param_1 + 0x14) = 8;
  *(undefined4 *)(param_1 + 0x24) = 8;
  *(undefined4 *)(param_1 + 0x34) = 8;
  *(undefined4 *)(param_1 + 0x44) = 8;
  *(undefined4 *)(param_1 + 8) = 8;
  *(undefined4 *)(param_1 + 0x18) = 8;
  *(undefined4 *)(param_1 + 0x28) = 8;
  *(undefined4 *)(param_1 + 0x38) = 8;
  *(undefined4 *)(param_1 + 0x48) = 8;
  *(undefined4 *)(param_1 + 0xc) = 8;
  *(undefined4 *)(param_1 + 0x1c) = 8;
  *(undefined4 *)(param_1 + 0x2c) = 8;
  *(undefined4 *)(param_1 + 0x3c) = 8;
  *(undefined4 *)(param_1 + 0x4c) = 8;
  *(undefined4 *)(param_1 + 0x10) = 8;
  *(undefined4 *)(param_1 + 0x20) = 8;
  *(undefined4 *)(param_1 + 0x30) = 8;
  *(undefined4 *)(param_1 + 0x40) = 8;
  *(undefined4 *)(param_1 + 0x50) = 8;
  return;
}



// ===== 0074a310 FUN_0074a310

/* AI guess (low): Config_InitDefaults0x10 - Sets default values in small config struct */

void FUN_0074a310(int param_1)

{
  *(undefined4 *)(param_1 + 4) = 0x10;
  *(undefined1 *)(param_1 + 8) = 1;
  *(undefined1 *)(param_1 + 9) = 1;
  *(undefined1 *)(param_1 + 10) = 0;
  return;
}



// ===== 0074a550 FUN_0074a550

/* AI guess (low): Ptr_FreeCheckedC - Frees stored pointer through checked release routine */

void FUN_0074a550(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(*in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 0074a570 FUN_0074a570

/* AI guess (low): Session_BuildPlayerRoster - Builds player entry list with wide string copies */

void FUN_0074a570(int *param_1)

{
  LONG *lpAddend;
  int *piVar1;
  uint uVar2;
  undefined4 uVar3;
  LONG LVar4;
  int iVar5;
  int iVar6;
  code *pcVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  undefined1 auStack_2a [2];
  byte *pbStack_28;
  int iStack_20;
  int iStack_1c;
  LONG *pLStack_18;
  int iStack_14;
  undefined1 auStack_10 [4];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e52120;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_2a + -0x12);
  ExceptionList = &local_c;
  param_1[1] = 0;
  param_1[2] = 0;
  piVar1 = DAT_0127905c;
  piVar10 = DAT_01277b7c;
  if (((DAT_01277b7c[100] != 0) && (DAT_0127905c != (int *)0x0)) &&
     (pLStack_18 = (LONG *)(**(code **)(*DAT_01277b7c + 0x90))(uVar2), pLStack_18 != (LONG *)0x0)) {
    iStack_14 = 0;
    pcVar7 = wcscpy_s_exref;
    if (0 < piVar10[100]) {
      pbStack_28 = (byte *)0x0;
      do {
        iStack_1c = Vec_GetElemPtrChecked(*(undefined1 *)(piVar10[0x65] + (int)pbStack_28 + 0x59));
        iVar8 = piVar10[0x65] + (int)pbStack_28;
        uVar2 = (uint)*(byte *)(iVar8 + 0x58);
        if (uVar2 != 0xff) {
          iVar5 = *(int *)(iVar8 + 0x54);
          iVar6 = param_1[uVar2 + 1];
          iVar9 = uVar2 * 0x10;
          param_1[(iVar6 + iVar9) * 2 + 0xd3ec] = *(int *)(iVar8 + 0x50);
          param_1[(iVar6 + iVar9) * 2 + 0xd3ed] = iVar5;
          iStack_20 = 0;
          uStack_4 = 0;
          FormatWideStringAlloc
                    (&iStack_20,&DAT_00f10e58,*(undefined4 *)((int)pbStack_28 + piVar10[0x65]));
          (*pcVar7)(param_1 + (param_1[uVar2 + 1] + iVar9) * 0x69c + 3,0x104,iStack_20);
          if (iStack_1c == 0) {
            *(undefined2 *)(param_1 + (param_1[uVar2 + 1] + iVar9) * 0x69c + 0x85) = 0;
            param_1[param_1[uVar2 + 1] + iVar9 + 0xd383] = 0;
          }
          else {
            uVar3 = Obf_DecodeFieldValue();
            (*pcVar7)(param_1 + (param_1[uVar2 + 1] + iVar9) * 0x69c + 0x85,0x104,uVar3);
            param_1[param_1[uVar2 + 1] + iVar9 + 0xd383] = *(int *)(iStack_1c + 0x84);
          }
          uVar3 = Obf_DecodeFieldValue();
          (*pcVar7)(param_1 + (param_1[uVar2 + 1] + iVar9) * 0x69c + 0x107,0x104,uVar3);
          *(undefined1 *)((int)param_1 + param_1[uVar2 + 1] + iVar9 + 0x34ecc) =
               *(undefined1 *)((int)pbStack_28 + 0x60 + piVar10[0x65]);
          param_1[param_1[uVar2 + 1] + iVar9 + 0xd3bb] =
               *(int *)((int)pbStack_28 + 0x5c + piVar10[0x65]);
          *(undefined1 *)((int)param_1 + param_1[uVar2 + 1] + iVar9 + 0x34f8c) = 0;
          *(undefined1 *)((int)param_1 + param_1[uVar2 + 1] + iVar9 + 0x34f6c) = 1;
          *(undefined1 *)((int)param_1 + param_1[uVar2 + 1] + iVar9 + 0x34e8c) =
               *(undefined1 *)((int)pbStack_28 + 0x61 + piVar10[0x65]);
          *(undefined1 *)((int)param_1 + param_1[uVar2 + 1] + iVar9 + 0x34eac) = 0;
          *(undefined1 *)((int)param_1 + param_1[uVar2 + 1] + iVar9 + 0x34eac) = 0;
          param_1[uVar2 + 1] = param_1[uVar2 + 1] + 1;
// ===== 0074aa10 FUN_0074aa10

/* AI guess (low): Str_InitCachedNames - fills name table entries with copied strings */

void FUN_0074aa10(wchar_t *param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  LONG LVar4;
  undefined4 uStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e52148;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (int)register0x00000010 - 0x20U;
  ExceptionList = &local_c;
  param_1[0xcec6] = L'\0';
  param_1[0xcec7] = L'\0';
  (**(code **)(*DAT_01277b7c + 0x90))(uVar2);
  uVar3 = Obf_DecodeFieldValue();
  WString_Assign(uVar3);
  iVar1 = *(int *)(param_1 + 0xcec6);
  uStack_4 = 0;
  *(int *)(param_1 + 0xcec6) = iVar1 + 1;
  wcscpy_s(param_1 + iVar1 * 0x20c + 0xe,0x104,param_1);
  uStack_10 = 9;
  do {
    uVar3 = Obf_DecodeFieldValue();
    std::bad_alloc::ctor_dtor(uVar3);
    iVar1 = *(int *)(param_1 + 0xcec6);
    *(int *)(param_1 + 0xcec6) = iVar1 + 1;
    wcscpy_s(param_1 + iVar1 * 0x20c + 0xe,0x104,param_1);
    uStack_10 = uStack_10 + -1;
  } while (uStack_10 != 0);
  param_1[0xcec8] = L'\0';
  param_1[0xcec9] = L'\0';
  uVar3 = Obf_DecodeFieldValue();
  std::bad_alloc::ctor_dtor(uVar3);
  iVar1 = *(int *)(param_1 + 0xcec8);
  *(int *)(param_1 + 0xcec8) = iVar1 + 1;
  wcscpy_s(param_1 + iVar1 * 0x20c + 0x6666,0x104,param_1);
  uVar3 = Obf_DecodeFieldValue();
  std::bad_alloc::ctor_dtor(uVar3);
  iVar1 = *(int *)(param_1 + 0xcec8);
  *(int *)(param_1 + 0xcec8) = iVar1 + 1;
  wcscpy_s(param_1 + iVar1 * 0x20c + 0x6666,0x104,param_1);
  uVar3 = Obf_DecodeFieldValue();
  std::bad_alloc::ctor_dtor(uVar3);
  iVar1 = *(int *)(param_1 + 0xcec8);
  *(int *)(param_1 + 0xcec8) = iVar1 + 1;
  wcscpy_s(param_1 + iVar1 * 0x20c + 0x6666,0x104,param_1);
  uVar3 = Obf_DecodeFieldValue();
  std::bad_alloc::ctor_dtor(uVar3);
  iVar1 = *(int *)(param_1 + 0xcec8);
  *(int *)(param_1 + 0xcec8) = iVar1 + 1;
  wcscpy_s(param_1 + iVar1 * 0x20c + 0x6666,0x104,param_1);
  uVar3 = Obf_DecodeFieldValue();
  std::bad_alloc::ctor_dtor(uVar3);
  iVar1 = *(int *)(param_1 + 0xcec8);
  *(int *)(param_1 + 0xcec8) = iVar1 + 1;
  wcscpy_s(param_1 + iVar1 * 0x20c + 0x6666,0x104,param_1);
  if (param_1 != (wchar_t *)0x0) {
    LVar4 = InterlockedDecrement((LONG *)(param_1 + -2));
    if (LVar4 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(param_1 + -2,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// ===== 0074ad20 FUN_0074ad20

/* AI guess (low): Config_BuildNameList - builds wide-string name list from config entries */

void FUN_0074ad20(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined1 uVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  void *pvVar6;
  undefined4 *puVar7;
  wchar_t *pwVar8;
  wchar_t *pwVar9;
  float10 fVar10;
  undefined4 local_4b4;
  wchar_t *local_4b0;
  int local_4ac;
  wchar_t *local_4a8;
  undefined1 local_4a2;
  undefined1 local_4a1;
  undefined4 *local_4a0;
  undefined4 *local_49c;
  undefined4 local_498;
  wchar_t *local_494;
  void *local_490;
  int local_48c;
  wchar_t local_488 [31];
  undefined2 local_44a;
  undefined4 local_440;
  undefined4 local_43c;
  undefined4 local_438 [263];
  uint local_1c;
  void *local_14;
  undefined1 *puStack_10;
  undefined4 local_c;
  
  local_c = 0xffffffff;
  puStack_10 = &LAB_00e52186;
  local_14 = ExceptionList;
  local_1c = DAT_01106d90 ^ (uint)&local_4b4;
  uVar4 = DAT_01106d90 ^ (uint)(local_488 + -0x1c);
  ExceptionList = &local_14;
  param_1[0x1061] = 0;
  *(undefined1 *)(param_1 + 0x1062) = 0;
  if ((DAT_01278c34 != 0) && (DAT_019401c8 == 7)) {
    local_490 = (void *)0x0;
    local_48c = 0;
    local_49c = (undefined4 *)0x0;
    local_498 = 0;
    local_c = 1;
    std::bad_alloc::ctor_dtor(&local_490,&local_49c);
    param_1[0x1061] = local_48c;
    if (0 < local_48c) {
      local_4b0 = (wchar_t *)(param_1 + 0x10eb);
      local_4a8 = (wchar_t *)(-0x48a8 - (int)param_1);
      local_4ac = 0;
      local_4b4 = (undefined4 *)0x0;
      puVar7 = param_1 + 0x122a;
      puVar1 = param_1;
      do {
        wcscpy_s((wchar_t *)(puVar1 + 1),0x104,*(wchar_t **)((int)local_4b4 + (int)local_490));
        puVar1[0x106] = 1;
        local_494 = *(wchar_t **)((int)local_4b4 + (int)local_490);
        memset(local_488,0,0x40);
        wcsncpy_s(local_488,0x20,local_494,0x1f);
        local_44a = 0;
        uVar2 = PartyUser_MatchesName(local_488);
        *(undefined1 *)((int)puVar7 + -0x71f) = uVar2;
        iVar5 = local_4ac + (int)local_49c;
        if (iVar5 == 0) {
          local_4a0 = (undefined4 *)0x0;
        }
        else {
          local_4a0 = (undefined4 *)(iVar5 + 0x48);
        }
        *(undefined4 *)(local_4b0 + 0x22) = *local_4a0;
        *(undefined4 *)(local_4b0 + 0x24) = local_4a0[1];
        *(undefined1 *)local_4b0 = 0;
// ===== 0074b160 FUN_0074b160

/* AI guess (low): Net_DispatchMessageByType - switch on message type, dispatches to handlers */

void FUN_0074b160(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  int local_4;
  
  puVar4 = param_1;
  switch(*param_1) {
  case 0:
    if (DAT_0127905c != (int *)0x0) {
      (**(code **)(*DAT_0127905c + 0x290))(param_1);
      Adept::PlayerIdentifier::ctor_dtor(puVar4);
      return;
    }
    break;
  case 1:
    (**(code **)(*DAT_01277b7c + 0x90))();
    FUN_007461e0(puVar4);
    return;
  case 2:
  case 4:
  case 5:
  case 9:
    break;
  case 3:
    if (DAT_0127905c != (int *)0x0) {
      PlayerList_CopyNames(param_1);
      return;
    }
    break;
  case 6:
    FUN_0074a570(param_1);
    return;
  case 7:
    param_1[2] = 0;
    if (((uint)param_1[1] < 4) && (local_4 = param_1[1], (&DAT_0153cdc0)[local_4] != 0)) {
      iVar5 = Cache_GetOrCreateEntry(&local_4);
      puVar4[2] = *(undefined4 *)(iVar5 + 0x10);
      return;
    }
    break;
  case 8:
    iVar5 = (**(code **)(*DAT_01277b7c + 0x90))();
    puVar3 = puVar4 + 1;
    puVar6 = puVar3;
    for (iVar1 = 100; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar6 = 0;
      puVar6 = puVar6 + 1;
    }
    if (*(int *)(iVar5 + 0x94) == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = *(int *)(iVar5 + 0x98) - *(int *)(iVar5 + 0x94) >> 2;
    }
    iVar2 = 0;
    puVar4[0x65] = iVar1;
    if (0 < iVar1) {
      do {
        *puVar3 = *(undefined4 *)(*(int *)(iVar5 + 0x94) + iVar2 * 4);
        iVar2 = iVar2 + 1;
        puVar3 = puVar3 + 1;
      } while (iVar2 < (int)puVar4[0x65]);
    }
    break;
  case 10:
    param_1[2] = DAT_01277b7c[0x6e];
    return;
  case 0xb:
    iVar5 = 0;
    do {
      puVar4 = puVar4 + 1;
// ===== 0074b970 FUN_0074b970

/* AI guess (low): Class_SetStateIndex - stores state index, selects offset, calls slot 0x30 */

void FUN_0074b970(int param_1)

{
  int iVar1;
  int *in_ECX;
  int aiStack_14 [5];
  
  iVar1 = in_ECX[9];
  in_ECX[8] = param_1;
  aiStack_14[1] = 0;
  aiStack_14[2] = 1;
  aiStack_14[3] = 3;
  aiStack_14[4] = 6;
  if (param_1 <= iVar1) {
    iVar1 = 0;
  }
  in_ECX[10] = aiStack_14[param_1] + iVar1;
  aiStack_14[0] = 0x74b9b2;
  (**(code **)(*in_ECX + 0x30))();
  return;
}



// ===== 0074bfd0 FUN_0074bfd0

/* AI guess (low): Obj_IsReadyState - Returns 1 when state field is set and mode equals 3 */

undefined4 FUN_0074bfd0(void)

{
  int in_ECX;
  
  if ((*(int *)(in_ECX + 0x68) == 0) || (*(int *)(in_ECX + 0xc) != 3)) {
    return 0;
  }
  return 1;
}



// ===== 0074c010 FUN_0074c010

/* AI guess (low): Net_GetConnectionStateCode - returns connection state code from global states */

char FUN_0074c010(void)

{
  int iVar1;
  int *in_ECX;
  char cVar2;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  cVar2 = '\0';
  if (DAT_0193e588 != 0) {
    if (DAT_0193e530 == 0) {
      return '\x01';
    }
    if (DAT_0193e530 == 1) {
      iVar1 = (**(code **)(*in_ECX + 0x90))();
      cVar2 = '\x02';
      if (((DAT_0193e588 != 0) && (DAT_0193e52c == 3)) && (cVar2 = '\a', iVar1 != 0)) {
        iVar1 = FUN_00680cd0();
        if (iVar1 != 0) {
          uStack_8 = *(undefined4 *)(iVar1 + 0x20);
          uStack_4 = *(undefined4 *)(iVar1 + 0x24);
          iVar1 = Table_GetValueByKey(&uStack_8);
          if ((iVar1 != 0) && (*(char *)(iVar1 + 0x41) != '\0')) {
            return '\x04';
          }
        }
      }
    }
    else if (DAT_0193e530 == 2) {
      cVar2 = (DAT_01942c0c != '\0') * '\b' + '\x01';
    }
  }
  return cVar2;
}



// ===== 0074c120 FUN_0074c120

/* AI guess (low): Session_ReportStop - reports session event when enumeration active */

void FUN_0074c120(undefined4 param_1)

{
  int iVar1;
  int *in_ECX;
  int iVar2;
  
  iVar1 = *in_ECX;
  iVar2 = 0;
  if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
      (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= in_ECX[1])) {
    iVar2 = Timer_SerializeTimestamps(0x6c);
    if (iVar2 != 0) {
      w_strnlen(iVar2,param_1);
    }
  }
  Obj_ShutdownAndFree(iVar2);
  return;
}



// ===== 0074c3a0 FUN_0074c3a0

/* AI guess (low): Copy_QwordPairs - Copies 16-byte pairs from range to output */

void FUN_0074c3a0(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 2) {
    if (param_3 != (undefined8 *)0x0) {
      *param_3 = *param_1;
      param_3[1] = param_1[1];
    }
    param_3 = param_3 + 2;
  }
  return;
}



// ===== 0074dc90 FUN_0074dc90

/* AI guess (low): Unk_CallsOne_0074dc90 - Calls one helper, no strings */

void FUN_0074dc90(int param_1,int param_2,int param_3,undefined8 param_4,undefined8 param_5,
                 code *param_6)

{
  undefined8 uVar1;
  char cVar2;
  undefined8 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar5 = param_2 * 2 + 2;
  iVar6 = param_2;
  if (iVar5 < param_3) {
    iVar4 = param_2;
    do {
      uVar1 = *(undefined8 *)(iVar5 * 0x10 + -0x10 + param_1);
      puVar3 = (undefined8 *)(iVar5 * 0x10 + param_1);
      cVar2 = (*param_6)(*puVar3,(int)puVar3[1],(int)((ulonglong)puVar3[1] >> 0x20),(int)uVar1,
                         (int)((ulonglong)uVar1 >> 0x20),(int)puVar3[-1],
                         (int)((ulonglong)puVar3[-1] >> 0x20));
      iVar6 = iVar5;
      if (cVar2 != '\0') {
        iVar6 = iVar5 + -1;
      }
      puVar3 = (undefined8 *)(iVar4 * 0x10 + param_1);
      *puVar3 = *(undefined8 *)(iVar6 * 0x10 + param_1);
      iVar5 = iVar6 * 2 + 2;
      puVar3[1] = *(undefined8 *)(iVar6 * 0x10 + param_1 + 8);
      iVar4 = iVar6;
    } while (iVar5 < param_3);
  }
  if (iVar5 == param_3) {
    puVar3 = (undefined8 *)(iVar6 * 0x10 + param_1);
    *puVar3 = *(undefined8 *)(param_3 * 0x10 + -0x10 + param_1);
    puVar3[1] = *(undefined8 *)(param_3 * 0x10 + param_1 + -8);
    iVar6 = param_3 + -1;
  }
  Heap_SiftDownWithCompare
            (param_1,iVar6,param_2,(int)param_4,(int)((ulonglong)param_4 >> 0x20),(int)param_5,
             (int)((ulonglong)param_5 >> 0x20),param_6);
  return;
}



// ===== 0074e2c0 FUN_0074e2c0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Party_TickAndSendHive - audio tick then party and hive message sends */

void FUN_0074e2c0(void)

{
  undefined4 uVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int *in_ECX;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined1 auStack_1e4 [4];
  int aiStack_1e0 [2];
  int *local_1d8;
  int iStack_1d4;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e523ab;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)auStack_1e4;
  ExceptionList = &local_c;
  local_1d8 = in_ECX;
  AK::SoundEngine::RenderAudio_dup();
  iVar6 = DAT_01279fd8;
  uStack_4 = 0;
  iStack_1d4 = DAT_01279fd8;
  if (*(uint *)(DAT_01279fd8 + 0x2d0) < 4) {
    FUN_0068cdb0();
    Obj_SetField718();
    if (DAT_019401c8 == 0) {
      aiStack_1e0[1] = 1;
      cVar2 = FUN_00632520();
      if ((((cVar2 != '\0') && (*(uint *)(DAT_0153cb1c + 0xc) < 3)) &&
          (*(int *)(DAT_0153cb1c + 0xc) != 2)) &&
         (((*(uint *)(iVar6 + 0x1c) < 4 && (*(char *)(*(int *)(iVar6 + 0x1c) + 5 + iVar6) != '\0'))
          && (*(char *)(DAT_0153cb1c + 0x10) == '\0')))) {
        aiStack_1e0[1] = 1;
        aiStack_1e0[0] = *(int *)(iVar6 + 0x1c);
        Netlib::Moniker::ctor_dtor(aiStack_1e0,aiStack_1e0 + 1,&PTR_vftable_01101d1c);
      }
    }
    if ((DAT_019401c8 == 7) && (DAT_01940f60 != 0)) {
      aiStack_1e0[0] = DAT_01940f60;
      iVar3 = FUN_0063d950();
      iVar7 = *(int *)(iVar3 + 0x54);
      if (iVar7 != iVar3 + 0x60) {
        do {
          iVar4 = __RTDynamicCast(*(undefined4 *)(iVar7 + 0x50),0,
                                  &Netlib::User::RTTI_Type_Descriptor,
                                  &PCNetwork::PartyUser::RTTI_Type_Descriptor);
          iVar7 = *(int *)(iVar7 + 0x54);
          if ((*(char *)(iVar4 + 0x150) != '\0') &&
             (cVar2 = Table_ContainsHandleKey(), cVar2 == '\0')) {
            UserIdentifier_Create();
            Netlib::DyconetHiveTransactionRequestMessage::ctor_dtor();
          }
        } while (iVar7 != iVar3 + 0x60);
        in_ECX = local_1d8;
      }
      if ((char)in_ECX[0x7a] == '\0') {
        for (uVar5 = 0; uVar5 < 0x10; uVar5 = uVar5 + 4) {
          iVar7 = *(int *)((int)&DAT_0153cdc0 + uVar5);
          if (iVar7 != 0) {
            cVar2 = Wrap_Call_0065bc70();
            if (cVar2 == '\0') {
              uVar1 = *(undefined4 *)(DAT_01940e08 + 0xb08);
              cVar2 = FUN_0066ae70();
              if (cVar2 == '\0') {
                Netlib::Moniker::ctor_dtor
                          (uVar1,iVar7 + 8,aiStack_1e0[0] + 0x98,iVar7 + 0xb94,iVar7 + 0x58);
                Net_SerializeAndSendBitstream();
              }
// ===== 0074ea90 FUN_0074ea90

/* AI guess (low): Struct_CopyVectors - Copies two 8-byte vectors */

void FUN_0074ea90(undefined4 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  int in_ECX;
  undefined8 *puVar2;
  
  if (param_2 != param_3) {
    puVar1 = *(undefined8 **)(in_ECX + 8);
    puVar2 = param_2;
    for (; param_3 != puVar1; param_3 = param_3 + 2) {
      *puVar2 = *param_3;
      puVar2[1] = param_3[1];
      puVar2 = puVar2 + 2;
    }
    *(undefined8 **)(in_ECX + 8) = puVar2;
  }
  *param_1 = param_2;
  return;
}



// ===== 0074eae0 FUN_0074eae0

/* AI guess (low): Wrap_ForwardThreeArgs2 - forwards three arguments to FUN_0074c3a0 */

void FUN_0074eae0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_0074c3a0(param_1,param_2,param_3);
  return;
}



// ===== 0074f0a0 FUN_0074f0a0

/* AI guess (low): Vector_BuildFromList - Length checks, builds vector from list */

void FUN_0074f0a0(int param_1,uint param_2,undefined8 *param_3)

{
  uint *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int in_ECX;
  int iVar5;
  uint uVar6;
  uint uStack_34;
  undefined8 local_24;
  undefined8 local_1c;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00e52420;
  local_10 = ExceptionList;
  uStack_34 = DAT_01106d90 ^ (int)register0x00000010 - 4U;
  local_14 = (undefined1 *)&uStack_34;
  ExceptionList = &local_10;
  local_24 = *param_3;
  local_1c = param_3[1];
  iVar2 = *(int *)(in_ECX + 4);
  if (iVar2 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = *(int *)(in_ECX + 0xc) - iVar2 >> 4;
  }
  if (param_2 != 0) {
    if (iVar2 == 0) {
      iVar5 = 0;
    }
    else {
      iVar5 = *(int *)(in_ECX + 8) - iVar2 >> 4;
    }
    puVar1 = &uStack_34;
    if (0xfffffffU - iVar5 < param_2) {
      iVar2 = std::length_error::ctor_dtor();
      puVar1 = (uint *)local_14;
    }
    local_14 = (undefined1 *)puVar1;
    if (iVar2 == 0) {
      iVar5 = 0;
    }
    else {
      iVar5 = *(int *)(in_ECX + 8) - iVar2 >> 4;
    }
    if (uVar6 < iVar5 + param_2) {
      if (0xfffffff - (uVar6 >> 1) < uVar6) {
        uVar6 = 0;
      }
      else {
        uVar6 = uVar6 + (uVar6 >> 1);
      }
      if (iVar2 == 0) {
        iVar5 = 0;
      }
      else {
        iVar5 = *(int *)(in_ECX + 8) - iVar2 >> 4;
      }
      if (uVar6 < iVar5 + param_2) {
        if (iVar2 == 0) {
          iVar2 = 0;
        }
        else {
          iVar2 = *(int *)(in_ECX + 8) - iVar2 >> 4;
        }
        uVar6 = iVar2 + param_2;
      }
      iVar5 = std::bad_alloc::ctor_dtor(uVar6,0);
      local_8 = 0;
      uVar3 = FUN_0074c3a0(*(undefined4 *)(in_ECX + 4),param_1,iVar5);
// ===== 0074f370 FUN_0074f370

/* AI guess (low): Unk_SetStateByFlag - Calls two state helpers */

void FUN_0074f370(uint param_1,undefined1 param_2)

{
  int in_ECX;
  uint uVar1;
  int iVar2;
  
  iVar2 = *(int *)(in_ECX + 4);
  if (iVar2 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(int *)(in_ECX + 8) - iVar2 >> 4;
  }
  if (uVar1 < param_1) {
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = *(int *)(in_ECX + 8) - iVar2 >> 4;
    }
    FUN_0074f0a0(*(undefined4 *)(in_ECX + 8),param_1 - iVar2,&param_2);
    return;
  }
  if ((iVar2 != 0) && (param_1 < (uint)(*(int *)(in_ECX + 8) - iVar2 >> 4))) {
    FUN_0074ea90(&param_1,param_1 * 0x10 + iVar2,*(int *)(in_ECX + 8));
  }
  return;
}



// ===== 0074f3f0 FUN_0074f3f0

/* AI guess (low): Wrap_Unk0074f370 - Tiny wrapper around unnamed helper */

void FUN_0074f3f0(undefined4 param_1)

{
  uint uStack_4;
  
  FUN_0074f370(param_1,0,(ulonglong)uStack_4 << 0x20);
  return;
}



// ===== 0074f540 FUN_0074f540

/* WARNING: Removing unreachable block (ram,0x0074fbdb) */
/* WARNING: Removing unreachable block (ram,0x0074f80e) */
/* WARNING: Removing unreachable block (ram,0x0074fbe2) */
/* AI guess (low): Netlib_ComputeUserScores - float accumulation over users via RTTI cast */

int * FUN_0074f540(int *param_1)

{
  float fVar1;
  uint3 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int *in_ECX;
  uint uVar8;
  double *pdVar9;
  double *pdVar10;
  double *pdVar11;
  double dVar12;
  double dVar13;
  undefined1 auStack_5a [2];
  double *pdStack_58;
  int local_54;
  double *pdStack_50;
  double local_40;
  double *local_34;
  uint uStack_1c;
  void *local_14;
  undefined1 *puStack_10;
  undefined4 local_c;
  
  puStack_10 = &LAB_00e52448;
  local_14 = ExceptionList;
  ExceptionList = &local_14;
  local_34 = (double *)0x0;
  local_c = 0;
  local_40 = 0.0;
  local_54 = 0;
  (**(code **)(*in_ECX + 0x90))(DAT_01106d90 ^ (uint)(auStack_5a + -0xe));
  iVar3 = Vec_CountDwords();
  FUN_0074f370(iVar3,0,(ulonglong)uStack_1c << 0x20);
  iVar4 = 0;
  if (0 < iVar3) {
    pdVar11 = local_34;
    do {
      *pdVar11 = 1.0;
      pdVar11[1] = (double)CONCAT44(uStack_1c,iVar4);
      iVar4 = iVar4 + 1;
      pdVar11 = pdVar11 + 2;
    } while (iVar4 < iVar3);
  }
  if (DAT_0193e588 == 7) {
    iVar5 = FUN_0063d950();
    iVar4 = *(int *)(iVar5 + 0x54);
    while (iVar4 != iVar5 + 0x60) {
      iVar6 = __RTDynamicCast(*(undefined4 *)(iVar4 + 0x50),0,&Netlib::User::RTTI_Type_Descriptor,
                              &PCNetwork::GameUser::RTTI_Type_Descriptor,0);
      iVar4 = *(int *)(iVar4 + 0x54);
      local_54 = local_54 + 1;
      local_40 = local_40 + 1.0;
      uVar8 = *(uint *)(iVar6 + 0x1d8);
      iVar6 = 0;
      if (3 < iVar3) {
        pdStack_58 = (double *)0x20;
        do {
          uVar7 = __allshl();
          if ((uVar7 & uVar8) == 0) {
            pdStack_58[-4] = pdStack_58[-4] + 1.0;
          }
          uVar7 = __allshl();
          if ((uVar7 & uVar8) == 0) {
            pdStack_58[-2] = pdStack_58[-2] + 1.0;
          }
          uVar7 = __allshl();
          if ((uVar7 & uVar8) == 0) {
            *pdStack_58 = *pdStack_58 + 1.0;
          }
// ===== 0074fc00 FUN_0074fc00

/* AI guess (low): Session_UpdateRemotePlayers - iterates remote players, dynamic cast and state
   update */

void FUN_0074fc00(void)

{
  int *piVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  int *in_ECX;
  int iVar9;
  float10 fVar10;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined8 uStack_2c;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  void *local_c;
  undefined1 *puStack_8;
  int iStack_4;
  
  iStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e52488;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  AK::SoundEngine::RenderAudio_dup();
  iStack_4 = 0;
  if ((DAT_0193e588 == 7) && ((DAT_0193f480 == 0 || (DAT_0193f480 == 1)))) {
    iVar4 = FUN_00680cd0();
    iVar5 = FUN_0063d950();
    if ((in_ECX[0x7b] == 2) &&
       ((cVar3 = Query_IsListEmpty(), cVar3 != '\0' &&
        (iVar9 = *(int *)(iVar5 + 0x54), iVar9 != iVar5 + 0x60)))) {
      do {
        uStack_6c = *(undefined4 *)(iVar9 + 0x50);
        uStack_70 = 0x74fcb7;
        iVar6 = __RTDynamicCast();
        iVar9 = *(int *)(iVar9 + 0x54);
        if ((*(char *)(iVar6 + 0x1f5) != '\0') &&
           (((DAT_0127905c != 0 && (*(int *)(iVar6 + 0x1d4) != -0x80000000)) &&
            (*(int *)(iVar6 + 0x18c) != -0x80000000)))) {
          if (*(char *)(iVar6 + 0x1f6) == '\0') {
            Timer_StartPerfCounter();
          }
          fVar10 = (float10)Timer_ElapsedSeconds();
          uStack_2c = (double)fVar10;
          FUN_00682d10();
          fVar10 = (float10)GetSpeedByFlag();
          if (fVar10 <= (float10)uStack_2c) {
            piVar7 = (int *)Net_CastToGameClient();
            cVar3 = (**(code **)(*piVar7 + 8))();
            if (cVar3 == '\0') {
              Net_BuildHiveTransactionRequest();
            }
          }
        }
      } while (iVar9 != iVar5 + 0x60);
    }
    cVar3 = FUN_0063d190();
    if (cVar3 != '\0') {
      PCNetwork::TeamIdentifier::ctor_dtor();
      cVar3 = Query_IsListEmpty();
      if (cVar3 == '\0') {
        if (((DAT_0193e588 != 0) && (DAT_0193e52c == 1)) &&
           ((*(char *)(iVar4 + 0x178) != '\0' && (*(char *)(iVar4 + 8) == '\0')))) {
          FUN_0068b0a0();
          if ((*(uint *)(DAT_01279fd8 + 0x2d0) < 4) &&
             ((&DAT_0153cdc0)[*(int *)(DAT_01279fd8 + 0x2d0)] != 0)) {
            Cache_GetOrCreateEntry();
          }
// ===== 007505d0 FUN_007505d0

/* AI guess (low): Net_FlushIfVersion7 - Calls flush helper when version flag equals 7 */

void FUN_007505d0(void)

{
  if (DAT_0193e588 == 7) {
    FUN_0068b0d0();
    return;
  }
  return;
}



// ===== 007515e0 FUN_007515e0

/* AI guess (low): Obj_CompareRefPair - compares two stored values to argument */

undefined4 FUN_007515e0(int param_1)

{
  int *piVar1;
  int in_ECX;
  
  if (param_1 == 0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)(param_1 + 0x48);
  }
  if ((*(int *)(in_ECX + 0x48) == *piVar1) && (*(int *)(in_ECX + 0x4c) == piVar1[1])) {
    return 0;
  }
  return 1;
}



// ===== 00751bd0 FUN_00751bd0

/* AI guess (low): Obj_SetSubPtrOrNull - Sets field from param pointer or zero */

void FUN_00751bd0(int param_1)

{
  int in_ECX;
  
  if (param_1 == 0) {
    *(undefined4 *)(in_ECX + 0x550) = 0;
    return;
  }
  *(undefined4 *)(in_ECX + 0x550) = *(undefined4 *)(param_1 + 4);
  return;
}



// ===== 00752a80 FUN_00752a80

/* AI guess (low): Game_CheckStateMatch - Checks game state flag and per-slot byte value */

bool FUN_00752a80(int param_1,int *param_2)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined1 auStackY_9c [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e52638;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar2 = *param_2;
  AK::SoundEngine::RenderAudio_dup(DAT_01106d90 ^ (uint)(auStackY_9c + 0x84));
  uStack_4 = 0;
  if (DAT_0193e588 == 7) {
    iVar4 = FUN_00680cd0();
    bVar1 = *(byte *)(iVar4 + 0xb4 + iVar2);
    uStack_4 = 0xffffffff;
    if (bVar1 != 0) {
      uVar3 = *(uint *)(param_1 + 100);
      Network_CheckLockHoldTime();
      ExceptionList = local_c;
      return uVar3 == bVar1;
    }
  }
  uStack_4 = 0xffffffff;
  Network_CheckLockHoldTime();
  ExceptionList = local_c;
  return false;
}



// ===== 00752cc0 FUN_00752cc0

/* AI guess (low): Obj_IsKindSet3459 - Switch on kind field values 3,4,5,9 */

int FUN_00752cc0(void)

{
  uint3 uVar1;
  int in_ECX;
  
  uVar1 = (uint3)((uint)*(undefined4 *)(in_ECX + 0xa8) >> 8);
  switch(*(undefined4 *)(in_ECX + 0xa8)) {
  default:
    return (uint)uVar1 << 8;
  case 3:
  case 4:
  case 5:
  case 9:
    return CONCAT31(uVar1,1);
  }
}



// ===== 00752d00 FUN_00752d00

/* AI guess (low): Scene_RefreshFlaggedItems - Nested loops calling virtual hooks for flagged items
    */

void FUN_00752d00(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *in_ECX;
  int iVar5;
  int iStack_c;
  
  if (*(char *)((int)in_ECX + 0x5b) != '\0') {
    iVar2 = (**(code **)(*in_ECX + 0xd0))();
    iStack_c = 0;
    if (0 < iVar2) {
      do {
        HandleTable_ResolveIndexed(iStack_c);
        iVar3 = Pool_ReleaseInactiveNodes();
        iVar5 = 0;
        if (0 < iVar3) {
          do {
            iVar4 = List_GetNthValidEntry(iVar5);
            if (*(char *)(iVar4 + 0x23a) != '\0') {
              (**(code **)(*in_ECX + 0x230))
                        (iVar4,*(undefined1 *)(iVar4 + 0x23b),*(undefined1 *)(iVar4 + 0x23c),1);
              cVar1 = (**(code **)(*in_ECX + 0xd4))();
              if (cVar1 == '\0') {
                (**(code **)(*in_ECX + 0x22c))(iVar4,1,0);
                (**(code **)(*in_ECX + 0x22c))(iVar4,0,0);
              }
              (**(code **)(*in_ECX + 0xe4))(0,iVar4);
            }
            iVar5 = iVar5 + 1;
          } while (iVar5 < iVar3);
        }
        iStack_c = iStack_c + 1;
      } while (iStack_c < iVar2);
    }
  }
  return;
}



// ===== 00752f20 FUN_00752f20

/* AI guess (low): ForEach_CallVirtualUpdate - nested loops calling virtual slot 0x14c on items */

void FUN_00752f20(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *in_ECX;
  int iVar4;
  int iVar5;
  
  iVar1 = (**(code **)(*in_ECX + 0xd0))();
  iVar4 = 0;
  if (0 < iVar1) {
    do {
      HandleTable_ResolveIndexed(iVar4);
      iVar2 = Pool_ReleaseInactiveNodes();
      iVar5 = 0;
      if (0 < iVar2) {
        do {
          piVar3 = (int *)List_GetNthValidEntry(iVar5);
          if (((piVar3 != (int *)0x0) && (*(char *)((int)piVar3 + 0x221) == '\0')) &&
             (*(char *)((int)piVar3 + 0x21a) == '\0')) {
            (**(code **)(*piVar3 + 0x14c))();
          }
          iVar5 = iVar5 + 1;
        } while (iVar5 < iVar2);
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar1);
  }
  return;
}



// ===== 00753030 FUN_00753030

/* AI guess (low): Iter_ForEachPlayerSlot - nested loops calling per-slot handler */

void FUN_00753030(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *in_ECX;
  int iVar4;
  int iVar5;
  
  iVar1 = (**(code **)(*in_ECX + 0xd0))();
  iVar4 = 0;
  if (0 < iVar1) {
    do {
      HandleTable_ResolveIndexed(iVar4);
      iVar2 = Pool_ReleaseInactiveNodes();
      iVar5 = 0;
      if (0 < iVar2) {
        do {
          iVar3 = List_GetNthValidEntry(iVar5);
          if (iVar3 != 0) {
            Stub_NoOp_0077BD60(param_1);
          }
          iVar5 = iVar5 + 1;
        } while (iVar5 < iVar2);
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar1);
  }
  return;
}



// ===== 00753120 FUN_00753120

/* AI guess (low): Entities_AddToField244 - adds value to field for all entities */

void FUN_00753120(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = Pool_ReleaseInactiveNodes();
  iVar3 = 0;
  if (0 < iVar1) {
    do {
      iVar2 = List_GetNthValidEntry(iVar3);
      if (iVar2 != 0) {
        *(int *)(iVar2 + 0x244) = *(int *)(iVar2 + 0x244) + param_2;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar1);
  }
  return;
}



// ===== 007532f0 FUN_007532f0

/* AI guess (low): Calc_SafeDivideByField330 - divides field by counter, zero check */

int FUN_007532f0(int param_1)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x330) == 0) {
    return 0;
  }
  return *(int *)(param_1 + 0x244) / *(int *)(in_ECX + 0x330);
}



// ===== 00753310 FUN_00753310

/* AI guess (low): Calc_ScaledWithNeighborDelta - scales value with neighbour table delta */

int FUN_00753310(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int *in_ECX;
  int iVar4;
  
  iVar4 = 0;
  cVar1 = (**(code **)(*in_ECX + 0x1a8))();
  if (cVar1 == '\0') {
    return 0;
  }
  if (in_ECX[0xcd] != 0) {
    iVar4 = (*(int *)(param_1 + 0x244) / in_ECX[0xcd]) * in_ECX[0xce];
  }
  iVar2 = FUN_004e7010(param_1 + 0x128);
  iVar3 = Pool_FindMaxPriority();
  if (((iVar3 != 0) && (iVar3 != iVar2)) &&
     (iVar2 = *(int *)(iVar3 + 0x54) - *(int *)(iVar2 + 0x54), 0 < iVar2)) {
    iVar2 = iVar2 + -1;
    if (4 < iVar2) {
      iVar2 = 4;
    }
    iVar4 = iVar4 + in_ECX[iVar2 + 0xd4];
  }
  return iVar4;
}



// ===== 00753550 FUN_00753550

/* AI guess (low): Obj_SetFlagAndNotify - Calls notify helper when global enabled, sets flag */

void FUN_00753550(void)

{
  int in_ECX;
  
  if (DAT_01279030 != 0) {
    Audio_PostPlayEventName(*(undefined4 *)(in_ECX + 0xc),0);
    *(undefined1 *)(in_ECX + 0x19) = 1;
  }
  return;
}



// ===== 00754c70 FUN_00754c70

/* AI guess (low): SoundEngine_ProcessCallbacks - Dispatches audio callbacks with RTTI cast */

int FUN_00754c70(uint param_1,int *param_2)

{
  char cVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int *in_ECX;
  int iVar8;
  uint uVar9;
  undefined1 auStack_2a [14];
  uint auStack_1c [4];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e527e0;
  local_c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (uint)(auStack_2a + -0x12);
  ExceptionList = &local_c;
  AK::SoundEngine::RenderAudio_dup(uVar3);
  iVar8 = 0;
  uStack_4 = 0;
  iVar4 = FUN_00680cd0();
  auStack_1c[2] = *(undefined4 *)(iVar4 + 0xa4);
  auStack_1c[3] = *(undefined4 *)(iVar4 + 0xa8);
  uStack_4 = 0xffffffff;
  Network_CheckLockHoldTime();
  *param_2 = 0;
  if (((in_ECX[0x42] != DAT_01277b08) || (in_ECX[0x43] != DAT_01277b0c)) ||
     ((char)in_ECX[0x40] != '\0')) {
    uVar5 = (**(code **)(*in_ECX + 0xd0))();
    auStack_1c[0] = 0;
    auStack_1c[1] = 0;
    AK::SoundEngine::RenderAudio_dup(uVar3);
    uStack_4 = 1;
    if ((DAT_0193ebec == '\0') && (DAT_0193ebf6 == '\0')) {
      uStack_4 = 0xffffffff;
      Network_CheckLockHoldTime();
    }
    else {
      iVar6 = FUN_0063d950();
      iVar4 = *(int *)(iVar6 + 0x54);
      while (iVar4 != iVar6 + 0x60) {
        iVar7 = __RTDynamicCast(*(undefined4 *)(iVar4 + 0x50),0,&Netlib::User::RTTI_Type_Descriptor,
                                &PCNetwork::GameUser::RTTI_Type_Descriptor,0);
        iVar4 = *(int *)(iVar4 + 0x54);
        Net_CastToGameClient(iVar7 + 0xa8);
        if (*(int *)(iVar7 + 0x18c) != -0x80000000) {
          auStack_1c[*(int *)(iVar7 + 0x18c)] = auStack_1c[*(int *)(iVar7 + 0x18c)] + 1;
        }
      }
      uVar3 = (**(code **)(DAT_0193e520 + 0x1c))();
      cVar1 = Query_IsListEmpty();
      cVar2 = FUN_00682d10();
      uStack_4 = 0xffffffff;
      Network_CheckLockHoldTime();
      if (cVar2 == '\0') {
        if (cVar1 == '\0') {
          if (((auStack_1c[param_1 + 2] < 10) && (auStack_1c[param_1 + 2] != 1)) ||
             ((char)in_ECX[0x40] != '\0')) {
            uVar9 = 0;
            if (uVar5 != 0) {
              do {
                HandleTable_ResolveIndexed(uVar9);
                iVar8 = iVar8 + auStack_1c[uVar9];
                uVar9 = uVar9 + 1;
              } while (uVar9 < uVar5);
            }
            iVar8 = uVar3 - iVar8;
            uVar9 = 0;
            if (uVar5 != 0) {
              do {
// ===== 007551b0 FUN_007551b0

/* AI guess (low): Class_FindPairMatch - searches list for entry matching two ids */

int FUN_007551b0(int param_1,int param_2)

{
  int iVar1;
  int in_ECX;
  int *piVar2;
  
  piVar2 = *(int **)(in_ECX + 0x25c);
  while( true ) {
    if (piVar2 == *(int **)(in_ECX + 0x260)) {
      return 0;
    }
    iVar1 = *piVar2;
    if ((param_1 == *(int *)(iVar1 + 0x10)) && (param_2 == *(int *)(iVar1 + 0x14))) break;
    if ((param_1 == *(int *)(iVar1 + 0x18)) && (param_2 == *(int *)(iVar1 + 0x1c))) {
      return iVar1;
    }
    piVar2 = piVar2 + 1;
  }
  return iVar1;
}



// ===== 00755200 FUN_00755200

/* AI guess (low): Class_GetLookupField48 - lookup returns field at offset 0x48 */

undefined4 FUN_00755200(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = FUN_007551b0(*param_1,param_1[1]);
  if (iVar1 == 0) {
    return 0;
  }
  return *(undefined4 *)(iVar1 + 0x48);
}



// ===== 007556d0 FUN_007556d0

/* AI guess (low): Obj_CheckActiveAndUpdate - Checks conditions, calls vtable 0x25C, compares */

undefined1 FUN_007556d0(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int *in_ECX;
  
  if ((((param_1 != 0) && (cVar1 = Tree_IsAncestorOf(DAT_019579e8), cVar1 != '\0')) &&
      (iVar2 = Slots_GetCurrentPtr(), iVar2 != 0)) && (iVar2 = HandleTable_Lookup(), iVar2 != 0)) {
    (**(code **)(*in_ECX + 0x25c))(0);
    iVar3 = HandleTable_Lookup();
    if (iVar3 == iVar2) {
      return 1;
    }
  }
  return (char)in_ECX[0xa7];
}



// ===== 00755730 FUN_00755730

/* AI guess (low): Class_LookupToggleBits - lookup returns xor-blended flag bits */

uint FUN_00755730(int param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  int iVar4;
  int *piVar5;
  
  uVar2 = *(uint *)(in_ECX + 0x37c) & 0xffff;
  iVar4 = (&DAT_011e8cf0)[uVar2 * 2];
  if ((&DAT_011e8cf4)[uVar2 * 2] != *(int *)(in_ECX + 0x37c)) {
    iVar4 = 0;
  }
  uVar2 = *(uint *)(iVar4 + 0x10);
  if (param_1 - 10U < 10) {
    iVar3 = 0;
    if (0 < *(int *)(iVar4 + 0x44)) {
      piVar5 = *(int **)(iVar4 + 0x40);
      do {
        if (*piVar5 == param_1) {
          uVar1 = (*(int **)(iVar4 + 0x40))[iVar3 * 3 + 1];
          return ~uVar2 & uVar1 | ~uVar1 & uVar2;
        }
        iVar3 = iVar3 + 1;
        piVar5 = piVar5 + 3;
      } while (iVar3 < *(int *)(iVar4 + 0x44));
    }
  }
  else {
    iVar3 = 0;
    if (0 < *(int *)(iVar4 + 0x4c)) {
      piVar5 = *(int **)(iVar4 + 0x48);
      do {
        if (*piVar5 == param_1) {
          uVar1 = (*(int **)(iVar4 + 0x48))[iVar3 * 3 + 1];
          return ~uVar2 & uVar1 | ~uVar1 & uVar2;
        }
        iVar3 = iVar3 + 1;
        piVar5 = piVar5 + 3;
      } while (iVar3 < *(int *)(iVar4 + 0x4c));
      return 0xffffffff;
    }
  }
  return 0xffffffff;
}



// ===== 00755d60 FUN_00755d60

/* AI guess (low): Entities_ScanNameMatch - scans entities comparing name strings */

void FUN_00755d60(int param_1)

{
  ushort uVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  ushort *puVar5;
  ushort *puVar6;
  uint uVar7;
  int *in_ECX;
  uint uVar8;
  bool bVar9;
  int local_4;
  
  local_4 = 0;
  iVar3 = (**(code **)(*in_ECX + 0xd0))();
  if (0 < iVar3) {
    do {
      HandleTable_ResolveIndexed(local_4);
      uVar8 = 0;
      iVar3 = Pool_ReleaseInactiveNodes();
      if (iVar3 != 0) {
        do {
          piVar4 = (int *)List_GetNthValidEntry(uVar8);
          cVar2 = (**(code **)(*piVar4 + 0x80))();
          if (cVar2 == '\0') {
            puVar5 = *(ushort **)(param_1 + 0x224);
            puVar6 = (ushort *)piVar4[0x89];
            if (puVar5 != (ushort *)0x0) {
              if (puVar6 == (ushort *)0x0) goto LAB_00755e13;
              do {
                uVar1 = *puVar5;
                bVar9 = uVar1 < *puVar6;
                if (uVar1 != *puVar6) {
LAB_00755dfe:
                  puVar6 = (ushort *)((1 - (uint)bVar9) - (uint)(bVar9 != 0));
                  goto joined_r0x00755e0a;
                }
                if (uVar1 == 0) break;
                uVar1 = puVar5[1];
                bVar9 = uVar1 < puVar6[1];
                if (uVar1 != puVar6[1]) goto LAB_00755dfe;
                puVar5 = puVar5 + 2;
                puVar6 = puVar6 + 2;
              } while (uVar1 != 0);
              puVar6 = (ushort *)0x0;
            }
joined_r0x00755e0a:
            if (puVar6 == (ushort *)0x0) {
              Obj_SetNameFromWString();
            }
          }
LAB_00755e13:
          uVar8 = uVar8 + 1;
          uVar7 = Pool_ReleaseInactiveNodes();
        } while (uVar8 < uVar7);
      }
      local_4 = local_4 + 1;
      iVar3 = (**(code **)(*in_ECX + 0xd0))();
    } while (local_4 < iVar3);
  }
  return;
}



// ===== 007564c0 FUN_007564c0

/* AI guess (low): Wrap_FatalFreeC - Calls fatal free helper */

void FUN_007564c0(void)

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



// ===== 00756610 FUN_00756610

/* AI guess (low): Struct_CopyTriplePtr2 - Copies three pointer values */

void FUN_00756610(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  if (param_2 != 0) {
    do {
      if (param_1 != (undefined4 *)0x0) {
        *param_1 = *param_3;
      }
      param_2 = param_2 + -1;
      param_1 = param_1 + 1;
    } while (param_2 != 0);
  }
  return;
}



// ===== 00756860 FUN_00756860

/* AI guess (low): Lookup_GetRefAt0x48 - finds entry and returns its field */

undefined4 FUN_00756860(int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)(**(code **)(*param_1 + 0xc0))();
  iVar2 = FUN_007551b0(*puVar1,puVar1[1]);
  if (iVar2 == 0) {
    return 0;
  }
  return *(undefined4 *)(iVar2 + 0x48);
}



// ===== 007577b0 FUN_007577b0

/* AI guess (low): Lookup_CopyPair78 - copies two dwords from looked-up record at 0x78 */

undefined4 * FUN_007577b0(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = FUN_007551b0(param_2,param_3);
  uVar1 = *(undefined4 *)(iVar2 + 0x78);
  param_1[1] = *(undefined4 *)(iVar2 + 0x7c);
  *param_1 = uVar1;
  return param_1;
}



// ===== 007577e0 FUN_007577e0

/* AI guess (low): Obj_LookupAndCall - Looks up table entry and invokes helper */

void FUN_007577e0(int param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = *(uint *)(param_1 + 0x1c) & 0xffff;
  iVar2 = (&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(param_1 + 0x1c)) {
    iVar2 = 0;
  }
  FUN_007551b0(*(undefined4 *)(iVar2 + 0x10),*(undefined4 *)(iVar2 + 0x14));
  return;
}



// ===== 00759580 FUN_00759580

/* AI guess (low): Entity_RefreshBindings - updates bindings then runs state check */

void FUN_00759580(int *param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = FUN_007577e0(param_2);
  if (((*(int *)(iVar2 + 0x68) != DAT_01277b08) || (*(int *)(iVar2 + 0x6c) != DAT_01277b0c)) &&
     (iVar3 = 0, 0 < *(int *)(iVar2 + 0x4c))) {
    do {
      (**(code **)(*param_1 + 0x138))(iVar2 + 0x68,0,7);
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(iVar2 + 0x4c));
  }
  if (((*(int *)(iVar2 + 0x4c) != 0) && (iVar3 = Obj_GetSlotState(), iVar3 == 3)) &&
     (cVar1 = FUN_0077be80(*(undefined4 *)(iVar2 + 0x88)), cVar1 != '\0')) {
    FUN_0077bf20(*(undefined4 *)(iVar2 + 0x88),0xffffffff,0xffffffff,0);
  }
  return;
}



// ===== 00759610 FUN_00759610

/* AI guess (low): Loop_ApplyToMatchedEntities - loops entities and applies helper when table entry
   matches */

void FUN_00759610(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *in_ECX;
  uint uVar4;
  int iVar5;
  int iStack_14;
  
  iVar1 = (**(code **)(*in_ECX + 0xd0))();
  iStack_14 = 0;
  if (0 < iVar1) {
    do {
      HandleTable_ResolveIndexed(iStack_14);
      iVar2 = Pool_ReleaseInactiveNodes();
      iVar5 = 0;
      if (0 < iVar2) {
        do {
          iVar3 = List_GetNthValidEntry(iVar5);
          if (((iVar3 != 0) &&
              (uVar4 = *(uint *)(iVar3 + 0x11c) & 0xffff,
              (&DAT_011e8cf4)[uVar4 * 2] == *(int *)(iVar3 + 0x11c))) &&
             ((&DAT_011e8cf0)[uVar4 * 2] != 0)) {
            FUN_00759580(iVar3,(&DAT_011e8cf0)[uVar4 * 2]);
          }
          iVar5 = iVar5 + 1;
        } while (iVar5 < iVar2);
      }
      iStack_14 = iStack_14 + 1;
    } while (iStack_14 < iVar1);
  }
  return;
}



// ===== 00759bc0 FUN_00759bc0

/* AI guess (low): Wrap_FatalFreeD - Calls fatal free helper */

void FUN_00759bc0(void)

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



// ===== 00759c00 FUN_00759c00

/* AI guess (low): Obj_DeleteOnlyD - Conditional free via FUN_00466680 */

void FUN_00759c00(void)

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



// ===== 0075ade0 FUN_0075ade0

/* AI guess (low): Game_SetStateTransition - Applies state transition with vtable calls, flags */

void FUN_0075ade0(int param_1,undefined4 param_2,undefined4 param_3,char param_4,undefined4 param_5)

{
  char cVar1;
  int *in_ECX;
  
  if ((char)param_2 != '\0') {
    Stub_NoOp_0077BD60(1);
  }
  if (param_4 != '\0') {
    *(undefined1 *)(param_1 + 0x23c) = (undefined1)param_3;
    *(undefined1 *)(param_1 + 0x23a) = 1;
    *(char *)(param_1 + 0x23b) = (char)param_2;
    (**(code **)(*in_ECX + 0xe4))(0,param_1);
    return;
  }
  if (in_ECX[0x32] == 0) {
    Mask_SetFlagsAndNotify(0);
    Class_UpdateCounterAndClamp(1);
  }
  else {
    (**(code **)(*in_ECX + 0x230))(param_1,param_2,param_3,1);
  }
  cVar1 = (**(code **)(*in_ECX + 0xd4))();
  if (cVar1 == '\0') {
    FUN_007577e0(param_5);
    (**(code **)(*in_ECX + 0x22c))(param_1,1,param_5);
    (**(code **)(*in_ECX + 0x22c))(param_1,0,param_5);
    if ((in_ECX[0x2a] == 1) || (in_ECX[0x2a] == 2)) {
      (**(code **)(*in_ECX + 0xd8))(param_5);
    }
  }
  (**(code **)(*in_ECX + 0xe4))(param_5,param_1);
  if (in_ECX[0x2a] == 2) {
    FUN_00759580(param_1,param_5);
  }
  return;
}



// ===== 0075af70 FUN_0075af70

/* AI guess (low): Unk_Calls_480c70_0075af70 - Updates children via helpers */

int FUN_0075af70(void)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  int local_24;
  
  local_24 = 0;
  Cache_ReclaimStaleNodes();
  iVar3 = Cache_FindNextEntry();
  if (iVar3 == 0) {
    return 0;
  }
  do {
    Pool_ReleaseNodes();
    uVar4 = *(uint *)(iVar3 + 0x11c) & 0xffff;
    piVar1 = (int *)(&DAT_011e8cf0)[uVar4 * 2];
    if (((&DAT_011e8cf4)[uVar4 * 2] == *(int *)(iVar3 + 0x11c)) && (piVar1 != (int *)0x0)) {
      uVar5 = (&DAT_011e8cf0)[(piVar1[7] & 0xffffU) * 2];
      if ((&DAT_011e8cf4)[(piVar1[7] & 0xffffU) * 2] != piVar1[7]) {
        uVar5 = 0;
      }
      cVar2 = FUN_008dc7e0(uVar5);
      if ((cVar2 == '\0') && (cVar2 = (**(code **)(*piVar1 + 0x9c))(), cVar2 == '\0')) {
        local_24 = local_24 + 1;
      }
    }
    iVar3 = Cache_FindNextEntry();
  } while (iVar3 != 0);
  return local_24;
}



// ===== 0075b130 FUN_0075b130

/* AI guess (low): Lookup_GetRefByIdChain - resolves id then calls helper */

undefined4 FUN_0075b130(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_004e7010(param_1);
  if (iVar1 == 0) {
    return 0;
  }
  uVar2 = List_CountMatching(iVar1);
  return uVar2;
}



// ===== 0075b160 FUN_0075b160

/* AI guess (low): Sum_TwoSlotSizes - sums sizes over two slots */

int FUN_0075b160(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = 0;
  iVar3 = 0;
  do {
    iVar1 = HandleTable_ResolveIndexed(iVar3);
    if (iVar1 == 0) {
      return 0;
    }
    iVar1 = List_CountMatching(iVar1);
    iVar3 = iVar3 + 1;
    iVar2 = iVar2 + iVar1;
  } while (iVar3 < 2);
  return iVar2;
}



// ===== 0075b210 FUN_0075b210

/* AI guess (low): Wrap_LookupAndQuery - looks up object by id, forwards to query helper */

undefined4 FUN_0075b210(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_004e7010(param_1);
  if (iVar1 == 0) {
    return 0;
  }
  uVar2 = List_CountInactiveEntries(iVar1);
  return uVar2;
}



// ===== 0075c300 FUN_0075c300

/* AI guess (low): Scene_ForEachNotifyChild - iterates objects and applies callback when predicate
   true */

void FUN_0075c300(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  
  Cache_ReclaimStaleNodes();
  piVar2 = (int *)Cache_FindNextEntry();
  if (piVar2 != (int *)0x0) {
    do {
      Pool_ReleaseNodes();
      iVar3 = param_1 + 0x128;
      (**(code **)(*piVar2 + 0x154))(param_1 + 0x128);
      cVar1 = FUN_004e9f90(iVar3);
      if (cVar1 != '\0') {
        FUN_00843840(param_2,param_3,param_4,param_5);
      }
      piVar2 = (int *)Cache_FindNextEntry();
    } while (piVar2 != (int *)0x0);
  }
  return;
}



// ===== 0075c890 FUN_0075c890

/* AI guess (low): Wrap_CallAndOffsetPointer - calls helper and returns base plus scaled offset */

int FUN_0075c890(int param_1,int param_2,undefined4 param_3)

{
  FUN_00756610(param_1,param_2,param_3);
  return param_1 + param_2 * 4;
}



// ===== 0075e090 FUN_0075e090

/* AI guess (low): Unk_Calls_d7e0_0075e090 - Calls helper with parameter */

void FUN_0075e090(int *param_1,int param_2,undefined4 param_3)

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
  Vec_InsertFillDwordN(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 4;
  return;
}


// ===== 00761680 FUN_00761680

/* AI guess (low): Init_Vec4DefaultValues - constructs with default constants */

void FUN_00761680(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  std::bad_alloc::ctor_dtor
            (param_1,param_2,param_3,param_4,param_5,param_5,param_5,param_5,0xbff0000000000000,0,
             0xbff0000000000000,0xbff0000000000000,1,1);
  return;
}



// ===== 007616f0 FUN_007616f0

/* AI guess (low): Wrap_CheckFlagNonZero - Returns whether helper result is nonzero */

bool FUN_007616f0(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = List_FindByKey(param_1);
  return iVar1 != 0;
}



// ===== 00762160 FUN_00762160

/* AI guess (low): Obj_SetCurrentRef - sets fields from param, updates table-based ref */

void FUN_00762160(int param_1)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  
  if (param_1 != 0) {
    *(undefined4 *)(in_ECX + 0x480) = *(undefined4 *)(param_1 + 0x20);
    *(undefined4 *)(in_ECX + 0x484) = *(undefined4 *)(param_1 + 0x24);
  }
  uVar1 = *(uint *)(in_ECX + 0x478) & 0xffff;
  if (((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0x478)) || ((&DAT_011e8cf0)[uVar1 * 2] == 0))
  {
    if (param_1 == 0) goto LAB_00762215;
    *(undefined1 *)(in_ECX + 0x401) = 1;
    *(undefined1 *)(in_ECX + 0x415) = 1;
    iVar2 = Handle_ResolveObject();
    *(undefined4 *)(in_ECX + 0x418) = *(undefined4 *)(iVar2 + 0xb4);
    *(undefined4 *)(in_ECX + 0x41c) = *(undefined4 *)(iVar2 + 0xb8);
    *(undefined4 *)(in_ECX + 0x420) = *(undefined4 *)(iVar2 + 0xbc);
  }
  if (param_1 != 0) {
    *(undefined4 *)(in_ECX + 0x478) = *(undefined4 *)(param_1 + 4);
    return;
  }
LAB_00762215:
  *(undefined4 *)(in_ECX + 0x478) = 0;
  return;
}



// ===== 00762ec0 FUN_00762ec0

/* AI guess (low): Xform_SetFromPositionAndDefaults - Builds transform matrix from defaults and
   position, applies it */

undefined4 FUN_00762ec0(undefined4 param_1,int *param_2,int *param_3)

{
  char cVar1;
  int iVar2;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  cVar1 = Tree_IsAncestorOf(DAT_0195414c);
  if (cVar1 != '\0') {
    cVar1 = Tree_IsAncestorOf(DAT_01959d38);
    if (cVar1 != '\0') {
      FUN_00762160(param_2);
      iVar2 = (**(code **)(*param_3 + 0x100))();
      uStack_40 = 0x3f800000;
      uStack_3c = 0;
      uStack_38 = 0;
      uStack_34 = 0;
      uStack_30 = 0x3f800000;
      uStack_2c = 0;
      uStack_28 = 0;
      uStack_24 = 0;
      uStack_20 = 0x3f800000;
      uStack_1c = *(undefined4 *)(iVar2 + 0x208);
      uStack_18 = *(undefined4 *)(iVar2 + 0x20c);
      uStack_14 = *(undefined4 *)(iVar2 + 0x210);
      (**(code **)(*param_2 + 0x90))(&uStack_40);
      (**(code **)(*param_2 + 0xb8))(0,0xffffffdf);
    }
  }
  return 1;
}



// ===== 007634d0 FUN_007634d0

/* AI guess (low): Scene_CollectChildren - iterates children, builds list */

void FUN_007634d0(void)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  LONG LVar6;
  int *in_ECX;
  uint uVar7;
  int *piVar8;
  undefined1 auStack_72 [6];
  int iStack_6c;
  int *piStack_68;
  int iStack_64;
  int iStack_60;
  int iStack_5c;
  int *piStack_58;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  int *piStack_3c;
  int *piStack_38;
  int iStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  void *local_1c;
  undefined1 *puStack_18;
  int iStack_14;
  
  iStack_14 = 0xffffffff;
  puStack_18 = &LAB_00e53420;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  (**(code **)(*in_ECX + 0x100))(DAT_01106d90 ^ (uint)(auStack_72 + -0xe));
  cVar1 = Tree_IsAncestorOf(DAT_01959e0c);
  if (cVar1 != '\0') {
    iStack_54 = HandleTable_Lookup();
    piVar8 = (int *)0x0;
    if (iStack_54 != 0) {
      piStack_3c = (int *)0x0;
      piStack_38 = (int *)0x0;
      iStack_34 = 0;
      iStack_14 = 0;
      iStack_60 = (**(code **)(*in_ECX + 0xd0))();
      piStack_68 = (int *)0x0;
      if (0 < iStack_60) {
        do {
          iStack_5c = HandleTable_ResolveIndexed(piStack_68);
          iStack_5c = iStack_5c + 0x1c;
          iStack_50 = Pool_ReleaseInactiveNodes();
          iStack_64 = 0;
          if (0 < iStack_50) {
            do {
              piVar2 = (int *)List_GetNthValidEntry(iStack_64);
              piStack_58 = piVar2;
              if ((piVar8 == (int *)0x0) ||
                 ((uint)(iStack_34 - (int)piVar8 >> 2) <= (uint)((int)piStack_38 - (int)piVar8 >> 2)
                 )) {
                Vec_InsertRange();
                piVar8 = piStack_3c;
              }
              else {
                *piStack_38 = (int)piVar2;
                piStack_38 = piStack_38 + 1;
              }
              if (piVar2 != (int *)0x0) {
                cVar1 = (**(code **)(*piVar2 + 0x80))();
                if (cVar1 != '\0') {
                  iVar4 = piVar2[0x159];
                  iVar3 = FUN_007c5550();
                  if ((iVar3 != 0) && (iVar4 = List_FindByKey(iVar4), iVar4 == 0)) {
// ===== 00764470 FUN_00764470

/* AI guess (low): Singleton_ReleaseF - Deletes global object via vtable and clears pointer */

void FUN_00764470(void)

{
  if (DAT_01954164 != (undefined4 *)0x0) {
    (**(code **)*DAT_01954164)(1);
  }
  DAT_01954164 = (undefined4 *)0x0;
  return;
}



// ===== 00765180 FUN_00765180

/* AI guess (low): Class_SyncEntityStates - Calls vfuncs and handle lookups over entity count;
   truncated */

void FUN_00765180(void)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  LONG LVar8;
  int *in_ECX;
  undefined1 auStack_d2 [14];
  int iStack_c4;
  int iStack_c0;
  int iStack_bc;
  int iStack_b8;
  int iStack_b4;
  int iStack_b0;
  int iStack_ac;
  int iStack_a8;
  int iStack_a4;
  int aiStack_9c [2];
  int iStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined1 auStack_38 [12];
  undefined1 auStack_2c [16];
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 uStack_14;
  
  uStack_14 = 0xffffffff;
  puStack_18 = &LAB_00e535dc;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  (**(code **)(*in_ECX + 0x100))(DAT_01106d90 ^ (uint)(auStack_d2 + -0xe));
  iStack_a8 = (&DAT_011e8cf0)[(in_ECX[0x104] & 0xffffU) * 2];
  iStack_a4 = (&DAT_011e8cf4)[(in_ECX[0x104] & 0xffffU) * 2];
  if (iStack_a4 == in_ECX[0x104]) {
    iStack_b0 = iStack_a8;
  }
  else {
    iStack_b0 = 0;
  }
  iStack_a8 = (**(code **)(*in_ECX + 0xd0))();
  iStack_b8 = 0;
  if (0 < iStack_a8) {
    do {
      iVar2 = HandleTable_ResolveIndexed(iStack_b8);
      piVar3 = (int *)(**(code **)(*in_ECX + 0x278))((int *)(iVar2 + 0x2c));
      FUN_004e8df0(1 - *(int *)(iVar2 + 0x2c));
      (**(code **)(*in_ECX + 0x278))(aiStack_9c);
      puVar4 = (undefined4 *)Pool_PopVec3(auStack_38);
      uStack_44 = *puVar4;
      uStack_40 = puVar4[1];
// ===== 00765990 FUN_00765990

/* AI guess (low): Player_SetTargetState - Stores target values and state flags for player */

void FUN_00765990(int param_1)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  
  if (param_1 != 0) {
    *(undefined4 *)(in_ECX + 0x418) = *(undefined4 *)(param_1 + 0x20);
    *(undefined4 *)(in_ECX + 0x41c) = *(undefined4 *)(param_1 + 0x24);
  }
  uVar1 = *(uint *)(in_ECX + 0x410) & 0xffff;
  if (((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0x410)) || ((&DAT_011e8cf0)[uVar1 * 2] == 0))
  {
    if (param_1 == 0) goto LAB_00765a45;
    *(undefined1 *)(in_ECX + 0x40d) = 1;
    *(undefined1 *)(in_ECX + 0x44a) = 1;
    iVar2 = Handle_ResolveObject();
    *(undefined4 *)(in_ECX + 0x450) = *(undefined4 *)(iVar2 + 0xb4);
    *(undefined4 *)(in_ECX + 0x454) = *(undefined4 *)(iVar2 + 0xb8);
    *(undefined4 *)(in_ECX + 0x458) = *(undefined4 *)(iVar2 + 0xbc);
  }
  if (param_1 != 0) {
    *(undefined4 *)(in_ECX + 0x410) = *(undefined4 *)(param_1 + 4);
    return;
  }
LAB_00765a45:
  *(undefined4 *)(in_ECX + 0x410) = 0;
  return;
}



// ===== 00768100 FUN_00768100

/* AI guess (low): Scene_UpdateEntitiesRender - iterates entities calling render and visibility
   helpers */

void FUN_00768100(void)

{
  char cVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  LONG LVar7;
  int *in_ECX;
  undefined1 auStack_a2 [14];
  int iStack_94;
  int iStack_90;
  int iStack_8c;
  int iStack_88;
  int iStack_84;
  int iStack_80;
  int iStack_7c;
  int iStack_78;
  undefined1 auStack_74 [4];
  int iStack_70;
  int iStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined1 auStack_5c [12];
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 uStack_14;
  
  uStack_14 = 0xffffffff;
  puStack_18 = &LAB_00e537eb;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  (**(code **)(*in_ECX + 0x100))(DAT_01106d90 ^ (uint)(auStack_a2 + -0xe));
  iStack_70 = (&DAT_011e8cf0)[(in_ECX[0x102] & 0xffffU) * 2];
  iStack_6c = (&DAT_011e8cf4)[(in_ECX[0x102] & 0xffffU) * 2];
  if ((iStack_6c == in_ECX[0x102]) && (iStack_70 != 0)) {
    puVar2 = (undefined4 *)Pool_PopVec3(auStack_5c);
    uStack_68 = *puVar2;
    uStack_64 = puVar2[1];
    uStack_60 = puVar2[2];
    iStack_78 = (**(code **)(*in_ECX + 0xd0))();
    iStack_88 = 0;
    if (0 < iStack_78) {
      do {
        iStack_7c = HandleTable_ResolveIndexed(iStack_88);
        iStack_7c = iStack_7c + 0x1c;
        iStack_80 = Pool_ReleaseInactiveNodes();
        (**(code **)(*in_ECX + 200))(auStack_74);
        iStack_84 = 0;
        if (0 < iStack_80) {
          do {
            piVar3 = (int *)List_GetNthValidEntry(iStack_84);
            if ((piVar3 != (int *)0x0) && (cVar1 = (**(code **)(*piVar3 + 0x80))(), cVar1 != '\0'))
            {
              iVar5 = piVar3[0x159];
              iVar4 = FUN_007c5550();
              if ((iVar4 != 0) && (iVar5 = List_FindByKey(iVar5), iVar5 == 0)) {
                uVar6 = Obf_DecodeFieldValue();
                WString_Assign(uVar6);
                uStack_50 = 0x3f800000;
                uStack_4c = 0x3f800000;
// ===== 007687c0 FUN_007687c0

/* AI guess (low): Wrap_004ce200 - Forwards to FUN_004ce200 */

void FUN_007687c0(int param_1)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x408) & 0xffff;
  if (((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0x408)) || ((&DAT_011e8cf0)[uVar1 * 2] == 0))
  {
    if (param_1 == 0) goto LAB_00768876;
    iVar2 = Handle_ResolveObject();
    if (iVar2 == 0) {
      return;
    }
    *(undefined1 *)(in_ECX + 0x3f2) = 1;
    *(undefined1 *)(in_ECX + 0x426) = 1;
    *(undefined4 *)(in_ECX + 0x430) = *(undefined4 *)(iVar2 + 0xb4);
    *(undefined4 *)(in_ECX + 0x434) = *(undefined4 *)(iVar2 + 0xb8);
    *(undefined4 *)(in_ECX + 0x438) = *(undefined4 *)(iVar2 + 0xbc);
  }
  if (param_1 != 0) {
    *(undefined4 *)(in_ECX + 0x410) = *(undefined4 *)(param_1 + 0x20);
    *(undefined4 *)(in_ECX + 0x414) = *(undefined4 *)(param_1 + 0x24);
    *(undefined4 *)(in_ECX + 0x408) = *(undefined4 *)(param_1 + 4);
    return;
  }
LAB_00768876:
  *(undefined4 *)(in_ECX + 0x408) = 0;
  return;
}



// ===== 007696b0 FUN_007696b0

/* AI guess (low): Scan_FindUniqueActiveObj - scans linked objects for single active entry */

int FUN_007696b0(void)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  int *in_ECX;
  int iStack_2c;
  undefined1 auStack_28 [4];
  int local_24;
  undefined4 uStack_20;
  int *piStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  int iStack_10;
  
  (**(code **)(*in_ECX + 200))(&local_24);
  iStack_2c = 0;
  local_24 = FUN_004e7010(auStack_28);
  local_24 = local_24 + 0x1c;
  uStack_20 = 0;
  Cache_ReclaimStaleNodes();
  iVar3 = Cache_FindNextEntry();
  do {
    if (iVar3 == 0) {
      return iStack_2c;
    }
    Pool_ReleaseNodes();
    uVar4 = *(uint *)(iVar3 + 0x11c) & 0xffff;
    piVar1 = (int *)(&DAT_011e8cf0)[uVar4 * 2];
    iStack_18 = (&DAT_011e8cf4)[uVar4 * 2];
    piStack_1c = piVar1;
    if ((iStack_18 == *(int *)(iVar3 + 0x11c)) && (piVar1 != (int *)0x0)) {
      uStack_14 = (&DAT_011e8cf0)[(piVar1[7] & 0xffffU) * 2];
      iStack_10 = (&DAT_011e8cf4)[(piVar1[7] & 0xffffU) * 2];
      if (iStack_10 == piVar1[7]) {
        uVar5 = uStack_14;
      }
      else {
        uVar5 = 0;
      }
      cVar2 = FUN_008dc7e0(uVar5);
      if ((cVar2 == '\0') && (cVar2 = (**(code **)(*piVar1 + 0x9c))(), cVar2 == '\0')) {
        if (iStack_2c != 0) {
          return 0;
        }
        iStack_2c = iVar3;
      }
    }
    iVar3 = Cache_FindNextEntry();
  } while( true );
}



// ===== 0076a2c0 FUN_0076a2c0

/* AI guess (low): Class_ArmFlagIfPositive - sets flag when flags and timer conditions hold */

void FUN_0076a2c0(void)

{
  int in_ECX;
  
  if (((*(byte *)(in_ECX + 0x40) & 2) != 0) && (0.0 <= *(float *)(in_ECX + 0x3c))) {
    *(undefined1 *)(in_ECX + 0x48) = 1;
  }
  return;
}



// ===== 0076adb0 FUN_0076adb0

/* AI guess (low): Obj_CheckActivationState - state-type checks returning bool */

int FUN_0076adb0(void)

{
  int iVar1;
  uint uVar2;
  uint3 uVar3;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x24);
  uVar3 = (uint3)((uint)iVar1 >> 8);
  if (iVar1 == 0) {
    *(undefined1 *)(in_ECX + 0x48) = 0;
  }
  else {
    uVar2 = *(uint *)(in_ECX + 0x40);
    if ((uVar2 != 5) || (*(float *)(in_ECX + 0x3c) <= 0.0)) {
      if (((iVar1 != 2) || ((uVar2 & 1) == 0)) && ((iVar1 != 1 || ((uVar2 & 4) == 0)))) {
        if ((*(char *)(in_ECX + 0x48) != '\0') ||
           (((iVar1 != 3 || ((uVar2 & 2) == 0)) ||
            (*(float *)(in_ECX + 0x1c) < ABS(*(float *)(in_ECX + 0x3c)))))) goto LAB_0076adba;
        if (*(float *)(in_ECX + 0x3c) < 0.0) {
          *(undefined4 *)(in_ECX + 0x1c) = 0;
        }
      }
      return CONCAT31(uVar3,1);
    }
    if ((iVar1 == 1) && (*(float *)(in_ECX + 0x20) <= *(float *)(in_ECX + 0x3c))) {
      return 1;
    }
  }
LAB_0076adba:
  return (uint)uVar3 << 8;
}



// ===== 0076ae50 FUN_0076ae50

/* AI guess (low): Input_MapActionToState - looks up input action code in table */

uint FUN_0076ae50(uint param_1)

{
  uint in_EAX;
  int in_ECX;
  int iVar1;
  uint *puVar2;
  
  iVar1 = 0;
  if (0 < *(int *)(in_ECX + 0x68)) {
    puVar2 = (uint *)(*(int *)(in_ECX + 100) + 4);
    do {
      in_EAX = *puVar2;
      if ((((param_1 == in_EAX) && (in_EAX != 0x49)) && (in_EAX != 0x4a)) &&
         (in_EAX = in_EAX - 7, 0xb < in_EAX)) {
        iVar1 = (**(code **)(**(int **)(*(int *)(in_ECX + 0x10) + iVar1 * 4) + 0xc))();
        if ((iVar1 == 3) || (iVar1 == 2)) {
          return 1;
        }
        return 0;
      }
      iVar1 = iVar1 + 1;
      puVar2 = puVar2 + 2;
    } while (iVar1 < *(int *)(in_ECX + 0x68));
  }
  return in_EAX & 0xffffff00;
}



// ===== 0076af90 FUN_0076af90

/* AI guess (low): Class_FreeMemberIfSet2 - Frees member via FUN_00466680 */

void FUN_0076af90(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(*in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 0076dd50 FUN_0076dd50

/* AI guess (low): List_SetHeadOrReplace - replaces list pointer, resizes table */

void FUN_0076dd50(int *param_1,undefined1 param_2)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int in_ECX;
  
  piVar1 = (int *)(in_ECX + 100);
  if (piVar1 == param_1) {
    *(undefined1 *)(in_ECX + 0x40) = param_2;
    return;
  }
  uVar2 = param_1[1];
  if ((int)uVar2 < 1) {
    if (*piVar1 != 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(*piVar1,DAT_011e86d8);
    }
    *(undefined1 *)(in_ECX + 0x40) = param_2;
    return;
  }
  iVar3 = *param_1;
  if (uVar2 != *(uint *)(in_ECX + 0x68)) {
    if (*piVar1 != 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(*piVar1,DAT_011e86d8);
    }
    *(uint *)(in_ECX + 0x68) = uVar2;
    iVar5 = std::bad_alloc::ctor_dtor
                      (-(uint)((int)((ulonglong)uVar2 * 8 >> 0x20) != 0) |
                       (uint)((ulonglong)uVar2 * 8),&DAT_011e86e0);
    *piVar1 = iVar5;
  }
  iVar5 = 0;
  if (*(int *)(in_ECX + 0x68) < 1) {
    *(undefined1 *)(in_ECX + 0x40) = param_2;
    return;
  }
  do {
    iVar4 = *piVar1;
    *(undefined4 *)(iVar4 + iVar5 * 8) = *(undefined4 *)(iVar3 + iVar5 * 8);
    *(undefined4 *)(iVar4 + 4 + iVar5 * 8) = *(undefined4 *)(iVar3 + 4 + iVar5 * 8);
    iVar5 = iVar5 + 1;
  } while (iVar5 < *(int *)(in_ECX + 0x68));
  *(undefined1 *)(in_ECX + 0x40) = param_2;
  return;
}



// ===== 0076eb60 FUN_0076eb60

/* AI guess (low): Wrap_Call_00611d40 - Thin wrapper around one helper */

void FUN_0076eb60(void)

{
  int in_ECX;
  
  FUN_00611d40(*(undefined4 *)(in_ECX + 0xb0));
  return;
}



// ===== 0076ec10 FUN_0076ec10

/* AI guess (low): Unk_Empty_0076ec10 - Tiny body, no callees */

void FUN_0076ec10(void)

{
  return;
}



// ===== 0076eda0 FUN_0076eda0

/* AI guess (low): Ui_UpdateSlotsByMode - switch on mode, updates slot states */

void FUN_0076eda0(int param_1,int param_2)

{
  int *piVar1;
  char cVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  LONG LVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 uStack_58;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  undefined1 auStack_2c [4];
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined1 auStack_1c [4];
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  void *local_c;
  undefined1 *puStack_8;
  uint uStack_4;
  
  iVar8 = param_2;
  piVar1 = DAT_0127905c;
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e53b40;
  local_c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (uint)(auStack_2c + -0x3c);
  ExceptionList = &local_c;
  switch(param_1) {
  case 1:
    iVar9 = (**(code **)(*DAT_0127905c + 0x264))();
    if (iVar8 == -1) {
      iVar8 = 0;
      if (iVar9 < 1) {
        ExceptionList = local_c;
        return;
      }
      do {
        (**(code **)(*piVar1 + 0x25c))(iVar8);
        iVar7 = HandleTable_Lookup();
        if (iVar7 != 0) {
          List_InsertNewNode(iVar7);
        }
        iVar8 = iVar8 + 1;
      } while (iVar8 < iVar9);
      ExceptionList = local_c;
      return;
    }
    if (iVar9 <= iVar8) {
      ExceptionList = local_c;
      return;
    }
    (**(code **)(*piVar1 + 0x25c))(iVar8);
    iVar8 = HandleTable_Lookup();
    if (iVar8 == 0) {
      ExceptionList = local_c;
      return;
    }
    List_InsertNewNode(iVar8);
    ExceptionList = local_c;
    return;
  case 2:
    uStack_28 = std::bad_alloc::ctor_dtor(uVar3);
// ===== 0076f800 FUN_0076f800

/* AI guess (low): Tree_ProcessCommand - switch dispatch over command codes, tree name lookups */

int FUN_0076f800(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  LONG LVar6;
  int iVar7;
  undefined4 uStack_30;
  undefined1 auStack_2c [4];
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined1 auStack_1c [4];
  undefined4 uStack_18;
  undefined4 uStack_14;
  void *pvStack_10;
  void *local_c;
  undefined1 *puStack_8;
  int iStack_4;
  
  iStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e53ba0;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_2c + -0x14);
  ExceptionList = &local_c;
  switch(param_1) {
  case 1:
    if (param_2 == -1) {
      (**(code **)(*DAT_0127905c + 0x25c))(0);
      iVar2 = HandleTable_Lookup();
      ExceptionList = pvStack_10;
      return iVar2;
    }
    (**(code **)(*DAT_0127905c + 0x25c))(param_2);
    iVar2 = HandleTable_Lookup();
    ExceptionList = pvStack_10;
    return iVar2;
  case 2:
    uStack_28 = std::bad_alloc::ctor_dtor(uVar1);
    uStack_24 = 0;
    uStack_20 = 0xffffffff;
    iStack_4 = 0;
    List_CollectFiltered(auStack_2c,0,1);
    uStack_30 = Pool_ReleaseInactiveNodes();
    iVar2 = param_2;
    iVar7 = 0;
    if (0 < uStack_30) {
      do {
        piVar3 = (int *)List_GetNthValidEntry(iVar7);
        param_1 = 0;
        iStack_4._0_1_ = 1;
        puVar4 = (undefined4 *)(**(code **)(*piVar3 + 0x20))();
        FormatWideStringAlloc(&param_1,L"%s:tree%d",*puVar4,iVar2);
        iVar5 = FUN_004b7160(&param_1,0);
        if (iVar5 != 0) {
LAB_0076f96d:
          if ((param_1 != 0) && (LVar6 = InterlockedDecrement((LONG *)(param_1 + -4)), LVar6 == 0))
          {
                    /* WARNING: Subroutine does not return */
            Mem_FreeOrRelease(param_1 + -4,DAT_011e86d8);
          }
LAB_0076f997:
          iStack_4 = 0xffffffff;
          Node_UnlinkAndDelete();
          ExceptionList = local_c;
          return iVar5;
        }
        iStack_4 = (uint)iStack_4._1_3_ << 8;
        if ((param_1 != 0) && (LVar6 = InterlockedDecrement((LONG *)(param_1 + -4)), LVar6 == 0)) {
                    /* WARNING: Subroutine does not return */
          Mem_FreeOrRelease(param_1 + -4,DAT_011e86d8);
        }
        iVar7 = iVar7 + 1;
      } while (iVar7 < uStack_30);
// ===== 00770060 FUN_00770060

/* AI guess (low): Getter_HasFlag0x368 - Returns whether nested field at 0x368 is set */

undefined4 FUN_00770060(void)

{
  int in_ECX;
  
  return CONCAT31((int3)((uint)*(int *)(in_ECX + 0x1d8) >> 8),
                  *(int *)(*(int *)(in_ECX + 0x1d8) + 0x368) != 0);
}



// ===== 00770080 FUN_00770080

/* AI guess (low): Setter_SetCfgField348 - Stores parameter at offset 0x348 of sub-object */

void FUN_00770080(undefined4 param_1)

{
  int in_ECX;
  
  *(undefined4 *)(*(int *)(in_ECX + 0x1d8) + 0x348) = param_1;
  return;
}



// ===== 007700b0 FUN_007700b0

/* AI guess (low): Getter_GetFlagAt340 - Returns byte from member object at 0x5e */

undefined4 FUN_007700b0(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x340);
  if (iVar1 == 0) {
    return 0;
  }
  return CONCAT31((int3)((uint)iVar1 >> 8),*(undefined1 *)(iVar1 + 0x5e));
}



// ===== 00770120 FUN_00770120

/* AI guess (low): Obj_HasPendingEntries - Returns true when flag clear and count positive */

undefined4 FUN_00770120(void)

{
  int in_ECX;
  
  if ((*(char *)(*(int *)(in_ECX + 0x1d8) + 0x29c) == '\0') &&
     (0 < *(int *)(*(int *)(in_ECX + 0x1d8) + 0x270))) {
    return 1;
  }
  return 0;
}



// ===== 00770150 FUN_00770150

/* AI guess (low): GetFlagFromSubobject - Returns byte flag read from nested object */

undefined4 FUN_00770150(void)

{
  int in_ECX;
  
  return CONCAT31((int3)((uint)*(int *)(in_ECX + 0x1d8) >> 8),
                  *(undefined1 *)(*(int *)(in_ECX + 0x1d8) + 0x16a));
}



// ===== 007701a0 FUN_007701a0

/* AI guess (low): Class_GetFlagFromSubobject - reads flag byte from nested subobject at 0x404 */

undefined4 FUN_007701a0(void)

{
  int in_ECX;
  
  return CONCAT31((int3)((uint)*(int *)(in_ECX + 0x1d8) >> 8),
                  *(undefined1 *)(*(int *)(in_ECX + 0x1d8) + 0x404));
}



// ===== 00770ab0 FUN_00770ab0

/* AI guess (low): Obj_SelectSubobject - Returns one of two subobject pointers */

int FUN_00770ab0(void)

{
  char cVar1;
  int iVar2;
  int in_ECX;
  
  cVar1 = Getter_Flag0x442();
  if ((cVar1 != '\0') || (iVar2 = in_ECX + 0xb0, *(char *)(in_ECX + 0x444) != '\0')) {
    iVar2 = in_ECX + 0x80;
  }
  return iVar2;
}



// ===== 00770c00 FUN_00770c00

/* AI guess (low): Obj_CheckModeIsThree - Compares mode field of one of two objects to three */

bool FUN_00770c00(void)

{
  int *in_ECX;
  
  if (*in_ECX == 6) {
    return *(int *)(in_ECX[0x1e] + 0xa5c) == 3;
  }
  return *(int *)(in_ECX[0x1d] + 0xa5c) == 3;
}



// ===== 00770cf0 FUN_00770cf0

/* AI guess (low): Class_UpdateIfEnabled - checks virtual flags then dispatches event */

void FUN_00770cf0(void)

{
  char cVar1;
  int iVar2;
  int *in_ECX;
  
  cVar1 = (**(code **)(*in_ECX + 0xec))();
  if (((cVar1 == '\0') && (cVar1 = (**(code **)(*in_ECX + 0xdc))(), cVar1 == '\0')) &&
     (DAT_01959e38 != 0)) {
    iVar2 = Handle_ResolveSelfC();
    if (iVar2 != 0) {
      Flags_SetBitWithTime(8,1);
    }
    FUN_008b9ea0(3,in_ECX);
  }
  return;
}



// ===== 00770e20 FUN_00770e20

/* AI guess (low): Check_CanUseActionSlot - Checks timing and state gating for action slot */

uint FUN_00770e20(int param_1)

{
  uint in_EAX;
  int in_ECX;
  
  if ((1.0 <= *(double *)(in_ECX + 0x30) - *(double *)(in_ECX + 0x330)) &&
     (in_EAX = *(uint *)(in_ECX + 0x1d8), *(char *)(in_EAX + 0x1e3) == '\0')) {
    if (*(char *)(in_EAX + 0x1e5) == '\0') {
      if (param_1 != 4) goto LAB_00770e77;
    }
    else if (param_1 != 4) goto LAB_00770e5c;
    if (2.0 < *(float *)(in_EAX + 0x358) || *(float *)(in_EAX + 0x358) == 2.0) {
LAB_00770e77:
      return CONCAT31((int3)(in_EAX >> 8),*(int *)(in_EAX + 0x388 + param_1 * 4) == 0);
    }
  }
LAB_00770e5c:
  return in_EAX & 0xffffff00;
}



// ===== 00771310 FUN_00771310

/* AI guess (low): Flag_SetByte54 - Sets byte flag at offset 0x54 of sub-object */

void FUN_00771310(void)

{
  int in_ECX;
  
  *(undefined1 *)(*(int *)(in_ECX + 0xec) + 0x54) = 1;
  return;
}



// ===== 00771390 FUN_00771390

/* AI guess (low): Target_InRangeCheck - distance and angle test against target thresholds */

char FUN_00771390(char param_1)

{
  char cVar1;
  int iVar2;
  int *in_ECX;
  undefined4 uVar3;
  float *pfVar4;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  GetField0x1D0();
  cVar1 = FUN_005f0500();
  if (cVar1 != '\0') {
    iVar2 = (**(code **)(*in_ECX + 0x1cc))();
    fStack_18 = *(float *)(iVar2 + 0x24);
    fStack_10 = *(float *)(iVar2 + 0x2c);
    pfVar4 = &fStack_c;
    fStack_14 = *(float *)(iVar2 + 0x28) - *(float *)(in_ECX[0x76] + 0x14c);
    GetField0x1D0(pfVar4);
    Vec3_LookupDynamicPos(pfVar4);
    if (param_1 == '\0') {
      uVar3 = 0x40800000;
    }
    else {
      uVar3 = 0x40000000;
    }
    iVar2 = GetField0x1D0();
    cVar1 = FUN_00594d20(&fStack_18,*(undefined4 *)(in_ECX[0x76] + 0x178),
                         *(undefined4 *)(iVar2 + 100),uVar3);
    if (cVar1 != '\0') {
      fStack_18 = fStack_18 - fStack_c;
      fStack_14 = fStack_14 - fStack_8;
      fStack_10 = fStack_10 - fStack_4;
      if (25.0 < fStack_14 * fStack_14 + fStack_18 * fStack_18 + fStack_10 * fStack_10) {
        return '\x01';
      }
      if ((param_1 == '\0') ||
         (4.0 <= fStack_18 * fStack_18 + fStack_14 * fStack_14 + fStack_10 * fStack_10)) {
        return param_1;
      }
    }
  }
  return '\0';
}



// ===== 00772760 FUN_00772760

/* AI guess (low): Game_ApplyStateChange - updates state after checks */

void FUN_00772760(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int *in_ECX;
  
  cVar1 = (**(code **)(*in_ECX + 0xec))();
  if (((cVar1 == '\0') && (cVar1 = (**(code **)(*in_ECX + 0xdc))(), cVar1 == '\0')) &&
     (DAT_01959e38 != 0)) {
    uVar2 = (**(code **)(*in_ECX + 0x154))();
    iVar3 = FUN_0075b210(uVar2);
    if (iVar3 != 1) {
      iVar3 = Handle_ResolveSelfC();
      if (iVar3 != 0) {
        Flags_SetBitWithTime(7,1);
      }
      FUN_008b9ea0(param_1,in_ECX);
      in_ECX[0xca] = param_1;
    }
  }
  return;
}



// ===== 007727f0 FUN_007727f0

/* AI guess (low): Game_TriggerStateChange - Checks state flags, runs event and state helpers */

void FUN_007727f0(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int *in_ECX;
  
  cVar1 = (**(code **)(*in_ECX + 0xec))();
  if (((cVar1 == '\0') && (cVar1 = (**(code **)(*in_ECX + 0xdc))(), cVar1 == '\0')) &&
     (DAT_01959e38 != 0)) {
    iVar2 = Handle_ResolveSelfC();
    if (iVar2 != 0) {
      Flags_SetBitWithTime(9,1);
      (**(code **)(*DAT_0127905c + 0x100))();
      uVar3 = FUN_0058cdf0(param_1,0);
      *(undefined4 *)(iVar2 + 0xb8c) = uVar3;
    }
    FUN_008b9ea0(3,in_ECX);
  }
  return;
}



// ===== 00772870 FUN_00772870

/* AI guess (low): Game_ApplyStateChange - checks state flags, applies change through helpers */

void FUN_00772870(int param_1)

{
  int *piVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int *in_ECX;
  undefined4 uVar5;
  
  cVar2 = (**(code **)(*in_ECX + 0xec))();
  if (((cVar2 == '\0') &&
      (cVar2 = (**(code **)(*in_ECX + 0xdc))(), piVar1 = DAT_0127905c, cVar2 == '\0')) &&
     (DAT_01959e38 != 0)) {
    uVar3 = (**(code **)(*in_ECX + 0x154))();
    iVar4 = FUN_0075b210(uVar3);
    if (iVar4 != 1) {
      iVar4 = Handle_ResolveSelfC();
      if (iVar4 != 0) {
        Flags_SetBitWithTime(9,1);
      }
      FUN_008b9ea0(param_1,in_ECX);
      in_ECX[0xca] = param_1;
      if (iVar4 != 0) {
        (**(code **)(*piVar1 + 0x100))();
        uVar5 = 0;
        uVar3 = HandleTable_GetObjectByHandle2(0);
        uVar3 = FUN_0058cdf0(uVar3,uVar5);
        *(undefined4 *)(iVar4 + 0xb8c) = uVar3;
      }
    }
  }
  return;
}



// ===== 00772cb0 FUN_00772cb0

/* AI guess (low): Unk_ProcessTwoCalls - Two helper calls with result return */

undefined1 FUN_00772cb0(undefined4 param_1)

{
  char cVar1;
  int in_ECX;
  
  cVar1 = FUN_00770e20(param_1);
  if (cVar1 == '\0') {
    return 0;
  }
  FUN_00952bb0(param_1);
  *(undefined8 *)(in_ECX + 0x330) = *(undefined8 *)(in_ECX + 0x30);
  return 1;
}



// ===== 00772cf0 FUN_00772cf0

/* AI guess (low): Obj_UpdatePlayerState - Updates player state via vtable checks and helpers */

void FUN_00772cf0(void)

{
  undefined8 uVar1;
  char cVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  int *in_ECX;
  undefined4 unaff_ESI;
  int *unaff_retaddr;
  undefined4 uStack_10;
  
  iVar5 = in_ECX[0x76];
  piVar3 = (int *)(**(code **)(*in_ECX + 0x24c))(0);
  if ((((unaff_retaddr != (int *)0x0) && ((char)unaff_retaddr[0x134] != '\0')) &&
      (*(char *)((int)unaff_retaddr + 0x492) != '\0')) && (unaff_retaddr != piVar3)) {
    uVar4 = (**(code **)(*in_ECX + 0x154))();
    cVar2 = FUN_004e9f30(uVar4);
    if (cVar2 != '\0') {
      Getter_Flag0x442();
    }
  }
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x2c))();
    if (2 < *(int *)(iVar5 + 0x1d8)) {
      return;
    }
    cVar2 = (**(code **)(*(int *)in_ECX[0x60] + 0xc))(0x40000000);
    if (cVar2 != '\0') {
      return;
    }
    if (*(char *)((int)piVar3 + 0x492) == '\0') {
      return;
    }
    if (*(char *)((int)piVar3 + 0x493) == '\0') {
      if (*(char *)((int)piVar3 + 0x4d5) != '\0') {
        uVar4 = (**(code **)(*in_ECX + 0x154))();
        cVar2 = FUN_004e9f90(uVar4);
        if (cVar2 != '\0') goto LAB_00772e27;
      }
      if (*(char *)((int)piVar3 + 0x493) == '\0') {
        cVar2 = (**(code **)(*piVar3 + 0x10))();
        if (cVar2 != '\0') {
          uVar4 = (**(code **)(*in_ECX + 0x154))();
          cVar2 = FUN_004e9f30(uVar4);
          if (cVar2 != '\0') goto LAB_00772e27;
        }
        if ((*(char *)((int)piVar3 + 0x493) == '\0') && (*(char *)((int)piVar3 + 0x4d2) != '\0')) {
          uVar4 = (**(code **)(*in_ECX + 0x154))();
          cVar2 = FUN_004e9f30(uVar4);
          if (cVar2 != '\0') {
LAB_00772e27:
            *(undefined1 *)((int)piVar3 + 0x493) = 1;
            return;
          }
        }
      }
    }
    if (*(int *)(in_ECX[0x61] + 0xc) < 2) {
      if (*(char *)((int)piVar3 + 0x493) == '\0') {
        *(undefined1 *)((int)piVar3 + 0x493) = 1;
        if ((char)piVar3[0x135] != '\0') {
          uVar4 = (**(code **)(*in_ECX + 0x154))();
          cVar2 = FUN_004e9f30(uVar4);
          if ((cVar2 != '\0') && (cVar2 = Getter_Flag0x442(), cVar2 != '\0')) {
            uVar1 = *(undefined8 *)(in_ECX + 0xc);
            (**(code **)(*in_ECX + 0x198))();
            iVar5 = Handle_ResolveC();
            uStack_10 = (undefined4)*(undefined8 *)(iVar5 + 0x1e0);
            iVar5 = Getter_SelectActiveBuffer();
            if ((144.0 < *(float *)(iVar5 + 0xc)) &&
               ((cVar2 = (**(code **)(*(int *)in_ECX[0x60] + 0x58))(in_ECX[0x11f]), cVar2 == '\0' &&
                ((double)(float)in_ECX[0x120] <
                 (double)CONCAT44((int)uVar1,unaff_ESI) -
                 (double)CONCAT44(uStack_10,(int)((ulonglong)uVar1 >> 0x20)))))) {
              uVar1 = *(undefined8 *)(in_ECX + 0xc);
// ===== 007737f0 FUN_007737f0

/* AI guess (low): Class_UpdateRangeTarget - float geometry with lookups and movement update */

undefined4 FUN_007737f0(void)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  bool bVar4;
  char cVar5;
  uint *puVar6;
  float *pfVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int *in_ECX;
  int iVar11;
  float10 fVar12;
  float fVar13;
  char cStack_71;
  int iStack_70;
  float fStack_6c;
  char *pcStack_68;
  float fStack_64;
  float *pfStack_60;
  int *piStack_5c;
  int iStack_58;
  uint uStack_54;
  float afStack_50 [2];
  int aiStack_48 [2];
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  bVar4 = false;
  puVar6 = (uint *)(**(code **)(*in_ECX + 0x284))();
  iStack_58 = (&DAT_011e8cf0)[(*puVar6 & 0xffff) * 2];
  uStack_54 = (&DAT_011e8cf4)[(*puVar6 & 0xffff) * 2];
  if (uStack_54 == *puVar6) {
    iVar8 = iStack_58;
  }
  else {
    iVar8 = 0;
  }
  iStack_70 = 0;
  cStack_71 = '\0';
  if (*(int *)(DAT_0127905c + 0xa8) != 2) {
    if ((((iVar8 == 0) || (in_ECX[0x3b] == 0)) || (*(int *)(iVar8 + 0x388) != 4)) ||
       (cVar5 = Tree_IsAncestorOf(DAT_019595c4), cVar5 == '\0')) {
      iStack_70 = (**(code **)(*in_ECX + 0x254))(1);
      if (iStack_70 == 0) {
        return 0;
      }
      if (*(char *)(iStack_70 + 0x2ae) == '\0') {
        fStack_6c = SQRT(*(float *)(iStack_70 + 0x29c));
        *(float *)(iStack_70 + 0x298) = fStack_6c;
        *(undefined1 *)(iStack_70 + 0x2ae) = 1;
      }
      else {
        fStack_6c = *(float *)(iStack_70 + 0x298);
      }
      cStack_71 = Entity_CountNearbyWithin(iStack_70,0x41000000,1);
    }
    else {
      bVar4 = true;
      pfVar7 = (float *)FUN_0084b010(in_ECX,in_ECX[0x3b] + 0x48);
      iVar8 = (**(code **)(*in_ECX + 0x1cc))();
      fStack_40 = *pfVar7 - *(float *)(iVar8 + 0x24);
// ===== 00774190 FUN_00774190

/* AI guess (low): FindItemWithUnitScale - Finds list item with scale equal to 1.0 */

uint FUN_00774190(void)

{
  float fVar1;
  uint3 uVar2;
  uint in_EAX;
  int in_ECX;
  int *piVar3;
  
  piVar3 = *(int **)(in_ECX + 0x22c);
  if (piVar3 != *(int **)(in_ECX + 0x230)) {
    do {
      in_EAX = (**(code **)(*(int *)*piVar3 + 0x10))();
      if ((char)in_EAX != '\0') {
        fVar1 = *(float *)(*piVar3 + 0x460);
        uVar2 = CONCAT21((short)((uint)*piVar3 >> 0x10),
                         (fVar1 == 1.0) << 6 | NAN(fVar1) << 2 | 2U | fVar1 < 1.0);
        in_EAX = (uint)uVar2 << 8;
        if (fVar1 == 1.0) {
          return CONCAT31(uVar2,1);
        }
      }
      piVar3 = piVar3 + 1;
    } while (piVar3 != *(int **)(in_ECX + 0x230));
  }
  return in_EAX & 0xffffff00;
}



// ===== 00774780 FUN_00774780

/* AI guess (low): Obj_ScaleIfActive - Returns scaled value when object record valid */

float10 FUN_00774780(undefined4 param_1,float param_2,undefined4 param_3)

{
  int in_ECX;
  uint uVar1;
  float10 fVar2;
  
  uVar1 = *(uint *)(in_ECX + 0x300) & 0xffff;
  if (((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 0x300)) && ((&DAT_011e8cf0)[uVar1 * 2] != 0))
  {
    fVar2 = (float10)FUN_00849bb0(in_ECX,param_1,param_2,param_3);
    return fVar2;
  }
  return (float10)param_2;
}



// ===== 00774860 FUN_00774860

/* AI guess (low): Table_ForwardIfValid - Table handle check then forwards to helper */

void FUN_00774860(undefined4 param_1,undefined4 param_2)

{
  int in_ECX;
  uint uVar1;
  
  uVar1 = *(uint *)(in_ECX + 0x300) & 0xffff;
  if (((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 0x300)) && ((&DAT_011e8cf0)[uVar1 * 2] != 0))
  {
    Obj_NotifyChildrenOfType3(in_ECX,param_1,param_2);
  }
  return;
}



// ===== 00774bb0 FUN_00774bb0

/* AI guess (low): Ai_TrySpawnProbe - probes candidate positions with distance checks */

undefined4 FUN_00774bb0(void)

{
  float fVar1;
  int iVar2;
  char cVar3;
  uint uVar4;
  int in_ECX;
  bool bVar5;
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
  float local_74;
  float local_70;
  float local_6c;
  undefined4 local_68;
  float local_64;
  undefined4 local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  undefined4 local_44;
  float local_40;
  undefined4 local_3c;
  undefined1 local_38 [4];
  int local_34;
  float local_20;
  float local_14;
  float local_8;
  
  if (0.1 <= *(float *)(in_ECX + 0x1b4)) {
    iVar2 = *(int *)(in_ECX + 0x1d8);
    uVar4 = Rand_NextWord();
    uVar4 = uVar4 & 0x80000001;
    bVar5 = uVar4 == 0;
    if ((int)uVar4 < 0) {
      bVar5 = (uVar4 - 1 | 0xfffffffe) == 0xffffffff;
    }
    local_9c = 0;
    do {
      fVar1 = *(float *)(*(int *)(in_ECX + 0x1d8) + 0x154);
      bVar5 = !bVar5;
      local_9c = local_9c + 1;
      if (bVar5) {
        local_64 = fVar1 + *(float *)(in_ECX + 0x1a8);
        local_60 = *(undefined4 *)(in_ECX + 0x1b4);
        local_68 = 0;
        local_14 = local_64;
        Math_ComputeDirFromAngles_005d9200(&local_68);
        local_8c = *(float *)(iVar2 + 0x94);
        local_84 = *(float *)(iVar2 + 0x9c);
        local_88 = *(float *)(iVar2 + 0x98) - *(float *)(iVar2 + 0x14c);
        local_80 = local_50 + local_8c;
        local_7c = local_4c + local_88;
        local_78 = local_48 + local_84;
        Bounds_ResetMinMax();
        FUN_00594c20(&local_80,*(undefined4 *)(iVar2 + 0x178),local_38,1,0);
        if ((local_34 != -1) && (ABS(local_20 - local_88) <= 1.0)) {
          cVar3 = AIMap_PositionInfo_Init(&local_8c,&local_80,*(undefined4 *)(iVar2 + 0x178),0);
          if (cVar3 != '\0') {
            cVar3 = FUN_00594d20(&local_8c,*(undefined4 *)(iVar2 + 0x178),local_14,
                                 *(undefined4 *)(in_ECX + 0x1b4));
            if (cVar3 != '\0') {
              if (*(char *)(in_ECX + 0x19d) == '\0') {
                FUN_00952c10(0xf,0,2,0x3f800000,0x3f800000);
                return 1;
              }
// ===== 00775040 FUN_00775040

/* AI guess (low): Class_SetEndpointsFromNodes - copies node values and handle lookup result */

void FUN_00775040(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  int *piVar3;
  
  if (param_1 == 0) {
    *(undefined4 *)(in_ECX + 0x44c) = 0;
  }
  else {
    *(undefined4 *)(in_ECX + 0x44c) = *(undefined4 *)(param_1 + 4);
  }
  if (param_2 == 0) {
    *(undefined4 *)(in_ECX + 0x450) = 0;
  }
  else {
    *(undefined4 *)(in_ECX + 0x450) = *(undefined4 *)(param_2 + 4);
  }
  uVar1 = *(uint *)(param_1 + 0x84) & 0xffff;
  piVar3 = (int *)0x0;
  if ((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(param_1 + 0x84)) {
    piVar3 = (int *)(&DAT_011e8cf0)[uVar1 * 2];
  }
  FUN_005c0860(piVar3);
  iVar2 = (**(code **)(*piVar3 + 0x1cc))();
  *(undefined4 *)(in_ECX + 0x454) = *(undefined4 *)(iVar2 + 0x24);
  *(undefined4 *)(in_ECX + 0x458) = *(undefined4 *)(iVar2 + 0x28);
  *(undefined4 *)(in_ECX + 0x45c) = *(undefined4 *)(iVar2 + 0x2c);
  return;
}



// ===== 00775100 FUN_00775100

/* AI guess (low): Obj_EnsureRegistered - Calls helper unless object registered */

void FUN_00775100(void)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x44c) & 0xffff;
  if ((((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 0x44c)) && ((&DAT_011e8cf0)[uVar1 * 2] != 0)
      ) || (iVar2 = Table_GetEntryIfValidB(), iVar2 == 0)) {
    return;
  }
  HandleTable_ResolvePtr();
  return;
}



// ===== 007759d0 FUN_007759d0

/* AI guess (low): Cleanup_CallsAndFree - Calls several helpers then deallocator */

undefined4 FUN_007759d0(float *param_1,undefined4 param_2,undefined4 param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  char cVar5;
  uint uVar6;
  int iVar7;
  int *in_ECX;
  float10 fVar8;
  int iVar9;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  double dStack_14;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  pfVar4 = param_1;
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e53d48;
  local_c = ExceptionList;
  uVar6 = DAT_01106d90 ^ (int)register0x00000010 - 0x28U;
  ExceptionList = &local_c;
  cVar5 = Actor_ValidateMoveTarget(param_3,param_1);
  if (cVar5 != '\0') {
    iVar7 = (**(code **)(*in_ECX + 0x1cc))(uVar6);
    fVar1 = *pfVar4 - *(float *)(iVar7 + 0x24);
    fVar2 = pfVar4[1] - (*(float *)(iVar7 + 0x28) - *(float *)(in_ECX[0x76] + 0x14c));
    fVar3 = pfVar4[2] - *(float *)(iVar7 + 0x2c);
    fVar1 = fVar1 * fVar1 + fVar2 * fVar2 + fVar3 * fVar3;
    if (((float)in_ECX[0xe6] <= fVar1) && (fVar1 <= (float)in_ECX[0xe7])) {
      cVar5 = Timer_TryFireOnInterval(pfVar4);
      if (cVar5 != '\0') {
        *(undefined8 *)(in_ECX + 0xe2) = *(undefined8 *)(in_ECX + 0xc);
        in_ECX[0xe9] = (int)*pfVar4;
        in_ECX[0xea] = (int)pfVar4[1];
        in_ECX[0xeb] = (int)pfVar4[2];
        dStack_14 = *(double *)(in_ECX + 0xc);
        if (*(int *)(in_ECX[0x61] + 8) == 4) {
          iVar7 = in_ECX[0xde];
          iVar9 = in_ECX[0xdd];
        }
        else {
          iVar7 = in_ECX[0xdc];
          iVar9 = in_ECX[0xdb];
        }
        fVar8 = (float10)Math_LerpWithFactor(iVar9,iVar7);
        *(double *)(in_ECX + 0xe0) = (double)(fVar8 + (float10)dStack_14);
        uStack_1c = 0;
        uStack_18 = 0;
        uStack_4 = 0;
        param_1 = (float *)0x3dcccccd;
        Vector_AssignElem12(&uStack_1c,&param_1);
        if (uStack_1c != 0) {
                    /* WARNING: Subroutine does not return */
          Mem_FreeOrRelease(uStack_1c,DAT_011e86d8);
        }
      }
      ExceptionList = local_c;
      return 1;
    }
  }
  ExceptionList = local_c;
  return 0;
}



// ===== 00775e80 FUN_00775e80

/* AI guess (low): Unk_ProcessTransformBlock - Large body truncated; float math and vtable calls */

undefined4 FUN_00775e80(undefined4 *param_1)

{
  float fVar1;
  char cVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  byte *pbVar6;
  int iVar7;
  uint *puVar8;
  uint uVar9;
  uint uVar10;
  int *in_ECX;
  float10 fVar11;
  float10 extraout_ST0;
  float fVar12;
  float fVar13;
  float fVar14;
  undefined4 *puVar15;
  float *pfVar16;
  undefined1 *puVar17;
  float *pfVar18;
  undefined1 auStack_262 [2];
  float local_260;
  float local_25c;
  float local_258;
  int local_254;
  float fStack_250;
  float fStack_24c;
  float fStack_248;
  undefined4 uStack_244;
  undefined4 uStack_240;
  float fStack_23c;
  float fStack_238;
  float fStack_234;
  float fStack_230;
  float fStack_22c;
  float fStack_228;
  float fStack_224;
  float fStack_220;
  float fStack_21c;
  float fStack_218;
  float fStack_214;
  float fStack_210;
  undefined4 uStack_20c;
  float fStack_208;
  float fStack_204;
  float fStack_200;
  float fStack_1fc;
  float fStack_1f8;
  float fStack_1f4;
  float fStack_1f0;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  float afStack_1c8 [5];
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  float afStack_1a8 [3];
  float fStack_19c;
  float fStack_198;
  float fStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  float fStack_184;
  float fStack_180;
  float fStack_17c;
  float fStack_178;
// ===== 00777ae0 FUN_00777ae0

/* AI guess (low): Query_FindNodeInRange - Iterates list finding node within radius */

undefined4 FUN_00777ae0(void)

{
  char cVar1;
  int iVar2;
  int *in_ECX;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  iVar2 = (**(code **)(*in_ECX + 0x1cc))();
  uStack_14 = *(undefined4 *)(iVar2 + 0x24);
  uStack_10 = *(undefined4 *)(iVar2 + 0x28);
  uStack_c = *(undefined4 *)(iVar2 + 0x2c);
  Cache_ReclaimStaleNodes();
  iVar2 = Cache_FindNextEntry();
  while( true ) {
    if (iVar2 == 0) {
      return 0;
    }
    Pool_ReleaseNodes();
    cVar1 = FUN_0059fd60(&uStack_14,0x3f000000);
    if (cVar1 != '\0') break;
    iVar2 = Cache_FindNextEntry();
  }
  return 1;
}



// ===== 007782c0 FUN_007782c0

/* AI guess (low): Unk_SetFieldPtr - Sets field through pointer */

void FUN_007782c0(int *param_1)

{
  int in_ECX;
  
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = in_ECX;
  param_1[1] = *(int *)(in_ECX + 4);
  param_1[2] = *(int *)(in_ECX + 8);
  return;
}



// ===== 007785b0 FUN_007785b0

/* AI guess (low): Value_GetFloatFromPair - lookup pair then converts to float */

float10 FUN_007785b0(int param_1)

{
  float10 fVar1;
  
  fVar1 = (float10)Table_LookupFloatPair
                             (*(undefined4 *)(param_1 + 0x20),*(undefined4 *)(param_1 + 0x24));
  return (float10)(float)fVar1;
}



// ===== 007785e0 FUN_007785e0

/* AI guess (low): Lookup_FloatPairEntry - searches float quad table */

undefined4 FUN_007785e0(float param_1,float param_2)

{
  int in_ECX;
  undefined1 local_c [4];
  float *local_8;
  float *local_4;
  
  if (*(int *)(in_ECX + 0x340) == 0) {
    return 0;
  }
  FUN_007782c0(local_c);
  while( true ) {
    if (local_8 == local_4) {
      return 0;
    }
    if (((local_8[4] == param_1) && (local_8[5] == param_2)) && (0.0 < *local_8)) break;
    local_8 = local_8 + 8;
  }
  return 1;
}



// ===== 00778660 FUN_00778660

/* AI guess (low): Wrap_7785e0 - Forwards to FUN_007785e0 */

void FUN_00778660(int param_1)

{
  FUN_007785e0(*(undefined4 *)(param_1 + 0x20),*(undefined4 *)(param_1 + 0x24));
  return;
}



// ===== 00778b40 FUN_00778b40

/* AI guess (low): Vec_PushIndexRefB - computes element index and stores pointer result */

void FUN_00778b40(int *param_1,int param_2,undefined4 param_3)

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
  Vec_InsertWithMemmove(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 4;
  return;
}



// ===== 007794a0 FUN_007794a0

/* WARNING: Removing unreachable block (ram,0x00779603) */
/* AI guess (low): Scene_SetActiveNodeList - Swaps active node list, moves matching entries between
   lists */

void FUN_007794a0(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  rsize_t _DstSize;
  char cVar3;
  int iVar4;
  int in_ECX;
  undefined4 *puVar5;
  int *_Dst;
  
  if (*(int **)(in_ECX + 0x340) != (int *)0x0) {
    (**(code **)(**(int **)(in_ECX + 0x340) + 0x1c))();
    *(undefined4 *)(in_ECX + 0x340) = 0;
    *(undefined4 *)(in_ECX + 0x358) = DAT_01277b08;
    *(undefined4 *)(in_ECX + 0x35c) = DAT_01277b0c;
  }
  *(int *)(in_ECX + 0x340) = param_1;
  *(undefined4 *)(in_ECX + 0x358) = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)(in_ECX + 0x35c) = *(undefined4 *)(param_1 + 0x14);
  puVar5 = *(undefined4 **)(*(int *)(in_ECX + 0x340) + 0x4c);
  if (puVar5 != *(undefined4 **)(*(int *)(in_ECX + 0x340) + 0x50)) {
    do {
      _Dst = *(int **)(in_ECX + 0x100);
      if (_Dst != *(int **)(in_ECX + 0x104)) {
        do {
          cVar3 = Tree_IsAncestorOf(*(undefined4 *)(*_Dst + 8));
          if (cVar3 != '\0') {
            piVar1 = (int *)*_Dst;
            iVar4 = *(int *)(in_ECX + 0x104) - (int)(_Dst + 1) >> 2;
            if (0 < iVar4) {
              _DstSize = iVar4 * 4;
              memmove_s(_Dst,_DstSize,_Dst + 1,_DstSize);
            }
            *(int *)(in_ECX + 0x104) = *(int *)(in_ECX + 0x104) + -4;
            (**(code **)(*piVar1 + 0x1c))();
            break;
          }
          _Dst = _Dst + 1;
        } while (_Dst != *(int **)(in_ECX + 0x104));
      }
      (**(code **)(*(int *)*puVar5 + 0xd4))();
      iVar4 = *(int *)(in_ECX + 0x100);
      if ((iVar4 == 0) ||
         ((uint)(*(int *)(in_ECX + 0x108) - iVar4 >> 2) <=
          (uint)(*(int *)(in_ECX + 0x104) - iVar4 >> 2))) {
        Vector_InsertRangeDword(*(undefined4 *)(in_ECX + 0x104),1,puVar5);
      }
      else {
        puVar2 = *(undefined4 **)(in_ECX + 0x104);
        *puVar2 = *puVar5;
        *(undefined4 **)(in_ECX + 0x104) = puVar2 + 1;
      }
      puVar5 = puVar5 + 1;
    } while (puVar5 != *(undefined4 **)(*(int *)(in_ECX + 0x340) + 0x50));
  }
  iVar4 = *(int *)(in_ECX + 0x340);
  if (*(int *)(iVar4 + 0x4c) != *(int *)(iVar4 + 0x50)) {
    *(int *)(iVar4 + 0x50) = *(int *)(iVar4 + 0x4c);
  }
  return;
}



// ===== 0077adb0 FUN_0077adb0

/* AI guess (low): Class_CollectMatchingLinks - loops connections, builds matching entry list */

void FUN_0077adb0(undefined4 param_1)

{
  int iVar1;
  bool bVar2;
  char cVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  int in_ECX;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  undefined1 auStack_36 [6];
  int local_30;
  int iStack_2c;
  int *piStack_24;
  int *piStack_20;
  int *local_18;
  int *local_14;
  int local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e540e8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  piVar9 = (int *)0x0;
  bVar2 = false;
  if ((*(int *)(in_ECX + 0x348) == 0) ||
     (*(int *)(in_ECX + 0x34c) - *(int *)(in_ECX + 0x348) >> 3 == 0)) {
    (**(code **)(**(int **)(in_ECX + 0x340) + 0x1c))(DAT_01106d90 ^ (uint)(auStack_36 + -0x12));
    *(undefined4 *)(in_ECX + 0x340) = 0;
    *(undefined4 *)(in_ECX + 0x358) = DAT_01277b08;
    *(undefined4 *)(in_ECX + 0x35c) = DAT_01277b0c;
  }
  piVar7 = (int *)0x0;
  local_18 = (int *)0x0;
  local_14 = (int *)0x0;
  local_10 = 0;
  local_4 = 0;
  local_30 = 0;
  if (DAT_0127905c == 0) {
    uVar4 = Connect::ParamErrorBase::ctor_dtor(*(undefined4 *)(in_ECX + 0x348));
    FUN_007794a0(uVar4);
  }
  iStack_2c = 0;
  do {
    piStack_20 = *(int **)(in_ECX + 0x34c);
    piVar8 = *(int **)(in_ECX + 0x348);
    if (piVar8 != piStack_20) {
      do {
        piVar5 = *(int **)(DAT_019541b8 + 4);
        if (piVar5 != *(int **)(DAT_019541b8 + 8)) {
          do {
            if ((*piVar8 == *piVar5) && (piVar8[1] == piVar5[1])) goto LAB_0077af5e;
            piVar5 = piVar5 + 2;
          } while (piVar5 != *(int **)(DAT_019541b8 + 8));
        }
        piVar5 = (int *)Connect::ParamErrorBase::ctor_dtor(piVar8);
        piStack_24 = piVar5;
        if ((iStack_2c == 0) && (cVar3 = FUN_00752a80(piVar5,param_1), cVar3 == '\0')) {
          (**(code **)(*piVar5 + 0x1c))();
        }
        else {
          cVar3 = FUN_004e9f30(param_1);
          if (cVar3 == '\0') {
            if (piVar5[0x16] == 0) {
              (**(code **)(*piVar5 + 0x1c))();
            }
            else {
              local_30 = local_30 + piVar5[0x16];
              if ((piVar7 == (int *)0x0) ||
                 ((uint)(local_10 - (int)piVar7 >> 2) <= (uint)((int)piVar9 - (int)piVar7 >> 2))) {
                Vec_InsertWithMemmove(piVar9,1,&piStack_24);
// ===== 0077b070 FUN_0077b070

/* AI guess (low): Connect_SendMessageOpts - Sends connection message with several option flags */

void FUN_0077b070(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 int *param_5,char param_6,int *param_7,undefined4 param_8,int *param_9,
                 int *param_10,char param_11)

{
  int iVar1;
  char cVar2;
  char cVar3;
  uint uVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int *piVar8;
  LONG LVar9;
  int *piVar10;
  int iVar11;
  code *pcVar12;
  int unaff_EBX;
  int unaff_ESI;
  undefined4 uVar13;
  undefined4 uStack_b4;
  int iStack_b0;
  int *local_ac;
  int iStack_a8;
  char local_a1;
  int *local_a0;
  undefined1 auStack_9c [4];
  int *local_98;
  int *local_94;
  uint uStack_20;
  void *pvStack_1c;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e5415d;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&uStack_b4;
  uVar4 = DAT_01106d90 ^ (uint)(auStack_9c + -0x28);
  ExceptionList = &local_c;
  local_ac = param_5;
  local_a0 = (int *)param_8;
  local_98 = param_9;
  local_94 = param_10;
  local_a1 = '\0';
  piVar5 = (int *)FUN_005d7700(param_1);
  if (param_6 != '\0') {
    (**(code **)(*piVar5 + 0x11c))(uVar4);
    if (param_11 != '\0') {
      (**(code **)(*piVar5 + 0x120))();
    }
    if ((*param_7 == DAT_01277b08) && (param_7[1] == DAT_01277b0c)) {
      if (param_11 == '\0') {
        FUN_0077adb0(local_ac);
      }
    }
    else {
      uVar6 = Connect::ParamErrorBase::ctor_dtor(param_7);
      FUN_007794a0(uVar6);
    }
  }
  uVar13 = 1;
  uVar6 = param_2;
  piVar8 = local_a0;
  uVar7 = (**(code **)(*piVar5 + 0x1f8))(param_2,param_3,local_a0,1);
  piVar8 = (int *)Connect::ParamErrorBase::ctor_dtor(uVar7,uVar6,param_3,piVar8,uVar13);
  local_a0 = piVar8;
  std::bad_alloc::ctor_dtor(piVar8);
  piVar10 = local_98;
  iStack_a8 = 0;
  iStack_b0 = 0;
  uStack_4._0_1_ = 1;
  uStack_4._1_3_ = 0;
  cVar2 = Str_IsBlankWide();
  if (cVar2 == '\0') {
// ===== 0077b6e0 FUN_0077b6e0

/* AI guess (low): Unk_Calls_None_0077b6e0 - Parses entry, large body, no named callees */

undefined4 FUN_0077b6e0(undefined4 param_1)

{
  switch(param_1) {
  case 0:
  case 1:
  case 2:
  case 3:
  case 5:
  case 6:
  case 7:
  case 8:
  case 9:
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xe:
  case 0xf:
  case 0x10:
  case 0x11:
  case 0x12:
  case 0x13:
  case 0x14:
  case 0x15:
  case 0x16:
  case 0x17:
  case 0x18:
  case 0x19:
  case 0x1a:
  case 0x1b:
  case 0x1c:
  case 0x1d:
  case 0x1e:
  case 0x1f:
  case 0x20:
  case 0x21:
  case 0x22:
  case 0x23:
  case 0x24:
  case 0x25:
  case 0x26:
  case 0x27:
  case 0x28:
  case 0x29:
  case 0x2a:
  case 0x2b:
  case 0x2c:
  case 0x2d:
  case 0x2e:
  case 0x2f:
  case 0x30:
  case 0x31:
  case 0x32:
  case 0x33:
    break;
  case 4:
    return 64000;
  }
  return 0;
}



// ===== 0077b9f0 FUN_0077b9f0

/* AI guess (low): Stub_ReturnZero - Returns zero, no callees */

undefined4 FUN_0077b9f0(void)

{
  return 0;
}



// ===== 0077bc40 FUN_0077bc40

/* AI guess (low): TestNode_SetFlagAndNotify - Sets flag and calls notify virtual */

void FUN_0077bc40(void)

{
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0x218) = 1;
  TestNode::vf07();
  return;
}



// ===== 0077bd70 FUN_0077bd70

/* AI guess (low): Slot_ClassifyIndex - maps id to 0-3 by comparing three stored ids */

char FUN_0077bd70(int param_1)

{
  int in_ECX;
  
  if (param_1 == -1) {
    return '\x03';
  }
  if (*(int *)(in_ECX + 0x338) == param_1) {
    return '\0';
  }
  if (*(int *)(in_ECX + 0x348) == param_1) {
    return '\x01';
  }
  return (*(int *)(in_ECX + 0x358) != param_1) + '\x02';
}



// ===== 0077be80 FUN_0077be80

/* AI guess (low): Slot_CheckUnassigned - checks two slot fields equal minus one */

int FUN_0077be80(int param_1)

{
  int iVar1;
  uint3 uVar2;
  int in_ECX;
  
  iVar1 = param_1 * 0x10 + in_ECX;
  uVar2 = (uint3)((uint)iVar1 >> 8);
  if ((*(int *)(iVar1 + 0x338) == -1) && (*(int *)(iVar1 + 0x33c) == -1)) {
    return CONCAT31(uVar2,*(int *)((param_1 + 0x34) * 0x10 + in_ECX) == -1);
  }
  return (uint)uVar2 << 8;
}



// ===== 0077bec0 FUN_0077bec0

/* AI guess (low): Wrap_Unk00721cc0 - single call wrapper */

void FUN_0077bec0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 in_ECX;
  
  Net_SendControlMapping(in_ECX,param_1,param_2,param_3,param_4);
  return;
}



// ===== 0077bef0 FUN_0077bef0

/* AI guess (low): Wrap_ForwardAction4 - forwards four args to FUN_00721eb0 */

void FUN_0077bef0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 in_ECX;
  
  NetMsg_SendControlMapping(in_ECX,param_1,param_2,param_3,param_4);
  return;
}



// ===== 0077bf20 FUN_0077bf20

/* AI guess (low): Wrap_Call721990 - thin wrapper forwarding to FUN_00721990 */

void FUN_0077bf20(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 in_ECX;
  
  Net_SendControlMapping(in_ECX,param_1,param_2,param_3,param_4);
  return;
}



// ===== 0077bfa0 FUN_0077bfa0

/* AI guess (low): Counter_Decrement398 - decrements counter at offset 0x398 */

void FUN_0077bfa0(void)

{
  int in_ECX;
  
  *(int *)(in_ECX + 0x398) = *(int *)(in_ECX + 0x398) + -1;
  return;
}



// ===== 0077ca30 FUN_0077ca30

/* AI guess (low): Wrap_Obfuscated_Ctor - single constructor call wrapper */

void FUN_0077ca30(void)

{
  Generic::Obfuscated::ctor_dtor();
  return;
}



// ===== 0077cd70 FUN_0077cd70

/* AI guess (low): Obj_SetActiveTarget - sets active flag and two ids when nonzero */

void FUN_0077cd70(int param_1)

{
  int in_ECX;
  
  if (param_1 != 0) {
    *(undefined1 *)(in_ECX + 0x1e0) = 1;
    *(undefined4 *)(in_ECX + 0x1d8) = DAT_01277b08;
    *(undefined4 *)(in_ECX + 0x1dc) = DAT_01277b0c;
  }
  return;
}



// ===== 0077ce80 FUN_0077ce80

/* AI guess (low): Wrap_Call_00721990 - Thin wrapper around one helper */

void FUN_0077ce80(undefined4 param_1,int param_2)

{
  undefined4 in_ECX;
  
  if (param_2 - 10U < 10) {
    Net_SendControlMapping(in_ECX,param_1,param_2,0xffffffff,0xffffffff);
    return;
  }
  Net_SendControlMapping(in_ECX,param_1,0xffffffff,param_2,0xffffffff);
  return;
}



// ===== 0077cf30 FUN_0077cf30

/* AI guess (low): Gated_Call0x721b20 - Calls helper only when flag byte set */

void FUN_0077cf30(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 in_ECX;
  
  if (*(char *)(DAT_01279074 + 0x10d) != '\0') {
    Net_SendControlMapping(in_ECX,param_1,param_2,param_3,param_4);
  }
  return;
}



// ===== 0077cfc0 FUN_0077cfc0

/* AI guess (low): Wrap_00721cc0 - Forwards to FUN_00721cc0 */

void FUN_0077cfc0(void)

{
  int in_ECX;
  int iVar1;
  
  iVar1 = 0;
  do {
    if (*(char *)(iVar1 + *(int *)(in_ECX + 0x2f0)) != '\0') {
      Net_SendControlMapping(in_ECX,iVar1 + 10,0,0,0xffffffff);
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 < 10);
  return;
}



// ===== 0077d040 FUN_0077d040

/* AI guess (low): Getter_GetByteAtOffset - Returns byte at offset from member pointer */

undefined4 FUN_0077d040(int param_1)

{
  int in_ECX;
  
  return CONCAT31((int3)((uint)*(int *)(in_ECX + 0x2f0) >> 8),
                  *(undefined1 *)(*(int *)(in_ECX + 0x2f0) + -10 + param_1));
}



// ===== 0077d060 FUN_0077d060

/* AI guess (low): Unk_PackBits_77d060 - Packs bits, purpose unclear */

undefined4 FUN_0077d060(int param_1)

{
  int in_ECX;
  
  return CONCAT31((int3)((uint)*(int *)(in_ECX + 0x300) >> 8),
                  *(undefined1 *)(param_1 + *(int *)(in_ECX + 0x300)));
}



// ===== 0077d520 FUN_0077d520

/* AI guess (low): Unk_CopyVec3Field0xBD0 - Copies three dwords from fields at +0xBD0 */

void FUN_0077d520(undefined4 *param_1)

{
  int in_ECX;
  
  *param_1 = *(undefined4 *)(in_ECX + 0xbd0);
  param_1[1] = *(undefined4 *)(in_ECX + 0xbd4);
  param_1[2] = *(undefined4 *)(in_ECX + 0xbd8);
  return;
}



// ===== 0077d550 FUN_0077d550

/* AI guess (low): Wrap_Pair005f8db0 - calls FUN_005f8db0 then FUN_005f9870 */

void FUN_0077d550(undefined4 param_1,undefined4 param_2)

{
  Transform_InitIdentity();
  Class_InitFromParams(param_1,param_2);
  return;
}



// ===== 0077d610 FUN_0077d610

/* AI guess (low): Class_CopyCtor - zeroes fields then copies field from source */

void FUN_0077d610(int param_1)

{
  undefined1 *in_ECX;
  
  *(undefined4 *)(in_ECX + 4) = 0;
  Transform_InitIdentity();
  *(undefined8 *)(in_ECX + 8) = 0;
  *(undefined8 *)(in_ECX + 0xb0) = 0;
  in_ECX[2] = 0;
  in_ECX[1] = 0;
  *in_ECX = 0;
  if (param_1 == 0) {
    *(undefined4 *)(in_ECX + 4) = 0;
    return;
  }
  *(undefined4 *)(in_ECX + 4) = *(undefined4 *)(param_1 + 4);
  return;
}



// ===== 0077d7a0 FUN_0077d7a0

/* AI guess (low): TestNode_SetFlagAndUpdate - sets flag, calls virtual update on test node */

void FUN_0077d7a0(void)

{
  int iVar1;
  int *in_ECX;
  
  *(undefined1 *)(in_ECX + 0x86) = 1;
  if (*(char *)((int)in_ECX + 0x219) != '\0') {
    iVar1 = HandleTable_ResolvePtr();
    if (iVar1 != 0) {
      (**(code **)(*in_ECX + 0xb0))(iVar1);
      TestNode::vf07();
      return;
    }
    (**(code **)(*in_ECX + 0xb4))();
  }
  TestNode::vf07();
  return;
}



// ===== 0077d7f0 FUN_0077d7f0

/* AI guess (low): Actor_SetActiveState - Switches active state via vtable calls and callbacks */

void FUN_0077d7f0(int param_1)

{
  int *piVar1;
  uint uVar2;
  int *in_ECX;
  int iVar3;
  undefined1 auStack_a [10];
  
  iVar3 = (&DAT_011e8cf0)[(in_ECX[0x47] & 0xffffU) * 2];
  if ((&DAT_011e8cf4)[(in_ECX[0x47] & 0xffffU) * 2] == in_ECX[0x47]) {
    if (iVar3 != 0) {
      (**(code **)(*in_ECX + 0xb0))(iVar3);
    }
  }
  else {
    iVar3 = 0;
  }
  uVar2 = *(uint *)(param_1 + 0x84) & 0xffff;
  piVar1 = (int *)(&DAT_011e8cf0)[uVar2 * 2];
  if (((&DAT_011e8cf4)[uVar2 * 2] == *(int *)(param_1 + 0x84)) && (piVar1 != (int *)0x0)) {
    FUN_004e8df0(0xff);
    (**(code **)(*piVar1 + 0x154))();
    (**(code **)(*piVar1 + 0x218))();
    if (iVar3 == 0) {
      (**(code **)(*piVar1 + 0x1c))();
    }
    else {
      (**(code **)(*piVar1 + 0x220))(iVar3);
      (**(code **)(*piVar1 + 0xfc))(auStack_a + -6);
    }
  }
  (**(code **)(*in_ECX + 0xac))(param_1,0);
  return;
}



// ===== 0077e050 FUN_0077e050

/* AI guess (low): Unk_CallsTriple_0077e050 - Calls three helpers, no strings */

undefined4 FUN_0077e050(undefined4 param_1)

{
  int *piVar1;
  char cVar2;
  undefined4 uVar3;
  int *in_ECX;
  
  piVar1 = (int *)(&DAT_011e8cf0)[(in_ECX[0x47] & 0xffffU) * 2];
  if ((((&DAT_011e8cf4)[(in_ECX[0x47] & 0xffffU) * 2] == in_ECX[0x47]) && (piVar1 != (int *)0x0)) &&
     (cVar2 = (**(code **)(*in_ECX + 0x15c))(param_1), cVar2 != '\0')) {
    uVar3 = (**(code **)(*piVar1 + 0x2a0))(param_1);
    Table_GetSlotPtr(uVar3);
    HandleTable_Lookup();
    uVar3 = FUN_00890c50();
    return uVar3;
  }
  return 0;
}



// ===== 0077e0e0 FUN_0077e0e0

/* AI guess (low): Unk_QueryHandleField438_0077e0e0 - handle lookup then virtual call and field
   0x438 read */

undefined4 FUN_0077e0e0(void)

{
  int *piVar1;
  undefined1 uVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  int in_ECX;
  undefined4 local_8;
  
  uVar4 = *(uint *)(in_ECX + 0x11c) & 0xffff;
  piVar1 = (int *)(&DAT_011e8cf0)[uVar4 * 2];
  if (((&DAT_011e8cf4)[uVar4 * 2] != *(int *)(in_ECX + 0x11c)) || (piVar1 == (int *)0x0)) {
    return 0xffffffff;
  }
  uVar2 = (**(code **)(*piVar1 + 0x268))();
  local_8 = CONCAT31((int3)((uint)piVar1 >> 8),uVar2);
  cVar3 = FUN_009403f0(local_8);
  if (cVar3 != '\0') {
    Table_GetSlotPtr(local_8);
    iVar5 = HandleTable_Lookup();
    if (iVar5 != 0) {
      iVar5 = Table_LookupIdValue_5();
      return *(undefined4 *)(iVar5 + 0x438);
    }
  }
  return 0xffffffff;
}



// ===== 0077e180 FUN_0077e180

/* AI guess (low): Entity_GetCurrentSlotValue - Table lookup returns value or -1 */

undefined4 FUN_0077e180(void)

{
  int *piVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  int in_ECX;
  undefined4 local_8;
  
  uVar3 = *(uint *)(in_ECX + 0x11c) & 0xffff;
  piVar1 = (int *)(&DAT_011e8cf0)[uVar3 * 2];
  if (((&DAT_011e8cf4)[uVar3 * 2] != *(int *)(in_ECX + 0x11c)) || (piVar1 == (int *)0x0)) {
    return 0xffffffff;
  }
  cVar2 = (**(code **)(*piVar1 + 0x268))();
  local_8 = CONCAT31((int3)((uint)piVar1 >> 8),'\x01' - cVar2);
  cVar2 = FUN_009403f0(local_8);
  if (cVar2 != '\0') {
    Table_GetSlotPtr(local_8);
    iVar4 = HandleTable_Lookup();
    if (iVar4 != 0) {
      iVar4 = Table_LookupIdValue_5();
      return *(undefined4 *)(iVar4 + 0x438);
    }
  }
  return 0xffffffff;
}



// ===== 0077e230 FUN_0077e230

/* AI guess (low): Handle_GetState - Handle table lookup returns state field */

uint FUN_0077e230(void)

{
  uint uVar1;
  undefined4 uVar2;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x11c) & 0xffff;
  if (((&DAT_011e8cf4)[uVar1 * 2] == *(uint *)(in_ECX + 0x11c)) && ((&DAT_011e8cf0)[uVar1 * 2] != 0)
     ) {
    uVar2 = HandleTable_ResolveE();
    uVar1 = Class_CheckThresholdActive(uVar2);
    return uVar1;
  }
  return (&DAT_011e8cf4)[uVar1 * 2] & 0xffffff00;
}



// ===== 0077ea20 FUN_0077ea20

/* AI guess (low): Entity_CompareTimeLimit - compares queried value to a time limit */

uint FUN_0077ea20(undefined4 param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  float10 fVar4;
  float10 fVar5;
  
  uVar2 = *(uint *)(in_ECX + 0x11c) & 0xffff;
  piVar1 = (int *)(&DAT_011e8cf0)[uVar2 * 2];
  uVar2 = (&DAT_011e8cf4)[uVar2 * 2];
  if (((uVar2 != *(uint *)(in_ECX + 0x11c)) || (piVar1 == (int *)0x0)) ||
     (iVar3 = FUN_007d5fb0(param_1), uVar2 = 0, iVar3 == 0)) {
    return uVar2 & 0xffffff00;
  }
  fVar4 = (float10)(**(code **)(*piVar1 + 0x210))();
  fVar5 = (float10)FUN_0087d020();
  if ((float10)(float)fVar4 < fVar5) {
    return 0;
  }
  return 1;
}



// ===== 0077ebe0 FUN_0077ebe0

/* AI guess (low): Entity_ApplyCachedTransform - looks up slot and applies cached transform values
    */

void FUN_0077ebe0(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int in_ECX;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  uVar2 = *(uint *)(in_ECX + 0x11c) & 0xffff;
  if (((&DAT_011e8cf4)[uVar2 * 2] == *(int *)(in_ECX + 0x11c)) && ((&DAT_011e8cf0)[uVar2 * 2] != 0))
  {
    uVar3 = HandleTable_ResolveE();
    iVar1 = *(int *)(param_1 * 0x10 + 0x338 + in_ECX);
    if (iVar1 != -1) {
      FUN_007d8410(uVar3,iVar1);
      return;
    }
    iVar1 = *(int *)(param_1 * 0x10 + in_ECX + 0x33c);
    if (iVar1 != -1) {
      local_c = 0x7f7fffff;
      local_8 = 0x7f7fffff;
      local_4 = 0x7f7fffff;
      FUN_007d8700(uVar3,iVar1,&local_c);
      return;
    }
    iVar1 = *(int *)((param_1 + 0x34) * 0x10 + in_ECX);
    if (iVar1 != -1) {
      FUN_00942bc0(iVar1);
    }
  }
  return;
}



// ===== 0077ecd0 FUN_0077ecd0

/* AI guess (low): Slot_InitFieldPair - Sets two slot fields to -1 and stores parameter */

void FUN_0077ecd0(int param_1,undefined4 param_2)

{
  int iVar1;
  int in_ECX;
  
  Slot_ResetAndNotify(param_1);
  iVar1 = param_1 * 0x10 + in_ECX;
  *(undefined4 *)(iVar1 + 0x338) = 0xffffffff;
  *(undefined4 *)(iVar1 + 0x33c) = 0xffffffff;
  *(undefined4 *)((param_1 + 0x34) * 0x10 + in_ECX) = param_2;
  *(undefined4 *)(iVar1 + 0x344) = 0;
  return;
}



// ===== 0077ed10 FUN_0077ed10

/* AI guess (low): Obj_ResetSubsystems - Calls two reset helpers in sequence */

void FUN_0077ed10(void)

{
  FUN_0077cfc0();
  Slots_ResetActiveNine();
  return;
}



// ===== 0077ed20 FUN_0077ed20

/* AI guess (low): Entity_SetFlagAndNotify - Sets flag byte, optional debug call, vtable notify */

void FUN_0077ed20(int param_1,undefined4 param_2)

{
  int iVar1;
  int *in_ECX;
  
  *(undefined1 *)(in_ECX[0xbc] + -10 + param_1) = 1;
  if (*(char *)(DAT_01279074 + 0x10d) != '\0') {
    iVar1 = HandleTable_ResolvePtr();
    if (iVar1 != 0) {
      FUN_007d5c10(param_1,param_2);
    }
  }
  (**(code **)(*in_ECX + 0x130))();
  return;
}



// ===== 0077ed70 FUN_0077ed70

/* AI guess (low): Obj_SetFlagAndUpdate - clears byte, calls vtable 0x130 */

void FUN_0077ed70(int param_1)

{
  int iVar1;
  int *in_ECX;
  
  *(undefined1 *)(in_ECX[0xbc] + -10 + param_1) = 0;
  if (*(char *)(DAT_01279074 + 0x10d) != '\0') {
    iVar1 = HandleTable_ResolvePtr();
    if (iVar1 != 0) {
      FUN_007d5dd0(param_1);
    }
  }
  (**(code **)(*in_ECX + 0x130))();
  return;
}



// ===== 0077ee60 FUN_0077ee60

/* AI guess (low): Unk_Leaf_0077ee60 - Small leaf, no callees or strings */

int FUN_0077ee60(int param_1)

{
  int iVar1;
  int in_ECX;
  uint uVar2;
  int *piVar3;
  
  piVar3 = *(int **)(in_ECX + 0x2d4);
  while( true ) {
    if (piVar3 == *(int **)(in_ECX + 0x2d8)) {
      return 0;
    }
    uVar2 = *(uint *)(*piVar3 + 4) & 0xffff;
    iVar1 = (&DAT_011e8cf0)[uVar2 * 2];
    if ((&DAT_011e8cf4)[uVar2 * 2] != *(int *)(*piVar3 + 4)) {
      iVar1 = 0;
    }
    if (iVar1 == param_1) break;
    piVar3 = piVar3 + 1;
  }
  return *piVar3;
}



// ===== 0077eef0 FUN_0077eef0

/* AI guess (low): Timer_UpdateSpawnProbe - Cooldown timer then issues spawn probe query */

void FUN_0077eef0(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined8 uVar4;
  float fVar5;
  char cVar6;
  int iVar7;
  undefined4 uVar8;
  int in_ECX;
  double dVar9;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  undefined1 local_30 [16];
  undefined1 local_20 [28];
  
  cVar6 = HandleTable_QueryObject();
  if (cVar6 != '\0') {
    return;
  }
  dVar9 = *(double *)(in_ECX + 0x2b8) + 3.0;
  if (*(double *)(DAT_0126deec + 0x30) <= dVar9 && dVar9 != *(double *)(DAT_0126deec + 0x30)) {
    *(undefined1 *)(param_1 + 0x4e0) = 0;
  }
  if (*(int *)(in_ECX + 0x2c8) != -1) {
    iVar7 = Table_LookupLocked(*(int *)(in_ECX + 0x2c8),0);
    if (iVar7 == 0) {
      *(undefined4 *)(in_ECX + 0x2c8) = 0xffffffff;
      *(undefined1 *)(param_1 + 0x4e0) = 1;
      uVar4 = *(undefined8 *)(DAT_0126deec + 0x30);
    }
    else {
      if ((iVar7 != 1) && (iVar7 != 3)) goto LAB_0077ef8f;
      *(undefined4 *)(in_ECX + 0x2c8) = 0xffffffff;
      *(undefined1 *)(param_1 + 0x4e0) = 0;
      uVar4 = *(undefined8 *)(DAT_0126deec + 0x30);
    }
    *(undefined8 *)(in_ECX + 0x2b0) = uVar4;
  }
LAB_0077ef8f:
  if (((*(int *)(in_ECX + 0x2c8) == -1) && (*(int *)(param_1 + 0x494) == 3)) &&
     (0.5 < *(double *)(DAT_0126deec + 0x30) - *(double *)(in_ECX + 0x2b0))) {
    Entity_GetPositionWithOffset(&local_48);
    fVar1 = *(float *)(param_1 + 0xbd0);
    fVar2 = *(float *)(param_1 + 0xbd4);
    fVar3 = *(float *)(param_1 + 0xbd8);
    fVar5 = 1.0 / SQRT(fVar1 * fVar1 + fVar2 * fVar2 + fVar3 * fVar3);
    local_3c = local_48 + fVar1 * fVar5 * 2.0;
    local_38 = local_44 + fVar2 * fVar5 * 2.0;
    local_34 = local_40 + fVar3 * fVar5 * 2.0;
    iVar7 = Table_GetEntryPtrByKey_005bb620();
    Struct_CopyWithZeroTail(local_20,&local_48);
    Struct_CopyWithZeroTail(local_30,&local_3c);
    uVar8 = Queue_PushMessage(1,*(undefined2 *)(iVar7 + 0x10),local_20,local_30,
                              *(undefined2 *)(param_1 + 4));
    *(undefined4 *)(in_ECX + 0x2c8) = uVar8;
    *(undefined8 *)(in_ECX + 0x2b0) = *(undefined8 *)(DAT_0126deec + 0x30);
  }
  return;
}



// ===== 0077f150 FUN_0077f150

/* AI guess (low): Class_UpdateConnectionState - Timer and state checks with session helper calls;
   truncated */

void FUN_0077f150(void)

{
  undefined8 uVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  char *pcVar6;
  int in_ECX;
  undefined1 auStack_182 [6];
  undefined4 uStack_17c;
  int aiStack_178 [3];
  undefined1 auStack_16c [16];
  undefined1 auStack_15c [20];
  undefined1 auStack_148 [12];
  undefined1 auStack_13c [48];
  undefined1 auStack_10c [48];
  undefined1 auStack_dc [216];
  
  piVar4 = DAT_0127905c;
  if ((0.5 < *(double *)(DAT_0126deec + 0x30) - *(double *)(in_ECX + 0x2a8)) &&
     (*(int *)(in_ECX + 0x2c0) == -1)) {
    cVar2 = (**(code **)(*DAT_0127905c + 0x270))(in_ECX + 0x10);
    if (cVar2 != '\0') {
      uVar1 = *(undefined8 *)(DAT_0126deec + 0x30);
      *(undefined1 *)(in_ECX + 0x29a) = 1;
      *(undefined8 *)(in_ECX + 0x2a8) = uVar1;
      return;
    }
    iVar3 = (**(code **)(*piVar4 + 0x264))();
    if (iVar3 == 0) {
      return;
    }
    (**(code **)(*piVar4 + 0x25c))(0);
    piVar4 = (int *)HandleTable_Lookup();
    if (piVar4 == (int *)0x0) {
      return;
    }
    iVar3 = Handle_ResolveObject();
    aiStack_178[0] = iVar3;
    cVar2 = FUN_0088e160();
    if (cVar2 != '\0') {
      *(undefined1 *)(in_ECX + 0x29a) = 0;
      uVar5 = HandleTable_ResolvePtr();
      pcVar6 = (char *)FUN_0077ee60(uVar5);
      if (pcVar6 == (char *)0x0) {
        return;
      }
      if (*pcVar6 == '\0') {
        return;
      }
      *(undefined1 *)(in_ECX + 0x29a) = 1;
      return;
    }
    if (iVar3 == 0) {
      return;
    }
    iVar3 = FUN_005293e0(piVar4);
    if (iVar3 == 0) {
      return;
    }
    FUN_007af4c0(auStack_13c);
    Obj_CopyState12(auStack_13c);
    Obj_SelectSubobjectByMode();
    iVar3 = Handle_ResolveSlotD();
    if (iVar3 == 0) {
      (**(code **)(*piVar4 + 0x124))(uStack_17c);
    }
    else {
      Mat4_MultiplyByLookup(auStack_dc);
    }
    FUN_0077d550(auStack_10c,auStack_182 + -6);
    *(undefined1 *)(in_ECX + 0x29a) = 0;
    cVar2 = FUN_005f8eb0(2,2);
    if (cVar2 == '\0') {
// ===== 00780150 FUN_00780150

/* AI guess (low): Camera_ComputeOffsetPosition - Projects offset using direction and scale
   (truncated) */

void FUN_00780150(void)

{
  float fVar1;
  int *piVar2;
  float fVar3;
  char cVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  float *pfVar8;
  int in_ECX;
  undefined1 auStack_196 [6];
  float fStack_190;
  float local_18c;
  float fStack_188;
  float fStack_184;
  int *local_180;
  int local_17c;
  float fStack_178;
  float fStack_174;
  float fStack_170;
  float fStack_16c;
  float fStack_168;
  float fStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined1 auStack_154 [16];
  undefined1 auStack_144 [24];
  undefined1 auStack_12c [12];
  undefined1 local_120 [44];
  undefined1 auStack_f4 [216];
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 uStack_14;
  
  uStack_14 = 0xffffffff;
  puStack_18 = &LAB_00e54526;
  local_1c = ExceptionList;
  uVar5 = DAT_01106d90 ^ (uint)(auStack_196 + -10);
  uVar6 = *(uint *)(in_ECX + 0x11c) & 0xffff;
  piVar2 = (int *)(&DAT_011e8cf0)[uVar6 * 2];
  local_17c = (&DAT_011e8cf4)[uVar6 * 2];
  if (local_17c != *(int *)(in_ECX + 0x11c)) {
    return;
  }
  if (piVar2 == (int *)0x0) {
    return;
  }
  ExceptionList = &local_1c;
  local_180 = piVar2;
  Entity_GetPositionWithOffset(&local_18c);
  iVar7 = (**(code **)(*piVar2 + 0x8c))(local_120,uVar5);
  uStack_160 = *(undefined4 *)(iVar7 + 0x24);
  uStack_15c = *(undefined4 *)(iVar7 + 0x28);
  uStack_158 = *(undefined4 *)(iVar7 + 0x2c);
  fStack_184 = 100.0;
  fStack_16c = (float)piVar2[0x2f4];
  fStack_168 = (float)piVar2[0x2f5];
  fStack_164 = (float)piVar2[0x2f6];
  iVar7 = Slots_GetCurrentPtr();
  if (iVar7 != 0) {
    Slots_GetCurrentPtr();
    iVar7 = HandleTable_Lookup();
    if (iVar7 != 0) {
      pfVar8 = (float *)Connect_ParamErrorInit(auStack_12c);
      if (*pfVar8 < pfVar8[1]) {
        pfVar8 = pfVar8 + 1;
      }
      fVar1 = *pfVar8;
      goto LAB_00780297;
    }
  }
  fVar1 = fStack_184;
LAB_00780297:
// ===== 007813e0 FUN_007813e0

/* AI guess (low): Wrap_FatalFreeE - Calls fatal free helper */

void FUN_007813e0(void)

{
  int *piVar1;
  int iVar2;
  int in_ECX;
  
  piVar1 = *(int **)(in_ECX + 4);
  iVar2 = *piVar1;
  *piVar1 = (int)piVar1;
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  if (iVar2 != *(int *)(in_ECX + 4)) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(iVar2,DAT_011e86d8);
  }
  return;
}



// ===== 00781460 FUN_00781460

/* AI guess (low): Class_CloseAndFree2 - Calls FUN_007813a0 then frees member */

void FUN_00781460(void)

{
  int in_ECX;
  
  List_ClearAndFree_B();
                    /* WARNING: Subroutine does not return */
  Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// ===== 00781480 FUN_00781480

/* AI guess (low): Class_DestroyMember4b - Helper call then frees member at +4 */

void FUN_00781480(void)

{
  int in_ECX;
  
  FUN_007813e0();
                    /* WARNING: Subroutine does not return */
  Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// ===== 00781f80 FUN_00781f80

/* AI guess (low): Input_DispatchCommandCode - Dispatches command code range 10-19 to handler */

void FUN_00781f80(int param_1,int param_2)

{
  char cVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  int in_ECX;
  int iVar6;
  int *local_8;
  
  uVar2 = *(uint *)(in_ECX + 0x11c) & 0xffff;
  local_8 = (int *)(&DAT_011e8cf0)[uVar2 * 2];
  if ((&DAT_011e8cf4)[uVar2 * 2] != *(int *)(in_ECX + 0x11c)) {
    local_8 = (int *)0x0;
  }
  Slot_ResetAndNotify(param_1);
  if (param_2 - 10U < 10) {
    if (local_8 == (int *)0x0) {
      return;
    }
    piVar3 = (int *)FUN_007d5e30(param_2);
    if (piVar3 == (int *)0x0) {
      return;
    }
    Slot_ResetAndNotify(param_1);
    if (param_2 == 0x12) {
      FUN_0077ecd0(param_1,1);
      return;
    }
    iVar4 = FUN_0077bd70(param_2);
    if (iVar4 == 3) {
      cVar1 = Class_IsEntityInRange(param_2);
      if (cVar1 == '\0') {
        return;
      }
      uVar5 = FUN_00880dc0();
      iVar6 = param_1 * 0x10 + in_ECX;
      *(undefined4 *)(iVar6 + 0x344) = uVar5;
      (**(code **)(*local_8 + 0x2c4))(uVar5);
      (**(code **)(*piVar3 + 0xc0))();
    }
    else {
      iVar6 = param_1 * 0x10 + in_ECX;
      *(undefined4 *)(iVar6 + 0x344) = *(undefined4 *)(iVar4 * 0x10 + 0x344 + in_ECX);
    }
    *(int *)(iVar6 + 0x338) = param_2;
    *(undefined4 *)(iVar6 + 0x33c) = 0xffffffff;
  }
  else {
    if (local_8 == (int *)0x0) {
      return;
    }
    iVar4 = FUN_007d5fb0(param_2);
    if (iVar4 == 0) {
      return;
    }
    Slot_ResetAndNotify(param_1);
    iVar4 = param_1 * 0x10 + in_ECX;
    *(undefined4 *)(iVar4 + 0x338) = 0xffffffff;
    *(int *)(iVar4 + 0x33c) = param_2;
  }
  *(undefined4 *)((param_1 + 0x34) * 0x10 + in_ECX) = 0xffffffff;
  return;
}



// ===== 007820f0 FUN_007820f0

/* AI guess (low): List_SetStateByClass - Loops entries matching class id, sets state fields */

void FUN_007820f0(int param_1,float param_2,float param_3)

{
  int iVar1;
  int in_ECX;
  uint uVar2;
  int *piVar3;
  
  piVar3 = *(int **)(in_ECX + 0x2d4);
  if (piVar3 != *(int **)(in_ECX + 0x2d8)) {
    do {
      uVar2 = *(uint *)(*piVar3 + 4) & 0xffff;
      iVar1 = (&DAT_011e8cf0)[uVar2 * 2];
      if ((&DAT_011e8cf4)[uVar2 * 2] != *(int *)(*piVar3 + 4)) {
        iVar1 = 0;
      }
      if (iVar1 == param_1) {
        *(undefined1 *)(*piVar3 + 2) = 1;
        *(undefined8 *)(*piVar3 + 8) = *(undefined8 *)(DAT_0126deec + 0x30);
        if (param_3 <= param_2) {
          *(undefined1 *)(*piVar3 + 1) = 0;
        }
        else {
          *(undefined1 *)(*piVar3 + 1) = 1;
        }
      }
      piVar3 = piVar3 + 1;
    } while (piVar3 != *(int **)(in_ECX + 0x2d8));
  }
  return;
}



// ===== 007821d0 FUN_007821d0

/* AI guess (low): Unk_Leaf_007821d0 - Small leaf, no callees or strings */

uint FUN_007821d0(float param_1)

{
  undefined4 *puVar1;
  int in_ECX;
  
  puVar1 = *(undefined4 **)(in_ECX + 0x2d4);
  while( true ) {
    if (puVar1 == *(undefined4 **)(in_ECX + 0x2d8)) {
      return (uint)puVar1 & 0xffffff00;
    }
    if ((*(char *)*puVar1 != '\0') && (*(float *)((char *)*puVar1 + 0x2c) <= param_1 * param_1))
    break;
    puVar1 = puVar1 + 1;
  }
  return CONCAT31((int3)((uint)puVar1 >> 8),1);
}



// ===== 00782220 FUN_00782220

/* AI guess (low): Get_DoubleFieldOrNeg1 - returns double field or -1.0 when missing */

float10 FUN_00782220(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_0077ee60(param_1);
  if (iVar1 == 0) {
    return (float10)-1.0;
  }
  return (float10)*(double *)(iVar1 + 0xb8);
}



// ===== 00782720 FUN_00782720

/* AI guess (low): Wrap_Call007813E0 - tail-calls FUN_007813e0 */

void FUN_00782720(void)

{
  FUN_007813e0();
  return;
}



// ===== 00782f40 FUN_00782f40

/* AI guess (low): Dispatch_SelectTarget - Picks one of two indices and dispatches */

void FUN_00782f40(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  if (param_2 != -1) {
    FUN_00781f80(param_1,param_2);
    return;
  }
  if (param_3 == -1) {
    FUN_0077ecd0(param_1,param_4);
    return;
  }
  FUN_00781f80(param_1,param_3);
  return;
}



// ===== 00783a50 FUN_00783a50

/* AI guess (low): Game_ReleaseSoundAndAI - releases sound engine and AI subsystems */

void FUN_00783a50(int param_1)

{
  int iVar1;
  int iVar2;
  char cVar3;
  int *piVar4;
  undefined4 *puVar5;
  int *piVar6;
  undefined1 *puVar7;
  undefined1 *puStack_a4;
  undefined1 **ppuStack_a0;
  undefined4 uStack_9c;
  undefined1 auStack_8c [4];
  int local_88;
  int local_84;
  undefined1 *puStack_80;
  undefined4 uStack_7c;
  undefined1 auStack_70 [8];
  undefined1 auStack_68 [76];
  uint local_1c;
  void *local_14;
  undefined1 *puStack_10;
  undefined4 uStack_c;
  
  uStack_c = 0xffffffff;
  puStack_10 = &LAB_00e5462b;
  local_14 = ExceptionList;
  local_1c = DAT_01106d90 ^ (uint)auStack_8c;
  uStack_9c = DAT_01106d90 ^ (uint)(auStack_8c + -0xc);
  ExceptionList = &local_14;
  ppuStack_a0 = (undefined1 **)0xff;
  local_84 = param_1;
  puStack_a4 = (undefined1 *)0x783a9f;
  FUN_004e8df0();
  ppuStack_a0 = (undefined1 **)0x783aa4;
  AK::SoundEngine::RenderAudio_dup();
  uStack_c = 0;
  ppuStack_a0 = (undefined1 **)0x783ab9;
  cVar3 = FUN_0063d190();
  iVar2 = DAT_01279074;
  if (((((cVar3 != '\0') && (DAT_01279074 != 0)) && (DAT_0127905c != 0)) &&
      ((iVar1 = *(int *)(param_1 + 0x1d4), iVar1 != -0x80000000 &&
       (ppuStack_a0 = *(undefined1 ***)(local_84 + 0x18c), ppuStack_a0 != (undefined1 **)0x80000000)
       ))) && ((ppuStack_a0 == (undefined1 **)0x0 || (ppuStack_a0 == (undefined1 **)0x1)))) {
    puStack_a4 = (undefined1 *)0x783b1b;
    piVar4 = (int *)FUN_004e8df0();
    local_88 = *piVar4;
    puStack_a4 = (undefined1 *)0x783b29;
    ppuStack_a0 = (undefined1 **)iVar1;
    piVar4 = (int *)Vec_GetElemPtrChecked();
    ppuStack_a0 = (undefined1 **)&local_88;
    puStack_a4 = auStack_70;
    puVar5 = (undefined4 *)(**(code **)(*piVar4 + 0x38))();
    puStack_80 = (undefined1 *)*puVar5;
    uStack_7c = puVar5[1];
    ppuStack_a0 = (undefined1 **)(iVar2 + 0xbc);
    puStack_a4 = (undefined1 *)0x783b59;
    FUN_004ec080();
    ppuStack_a0 = (undefined1 **)0x783b62;
    piVar4 = (int *)Cache_FindNextEntry();
    iVar2 = local_84;
    if (piVar4 != (int *)0x0) {
      puVar7 = (undefined1 *)(local_84 + 0x58);
      do {
        ppuStack_a0 = (undefined1 **)0x783b7c;
        Pool_ReleaseNodes();
        if (puVar7 == (undefined1 *)0x0) {
          piVar6 = (int *)0x0;
        }
        else {
          piVar6 = (int *)(iVar2 + 0xa0);
        }
        if ((piVar4[0x2a] == *piVar6) && (piVar4[0x2b] == piVar6[1])) {
          ppuStack_a0 = &puStack_80;
          puStack_a4 = (undefined1 *)0x783bbe;
          (**(code **)(*piVar4 + 0xc0))();
// ===== 00783c60 FUN_00783c60

/* AI guess (low): Obj_ConstructFromDefault - Constructs object from default values */

void FUN_00783c60(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// ===== 00783c80 FUN_00783c80

/* AI guess (low): Obj_DestroyAndFreeMember - Calls helper then noreturn free of member */

void FUN_00783c80(void)

{
  int in_ECX;
  
  List_ClearAndFree_B();
                    /* WARNING: Subroutine does not return */
  Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// ===== 00783ca0 FUN_00783ca0

/* AI guess (low): Ctor_InitHeadAndCount_00783ca0 - allocates head node and zeroes count */

void FUN_00783ca0(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// ===== 00783cc0 FUN_00783cc0

/* AI guess (low): Obj_DestroyAndFreeField4C - helper call then frees field 4 */

void FUN_00783cc0(void)

{
  int in_ECX;
  
  FUN_007813e0();
                    /* WARNING: Subroutine does not return */
  Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// ===== 00786250 FUN_00786250

/* AI guess (low): Vec_EmplaceIndexFromIter - Computes element index from iterator then helper call
    */

void FUN_00786250(int *param_1,int param_2,undefined4 param_3)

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
  Vector_ReserveSafe(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 4;
  return;
}



// ===== 00786a90 FUN_00786a90

/* AI guess (low): State_TickWhenInGameMode - ticks subsystem only in state 7 */

void FUN_00786a90(void)

{
  if (DAT_0193e588 == 7) {
    FUN_00680cd0();
    if (DAT_0193f658 != 0) {
      Net_BuildHiveTransactionRequest();
      return;
    }
  }
  return;
}



// ===== 00786bc0 FUN_00786bc0

/* AI guess (low): Unk_Leaf_00786bc0 - Small leaf, no callees or strings */

int FUN_00786bc0(int param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  piVar3 = &DAT_0153cdc0;
  do {
    iVar1 = *piVar3;
    if (iVar1 != 0) {
      if (param_1 == 0) {
        piVar2 = (int *)0x0;
      }
      else {
        piVar2 = (int *)(param_1 + 0x48);
      }
      if ((*(int *)(iVar1 + 0x50) == *piVar2) && (*(int *)(iVar1 + 0x54) == piVar2[1])) {
        return iVar1;
      }
    }
    piVar3 = piVar3 + 1;
    if (0x153cdcf < (int)piVar3) {
      return 0;
    }
  } while( true );
}



// ===== 00786fc0 FUN_00786fc0

/* AI guess (low): Cfg_ComputeLimitAndApply - computes clamped limit from several sources, applies
   it */

void FUN_00786fc0(void)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  int *in_ECX;
  uint uVar4;
  undefined1 auStackY_ac [128];
  int iStack_14;
  undefined4 uStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e548a8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  AK::SoundEngine::RenderAudio_dup(DAT_01106d90 ^ (uint)(auStackY_ac + 0x88));
  uStack_4 = 0;
  cVar1 = FUN_0063d190();
  if (cVar1 != '\0') {
    uVar4 = 0x10;
    if (DAT_01942c0c != '\0') {
      uVar4 = *(uint *)(DAT_01942c08 + 0x2e0);
    }
    if ((DAT_0127905c != 0) && (DAT_0193e588 == 7)) {
      iVar2 = FUN_00680cd0();
      iStack_14 = *(int *)(iVar2 + 0x20);
      uStack_10 = *(undefined4 *)(iVar2 + 0x24);
      iVar2 = (**(code **)(*in_ECX + 0x90))();
      if (iVar2 != 0) {
        cVar1 = Query_IsListEmpty();
        if ((cVar1 == '\0') && (cVar1 = FUN_00682d10(), cVar1 == '\0')) {
          if (DAT_011b63eb == '\0') {
            iVar2 = Table_GetValueByKey(&iStack_14);
          }
          else {
            iVar2 = Table_GetValueById(&iStack_14);
          }
        }
        else {
          iVar2 = Vec_GetEntryField18(&iStack_14);
        }
        if (iVar2 != 0) {
          if (*(uint *)(iVar2 + 0x44) < uVar4) {
            uVar4 = *(uint *)(iVar2 + 0x44);
          }
        }
      }
    }
    uVar3 = (**(code **)(*in_ECX + 0xac))();
    if (uVar3 < uVar4) {
      uVar4 = uVar3;
    }
    uVar3 = uVar4;
    if (DAT_0193e588 == 7) {
      cVar1 = Query_IsListEmpty();
      if ((cVar1 == '\0') && (cVar1 = FUN_00682d10(), cVar1 == '\0')) {
        if ((DAT_0193e588 == 7) &&
           (((cVar1 = Query_StateEqualsOne(), cVar1 != '\0' && (*(uint *)(DAT_01279fd8 + 0x2d0) < 4)
             ) && (iStack_14 = *(int *)(DAT_01279fd8 + 0x2d0), (&DAT_0153cdc0)[iStack_14] != 0)))) {
          iVar2 = Cache_GetOrCreateEntry(&iStack_14);
          uVar3 = *(uint *)(iVar2 + 0x100);
          if (uVar4 < *(uint *)(iVar2 + 0x100)) {
            uVar3 = uVar4;
          }
        }
      }
      else {
        iVar2 = FUN_00680cd0();
        if (*(byte *)(iVar2 + 200) < uVar4) {
          uVar3 = (uint)*(byte *)(iVar2 + 200);
        }
      }
// ===== 007872f0 FUN_007872f0

/* AI guess (low): Game_UpdateCooldownState - Updates state with float on game mode 7 */

void FUN_007872f0(char param_1,float param_2)

{
  float fVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  
  if (DAT_0193e588 == 7) {
    cVar2 = Query_IsListEmpty();
    if (cVar2 == '\0') {
      iVar4 = FUN_00680cd0();
      if (*(int *)(iVar4 + 4) == 0) {
        fVar1 = *(float *)(iVar4 + 0xc);
        cVar2 = *(char *)(iVar4 + 8);
        cVar3 = (**(code **)(*DAT_0193f658 + 8))();
        if ((cVar3 == '\0') || (param_1 == '\0')) {
          param_2 = 0.0;
          cVar2 = '\0';
        }
        else if (cVar2 == '\0') {
          cVar2 = '\x01';
          if (param_2 < 0.0) {
            param_2 = 5.9;
          }
        }
        else {
          param_2 = fVar1 - 1.0;
        }
        Net_SendHiveTransactionRequest(cVar2,param_2);
      }
    }
  }
  return;
}



// ===== 007873c0 FUN_007873c0

/* AI guess (low): Net_RefreshAuthorityFlag - state 7 check then vtable call on helper */

void FUN_007873c0(void)

{
  char cVar1;
  
  if (((DAT_0193e588 == 7) && (cVar1 = Query_IsListEmpty(), cVar1 == '\0')) &&
     (FUN_00680cd0(), DAT_0193f658 != (int *)0x0)) {
    cVar1 = (**(code **)(*DAT_0193f658 + 8))();
    Net_BuildHiveTransactionRequest(cVar1 == '\0');
  }
  return;
}



// ===== 00787840 FUN_00787840

/* AI guess (low): Game_TickByState - per-frame state checks, audio and bitstream helpers */

void FUN_00787840(void)

{
  undefined *puVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  int in_ECX;
  undefined1 auStack_a6 [2];
  undefined1 auStack_a4 [56];
  undefined1 auStack_6c [96];
  void *local_c;
  undefined1 *puStack_8;
  uint uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e54926;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  AK::SoundEngine::RenderAudio_dup(DAT_01106d90 ^ (uint)(auStack_a6 + -10));
  uStack_4 = 0;
  FUN_00632670();
  piVar2 = DAT_0127905c;
  if ((DAT_0193e588 != 0) && (DAT_0193f480 == 1)) {
    puVar1 = *(undefined **)(in_ECX + 0xd4);
    if ((puVar1 == &DAT_01942da0) || (puVar1 == &DAT_01942de0)) {
      iVar4 = FUN_00680cd0();
      if (*(char *)(iVar4 + 8) != '\0') {
        FUN_0068b0a0(0,0x40a00000);
      }
      cVar3 = Net_AllClientsReady();
      if (cVar3 != '\0') {
        Net_UpdateMigrationState();
      }
    }
    else if (puVar1 == &DAT_01942ce0) {
      cVar3 = (**(code **)(*DAT_0127905c + 0x8c))();
      if (cVar3 == '\0') {
        (**(code **)(*piVar2 + 0x98))(1);
      }
    }
  }
  if ((*(undefined **)(in_ECX + 0xd4) == &DAT_01942ce0) && (DAT_0193e588 == 7)) {
    if ((*(uint *)(DAT_0193f658 + 0xb28) >> 3 & 1) == 0) {
      Dyconet_CreateHiveTransactionRequest(1);
    }
    cVar3 = FUN_0063d190();
    if ((((cVar3 != '\0') && (DAT_0193e588 != 0)) && (DAT_0193e52c == 1)) &&
       ((DAT_0193f480 == 0 || (DAT_0193f480 == 1)))) {
      Init_InvalidSentinelFields();
      Netlib::Bitstream::ctor_dtor(0x200,0,0);
      uStack_4 = CONCAT31(uStack_4._1_3_,1);
      cVar3 = FUN_009526e0();
      if (cVar3 != '\0') {
        Netlib::Bitstream::vf03(0);
        Obj_DestroyMembers(auStack_6c);
        Netlib::Bitstream::vf04();
        Audio_RenderTick(auStack_a4);
      }
      uStack_4 = uStack_4 & 0xffffff00;
      Netlib::Bitstream::ctor_dtor();
    }
  }
  uStack_4 = 0xffffffff;
  Network_CheckLockHoldTime();
  ExceptionList = local_c;
  return;
}



// ===== 007892b0 FUN_007892b0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Init_ResetPairAndGlobalFields - zeroes fields and copies global DAT pair */

void FUN_007892b0(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = 0;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  *(undefined1 *)(in_ECX + 0xc) = 0;
  in_ECX[2] = DAT_01277b08;
  in_ECX[3] = DAT_01277b0c;
  if ((_DAT_01279a84 & 1) == 0) {
    _DAT_01279a84 = _DAT_01279a84 | 1;
    DAT_01279a7c = 0;
    DAT_01279a80 = 0;
  }
  in_ECX[4] = DAT_01279a7c;
  in_ECX[5] = DAT_01279a80;
  if ((_DAT_01279a84 & 1) == 0) {
    _DAT_01279a84 = _DAT_01279a84 | 1;
    DAT_01279a7c = 0;
    DAT_01279a80 = 0;
  }
  in_ECX[6] = DAT_01279a7c;
  in_ECX[7] = DAT_01279a80;
  if ((_DAT_01279a84 & 1) == 0) {
    _DAT_01279a84 = _DAT_01279a84 | 1;
    DAT_01279a7c = 0;
    DAT_01279a80 = 0;
  }
  in_ECX[8] = DAT_01279a7c;
  in_ECX[9] = DAT_01279a80;
  if ((_DAT_01279a84 & 1) == 0) {
    _DAT_01279a84 = _DAT_01279a84 | 1;
    DAT_01279a7c = 0;
    DAT_01279a80 = 0;
  }
  in_ECX[10] = DAT_01279a7c;
  in_ECX[0xb] = DAT_01279a80;
  return;
}



// ===== 007893c0 FUN_007893c0

/* AI guess (low): Obj_ReleaseAndForward - Calls helper then forwards call */

void FUN_007893c0(void)

{
  uint uVar1;
  int in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e54b28;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  local_4 = 0;
  if (*(char *)(in_ECX + 0x30) == '\0') {
    Class_RemoveValueLocked(in_ECX);
  }
  local_4 = 0xffffffff;
  TableRef_ReleaseEntry(uVar1);
  ExceptionList = local_c;
  return;
}



// ===== 00789430 FUN_00789430

/* AI guess (low): Pos_StoreAndCheckBounds - Stores pair, sets flag if equals globals */

void FUN_00789430(int *param_1)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  
  iVar1 = *param_1;
  *(int *)(in_ECX + 8) = iVar1;
  iVar2 = param_1[1];
  *(int *)(in_ECX + 0xc) = iVar2;
  if ((iVar1 == DAT_01277b08) && (iVar2 == DAT_01277b0c)) {
    *(undefined1 *)(in_ECX + 0x30) = 1;
  }
  return;
}



// ===== 007899e0 FUN_007899e0

/* AI guess (low): Object_InitFromParams - copies vectors and matrix fields, sets defaults */

void FUN_007899e0(undefined8 *param_1,undefined4 *param_2,undefined8 *param_3,undefined4 param_4,
                 undefined4 param_5,int param_6)

{
  undefined8 *in_ECX;
  int iVar1;
  undefined8 *puVar2;
  
  *(undefined4 *)((int)in_ECX + 0x8c) = 1;
  *in_ECX = *param_1;
  in_ECX[1] = param_1[1];
  in_ECX[2] = param_1[2];
  in_ECX[3] = param_1[3];
  puVar2 = in_ECX + 4;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *(undefined4 *)puVar2 = *param_2;
    param_2 = param_2 + 1;
    puVar2 = (undefined8 *)((int)puVar2 + 4);
  }
  in_ECX[0xc] = *param_3;
  in_ECX[0xd] = param_3[1];
  in_ECX[0xe] = param_3[2];
  in_ECX[0xf] = param_3[3];
  *(undefined4 *)(in_ECX + 0x12) = param_4;
  FUN_0049b540(param_5);
  if (param_6 == 0) {
    *(undefined4 *)((int)in_ECX + 0x94) = 0;
    return;
  }
  *(undefined4 *)((int)in_ECX + 0x94) = *(undefined4 *)(param_6 + 0x468);
  return;
}



// ===== 00789be0 FUN_00789be0

/* AI guess (low): Obj_InitFromSourceRecord - Copies source fields and calls helper with record
   offsets */

void FUN_00789be0(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4,
                 undefined4 param_5,int param_6)

{
  undefined4 uVar1;
  undefined4 *in_ECX;
  
  in_ECX[0x23] = 3;
  std::bad_alloc::ctor_dtor(param_2);
  *in_ECX = *param_3;
  in_ECX[1] = param_3[1];
  uVar1 = FUN_0078c120(param_1);
  FUN_0049b540(uVar1);
  in_ECX[4] = *param_4;
  in_ECX[5] = param_4[1];
  in_ECX[6] = param_4[2];
  in_ECX[7] = param_4[3];
  in_ECX[8] = param_5;
  in_ECX[9] = *(undefined4 *)(param_6 + 0x474);
  in_ECX[10] = *(undefined4 *)(param_6 + 0x478);
  in_ECX[0x25] = *(undefined4 *)(param_6 + 0x468);
  return;
}



// ===== 00789d50 FUN_00789d50

/* AI guess (low): Geom_BuildQuadBounds - Computes quad corners then calls shared helper */

void FUN_00789d50(float *param_1,float *param_2,float *param_3,float *param_4,undefined4 *param_5,
                 undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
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
  undefined4 local_14;
  
  if (*(char *)(in_ECX + 0x40) != '\0') {
    iVar1 = Table_LookupByHandle();
    if (iVar1 != 0) {
      uVar2 = std::bad_alloc::ctor_dtor();
      local_90 = *(undefined4 *)(in_ECX + 0x20);
      local_88 = *(undefined4 *)(in_ECX + 0x28);
      local_8c = *(undefined4 *)(in_ECX + 0x24);
      local_48 = param_5[2];
      local_44 = param_5[3];
      local_7c = *(undefined4 *)(in_ECX + 0x2c);
      local_4c = param_5[1];
      local_50 = *param_5;
      local_58 = *(float *)(in_ECX + 0x38);
      local_70 = local_58 + *param_1;
      local_54 = *(float *)(in_ECX + 0x3c);
      local_6c = param_1[1] + local_54;
      local_68 = *param_2 + local_58;
      local_64 = param_2[1] + local_54;
      local_60 = *param_3 + local_58;
      local_5c = param_3[1] + local_54;
      local_58 = *param_4 + local_58;
      local_54 = param_4[1] + local_54;
      local_84 = local_8c;
      local_80 = local_88;
      local_78 = local_90;
      local_74 = local_7c;
      local_40 = local_50;
      local_3c = local_4c;
      local_38 = local_48;
      local_34 = local_44;
      local_30 = local_50;
      local_2c = local_4c;
      local_28 = local_48;
      local_24 = local_44;
      local_20 = local_50;
      local_1c = local_4c;
      local_18 = local_48;
// ===== 00789fc0 FUN_00789fc0

/* AI guess (low): Geom_BuildSpriteQuad_00789fc0 - builds quad corner positions from scaled offsets,
   body cut */

void FUN_00789fc0(float *param_1,float *param_2,undefined4 *param_3,int param_4,int param_5,
                 undefined4 param_6,undefined4 param_7)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  undefined4 uVar6;
  int in_ECX;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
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
  undefined4 local_14;
  
  if (*(char *)(in_ECX + 0x40) == '\0') {
    return;
  }
  iVar5 = Table_LookupByHandle();
  if (iVar5 == 0) {
    return;
  }
  uVar6 = std::bad_alloc::ctor_dtor();
  local_70 = *(undefined4 *)(in_ECX + 0x20);
  local_68 = *(undefined4 *)(in_ECX + 0x28);
  fVar1 = param_2[1];
  local_6c = *(undefined4 *)(in_ECX + 0x24);
  local_4c = param_3[1];
  local_48 = param_3[2];
  local_44 = param_3[3];
  local_5c = *(undefined4 *)(in_ECX + 0x2c);
  local_50 = *param_3;
  fVar2 = *param_2;
  fVar3 = *(float *)(in_ECX + 0x38) * fVar2 + *param_1;
  fVar4 = param_1[1] + *(float *)(in_ECX + 0x3c) * fVar1;
  if (param_4 == 0) {
    fVar2 = *(float *)(in_ECX + 0x30) * fVar2 * 0.5;
    local_90 = fVar3 - fVar2;
LAB_0078a1b7:
    local_88 = fVar2 + fVar3;
  }
  else {
    if (param_4 == 1) {
      fVar2 = *(float *)(in_ECX + 0x30) * fVar2;
      local_90 = fVar3;
      goto LAB_0078a1b7;
    }
// ===== 0078a2d0 FUN_0078a2d0

/* AI guess (low): Quad_BuildFromParams - builds quad corner points from geometry parameters */

void FUN_0078a2d0(float *param_1,float *param_2,undefined4 *param_3,int param_4,int param_5,
                 undefined4 *param_6,undefined4 *param_7,undefined4 *param_8,undefined4 *param_9,
                 undefined4 param_10,undefined4 param_11)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  undefined4 uVar6;
  int in_ECX;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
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
  undefined4 local_14;
  
  if (*(char *)(in_ECX + 0x40) == '\0') {
    return;
  }
  iVar5 = Table_LookupByHandle();
  if (iVar5 == 0) {
    return;
  }
  uVar6 = std::bad_alloc::ctor_dtor();
  local_70 = *param_6;
  local_6c = param_6[1];
  local_68 = *param_7;
  local_64 = param_7[1];
  local_60 = *param_8;
  local_5c = param_8[1];
  local_58 = *param_9;
  local_54 = param_9[1];
  local_4c = param_3[1];
  local_48 = param_3[2];
  local_50 = *param_3;
  local_44 = param_3[3];
  fVar1 = param_2[1];
  fVar2 = *param_2;
  fVar3 = *param_1 + fVar2 * *(float *)(in_ECX + 0x38);
  fVar4 = param_1[1] + *(float *)(in_ECX + 0x3c) * fVar1;
  if (param_4 == 0) {
    local_88 = *(float *)(in_ECX + 0x30) * fVar2 * 0.5;
    local_90 = fVar3 - local_88;
    local_88 = fVar3 + local_88;
  }
  else if (param_4 == 1) {
    local_88 = *(float *)(in_ECX + 0x30) * fVar2 + fVar3;
    local_90 = fVar3;
// ===== 0078a5d0 FUN_0078a5d0

/* AI guess (low): Quad_BuildCornersWithOffset - Computes four corner positions plus offset;
   truncated */

void FUN_0078a5d0(float *param_1,float *param_2,float *param_3,float *param_4,undefined4 *param_5,
                 undefined4 *param_6,undefined4 *param_7,undefined4 *param_8,undefined4 *param_9,
                 undefined4 param_10,undefined4 param_11)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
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
  undefined4 local_14;
  
  if (*(char *)(in_ECX + 0x40) != '\0') {
    iVar1 = Table_LookupByHandle();
    if (iVar1 != 0) {
      uVar2 = std::bad_alloc::ctor_dtor();
      local_90 = *param_5;
      local_8c = param_5[1];
      local_88 = *param_6;
      local_84 = param_6[1];
      local_80 = *param_7;
      local_7c = param_7[1];
      local_78 = *param_8;
      local_74 = param_8[1];
      local_4c = param_9[1];
      local_50 = *param_9;
      local_48 = param_9[2];
      local_44 = param_9[3];
      local_58 = *(float *)(in_ECX + 0x38);
      local_70 = *param_1 + local_58;
      local_54 = *(float *)(in_ECX + 0x3c);
      local_6c = param_1[1] + local_54;
      local_68 = local_58 + *param_2;
      local_64 = param_2[1] + local_54;
      local_60 = local_58 + *param_3;
      local_5c = param_3[1] + local_54;
      local_58 = local_58 + *param_4;
      local_54 = param_4[1] + local_54;
      local_40 = local_50;
      local_3c = local_4c;
      local_38 = local_48;
      local_34 = local_44;
      local_30 = local_50;
      local_2c = local_4c;
      local_28 = local_48;
      local_24 = local_44;
      local_20 = local_50;
// ===== 0078a840 FUN_0078a840

/* AI guess (low): Render_EmitBatchedQuads - Builds quad vertices from twelve input vectors */

void FUN_0078a840(float *param_1,float *param_2,float *param_3,float *param_4,undefined4 *param_5,
                 undefined4 *param_6,undefined4 *param_7,undefined4 *param_8,undefined4 *param_9,
                 undefined4 *param_10,undefined4 *param_11,undefined4 *param_12,undefined4 param_13,
                 undefined4 param_14)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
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
  undefined4 local_14;
  
  if (*(char *)(in_ECX + 0x40) != '\0') {
    iVar1 = Table_LookupByHandle();
    if (iVar1 != 0) {
      uVar2 = std::bad_alloc::ctor_dtor();
      local_90 = *param_5;
      local_8c = param_5[1];
      local_88 = *param_6;
      local_84 = param_6[1];
      local_80 = *param_7;
      local_7c = param_7[1];
      local_78 = *param_8;
      local_74 = param_8[1];
      local_50 = *param_9;
      local_4c = param_9[1];
      local_48 = param_9[2];
      local_44 = param_9[3];
      local_40 = *param_10;
      local_3c = param_10[1];
      local_38 = param_10[2];
      local_34 = param_10[3];
      local_30 = *param_11;
      local_2c = param_11[1];
      local_28 = param_11[2];
      local_24 = param_11[3];
      local_20 = *param_12;
      local_1c = param_12[1];
      local_18 = param_12[2];
      local_14 = param_12[3];
      local_58 = *(float *)(in_ECX + 0x38);
      local_70 = *param_1 + local_58;
      local_54 = *(float *)(in_ECX + 0x3c);
      local_6c = param_1[1] + local_54;
      local_68 = *param_2 + local_58;
      local_64 = param_2[1] + local_54;
      local_60 = *param_3 + local_58;
// ===== 0078ad20 FUN_0078ad20

/* AI guess (low): Wrap_ForwardWithLookup - looks up value then forwards to FUN_00789fc0 */

void FUN_0078ad20(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = Get_IndexedEntryAddr(*(undefined4 *)(in_ECX + 0x48));
  FUN_00789fc0(param_1,param_2,uVar1,param_4,param_5,param_3,param_6);
  return;
}



// ===== 0078ad60 FUN_0078ad60

/* AI guess (low): Wrap_ResolveAndForward - resolves one arg then forwards call */

void FUN_0078ad60(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = Get_IndexedEntryAddr(*(undefined4 *)(in_ECX + 0x48));
  FUN_00789d50(param_1,param_2,param_3,param_4,uVar1,param_5,param_6);
  return;
}



// ===== 0078ada0 FUN_0078ada0

/* AI guess (low): Unk_ForwardWith0078BD60 - Gets subobject via 0078BD60, forwards call to 0078A2D0
    */

void FUN_0078ada0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 undefined4 param_9,undefined4 param_10)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = Get_IndexedEntryAddr(*(undefined4 *)(in_ECX + 0x48));
  FUN_0078a2d0(param_1,param_2,uVar1,param_4,param_5,param_6,param_7,param_8,param_9,param_3,
               param_10);
  return;
}



// ===== 0078ae00 FUN_0078ae00

/* AI guess (low): Wrap_CallWithResolvedArg - resolves one arg then forwards ten args */

void FUN_0078ae00(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 undefined4 param_9,undefined4 param_10)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = Get_IndexedEntryAddr(*(undefined4 *)(in_ECX + 0x48));
  FUN_0078a5d0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar1,param_9,
               param_10);
  return;
}



// ===== 0078aef0 FUN_0078aef0

/* AI guess (low): XuiValue_GetInt - reads value via FUN_0078aed0 and FUN_00b7adf4 */

undefined4 FUN_0078aef0(undefined4 param_1)

{
  undefined4 local_18;
  undefined1 local_14 [20];
  
  Reset_ClearViaMemset_0078aed0(&local_18);
  Resource_InvokeChainForHandle(param_1,local_14);
  return local_18;
}



// ===== 0078aff0 FUN_0078aff0

/* AI guess (low): Wrap_Unk00480D20 - single call wrapper */

void FUN_0078aff0(void)

{
  Pool_ReleaseNodes();
  return;
}



// ===== 0078bf50 FUN_0078bf50

/* AI guess (low): Render_EmitQuadVertices - Builds four quad vertices and submits them */

void FUN_0078bf50(float *param_1,float *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int in_ECX;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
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
  undefined4 local_14;
  
  if (*(char *)(in_ECX + 0x50) != '\0') {
    uVar1 = std::bad_alloc::ctor_dtor();
    local_70 = *param_1;
    local_68 = *param_2 + local_70;
    local_6c = param_1[1];
    local_48 = param_3[2];
    local_44 = param_3[3];
    local_5c = param_2[1] + local_6c;
    local_4c = param_3[1];
    local_50 = *param_3;
    local_90 = 0;
    local_8c = 0;
    local_88 = 0;
    local_80 = 0x3f800000;
    local_84 = 0x3f800000;
    local_7c = 0;
    local_78 = 0x3f800000;
    local_74 = 0x3f800000;
    local_64 = local_6c;
    local_60 = local_68;
    local_58 = local_70;
    local_54 = local_5c;
    local_40 = local_50;
    local_3c = local_4c;
    local_38 = local_48;
    local_34 = local_44;
    local_30 = local_50;
    local_2c = local_4c;
    local_28 = local_48;
    local_24 = local_44;
    local_20 = local_50;
    local_1c = local_4c;
    local_18 = local_48;
    local_14 = local_44;
    FUN_007899e0(&local_70,&local_50,&local_90,0xbf800000,in_ECX + 0x20,in_ECX);
    Queue_PushLocked(uVar1);
  }
  return;
}
// ===== 0078c120 FUN_0078c120

/* AI guess (low): Array4_ElementPtr - returns base plus index times four */

int FUN_0078c120(int param_1)

{
  int in_ECX;
  
  return *(int *)(in_ECX + 0x88) + param_1 * 4;
}



// ===== 0078c610 FUN_0078c610

/* AI guess (low): Tree_RotateLeft - Tree rotation relinking parent and child links */

void FUN_0078c610(int *param_1)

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



// ===== 0078c730 FUN_0078c730

/* AI guess (low): Wrap_ForwardNoArgsB - Single call forward to FUN_0078b6b0 */

void FUN_0078c730(void)

{
  Tree_DecrementIterator();
  return;
}



// ===== 0078c740 FUN_0078c740

/* AI guess (low): Wrap_Call_0078b710 - Thin wrapper around one helper */

void FUN_0078c740(void)

{
  Tree_IteratorDecrement();
  return;
}



// ===== 0078cd70 FUN_0078cd70

/* AI guess (low): Unk_PackBits_78cd70 - Packs bits, purpose unclear */

uint FUN_0078cd70(void)

{
  int iVar1;
  uint uVar2;
  int in_ECX;
  
  uVar2 = *(uint *)(in_ECX + 0x80) & 0xffff;
  iVar1 = (&DAT_011e8cf0)[uVar2 * 2];
  uVar2 = (&DAT_011e8cf4)[uVar2 * 2];
  if ((uVar2 == *(uint *)(in_ECX + 0x80)) && (uVar2 = 0, iVar1 != 0)) {
    return CONCAT31((int3)((uint)iVar1 >> 8),*(undefined1 *)(iVar1 + 0xc));
  }
  return uVar2 & 0xffffff00;
}



// ===== 0078cdd0 FUN_0078cdd0

/* AI guess (low): Wrap_Forward0078bb50 - Thin wrapper forwarding to 0078bb50 with constant */

void FUN_0078cdd0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  HUD_LayoutX_Calc(param_1,param_2,param_3,param_4,&DAT_01102150);
  return;
}



// ===== 0078d000 FUN_0078d000

/* AI guess (low): Unk_BuildObjectSetup - Builds object with allocation and helpers */

void FUN_0078d000(float param_1,float *param_2,undefined4 *param_3,undefined4 param_4,int param_5,
                 undefined4 param_6)

{
  float fVar1;
  float fVar2;
  undefined4 *puVar3;
  char cVar4;
  int iVar5;
  undefined4 uVar6;
  int in_ECX;
  float local_8;
  float local_4;
  
  fVar2 = param_1;
  if (*(int *)(in_ECX + 0x88) == 0) {
    return;
  }
  if ((uint)(*(int *)(in_ECX + 0x8c) - *(int *)(in_ECX + 0x88) >> 2) <= (uint)param_1) {
    return;
  }
  local_8 = *param_2;
  local_4 = param_2[1];
  iVar5 = Table_LookupByLow16();
  puVar3 = param_3;
  if (iVar5 == 0) {
    return;
  }
  cVar4 = Str_IsBlankWide();
  if (cVar4 != '\0') {
    return;
  }
  if (param_5 == 1) {
    *(undefined4 *)(iVar5 + 0x104) = param_6;
    *(undefined4 *)(iVar5 + 0x108) = param_6;
    FUN_00566af0(*puVar3,&param_1,&param_2,0);
    fVar1 = param_1 * 0.5;
  }
  else {
    if (param_5 != 2) goto LAB_0078d11e;
    *(undefined4 *)(iVar5 + 0x104) = param_6;
    *(undefined4 *)(iVar5 + 0x108) = param_6;
    FUN_00566af0(*puVar3,&param_1,&param_2,0);
    fVar1 = param_1 * 0.25;
  }
  local_8 = local_8 - *(float *)(in_ECX + 0x47c) * fVar1;
LAB_0078d11e:
  uVar6 = std::bad_alloc::ctor_dtor();
  FUN_00789be0(fVar2,*puVar3,&local_8,param_4,param_6,in_ECX,0,0,0);
  Queue_PushLocked(uVar6);
  return;
}



// ===== 0078d370 FUN_0078d370

/* AI guess (low): Wrap_Call_0078c4e0 - Thin wrapper around one helper */

void FUN_0078d370(void)

{
  Tree_IterPrev();
  return;
}



// ===== 0078d380 FUN_0078d380

/* AI guess (low): Wrap_Forward_0078d380 - forwards call to FUN_0078c530 */

void FUN_0078d380(void)

{
  Tree_IncrementIter();
  return;
}



// ===== 0078d3e0 FUN_0078d3e0

/* AI guess (low): Wrap_CallB710 - single call wrapper, no other logic */

void FUN_0078d3e0(void)

{
  Tree_IteratorDecrement();
  return;
}



// ===== 0078d7c0 FUN_0078d7c0

/* AI guess (low): Wrap_Forward_0078d7c0 - single forwarding call to helper */

void FUN_0078d7c0(void)

{
  Tree_IncrementIter();
  return;
}



// ===== 0078e610 FUN_0078e610

/* AI guess (low): Unk_CallsTriple_0078e610 - Calls three helpers, no strings */

char FUN_0078e610(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int *piVar2;
  int in_ECX;
  char cVar3;
  
  cVar3 = '\0';
  if (*(char *)(in_ECX + 0x14) != '\0') {
    Cache_ReclaimStaleNodes();
    piVar2 = (int *)Cache_FindNextEntry();
    while (piVar2 != (int *)0x0) {
      Pool_ReleaseNodes();
      if (cVar3 == '\0') {
        cVar1 = (**(code **)(*piVar2 + 0x4c))(param_1,param_2,param_3,param_4);
        cVar3 = '\0';
        if (cVar1 != '\0') goto LAB_0078e67f;
      }
      else {
LAB_0078e67f:
        cVar3 = '\x01';
      }
      piVar2 = (int *)Cache_FindNextEntry();
    }
  }
  return cVar3;
}



// ===== 0078e7c0 FUN_0078e7c0

/* AI guess (low): Components_NotifyByOwner - iterates components matching owner, calls helper */

void FUN_0078e7c0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined8 param_5,undefined4 param_6,undefined8 param_7)

{
  char cVar1;
  int iVar2;
  
  Cache_ReclaimStaleNodes();
  iVar2 = Cache_FindNextEntry();
  if (iVar2 != 0) {
    while( true ) {
      Pool_ReleaseNodes();
      cVar1 = Tree_IsAncestorOf();
      if ((cVar1 != '\0') && (*(int *)(iVar2 + 0xb0) == param_1)) break;
      iVar2 = Cache_FindNextEntry();
      if (iVar2 == 0) {
        return;
      }
    }
    Events_InsertSortedEntry(param_2,param_3,param_4,param_5,param_6,param_7);
  }
  return;
}



// ===== 0078ead0 FUN_0078ead0

/* AI guess (low): Thunk_0078c4e0 - tail-calls FUN_0078c4e0 only */

void FUN_0078ead0(void)

{
  Tree_IterPrev();
  return;
}



// ===== 0078f2c0 FUN_0078f2c0

/* AI guess (low): Wrap_Call0051c080 - Forwards three parameters to unidentified routine */

void FUN_0078f2c0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  Copy_PairRange(param_1,param_2,param_3);
  return;
}




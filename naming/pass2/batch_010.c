// ===== 007904b0 FUN_007904b0

/* AI guess (low): Obj_CallHelperReturnPtr - Calls helper, returns pointer result */

int * FUN_007904b0(int *param_1,undefined4 param_2)

{
  int *piVar1;
  int *piVar2;
  int in_ECX;
  
  piVar1 = param_1;
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = in_ECX;
  piVar2 = (int *)Tree_FindByIntKey(&param_1,param_2);
  piVar1[1] = *piVar2;
  piVar1[2] = *(int *)(in_ECX + 4);
  return piVar1;
}



// ===== 007904f0 FUN_007904f0

/* AI guess (low): Map_FindIteratorPair - map lookup returning node and end pointers */

int * FUN_007904f0(int *param_1,undefined4 param_2)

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



// ===== 00790a40 FUN_00790a40

/* AI guess (low): Map_LookupValue - finds entry, returns value at +0x10 */

undefined4 FUN_00790a40(undefined1 param_1)

{
  int *piVar1;
  undefined1 local_c [12];
  
  piVar1 = (int *)FUN_007904b0(local_c,&param_1);
  if ((*piVar1 == 0) || (piVar1[1] == *(int *)(*piVar1 + 4))) {
    return 0;
  }
  return *(undefined4 *)(piVar1[1] + 0x10);
}



// ===== 00790a80 FUN_00790a80

/* AI guess (low): Wrap_Call_007904b0 - Thin wrapper around one helper */

undefined4 FUN_00790a80(undefined1 param_1)

{
  int *piVar1;
  undefined1 local_c [12];
  
  piVar1 = (int *)FUN_007904b0(local_c,&param_1);
  if ((*piVar1 == 0) || (piVar1[1] == *(int *)(*piVar1 + 4))) {
    return 0;
  }
  return *(undefined4 *)(piVar1[1] + 0x10);
}



// ===== 00790b40 FUN_00790b40

/* AI guess (low): Tree_GetNodeValue - Returns value from tree node */

undefined4 FUN_00790b40(undefined1 param_1)

{
  int *piVar1;
  undefined1 local_c [12];
  
  piVar1 = (int *)FUN_007904b0(local_c,&param_1);
  if ((*piVar1 == 0) || (piVar1[1] == *(int *)(*piVar1 + 4))) {
    return 0;
  }
  return *(undefined4 *)(piVar1[1] + 0x10);
}



// ===== 00790ca0 FUN_00790ca0

/* AI guess (low): Wrap_Call_0078f220 - Thin wrapper around one helper */

int FUN_00790ca0(int param_1,int param_2,undefined4 param_3)

{
  Obj_AddRef(param_1,param_2,param_3);
  return param_1 + param_2 * 4;
}



// ===== 00790ed0 FUN_00790ed0

/* AI guess (low): Map_FindInsertPos - ordered lookup with length error on boundary cases */

undefined4 * FUN_00790ed0(undefined4 *param_1,int *param_2,int *param_3)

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
      Tree_IteratorDecrement();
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
      Tree_IncrementIter();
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
  puVar5 = (undefined4 *)Tree_FindOrInsert(local_8,param_3);
  *param_1 = *puVar5;
  return param_1;
}



// ===== 00791870 FUN_00791870

/* AI guess (low): Dtor_ReleaseBuffer4Alt - Calls release helper then frees buffer at offset 4 */

void FUN_00791870(void)

{
  int in_ECX;
  undefined1 local_4 [4];
  
  Vector_CheckedAt(local_4,**(undefined4 **)(in_ECX + 4),*(undefined4 **)(in_ECX + 4));
                    /* WARNING: Subroutine does not return */
  Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// ===== 00791c70 FUN_00791c70

/* AI guess (low): ArrayEntries_ForEachInit - loops count with stride 0x10, calls FUN_00790610 */

void FUN_00791c70(int param_1,int param_2,undefined4 param_3)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined1 local_8;
  undefined3 uStack_7;
  
  puStack_c = &LAB_00e54df1;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  uStack_7 = 0;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    local_8 = 1;
    if (param_1 != 0) {
      Vec_CopyAssign8_00790610(param_3);
    }
    param_1 = param_1 + 0x10;
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



// ===== 00791e60 FUN_00791e60

/* AI guess (low): Vec_SwapRangeWithSource - swaps elements into destination range */

int FUN_00791e60(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int *unaff_FS_OFFSET;
  uint uStack_3c;
  undefined1 local_2c [4];
  int local_28;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;
  int local_18;
  undefined1 *local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00e54e69;
  local_10 = *unaff_FS_OFFSET;
  uStack_3c = DAT_01106d90 ^ (uint)(local_2c + 0x28);
  local_14 = (undefined1 *)&uStack_3c;
  *unaff_FS_OFFSET = (int)&local_10;
  local_18 = param_3;
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  local_8 = 0;
  for (; local_8 = CONCAT31(local_8._1_3_,1), param_1 != param_2; param_1 = param_1 + 0x10) {
    local_8 = CONCAT31(local_8._1_3_,2);
    local_1c = param_3;
    if (param_3 != 0) {
      Vec_CopyAssign8_00790610(local_2c);
    }
    uVar1 = *(undefined4 *)(param_3 + 4);
    *(undefined4 *)(param_3 + 4) = *(undefined4 *)(param_1 + 4);
    *(undefined4 *)(param_1 + 4) = uVar1;
    uVar1 = *(undefined4 *)(param_3 + 8);
    *(undefined4 *)(param_3 + 8) = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(param_1 + 8) = uVar1;
    uVar1 = *(undefined4 *)(param_3 + 0xc);
    *(undefined4 *)(param_3 + 0xc) = *(undefined4 *)(param_1 + 0xc);
    param_3 = param_3 + 0x10;
    *(undefined4 *)(param_1 + 0xc) = uVar1;
  }
  if (local_28 != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(local_28,DAT_011e86d8);
  }
  *unaff_FS_OFFSET = local_10;
  return param_3;
}



// ===== 00791ff0 FUN_00791ff0

/* AI guess (low): Wrap_CallWithZeroDefaults - forwards to helper with zero arguments */

void FUN_00791ff0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  Array_SwapRangeBackward16(param_1,param_2,param_3,0,0,0);
  return;
}



// ===== 00792080 FUN_00792080

/* AI guess (low): Unk_BuildPairAndCall - Builds temp objects, calls 00588F90, cleans up */

undefined4 FUN_00792080(undefined4 param_1,int param_2,undefined4 param_3)

{
  char cVar1;
  undefined4 uVar2;
  LONG LVar3;
  undefined4 uVar4;
  undefined1 auStack_5a [2];
  undefined1 local_58 [4];
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined1 local_48 [4];
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  void *local_c;
  undefined1 *puStack_8;
  uint local_4;
  
  uVar2 = param_3;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e54ee1;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  cVar1 = Str_IsBlankWide(DAT_01106d90 ^ (uint)(auStack_5a + -0xe));
  if (cVar1 == '\0') {
    local_54 = 0;
    local_50 = 0;
    local_4c = 0;
    local_4 = 4;
    uVar4 = FUN_00586510();
    local_4._0_1_ = 5;
    Vec_EmplaceBack0x2c(uVar4);
    local_4._0_1_ = 4;
    StrRef_ReleasePair();
    uVar4 = FUN_00586510();
    local_4._0_1_ = 6;
    Vec_EmplaceBack0x2c(uVar4);
    local_4._0_1_ = 4;
    StrRef_ReleasePair();
    Buf_SetSharedStorage(param_2);
    Buf_SetSharedStorage(uVar2);
    uVar2 = Obf_DecodeFieldValue();
    WString_Assign(uVar2);
    local_4 = CONCAT31(local_4._1_3_,7);
    Text_ExpandTimeTokens(param_1,&param_2,local_58,0);
    if ((param_2 != 0) && (LVar3 = InterlockedDecrement((LONG *)(param_2 + -4)), LVar3 == 0)) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(param_2 + -4,DAT_011e86d8);
    }
  }
  else {
    local_44 = 0;
    local_40 = 0;
    local_3c = 0;
    local_4 = 1;
    uVar2 = FUN_00586510();
    local_4._0_1_ = 2;
    Vec_EmplaceBack0x2c(uVar2);
    local_4._0_1_ = 1;
    StrRef_ReleasePair();
    Buf_SetSharedStorage(param_2);
    uVar2 = Obf_DecodeFieldValue();
    WString_Assign(uVar2);
    local_4 = CONCAT31(local_4._1_3_,3);
    Text_ExpandTimeTokens(param_1,&param_2,local_48,0);
    if ((param_2 != 0) && (LVar3 = InterlockedDecrement((LONG *)(param_2 + -4)), LVar3 == 0)) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(param_2 + -4,DAT_011e86d8);
    }
  }
  local_4 = local_4 & 0xffffff00;
  Vec_ClearStride2C();
  ExceptionList = local_c;
  return param_1;
}
// ===== 00792280 FUN_00792280

/* AI guess (low): Obj_ReloadResource - Reloads resource via multiple helper calls */

undefined4 FUN_00792280(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  LONG LVar2;
  undefined1 auStack_4a [2];
  undefined1 local_48 [4];
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  void *local_c;
  undefined1 *puStack_8;
  uint local_4;
  
  puStack_8 = &LAB_00e54f31;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_44 = 0;
  local_40 = 0;
  local_3c = 0;
  local_4 = 1;
  uVar1 = FUN_00586510(DAT_01106d90 ^ (uint)(auStack_4a + -10));
  local_4._0_1_ = 2;
  Vec_EmplaceBack0x2c(uVar1);
  local_4._0_1_ = 1;
  StrRef_ReleasePair();
  Buf_SetSharedStorage(param_2);
  uVar1 = Obf_DecodeFieldValue();
  WString_Assign(uVar1);
  local_4 = CONCAT31(local_4._1_3_,3);
  Text_ExpandTimeTokens(param_1,&param_2,local_48,0);
  if (param_2 != 0) {
    LVar2 = InterlockedDecrement((LONG *)(param_2 + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(param_2 + -4,DAT_011e86d8);
    }
  }
  local_4 = local_4 & 0xffffff00;
  Vec_ClearStride2C();
  ExceptionList = local_c;
  return param_1;
}



// ===== 007923f0 FUN_007923f0

/* AI guess (low): Wrap_Forward791C30 - Forwards two arguments to helper unchanged */

void FUN_007923f0(undefined4 param_1,undefined4 param_2)

{
  Array_ResetRecords16(param_1,param_2);
  return;
}



// ===== 00792460 FUN_00792460

/* AI guess (low): Wrap_CallReturnStride16 - forwards args, returns indexed offset value */

int FUN_00792460(int param_1,int param_2,undefined4 param_3)

{
  FUN_00791c70(param_1,param_2,param_3);
  return param_2 * 0x10 + param_1;
}



// ===== 007924d0 FUN_007924d0

/* AI guess (low): Wrap_791e60 - Forwards to FUN_00791e60 */

void FUN_007924d0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00791e60(param_1,param_2,param_3);
  return;
}



// ===== 007950b0 FUN_007950b0

/* AI guess (low): Vec16_InsertAtIterator - Iterator index computation for 16-byte element vector */

void FUN_007950b0(int *param_1,int param_2,undefined4 param_3)

{
  int in_ECX;
  int iVar1;
  
  iVar1 = *(int *)(in_ECX + 4);
  if ((iVar1 == 0) || (*(int *)(in_ECX + 8) - iVar1 >> 4 == 0)) {
    iVar1 = 0;
  }
  else {
    iVar1 = param_2 - iVar1 >> 4;
  }
  Vector_InsertCopies16(param_2,1,param_3);
  *param_1 = iVar1 * 0x10 + *(int *)(in_ECX + 4);
  return;
}



// ===== 00797670 FUN_00797670

/* AI guess (low): Unk_SetFlag0x1A8 - Sets byte flag at offset 0x1a8 to 1 */

void FUN_00797670(void)

{
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0x1a8) = 1;
  return;
}



// ===== 007976c0 FUN_007976c0

/* AI guess (low): SetFlag_Offset91 - Stores byte value at offset 0x91 */

void FUN_007976c0(undefined1 param_1)

{
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0x91) = param_1;
  return;
}



// ===== 007976d0 FUN_007976d0

/* AI guess (low): Unk_SetField0x17c - stores one dword at offset 0x17c */

void FUN_007976d0(undefined4 param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x17c) = param_1;
  return;
}



// ===== 007976e0 FUN_007976e0

/* AI guess (low): Class_SetValue180 - stores value at offset 0x180 */

void FUN_007976e0(undefined4 param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x180) = param_1;
  return;
}



// ===== 007976f0 FUN_007976f0

/* AI guess (low): Obj_SetField0x184 - stores parameter at field offset 0x184 */

void FUN_007976f0(undefined4 param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x184) = param_1;
  return;
}



// ===== 00797940 FUN_00797940

/* AI guess (low): Array_ReadPairAt - reads two dwords from array at index */

void FUN_00797940(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0xb0);
  *param_2 = *(undefined4 *)(iVar1 + param_1 * 8);
  *param_3 = *(undefined4 *)(iVar1 + param_1 * 8 + 4);
  return;
}



// ===== 00797ca0 FUN_00797ca0

/* AI guess (low): SetDirectionSign - sets float at 0x70 to plus or minus one */

void FUN_00797ca0(int param_1)

{
  int in_ECX;
  
  if (param_1 == 0) {
    *(undefined4 *)(in_ECX + 0x70) = 0xbf800000;
    return;
  }
  *(undefined4 *)(in_ECX + 0x70) = 0x3f800000;
  return;
}



// ===== 00797cd0 FUN_00797cd0

/* AI guess (low): Unk_ClearPtr - Clears pointer field */

void FUN_00797cd0(int param_1)

{
  int in_ECX;
  
  if (param_1 == 1) {
    *(undefined4 *)(in_ECX + 0x6c) = 0xbf800000;
    return;
  }
  *(undefined4 *)(in_ECX + 0x6c) = 0x3f800000;
  return;
}



// ===== 00797d00 FUN_00797d00

/* AI guess (low): Class_SetSignFloat - stores plus or minus one float by flag */

void FUN_00797d00(int param_1)

{
  int in_ECX;
  
  if (param_1 == 0) {
    *(undefined4 *)(in_ECX + 0x7c) = 0xbf800000;
    return;
  }
  *(undefined4 *)(in_ECX + 0x7c) = 0x3f800000;
  return;
}



// ===== 00797d30 FUN_00797d30

/* AI guess (low): Setter_SignFloat0x78 - Stores plus or minus one at offset 0x78 */

void FUN_00797d30(int param_1)

{
  int in_ECX;
  
  if (param_1 == 1) {
    *(undefined4 *)(in_ECX + 0x78) = 0xbf800000;
    return;
  }
  *(undefined4 *)(in_ECX + 0x78) = 0x3f800000;
  return;
}



// ===== 00797d60 FUN_00797d60

/* AI guess (low): Obj_SetSignFloat0x88 - sets float field to plus or minus one */

void FUN_00797d60(int param_1)

{
  int in_ECX;
  
  if (param_1 == 0) {
    *(undefined4 *)(in_ECX + 0x88) = 0xbf800000;
    return;
  }
  *(undefined4 *)(in_ECX + 0x88) = 0x3f800000;
  return;
}



// ===== 00797d90 FUN_00797d90

/* AI guess (low): Class_SetSignFlag - stores negative or positive one based on parameter */

void FUN_00797d90(int param_1)

{
  int in_ECX;
  
  if (param_1 == 1) {
    *(undefined4 *)(in_ECX + 0x84) = 0xbf800000;
    return;
  }
  *(undefined4 *)(in_ECX + 0x84) = 0x3f800000;
  return;
}



// ===== 00798120 FUN_00798120

/* AI guess (low): Wrap_Unk_007b2a30 - calls 007b2a30 with inverted flag */

void FUN_00798120(void)

{
  int in_ECX;
  
  Camera_ApplyModeState(*(char *)(in_ECX + 0xcf2) == '\0');
  return;
}



// ===== 007982c0 FUN_007982c0

/* AI guess (low): Handle_InvokeVcall50 - resolves handle then virtual call 0x50 */

void FUN_007982c0(void)

{
  uint uVar1;
  int in_ECX;
  int *piVar2;
  
  uVar1 = *(uint *)(in_ECX + 0x20) & 0xffff;
  piVar2 = (int *)(&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0x20)) {
    piVar2 = (int *)0x0;
  }
                    /* WARNING: Could not recover jumptable at 0x00798308. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar2 + 0x50))();
  return;
}



// ===== 00798b60 FUN_00798b60

/* AI guess (low): Wrap_CallIfLiveEntry - table validity check then forwards call */

void FUN_00798b60(void)

{
  int in_ECX;
  
  if ((&DAT_011e8cf4)[(*(uint *)(in_ECX + 0x20) & 0xffff) * 2] == *(int *)(in_ECX + 0x20)) {
    Init_FromCallbacks();
    return;
  }
  Init_FromCallbacks();
  return;
}



// ===== 00798bb0 FUN_00798bb0

/* AI guess (low): Unk_ResetWithOptionalCall - Optional helper call then resets state */

void FUN_00798bb0(int param_1)

{
  int in_ECX;
  
  if (param_1 != 0) {
    Flags_SetBitWithTime(6,0);
  }
  FUN_007c4db0(0);
  if ((&DAT_011e8cf4)[(*(uint *)(in_ECX + 0x20) & 0xffff) * 2] == *(int *)(in_ECX + 0x20)) {
    Init_FromCallbacks(0);
    return;
  }
  Init_FromCallbacks(0);
  return;
}



// ===== 00798c30 FUN_00798c30

/* AI guess (low): Class_ResetAndNotify - Calls state helpers, conditionally sends notify call */

void FUN_00798c30(int param_1)

{
  int in_ECX;
  
  if (param_1 != 0) {
    Flags_SetBitWithTime(6,1);
  }
  FUN_007c4db0(1);
  if ((&DAT_011e8cf4)[(*(uint *)(in_ECX + 0x20) & 0xffff) * 2] == *(int *)(in_ECX + 0x20)) {
    Init_FromCallbacks(1);
    return;
  }
  Init_FromCallbacks(1);
  return;
}



// ===== 0079a000 FUN_0079a000

/* AI guess (low): Ui_ResetAfterFlagClear - clears flag at +0x1AC then resets several subsystems */

void FUN_0079a000(void)

{
  int iVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x1ac) != 0) {
    *(undefined4 *)(in_ECX + 0x1ac) = 0;
    Table_LookupByHandle_C();
    Table_LookupIdValue_4();
    FUN_008f2ea0(0x3f800000,1);
    iVar1 = HandleTable_ResolvePtr();
    if (iVar1 != 0) {
      FUN_00940c10(0x3f800000);
      FUN_00940ce0(0);
    }
    *(undefined4 *)(*(int *)(in_ECX + 0x14) + 4) = 0x3f800000;
  }
  return;
}



// ===== 0079a080 FUN_0079a080

/* AI guess (low): Unk_ForwardWithGlobal - Forwards to FUN_007c58b0 with global */

void FUN_0079a080(void)

{
  int in_ECX;
  
  if ((&DAT_011e8cf4)[(*(uint *)(in_ECX + 0x10) & 0xffff) * 2] == *(int *)(in_ECX + 0x10)) {
    Handle_CallVirtual38();
    return;
  }
  Handle_CallVirtual38();
  return;
}



// ===== 0079a160 FUN_0079a160

/* AI guess (low): Unk_NoopOffset1C - Empty function with offset field */

void FUN_0079a160(int *param_1,int param_2)

{
  int *piVar1;
  
  piVar1 = (int *)(**(code **)(*param_1 + 0x1c))(param_2,4);
  (**(code **)(*piVar1 + 0x1c))(param_2 + 4,4);
  piVar1 = (int *)(**(code **)(*param_1 + 0x1c))(param_2 + 8,4);
  (**(code **)(*piVar1 + 0x1c))(param_2 + 0xc,4);
  piVar1 = (int *)(**(code **)(*param_1 + 0x1c))(param_2 + 0x10,4);
  (**(code **)(*piVar1 + 0x1c))(param_2 + 0x14,4);
  piVar1 = (int *)(**(code **)(*param_1 + 0x1c))(param_2 + 0x18,4);
  (**(code **)(*piVar1 + 0x1c))(param_2 + 0x1c,4);
  return;
}



// ===== 0079c2c0 FUN_0079c2c0

/* AI guess (low): Obj_ResetAndRebuild - Calls two rebuild helpers, zeroes field at +0x10 */

void FUN_0079c2c0(undefined4 param_1,undefined1 param_2)

{
  int in_ECX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e56898;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  Vec4_AssignFillN(&param_2,param_1);
  local_4 = 0;
  Vec4_AssignFillN(&param_2,param_1);
  *(undefined4 *)(in_ECX + 0x10) = 0;
  ExceptionList = local_c;
  return;
}



// ===== 0079ce80 FUN_0079ce80

/* AI guess (low): Unk_ReleaseGlobal01957930 - Releases global object DAT_01957930 */

void FUN_0079ce80(void)

{
  if (DAT_01957930 != (undefined4 *)0x0) {
    (**(code **)*DAT_01957930)(1);
  }
  DAT_01957930 = (undefined4 *)0x0;
  return;
}



// ===== 0079ceb0 FUN_0079ceb0

/* AI guess (low): Obj_GetCombinedFlagBool - returns bool from two flag fields */

int FUN_0079ceb0(void)

{
  uint3 uVar1;
  int in_ECX;
  
  uVar1 = (uint3)((uint)*(int *)(in_ECX + 0x18) >> 8);
  if (*(char *)(*(int *)(in_ECX + 0x18) + 0x464) == '\0') {
    if (*(char *)(in_ECX + 0xe) == '\0') {
      return (uint)uVar1 << 8;
    }
  }
  else if (*(char *)(in_ECX + 0xd) == '\0') {
    return (uint)uVar1 << 8;
  }
  return CONCAT31(uVar1,1);
}



// ===== 0079cef0 FUN_0079cef0

/* AI guess (low): Vec_CountEntries0x14Alt - Element count from 0x14-byte entry array */

int FUN_0079cef0(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return (*(int *)(in_ECX + 8) - *(int *)(in_ECX + 4)) / 0x14;
}



// ===== 0079d120 FUN_0079d120

/* AI guess (low): Wrap_ForwardB0_78bb50 - Single forwarding call to helper */

void FUN_0079d120(undefined4 param_1)

{
  int in_ECX;
  
  HUD_LayoutX_Calc(in_ECX + 0x24,*(undefined4 *)(in_ECX + 0x2c),*(undefined4 *)(in_ECX + 0x30),
                   param_1,in_ECX + 0x10);
  return;
}



// ===== 0079df20 FUN_0079df20

/* AI guess (low): Unk_Leaf_0079df20 - Small leaf, no callees or strings */

void FUN_0079df20(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 5) {
    *param_3 = *param_1;
    param_3[1] = param_1[1];
    param_3[2] = param_1[2];
    param_3[3] = param_1[3];
    param_3[4] = param_1[4];
    param_3 = param_3 + 5;
  }
  return;
}



// ===== 0079df70 FUN_0079df70

/* AI guess (low): Struct_CopyTriplePtr3 - Copies three pointer values */

void FUN_0079df70(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 5) {
    *param_1 = *param_3;
    param_1[1] = param_3[1];
    param_1[2] = param_3[2];
    param_1[3] = param_3[3];
    param_1[4] = param_3[4];
  }
  return;
}



// ===== 0079e0e0 FUN_0079e0e0

/* AI guess (low): Thunk_0079d4e0 - Forwards to FUN_0079d4e0 with repeated arg */

void FUN_0079e0e0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  Copy_BackwardStride20(param_1,param_2,param_3,param_3,param_3,0);
  return;
}



// ===== 0079e260 FUN_0079e260

/* AI guess (low): Wrap_Forward0079d520 - Thin wrapper forwarding to 0079d520 */

void FUN_0079e260(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  Array_CopyRecords0x14(param_1,param_2,param_3);
  return;
}



// ===== 0079f830 FUN_0079f830

/* AI guess (low): Obj_TryApplyAndNotify - Virtual lookup, callee check, then notify calls */

undefined4 FUN_0079f830(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  undefined4 in_ECX;
  
  iVar2 = (**(code **)(*param_1 + 0x70))(param_2,param_3,0);
  if (iVar2 != 0) {
    cVar1 = FUN_008d8930(in_ECX,param_2,iVar2,param_1,param_2,param_3,param_4);
    if (cVar1 != '\0') {
      Obj_InitOnce(param_2);
      (**(code **)(*param_1 + 0x74))(param_2,iVar2,0);
      return 1;
    }
  }
  return 0;
}



// ===== 0079f990 FUN_0079f990

/* AI guess (low): Wrap_ListAdvance - Thin wrapper calling list advance helper */

void FUN_0079f990(void)

{
  Pool_ReleaseNodes();
  return;
}



// ===== 0079fa80 FUN_0079fa80

/* AI guess (low): Vec2_InitFromGlobals - default values from globals */

void FUN_0079fa80(void)

{
  undefined4 *in_ECX;
  
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  *in_ECX = DAT_01277b08;
  in_ECX[1] = DAT_01277b0c;
  in_ECX[4] = 0;
  return;
}



// ===== 0079ffe0 FUN_0079ffe0

/* AI guess (low): Obj_ReleaseMembers - Releases members with refcounts and deletes block */

void FUN_0079ffe0(void)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  int in_ECX;
  undefined1 uStack_e;
  undefined1 local_d;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e56bf0;
  local_c = ExceptionList;
  uVar4 = DAT_01106d90 ^ (int)register0x00000010 - 0x18U;
  ExceptionList = &local_c;
  if (*(int *)(in_ECX + 0x10) != 0) {
    Sync_ResetEventAndEnter(uVar4);
    local_4 = 0;
    FUN_00aa48d0(&local_d,*(undefined4 *)(in_ECX + 0x10));
    Obj_DecrementRefAndRelease();
    local_4 = 0xffffffff;
    CriticalSection_ReleaseSignal();
  }
  if (*(int *)(in_ECX + 8) != 0) {
    Sync_ResetEventAndEnter(uVar4);
    local_4 = 1;
    ReleaseOwnedPtr8(**(undefined4 **)(in_ECX + 0xc));
    puVar2 = *(undefined4 **)(in_ECX + 8);
    if ((*(short *)(puVar2 + 1) != 0) &&
       (*(short *)((int)puVar2 + 6) = *(short *)((int)puVar2 + 6) + -1,
       *(short *)((int)puVar2 + 6) == 0)) {
      (**(code **)*puVar2)(1);
    }
    puVar2 = *(undefined4 **)(*(int *)(in_ECX + 0xc) + 4);
    if (((puVar2 != (undefined4 *)0x0) && (*(short *)(puVar2 + 1) != 0)) &&
       (*(short *)((int)puVar2 + 6) = *(short *)((int)puVar2 + 6) + -1,
       *(short *)((int)puVar2 + 6) == 0)) {
      (**(code **)*puVar2)(1);
    }
    iVar3 = *(int *)(in_ECX + 0xc);
    piVar1 = (int *)(iVar3 + 0xc);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      if (*(undefined4 **)(iVar3 + 8) != (undefined4 *)0x0) {
        (**(code **)**(undefined4 **)(iVar3 + 8))(1);
      }
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(iVar3,DAT_011e86d8);
    }
    local_4 = 0xffffffff;
    CriticalSection_ReleaseSignal();
  }
  ExceptionList = local_c;
  return;
}



// ===== 007a06a0 FUN_007a06a0

/* AI guess (low): Unk_FloatCompare_007a06a0 - Float state with helper comparisons */

void FUN_007a06a0(int param_1,float param_2,int param_3,undefined4 param_4)

{
  uint *puVar1;
  float fVar2;
  int iVar3;
  int in_ECX;
  uint uVar4;
  uint uVar5;
  int iVar6;
  float10 fVar7;
  int local_20;
  undefined1 local_c [12];
  
  iVar6 = 0;
  *(float *)(in_ECX + 0x1e8) = param_2;
  local_20 = 0;
  if (0 < *(int *)(in_ECX + 0x124)) {
    do {
      iVar3 = *(int *)(in_ECX + 0x120) + iVar6;
      if (*(short *)(param_3 + 0x70) != *(short *)(iVar3 + 0x70)) {
        fVar7 = (float10)Geo_NearestOfFourPoints(param_4,iVar3,local_c);
        fVar2 = (float)(fVar7 + (float10)param_2);
        if (fVar2 < 100.0) {
          puVar1 = (uint *)(*(int *)(param_1 + 0x17c) +
                           (uint)*(ushort *)(*(int *)(in_ECX + 0x120) + 0x70 + iVar6) * 4);
          uVar4 = *puVar1 & 0xffff;
          iVar3 = (&DAT_011e8cf0)[uVar4 * 2];
          if ((&DAT_011e8cf4)[uVar4 * 2] != *puVar1) {
            iVar3 = 0;
          }
          uVar4 = (uint)(*(ushort *)(iVar3 + 0x124) ^ *(ushort *)(in_ECX + 0x140));
          uVar5 = *(uint *)(*(int *)(param_1 + 0x174) + uVar4 * 4) & 0xffff;
          iVar3 = (&DAT_011e8cf0)[uVar5 * 2];
          if ((&DAT_011e8cf4)[uVar5 * 2] != *(int *)(*(int *)(param_1 + 0x174) + uVar4 * 4)) {
            iVar3 = 0;
          }
          if (fVar2 < *(float *)(iVar3 + 0x1e8)) {
            FUN_007a06a0(param_1,fVar2,*(int *)(in_ECX + 0x120) + iVar6,local_c);
          }
        }
      }
      local_20 = local_20 + 1;
      iVar6 = iVar6 + 0x80;
    } while (local_20 < *(int *)(in_ECX + 0x124));
  }
  return;
}



// ===== 007a0950 FUN_007a0950

/* AI guess (low): Interact_TryApplyByFlags - Flag-selected path with callbacks and validation
   helper */

undefined4
FUN_007a0950(int *param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined1 auStack_44 [64];
  
  uVar2 = param_1[0x21] & 0x18;
  if (uVar2 == 0) {
    puVar4 = (undefined4 *)(**(code **)(*param_1 + 100))(*(undefined4 *)(param_2 + 0x21c));
    uStack_54 = *puVar4;
    uStack_50 = puVar4[1];
    uStack_4c = puVar4[2];
    uStack_48 = puVar4[3];
    cVar1 = Frustum_ComputeOutcodes(&uStack_54,param_5);
    if (cVar1 != '\0') {
      iVar3 = (**(code **)(*param_1 + 0x70))(param_2,param_3,1);
      if (iVar3 != 0) {
        FUN_00553ee0(puVar4);
LAB_007a0999:
        Obj_InitOnce(param_2);
        (**(code **)(*param_1 + 0x74))(param_2,iVar3,0);
        return 1;
      }
    }
  }
  else if (uVar2 == 8) {
    uVar5 = *(undefined4 *)(param_2 + 0x21c);
    (**(code **)(*param_1 + 100))(uVar5);
    Obj_CopyElevenDwords(auStack_44);
    cVar1 = FUN_005008d0(auStack_44,param_5);
    if (cVar1 != '\0') {
      iVar3 = (**(code **)(*param_1 + 0x70))(param_2,param_3,1);
      if (iVar3 != 0) {
        FUN_00553eb0(uVar5);
        Obj_InitOnce(param_2);
        (**(code **)(*param_1 + 0x74))(param_2,iVar3,0);
        return 1;
      }
    }
  }
  else if (uVar2 == 0x10) {
    iVar3 = (**(code **)(*param_1 + 0x70))(param_2,param_3,1);
    if (iVar3 != 0) goto LAB_007a0999;
  }
  return 0;
}



// ===== 007a0ad0 FUN_007a0ad0

/* WARNING: Removing unreachable block (ram,0x007a0bb3) */
/* WARNING: Removing unreachable block (ram,0x007a0bfc) */
/* WARNING: Removing unreachable block (ram,0x007a0bb7) */
/* WARNING: Removing unreachable block (ram,0x007a0bc1) */
/* WARNING: Removing unreachable block (ram,0x007a0bce) */
/* AI guess (low): Mask_OrNearbyEntries - ORs bitmasks of entries within distance threshold */

void FUN_007a0ad0(uint param_1)

{
  int *piVar1;
  uint *puVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int in_ECX;
  uint uVar13;
  
  iVar9 = param_1;
  fVar3 = *(float *)(in_ECX + 0x40);
  fVar4 = *(float *)(in_ECX + 0x44);
  uVar13 = *(int *)(param_1 + 0x178) + 0x1fU >> 5;
  fVar5 = *(float *)(in_ECX + 0x48);
  if (uVar13 != *(uint *)(in_ECX + 0x1e0)) {
    if (uVar13 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x1dc),DAT_011e86d8);
    }
    iVar10 = std::bad_alloc::ctor_dtor(uVar13 * 4,&DAT_011e86e0);
    if (*(int *)(in_ECX + 0x1dc) != 0) {
      uVar11 = *(uint *)(in_ECX + 0x1e0);
      if ((int)uVar13 < (int)*(uint *)(in_ECX + 0x1e0)) {
        uVar11 = uVar13;
      }
      for (; uVar11 != 0; uVar11 = uVar11 - 1) {
        *(undefined4 *)(iVar10 + (uVar11 - 1) * 4) =
             *(undefined4 *)(*(int *)(in_ECX + 0x1dc) + -4 + uVar11 * 4);
      }
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x1dc),DAT_011e86d8);
    }
    *(int *)(in_ECX + 0x1dc) = iVar10;
    *(uint *)(in_ECX + 0x1e0) = uVar13;
  }
  iVar10 = 0;
  if (0 < *(int *)(in_ECX + 0x1e0)) {
    do {
      *(undefined4 *)(*(int *)(in_ECX + 0x1dc) + iVar10 * 4) = 0;
      iVar10 = iVar10 + 1;
    } while (iVar10 < *(int *)(in_ECX + 0x1e0));
  }
  piVar1 = (int *)(param_1 + 0x178);
  param_1 = 0;
  if (*piVar1 != 0) {
    uVar11 = 0;
    do {
      puVar2 = (uint *)(*(int *)(iVar9 + 0x174) + uVar11 * 4);
      uVar11 = *puVar2 & 0xffff;
      iVar10 = (&DAT_011e8cf0)[uVar11 * 2];
      if ((&DAT_011e8cf4)[uVar11 * 2] != *puVar2) {
        iVar10 = 0;
      }
      fVar6 = *(float *)(iVar10 + 0x40) - fVar3;
      fVar7 = *(float *)(iVar10 + 0x44) - fVar4;
      fVar8 = *(float *)(iVar10 + 0x48) - fVar5;
      if ((SQRT(fVar7 * fVar7 + fVar6 * fVar6 + fVar8 * fVar8) < 100.0) && (iVar12 = 0, uVar13 != 0)
         ) {
        do {
          puVar2 = (uint *)(*(int *)(in_ECX + 0x1dc) + iVar12 * 4);
          *puVar2 = *puVar2 | *(uint *)(*(int *)(iVar10 + 0x130) + iVar12 * 4);
          iVar12 = iVar12 + 1;
        } while (iVar12 < (int)uVar13);
// ===== 007a1380 FUN_007a1380

/* AI guess (low): ParamErr_InitAndCheck - sets flag and runs three parameter error checks */

void FUN_007a1380(void)

{
  char cVar1;
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0x1e4) = 1;
  cVar1 = Connect::ParamErrorBase::ctor_dtor();
  if (cVar1 != '\0') {
    cVar1 = Connect::ParamErrorBase::ctor_dtor();
    if (cVar1 != '\0') {
      Connect::ParamErrorBase::ctor_dtor();
      return;
    }
  }
  return;
}



// ===== 007a13c0 FUN_007a13c0

/* AI guess (low): Actor_InitEventSet - sets flag and sends three events */

undefined1 FUN_007a13c0(void)

{
  undefined2 uVar1;
  int in_ECX;
  
  if ((*(char *)(in_ECX + 0x1c8) == '\0') && (DAT_012790c4 != 0)) {
    Connect_CheckThreeParams();
    uVar1 = *(undefined2 *)(in_ECX + 4);
    Physics_CreateRigidBody(10,uVar1);
    Physics_CreateRigidBody(0x15,uVar1);
    Physics_CreateRigidBody(0x14,uVar1);
    *(undefined1 *)(in_ECX + 0x1c8) = 1;
    return 1;
  }
  return 1;
}



// ===== 007a16c0 FUN_007a16c0

/* AI guess (low): Class_NotifyMatchingObjects - iterates list, notifies matching entries */

void FUN_007a16c0(void)

{
  char cVar1;
  int iVar2;
  
  Cache_ReclaimStaleNodes();
  iVar2 = Cache_FindNextEntry();
  while (iVar2 != 0) {
    Pool_ReleaseNodes();
    cVar1 = Tree_IsAncestorOf(DAT_0195a0e0);
    if (cVar1 != '\0') {
      Obj_ReleaseThreeOwnedRefs();
    }
    iVar2 = Cache_FindNextEntry();
  }
  return;
}



// ===== 007a1ec0 FUN_007a1ec0

/* AI guess (low): Vec_InitAllocNeg1 - allocates, zeroes count, sets index to -1 */

void FUN_007a1ec0(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0xffffffff;
  return;
}



// ===== 007a1f30 FUN_007a1f30

/* AI guess (low): Vec_InitEmptyCapMinusOne - zeroes fields and sets capacity sentinel */

void FUN_007a1f30(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0xffffffff;
  return;
}



// ===== 007a1f50 FUN_007a1f50

/* AI guess (low): Unk_Alloc_007a1f50 - Allocation with bad_alloc check, no other evidence */

void FUN_007a1f50(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0xffffffff;
  return;
}



// ===== 007a3f60 FUN_007a3f60

/* AI guess (low): Scene_CopyFlaggedNodeValue - Copies value when flags 0x2000 and 0x40000 set */

void FUN_007a3f60(int param_1,int param_2,int param_3,char param_4)

{
  int iVar1;
  int in_ECX;
  
  if ((((*(int *)(param_1 + 0x150) == 1) || (*(int *)(param_1 + 0x150) == 2)) &&
      ((*(uint *)(param_1 + 0x84) & 0x2000) != 0)) &&
     (((*(uint *)(param_1 + 0x84) & 0x40000) != 0 &&
      ((iVar1 = FUN_00548100(param_2,0xffffffff), iVar1 != 0 || (param_4 != '\0')))))) {
    *(undefined4 *)(*(int *)(param_2 * 0x40 + 0x38 + *(int *)(in_ECX + 0xc)) + param_3 * 4) =
         *(undefined4 *)(param_1 + 4);
  }
  return;
}



// ===== 007a40b0 FUN_007a40b0

/* AI guess (low): Matrix_FillFromVtable - calls vfunc 0x18 for 3x9 block of values */

int * FUN_007a40b0(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 3;
  do {
    iVar1 = 9;
    do {
      (**(code **)(*param_1 + 0x18))(param_2,4);
      param_2 = param_2 + 4;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return param_1;
}



// ===== 007a44e0 FUN_007a44e0

/* AI guess (low): Class_ReadStreamVal - Reads values via vtable then stores */

int * FUN_007a44e0(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar4;
  undefined4 *puVar3;
  uint uVar5;
  uint unaff_ESI;
  int *unaff_retaddr;
  undefined1 local_4 [4];
  
  (**(code **)(*param_1 + 0x18))(local_4,4);
  if (unaff_ESI != unaff_retaddr[1]) {
    if ((int)unaff_ESI < 1) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(*unaff_retaddr,DAT_011e86d8);
    }
    iVar1 = std::bad_alloc::ctor_dtor
                      (-(uint)((int)((ulonglong)unaff_ESI * 0x20 >> 0x20) != 0) |
                       (uint)((ulonglong)unaff_ESI * 0x20),&DAT_01942e50);
    if (*unaff_retaddr != 0) {
      uVar5 = unaff_retaddr[1];
      if ((int)unaff_ESI < unaff_retaddr[1]) {
        uVar5 = unaff_ESI;
      }
      if (uVar5 != 0) {
        puVar3 = (undefined4 *)(uVar5 * 0x20 + 0x18 + iVar1);
        do {
          puVar4 = puVar3 + -8;
          puVar2 = (undefined4 *)((int)puVar4 + *unaff_retaddr + (-0x18 - iVar1));
          uVar5 = uVar5 - 1;
          puVar3[-10] = puVar2[4];
          puVar3[-9] = puVar2[5];
          *puVar4 = puVar2[6];
          puVar3[-0xe] = *puVar2;
          puVar3[-0xd] = puVar2[1];
          puVar3[-0xc] = puVar2[2];
          puVar3[-0xb] = puVar2[3];
          puVar3 = puVar4;
        } while (uVar5 != 0);
      }
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(*unaff_retaddr,DAT_011e86d8);
    }
    *unaff_retaddr = iVar1;
    unaff_retaddr[1] = unaff_ESI;
  }
  if (0 < (int)unaff_ESI) {
    (**(code **)(*param_1 + 0x18))(*unaff_retaddr,unaff_retaddr[1] << 5);
  }
  return param_1;
}



// ===== 007a4780 FUN_007a4780

/* AI guess (low): Array_LoadCombinedFloats - Loads floats via vtable calls */

int * FUN_007a4780(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int local_8;
  int *piStack_4;
  
  local_8 = param_2[1];
  (**(code **)(*param_1 + 0x1c))(&local_8);
  (**(code **)(*param_1 + 0x10))(param_2[1] * 0x6c);
  iVar4 = 0;
  local_8 = 0;
  while( true ) {
    iVar3 = *param_2 + local_8;
    iVar2 = 3;
    do {
      iVar1 = 9;
      do {
        (**(code **)(*param_1 + 0x1c))(iVar3,4);
        iVar3 = iVar3 + 4;
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    local_8 = local_8 + 0x6c;
    iVar4 = iVar4 + 1;
    if (3 < iVar4) break;
    param_2 = piStack_4;
  }
  return param_1;
}



// ===== 007a5b00 FUN_007a5b00

/* AI guess (low): Grid_SetCellEntry - Sets or grows cell entry with -1 sentinel check */

void FUN_007a5b00(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
                 float *param_6)

{
  void *pvVar1;
  uint *puVar2;
  int in_ECX;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  float *pfVar6;
  int iVar7;
  
  if (param_2 == -2) {
    Vec_ResizeFillNeg1((int *)(in_ECX + 0x24),param_3);
    pfVar6 = (float *)(param_3 * 0x10 + *(int *)(in_ECX + 0x24));
    if (*pfVar6 == -1.0) {
      Table_LookupVec4Pair(param_4,param_5,pfVar6);
    }
  }
  else {
    if (param_2 < 0) {
      if (((int)*(uint *)(in_ECX + 0x10) <= param_1) &&
         (uVar4 = param_1 + 1, uVar4 != *(uint *)(in_ECX + 0x10))) {
        if ((int)uVar4 < 1) {
          pvVar1 = *(void **)(in_ECX + 0xc);
          if (pvVar1 != (void *)0x0) {
            _eh_vector_destructor_iterator_
                      (pvVar1,0x40,*(int *)((int)pvVar1 + -0x10),Obj_DtorFreeBuffers);
                    /* WARNING: Subroutine does not return */
            Mem_FreeOrRelease((int)pvVar1 + -0x10,DAT_011e86d8);
          }
          *(undefined4 *)(in_ECX + 0xc) = 0;
        }
        else {
          uVar3 = -(uint)((int)((ulonglong)uVar4 * 0x40 >> 0x20) != 0) |
                  (uint)((ulonglong)uVar4 * 0x40);
          puVar2 = (uint *)std::bad_alloc::ctor_dtor
                                     (-(uint)(0xffffffef < uVar3) | uVar3 + 0x10,&DAT_011e86e0);
          if (puVar2 == (uint *)0x0) {
            puVar5 = (uint *)0x0;
          }
          else {
            puVar5 = puVar2 + 4;
            *puVar2 = uVar4;
            _eh_vector_constructor_iterator_
                      (puVar5,0x40,uVar4,(_func_void_void_ptr *)&LAB_00705800,Obj_DtorFreeBuffers);
          }
          if (*(int *)(in_ECX + 0xc) != 0) {
            if ((int)*(uint *)(in_ECX + 0x10) <= (int)uVar4) {
              uVar4 = *(uint *)(in_ECX + 0x10);
            }
            if (uVar4 != 0) {
              iVar7 = uVar4 << 6;
              do {
                iVar7 = iVar7 + -0x40;
                uVar4 = uVar4 - 1;
                Obj_CopyAssignSharedArray(*(int *)(in_ECX + 0xc) + iVar7);
              } while (uVar4 != 0);
            }
            pvVar1 = *(void **)(in_ECX + 0xc);
            if (pvVar1 != (void *)0x0) {
              _eh_vector_destructor_iterator_
                        (pvVar1,0x40,*(int *)((int)pvVar1 + -0x10),Obj_DtorFreeBuffers);
                    /* WARNING: Subroutine does not return */
              Mem_FreeOrRelease((int)pvVar1 + -0x10,DAT_011e86d8);
            }
          }
          *(uint **)(in_ECX + 0xc) = puVar5;
        }
        *(int *)(in_ECX + 0x10) = param_1 + 1;
      }
      Vec_ResizeFillNeg1(*(int *)(in_ECX + 0xc) + 0x30 + param_1 * 0x40,param_3);
      pfVar6 = (float *)(param_3 * 0x10 + *(int *)(*(int *)(in_ECX + 0xc) + 0x30 + param_1 * 0x40));
      if (*pfVar6 != -1.0) goto LAB_007a5df4;
    }
    else {
// ===== 007a5f50 FUN_007a5f50

/* AI guess (low): Obj_GetRangeOffsetForIndex - Returns offset sum for matching index */

int FUN_007a5f50(int param_1)

{
  int in_ECX;
  
  if ((*(int *)(in_ECX + 0xa8) == param_1) || (*(int *)(in_ECX + 0xa8) + 1 == param_1)) {
    return *(int *)(in_ECX + 0xe4) + *(int *)(in_ECX + 0xa4);
  }
  return *(int *)(in_ECX + 0xe4);
}



// ===== 007a5fa0 FUN_007a5fa0

/* AI guess (low): Flags_IsNotHighBitsSet_007a5fa0 - returns true when top two bits are clear */

undefined1 FUN_007a5fa0(uint param_1)

{
  if ((param_1 & 0xc0000000) == 0) {
    return 1;
  }
  return 0;
}



// ===== 007a5fc0 FUN_007a5fc0

/* AI guess (low): Flags_IsBit30Set - tests bit 0x40000000 on sign-positive value */

undefined4 FUN_007a5fc0(uint param_1)

{
  if (((int)param_1 < 0) || ((param_1 & 0x40000000) == 0)) {
    return 0;
  }
  return 1;
}



// ===== 007a62d0 FUN_007a62d0

/* AI guess (low): Unk_Leaf_007a62d0 - Leaf routine, no callees or strings */

void FUN_007a62d0(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = 0;
  in_ECX[0x24] = 0;
  in_ECX[0x26] = 0xffffffff;
  in_ECX[0x25] = 0xffffffff;
  in_ECX[0x33] = 0xffffffff;
  in_ECX[0x2a] = 0xffffffff;
  in_ECX[0x2b] = 0xffffffff;
  in_ECX[0x29] = 0;
  in_ECX[0x39] = 0;
  if ((DAT_0127904c & 1) == 0) {
    DAT_0127904c = DAT_0127904c | 1;
    DAT_01279040 = 0;
    DAT_01279044 = 0;
    DAT_01279048 = 0;
  }
  in_ECX[0x2c] = DAT_01279040;
  in_ECX[0x2d] = DAT_01279044;
  in_ECX[0x2e] = DAT_01279048;
  in_ECX[0x32] = 0;
  in_ECX[0x35] = 0;
  in_ECX[0x36] = 0;
  in_ECX[0x34] = 0xffffffff;
  *(undefined1 *)(in_ECX + 0x3a) = 1;
  if ((DAT_0127904c & 1) == 0) {
    DAT_0127904c = DAT_0127904c | 1;
    DAT_01279040 = 0;
    DAT_01279044 = 0;
    DAT_01279048 = 0;
  }
  in_ECX[0x2f] = DAT_01279040;
  in_ECX[0x30] = DAT_01279044;
  in_ECX[0x31] = DAT_01279048;
  in_ECX[0x20] = DAT_011022c0;
  in_ECX[0x21] = DAT_011022c4;
  in_ECX[0x22] = DAT_011022c8;
  in_ECX[0x1c] = DAT_011022b0;
  in_ECX[0x1d] = DAT_011022b4;
  in_ECX[0x1e] = DAT_011022b8;
  in_ECX[0x1f] = DAT_011022bc;
  return;
}



// ===== 007a6440 FUN_007a6440

/* AI guess (low): Obj_BuildStateFlags - Builds flag bits from object state and position */

uint FUN_007a6440(int param_1,char param_2,char param_3,char param_4,char param_5)

{
  float fVar1;
  float fVar2;
  char cVar3;
  uint uVar4;
  uint *in_ECX;
  
  if ((DAT_0127904c & 1) == 0) {
    DAT_0127904c = DAT_0127904c | 1;
    DAT_01279040 = 0;
    DAT_01279044 = 0;
    DAT_01279048 = 0;
  }
  in_ECX[0x2c] = DAT_01279040;
  in_ECX[0x2d] = DAT_01279044;
  in_ECX[0x2e] = DAT_01279048;
  cVar3 = Tree_IsAncestorOf(DAT_01279a78);
  if (cVar3 == '\0') {
    *in_ECX = *in_ECX | 2;
    uVar4 = *in_ECX;
    if (param_4 == '\0') {
      if (param_2 == '\0') {
        if (param_3 == '\0') goto LAB_007a65ff;
        uVar4 = uVar4 | 0x24;
      }
      else {
        uVar4 = uVar4 | 0x14;
      }
    }
    else {
      uVar4 = uVar4 | 0x40;
    }
    *in_ECX = uVar4;
  }
  else {
    *in_ECX = *in_ECX | 1;
    if ((*(uint *)(param_1 + 0x84) & 0x400) != 0) {
      *in_ECX = *in_ECX | 8;
    }
    if ((*(uint *)(param_1 + 0x84) & 0x800) != 0) {
      *in_ECX = *in_ECX | 4;
    }
    if ((*(uint *)(param_1 + 0x84) & 0x1000) != 0) {
      *in_ECX = *in_ECX | 0x80;
    }
    if (*(int *)(param_1 + 0x150) == 1) {
      fVar1 = *(float *)(param_1 + 0xac);
      fVar2 = *(float *)(param_1 + 0xb0);
      if ((DAT_012779b4 & 1) == 0) {
        DAT_012779b4 = DAT_012779b4 | 1;
        DAT_012779a8 = 0.0;
        DAT_012779ac = 0.0;
        DAT_012779b0 = 0.0;
      }
      in_ECX[0x2c] = (uint)(DAT_012779a8 - *(float *)(param_1 + 0xa8) * 1000.0);
      in_ECX[0x2d] = (uint)(DAT_012779ac - fVar1 * 1000.0);
      in_ECX[0x2e] = (uint)(DAT_012779b0 - fVar2 * 1000.0);
    }
    if ((*(uint *)(param_1 + 0x84) & 0x20000) != 0) {
      *in_ECX = *in_ECX | 0x400;
    }
    if ((*(uint *)(param_1 + 0x84) & 0x40000) != 0) {
      *in_ECX = *in_ECX | 0x800;
    }
  }
LAB_007a65ff:
  if (param_5 != '\0') {
    *in_ECX = *in_ECX | 0x100;
  }
  in_ECX[0x24] = *(uint *)(param_1 + 4);
  in_ECX[0x26] = 0xffffffff;
  in_ECX[0x2a] = 0xffffffff;
  in_ECX[0x2b] = 0xffffffff;
  return *in_ECX >> 2 & 1;
}
// ===== 007a6640 FUN_007a6640

/* AI guess (low): Obj_InitTrackingState - zeroes fields, sets sentinel values to -1 */

void FUN_007a6640(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = 0;
  in_ECX[0x24] = 0;
  in_ECX[0x26] = param_1;
  in_ECX[0x25] = 0xffffffff;
  in_ECX[0x2a] = 0xffffffff;
  in_ECX[0x2b] = 0xffffffff;
  in_ECX[0x32] = 0;
  return;
}



// ===== 007a6980 FUN_007a6980

/* AI guess (low): Collide_CheckPairFlags - compares two entry flag fields for conflict */

int FUN_007a6980(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  uint3 uVar3;
  int in_ECX;
  uint uVar4;
  uint uVar5;
  
  uVar1 = *(uint *)(param_1 * 0xf0 + *(int *)(in_ECX + 0x10c));
  uVar2 = *(uint *)(param_2 * 0xf0 + *(int *)(in_ECX + 0x10c));
  uVar3 = (uint3)(uVar2 >> 8);
  if ((uVar1 != 0) && (uVar2 != 0)) {
    uVar5 = uVar2 & 1;
    uVar4 = uVar1 & 1;
    if (((((uVar4 != uVar5) &&
          (((*(char *)(in_ECX + 0x100) != '\0' || ((uVar1 & 4) == 0)) || ((uVar2 & 4) == 0)))) &&
         (((uVar4 == 0 || ((uVar1 & 0x400) == 0)) || ((uVar2 & 4) == 0)))) &&
        (((uVar5 == 0 || ((uVar2 & 0x400) == 0)) || ((uVar1 & 4) == 0)))) &&
       ((((uVar4 == 0 || ((uVar1 & 0x800) == 0)) || ((uVar2 & 4) != 0)) &&
        (((uVar5 == 0 || ((uVar2 & 0x800) == 0)) || ((uVar1 & 4) != 0)))))) {
      return CONCAT31(uVar3,1);
    }
  }
  return (uint)uVar3 << 8;
}



// ===== 007a6a20 FUN_007a6a20

/* AI guess (low): Units_ScanForMarkedTarget - scans child list for flagged entries, updates bit */

void FUN_007a6a20(void)

{
  uint *puVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *in_ECX;
  uint uVar6;
  uint uVar7;
  int iStack_14;
  
  iVar3 = (**(code **)(*in_ECX + 0xe0))();
  iStack_14 = 0;
  if (0 < iVar3) {
    do {
      iVar4 = (**(code **)(*in_ECX + 0xe4))(iStack_14);
      Obj_ClearFlagsAndNotify(0x2000000);
      if ((*(uint *)(iVar4 + 0x74) & 0xc0000000) == 0) {
        iVar4 = *(uint *)(iVar4 + 0x74) * 0xf0 + in_ECX[0x43];
        if ((*(int *)(iVar4 + 0xa8) == in_ECX[0x3f]) || (*(int *)(iVar4 + 0xa8) + 1 == in_ECX[0x3f])
           ) {
          iVar5 = *(int *)(iVar4 + 0xa4) + *(int *)(iVar4 + 0xe4);
        }
        else {
          iVar5 = *(int *)(iVar4 + 0xe4);
        }
        uVar7 = 0;
        if (0 < iVar5) {
          do {
            if (uVar7 < *(uint *)(iVar4 + 0xe4)) {
              uVar6 = *(uint *)(*(int *)(iVar4 + 0xdc) + uVar7 * 4);
            }
            else {
              uVar6 = *(uint *)(*(int *)(iVar4 + 0x9c) + (uVar7 - *(uint *)(iVar4 + 0xe4)) * 4);
            }
            puVar1 = (uint *)((uVar6 & 0xffff) * 0xf0 + 0x90 + in_ECX[0x43]);
            uVar6 = *puVar1 & 0xffff;
            if ((((&DAT_011e8cf4)[uVar6 * 2] == *puVar1) && ((&DAT_011e8cf0)[uVar6 * 2] != 0)) &&
               (cVar2 = Tree_IsAncestorOf(DAT_01957964), cVar2 != '\0')) {
              Obj_SetFlagsNotify(0x2000000);
              break;
            }
            uVar7 = uVar7 + 1;
          } while ((int)uVar7 < iVar5);
        }
      }
      iStack_14 = iStack_14 + 1;
    } while (iStack_14 < iVar3);
  }
  return;
}



// ===== 007a7e00 FUN_007a7e00

/* AI guess (low): Wrap_Forward7A61F0 - Calls helper with no arguments */

void FUN_007a7e00(void)

{
  Tree_IteratorDecrement();
  return;
}



// ===== 007a8260 FUN_007a8260

/* AI guess (low): Vec_PushPairFlag - Pushes packed pair value into array */

void FUN_007a8260(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int in_ECX;
  
  if ((*(byte *)(param_1 * 0xf0 + *(int *)(in_ECX + 0x10c)) & 1) == 0) {
    iVar3 = param_1;
    param_1 = param_2;
  }
  else {
    iVar3 = param_2;
  }
  if (((int)*(uint *)(in_ECX + 0x1dc) <= *(int *)(in_ECX + 0x1e0)) &&
     (uVar1 = *(int *)(in_ECX + 0x1e0) + 1, uVar1 != *(uint *)(in_ECX + 0x1dc))) {
    if ((int)uVar1 < 1) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x1d8),DAT_011e86d8);
    }
    iVar4 = std::bad_alloc::ctor_dtor
                      (-(uint)((int)((ulonglong)uVar1 * 4 >> 0x20) != 0) |
                       (uint)((ulonglong)uVar1 * 4),&DAT_01279914);
    if (*(int *)(in_ECX + 0x1d8) != 0) {
      uVar2 = *(uint *)(in_ECX + 0x1dc);
      if ((int)uVar1 < (int)*(uint *)(in_ECX + 0x1dc)) {
        uVar2 = uVar1;
      }
      while (uVar2 != 0) {
        *(undefined4 *)(iVar4 + (uVar2 - 1) * 4) =
             *(undefined4 *)(*(int *)(in_ECX + 0x1d8) + -4 + uVar2 * 4);
        uVar2 = uVar2 - 1;
      }
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x1d8),DAT_011e86d8);
    }
    *(int *)(in_ECX + 0x1d8) = iVar4;
    *(uint *)(in_ECX + 0x1dc) = uVar1;
  }
  iVar4 = *(int *)(in_ECX + 0x1e0);
  *(int *)(in_ECX + 0x1e0) = iVar4 + 1;
  *(int *)(*(int *)(in_ECX + 0x1d8) + iVar4 * 4) = iVar3 * 0x10000 + param_1;
  return;
}



// ===== 007a8360 FUN_007a8360

/* AI guess (low): Pairs_RemoveConflicting - iterates pair links, removes matches via helper, counts
    */

int FUN_007a8360(int *param_1)

{
  uint uVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  int in_ECX;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iStack00000008;
  int local_c;
  
  iVar2 = *(int *)(in_ECX + 0x120) * 2;
  iVar4 = FUN_00bc3110(*param_1,iVar2,1);
  iVar8 = -1;
  iStack00000008 = 0;
  local_c = 0;
  if (iVar2 < 1) {
    return 0;
  }
  do {
    uVar1 = *(uint *)(*(int *)(iVar4 + 0x10) + local_c * 4);
    if (3.4028235e+38 <= *(float *)(*param_1 + uVar1 * 4)) {
      return iStack00000008;
    }
    iVar7 = (int)uVar1 / 2;
    if ((uVar1 & 1) == 0) {
      *(int *)(*(int *)(in_ECX + 0x114) + iVar7 * 4) = iVar8;
      iVar8 = iVar7;
    }
    else if (iVar8 != -1) {
      iVar5 = -1;
      iVar6 = iVar8;
      do {
        if (iVar6 == iVar7) {
          iVar9 = *(int *)(in_ECX + 0x114);
          if (iVar5 == -1) {
            iVar8 = *(int *)(iVar9 + iVar6 * 4);
            *(undefined4 *)(iVar9 + iVar6 * 4) = 0xffffffff;
            iVar6 = iVar5;
            iVar9 = iVar8;
          }
          else {
            *(undefined4 *)(iVar9 + iVar5 * 4) = *(undefined4 *)(iVar9 + iVar6 * 4);
            *(undefined4 *)(*(int *)(in_ECX + 0x114) + iVar6 * 4) = 0xffffffff;
            iVar9 = *(int *)(*(int *)(in_ECX + 0x114) + iVar5 * 4);
            iVar6 = iVar5;
          }
        }
        else {
          cVar3 = FUN_007a6980(iVar7,iVar6);
          if (cVar3 != '\0') {
            iStack00000008 = iStack00000008 + 1;
            FUN_007a8260(iVar7,iVar6);
          }
          iVar9 = *(int *)(*(int *)(in_ECX + 0x114) + iVar6 * 4);
        }
        iVar5 = iVar6;
        iVar6 = iVar9;
      } while (iVar9 != -1);
    }
    local_c = local_c + 1;
  } while (local_c < iVar2);
  return iStack00000008;
}



// ===== 007a84c0 FUN_007a84c0

/* AI guess (low): Thunk_ForwardInner - Single forwarding call to FUN_006fbfe0 */

void FUN_007a84c0(void)

{
  Tree_IteratorDecrement();
  return;
}



// ===== 007a8510 FUN_007a8510

/* AI guess (low): Unk_ProcessUintPair - Processes two uint values */

void FUN_007a8510(undefined4 *param_1,uint *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int in_ECX;
  undefined4 *puVar3;
  
  puVar3 = *(undefined4 **)(in_ECX + 4);
  if (*(char *)((int)puVar3[1] + 0x25) == '\0') {
    puVar1 = (undefined4 *)puVar3[1];
    do {
      if ((uint)puVar1[3] < *param_2) {
        puVar2 = (undefined4 *)puVar1[2];
      }
      else {
        puVar2 = (undefined4 *)*puVar1;
        puVar3 = puVar1;
      }
      puVar1 = puVar2;
    } while (*(char *)((int)puVar2 + 0x25) == '\0');
  }
  if ((puVar3 == *(undefined4 **)(in_ECX + 4)) || (*param_2 < (uint)puVar3[3])) {
    *param_1 = *(undefined4 **)(in_ECX + 4);
    return;
  }
  *param_1 = puVar3;
  return;
}



// ===== 007a8910 FUN_007a8910

/* AI guess (low): Pair_InitFromPointer - Initialises pair object from lookup result */

int * FUN_007a8910(int *param_1,undefined4 param_2)

{
  int *piVar1;
  int *piVar2;
  int in_ECX;
  
  piVar1 = param_1;
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = in_ECX;
  piVar2 = (int *)FUN_007a8510(&param_1,param_2);
  piVar1[1] = *piVar2;
  piVar1[2] = *(int *)(in_ECX + 4);
  return piVar1;
}



// ===== 007a8a10 FUN_007a8a10

/* AI guess (low): Tree_FindAndCopyEntry - map find returning copy with range checks */

undefined4 * FUN_007a8a10(undefined4 *param_1,int *param_2,uint *param_3)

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
      Tree_IteratorDecrement();
      if ((uint)param_2[3] < uVar2) {
        if (*(char *)(param_2[2] + 0x25) == '\0') {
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
        if (*(char *)(param_2[2] + 0x25) == '\0') {
          std::length_error::ctor_dtor(param_1,1,param_2,param_3);
          return param_1;
        }
        std::length_error::ctor_dtor(param_1,0,param_2,param_3);
        return param_1;
      }
    }
  }
  puVar4 = (undefined4 *)Map_FindInsertPosInt(local_8,param_3);
  *param_1 = *puVar4;
  return param_1;
}



// ===== 007a8c50 FUN_007a8c50

/* AI guess (low): Path_UpdateOpenNode - Looks up path node and updates cost with timeout */

float10 FUN_007a8c50(int param_1,int param_2)

{
  float fVar1;
  uint uVar2;
  float fVar3;
  int *piVar4;
  undefined8 *puVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int in_ECX;
  float fVar9;
  int iVar10;
  float fVar11;
  float local_64;
  undefined1 local_60 [4];
  undefined1 local_5c [12];
  undefined1 local_50 [4];
  undefined4 local_4c;
  undefined1 local_40 [16];
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  
  local_64 = (float)(param_1 * 0x10000 + param_2);
  iVar10 = 0;
  piVar4 = (int *)FUN_007a8510(local_60,&local_64);
  if (*piVar4 == *(int *)(in_ECX + 0x298)) {
    uStack_2c = 0;
    local_30 = 0;
    local_28 = 0xffffffff;
    uStack_24 = 0;
    puVar5 = (undefined8 *)Map_FindOrInsertKey(&local_64);
    *puVar5 = CONCAT44(uStack_2c,local_30);
    puVar5[1] = CONCAT44(uStack_24,local_28);
    *(undefined4 *)(puVar5 + 2) = 0xffffffff;
    piVar4 = (int *)FUN_007a8910(local_50,&local_64);
    if (*piVar4 != 0) {
      iVar10 = piVar4[1];
    }
  }
  else {
    iVar10 = *piVar4;
  }
  if ((*(float *)(iVar10 + 0x10) <= *(float *)(in_ECX + 0x290)) || (*(int *)(iVar10 + 0x20) != -1))
  {
    if (*(int *)(iVar10 + 0x20) == -1) {
      uVar2 = *(uint *)(iVar10 + 0x1c);
      if (((uVar2 == 0) || (uVar2 < *(uint *)(param_1 * 0xf0 + 0xac + *(int *)(in_ECX + 0x10c)))) ||
         (uVar2 < *(uint *)(param_2 * 0xf0 + 0xac + *(int *)(in_ECX + 0x10c)))) {
        if (*(int *)(in_ECX + 0x288) != 0) {
          *(int *)(in_ECX + 0x288) = *(int *)(in_ECX + 0x288) + -1;
          Bounds_GetCenterForIndex(param_1,local_5c);
          Bounds_GetCenterForIndex(param_2,local_50);
          Struct_CopyWithZeroTail(&local_30,local_5c);
          Struct_CopyWithZeroTail(local_40,local_50);
          uVar8 = Queue_PushMessage(1,0xffff,&local_30,local_40,0);
          *(undefined4 *)(iVar10 + 0x20) = uVar8;
        }
      }
      else {
        *(float *)(iVar10 + 0x10) = *(float *)(in_ECX + 0x290) + 0.25;
      }
    }
    else {
      local_4c = 0;
      iVar6 = Table_LookupLocked(*(int *)(iVar10 + 0x20),local_50);
      if ((iVar6 == 0) || (iVar6 == 1)) {
        fVar9 = (float)(uint)(iVar6 == 0);
        if (fVar9 != 0.0) {
          local_64 = fVar9;
          iVar6 = Table_LookupByKeyWord3();
          if (iVar6 != 0) {
            iVar6 = Handle_ResolveObject();
            iVar7 = Handle_ResolveSelfPtr();
// ===== 007a8f90 FUN_007a8f90

/* AI guess (low): Class_ComputeVisibilityFactor - flag tests on two 0xf0 records */

float10 FUN_007a8f90(int param_1,int param_2)

{
  uint uVar1;
  int in_ECX;
  uint *puVar2;
  float10 fVar3;
  
  uVar1 = *(uint *)(param_1 * 0xf0 + *(int *)(in_ECX + 0x10c));
  puVar2 = (uint *)(param_2 * 0xf0 + *(int *)(in_ECX + 0x10c));
  if ((((uVar1 >> 3 & 1) == 0) ||
      ((((*(char *)(in_ECX + 0x100) == '\0' && ((uVar1 >> 2 & 1) != 0)) && ((*puVar2 >> 2 & 1) != 0)
        ) || (((uVar1 >> 10 & 1) != 0 && ((*puVar2 >> 2 & 1) != 0)))))) ||
     (((uVar1 >> 0xb & 1) != 0 && ((*puVar2 >> 2 & 1) == 0)))) {
    return (float10)0;
  }
  if (((*puVar2 >> 8 & 1) == 0) || ((uVar1 >> 7 & 1) == 0)) {
    return (float10)1;
  }
  fVar3 = (float10)FUN_007a8c50(param_2,param_1,puVar2 + 0x24);
  return fVar3;
}



// ===== 007a94f0 FUN_007a94f0

/* AI guess (low): Obj_HasPendingState - returns flag or positive timer value */

undefined1 FUN_007a94f0(void)

{
  int in_ECX;
  
  if ((*(char *)(in_ECX + 0xcd8) == '\0') && (*(float *)(in_ECX + 0xcdc) <= 0.0)) {
    return 0;
  }
  return 1;
}



// ===== 007a9510 FUN_007a9510

/* AI guess (low): Init_ControllerDefaults - sets default tuning value 0.3 and flags */

void FUN_007a9510(void)

{
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0xcfc) = 0;
  *(undefined4 *)(in_ECX + 0xcdc) = 0x3e99999a;
  *(undefined1 *)(in_ECX + 0xcff) = 1;
  return;
}



// ===== 007a9550 FUN_007a9550

/* AI guess (low): Timer_IsRunning - Returns whether timer field is positive */

undefined1 FUN_007a9550(void)

{
  int in_ECX;
  
  if (*(float *)(in_ECX + 0xdf0) <= 0.0) {
    return 0;
  }
  return 1;
}



// ===== 007a96b0 FUN_007a96b0

/* AI guess (low): Wrap_CallUnk7209b0 - forwards call to one helper */

void FUN_007a96b0(undefined4 param_1)

{
  undefined4 in_ECX;
  
  Net_SendBitstreamMessage(in_ECX,param_1);
  return;
}



// ===== 007a96f0 FUN_007a96f0

/* AI guess (low): State_IsBusyOrPending - returns true when state field is 2 or 3 */

int FUN_007a96f0(void)

{
  int iVar1;
  uint3 uVar2;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0xf98);
  uVar2 = (uint3)((uint)iVar1 >> 8);
  if ((iVar1 == 2) || (iVar1 == 3)) {
    return CONCAT31(uVar2,1);
  }
  return (uint)uVar2 << 8;
}



// ===== 007a9710 FUN_007a9710

/* AI guess (low): Getter_Ptr0x9A8 - returns address of subobject at offset 0x9A8 */

int FUN_007a9710(void)

{
  int in_ECX;
  
  return in_ECX + 0x9a8;
}



// ===== 007a9970 FUN_007a9970

/* AI guess (low): Getter_ReadFloat0xC - Optional flush then returns float at offset 0xC */

float10 FUN_007a9970(void)

{
  char *in_ECX;
  
  if (*in_ECX != '\0') {
    Interp_LerpByRatio();
  }
  return (float10)*(float *)(in_ECX + 0xc);
}



// ===== 007aa220 FUN_007aa220

/* AI guess (low): Tree_SkipToNextNode - advances node until sentinel flag set */

void FUN_007aa220(int param_1)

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



// ===== 007aa740 FUN_007aa740

/* AI guess (low): Struct_CopyTriple8 - Copies three 8-byte values */

void FUN_007aa740(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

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



// ===== 007aae00 FUN_007aae00

/* AI guess (low): Anim_IsDoneWithinThreshold - Computes ratio of two floats, returns 1 if near zero
    */

undefined1 FUN_007aae00(void)

{
  float fVar1;
  int in_ECX;
  float fVar2;
  
  fVar2 = 0.0;
  if (0.0 < *(float *)(in_ECX + 0xcd0)) {
    fVar1 = 1.0 - *(float *)(in_ECX + 0xcd0) / *(float *)(in_ECX + 0xcd4);
    if (0.33 < fVar1) {
      fVar2 = (fVar1 - 0.33) / 0.66999996;
    }
    if (ABS(fVar2) <= 0.0001) {
      return 1;
    }
  }
  return 0;
}



// ===== 007ab4a0 FUN_007ab4a0

/* AI guess (low): Handle_CallVtable58Then60 - handle lookup, vtable calls with arg */

void FUN_007ab4a0(undefined4 param_1)

{
  int *piVar1;
  uint uVar2;
  int in_ECX;
  
  uVar2 = *(uint *)(in_ECX + 0x790) & 0xffff;
  piVar1 = (int *)(&DAT_011e8cf0)[uVar2 * 2];
  if (((&DAT_011e8cf4)[uVar2 * 2] == *(int *)(in_ECX + 0x790)) && (piVar1 != (int *)0x0)) {
    (**(code **)(*piVar1 + 0x58))(param_1);
    (**(code **)(*piVar1 + 0x60))(0xffffffff);
  }
  return;
}



// ===== 007ab6b0 FUN_007ab6b0

/* AI guess (low): Class_SetBitAndValue - Sets bitmask bit and stores 8-byte value */

void FUN_007ab6b0(int param_1,char param_2)

{
  int in_ECX;
  
  if (param_2 != '\0') {
    *(uint *)(in_ECX + 0xa38) = *(uint *)(in_ECX + 0xa38) | 1 << ((byte)param_1 & 0x1f);
    *(undefined8 *)(in_ECX + 0xa40 + param_1 * 8) = *(undefined8 *)(DAT_0126deec + 0x30);
  }
  return;
}



// ===== 007ab860 FUN_007ab860

/* AI guess (low): Ptr_FreeIfSetB - frees owned pointer if nonzero */

void FUN_007ab860(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(*in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 007ab950 FUN_007ab950

/* AI guess (low): Obj_FreeFirstFieldB - frees owned pointer when non-null */

void FUN_007ab950(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(*in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 007aba10 FUN_007aba10

/* AI guess (low): Unk_ReturnZero_007aba10 - Tiny body, no callees */

undefined4 FUN_007aba10(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// ===== 007ac620 FUN_007ac620

/* AI guess (low): Copy_Pair8 - Copies two 8-byte values */

void FUN_007ac620(undefined8 *param_1,int param_2,undefined8 *param_3)

{
  if (param_2 != 0) {
    do {
      if (param_1 != (undefined8 *)0x0) {
        *param_1 = *param_3;
        param_1[1] = param_3[1];
      }
      param_2 = param_2 + -1;
      param_1 = param_1 + 2;
    } while (param_2 != 0);
  }
  return;
}



// ===== 007aca10 FUN_007aca10

/* AI guess (low): Record_CopyWithFlags - copies six dwords and merges flag bits */

void FUN_007aca10(undefined4 *param_1)

{
  undefined4 *in_ECX;
  uint uVar1;
  
  *in_ECX = *param_1;
  in_ECX[1] = param_1[1];
  in_ECX[2] = param_1[2];
  in_ECX[3] = param_1[3];
  in_ECX[4] = param_1[4];
  in_ECX[5] = param_1[5];
  in_ECX[6] = in_ECX[6] ^ (in_ECX[6] ^ param_1[6]) & 1;
  uVar1 = (param_1[6] ^ in_ECX[6]) & 2 ^ in_ECX[6];
  in_ECX[6] = uVar1;
  uVar1 = (param_1[6] ^ uVar1) & 4 ^ uVar1;
  in_ECX[6] = uVar1;
  in_ECX[6] = (param_1[6] ^ uVar1) & 8 ^ uVar1;
  return;
}



// ===== 007aced0 FUN_007aced0

/* AI guess (low): Diag_ReportStringAndRelease - Reports status string then releases temporary
   string */

void FUN_007aced0(undefined4 param_1,undefined4 param_2)

{
  LONG LVar1;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e57268;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_008dc220(param_1,param_2,DAT_01106d90 ^ (int)register0x00000010 - 0x14U);
  WString_Assign(&DAT_00f0d35c);
  local_4 = 0;
  Archive_WriteWString(param_1,&local_10);
  if (local_10 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_10 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_10 + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// ===== 007acfe0 FUN_007acfe0

/* AI guess (low): Wrap_CallIfFlagSet - calls helper when byte argument nonzero */

void FUN_007acfe0(undefined4 param_1,char param_2)

{
  if (param_2 != '\0') {
    Event_CreateOrderForm(param_1);
  }
  return;
}



// ===== 007ad000 FUN_007ad000

/* AI guess (low): Unk_WorldSetupCalls - Large setup with many helper calls */

void FUN_007ad000(int param_1)

{
  char cVar1;
  uint uVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  int *in_ECX;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5729b;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (int)register0x00000010 - 0x1cU;
  ExceptionList = &local_c;
  if ((((float)in_ECX[0x334] <= 0.0) && (cVar1 = FUN_008dc7e0(param_1), cVar1 == '\0')) &&
     ((~(byte)((uint)in_ECX[0x2e2] >> 2) & 1) != 0)) {
    in_ECX[0x26b] = in_ECX[0x26b] | 4;
    *(undefined8 *)(in_ECX + 0x270) = *(undefined8 *)(DAT_0126deec + 0x30);
    in_ECX[0x33b] = -1;
    if ((char)in_ECX[0x36c] != '\0') {
      in_ECX[0x373] = in_ECX[0x373] | 2;
    }
    if ((char)in_ECX[0x23a] == '\0') {
      cVar1 = Obj_IsIdleFlag(uVar2);
      if (cVar1 != '\0') {
        cVar1 = FUN_007d8ca0(0xb);
        if (((cVar1 != '\0') && (cVar1 = FUN_007d91f0(), cVar1 == '\0')) &&
           (cVar1 = FUN_009403a0(), cVar1 == '\0')) {
          FUN_007d90e0(1);
          ExceptionList = local_c;
          return;
        }
        cVar1 = FUN_007d91f0();
        if (cVar1 == '\0') {
          ExceptionList = local_c;
          return;
        }
        FUN_007d90e0(0);
        ExceptionList = local_c;
        return;
      }
      cVar1 = Pair_CompareNotEqual(&DAT_01277b08);
      if (cVar1 != '\0') {
        iVar5 = std::bad_alloc::ctor_dtor(0x100);
        local_4 = 0;
        if (iVar5 == 0) {
          piVar3 = (int *)0x0;
        }
        else {
          iVar5 = Handle_ResolveObject();
          piVar3 = (int *)sr::OrderFormsrEvent::ctor_dtor
                                    (param_1 + 0x5f8,in_ECX + 0x354,3,0,iVar5 + 0x90,0,0,
                                     FUN_007fc340);
        }
        iVar5 = *piVar3;
        local_4 = 0xffffffff;
        uVar4 = (**(code **)(*in_ECX + 0x98))();
        (**(code **)(iVar5 + 0x18))(uVar4);
        iVar5 = *piVar3;
        piVar3[0x21] = in_ECX[0x20];
        uVar4 = Singleton_GetDefaultVec();
        (**(code **)(iVar5 + 0x24))(uVar4);
        (**(code **)(*piVar3 + 8))();
      }
      in_ECX[0x337] = 0x3e99999a;
      piVar3 = (int *)Singleton_GetStaticTable();
      in_ECX[0x338] = *piVar3;
      in_ECX[0x339] = piVar3[1];
      in_ECX[0x33a] = piVar3[2];
      in_ECX[0x235] = 0x3f000000;
      *(undefined1 *)(in_ECX + 0x336) = 1;
      FUN_007d9270(param_1,0);
    }
// ===== 007ad290 FUN_007ad290

/* AI guess (low): Ai_BeginAction - sets cooldown fields and triggers action */

void FUN_007ad290(undefined4 param_1,undefined4 *param_2)

{
  char cVar1;
  int iVar2;
  int in_ECX;
  
  if ((*(float *)(in_ECX + 0xcd0) <= 0.0) && (cVar1 = FUN_008dc7e0(param_1), cVar1 == '\0')) {
    *(undefined4 *)(in_ECX + 0xcec) = 0xffffffff;
    cVar1 = Obj_IsIdleFlag();
    if (cVar1 == '\0') {
      *(undefined4 *)(in_ECX + 0xcdc) = 0x3e99999a;
      *(undefined4 *)(in_ECX + 0xce0) = *param_2;
      *(undefined4 *)(in_ECX + 0xce4) = param_2[1];
      *(undefined4 *)(in_ECX + 0xce8) = param_2[2];
      *(undefined4 *)(in_ECX + 0x8d4) = 0x3f000000;
      *(undefined1 *)(in_ECX + 0xcd8) = 1;
      FUN_007d9270(param_1,0);
      iVar2 = Slots_GetCurrentPtr();
      if ((iVar2 != 0) && (iVar2 = HandleTable_Lookup(), iVar2 != 0)) {
        FUN_0088d170();
      }
    }
  }
  return;
}



// ===== 007ad6c0 FUN_007ad6c0

/* AI guess (low): Math_ComputeAngleFromVector - Computes angle from vector helper result */

float10 FUN_007ad6c0(int param_1)

{
  float fVar1;
  float fVar2;
  int in_ECX;
  
  if (param_1 == 0) {
    param_1 = HandleTable_ResolveE();
  }
  fVar2 = *(float *)(in_ECX + 0xc6c) / *(float *)(param_1 + 0x510);
  if (*(float *)(in_ECX + 0xc74) <= 0.0) {
    fVar1 = *(float *)(param_1 + 0x514);
  }
  else {
    fVar1 = *(float *)(param_1 + 0x50c);
  }
  fVar1 = *(float *)(in_ECX + 0xc74) / fVar1;
  return (float10)((float)(((int)(fVar2 * fVar2 + fVar1 * fVar1) >> 1) + 0x1fc00000) /
                  *(float *)(param_1 + 0x504));
}



// ===== 007ada00 FUN_007ada00

/* AI guess (low): Class_ComputeBlendFactor - computes clamped ratio and drives blend via vtable */

undefined4 FUN_007ada00(int param_1,float param_2)

{
  float fVar1;
  int *piVar2;
  char cVar3;
  int in_ECX;
  float10 fVar4;
  undefined1 uStack00000000;
  
  if (param_2 == 0.0) {
    param_2 = (float)HandleTable_ResolveE();
  }
  fVar1 = *(float *)(param_1 + 4);
  piVar2 = *(int **)((int)param_2 + 0x5e4);
  *(undefined1 *)(in_ECX + 0xcfe) = 0;
  if ((piVar2 != (int *)0x0) && (*(float *)((int)param_2 + 0x5dc) < ABS(fVar1))) {
    cVar3 = FUN_007d88a0();
    if ((cVar3 == '\0') && (*(float *)(in_ECX + 0x984) < 1.0)) {
      *(undefined1 *)(in_ECX + 0xcfe) = 1;
      param_2 = (ABS(fVar1) - *(float *)((int)param_2 + 0x5dc)) /
                (*(float *)((int)param_2 + 0x5e0) - *(float *)((int)param_2 + 0x5dc));
      if (0.0 <= param_2) {
        if (1.0 < param_2) {
          param_2 = 1.0;
        }
      }
      else {
        param_2 = 0.0;
      }
      fVar4 = (float10)(**(code **)(*piVar2 + 0x2c))(param_2);
      Handle_ResolveAndQuery(&uStack00000000);
      Net_SendBitstreamMessage(in_ECX,(float)fVar4);
      return 1;
    }
  }
  return 0;
}



// ===== 007adb30 FUN_007adb30

/* AI guess (low): Obj_CheckHandleCode33 - checks handle then compares code 0x33 */

uint FUN_007adb30(void)

{
  uint *puVar1;
  uint uVar2;
  int in_ECX;
  uint uVar3;
  
  puVar1 = (uint *)(*(int *)(in_ECX + 0x354) + *(int *)(in_ECX + 0x364) * 4);
  uVar3 = *puVar1 & 0xffff;
  uVar2 = *puVar1;
  if ((((&DAT_011e8cf4)[uVar3 * 2] == uVar2) && ((&DAT_011e8cf0)[uVar3 * 2] != 0)) &&
     (uVar2 = FUN_004af800(), uVar2 == 0x33)) {
    return 1;
  }
  return uVar2 & 0xffffff00;
}



// ===== 007ade90 FUN_007ade90

/* AI guess (low): Unk_IsNotFlagged - Returns negation of helper flag check */

bool FUN_007ade90(void)

{
  char cVar1;
  
  cVar1 = Table_IsEntryActive();
  return cVar1 == '\0';
}



// ===== 007adea0 FUN_007adea0

/* AI guess (low): Handle_ResolveAndQuery0x54 - resolves handle then virtual call 0x54 */

undefined4 FUN_007adea0(void)

{
  uint uVar1;
  undefined4 uVar2;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0xf90) & 0xffff;
  if (((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 0xf90)) &&
     ((int *)(&DAT_011e8cf0)[uVar1 * 2] != (int *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x007adeee. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (**(code **)(*(int *)(&DAT_011e8cf0)[uVar1 * 2] + 0x54))();
    return uVar2;
  }
  return 0xffffffff;
}



// ===== 007adf00 FUN_007adf00

/* AI guess (low): Obj_SetOwnerRef - stores pointer from parameter field */

void FUN_007adf00(int param_1)

{
  int in_ECX;
  
  if (param_1 == 0) {
    *(undefined4 *)(in_ECX + 0xf90) = 0;
    *(undefined4 *)(in_ECX + 0xf9c) = 1;
    return;
  }
  *(undefined4 *)(in_ECX + 0xf90) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(in_ECX + 0xf9c) = 1;
  return;
}



// ===== 007adf40 FUN_007adf40

/* AI guess (low): Unk_ClearField0xF90 - Clears dword field at offset 0xf90 */

void FUN_007adf40(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0xf90) = 0;
  return;
}



// ===== 007adf50 FUN_007adf50

/* AI guess (low): Net_ProcessIncomingMsg - Processes incoming network message */

void FUN_007adf50(void)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int local_10;
  
  if (*(int *)(in_ECX + 0xf9c) == 1) {
    iVar3 = *(int *)(in_ECX + 4000);
    if (iVar3 == 0) {
      iVar3 = *(int *)(in_ECX + 0xf98);
    }
    else {
      *(undefined4 *)(in_ECX + 4000) = 0;
      *(undefined4 *)(in_ECX + 0xf98) = 0;
    }
    *(int *)(in_ECX + 0xf9c) = iVar3;
  }
  uVar2 = *(uint *)(in_ECX + 0x60) & 0xffff;
  iVar3 = (&DAT_011e8cf0)[uVar2 * 2];
  if ((&DAT_011e8cf4)[uVar2 * 2] != *(int *)(in_ECX + 0x60)) {
    iVar3 = 0;
  }
  uVar2 = *(uint *)(in_ECX + 0x790) & 0xffff;
  iVar4 = (&DAT_011e8cf0)[uVar2 * 2];
  if ((&DAT_011e8cf4)[uVar2 * 2] != *(int *)(in_ECX + 0x790)) {
    iVar4 = 0;
  }
  iVar5 = 0;
  local_10 = 0;
  if ((iVar3 != 0) && (cVar1 = Tree_IsAncestorOf(DAT_01279334), cVar1 != '\0')) {
    iVar5 = iVar3;
  }
  if (iVar4 != 0) {
    cVar1 = Tree_IsAncestorOf(DAT_01279334);
    if (cVar1 != '\0') {
      local_10 = iVar4;
    }
  }
  iVar3 = *(int *)(in_ECX + 0xf9c);
  if (iVar3 == 6) {
    iVar3 = *(int *)(in_ECX + 0xf98);
    if (iVar3 == 0) {
      iVar3 = 4;
    }
    *(int *)(in_ECX + 4000) = iVar3;
    *(undefined4 *)(in_ECX + 0xf98) = 6;
  }
  else if (*(int *)(in_ECX + 0xf98) == 6) {
    *(int *)(in_ECX + 4000) = iVar3;
  }
  else {
    *(int *)(in_ECX + 0xf98) = iVar3;
  }
  *(undefined4 *)(in_ECX + 0xf9c) = 0;
  iVar3 = *(int *)(in_ECX + 0xf98);
  if (iVar3 == 5) {
    if (iVar5 == 0) goto LAB_007ae186;
    uVar7 = 0xffffffff;
    uVar6 = 0xffff;
  }
  else if (iVar3 == 6) {
    if (iVar5 == 0) goto LAB_007ae186;
    uVar7 = 0xffffffff;
    uVar6 = 0xffff;
  }
  else {
    if (iVar3 == 2) {
      if (iVar5 != 0) {
        FUN_00517ec0(0,0xffffffff);
        uVar7 = FUN_007adea0();
// ===== 007ae460 FUN_007ae460

/* AI guess (low): Obj_IsTypeEligible - checks type mask 0x18 and returns table byte */

undefined1 FUN_007ae460(void)

{
  undefined1 uVar1;
  uint uVar2;
  uint *puVar3;
  int in_ECX;
  int iVar4;
  undefined1 local_c [4];
  int local_8;
  int local_4;
  
  uVar2 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  local_8 = (&DAT_011e8cf0)[uVar2 * 2];
  local_4 = (&DAT_011e8cf4)[uVar2 * 2];
  if (local_4 == *(int *)(in_ECX + 0x1c)) {
    iVar4 = local_8;
  }
  else {
    iVar4 = 0;
  }
  puVar3 = (uint *)Handle_ResolveAndQuery(local_c);
  uVar1 = 1;
  if ((*puVar3 & 0x3fffc) != 0x18) {
    uVar1 = *(undefined1 *)(iVar4 + 0x9c4);
  }
  return uVar1;
}



// ===== 007aec50 FUN_007aec50

/* AI guess (low): Unk_Transform_007aec50 - Transform computation with helper calls */

void FUN_007aec50(int param_1,float *param_2,float *param_3,undefined4 *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  uint uVar7;
  int iVar8;
  int in_ECX;
  float local_88;
  float local_84;
  undefined1 local_70 [48];
  undefined1 local_40 [60];
  
  if (param_1 == 0) {
    param_1 = HandleTable_ResolveE();
  }
  uVar7 = *(uint *)(in_ECX + 0xe70) & 0xffff;
  if (((&DAT_011e8cf4)[uVar7 * 2] == *(int *)(in_ECX + 0xe70)) && ((&DAT_011e8cf0)[uVar7 * 2] != 0))
  {
    iVar8 = Mat4_MultiplyByLookup(local_70);
    local_88 = *(float *)(iVar8 + 0x24);
    local_84 = *(float *)(iVar8 + 0x28);
    fVar1 = *(float *)(iVar8 + 0x2c);
  }
  else {
    if (param_1 == 0) {
      param_1 = HandleTable_ResolveE();
    }
    iVar8 = Handle_ResolveObject();
    fVar1 = *(float *)(param_1 + 0x594);
    fVar2 = *(float *)(param_1 + 0x590);
    fVar3 = *(float *)(param_1 + 0x598);
    local_88 = *(float *)(iVar8 + 0x9c) * fVar1 + fVar2 * *(float *)(iVar8 + 0x90) +
               *(float *)(iVar8 + 0xa8) * fVar3 + *(float *)(iVar8 + 0xb4);
    local_84 = *(float *)(iVar8 + 0x94) * fVar2 + *(float *)(iVar8 + 0xa0) * fVar1 +
               *(float *)(iVar8 + 0xac) * fVar3 + *(float *)(iVar8 + 0xb8);
    fVar1 = *(float *)(iVar8 + 0x98) * fVar2 + *(float *)(iVar8 + 0xa4) * fVar1 +
            *(float *)(iVar8 + 0xb0) * fVar3 + *(float *)(iVar8 + 0xbc);
  }
  uVar7 = *(uint *)(in_ECX + 0xe74) & 0xffff;
  if (((&DAT_011e8cf4)[uVar7 * 2] == *(int *)(in_ECX + 0xe74)) && ((&DAT_011e8cf0)[uVar7 * 2] != 0))
  {
    iVar8 = Mat4_MultiplyByLookup(local_40);
    fVar2 = *(float *)(iVar8 + 0x24);
    fVar3 = *(float *)(iVar8 + 0x28);
    fVar4 = *(float *)(iVar8 + 0x2c);
  }
  else {
    if (param_1 == 0) {
      param_1 = HandleTable_ResolveE();
    }
    iVar8 = Handle_ResolveObject();
    fVar4 = *(float *)(param_1 + 0x588);
    fVar5 = *(float *)(param_1 + 0x584);
    fVar6 = *(float *)(param_1 + 0x58c);
    fVar2 = *(float *)(iVar8 + 0x9c) * fVar4 + fVar5 * *(float *)(iVar8 + 0x90) +
            *(float *)(iVar8 + 0xa8) * fVar6 + *(float *)(iVar8 + 0xb4);
    fVar3 = *(float *)(iVar8 + 0x94) * fVar5 + *(float *)(iVar8 + 0xa0) * fVar4 +
            *(float *)(iVar8 + 0xac) * fVar6 + *(float *)(iVar8 + 0xb8);
    fVar4 = *(float *)(iVar8 + 0x98) * fVar5 + *(float *)(iVar8 + 0xa4) * fVar4 +
            *(float *)(iVar8 + 0xb0) * fVar6 + *(float *)(iVar8 + 0xbc);
  }
  if (param_3 != (float *)0x0) {
    *param_3 = fVar2;
    param_3[1] = fVar3;
    param_3[2] = fVar4;
  }
  if (param_2 != (float *)0x0) {
    *param_2 = local_88;
    param_2[1] = local_84;
    param_2[2] = fVar1;
  }
  if (param_4 != (undefined4 *)0x0) {
// ===== 007af190 FUN_007af190

/* AI guess (low): Vec_NormalizeFloatCopy - Copies and normalizes float vector */

float * FUN_007af190(float *param_1,int param_2)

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
  uint uVar12;
  int iVar13;
  int in_ECX;
  undefined1 local_40 [60];
  
  uVar12 = *(uint *)(in_ECX + 0xe74) & 0xffff;
  if (((&DAT_011e8cf4)[uVar12 * 2] == *(int *)(in_ECX + 0xe74)) &&
     ((&DAT_011e8cf0)[uVar12 * 2] != 0)) {
    iVar13 = Mat4_MultiplyByLookup(local_40);
    *param_1 = *(float *)(iVar13 + 0x24);
    param_1[1] = *(float *)(iVar13 + 0x28);
    param_1[2] = *(float *)(iVar13 + 0x2c);
    return param_1;
  }
  if (param_2 == 0) {
    param_2 = HandleTable_ResolveE();
  }
  iVar13 = Handle_ResolveObject();
  fVar1 = *(float *)(param_2 + 0x588);
  fVar2 = *(float *)(param_2 + 0x584);
  fVar3 = *(float *)(param_2 + 0x58c);
  fVar4 = *(float *)(iVar13 + 0x94);
  fVar5 = *(float *)(iVar13 + 0xa0);
  fVar6 = *(float *)(iVar13 + 0xac);
  fVar7 = *(float *)(iVar13 + 0xb8);
  fVar8 = *(float *)(iVar13 + 0x98);
  fVar9 = *(float *)(iVar13 + 0xa4);
  fVar10 = *(float *)(iVar13 + 0xb0);
  fVar11 = *(float *)(iVar13 + 0xbc);
  *param_1 = *(float *)(iVar13 + 0x9c) * fVar1 + *(float *)(iVar13 + 0x90) * fVar2 +
             *(float *)(iVar13 + 0xa8) * fVar3 + *(float *)(iVar13 + 0xb4);
  param_1[1] = fVar4 * fVar2 + fVar5 * fVar1 + fVar6 * fVar3 + fVar7;
  param_1[2] = fVar8 * fVar2 + fVar9 * fVar1 + fVar10 * fVar3 + fVar11;
  return param_1;
}



// ===== 007af330 FUN_007af330

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Wrap_4f11a0 - Forwards to FUN_004f11a0 */

void FUN_007af330(float *param_1)

{
  int in_ECX;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  
  Mat3_SetFromEulerAngles(in_ECX + 0x3b8);
  if ((DAT_012779b4 & 1) == 0) {
    DAT_012779b4 = DAT_012779b4 | 1;
    DAT_012779a8 = 0;
    DAT_012779ac = 0;
    DAT_012779b0 = 0;
  }
  if ((_DAT_01279938 & 1) == 0) {
    _DAT_01279938 = _DAT_01279938 | 1;
    DAT_0127992c = 0.0;
    DAT_01279930 = 0.0;
    DAT_01279934 = 1.0;
  }
  *param_1 = DAT_0127992c * local_40 + DAT_01279930 * local_34 + DAT_01279934 * local_28;
  param_1[1] = DAT_01279930 * local_30 + DAT_0127992c * local_3c + DAT_01279934 * local_24;
  param_1[2] = DAT_01279930 * local_2c + DAT_0127992c * local_38 + DAT_01279934 * local_20;
  return;
}



// ===== 007af4c0 FUN_007af4c0

/* AI guess (low): Obj_CopyVec3AndUpdate - Copies vector result and calls helper */

void FUN_007af4c0(int param_1)

{
  int in_ECX;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  Entity_GetPositionWithOffset(&local_c);
  *(undefined4 *)(param_1 + 0x24) = local_c;
  *(undefined4 *)(param_1 + 0x28) = local_8;
  *(undefined4 *)(param_1 + 0x2c) = local_4;
  Mat3_SetFromEulerAngles(in_ECX + 0x3b8);
  return;
}



// ===== 007af7c0 FUN_007af7c0

/* AI guess (low): Handle_CheckFlagsAndQuery - resolves handle, queries vtable flag, checks shell
   state */

uint FUN_007af7c0(void)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0xf90) & 0xffff;
  uVar2 = (&DAT_011e8cf4)[uVar1 * 2];
  if ((((uVar2 == *(uint *)(in_ECX + 0xf90)) && ((int *)(&DAT_011e8cf0)[uVar1 * 2] != (int *)0x0))
      && (uVar2 = (**(code **)(*(int *)(&DAT_011e8cf0)[uVar1 * 2] + 0x80))(), (char)uVar2 != '\0'))
     && (iVar3 = Handle_ResolveSlotE(), uVar2 = 0, iVar3 != 0)) {
    uVar2 = FUN_007982c0();
    return uVar2;
  }
  return uVar2 & 0xffffff00;
}



// ===== 007afa30 FUN_007afa30

/* AI guess (low): Obj_IsActiveOrGlobalFlag - vtable checks on entity or global flag */

undefined4 FUN_007afa30(void)

{
  int *piVar1;
  char cVar2;
  uint uVar3;
  int in_ECX;
  
  uVar3 = *(uint *)(in_ECX + 0xf90) & 0xffff;
  piVar1 = (int *)(&DAT_011e8cf0)[uVar3 * 2];
  if ((((&DAT_011e8cf4)[uVar3 * 2] == *(int *)(in_ECX + 0xf90)) && (piVar1 != (int *)0x0)) &&
     (cVar2 = (**(code **)(*piVar1 + 0x80))(), cVar2 != '\0')) {
    cVar2 = (**(code **)(*piVar1 + 0x4c))();
    if (cVar2 != '\0') {
      return 1;
    }
  }
  else if (*(char *)(DAT_01279074 + 0x10d) != '\0') {
    return 1;
  }
  return 0;
}



// ===== 007afac0 FUN_007afac0

/* AI guess (low): Obj_UpdateIfAvailable - Virtual availability check then calls update slot */

undefined4 FUN_007afac0(void)

{
  int *piVar1;
  char cVar2;
  uint uVar3;
  undefined4 uVar4;
  int in_ECX;
  
  uVar3 = *(uint *)(in_ECX + 0xf90) & 0xffff;
  piVar1 = (int *)(&DAT_011e8cf0)[uVar3 * 2];
  if ((((&DAT_011e8cf4)[uVar3 * 2] == *(int *)(in_ECX + 0xf90)) && (piVar1 != (int *)0x0)) &&
     (cVar2 = (**(code **)(*piVar1 + 0x80))(), cVar2 != '\0')) {
                    /* WARNING: Could not recover jumptable at 0x007afb20. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar4 = (**(code **)(*piVar1 + 0x50))();
    return uVar4;
  }
  return 1;
}



// ===== 007b0350 FUN_007b0350

/* AI guess (low): Chain_CheckAndGet - nested checks then returns helper result or zero */

undefined4 FUN_007b0350(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = Slots_GetCurrentPtr();
  if (iVar1 != 0) {
    Slots_GetCurrentPtr();
    iVar1 = HandleTable_Lookup();
    if (iVar1 != 0) {
      uVar2 = Class_GetHandleSlotField0x438();
      return uVar2;
    }
  }
  return 0;
}



// ===== 007b0380 FUN_007b0380

/* AI guess (low): Check_ReadyChain - chained readiness checks, returns value */

undefined4 FUN_007b0380(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = Slots_GetCurrentPtr();
  if (iVar1 == 0) {
    return 0;
  }
  Slots_GetCurrentPtr();
  HandleTable_Lookup();
  iVar1 = Slots_GetCurrentPtr();
  if (iVar1 != 0) {
    Slots_GetCurrentPtr();
    iVar1 = HandleTable_Lookup();
    if (iVar1 != 0) {
      iVar1 = Class_GetHandleSlotField0x438();
      if (iVar1 != 0) {
        uVar2 = FUN_00890d70();
        return uVar2;
      }
    }
  }
  return 0;
}



// ===== 007b03e0 FUN_007b03e0

/* AI guess (low): Session_GetLocalFlagIfReady - checks two helpers then returns flag */

undefined4 FUN_007b03e0(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0093f080();
  if (iVar1 != 0) {
    FUN_0093f080();
    iVar1 = HandleTable_Lookup();
    if (iVar1 != 0) {
      uVar2 = Class_GetHandleSlotField0x438();
      return uVar2;
    }
  }
  return 0;
}



// ===== 007b0410 FUN_007b0410

/* AI guess (low): Check_ChainedReady - Chains readiness checks, returns final query result */

undefined4 FUN_007b0410(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0093f080();
  if (iVar1 == 0) {
    return 0;
  }
  FUN_0093f080();
  HandleTable_Lookup();
  iVar1 = FUN_0093f080();
  if (iVar1 != 0) {
    FUN_0093f080();
    iVar1 = HandleTable_Lookup();
    if (iVar1 != 0) {
      iVar1 = Class_GetHandleSlotField0x438();
      if (iVar1 != 0) {
        uVar2 = FUN_00890d70();
        return uVar2;
      }
    }
  }
  return 0;
}



// ===== 007b0570 FUN_007b0570

/* AI guess (low): Unk_Leaf_007b0570 - Small leaf, no callees or strings */

undefined4 FUN_007b0570(void)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  if ((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 0x1c)) {
    return *(undefined4 *)((&DAT_011e8cf0)[uVar1 * 2] + 0x82c);
  }
  return uRam0000082c;
}



// ===== 007b05d0 FUN_007b05d0

/* AI guess (low): Handle_NotifyIfNonzero - resolves handle, notifies when field set */

void FUN_007b05d0(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int in_ECX;
  int iVar3;
  
  uVar1 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  iVar3 = (&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0x1c)) {
    iVar3 = 0;
  }
  if (*(int *)(iVar3 + 0x82c) != 0) {
    if (param_1 < 0) {
      Rand_NextWord();
    }
    uVar2 = Obf_DecodeFieldValue();
    std::bad_alloc::ctor_dtor(uVar2);
  }
  return;
}



// ===== 007b1120 FUN_007b1120

/* AI guess (low): Thunk_007abfb0 - Forwards call to FUN_007abfb0 */

void FUN_007b1120(void)

{
  Tree_IterPrevNode();
  return;
}



// ===== 007b1670 FUN_007b1670

/* AI guess (low): Obj_ResetOrReleaseHandle - Releases handle via vtable or zeroes fields */

void FUN_007b1670(void)

{
  int *piVar1;
  char *in_ECX;
  
  if (*in_ECX == '\0') {
    piVar1 = (int *)Handle_GetValueIfValid();
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x1c))();
      in_ECX[8] = '\0';
      in_ECX[9] = '\0';
      in_ECX[10] = '\0';
      in_ECX[0xb] = '\0';
    }
  }
  else {
    *in_ECX = '\0';
    if (*(int **)(in_ECX + 4) != (int *)0x0) {
      (**(code **)(**(int **)(in_ECX + 4) + 4))();
      in_ECX[4] = '\0';
      in_ECX[5] = '\0';
      in_ECX[6] = '\0';
      in_ECX[7] = '\0';
      return;
    }
  }
  return;
}



// ===== 007b16c0 FUN_007b16c0

/* AI guess (low): Thunk_ForwardInner - Single forwarding call to FUN_007ac950 */

void FUN_007b16c0(void)

{
  Vec3_InitDefaultMax();
  return;
}



// ===== 007b16d0 FUN_007b16d0

/* AI guess (low): Cache_SetPairReleaseOld - Updates pair key, releases old ref */

void FUN_007b16d0(int *param_1)

{
  int iVar1;
  uint uVar2;
  LONG LVar3;
  int in_ECX;
  
  iVar1 = param_1[1];
  if ((*(int *)(in_ECX + 0x280) != *param_1) || (*(int *)(in_ECX + 0x284) != iVar1)) {
    *(int *)(in_ECX + 0x280) = *param_1;
    *(int *)(in_ECX + 0x284) = iVar1;
    uVar2 = *(uint *)(in_ECX + 0x288) & 0xffff;
    if (((&DAT_011e8cf4)[uVar2 * 2] == *(int *)(in_ECX + 0x288)) &&
       (((&DAT_011e8cf0)[uVar2 * 2] != 0 &&
        (LVar3 = InterlockedDecrement((LONG *)((&DAT_011e8cf0)[uVar2 * 2] + 0xc)), LVar3 == 0)))) {
      TestNode::vf07();
    }
    *(undefined4 *)(in_ECX + 0x288) = 0;
  }
  return;
}



// ===== 007b1770 FUN_007b1770

/* AI guess (low): Class_ResetAndDetach - Toggles flag, calls release virtuals, clears fields */

void FUN_007b1770(void)

{
  int *piVar1;
  char *in_ECX;
  
  if (*in_ECX == '\0') {
    piVar1 = (int *)Handle_GetValueIfValid();
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x1c))();
      in_ECX[8] = '\0';
      in_ECX[9] = '\0';
      in_ECX[10] = '\0';
      in_ECX[0xb] = '\0';
    }
  }
  else {
    *in_ECX = '\0';
    if (*(int **)(in_ECX + 4) != (int *)0x0) {
      (**(code **)(**(int **)(in_ECX + 4) + 4))();
      in_ECX[4] = '\0';
      in_ECX[5] = '\0';
      in_ECX[6] = '\0';
      in_ECX[7] = '\0';
      return;
    }
  }
  return;
}



// ===== 007b17c0 FUN_007b17c0

/* AI guess (low): Obj_FatalCheck - Calls fatal helper on failure */

void FUN_007b17c0(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x58) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(*(int *)(in_ECX + 0x58),DAT_011e86d8);
  }
  if (*(int *)(in_ECX + 0x50) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(*(int *)(in_ECX + 0x50),DAT_011e86d8);
  }
  return;
}



// ===== 007b17f0 FUN_007b17f0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Actor_UpdateSmoothedOffset - Damped position offset with power scaling */

void FUN_007b17f0(undefined4 param_1,float *param_2)

{
  float fVar1;
  char cVar2;
  float *pfVar3;
  int in_ECX;
  float10 fVar4;
  float local_c;
  float local_8;
  float local_4;
  
  fVar4 = (float10)Timer_GetRemainingFraction();
  if (fVar4 != (float10)0) {
    return;
  }
  cVar2 = FUN_007adb30();
  if (cVar2 != '\0') {
    return;
  }
  if ((~*(byte *)(in_ECX + 0xb88) & 1) == 0) {
    param_2 = (float *)Singleton_GetList();
  }
  local_c = *param_2;
  local_8 = param_2[1];
  local_4 = param_2[2];
  cVar2 = FUN_008dc7e0(param_1);
  if (cVar2 == '\0') {
    if (0.0 < *(float *)(in_ECX + 0xcd0)) {
      fVar4 = (float10)_CIpow();
      fVar1 = (float)fVar4;
      local_c = fVar1 * local_c;
      local_8 = local_8 * fVar1;
      local_4 = fVar1 * local_4;
    }
  }
  else {
    pfVar3 = (float *)Singleton_GetList();
    local_c = *pfVar3;
    local_8 = pfVar3[1];
    local_4 = pfVar3[2];
  }
  if ((DAT_01277a14 & 1) == 0) {
    DAT_01277a14 = DAT_01277a14 | 1;
    _DAT_01277a08 = 0x38d1b717;
    _DAT_01277a0c = 0x38d1b717;
    _DAT_01277a10 = 0x38d1b717;
  }
  if ((DAT_01277a04 & 1) == 0) {
    DAT_01277a04 = DAT_01277a04 | 1;
    DAT_012779f8 = 0;
    DAT_012779fc = 0;
    DAT_01277a00 = 0;
  }
  cVar2 = Vec3_NearEqual(&DAT_012779f8,&DAT_01277a08);
  if (cVar2 == '\0') {
    *(uint *)(in_ECX + 0x9ac) = *(uint *)(in_ECX + 0x9ac) | 1;
    *(undefined8 *)(in_ECX + 0x9b0) = *(undefined8 *)(DAT_0126deec + 0x30);
  }
  *(undefined4 *)(in_ECX + 0xc50) = *(undefined4 *)(in_ECX + 0xcc0);
  *(undefined4 *)(in_ECX + 0xc54) = *(undefined4 *)(in_ECX + 0xcc4);
  *(undefined4 *)(in_ECX + 0xc58) = *(undefined4 *)(in_ECX + 0xcc8);
  *(float *)(in_ECX + 0xcc0) = local_c;
  *(float *)(in_ECX + 0xcc4) = local_8;
  *(float *)(in_ECX + 0xcc8) = local_4;
  return;
}



// ===== 007b1a30 FUN_007b1a30

/* AI guess (low): Ctrl_ComputeAimParams - computes five aim outputs from state and timers, partial
    */

void FUN_007b1a30(float *param_1,float *param_2,float *param_3,float *param_4,float *param_5)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  undefined1 uVar4;
  char cVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  int in_ECX;
  int iVar10;
  bool bVar11;
  float10 fVar12;
  float fVar13;
  float fVar14;
  undefined4 uVar15;
  char local_11;
  int local_10;
  int local_8;
  
  uVar6 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  iVar8 = (&DAT_011e8cf0)[uVar6 * 2];
  if ((&DAT_011e8cf4)[uVar6 * 2] == *(int *)(in_ECX + 0x1c)) {
    iVar10 = iVar8;
  }
  else {
    iVar10 = 0;
  }
  *param_5 = -0.0 - *(float *)(in_ECX + 0xcc8);
  *param_4 = *(float *)(in_ECX + 0xcc0);
  bVar1 = *(float *)(in_ECX + 0xcc8) != 0.0;
  bVar2 = *(float *)(in_ECX + 0xcc8) <= 0.0;
  bVar3 = 0.05 < *(float *)(in_ECX + 0x984);
  iVar7 = FUN_007d5ff0(4);
  bVar11 = iVar7 != 0;
  local_11 = FUN_007d8ca0(0x13);
  uVar4 = FUN_007d8d20(0x13);
  local_8._1_3_ = (uint3)((uint)iVar8 >> 8);
  local_8 = CONCAT31(local_8._1_3_,uVar4);
  local_10 = 0;
  if (local_11 != '\0') {
    local_10 = FUN_007d5e70(0x13);
  }
  cVar5 = FUN_009403a0();
  if (cVar5 != '\0') {
    local_11 = '\0';
    local_8 = (uint)local_8._1_3_ << 8;
  }
  if (*(char *)(in_ECX + 0xcfc) == '\0') {
    if (bVar11 && bVar3) {
      iVar8 = FUN_007d5ff0(4);
      *param_1 = *(float *)(iVar8 + 0x11c);
      *param_3 = *(float *)(iVar8 + 0x118);
      *param_2 = *(float *)(iVar8 + 0x114);
      cVar5 = Table_IsEntryActive();
      if (cVar5 != '\0') {
        *param_4 = *(float *)(iVar8 + 0x124) * *param_4;
        fVar13 = *param_5;
        if (bVar2 && bVar1) {
          fVar14 = *(float *)(iVar8 + 0x128);
        }
        else {
          fVar14 = *(float *)(iVar8 + 0x120);
        }
        goto LAB_007b2382;
      }
      if (bVar2 && bVar1) {
        *param_4 = *param_4 * *(float *)(iVar8 + 0x128);
        fVar14 = *param_5;
        fVar13 = *(float *)(iVar8 + 0x128);
        goto LAB_007b2382;
      }
      *param_4 = *(float *)(iVar8 + 0x120) * *param_4;
// ===== 007b3200 FUN_007b3200

/* AI guess (low): Unk_UpdateTimedState - state machine with timer accumulation, structural only */

void FUN_007b3200(float param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int in_ECX;
  undefined4 uVar4;
  float local_8;
  undefined1 auStack_4 [4];
  
  if (*(char *)(in_ECX + 0xcf3) != '\0') {
    if (*(char *)(in_ECX + 0xcf4) == '\0') {
      if (*(char *)(in_ECX + 0xcf2) == '\0') goto LAB_007b323f;
      uVar4 = 0;
    }
    else {
      cVar1 = Obj_IsIdleFlag();
      if ((cVar1 != '\0') || (*(char *)(in_ECX + 0xcf2) != '\0')) goto LAB_007b323f;
      uVar4 = 1;
    }
    Camera_ApplyModeState(uVar4);
  }
LAB_007b323f:
  if ((*(char *)(in_ECX + 0xcfc) == '\0') || (*(char *)(in_ECX + 0xcf0) != '\0')) {
    Camera_ApplyModeState(0);
  }
  if (*(char *)(in_ECX + 0xcf2) != '\0') {
    local_8 = 0.9;
    piVar2 = (int *)Table_GetEntryIfValidB();
    if (piVar2 != (int *)0x0) {
      cVar1 = (**(code **)(*piVar2 + 0x80))();
      if (cVar1 != '\0') {
        iVar3 = Handle_ResolveSlotE();
        if (iVar3 != 0) {
          FUN_00797940(0,auStack_4,&local_8);
        }
      }
    }
    cVar1 = FUN_007af7c0();
    if (cVar1 == '\0') {
      if (local_8 * local_8 <=
          *(float *)(in_ECX + 0xcc0) * *(float *)(in_ECX + 0xcc0) +
          *(float *)(in_ECX + 0xcc8) * *(float *)(in_ECX + 0xcc8)) {
        *(float *)(in_ECX + 0xcf8) = *(float *)(in_ECX + 0xcf8) + param_1;
      }
      iVar3 = HandleTable_ResolveE();
      if (*(float *)(iVar3 + 0x518) <= *(float *)(in_ECX + 0xcf8)) {
        Camera_ApplyModeState(0);
        *(undefined4 *)(in_ECX + 0xd08) = 0x3f000000;
        *(undefined4 *)(in_ECX + 0xd0c) = 0;
      }
    }
  }
  return;
}



// ===== 007b3380 FUN_007b3380

/* AI guess (low): Camera_ApplyOffsetFromAnchor - Adjusts offset from anchor when flag bit set */

void FUN_007b3380(void)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int in_ECX;
  float local_7c;
  float local_78;
  float local_74;
  undefined1 local_70 [24];
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  undefined1 local_40 [60];
  
  uVar2 = *(uint *)(in_ECX + 0xe78) & 0xffff;
  piVar1 = (int *)(&DAT_011e8cf0)[uVar2 * 2];
  if ((((&DAT_011e8cf4)[uVar2 * 2] == *(int *)(in_ECX + 0xe78)) && (piVar1 != (int *)0x0)) &&
     ((piVar1[0x21] & 0x400U) != 0)) {
    Entity_GetPositionWithOffset(&local_7c);
    local_4c = local_7c;
    local_48 = local_78;
    local_44 = local_74;
    Mat3_SetFromEulerAngles(in_ECX + 0x3b8);
    iVar3 = Slots_GetCurrentPtr();
    if ((iVar3 != 0) && (iVar3 = HandleTable_Lookup(), iVar3 != 0)) {
      FUN_0093f190(iVar3);
      iVar3 = Handle_ResolveSlotD();
      if (iVar3 != 0) {
        uVar4 = Mat4_MultiplyByLookup(local_40);
        Mat3x4_CopyFrom(uVar4);
        local_4c = local_4c - local_58;
        local_48 = local_48 - local_54;
        local_44 = local_44 - local_50;
      }
    }
    Obj_SetMatrix3x4FromArray(local_70);
    (**(code **)(*piVar1 + 0x5c))(0xffffffff);
  }
  return;
}



// ===== 007b3c20 FUN_007b3c20

/* AI guess (low): Holder_DestroyAndFree - calls 007b0e80 then frees member */

void FUN_007b3c20(void)

{
  int in_ECX;
  
  List_ClearHeadAndFreeB();
                    /* WARNING: Subroutine does not return */
  Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// ===== 007b3d60 FUN_007b3d60

/* AI guess (low): Index_ComputeAfterInit - initializes then computes index offset */

int FUN_007b3d60(int param_1,int param_2,undefined4 param_3)

{
  FUN_007ac620(param_1,param_2,param_3);
  return param_2 * 0x10 + param_1;
}



// ===== 007b3da0 FUN_007b3da0

/* AI guess (low): Vec_AssignCount - clears vector and resizes to count */

void FUN_007b3da0(undefined4 *param_1,uint param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int *in_ECX;
  int iVar3;
  
  iVar3 = 0;
  *in_ECX = 0;
  in_ECX[1] = 0;
  if (param_2 != 0) {
    if ((int)param_2 < 1) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(0,DAT_011e86d8);
    }
    in_ECX[1] = param_2;
    iVar1 = std::bad_alloc::ctor_dtor
                      (-(uint)((int)((ulonglong)param_2 * 0xc >> 0x20) != 0) |
                       (uint)((ulonglong)param_2 * 0xc),&DAT_011e86e0);
    *in_ECX = iVar1;
  }
  if (0 < in_ECX[1]) {
    iVar1 = 0;
    do {
      puVar2 = (undefined4 *)(*in_ECX + iVar1);
      *puVar2 = *param_1;
      iVar3 = iVar3 + 1;
      iVar1 = iVar1 + 0xc;
      puVar2[1] = param_1[1];
      puVar2[2] = param_1[2];
    } while (iVar3 < in_ECX[1]);
  }
  return;
}



// ===== 007b3ec0 FUN_007b3ec0

/* AI guess (low): Wrap_ForwardToUpdate - forwards to update helper */

void FUN_007b3ec0(void)

{
  Tree_IterPrevNode();
  return;
}



// ===== 007b3f00 FUN_007b3f00

/* AI guess (low): Wrap_ResetControllerState - thin wrapper around controller reset */

void FUN_007b3f00(void)

{
  TreeIter_Increment_2();
  return;
}



// ===== 007b4910 FUN_007b4910

/* AI guess (low): Anim_UpdateWithPow - Updates animation values using pow */

void FUN_007b4910(float param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  uint uVar4;
  float10 fVar5;
  float fVar6;
  float fVar7;
  
  iVar2 = Handle_ResolveChecked();
  uVar4 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  iVar3 = (&DAT_011e8cf0)[uVar4 * 2];
  if ((&DAT_011e8cf4)[uVar4 * 2] != *(int *)(in_ECX + 0x1c)) {
    iVar3 = 0;
  }
  *(undefined4 *)(in_ECX + 0xd24) = 0x3f800000;
  if (iVar2 != 0) {
    fVar6 = *(float *)(iVar2 + 0xfc);
    *(float *)(in_ECX + 0xd24) = fVar6;
    if (0.0 <= fVar6) {
      if (1.0 < fVar6) {
        fVar6 = 1.0;
      }
    }
    else {
      fVar6 = 0.0;
    }
    *(float *)(in_ECX + 0xd24) = fVar6;
  }
  if (*(int *)(iVar3 + 0x5d8) == 0) {
    fVar5 = (float10)_CIpow();
    fVar5 = (float10)1 - (float10)(float)fVar5;
  }
  else {
    fVar5 = (float10)(**(code **)(**(int **)(iVar3 + 0x5d8) + 0x2c))
                               (*(undefined4 *)(in_ECX + 0xd24));
  }
  fVar7 = 0.0;
  *(float *)(in_ECX + 0xd28) = (float)fVar5;
  fVar6 = *(float *)(in_ECX + 0xd28);
  if (0.0 <= fVar6) {
    fVar7 = 1.0;
    if (fVar6 <= 1.0) goto LAB_007b49ff;
  }
  fVar6 = fVar7;
LAB_007b49ff:
  *(float *)(in_ECX + 0xd28) = fVar6;
  cVar1 = Table_IsEntryActive();
  if (cVar1 == '\0') {
    *(undefined4 *)(in_ECX + 0xd28) = 0x3f800000;
  }
  iVar3 = Handle_ResolveChecked();
  if ((iVar3 == 0) || (fVar6 = 0.3, *(float *)(iVar3 + 0xfc) <= 0.3)) {
    fVar6 = *(float *)(in_ECX + 0xdf0) - param_1;
  }
  *(float *)(in_ECX + 0xdf0) = fVar6;
  return;
}



// ===== 007b50d0 FUN_007b50d0

/* AI guess (low): Net_StoreStateRecord - stores value into record buffer */

void FUN_007b50d0(undefined4 *param_1)

{
  undefined4 uVar1;
  void *pvVar2;
  int in_ECX;
  int iVar3;
  int iVar4;
  
  *(undefined4 *)(in_ECX + 0xdac) = 0;
  if (*(int *)(in_ECX + 0xd94) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0xd90),DAT_011e86d8);
  }
  if (*(int *)(in_ECX + 0xd94) == 500) {
LAB_007b51c1:
    *(undefined4 *)(in_ECX + 0xd98) = *param_1;
    uVar1 = *param_1;
    *(undefined1 *)(in_ECX + 0xdb0) = 1;
    *(undefined4 *)(in_ECX + 0xda8) = uVar1;
    return;
  }
  pvVar2 = (void *)std::bad_alloc::ctor_dtor(14000,&DAT_011e86e0);
  if (pvVar2 == (void *)0x0) {
    pvVar2 = (void *)0x0;
  }
  else {
    _vector_constructor_iterator_(pvVar2,0x1c,500,FUN_007b16c0);
  }
  if (*(int *)(in_ECX + 0xd90) == 0) {
    *(void **)(in_ECX + 0xd90) = pvVar2;
    *(undefined4 *)(in_ECX + 0xd94) = 500;
    goto LAB_007b51c1;
  }
  iVar3 = *(int *)(in_ECX + 0xd94);
  if (iVar3 < 0x1f5) {
    if (iVar3 == 0) goto LAB_007b519c;
  }
  else {
    iVar3 = 500;
  }
  iVar4 = iVar3 * 0x1c;
  do {
    iVar4 = iVar4 + -0x1c;
    iVar3 = iVar3 + -1;
    FUN_007aca10(*(int *)(in_ECX + 0xd90) + iVar4);
  } while (iVar3 != 0);
LAB_007b519c:
                    /* WARNING: Subroutine does not return */
  Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0xd90),DAT_011e86d8);
}



// ===== 007b51f0 FUN_007b51f0

/* AI guess (low): Buffer_AllocZeroCount - allocates buffer and zeroes count field */

void FUN_007b51f0(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// ===== 007b5210 FUN_007b5210

/* AI guess (low): Obj_FreeOwnedAndRelease - calls cleanup then frees owned pointer */

void FUN_007b5210(void)

{
  int in_ECX;
  
  List_ClearHeadAndFreeB();
                    /* WARNING: Subroutine does not return */
  Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// ===== 007b5230 FUN_007b5230

/* AI guess (low): Class_CopyIterators - Copies two iterator fields from list */

void FUN_007b5230(int *param_1)

{
  int in_ECX;
  
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = in_ECX;
  param_1[1] = **(int **)(in_ECX + 4);
  param_1[2] = *(int *)(in_ECX + 4);
  return;
}



// ===== 007b5270 FUN_007b5270

/* AI guess (low): Ctor_InitHeadAndCount_007b5270 - allocates head node and zeroes count */

void FUN_007b5270(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// ===== 007b5290 FUN_007b5290

/* AI guess (low): Obj_DestroyAndFreeMember - Calls helper then noreturn free of member */

void FUN_007b5290(void)

{
  int in_ECX;
  
  List_ClearAndFreeHead();
                    /* WARNING: Subroutine does not return */
  Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// ===== 007b5330 FUN_007b5330

/* AI guess (low): Unk_ResetTwiceAndClear - Calls 007B3DA0 twice, clears field at +0x10 */

void FUN_007b5330(undefined4 param_1,undefined1 param_2)

{
  int in_ECX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e574b8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_007b3da0(&param_2,param_1);
  local_4 = 0;
  FUN_007b3da0(&param_2,param_1);
  *(undefined4 *)(in_ECX + 0x10) = 0;
  ExceptionList = local_c;
  return;
}



// ===== 007b53a0 FUN_007b53a0

/* AI guess (low): Class_InitAlloc_007b53a0 - Allocation constructor, no other clues */

void FUN_007b53a0(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// ===== 007b5420 FUN_007b5420

/* AI guess (low): Wrap_CallAbfb0 - single call wrapper, no other logic */

void FUN_007b5420(void)

{
  Tree_IterPrevNode();
  return;
}



// ===== 007b5430 FUN_007b5430

/* AI guess (low): Thunk_007ac000 - tail-calls FUN_007ac000 only */

void FUN_007b5430(void)

{
  TreeIter_Increment_2();
  return;
}



// ===== 007b5630 FUN_007b5630

/* AI guess (low): Obj_InitStateAndDefaults - Initializes state and default values */

void FUN_007b5630(void)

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



// ===== 007b5660 FUN_007b5660

/* AI guess (low): Wrap_Unk_007aa740 - Forwards three args to unnamed routine */

void FUN_007b5660(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_007aa740(param_1,param_2,param_3);
  return;
}



// ===== 007bbf50 FUN_007bbf50

/* AI guess (low): Wrap_ApplyPlayerState - wraps state value then calls apply helper */

void FUN_007bbf50(undefined4 *param_1)

{
  undefined8 local_10;
  undefined4 local_8;
  
  local_8 = *param_1;
  local_10 = *(undefined8 *)(DAT_0126deec + 0x30);
  Vec16_PushBack(&local_10);
  return;
}



// ===== 007bc000 FUN_007bc000

/* AI guess (low): Obj_ReleaseAndDestroy - Releases object and destroys members */

void FUN_007bc000(void)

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



// ===== 007be800 FUN_007be800

/* AI guess (low): Shutdown_ReleaseObj1957A18 - releases global object via vtable */

void FUN_007be800(void)

{
  if (DAT_01957a18 != (undefined4 *)0x0) {
    (**(code **)*DAT_01957a18)(1);
  }
  DAT_01957a18 = (undefined4 *)0x0;
  return;
}



// ===== 007beea0 FUN_007beea0

/* AI guess (low): Table_GetCachedValueByKey - table lookup with cache checks and helpers */

int FUN_007beea0(void)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  int local_10;
  int local_c;
  int local_8;
  int local_4;
  
  uVar2 = *(uint *)(in_ECX + 0x210) & 0xffff;
  local_8 = (&DAT_011e8cf0)[uVar2 * 2];
  local_4 = (&DAT_011e8cf4)[uVar2 * 2];
  if ((local_4 == *(int *)(in_ECX + 0x210)) && (local_8 != 0)) {
    return local_8;
  }
  cVar1 = FUN_004b51e0();
  if ((cVar1 != '\0') && (DAT_012790c4 != 0)) {
    iVar3 = Lookup_GetHandleValue();
    local_10 = *(int *)(iVar3 + 0x90);
    local_c = *(int *)(iVar3 + 0x94);
    if ((DAT_0127905c != (int *)0x0) &&
       ((iVar3 = (**(code **)(*DAT_0127905c + 0x100))(), iVar3 != 0 &&
        (cVar1 = Tree_IsAncestorOf(DAT_01959e18), cVar1 != '\0')))) {
      cVar1 = Pair_CompareNotEqual((int *)(iVar3 + 0x1b8));
      if (cVar1 != '\0') {
        local_10 = *(int *)(iVar3 + 0x1b8);
        local_c = *(int *)(iVar3 + 0x1bc);
      }
    }
    if ((DAT_01277b08 != local_10) || (DAT_01277b0c != local_c)) {
      FUN_0049ce70(&local_10,0);
    }
  }
  return 0;
}



// ===== 007befd0 FUN_007befd0

/* AI guess (low): Net_SendPlayerInfoPacket - builds bitstream and sends per-player record */

void FUN_007befd0(int *param_1,int param_2)

{
  bool bVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  undefined1 auStack_182 [2];
  undefined1 local_180 [220];
  undefined1 auStack_a4 [32];
  undefined1 auStack_84 [104];
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00e57b3b;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  piVar3 = (int *)FUN_007beea0(DAT_01106d90 ^ (uint)(auStack_182 + -0xe));
  if ((*(int *)(param_2 + 0x1c) == 0) || (*(int *)(param_2 + 0x1c) == 0xe)) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  if ((piVar3 != (int *)0x0) && (bVar1)) {
    iVar4 = Pool_AllocNextSlot0x38(param_2);
    if (iVar4 != 0) {
      cVar2 = Mat4_TransformAndClip(param_1,2);
      if (cVar2 != '\0') {
        Obj_InitDefaultTransform();
        local_14 = 0;
        (**(code **)(*param_1 + 0x18))(local_180);
        Pool_AllocAndCopy16(param_1,0x39,auStack_a4);
        Pool_AllocSlotAndCopy(param_1,0x3a,auStack_84);
        Obj_InitOnce(param_1);
        (**(code **)(*piVar3 + 0x48))(param_1,iVar4);
        local_14 = 0xffffffff;
        Obj_ReleaseChildAndDestroy();
      }
    }
  }
  ExceptionList = local_1c;
  return;
}



// ===== 007bfce0 FUN_007bfce0

/* AI guess (low): State_GetKind - Returns 1 or 2 by state */

undefined4 FUN_007bfce0(int param_1)

{
  undefined4 uVar1;
  int in_ECX;
  float fVar2;
  
  fVar2 = (float)param_1;
  if ((*(float *)(in_ECX + 8) <= fVar2) && (fVar2 <= *(float *)(in_ECX + 0xc))) {
    return 1;
  }
  if ((*(float *)(in_ECX + 0x14) <= fVar2) && (fVar2 <= *(float *)(in_ECX + 0x18))) {
    return 2;
  }
  if ((*(float *)(in_ECX + 0x20) <= fVar2) && (fVar2 <= *(float *)(in_ECX + 0x24))) {
    return 3;
  }
  if ((fVar2 < *(float *)(in_ECX + 0x2c)) || (uVar1 = 4, *(float *)(in_ECX + 0x30) < fVar2)) {
    uVar1 = 5;
  }
  return uVar1;
}



// ===== 007c0410 FUN_007c0410

/* AI guess (low): Obj_ShutdownAndFree - Calls shutdown helpers then frees */

void FUN_007c0410(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x178) != 0) {
    ReleaseRefArrayRange(*(int *)(in_ECX + 0x178),*(undefined4 *)(in_ECX + 0x17c),in_ECX + 0x174);
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x178),DAT_011e86d8);
  }
  *(undefined4 *)(in_ECX + 0x178) = 0;
  *(undefined4 *)(in_ECX + 0x17c) = 0;
  *(undefined4 *)(in_ECX + 0x180) = 0;
  NoOp_EmptyFunction();
  return;
}



// ===== 007c04d0 FUN_007c04d0

/* AI guess (low): Obj_ResetAndReinit - zeroes field then calls reinit helper */

void FUN_007c04d0(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x10) = 0;
  DAT_01957a1c = 0;
  FUN_007c0410();
  return;
}



// ===== 007c1330 FUN_007c1330

/* AI guess (low): Unk_ResetPointers - Calls two reset helpers */

void FUN_007c1330(void)

{
  float fVar1;
  float fVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  int in_ECX;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  uVar3 = *(uint *)(in_ECX + 0x80) & 0xffff;
  iVar4 = (&DAT_011e8cf0)[uVar3 * 2];
  if ((&DAT_011e8cf4)[uVar3 * 2] != *(int *)(in_ECX + 0x80)) {
    iVar4 = 0;
  }
  *(undefined4 *)(in_ECX + 0x10) = 0x3dcccccd;
  *(undefined4 *)(in_ECX + 0xc) = 0x420c0000;
  *(undefined4 *)(in_ECX + 0x2c) = 0;
  if (iVar4 == 0) {
    *(undefined4 *)(in_ECX + 0x20) = 0;
    *(undefined4 *)(in_ECX + 0x24) = 0x3fc00000;
    *(undefined4 *)(in_ECX + 0x28) = 0xc0a00000;
    *(undefined4 *)(in_ECX + 0x14) = 0;
    *(undefined4 *)(in_ECX + 0x18) = 0x3eb33333;
    *(undefined4 *)(in_ECX + 0x1c) = 0;
  }
  else {
    *(undefined4 *)(in_ECX + 0x20) = *(undefined4 *)(iVar4 + 0xb4);
    *(undefined4 *)(in_ECX + 0x24) = *(undefined4 *)(iVar4 + 0xb8);
    *(undefined4 *)(in_ECX + 0x28) = *(undefined4 *)(iVar4 + 0xbc);
    Mat3_ToEulerAngles(iVar4 + 0x90);
    *(undefined4 *)(in_ECX + 0x14) = local_c;
    *(undefined4 *)(in_ECX + 0x18) = local_8;
    *(undefined4 *)(in_ECX + 0x1c) = local_4;
    *(float *)(in_ECX + 0x24) = *(float *)(in_ECX + 0x24) + 2.0;
    fVar1 = *(float *)(iVar4 + 0xac);
    fVar2 = *(float *)(iVar4 + 0xb0);
    *(float *)(in_ECX + 0x20) = *(float *)(in_ECX + 0x20) + *(float *)(iVar4 + 0xa8) * -1.0;
    *(float *)(in_ECX + 0x24) = fVar1 * -1.0 + *(float *)(in_ECX + 0x24);
    *(float *)(in_ECX + 0x28) = *(float *)(in_ECX + 0x28) + fVar2 * -1.0;
  }
  puVar5 = (undefined4 *)(in_ECX + 0x14);
  if (*(char *)(in_ECX + 0x88) == '\0') {
    *(undefined4 *)(in_ECX + 0x40) = 0;
    *(undefined4 *)(in_ECX + 0x44) = 0x3fc00000;
    *(undefined4 *)(in_ECX + 0x48) = 0xc0a00000;
    *(undefined4 *)(in_ECX + 0x34) = 0;
    *(undefined4 *)(in_ECX + 0x38) = 0x3eb33333;
    *(undefined4 *)(in_ECX + 0x3c) = 0;
  }
  else {
    *(undefined4 *)(in_ECX + 0x40) = *(undefined4 *)(in_ECX + 0x20);
    *(undefined4 *)(in_ECX + 0x44) = *(undefined4 *)(in_ECX + 0x24);
    *(undefined4 *)(in_ECX + 0x48) = *(undefined4 *)(in_ECX + 0x28);
    *(undefined4 *)(in_ECX + 0x34) = *puVar5;
    *(undefined4 *)(in_ECX + 0x38) = *(undefined4 *)(in_ECX + 0x18);
    *(undefined4 *)(in_ECX + 0x3c) = *(undefined4 *)(in_ECX + 0x1c);
    *(undefined4 *)(in_ECX + 0x20) = 0;
    *(undefined4 *)(in_ECX + 0x24) = 0x3fc00000;
    *(undefined4 *)(in_ECX + 0x28) = 0xc0a00000;
    *puVar5 = 0;
    *(undefined4 *)(in_ECX + 0x18) = 0x3eb33333;
    *(undefined4 *)(in_ECX + 0x1c) = 0;
  }
  *(undefined4 *)(in_ECX + 0x74) = *(undefined4 *)(in_ECX + 0x20);
  *(undefined4 *)(in_ECX + 0x78) = *(undefined4 *)(in_ECX + 0x24);
  *(undefined4 *)(in_ECX + 0x7c) = *(undefined4 *)(in_ECX + 0x28);
  Mat3_SetFromEulerAngles(puVar5);
  return;
}



// ===== 007c27e0 FUN_007c27e0

/* AI guess (low): Class_SetFromHandleLookup_B - handle lookup, stores value, forwards call */

void FUN_007c27e0(int param_1)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  
  uVar1 = *(uint *)(param_1 + 0x60) & 0xffff;
  iVar2 = (&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(param_1 + 0x60)) {
    iVar2 = 0;
  }
  if (iVar2 == 0) {
    *(undefined4 *)(in_ECX + 0x80) = 0;
    FUN_007c1330();
    return;
  }
  *(undefined4 *)(in_ECX + 0x80) = *(undefined4 *)(iVar2 + 4);
  FUN_007c1330();
  return;
}



// ===== 007c2e70 FUN_007c2e70

/* AI guess (low): Table_GetFloatByIndex - indexed float lookup with stride 0x50 */

float10 FUN_007c2e70(int param_1,int param_2)

{
  int in_ECX;
  int aiStack_14 [5];
  
  aiStack_14[1] = 0;
  aiStack_14[2] = 1;
  aiStack_14[3] = 3;
  aiStack_14[4] = 6;
  if (param_1 <= param_2) {
    param_2 = 0;
  }
  return (float10)*(float *)((aiStack_14[param_1] + param_2) * 0x50 + 0x44 + *(int *)(in_ECX + 0x10)
                            );
}



// ===== 007c2ee0 FUN_007c2ee0

/* AI guess (low): Unk_VcallCheck_007c2ee0 - Vtable predicate then helper call */

void FUN_007c2ee0(void)

{
  char cVar1;
  int iVar2;
  int *in_ECX;
  
  cVar1 = (**(code **)(*in_ECX + 0x4c))();
  if ((cVar1 != '\0') && (*(uint *)(DAT_01279fd8 + 0x1c) < 4)) {
    iVar2 = std::bad_alloc::ctor_dtor(0xc78,&DAT_01942e4c);
    if (iVar2 != 0) {
      iVar2 = Init_ResetObfuscatedFields(in_ECX);
      in_ECX[0x153] = iVar2;
      return;
    }
    in_ECX[0x153] = 0;
  }
  return;
}



// ===== 007c3110 FUN_007c3110

/* AI guess (low): Class_GetStateOrDefault - returns state from subobject or default two */

undefined4 FUN_007c3110(void)

{
  undefined4 uVar1;
  int iVar2;
  int in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e57fc8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  AK::SoundEngine::RenderAudio_dup(DAT_01106d90 ^ (uint)(auStack_e + -6));
  uStack_4 = 0;
  if (DAT_0193e588 == 7) {
    iVar2 = Thunk_Forward0065a6a0(in_ECX + 0xb0);
    if (iVar2 != 0) {
      uVar1 = *(undefined4 *)(iVar2 + 0xe0);
      uStack_4 = 0xffffffff;
      Network_CheckLockHoldTime();
      ExceptionList = local_c;
      return uVar1;
    }
  }
  uStack_4 = 0xffffffff;
  Network_CheckLockHoldTime();
  ExceptionList = local_c;
  return 2;
}



// ===== 007c3200 FUN_007c3200

/* AI guess (low): Slot_IsActiveType1 - looks up slot below four, checks type field equals one */

undefined4 FUN_007c3200(void)

{
  int iVar1;
  int in_ECX;
  uint local_4;
  
  local_4 = *(uint *)(in_ECX + 0x100);
  if (local_4 < 4) {
    iVar1 = Cache_GetOrCreateEntry(&local_4);
    if ((iVar1 != 0) && (*(int *)(iVar1 + 0xb4) == 1)) {
      return 1;
    }
  }
  return 0;
}



// ===== 007c3f10 FUN_007c3f10

/* AI guess (low): Unk_ConstructPairs - Builds local temporaries then calls helper; body truncated
    */

void FUN_007c3f10(undefined4 *param_1,undefined4 *param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  int in_ECX;
  int *piVar3;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined1 local_40 [36];
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  Wrap_004f11a0(param_1,param_2,param_3);
  Mat3_SetFromEulerAngles(param_2);
  local_70 = *param_1;
  uVar2 = *(uint *)(in_ECX + 0x2e4) & 0xffff;
  iVar1 = (&DAT_011e8cf0)[uVar2 * 2];
  local_6c = param_1[1];
  local_68 = param_1[2];
  if (((&DAT_011e8cf4)[uVar2 * 2] == *(int *)(in_ECX + 0x2e4)) && (iVar1 != 0)) {
    *(undefined4 *)(iVar1 + 0x7c) = *param_2;
    *(undefined4 *)(iVar1 + 0x80) = param_2[1];
    *(undefined4 *)(iVar1 + 0x84) = param_2[2];
    *(undefined4 *)(iVar1 + 0x90) = *param_2;
    *(undefined4 *)(iVar1 + 0x94) = param_2[1];
    *(undefined4 *)(iVar1 + 0x98) = param_2[2];
    *(undefined4 *)(iVar1 + 0x9c) = 0;
    *(undefined4 *)(iVar1 + 0xa0) = 0;
  }
  local_64 = 0x3fddb3d7;
  local_1c = local_70;
  local_18 = local_6c;
  local_14 = local_68;
  Matrix3x3_ToQuaternion(local_40);
  local_50 = 0x3f800000;
  local_4c = 0x3f800000;
  local_48 = 0x3f800000;
  uVar2 = *(uint *)(DAT_012790c4 + 0x9c) & 0xffff;
  piVar3 = (int *)(&DAT_011e8cf0)[uVar2 * 2];
  if ((&DAT_011e8cf4)[uVar2 * 2] != *(int *)(DAT_012790c4 + 0x9c)) {
    piVar3 = (int *)0x0;
  }
  (**(code **)(*piVar3 + 0xa4))(&local_70,&local_70);
  return;
}



// ===== 007c40a0 FUN_007c40a0

/* AI guess (low): Audio_IsTransitionReady - checks audio state flags */

undefined1 FUN_007c40a0(void)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  bool bVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined1 uVar9;
  undefined1 auStackY_9c [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e58078;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar6 = FUN_007c3110(DAT_01106d90 ^ (uint)(auStackY_9c + 0x84));
  iVar7 = FUN_007c3110();
  bVar4 = false;
  bVar3 = false;
  AK::SoundEngine::RenderAudio_dup();
  uStack_4 = 0;
  if ((DAT_0193e588 == 7) &&
     ((cVar5 = Query_IsListEmpty(), cVar5 != '\0' || (cVar5 = FUN_00682d10(), cVar5 != '\0')))) {
    iVar8 = FUN_00641a80();
    iVar1 = *(int *)(iVar8 + 0xbc);
    bVar3 = false;
    while (iVar1 != iVar8 + 0xc4) {
      iVar2 = *(int *)(*(int *)(iVar1 + 0xb8) + 0xe0);
      iVar1 = *(int *)(iVar1 + 0xbc);
      if (iVar2 == 0) {
        bVar4 = true;
      }
      else if (iVar2 == 1) {
        bVar3 = true;
      }
    }
  }
  if (((iVar6 == 0) && (bVar3)) || ((iVar7 == 1 && (bVar4)))) {
    uVar9 = 1;
  }
  else {
    uVar9 = 0;
  }
  uStack_4 = 0xffffffff;
  Network_CheckLockHoldTime();
  ExceptionList = local_c;
  return uVar9;
}



// ===== 007c41a0 FUN_007c41a0

/* AI guess (low): Check_TeamStateFlags - Scans state list and combines flags into boolean result */

undefined1 FUN_007c41a0(void)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined1 uVar8;
  undefined1 auStackY_9c [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e580a8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar5 = FUN_007c3110(DAT_01106d90 ^ (uint)(auStackY_9c + 0x84));
  iVar6 = FUN_007c3110();
  bVar4 = false;
  bVar3 = false;
  AK::SoundEngine::RenderAudio_dup();
  uStack_4 = 0;
  if (DAT_019401c8 == 7) {
    iVar7 = FUN_00641a80();
    iVar1 = *(int *)(iVar7 + 0xbc);
    bVar3 = false;
    while (iVar1 != iVar7 + 0xc4) {
      iVar2 = *(int *)(*(int *)(iVar1 + 0xb8) + 0xe0);
      iVar1 = *(int *)(iVar1 + 0xbc);
      if (iVar2 == 0) {
        bVar4 = true;
      }
      else if (iVar2 == 1) {
        bVar3 = true;
      }
    }
  }
  if (((iVar5 == 0) && (bVar3)) || ((iVar6 == 1 && (bVar4)))) {
    uVar8 = 1;
  }
  else {
    uVar8 = 0;
  }
  uStack_4 = 0xffffffff;
  Network_CheckLockHoldTime();
  ExceptionList = local_c;
  return uVar8;
}



// ===== 007c4640 FUN_007c4640

/* AI guess (low): Handle_GetEntityFlagD1 - Handle lookup returning flag byte at offset 0xD1 */

uint FUN_007c4640(void)

{
  int iVar1;
  uint uVar2;
  int in_ECX;
  
  uVar2 = *(uint *)(in_ECX + 0x2e4) & 0xffff;
  iVar1 = (&DAT_011e8cf0)[uVar2 * 2];
  uVar2 = (&DAT_011e8cf4)[uVar2 * 2];
  if ((uVar2 == *(uint *)(in_ECX + 0x2e4)) && (uVar2 = 0, iVar1 != 0)) {
    return CONCAT31((int3)((uint)iVar1 >> 8),*(undefined1 *)(iVar1 + 0xd1));
  }
  return uVar2 & 0xffffff00;
}



// ===== 007c4cf0 FUN_007c4cf0

/* AI guess (low): Unk_QueryFlagAndOut - returns flag and fills output bytes, purpose unclear */

undefined1 FUN_007c4cf0(undefined1 *param_1,undefined1 *param_2,undefined1 *param_3)

{
  undefined1 uVar1;
  char cVar2;
  int iVar3;
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x67c) == '\0') {
    return *(undefined1 *)(in_ECX + 0x67c);
  }
  if ((param_1 == (undefined1 *)0x0) || (param_2 == (undefined1 *)0x0)) {
    return *(undefined1 *)(in_ECX + 0x67c);
  }
  if (param_3 != (undefined1 *)0x0) {
    iVar3 = IdTable_LookupValue();
    if (iVar3 != 0) {
      Handle_ResolveSelfPtr80();
      uVar1 = FUN_0090e060();
      *param_1 = uVar1;
      uVar1 = FUN_0090e1f0();
      *param_3 = uVar1;
      cVar2 = FUN_0090e0e0();
      if (cVar2 == '\0') {
        cVar2 = FUN_0090e0a0();
        if (cVar2 == '\0') {
          *param_2 = 0;
          return *(undefined1 *)(in_ECX + 0x67c);
        }
      }
      *param_2 = 1;
      return *(undefined1 *)(in_ECX + 0x67c);
    }
  }
  return *(undefined1 *)(in_ECX + 0x67c);
}



// ===== 007c4db0 FUN_007c4db0

/* AI guess (low): Mode_UpdateAllowFlag - Clears allow flag when mode or player checks fail */

void FUN_007c4db0(char param_1)

{
  char cVar1;
  uint uVar2;
  int in_ECX;
  
  if ((param_1 != '\0') && (cVar1 = HandleTable_QueryObject(), cVar1 != '\0')) {
    param_1 = '\0';
  }
  if (((char)DAT_0127905c[0xe3] != '\0') || (*(char *)((int)DAT_0127905c + 0x38d) != '\0')) {
    param_1 = '\0';
  }
  cVar1 = (**(code **)(*DAT_0127905c + 0x24c))();
  if (cVar1 == '\0') {
    param_1 = '\0';
  }
  if (*(char *)(in_ECX + 0x67d) != '\0') {
    param_1 = '\0';
  }
  *(char *)(in_ECX + 0x67c) = param_1;
  uVar2 = *(uint *)(in_ECX + 0x690) & 0xffff;
  if (((&DAT_011e8cf4)[uVar2 * 2] == *(int *)(in_ECX + 0x690)) && ((&DAT_011e8cf0)[uVar2 * 2] != 0))
  {
    Handle_DispatchVf38();
    return;
  }
  return;
}



// ===== 007c4e70 FUN_007c4e70

/* AI guess (low): Scene_SetupAndForward - Sets up scene objects, forwards call */

void FUN_007c4e70(void)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int in_ECX;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  uVar2 = *(uint *)(in_ECX + 0x690) & 0xffff;
  iVar3 = (&DAT_011e8cf0)[uVar2 * 2];
  if ((&DAT_011e8cf4)[uVar2 * 2] != *(int *)(in_ECX + 0x690)) {
    iVar3 = 0;
  }
  uVar2 = *(uint *)(in_ECX + 0x11c) & 0xffff;
  if (((((&DAT_011e8cf4)[uVar2 * 2] == *(int *)(in_ECX + 0x11c)) &&
       ((&DAT_011e8cf0)[uVar2 * 2] != 0)) && (iVar3 != 0)) && (*(float *)(in_ECX + 0x688) == 0.0)) {
    Handle_ResolveSelfPtr80();
    iVar3 = FUN_0090e120();
    iVar4 = FUN_0090e1a0();
    if (iVar3 == -1) {
      if (iVar4 == -1) {
        return;
      }
      cVar1 = FUN_00942bc0(iVar4);
    }
    else {
      uVar5 = HandleTable_ResolveE();
      local_c = 0x7f7fffff;
      local_8 = 0x7f7fffff;
      local_4 = 0x7f7fffff;
      cVar1 = FUN_007d8700(uVar5,iVar3,&local_c);
      if (cVar1 == '\0') {
        return;
      }
      *(int *)(in_ECX + 0x68c) = iVar3;
    }
    if (cVar1 != '\0') {
      *(undefined4 *)(in_ECX + 0x688) = 0x3eaaa64c;
    }
  }
  return;
}



// ===== 007c4fb0 FUN_007c4fb0

/* AI guess (low): Input_RouteSlotCommand - Routes slot command based on resolved target state */

void FUN_007c4fb0(int param_1)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int in_ECX;
  
  uVar2 = *(uint *)(in_ECX + 0x690) & 0xffff;
  if ((&DAT_011e8cf4)[uVar2 * 2] != *(int *)(in_ECX + 0x690)) {
    return;
  }
  if ((&DAT_011e8cf0)[uVar2 * 2] == 0) {
    return;
  }
  Handle_ResolveSelfPtr80();
  iVar3 = Handle_GetPageId();
  iVar4 = FUN_0090e120();
  iVar5 = FUN_0090e1a0();
  if (iVar3 != -1) {
    if (*(int *)(param_1 * 0x10 + 0x338 + in_ECX) == iVar3) {
      FUN_0077bf20(param_1,0xffffffff,0xffffffff,0xffffffff);
      Obj_NotifyIfEnabled();
      return;
    }
    cVar1 = FUN_0077d040(iVar3);
    if (cVar1 == '\0') {
      Obj_NotifyIfEnabled();
      FUN_0077bf20(param_1,iVar3,0xffffffff,0xffffffff);
      return;
    }
    FUN_0090e250();
    FUN_0077bf20(param_1,iVar3,0xffffffff,0xffffffff);
    return;
  }
  if (iVar4 == -1) {
    if (*(int *)((param_1 + 0x34) * 0x10 + in_ECX) != iVar5) {
      FUN_0090e250();
      goto LAB_007c5124;
    }
  }
  else if (*(int *)(param_1 * 0x10 + 0x33c + in_ECX) != iVar4) {
    cVar1 = FUN_0077d060(iVar4);
    if (cVar1 == '\0') {
      Obj_NotifyIfEnabled();
      FUN_0077bf20(param_1,0xffffffff,iVar4,0xffffffff);
      return;
    }
    FUN_0090e250();
    FUN_0077bf20(param_1,0xffffffff,iVar4,0xffffffff);
    return;
  }
  Obj_NotifyIfEnabled();
  iVar5 = -1;
LAB_007c5124:
  FUN_0077bf20(param_1,0xffffffff,0xffffffff,iVar5);
  return;
}



// ===== 007c5260 FUN_007c5260

/* AI guess (low): Handle_ForwardToEntity - Resolves handle and forwards call to entity helper */

uint FUN_007c5260(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x690) & 0xffff;
  if (((&DAT_011e8cf4)[uVar1 * 2] == *(uint *)(in_ECX + 0x690)) && ((&DAT_011e8cf0)[uVar1 * 2] != 0)
     ) {
    uVar1 = FUN_0078e610(param_1,param_2,param_3,param_4);
    return uVar1;
  }
  return (&DAT_011e8cf4)[uVar1 * 2] & 0xffffff00;
}



// ===== 007c52e0 FUN_007c52e0

/* AI guess (low): Check_CanProceedWithFlag - Checks global flags and forwards to helper */

uint FUN_007c52e0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  int in_ECX;
  
  if (((*(char *)(DAT_01277b7c + 0x650) != '\0') && ((char)param_3 != '\0')) &&
     ((iVar1 = 0, DAT_011b63d8 == 0 ||
      ((iVar1 = *(int *)(DAT_011b63d8 + 0x68), iVar1 == 0 || (*(char *)(iVar1 + 0x24) != '\0'))))))
  {
    return CONCAT31((int3)((uint)iVar1 >> 8),1);
  }
  uVar2 = *(uint *)(in_ECX + 0x690) & 0xffff;
  if (((&DAT_011e8cf4)[uVar2 * 2] == *(uint *)(in_ECX + 0x690)) && ((&DAT_011e8cf0)[uVar2 * 2] != 0)
     ) {
    uVar2 = Obj_BroadcastAnyTrue(param_1,param_2,param_3);
    return uVar2;
  }
  return (&DAT_011e8cf4)[uVar2 * 2] & 0xffffff00;
}



// ===== 007c5390 FUN_007c5390

/* AI guess (low): Gate_CheckAndForwardQuery - flag and table checks then forwards query */

uint FUN_007c5390(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  int in_ECX;
  
  if (((*(char *)(DAT_01277b7c + 0x650) != '\0') && ((char)param_3 != '\0')) &&
     ((iVar1 = 0, DAT_011b63d8 == 0 ||
      ((iVar1 = *(int *)(DAT_011b63d8 + 0x68), iVar1 == 0 || (*(char *)(iVar1 + 0x24) != '\0'))))))
  {
    return CONCAT31((int3)((uint)iVar1 >> 8),1);
  }
  uVar2 = *(uint *)(in_ECX + 0x690) & 0xffff;
  if (((&DAT_011e8cf4)[uVar2 * 2] == *(uint *)(in_ECX + 0x690)) && ((&DAT_011e8cf0)[uVar2 * 2] != 0)
     ) {
    uVar2 = List_AnyTrueVirtual48(param_1,param_2,param_3);
    return uVar2;
  }
  return (&DAT_011e8cf4)[uVar2 * 2] & 0xffffff00;
}



// ===== 007c5440 FUN_007c5440

/* AI guess (low): Obj_ResetAndNotifyState - clears state flags and calls vtable notify */

void FUN_007c5440(void)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int *in_ECX;
  
  if ((((&DAT_011e8cf4)[(in_ECX[0x47] & 0xffffU) * 2] == in_ECX[0x47]) &&
      ((&DAT_011e8cf0)[(in_ECX[0x47] & 0xffffU) * 2] != 0)) &&
     (cVar1 = FUN_007af7c0(), cVar1 == '\x01')) {
    *(undefined1 *)(in_ECX + 0x1a9) = 0;
  }
  if (((&DAT_0153cdc0)[in_ECX[0x40]] != 0) &&
     (iVar2 = Cache_GetOrCreateEntry(in_ECX + 0x40), *(char *)(iVar2 + 0x39) == '\0')) {
    *(undefined1 *)(in_ECX + 0x1a9) = 0;
  }
  if ((char)in_ECX[0x1a9] == '\0') {
    iVar2 = *DAT_01279680;
    uVar3 = (**(code **)(*in_ECX + 0x58))();
    (**(code **)(iVar2 + 0x50))(uVar3);
  }
  else {
    iVar2 = *DAT_01279680;
    uVar3 = (**(code **)(*in_ECX + 0x58))(in_ECX[0x1aa],in_ECX[0x1ab]);
    (**(code **)(iVar2 + 0x4c))(uVar3);
    *(undefined1 *)(in_ECX + 0x1a9) = 0;
  }
  in_ECX[0x1aa] = 0;
  in_ECX[0x1ab] = 0;
  return;
}



// ===== 007c5550 FUN_007c5550

/* AI guess (low): Handle_LookupWithCheck - table lookup then secondary helper validation */

int FUN_007c5550(void)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x690) & 0xffff;
  if ((((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0x690)) || ((&DAT_011e8cf0)[uVar1 * 2] == 0)
      ) || (iVar2 = Table_LookupIdValueB(), iVar2 == 0)) {
    iVar2 = 0;
  }
  return iVar2;
}



// ===== 007c55b0 FUN_007c55b0

/* AI guess (low): Actor_HasCapability11 - Table lookup then capability check code 0x11 */

int FUN_007c55b0(void)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x690) & 0xffff;
  if ((((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0x690)) || ((&DAT_011e8cf0)[uVar1 * 2] == 0)
      ) || (iVar2 = Find_ObjectByKey(0x11), iVar2 == 0)) {
    iVar2 = 0;
  }
  return iVar2;
}



// ===== 007c5740 FUN_007c5740

/* AI guess (low): Ui_NotifyRecipientIfReady - notifies recipient object when flag clear and ready
    */

void FUN_007c5740(void)

{
  int iVar1;
  int *piVar2;
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x67c) == '\0') {
    iVar1 = IdTable_LookupValue();
    if (iVar1 != 0) {
      piVar2 = (int *)Find_ObjectByKey(0x12);
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0x38))(1);
      }
    }
  }
  return;
}



// ===== 007c5780 FUN_007c5780

/* AI guess (low): Handle_NotifyComponent - if handle valid, notifies component 0x12 */

void FUN_007c5780(void)

{
  uint uVar1;
  int *piVar2;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x690) & 0xffff;
  if ((((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 0x690)) && ((&DAT_011e8cf0)[uVar1 * 2] != 0)
      ) && (piVar2 = (int *)Find_ObjectByKey(0x12), piVar2 != (int *)0x0)) {
    (**(code **)(*piVar2 + 0x38))(0);
  }
  return;
}



// ===== 007c5910 FUN_007c5910

/* AI guess (low): Wrap_Call480B20 - thin wrapper calling one routine */

void FUN_007c5910(void)

{
  Pool_ReleaseNodeByKey();
  return;
}



// ===== 007c5cc0 FUN_007c5cc0

/* AI guess (low): Render_SetupCameraMatrices - builds camera and matrix state from table lookups */

void FUN_007c5cc0(undefined4 param_1)

{
  uint *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int *in_ECX;
  uint uVar10;
  int *piVar11;
  int iVar12;
  int *piVar13;
  undefined1 auStack_a2 [2];
  undefined4 uStack_a0;
  int *local_9c;
  uint local_98;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined1 auStack_80 [4];
  undefined1 auStack_7c [4];
  int *piStack_78;
  uint auStack_74 [20];
  void *pvStack_24;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 uStack_14;
  
  iVar8 = DAT_01277b7c;
  uStack_14 = 0xffffffff;
  puStack_18 = &LAB_00e58188;
  local_1c = ExceptionList;
  uVar5 = DAT_01106d90 ^ (uint)(auStack_a2 + -0xe);
  ExceptionList = &local_1c;
  *(undefined1 *)(in_ECX + 0x152) = 1;
  uVar10 = *(uint *)(DAT_012790c4 + 0x9c) & 0xffff;
  local_9c = (int *)(&DAT_011e8cf0)[uVar10 * 2];
  if ((&DAT_011e8cf4)[uVar10 * 2] != *(int *)(DAT_012790c4 + 0x9c)) {
    local_9c = (int *)0x0;
  }
  iVar6 = (**(code **)(*in_ECX + 0x54))(uVar5);
  uVar5 = *(uint *)(iVar8 + 0x40 + iVar6 * 4) & 0xffff;
  piVar11 = (int *)(&DAT_011e8cf0)[uVar5 * 2];
  if ((&DAT_011e8cf4)[uVar5 * 2] != *(int *)(iVar8 + 0x40 + iVar6 * 4)) {
    piVar11 = (int *)0x0;
  }
  FUN_0050f4f0(piVar11);
  iVar4 = DAT_01279898;
  iVar7 = (**(code **)(*in_ECX + 0x54))();
  iVar6 = *(int *)(iVar8 + 0x60);
  auStack_74[1] = 0;
  auStack_74[2] = 1;
  auStack_74[3] = 3;
  auStack_74[4] = 6;
  iVar12 = iVar7;
  if (iVar6 <= iVar7) {
    iVar12 = 0;
  }
  uVar2 = *(undefined4 *)((auStack_74[iVar6] + iVar12) * 0x50 + 0x40 + *(int *)(iVar4 + 0x10));
  auStack_74[5] = 0;
  auStack_74[6] = 1;
  auStack_74[7] = 3;
  auStack_74[8] = 6;
  if (iVar6 <= iVar7) {
    iVar7 = 0;
  }
  uVar3 = *(undefined4 *)((auStack_74[iVar6 + 4] + iVar7) * 0x50 + 0x44 + *(int *)(iVar4 + 0x10));
  Table_GetRecordFields(&uStack_84,&uStack_88,auStack_7c,auStack_80,0);
  uStack_8c = uVar2;
  Camera_BuildPerspective(uStack_84,uStack_88,&uStack_8c,uVar3,0);
  auStack_74[10] = 0;
  auStack_74[0xb] = 0;
// ===== 007c7630 FUN_007c7630

/* AI guess (low): Class_InsertAtIndex - Inserts value into array at index */

void FUN_007c7630(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  int *piVar3;
  int *piVar4;
  
  if ((param_1 == -1) && (iVar1 = FUN_007c5550(), iVar1 != 0)) {
    piVar4 = (int *)(in_ECX + 0x564);
    iVar1 = 0;
    piVar3 = piVar4;
    do {
      if (*piVar3 == param_2) {
        return;
      }
      iVar1 = iVar1 + 1;
      piVar3 = piVar3 + 1;
    } while (iVar1 < 0x14);
    iVar1 = 0;
    do {
      iVar2 = List_FindByKey(*piVar4);
      if (iVar2 == 0) {
        *(int *)(in_ECX + 0x564 + iVar1 * 4) = param_2;
        return;
      }
      iVar1 = iVar1 + 1;
      piVar4 = piVar4 + 1;
    } while (iVar1 < 0x14);
  }
  *(int *)(in_ECX + 0x564 + param_1 * 4) = param_2;
  return;
}



// ===== 007c9540 FUN_007c9540

/* AI guess (low): Vec_ReserveTwo - Reserve with length_error check */

void FUN_007c9540(int param_1)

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
  iVar1 = *(int *)(in_ECX + 0x698);
  iVar2 = std::bad_alloc::ctor_dtor(iVar1,*(undefined4 *)(iVar1 + 4),&param_1);
  std::length_error::ctor_dtor(1);
  *(int *)(iVar1 + 4) = iVar2;
  **(int **)(iVar2 + 4) = iVar2;
  return;
}



// ===== 007ca830 FUN_007ca830

/* AI guess (low): Handles_ApplyScaledValue - iterates handle list, applies scaled value to target
    */

void FUN_007ca830(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  uint uVar2;
  int iVar3;
  float fVar4;
  
  iVar3 = 0;
  if (0 < *(int *)(in_ECX + 0x388)) {
    do {
      uVar2 = *(uint *)(*(int *)(in_ECX + 0x390) + iVar3 * 4) & 0xffff;
      iVar1 = (&DAT_011e8cf0)[uVar2 * 2];
      if (((((&DAT_011e8cf4)[uVar2 * 2] == *(int *)(*(int *)(in_ECX + 0x390) + iVar3 * 4)) &&
           (iVar1 != 0)) &&
          (uVar2 = *(uint *)(iVar1 + 0xe4) & 0xffff,
          (&DAT_011e8cf4)[uVar2 * 2] == *(int *)(iVar1 + 0xe4))) &&
         ((&DAT_011e8cf0)[uVar2 * 2] != 0)) {
        fVar4 = *(float *)(iVar1 + 0x74);
        if (fVar4 <= 0.0001) {
          fVar4 = 1.0;
        }
        Anim_BlendPoseFrames(param_1,*(float *)(iVar1 + 0x78) / fVar4);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(in_ECX + 0x388));
  }
  return;
}



// ===== 007cafa0 FUN_007cafa0

/* AI guess (low): Render_ProcessLayer - runs graphics layer passes via vtable calls */

void FUN_007cafa0(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 in_ECX;
  undefined1 auStack_4 [4];
  
  iVar1 = FUN_0055fbf0(0);
  if ((iVar1 != 0) && (iVar1 = Pool_AllocNextSlot0x38(0), iVar1 != 0)) {
    Obj_InitOnce(in_ECX);
    uVar2 = Curve_ComputeSegmentParam(in_ECX,iVar1);
    iVar1 = FUN_0055c7c0(iVar1,0,param_1,uVar2);
    if ((iVar1 != 0) && (Obj_InitOnce(in_ECX), **(int **)(*(int *)(iVar1 + 0x40) + 0x24) != 0)) {
      iVar3 = (**(code **)(*DAT_0127967c + 0x180))();
      HandleTable_Lookup();
      FUN_00562db0(iVar1,0,auStack_4);
      iVar1 = Table_LookupByKeyWord();
      (**(code **)(*DAT_0127967c + 300))(*(undefined4 *)(iVar1 + 0x44));
      (**(code **)(*DAT_0127967c + 0x98))
                (0,*(undefined4 *)(iVar3 + 4),*(undefined1 *)(iVar3 + 0x10));
      FUN_005630b0();
    }
  }
  return;
}



// ===== 007cb0a0 FUN_007cb0a0

/* AI guess (low): Dispatch_ProcessIndexedList - lazy-fills id array, processes indexed entries */

void FUN_007cb0a0(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int in_ECX;
  uint uVar5;
  int iVar6;
  
  if (*(char *)(in_ECX + 0x399) == '\0') {
    Connect_EnsureInitAndGet();
    iVar6 = 0;
    if (0 < *(int *)(in_ECX + 0x3a0)) {
      do {
        iVar2 = *(int *)(in_ECX + 0x39c);
        iVar1 = iVar6 * 4;
        uVar4 = FUN_0072fa80(iVar6);
        iVar6 = iVar6 + 1;
        *(undefined4 *)(iVar2 + iVar1) = uVar4;
      } while (iVar6 < *(int *)(in_ECX + 0x3a0));
    }
    *(undefined1 *)(in_ECX + 0x399) = 1;
  }
  piVar3 = *(int **)(*(int *)(in_ECX + 0x39c) + param_1 * 4);
  if ((piVar3 != (int *)0x0) && (iVar6 = 0, 0 < piVar3[1])) {
    do {
      uVar5 = *(uint *)(*piVar3 + iVar6 * 4) & 0xffff;
      if (((&DAT_011e8cf4)[uVar5 * 2] == *(int *)(*piVar3 + iVar6 * 4)) &&
         ((&DAT_011e8cf0)[uVar5 * 2] != 0)) {
        FUN_007cafa0((&DAT_011e8cf0)[uVar5 * 2]);
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < piVar3[1]);
  }
  return;
}



// ===== 007cb160 FUN_007cb160

/* AI guess (low): Unk_GrowFloatArray_007cb160 - Grows float array to size 8 */

void FUN_007cb160(void)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  undefined4 *puVar5;
  int in_ECX;
  undefined4 *puVar7;
  undefined4 *puVar6;
  int iVar8;
  
  fVar3 = DAT_01957ae0;
  fVar2 = DAT_01957adc;
  if (*(int *)(in_ECX + 0x434) == 8) {
LAB_007cb248:
    pfVar1 = *(float **)(in_ECX + 0x430);
    pfVar1[2] = fVar2 * 7.5;
    *pfVar1 = fVar2 * 1.5;
    pfVar1[1] = 0.0;
    pfVar1[3] = 0.0;
    pfVar1[4] = fVar2 * 3.5;
    pfVar1[5] = 0.0;
    pfVar1[7] = 0.0;
    pfVar1[6] = fVar2 * 9.5;
    pfVar1[9] = 0.0;
    pfVar1[0xb] = 0.0;
    pfVar1[8] = fVar2 * 5.5;
    pfVar1[10] = fVar2 * 11.5;
    pfVar1[0xc] = 0.0;
    pfVar1[0xe] = 0.0;
    pfVar1[0xd] = fVar3 * 1.5;
    pfVar1[0xf] = fVar3 * 7.5;
    pfVar1[0x10] = 0.0;
    pfVar1[0x12] = 0.0;
    pfVar1[0x11] = fVar3 * 3.5;
    pfVar1[0x13] = fVar3 * 9.5;
    pfVar1[0x14] = 0.0;
    pfVar1[0x16] = 0.0;
    pfVar1[0x15] = fVar3 * 5.5;
    pfVar1[0x17] = fVar3 * 11.5;
    pfVar1[0x18] = -0.0 - fVar2;
    pfVar1[0x19] = -0.0 - fVar3;
    pfVar1[0x1a] = fVar2;
    pfVar1[0x1b] = -0.0 - fVar3;
    pfVar1[0x1c] = -0.0 - fVar2;
    pfVar1[0x1d] = fVar3;
    pfVar1[0x1e] = fVar2;
    pfVar1[0x1f] = fVar3;
    return;
  }
  iVar4 = std::bad_alloc::ctor_dtor(0x80,&DAT_011e86e0);
  if (*(int *)(in_ECX + 0x430) == 0) {
    *(int *)(in_ECX + 0x430) = iVar4;
    *(undefined4 *)(in_ECX + 0x434) = 8;
    goto LAB_007cb248;
  }
  iVar8 = *(int *)(in_ECX + 0x434);
  if (iVar8 < 9) {
    if (iVar8 == 0) goto LAB_007cb219;
  }
  else {
    iVar8 = 8;
  }
  puVar6 = (undefined4 *)(iVar8 * 0x10 + 8 + iVar4);
  do {
    puVar7 = puVar6 + -4;
    puVar5 = (undefined4 *)((int)puVar7 + *(int *)(in_ECX + 0x430) + (-8 - iVar4));
    iVar8 = iVar8 + -1;
    puVar6[-6] = *puVar5;
    puVar6[-5] = puVar5[1];
    *puVar7 = puVar5[2];
    puVar6[-3] = puVar5[3];
    puVar6 = puVar7;
  } while (iVar8 != 0);
LAB_007cb219:
// ===== 007cbb70 FUN_007cbb70

/* AI guess (low): Action_ActivateIfEnabled - Activates action when enabled flag set */

undefined4 FUN_007cbb70(int param_1)

{
  if (*(char *)(param_1 + 0x398) == '\0') {
    return 0;
  }
  (**(code **)(*DAT_01279898 + 0x10))(param_1,0x30,1);
  Timing_UpdateFrameDelta(param_1,1);
  FUN_007cb0a0(0x13);
  return 1;
}



// ===== 007cbbc0 FUN_007cbbc0

/* AI guess (low): Render_SetRangeUniforms - sets range and scale parameters for draw call */

void FUN_007cbbc0(int param_1,undefined4 param_2,int param_3)

{
  float fVar1;
  uint3 uVar2;
  uint uVar3;
  int in_ECX;
  int iVar4;
  double dVar5;
  double dVar6;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  undefined4 local_38;
  undefined4 local_34;
  float local_30;
  float local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  FUN_007cb160(0x3f800000);
  FUN_00553fc0(in_ECX,0x10c,in_ECX + 0x430,0xffffffff);
  Pool_AllocCopy16(in_ECX,0x1ab,param_1 + 0xcc);
  local_40 = *(float *)(param_1 + 0x110);
  local_3c = *(float *)(param_1 + 0x114) - local_40;
  if (local_3c < 0.01) {
    local_3c = 0.01;
  }
  local_30 = *(float *)(param_1 + 0x118);
  local_2c = *(float *)(param_1 + 0x11c) - local_30;
  if (local_2c < 0.01) {
    local_2c = 0.01;
  }
  local_2c = 1.0 / local_2c;
  local_24 = *(undefined4 *)(param_1 + 0x124);
  local_20 = *(undefined4 *)(param_1 + 0x13c);
  local_3c = 1.0 / local_3c;
  local_34 = *(undefined4 *)(param_1 + 0x120);
  local_1c = *(undefined4 *)(param_1 + 0x140);
  local_18 = *(undefined4 *)(param_1 + 0x144);
  local_38 = 0;
  local_28 = 0;
  local_14 = 0;
  Table_AllocEntry16(in_ECX,0x1ac,&local_40);
  Table_AllocEntry16(in_ECX,0x1ad,&local_30);
  Table_AllocEntry16(in_ECX,0x1ae,&local_20);
  uVar3 = *(uint *)(param_1 + 0x138) & 0xffff;
  iVar4 = 0;
  if ((&DAT_011e8cf4)[uVar3 * 2] == *(int *)(param_1 + 0x138)) {
    iVar4 = (&DAT_011e8cf0)[uVar3 * 2];
  }
  FUN_0055cbf0(iVar4,0x47);
  if ((param_3 == 0) || (iVar4 == 0)) {
    local_50 = 0.0;
    local_4c = 0.0;
  }
  else {
    local_50 = (float)*(int *)(param_3 + 100);
    if (*(int *)(param_3 + 100) < 0) {
      local_50 = local_50 + 4.2949673e+09;
    }
    local_50 = local_50 / (*(float *)(param_1 + 0x134) * (float)*(ushort *)(iVar4 + 0x5c));
    local_4c = (float)*(int *)(param_3 + 0x68);
    if (*(int *)(param_3 + 0x68) < 0) {
      local_4c = local_4c + 4.2949673e+09;
    }
    local_4c = local_4c / ((float)*(ushort *)(iVar4 + 0x5e) * *(float *)(param_1 + 0x134));
  }
  uVar2 = Rand_NextWord();
  local_48 = (float)uVar2 * DAT_0126e4b8 * *(float *)(param_1 + 0x134);
// ===== 007cc240 FUN_007cc240

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* AI guess (low): Unk_Dispatch_007cc240 - Dispatches to many helpers, no strings */

void FUN_007cc240(uint *param_1)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int *in_ECX;
  float10 fVar7;
  float fVar8;
  float fVar9;
  char *pcVar10;
  undefined4 uStack_1e4;
  int iStack_1d4;
  int local_1d0;
  uint local_1cc;
  uint uStack_1c8;
  undefined1 auStack_1c4 [4];
  float fStack_1c0;
  float fStack_1bc;
  undefined1 auStack_190 [12];
  undefined1 auStack_184 [4];
  float afStack_180 [79];
  float fStack_44;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 uStack_14;
  
  uStack_14 = 0xffffffff;
  puStack_18 = &LAB_00e584db;
  local_1c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (uint)(auStack_1c4 + -0x2c);
  ExceptionList = &local_1c;
  local_1d0 = (&DAT_011e8cf0)[(*param_1 & 0xffff) * 2];
  local_1cc = (&DAT_011e8cf4)[(*param_1 & 0xffff) * 2];
  if ((local_1cc == *param_1) && (local_1d0 != 0)) {
    iVar4 = FUN_0055fbf0(0);
    piVar2 = DAT_01279898;
    if (iVar4 != 0) {
      (**(code **)(*DAT_01279898 + 0x10))();
      iStack_1d4 = param_1[3] * 0xa0 + piVar2[2];
      iVar4 = Pool_AllocNextSlot0x38(0);
      if (iVar4 != 0) {
        uStack_1e4 = 0.0;
        fVar8 = (float)*(double *)(DAT_0126deec + 0x40);
        if (0.0001 <= fVar8) {
          Matrix3x3_ToQuaternion(in_ECX + 0xc);
          Matrix3x3_ToQuaternion(in_ECX + 0x24);
          fVar7 = (float10)Math_AcosDoubleWrap(auStack_190);
          uStack_1e4 = ABS((float)(fVar7 / (float10)6.2831855)) / fVar8;
          fVar9 = 0.0;
          if ((uStack_1e4 < 0.0) || (fVar9 = 1.0, 1.0 < uStack_1e4)) {
            uStack_1e4 = fVar9;
          }
        }
        Obj_InitDefaultTransform(uVar3);
        uStack_14 = 0;
        afStack_180[0] = uStack_1e4;
        (**(code **)(*in_ECX + 0x18))(afStack_180);
        iVar5 = FUN_006f4f80();
        fStack_44 = (float)iVar5 * 0.5 * fStack_44;
        FUN_007cbbc0(auStack_184,iVar4,fVar8);
        Slots_AddDwordEntry(in_ECX,0x1a3,(char)in_ECX[0xe6]);
        if ((DAT_01942f98 == '\0') || (DAT_0110128c != 0)) {
          uVar6 = 0;
        }
        else {
          uVar6 = 1;
        }
        Slots_AddDwordEntry(in_ECX,0x1aa,uVar6);
        (*(code *)param_1[4])();
        Obj_InitOnce(in_ECX);
        uVar6 = Curve_ComputeSegmentParam(in_ECX,iVar4);
        uVar3 = FUN_0055c7c0(iVar4,0,local_1d0,uVar6);
// ===== 007cc6a0 FUN_007cc6a0

/* AI guess (low): Lookup_RefreshCachedEntry - refreshes cached entry handle */

void FUN_007cc6a0(void)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  
  piVar1 = (int *)(in_ECX + 0x3a4);
  uVar2 = *(uint *)(in_ECX + 0x3a4) & 0xffff;
  if (((&DAT_011e8cf4)[uVar2 * 2] != *piVar1) || ((&DAT_011e8cf0)[uVar2 * 2] == 0)) {
    Connect_EnsureInitAndGet();
    iVar3 = FUN_0072f960();
    if (iVar3 == 0) {
      *piVar1 = 0;
      return;
    }
    *piVar1 = *(int *)(iVar3 + 4);
    *(undefined4 *)(in_ECX + 0x3b0) = 0x39;
    *(code **)(in_ECX + 0x3b4) = Filter_BuildFourTapKernel;
  }
  FUN_007cc240(piVar1);
  return;
}



// ===== 007cc730 FUN_007cc730

/* AI guess (low): Obj_ArmListNode - Fetches list node, sets callback with timeout 0x3c */

void FUN_007cc730(void)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  
  piVar1 = (int *)(in_ECX + 0x3b8);
  uVar2 = *(uint *)(in_ECX + 0x3b8) & 0xffff;
  if (((&DAT_011e8cf4)[uVar2 * 2] != *piVar1) || ((&DAT_011e8cf0)[uVar2 * 2] == 0)) {
    Connect_EnsureInitAndGet();
    iVar3 = Connect_ResolveAndCacheParam();
    if (iVar3 == 0) {
      *piVar1 = 0;
      return;
    }
    *piVar1 = *(int *)(iVar3 + 4);
    *(undefined4 *)(in_ECX + 0x3c4) = 0x3c;
    *(undefined1 **)(in_ECX + 0x3c8) = &LAB_007ca540;
  }
  FUN_007cc240(piVar1);
  return;
}



// ===== 007cc7c0 FUN_007cc7c0

/* AI guess (low): Actor_RefreshConnectionSlot - thunk then slot lookup and set */

void FUN_007cc7c0(void)

{
  int iVar1;
  int in_ECX;
  
  Connect_EnsureInitAndGet();
  iVar1 = Connect_RefreshSlotB();
  if (iVar1 != 0) {
    *(undefined4 *)(in_ECX + 0x3cc) = *(undefined4 *)(iVar1 + 4);
    *(undefined4 *)(in_ECX + 0x3d8) = 0xd;
    FUN_007cc240((undefined4 *)(in_ECX + 0x3cc));
  }
  return;
}



// ===== 007cc800 FUN_007cc800

/* AI guess (low): Obj_RefreshTableEntry - checks table entry and refreshes via helper */

void FUN_007cc800(void)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  
  piVar1 = (int *)(in_ECX + 0x3e0);
  uVar2 = *(uint *)(in_ECX + 0x3e0) & 0xffff;
  if (((&DAT_011e8cf4)[uVar2 * 2] != *piVar1) || ((&DAT_011e8cf0)[uVar2 * 2] == 0)) {
    Connect_EnsureInitAndGet();
    iVar3 = FUN_0072f2a0();
    if (iVar3 == 0) {
      *piVar1 = 0;
      return;
    }
    *piVar1 = *(int *)(iVar3 + 4);
    *(undefined4 *)(in_ECX + 0x3ec) = 0xe;
  }
  FUN_007cc240(piVar1);
  return;
}



// ===== 007cc880 FUN_007cc880

/* AI guess (low): Class_UpdateFromSource - thunk then copies source field and calls update */

void FUN_007cc880(void)

{
  int iVar1;
  int in_ECX;
  
  Connect_EnsureInitAndGet();
  iVar1 = Connect_RefreshSlotA();
  if ((iVar1 != 0) &&
     ((DAT_01277b7c == 0 ||
      ((*(undefined **)(DAT_01277b7c + 0xd4) != &DAT_01942de0 &&
       (*(undefined **)(DAT_01277b7c + 0xd4) != &DAT_01942da0)))))) {
    *(undefined4 *)(in_ECX + 0x3f4) = *(undefined4 *)(iVar1 + 4);
    *(undefined4 *)(in_ECX + 0x400) = 0;
    FUN_007cc240((undefined4 *)(in_ECX + 0x3f4));
  }
  return;
}



// ===== 007cd980 FUN_007cd980

/* AI guess (low): Unk_UpdateCachedPosition - Reads cached pair, calls virtual update */

void FUN_007cd980(void)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  piVar1 = DAT_012799ac;
  if (DAT_012799ac != (int *)0x0) {
    iVar3 = (**(code **)(*DAT_0127905c + 0x100))();
    uStack_8 = DAT_01277b08;
    uStack_4 = DAT_01277b0c;
    cVar2 = Tree_IsAncestorOf(DAT_01959e18);
    if (cVar2 != '\0') {
      uStack_8 = *(undefined4 *)(iVar3 + 0x1b0);
      uStack_4 = *(undefined4 *)(iVar3 + 0x1b4);
    }
    (**(code **)(*piVar1 + 0x68))(&uStack_8);
  }
  return;
}



// ===== 007cdbf0 FUN_007cdbf0

/* AI guess (low): Frame_DispatchHandlesAndSignal_007cdbf0 - frame timing, handle loop with vcall,
   signals event, body cut */

void FUN_007cdbf0(void)

{
  uint *puVar1;
  code *pcVar2;
  int *piVar3;
  char cVar4;
  int iVar5;
  int in_ECX;
  uint uVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  float10 fVar10;
  float10 fVar11;
  float fVar12;
  undefined8 local_50;
  double dStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  int aiStack_30 [12];
  
  cVar4 = Device_RecoverAfterError();
  if (cVar4 != '\0') {
    local_50 = w_QueryPerformanceCounter();
    fVar10 = (float10)FUN_00671bd0(&local_50);
    w_InterlockedCompareExchange(0x200);
    piVar3 = DAT_01279898;
    iVar5 = (**(code **)*DAT_01279898)();
    if (-1 < iVar5) {
      aiStack_30[0] = 0;
      aiStack_30[1] = 1;
      aiStack_30[2] = 2;
      aiStack_30[3] = 3;
      if (*(uint *)(DAT_01279fd8 + 0x20) < 4) {
        aiStack_30[0] = 0;
      }
      else {
        iVar5 = 0;
        do {
          cVar4 = Query_SlotActive();
          if (cVar4 != '\0') {
            aiStack_30[0] = iVar5;
            break;
          }
          iVar5 = iVar5 + 1;
        } while (iVar5 < 4);
      }
      Audio_RenderAndUpdateState();
      TlsGetValue(DAT_01268dec);
      iVar5 = 0;
      if (0 < *(int *)(in_ECX + 0x60)) {
        do {
          puVar1 = (uint *)(in_ECX + 0x50 + aiStack_30[iVar5] * 4);
          uVar6 = *puVar1 & 0xffff;
          piVar7 = (int *)(&DAT_011e8cf0)[uVar6 * 2];
          if ((&DAT_011e8cf4)[uVar6 * 2] != *puVar1) {
            piVar7 = (int *)0x0;
          }
          (**(code **)(*piVar7 + 0x10))();
          iVar5 = iVar5 + 1;
        } while (iVar5 < *(int *)(in_ECX + 0x60));
      }
      if (DAT_0126b684 != (HANDLE)0x0) {
        InterlockedDecrement(&DAT_0126b688);
        SetEvent(DAT_0126b684);
      }
      (**(code **)(*DAT_0127967c + 100))();
      iVar5 = piVar3[8];
      iVar9 = 0;
      if (0 < *(int *)(in_ECX + 0x60)) {
        aiStack_30[4] = 0;
        aiStack_30[5] = 1;
        aiStack_30[6] = 3;
        aiStack_30[7] = 6;
        do {
// ===== 007ce070 FUN_007ce070

/* Source: e.cpp
   AI guess (low): Net_HandleConnectionEvent - DyconetConnectionIdentifier plus several helpers */

void FUN_007ce070(void)

{
  LPCRITICAL_SECTION lpCriticalSection;
  double dVar1;
  double dVar2;
  int iVar3;
  bool bVar4;
  bool bVar5;
  char cVar6;
  int *piVar7;
  int *piVar8;
  uint uVar9;
  int *in_ECX;
  int iVar10;
  int iVar11;
  int *piVar12;
  int *piVar13;
  bool bVar14;
  bool bVar15;
  float10 fVar16;
  float10 fVar17;
  undefined1 auStack_102 [18];
  int local_f0;
  int local_dc;
  int local_c8;
  int local_c4;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  int aiStack_80 [4];
  undefined8 uStack_70;
  int aiStack_68 [19];
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 uStack_14;
  
  uStack_14 = 0xffffffff;
  puStack_18 = &LAB_00e58746;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  FUN_00787840(DAT_01106d90 ^ (uint)(auStack_102 + -0xe));
  Netlib::DyconetConnectionIdentifier::ctor_dtor();
  FUN_0074fc00();
  piVar13 = DAT_01279074;
  iVar11 = 0;
  bVar5 = false;
  local_dc = 0;
  local_f0 = 0;
  local_c4 = 0;
  local_c8 = 0;
  AK::SoundEngine::RenderAudio_dup();
  uStack_14 = 0;
  if (((DAT_0193e588 == 7) && (cVar6 = FUN_0063d190(), cVar6 != '\0')) &&
     ((char)in_ECX[0x7a] != '\0')) {
    bVar5 = true;
  }
  else {
    for (uVar9 = 0; uVar9 < 0x10; uVar9 = uVar9 + 4) {
      iVar10 = *(int *)((int)&DAT_0153cdc0 + uVar9);
      aiStack_68[iVar11] = 0;
      aiStack_80[iVar11] = 0;
      if (iVar10 != 0) {
        if ((DAT_0193e588 == 7) && (cVar6 = Wrap_Call_0065bc70(), cVar6 != '\0')) {
          iVar11 = Net_CastUserToGameUser();
          aiStack_68[local_f0] = iVar11;
          iVar11 = Pool_FindMatchingEntry();
          aiStack_80[local_f0] = iVar11;
        }
        iVar11 = local_f0 + 1;
        local_f0 = iVar11;
      }
    }
  }
  iVar10 = 0;
  if (0 < iVar11) {
// ===== 007cfb10 FUN_007cfb10

/* AI guess (low): Connect_ReleaseParamError - Destroys param error object, releases audio, frees
   block */

void FUN_007cfb10(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e588a8;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  Connect::ParamErrorBase::ctor_dtor(param_1 + 8,param_1 + 0xc);
  AK::SoundEngine::RenderAudio_dup(uVar2);
  iVar1 = *(int *)(param_1 + 4);
  uStack_4 = 0;
  if (((iVar1 != 0) && (*(int *)(iVar1 + 0x68) == 7)) && (*(int *)(iVar1 + 0x1138) != 0)) {
    Net_SendHiveTransactionRequest(1);
  }
  uStack_4 = 0xffffffff;
  Network_CheckLockHoldTime();
  Class_ReleaseTwoRefs();
                    /* WARNING: Subroutine does not return */
  Mem_FreeOrRelease(param_1,DAT_011e86d8);
}



// ===== 007d0400 FUN_007d0400

/* Source: e.cpp
   AI guess (low): Unk_EventDispatch - Timing, allocation, several helper dispatches */

void FUN_007d0400(void)

{
  float fVar1;
  double dVar2;
  double dVar3;
  char cVar4;
  int iVar5;
  int *in_ECX;
  int *piVar6;
  ushort in_FPUControlWord;
  float10 fVar7;
  undefined8 uVar8;
  undefined4 uStack_44;
  undefined8 uStack_3c;
  int iStack_34;
  undefined *puStack_30;
  undefined1 local_2c [12];
  undefined1 auStack_20 [8];
  undefined4 uStack_18;
  undefined4 local_14;
  void *pvStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e58996;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  Anim_UpdateDampedValue(DAT_01106d90 ^ (uint)(auStack_20 + -0x30));
  Anim_UpdateDampedValue();
  local_2c._0_8_ = w_QueryPerformanceCounter();
  fVar7 = (float10)FUN_00671bd0(local_2c);
  unique0x0000aa00 = (double)fVar7;
  dVar2 = *(double *)(DAT_01279928 + 0x30);
  local_14 = SUB84(dVar2,0);
  pvStack_10 = (void *)((ulonglong)dVar2 >> 0x20);
  dVar3 = *(double *)(in_ECX + 0x9a);
  Timer_UpdateFrameStats_0070d540();
  FUN_00787840();
  Netlib::DyconetConnectionIdentifier::ctor_dtor();
  FUN_0074fc00();
  AK::SoundEngine::RenderAudio_dup();
  uStack_4 = 0;
  if (DAT_0193e588 == 7) {
    if ((DAT_0193f658 != 0) && ((*(uint *)(DAT_0193f658 + 0xb28) >> 3 & 1) != 0)) {
      Dyconet_CreateHiveTransactionRequest(0);
    }
    cVar4 = FUN_0063d190();
    if (cVar4 != '\0') {
      iVar5 = FUN_00680cd0();
      if (*(int *)(iVar5 + 4) != 3) {
        uStack_3c = (double)CONCAT44(uStack_3c._4_4_,3);
        FUN_0068b060(&uStack_3c);
      }
    }
  }
  uStack_4 = 0xffffffff;
  Network_CheckLockHoldTime();
  FUN_004cac00((float)(dVar2 - dVar3));
  AudioBus_ReleaseChannels();
  TlsGetValue(DAT_01268dec);
  InterlockedDecrement(&DAT_0126b688);
  do {
    WaitForSingleObject(DAT_0126b684,0xffffffff);
  } while (0 < DAT_0126b688);
  puStack_30 = &DAT_01277ba4;
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_01277ba4);
  piVar6 = (int *)(&DAT_011e8cf0)[(in_ECX[10] & 0xffffU) * 2];
  iStack_34 = (&DAT_011e8cf4)[(in_ECX[10] & 0xffffU) * 2];
  uStack_3c = (double)CONCAT44(piVar6,(undefined4)uStack_3c);
  uStack_4 = 1;
  if (iStack_34 != in_ECX[10]) {
    piVar6 = (int *)0x0;
  }
// ===== 007d0d30 FUN_007d0d30

/* AI guess (low): Obj_SetCachedField984 - Stores value into cached field 0x984 */

void FUN_007d0d30(undefined4 param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x984) = param_1;
  return;
}



// ===== 007d1300 FUN_007d1300

/* AI guess (low): Opcode_IsStandardType - classifies opcode ranges, returns type flag */

int FUN_007d1300(uint *param_1)

{
  uint uVar1;
  uint3 uVar2;
  uint uVar3;
  
  uVar3 = *param_1 >> 0x12 & 0x1fff;
  uVar1 = *param_1 >> 2 & 0xffff;
  uVar2 = (uint3)(uVar1 >> 8);
  if ((uVar3 == 9) ||
     ((((((uVar3 != 8 && (uVar1 != 5)) && (uVar1 != 8)) &&
        (((uVar1 != 9 && (uVar1 != 6)) && ((uVar1 != 7 && ((uVar1 != 0x3d && (uVar1 != 0x3e))))))))
       && ((uVar1 != 0x3f &&
           ((((((uVar1 != 0x40 && (uVar1 != 0x3a)) && (uVar1 != 0x35)) &&
              ((uVar1 != 0x37 && (uVar1 != 0x38)))) &&
             ((uVar1 != 0x39 && ((uVar1 != 0x36 && (uVar1 != 0xd)))))) && (uVar1 != 2)))))) &&
      ((((uVar1 != 3 && (uVar1 != 4)) && (uVar1 != 10)) && ((uVar1 != 0xf && (uVar1 != 0xe)))))))) {
    return CONCAT31(uVar2,1);
  }
  return (uint)uVar2 << 8;
}



// ===== 007d13a0 FUN_007d13a0

/* AI guess (low): Obj_CallPairInit - Calls pair init helpers */

void FUN_007d13a0(undefined4 param_1)

{
  char cVar1;
  undefined8 *puVar2;
  float *pfVar3;
  int *in_ECX;
  undefined4 uStack_28;
  float local_24;
  undefined8 local_20;
  undefined4 local_18;
  float fStack_14;
  
  cVar1 = FUN_008dc7e0(param_1);
  if (cVar1 != '\0') {
    in_ECX[0x261] = 0;
  }
  puVar2 = (undefined8 *)Class_GetSharedVec4();
  local_20 = *puVar2;
  local_24 = (1.0 - (float)in_ECX[0x261]) + (float)in_ECX[0x261] * 0.2;
  local_18 = (undefined4)puVar2[1];
  fStack_14 = local_24;
  (**(code **)(*in_ECX + 0x174))(&local_20);
  pfVar3 = (float *)FUN_00940d30();
  local_24 = *pfVar3;
  local_20 = *(undefined8 *)(pfVar3 + 1);
  _local_18 = CONCAT44(fStack_14,uStack_28);
  Slots_NotifyFourSlots(&local_24);
  return;
}



// ===== 007d1660 FUN_007d1660

/* AI guess (low): Render_UpdateBucketsIfChanged - Recomputes distance buckets when value changes */

void FUN_007d1660(int param_1)

{
  float fVar1;
  float fVar2;
  char cVar3;
  int *in_ECX;
  int iVar4;
  float *pfVar5;
  float10 fVar6;
  float10 fVar7;
  
  fVar6 = (float10)(**(code **)(*in_ECX + 0x214))();
  if (((((float)fVar6 != 0.0) && (DAT_01279030 != 0)) &&
      (cVar3 = Table_IsEntryActive(), cVar3 != '\0')) && (cVar3 = FUN_007afa30(), cVar3 != '\0')) {
    fVar7 = (float10)(**(code **)(*in_ECX + 0x210))();
    pfVar5 = (float *)(param_1 + 0x99c);
    iVar4 = 5;
    fVar2 = (float)(fVar7 / (float10)(float)fVar6);
    do {
      fVar1 = *pfVar5;
      if (((fVar2 < fVar1) && (fVar1 < (float)in_ECX[0x260])) ||
         ((fVar1 < fVar2 && ((float)in_ECX[0x260] < fVar1)))) {
        Audio_PostPlayEventName(pfVar5[5],in_ECX);
      }
      pfVar5 = pfVar5 + 1;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
    in_ECX[0x260] = (int)fVar2;
  }
  return;
}



// ===== 007d1b10 FUN_007d1b10

/* AI guess (low): Wrap_ForwardNoArgsB - tail-calls one helper, no arguments */

void FUN_007d1b10(void)

{
  Tree_IterPrev();
  return;
}



// ===== 007d1b20 FUN_007d1b20

/* AI guess (low): Wrap_Call007d0fe0 - Forwards call to unidentified routine */

void FUN_007d1b20(void)

{
  Tree_IteratorNext();
  return;
}



// ===== 007d22a0 FUN_007d22a0

/* AI guess (low): Copy_StateSnapshotPair - copies two dwords from source and clears flag */

void FUN_007d22a0(int param_1)

{
  undefined4 *puVar1;
  int in_ECX;
  
  if (param_1 == 0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = (undefined4 *)(param_1 + 0x48);
  }
  *(undefined4 *)(in_ECX + 0x178) = *puVar1;
  *(undefined4 *)(in_ECX + 0x17c) = puVar1[1];
  *(undefined1 *)(in_ECX + 0x134) = 0;
  return;
}



// ===== 007d2500 FUN_007d2500

/* AI guess (low): Physics_ApplyRandomizedImpact - impact vectors with random jitter, scale factor
    */

void FUN_007d2500(float param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  int in_ECX;
  float10 fVar5;
  float fVar6;
  int local_40;
  undefined1 local_3c [4];
  undefined4 local_38;
  undefined4 local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  iVar1 = (int)param_1;
  local_40 = 0;
  cVar4 = Ai_PickNearbyTarget(param_1,&param_1,&local_40,&local_18);
  if (cVar4 != '\0') {
    param_1 = 0.0;
    cVar4 = Ai_PickNearbyTarget(iVar1,local_3c,&param_1,&local_c);
    iVar3 = local_40;
    iVar2 = (int)param_1;
    if ((cVar4 != '\0') && ((float)local_40 != param_1)) {
      local_38 = *(undefined4 *)(iVar1 + 0x770);
      local_34 = *(undefined4 *)(iVar1 + 0x774);
      fVar5 = (float10)Math_LerpWithFactor(*(undefined4 *)(iVar1 + 0x7a8),
                                           *(undefined4 *)(iVar1 + 0x7ac));
      param_1 = (float)(fVar5 * (float10)0.5);
      local_2c = (local_8 + local_14) * 0.5;
      local_30 = (local_c + local_18) * 0.5;
      local_28 = (local_4 + local_10) * 0.5;
      fVar5 = (float10)Math_LerpRandom(0xbe4ccccd,0x3e4ccccd);
      local_24 = (float)fVar5;
      fVar5 = (float10)Math_LerpRandom(0xbe4ccccd,0x3e4ccccd);
      local_20 = (float)fVar5;
      fVar5 = (float10)Math_LerpRandom(0xbe4ccccd,0x3e4ccccd);
      local_1c = (float)fVar5;
      local_30 = local_30 + local_24;
      local_2c = local_20 + local_2c;
      local_28 = local_1c + local_28;
      FUN_008f9b70(&local_38,in_ECX,iVar3,&local_18,0,0,&local_30,param_1);
      FUN_008f9b70(&local_38,0,0,&local_30,in_ECX,iVar2,&local_c,param_1);
      fVar6 = *(float *)(iVar1 + 0x7bc) * 0.5 + *(float *)(in_ECX + 0x91c);
      *(float *)(in_ECX + 0x91c) = fVar6;
      if (*(float *)(iVar1 + 0x7c0) < fVar6) {
        fVar6 = *(float *)(iVar1 + 0x7c0);
      }
      *(float *)(in_ECX + 0x91c) = fVar6;
    }
  }
  return;
}



// ===== 007d2750 FUN_007d2750

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Physics_UpdateBodyPose - large float math on body transform state */

void FUN_007d2750(int param_1,char param_2)

{
  code *pcVar1;
  float fVar2;
  char cVar3;
  uint3 uVar4;
  int iVar5;
  undefined4 uVar6;
  float *in_ECX;
  undefined4 unaff_EDI;
  int *piVar7;
  code *pcStack_190;
  float **ppfStack_18c;
  undefined4 uStack_188;
  float *pfStack_184;
  float *pfStack_180;
  float **ppfStack_17c;
  float **ppfStack_178;
  float *pfStack_174;
  float *pfStack_170;
  float **ppfStack_16c;
  float *local_168;
  undefined4 uStack_164;
  int local_148;
  float *local_144;
  float local_140;
  float local_13c;
  float *local_138;
  float *local_134;
  float local_130;
  float local_12c;
  float local_128;
  float local_124;
  float *local_120;
  float *local_11c;
  float local_118;
  float local_114;
  float local_110;
  int local_10c;
  float local_108;
  float local_104;
  float local_100;
  float local_fc;
  float local_f8;
  float local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  undefined4 local_e4;
  float local_b0 [9];
  float *local_8c;
  float local_88;
  float local_84;
  float local_80 [5];
  void *local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined1 local_50 [20];
  undefined4 uStack_3c;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00e58aac;
  local_1c = ExceptionList;
  uStack_164 = DAT_01106d90 ^ (int)register0x00000010 - 0x160U;
  ExceptionList = &local_1c;
  local_e8 = *(float *)(param_1 + 0x770);
  local_e4 = *(undefined4 *)(param_1 + 0x774);
  local_134 = *(float **)(param_1 + 0x7a8);
// ===== 007d3160 FUN_007d3160

/* AI guess (low): Actor_TickTimersAndStats - Updates timers and stat values per frame */

void FUN_007d3160(int param_1,float param_2)

{
  int iVar1;
  int *in_ECX;
  float10 fVar2;
  float fVar3;
  float fStack_28;
  undefined4 uStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  
  if (*(char *)((int)in_ECX + 0x989) == '\0') {
    return;
  }
  if ((*(int *)(param_1 + 0x770) == DAT_01277b08) && (*(int *)(param_1 + 0x774) == DAT_01277b0c)) {
    return;
  }
  fVar3 = (float)in_ECX[0x247] - *(float *)(param_1 + 0x7c4) * param_2;
  in_ECX[0x247] = (int)fVar3;
  if (fVar3 < 0.0) {
    fVar3 = 0.0;
  }
  in_ECX[0x247] = (int)fVar3;
  fVar3 = (float)in_ECX[0x242];
  in_ECX[0x242] = (int)(fVar3 - param_2);
  if (0.0 < fVar3 - param_2) goto LAB_007d3281;
  iVar1 = (**(code **)(*in_ECX + 0x1a4))();
  iVar1 = *(int *)(iVar1 + 100);
  fVar2 = (float10)Math_LerpWithFactor(*(undefined4 *)(param_1 + 0x7a0),
                                       *(undefined4 *)(param_1 + 0x7a4));
  fStack_28 = (float)fVar2;
  uStack_24 = 0;
  if ((iVar1 == 0) || (*(int *)(iVar1 + 0x34) != 0x33)) {
    iVar1 = Rand_NextWord();
    if (iVar1 % 10 < 5) goto LAB_007d3266;
    FUN_007d2500(param_1,0);
  }
  else {
    fStack_28 = fStack_28 * 0.5;
    uStack_24 = 1;
LAB_007d3266:
    FUN_007d2750(param_1,uStack_24);
  }
  in_ECX[0x242] = (int)fStack_28;
LAB_007d3281:
  iVar1 = Table_LookupValueById_00555b70();
  if (iVar1 != 0) {
    fStack_14 = (float)in_ECX[0x247];
    fVar3 = 0.0;
    if (0.0 < fStack_14) {
      if ((fStack_14 < 0.0) || (fVar3 = 1.0, 1.0 < fStack_14)) {
        fStack_14 = fVar3;
      }
      fStack_20 = fStack_14 * *(float *)(param_1 + 2000);
      fStack_1c = *(float *)(param_1 + 0x7d4) * fStack_14;
      fStack_18 = *(float *)(param_1 + 0x7d8) * fStack_14;
      fStack_14 = *(float *)(param_1 + 0x7dc) * fStack_14;
      SetVec4AtOffset180(&fStack_20);
      Obj_SetFlagsNotify(0x400);
      return;
    }
    Obj_ClearFlagsAndNotify(0x400);
  }
  return;
}



// ===== 007d3390 FUN_007d3390

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Hud_RefreshOverlayState - updates overlay when tracked values changed */

void FUN_007d3390(void)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int in_ECX;
  undefined1 local_40 [40];
  float fStack_18;
  
  if (0.0 < *(float *)(in_ECX + 0x91c)) {
    iVar1 = HandleTable_ResolveE();
    if (0.0 < *(float *)(iVar1 + 0x7e0)) {
      if ((_DAT_01279ac0 & 1) == 0) {
        _DAT_01279ac0 = _DAT_01279ac0 | 1;
        DAT_01279ab0 = 0.0;
        DAT_01279ab4 = 0.0;
        DAT_01279ab8 = 0.0;
        DAT_01279abc = 1.0;
      }
      if ((((*(float *)(iVar1 + 2000) != DAT_01279ab0) ||
           (*(float *)(iVar1 + 0x7d4) != DAT_01279ab4)) ||
          (*(float *)(iVar1 + 0x7d8) != DAT_01279ab8)) ||
         (*(float *)(iVar1 + 0x7dc) != DAT_01279abc)) {
        piVar2 = (int *)Table_LookupValueById_00555b70();
        if (piVar2 == (int *)0x0) {
          piVar2 = (int *)(**(code **)(*DAT_012799ac + 0x44))(6);
          uVar3 = Singleton_GetHolder();
          SetVec4AtOffset180(uVar3);
          iVar1 = *(int *)(iVar1 + 0x7e0);
          piVar2[0x67] = iVar1;
          piVar2[0x6b] = iVar1;
          Range_ComputeInvSpans();
          FUN_0054ad60(1);
          *(int *)(in_ECX + 0x920) = piVar2[1];
        }
        FUN_007af4c0(local_40);
        fStack_18 = fStack_18 - 1.0;
        Obj_SetMatrix3x4FromArray(local_40);
        (**(code **)(*piVar2 + 0x5c))(0xffffffff);
      }
    }
  }
  return;
}



// ===== 007d3980 FUN_007d3980

/* AI guess (low): Player_IsActiveFlag - checks positive field threshold */

undefined4 FUN_007d3980(int param_1)

{
  if (param_1 == 0) {
    param_1 = HandleTable_ResolveE();
  }
  if (0.0 < *(float *)(param_1 + 0x6a8)) {
    return 1;
  }
  return 0;
}



// ===== 007d4050 FUN_007d4050

/* AI guess (low): Camera_UpdateScaledDistance - computes scale from float and forwards */

void FUN_007d4050(int param_1)

{
  int iVar1;
  int in_ECX;
  undefined4 unaff_EDI;
  float10 fVar2;
  
  iVar1 = param_1;
  if (param_1 == 0) {
    iVar1 = HandleTable_ResolveE();
  }
  if (0.0 < *(float *)(iVar1 + 0x674)) {
    Handle_ResolveObject();
    if (1.0 <= *(float *)(in_ECX + 0x984)) {
      FUN_00512280(0,0);
      return;
    }
    (**(code **)(**(int **)(param_1 + 0x6a4) + 0x2c))(*(undefined4 *)(in_ECX + 0x8a0));
    fVar2 = (float10)(**(code **)(**(int **)(param_1 + 0x6a0) + 0x2c))
                               (*(undefined4 *)(in_ECX + 0x8a0));
    FUN_00512280(unaff_EDI,(float)fVar2);
  }
  return;
}



// ===== 007d4920 FUN_007d4920

/* AI guess (low): Handle_ResolveStateOrDefault - Resolves handle at +0xF90, returns state or
   default 3 */

undefined4 FUN_007d4920(void)

{
  uint uVar1;
  undefined4 uVar2;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0xf90) & 0xffff;
  if (((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 0xf90)) && ((&DAT_011e8cf0)[uVar1 * 2] != 0))
  {
    uVar2 = FUN_0077bd70();
    return uVar2;
  }
  return 3;
}



// ===== 007d4980 FUN_007d4980

/* AI guess (low): Handle_GetStateOrDefault3 - resolves handle, returns helper result or default 3
    */

undefined4 FUN_007d4980(void)

{
  uint uVar1;
  undefined4 uVar2;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0xf90) & 0xffff;
  if (((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 0xf90)) && ((&DAT_011e8cf0)[uVar1 * 2] != 0))
  {
    uVar2 = Slot_MapIndexToRole();
    return uVar2;
  }
  return 3;
}



// ===== 007d4a60 FUN_007d4a60

/* AI guess (low): Bits_SetMaskedValue - stores value with XOR mask bit merge */

void FUN_007d4a60(uint param_1)

{
  uint *in_ECX;
  uint *local_4;
  
  if ((char)in_ECX[1] == '\0') {
    local_4 = (uint *)(~*in_ECX & in_ECX[5] | ~in_ECX[5] & *in_ECX);
  }
  else {
    local_4 = in_ECX;
    Ordinal_5020(in_ECX[3],in_ECX[4],&local_4);
  }
  *in_ECX = param_1;
  *(undefined1 *)(in_ECX + 1) = 0;
  in_ECX[5] = ~param_1 & (uint)local_4 | ~(uint)local_4 & param_1;
  return;
}



// ===== 007d4ad0 FUN_007d4ad0

/* AI guess (low): Bits_SetWithMaskUpdate - updates bitfield with masked merge */

void FUN_007d4ad0(uint param_1)

{
  uint *in_ECX;
  uint *local_4;
  
  if ((char)in_ECX[1] == '\0') {
    local_4 = (uint *)(~*in_ECX & in_ECX[5] | ~in_ECX[5] & *in_ECX);
  }
  else {
    local_4 = in_ECX;
    Ordinal_5020(in_ECX[3],in_ECX[4],&local_4);
  }
  *in_ECX = param_1;
  *(undefined1 *)(in_ECX + 1) = 0;
  in_ECX[5] = ~param_1 & (uint)local_4 | ~(uint)local_4 & param_1;
  return;
}



// ===== 007d4d50 FUN_007d4d50

/* AI guess (low): Wrap_ProcessUpdate - Thin wrapper calling update helper */

void FUN_007d4d50(void)

{
  Tree_IterPrev();
  return;
}



// ===== 007d4d60 FUN_007d4d60

/* AI guess (low): Wrap_Unk007d0fe0 - single forwarding call */

void FUN_007d4d60(void)

{
  Tree_IteratorNext();
  return;
}



// ===== 007d4df0 FUN_007d4df0

/* AI guess (low): Ctrl_ResetDefaults - Resets many control fields to default values */

void FUN_007d4df0(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x980) = 0x41200000;
  *(undefined4 *)(in_ECX + 0x8d4) = 0;
  *(undefined4 *)(in_ECX + 0x984) = 0;
  if (DAT_01942c7b != '\0') {
    FUN_007d4a60(CONCAT22(*(undefined2 *)(in_ECX + 4),*(undefined2 *)(in_ECX + 4)));
    FUN_007d4ad0(CONCAT22(*(undefined2 *)(in_ECX + 4),*(undefined2 *)(in_ECX + 4)));
    FUN_007d4ad0(CONCAT22(*(undefined2 *)(in_ECX + 4),*(undefined2 *)(in_ECX + 4)));
  }
  if (*(char *)(in_ECX + 0x92c) == '\0') {
    *(uint *)(in_ECX + 0x93c) =
         ~*(uint *)(in_ECX + 0x928) & 0x41a00000 | *(uint *)(in_ECX + 0x928) & 0xbe5fffff;
  }
  else {
    Ordinal_5021(*(undefined4 *)(in_ECX + 0x934),*(undefined4 *)(in_ECX + 0x938),0x41a00000);
  }
  if (*(char *)(in_ECX + 0x944) == '\0') {
    *(undefined4 *)(in_ECX + 0x954) = *(undefined4 *)(in_ECX + 0x940);
  }
  else {
    Ordinal_5021(*(undefined4 *)(in_ECX + 0x94c),*(undefined4 *)(in_ECX + 0x950),0);
  }
  if (*(char *)(in_ECX + 0x95c) == '\0') {
    *(undefined4 *)(in_ECX + 0x96c) = *(undefined4 *)(in_ECX + 0x958);
  }
  else {
    Ordinal_5021(*(undefined4 *)(in_ECX + 0x964),*(undefined4 *)(in_ECX + 0x968),0);
  }
  *(undefined1 *)(in_ECX + 0x8c4) = 0;
  *(undefined1 *)(in_ECX + 0x8d0) = 0;
  *(undefined1 *)(in_ECX + 0x904) = 0;
  *(undefined1 *)(in_ECX + 0x906) = 0;
  *(undefined1 *)(in_ECX + 0x905) = 0;
  *(undefined4 *)(in_ECX + 0x8cc) = 0;
  *(undefined1 *)(in_ECX + 0x8c5) = 0;
  *(undefined1 *)(in_ECX + 0x924) = 0;
  *(undefined4 *)(in_ECX + 0x970) = 0;
  *(undefined4 *)(in_ECX + 0x894) = 0;
  *(undefined4 *)(in_ECX + 0x898) = 0;
  *(undefined4 *)(in_ECX + 0x8a0) = 0;
  *(undefined4 *)(in_ECX + 0x8a4) = 0;
  *(undefined4 *)(in_ECX + 0x89c) = 0;
  *(undefined4 *)(in_ECX + 0x8ac) = 0;
  *(undefined4 *)(in_ECX + 0x8a8) = 0;
  *(undefined4 *)(in_ECX + 0x900) = 0x14;
  return;
}



// ===== 007d5270 FUN_007d5270

/* AI guess (low): Unk_CopyFieldPair - Copies one field value */

void FUN_007d5270(undefined4 *param_1,int *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int in_ECX;
  undefined4 *puVar3;
  
  puVar3 = *(undefined4 **)(in_ECX + 4);
  if (*(char *)((int)puVar3[1] + 0x15) == '\0') {
    puVar1 = (undefined4 *)puVar3[1];
    do {
      if ((int)puVar1[3] < *param_2) {
        puVar2 = (undefined4 *)puVar1[2];
      }
      else {
        puVar2 = (undefined4 *)*puVar1;
        puVar3 = puVar1;
      }
      puVar1 = puVar2;
    } while (*(char *)((int)puVar2 + 0x15) == '\0');
  }
  if ((puVar3 == *(undefined4 **)(in_ECX + 4)) || (*param_2 < (int)puVar3[3])) {
    *param_1 = *(undefined4 **)(in_ECX + 4);
    return;
  }
  *param_1 = puVar3;
  return;
}



// ===== 007d52e0 FUN_007d52e0

/* AI guess (low): Unk_CopyFieldPair2 - Copies one field value */

void FUN_007d52e0(undefined4 *param_1,int *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int in_ECX;
  undefined4 *puVar3;
  
  puVar3 = *(undefined4 **)(in_ECX + 4);
  if (*(char *)((int)puVar3[1] + 0x15) == '\0') {
    puVar1 = (undefined4 *)puVar3[1];
    do {
      if ((int)puVar1[3] < *param_2) {
        puVar2 = (undefined4 *)puVar1[2];
      }
      else {
        puVar2 = (undefined4 *)*puVar1;
        puVar3 = puVar1;
      }
      puVar1 = puVar2;
    } while (*(char *)((int)puVar2 + 0x15) == '\0');
  }
  if ((puVar3 == *(undefined4 **)(in_ECX + 4)) || (*param_2 < (int)puVar3[3])) {
    *param_1 = *(undefined4 **)(in_ECX + 4);
    return;
  }
  *param_1 = puVar3;
  return;
}



// ===== 007d54a0 FUN_007d54a0

/* AI guess (low): Obj_CopyFieldFromRef - copies field from referenced object */

void FUN_007d54a0(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = param_1;
  puVar2 = (undefined4 *)std::out_of_range::ctor_dtor(&param_1,*(undefined4 *)(param_1 + 4));
  *(undefined4 *)(iVar1 + 4) = *puVar2;
  return;
}



// ===== 007d54c0 FUN_007d54c0

/* AI guess (low): Pair_CopyFromSource - constructs pair from source field and helper */

int * FUN_007d54c0(int *param_1,undefined4 param_2)

{
  int *piVar1;
  int *piVar2;
  int in_ECX;
  
  piVar1 = param_1;
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = in_ECX;
  piVar2 = (int *)Map_LowerBoundIntKey(&param_1,param_2);
  piVar1[1] = *piVar2;
  piVar1[2] = *(int *)(in_ECX + 4);
  return piVar1;
}



// ===== 007d5520 FUN_007d5520

/* AI guess (low): Pair_InitFromFunc - Initializes pair from this and helper result */

int * FUN_007d5520(int *param_1,undefined4 param_2)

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



// ===== 007d5c10 FUN_007d5c10

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* AI guess (low): Connect_ValidateParamAndRespond - Validates connect parameter then sends response
    */

void FUN_007d5c10(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int *in_ECX;
  float10 fVar4;
  undefined4 local_6648;
  float fStack_6644;
  int local_6640;
  int local_663c;
  uint uStack_6638;
  undefined1 local_6634 [4];
  int local_6630;
  int local_662c;
  undefined1 local_6628 [26136];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e58b76;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&local_6648;
  uVar2 = DAT_01106d90 ^ (uint)(local_6634 + -0x24);
  ExceptionList = &local_c;
  FUN_007d54c0(local_6634,&param_1);
  if (local_6630 == local_662c) {
    HandleTable_ResolveE(uVar2);
    uVar1 = param_1;
    FUN_007ecb60(&local_6640,param_1);
    if ((local_6640 != DAT_01277b08) || (local_663c != DAT_01277b0c)) {
      Connect::ParamErrorBase::ctor_dtor();
      local_4 = 0;
      iVar3 = Resource_LoadAndPublish(&local_6640,local_6628);
      if (iVar3 == 0) {
        local_6648 = 0;
      }
      else {
        local_6648 = *(undefined4 *)(iVar3 + 4);
        InterlockedIncrement((LONG *)(iVar3 + 0xc));
      }
      local_4._0_1_ = 1;
      iVar3 = Handle_ResolveObjectB();
      fVar4 = (float10)(**(code **)(*in_ECX + 0x2dc))();
      fStack_6644 = (float)fVar4;
      uStack_6638 = ~*(uint *)(iVar3 + 0x10) & *(uint *)(iVar3 + 0x78) |
                    ~*(uint *)(iVar3 + 0x78) & *(uint *)(iVar3 + 0x10);
      if ((float)(int)uStack_6638 <= fStack_6644) {
        std::bad_alloc::ctor_dtor(in_ECX,uVar1,1,param_2);
        local_4 = (uint)local_4._1_3_ << 8;
        TableRef_ReleaseEntry();
        local_4 = 0xffffffff;
        Connect::ParamErrorBase::ctor_dtor();
      }
      else {
        local_4 = (uint)local_4._1_3_ << 8;
        TableRef_ReleaseEntry();
        local_4 = 0xffffffff;
        Connect::ParamErrorBase::ctor_dtor();
      }
    }
  }
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&local_6648);
  return;
}



// ===== 007d5dd0 FUN_007d5dd0

/* AI guess (low): Unk_ForwardD54c0_007d5dd0 - Calls helper and returns status */

undefined4 FUN_007d5dd0(undefined4 param_1)

{
  undefined4 in_ECX;
  undefined1 local_c [4];
  int local_8;
  int local_4;
  
  FUN_007d54c0(local_c,&param_1);
  if (local_8 == local_4) {
    return 0;
  }
  std::bad_alloc::ctor_dtor(in_ECX,param_1,0,0xffffffff);
  return 1;
}



// ===== 007d5e30 FUN_007d5e30

/* AI guess (low): Compare_RangeIsNonEmpty - returns error when two ends are equal */

undefined4 FUN_007d5e30(undefined1 param_1)

{
  undefined4 uVar1;
  undefined1 local_c [4];
  int local_8;
  int local_4;
  
  FUN_007d54c0(local_c,&param_1);
  if (local_8 == local_4) {
    return 0;
  }
  uVar1 = Table_LookupById_007ab800();
  return uVar1;
}



// ===== 007d5e70 FUN_007d5e70

/* AI guess (low): Obj_SetupFromHelpers - Sets up object from helper results */

undefined4 FUN_007d5e70(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_c [4];
  int local_8;
  int local_4;
  
  FUN_007d54c0(local_c,&param_1);
  if (local_8 != local_4) {
    iVar1 = Table_LookupById_007ab800();
    if (iVar1 != 0) {
      uVar2 = HandleTable_Lookup();
      return uVar2;
    }
  }
  return 0;
}



// ===== 007d5ec0 FUN_007d5ec0

/* AI guess (low): Net_SendIfStateChanged - Compares state then constructs and sends message */

undefined4 FUN_007d5ec0(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 in_ECX;
  int local_14;
  int local_10;
  undefined1 local_c [4];
  int local_8;
  int local_4;
  
  FUN_007d5520(local_c,&param_1);
  if (local_8 != local_4) {
    return 0;
  }
  HandleTable_ResolveE();
  uVar1 = param_1;
  FUN_007ecbb0(&local_14,param_1);
  if ((local_14 == DAT_01277b08) && (local_10 == DAT_01277b0c)) {
    return 0;
  }
  std::bad_alloc::ctor_dtor(in_ECX,uVar1,1,param_2);
  return 1;
}



// ===== 007d5f50 FUN_007d5f50

/* AI guess (low): Net_SendWithoutDefault - Constructs message when state differs from default */

undefined4 FUN_007d5f50(undefined4 param_1)

{
  undefined4 in_ECX;
  undefined1 local_c [4];
  int local_8;
  int local_4;
  
  FUN_007d5520(local_c,&param_1);
  if (local_8 == local_4) {
    return 0;
  }
  std::bad_alloc::ctor_dtor(in_ECX,param_1,0,0xffffffff);
  return 1;
}



// ===== 007d5fb0 FUN_007d5fb0

/* AI guess (low): Unk_CompareRangeThenCall - compares iterator range then calls helper on mismatch
    */

undefined4 FUN_007d5fb0(undefined1 param_1)

{
  undefined4 uVar1;
  undefined1 local_c [4];
  int local_8;
  int local_4;
  
  FUN_007d5520(local_c,&param_1);
  if (local_8 == local_4) {
    return 0;
  }
  uVar1 = IdTable_GetValue_F();
  return uVar1;
}



// ===== 007d5ff0 FUN_007d5ff0

/* AI guess (low): Obj_TryCallIfAvailable - looks up entry then calls helper if available */

undefined4 FUN_007d5ff0(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_c [4];
  int local_8;
  int local_4;
  
  FUN_007d5520(local_c,&param_1);
  if (local_8 != local_4) {
    iVar1 = IdTable_GetValue_F();
    if (iVar1 != 0) {
      uVar2 = Table_LookupValueById_007d1880();
      return uVar2;
    }
  }
  return 0;
}



// ===== 007d6610 FUN_007d6610

/* AI guess (low): Check_EntryReadyForState - Looks up list entry, checks mode values via callees */

bool FUN_007d6610(int param_1)

{
  int iVar1;
  int iVar2;
  undefined1 local_c [4];
  int local_8;
  int local_4;
  
  iVar2 = param_1;
  FUN_007d5520(local_c,&param_1);
  if (local_8 != local_4) {
    iVar1 = IdTable_GetValue_F();
    if (iVar1 != 0) {
      iVar1 = Table_GetEntryIfValidB();
      if (iVar1 == 0) {
        return iVar2 == 4;
      }
      iVar2 = Slot_MapIndexToRole(iVar2);
      return iVar2 != 3;
    }
  }
  return false;
}



// ===== 007d69d0 FUN_007d69d0

/* AI guess (low): Dispatch_TryStateHandlers - Tries state handlers by type via virtual calls */

char FUN_007d69d0(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,
                 undefined4 param_5)

{
  int iVar1;
  int iVar2;
  char cVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined1 local_c [4];
  int local_8;
  int local_4;
  
  iVar2 = param_3;
  iVar1 = *(int *)(param_3 + 0x1c);
  if (((iVar1 == 0) || (iVar1 == 1)) || (iVar1 == 0x11)) {
    param_3 = 8;
    FUN_007d5520(local_c,&param_3);
    if (((local_8 != local_4) && (piVar4 = (int *)IdTable_GetValue_F(), piVar4 != (int *)0x0)) &&
       (cVar3 = (**(code **)(*piVar4 + 0xf0))(param_1,param_2,iVar2,param_4,param_5), cVar3 != '\0')
       ) {
      return cVar3;
    }
  }
  if (((iVar1 == 0) || (iVar1 == 1)) || (iVar1 == 0x11)) {
    uVar5 = HandleTable_ResolveE();
    cVar3 = GetFlag0x9C9(uVar5);
    if ((((cVar3 != '\0') && (piVar4 = (int *)Table_LookupById_007ab800(), piVar4 != (int *)0x0)) &&
        (cVar3 = Tree_IsAncestorOf(DAT_01959cb4), cVar3 != '\0')) &&
       (cVar3 = (**(code **)(*piVar4 + 0xc4))(param_1,param_2,iVar2,param_4,param_5), cVar3 != '\0')
       ) {
      return cVar3;
    }
  }
  if (iVar1 == 0) {
    param_3 = 1;
    FUN_007d5520(local_c,&param_3);
    if (((local_8 != local_4) && (piVar4 = (int *)IdTable_GetValue_F(), piVar4 != (int *)0x0)) &&
       (cVar3 = (**(code **)(*piVar4 + 0xf0))(param_1,param_2,iVar2,param_4,param_5), cVar3 != '\0')
       ) {
      return cVar3;
    }
    param_3 = 6;
    FUN_007d5520(local_c,&param_3);
    if ((local_8 != local_4) && (piVar4 = (int *)IdTable_GetValue_F(), piVar4 != (int *)0x0)) {
      cVar3 = (**(code **)(*piVar4 + 0xf0))(param_1,param_2,iVar2,param_4,param_5);
      return cVar3;
    }
  }
  return '\0';
}



// ===== 007d6b90 FUN_007d6b90

/* AI guess (low): Class_MakeRangeFromIter - builds pair of iterator values */

int * FUN_007d6b90(int *param_1,undefined4 param_2)

{
  int *piVar1;
  int *piVar2;
  int in_ECX;
  
  piVar1 = param_1;
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = in_ECX;
  piVar2 = (int *)FUN_007d5270(&param_1,param_2);
  piVar1[1] = *piVar2;
  piVar1[2] = *(int *)(in_ECX + 4);
  return piVar1;
}



// ===== 007d6bd0 FUN_007d6bd0

/* AI guess (low): Wrap_Call_007d52e0 - Thin wrapper around one helper */

int * FUN_007d6bd0(int *param_1,undefined4 param_2)

{
  int *piVar1;
  int *piVar2;
  int in_ECX;
  
  piVar1 = param_1;
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = in_ECX;
  piVar2 = (int *)FUN_007d52e0(&param_1,param_2);
  piVar1[1] = *piVar2;
  piVar1[2] = *(int *)(in_ECX + 4);
  return piVar1;
}



// ===== 007d6c50 FUN_007d6c50

/* AI guess (low): Unk_CtorLengthCheck - Constructor with length check, helper call */

void FUN_007d6c50(undefined4 *param_1,int *param_2)

{
  undefined4 uVar1;
  bool bVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int in_ECX;
  
  piVar3 = param_2;
  puVar5 = *(undefined4 **)(in_ECX + 4);
  bVar2 = true;
  if (*(char *)((int)puVar5[1] + 0x15) == '\0') {
    puVar4 = (undefined4 *)puVar5[1];
    do {
      puVar5 = puVar4;
      bVar2 = *param_2 < (int)puVar5[3];
      if (bVar2) {
        puVar4 = (undefined4 *)*puVar5;
      }
      else {
        puVar4 = (undefined4 *)puVar5[2];
      }
    } while (*(char *)((int)puVar4 + 0x15) == '\0');
  }
  param_2 = puVar5;
  if (bVar2) {
    if (puVar5 == (undefined4 *)**(int **)(in_ECX + 4)) {
      puVar5 = (undefined4 *)std::length_error::ctor_dtor(&param_2,1,puVar5,piVar3);
      uVar1 = *puVar5;
      *(undefined1 *)(param_1 + 1) = 1;
      *param_1 = uVar1;
      return;
    }
    Tree_IteratorNext();
  }
  if (param_2[3] < *piVar3) {
    puVar5 = (undefined4 *)std::length_error::ctor_dtor(&param_2,bVar2,puVar5,piVar3);
    *param_1 = *puVar5;
    *(undefined1 *)(param_1 + 1) = 1;
    return;
  }
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = param_2;
  return;
}



// ===== 007d6dd0 FUN_007d6dd0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Surface_ComputeNormalOrDown - Computes surface normal, defaults to down vector
   (truncated) */

float * FUN_007d6dd0(float *param_1)

{
  float fVar1;
  char cVar2;
  int iVar3;
  float *pfVar4;
  int *in_ECX;
  float fVar5;
  float fStack_9c;
  float fStack_98;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  float fStack_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  float local_60;
  float fStack_5c;
  float fStack_50;
  float fStack_4c;
  float fStack_2c;
  
  (**(code **)(*in_ECX + 0x110))(&local_60);
  FUN_007af330(&fStack_84);
  Vec3_ToYawPitch(&fStack_84);
  fStack_88 = 1.4013e-45;
  FUN_007d5520(&fStack_9c,&fStack_88);
  if (fStack_98 == fStack_94) {
LAB_007d6e54:
    fStack_90 = 0.0;
  }
  else {
    iVar3 = IdTable_GetValue_F();
    if (iVar3 == 0) goto LAB_007d6e54;
    fStack_90 = (float)Table_LookupValueById_007d1880();
  }
  fStack_8c = 0.0;
  if (*(char *)((int)in_ECX + 0xcf2) != '\0') {
    *param_1 = -0.0;
    param_1[1] = -1.0;
    param_1[2] = -0.0;
    return param_1;
  }
  if (0.01 <= local_60 * local_60 + fStack_64 * fStack_64 + fStack_5c * fStack_5c) {
    cVar2 = Obj_IsIdleFlag();
    if (cVar2 != '\0') {
      cVar2 = FUN_007a9550();
      if (cVar2 == '\0') goto LAB_007d6ee8;
    }
    if ((DAT_01279d9c & 1) == 0) {
      DAT_01279d9c = DAT_01279d9c | 1;
      DAT_01279d90 = 0.0;
      DAT_01279d94 = 0;
      DAT_01279d98 = 0;
    }
    fStack_9c = DAT_01279d90;
    fStack_98 = (float)DAT_01279d94;
    fStack_94 = (float)DAT_01279d98;
    if ((DAT_01277a14 & 1) == 0) {
      DAT_01277a14 = DAT_01277a14 | 1;
      _DAT_01277a08 = 0x38d1b717;
      _DAT_01277a0c = 0x38d1b717;
      _DAT_01277a10 = 0x38d1b717;
    }
    if ((DAT_01277a04 & 1) == 0) {
      DAT_01277a04 = DAT_01277a04 | 1;
      DAT_012779f8 = 0.0;
      DAT_012779fc = 0.0;
// ===== 007d75c0 FUN_007d75c0

/* AI guess (low): Trace_SweepAgainstWorld - collision sweep, static init */

bool FUN_007d75c0(undefined4 param_1,float *param_2,float *param_3,char param_4,float param_5,
                 undefined4 param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  bool bVar6;
  char cVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  undefined1 auStack_d2 [14];
  int local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  undefined4 local_b4;
  int *local_b0;
  int local_ac;
  undefined4 local_a4;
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
  float local_64;
  float local_60;
  float local_5c;
  undefined4 local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48 [3];
  float local_3c;
  float local_38;
  float local_34;
  undefined1 local_30 [20];
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00e58bbb;
  local_1c = ExceptionList;
  uVar8 = DAT_01106d90 ^ (uint)(auStack_d2 + -0xe);
  ExceptionList = &local_1c;
  cVar7 = FUN_008dc7e0(param_1);
  if (cVar7 == '\0') {
    cVar7 = FUN_007ade90(uVar8);
    if ((cVar7 != '\0') &&
       (cVar7 = Physics_ClosestContactQuery(param_1,param_2,param_3,param_6), cVar7 != '\0')) {
      ExceptionList = local_1c;
      return true;
    }
    iVar9 = Handle_ResolveObject();
    local_c0 = *(float *)(iVar9 + 0xb4);
    local_bc = *(float *)(iVar9 + 0xb8);
    local_b8 = *(float *)(iVar9 + 0xbc);
    local_a4 = Table_GetEntryPtrByKey_005bb620();
    *param_3 = local_c0;
    param_3[1] = local_bc;
    param_3[2] = local_b8;
    if ((DAT_01277a04 & 1) == 0) {
      DAT_01277a04 = DAT_01277a04 | 1;
      DAT_012779f8 = 0.0;
// ===== 007d8130 FUN_007d8130

/* AI guess (low): Wrap_CheckAndCallWithFour - Calls check helper, returns helper result with
   argument 4 otherwise */

undefined1 FUN_007d8130(void)

{
  char cVar1;
  undefined1 uVar2;
  
  cVar1 = FUN_009403a0();
  if (cVar1 == '\0') {
    uVar2 = FUN_007d6610(4);
    return uVar2;
  }
  return 0;
}



// ===== 007d8150 FUN_007d8150

/* AI guess (low): Dispatch_VtblSlot74IfChanged - Calls vtable slot 0x74 when value changed */

void FUN_007d8150(void)

{
  int *piVar1;
  undefined4 local_10;
  undefined1 local_c [4];
  int local_8;
  int local_4;
  
  local_10 = 4;
  FUN_007d5520(local_c,&local_10);
  if (local_8 != local_4) {
    piVar1 = (int *)IdTable_GetValue_F();
    if (piVar1 != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x007d818f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*piVar1 + 0x74))();
      return;
    }
  }
  return;
}



// ===== 007d83e0 FUN_007d83e0

/* AI guess (low): Wrap_CompareHelper - calls helper and compares two temporaries */

bool FUN_007d83e0(undefined1 param_1)

{
  undefined1 local_c [4];
  int local_8;
  int local_4;
  
  FUN_007d6b90(local_c,&param_1);
  return local_8 != local_4;
}



// ===== 007d8410 FUN_007d8410

/* AI guess (low): Ai_TryActionWithFallback - attempts action with virtual fallback */

undefined4 FUN_007d8410(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  code *pcVar5;
  undefined4 uVar4;
  undefined4 uVar6;
  int in_ECX;
  
  if (*(float *)(in_ECX + 0xcd0) <= 0.0) {
    cVar1 = FUN_008dc7e0(param_1);
    if (cVar1 == '\0') {
      if (*(float *)(in_ECX + 0x984) <= 0.05) {
        piVar2 = (int *)FUN_007d5e30(param_2);
        if (piVar2 == (int *)0x0) {
          return 0;
        }
        iVar3 = Table_GetEntryIfValidB();
        if (iVar3 != 0) {
          *(undefined8 *)(iVar3 + 0x2b8) = *(undefined8 *)(DAT_0126deec + 0x30);
        }
        (**(code **)(*piVar2 + 0xac))(0);
        cVar1 = Tree_IsAncestorOf(DAT_01959ce4);
        if ((cVar1 == '\0') || ((char)piVar2[0x12] == '\0')) {
          pcVar5 = *(code **)(*piVar2 + 0x50);
          uVar4 = 1;
          if ((char)piVar2[0xb] == '\0') {
            uVar6 = (*pcVar5)(1);
            Class_MarkTimestampBit(uVar6,uVar4);
            FUN_009429c0();
            return 1;
          }
        }
        else {
          pcVar5 = *(code **)(*piVar2 + 0x50);
        }
        uVar6 = 1;
        uVar4 = (*pcVar5)(1);
        FUN_007ab6b0(uVar4,uVar6);
        FUN_009429c0();
        return 1;
      }
      FUN_007d8150();
    }
  }
  return 0;
}



// ===== 007d8500 FUN_007d8500

/* AI guess (low): Class_SetEnabledVcall - Vtable call with enable parameters */

void FUN_007d8500(undefined4 param_1)

{
  int *piVar1;
  undefined1 local_c [4];
  int local_8;
  int local_4;
  
  FUN_007d54c0(local_c,&param_1);
  if (local_8 != local_4) {
    piVar1 = (int *)Table_LookupById_007ab800();
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0xb0))(1,0);
    }
  }
  return;
}



// ===== 007d8550 FUN_007d8550

/* AI guess (low): Event_NotifyIfChanged - compares two values and notifies handler on change */

void FUN_007d8550(undefined4 param_1)

{
  int *piVar1;
  undefined1 local_c [4];
  int local_8;
  int local_4;
  
  FUN_007d54c0(local_c,&param_1);
  if (local_8 != local_4) {
    piVar1 = (int *)Table_LookupById_007ab800();
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0xb0))(0,0);
    }
  }
  return;
}



// ===== 007d85a0 FUN_007d85a0

/* AI guess (low): Actor_CheckStateSlotChanged - Compares state slot helper result, calls on change
    */

undefined4 FUN_007d85a0(undefined1 param_1)

{
  undefined4 uVar1;
  undefined1 local_c [4];
  int local_8;
  int local_4;
  
  FUN_007d6b90(local_c,&param_1);
  if (local_8 == local_4) {
    return 0;
  }
  uVar1 = Table_LookupById_007ab800();
  return uVar1;
}



// ===== 007d8610 FUN_007d8610

/* AI guess (low): Lookup_ResultOrDefault5 - Lookup returning result or code 5 */

undefined4 FUN_007d8610(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_c [4];
  int local_8;
  int local_4;
  
  FUN_007d5520(local_c,&param_1);
  if (local_8 != local_4) {
    iVar1 = IdTable_GetValue_F();
    if (iVar1 != 0) {
      uVar2 = Actor_GetInteractionState();
      return uVar2;
    }
  }
  return 5;
}



// ===== 007d8660 FUN_007d8660

/* AI guess (low): Query_GetValueIfPresent - finds entry, returns float if present */

float10 FUN_007d8660(undefined4 param_1)

{
  int iVar1;
  float10 fVar2;
  undefined1 local_c [4];
  int local_8;
  int local_4;
  
  FUN_007d5520(local_c,&param_1);
  if (local_8 != local_4) {
    iVar1 = IdTable_GetValue_F();
    if (iVar1 != 0) {
      fVar2 = (float10)FUN_0087cdd0();
      return fVar2;
    }
  }
  return (float10)0;
}



// ===== 007d86b0 FUN_007d86b0

/* AI guess (low): Class_NotifyIfActive - calls notify when iterator not at end */

void FUN_007d86b0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 local_c [4];
  int local_8;
  int local_4;
  
  FUN_007d5520(local_c,&param_1);
  if (local_8 != local_4) {
    iVar1 = IdTable_GetValue_F();
    if (iVar1 != 0) {
      FUN_0087ce40(param_2);
    }
  }
  return;
}



// ===== 007d8700 FUN_007d8700

/* AI guess (low): Unk_TryStartEntity - checks state then starts entity via vtable calls */

undefined4 FUN_007d8700(undefined4 param_1,int param_2,undefined4 param_3)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int in_ECX;
  undefined4 uVar5;
  
  if (*(float *)(in_ECX + 0xcd0) <= 0.0) {
    cVar1 = FUN_008dc7e0(param_1);
    if (cVar1 == '\0') {
      if (*(float *)(in_ECX + 0x984) <= 0.05) {
        piVar2 = (int *)FUN_007d5fb0(param_2);
        if (piVar2 == (int *)0x0) {
          return 0;
        }
        iVar3 = Table_GetEntryIfValidB();
        if (iVar3 != 0) {
          *(undefined8 *)(iVar3 + 0x2b8) = *(undefined8 *)(DAT_0126deec + 0x30);
        }
        uVar5 = 1;
        uVar4 = (**(code **)(*piVar2 + 0x50))(1);
        FUN_007ab6b0(uVar4,uVar5);
        (**(code **)(*piVar2 + 0x70))(param_3);
        FUN_009429c0();
        if ((*(char *)(in_ECX + 0xdb0) != '\0') && (param_2 == 1)) {
          *(uint *)(in_ECX + 0xdcc) = *(uint *)(in_ECX + 0xdcc) | 1;
        }
        return 1;
      }
      FUN_007d8150();
    }
  }
  return 0;
}



// ===== 007d8810 FUN_007d8810

/* AI guess (low): Class_DispatchIfFound - lookup then vtable call with parameter */

void FUN_007d8810(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  undefined1 local_c [4];
  int local_8;
  int local_4;
  
  FUN_007d5520(local_c,&param_1);
  if (local_8 != local_4) {
    piVar1 = (int *)IdTable_GetValue_F();
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x70))(param_2);
    }
  }
  return;
}



// ===== 007d88a0 FUN_007d88a0

/* AI guess (low): Flags_GetFlagByte2C - returns flag byte at offset 0x2C of record */

undefined1 FUN_007d88a0(void)

{
  int iVar1;
  undefined4 local_10;
  undefined1 local_c [4];
  int local_8;
  int local_4;
  
  local_10 = 0x11;
  FUN_007d6b90(local_c,&local_10);
  if (local_8 == local_4) {
    return 0;
  }
  local_10 = 0x11;
  FUN_007d54c0(local_c,&local_10);
  if (local_8 == local_4) {
    return uRam0000002c;
  }
  iVar1 = Table_LookupById_007ab800();
  return *(undefined1 *)(iVar1 + 0x2c);
}



// ===== 007d8920 FUN_007d8920

/* AI guess (low): Unk_CallsTriple_007d8920 - Calls three helpers, no strings */

void FUN_007d8920(void)

{
  int *piVar1;
  undefined4 local_10;
  undefined1 local_c [4];
  int local_8;
  int local_4;
  
  local_10 = 0x11;
  FUN_007d6b90(local_c,&local_10);
  if (local_8 != local_4) {
    local_10 = 0x11;
    FUN_007d54c0(local_c,&local_10);
    if (local_8 != local_4) {
      piVar1 = (int *)Table_LookupById_007ab800();
      (**(code **)(*piVar1 + 0xa8))(0);
      return;
    }
    (**(code **)(iRam00000000 + 0xa8))(0);
  }
  return;
}



// ===== 007d8a20 FUN_007d8a20

/* AI guess (low): Class_SetFieldAndInit - sets field then constructs subobject */

void FUN_007d8a20(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 local_10;
  undefined1 local_c [4];
  int local_8;
  int local_4;
  
  local_10 = 1;
  FUN_007d6bd0(local_c,&local_10);
  if (local_8 != local_4) {
    local_10 = 1;
    FUN_007d5520(local_c,&local_10);
    if (local_8 == local_4) {
      iVar1 = 0;
    }
    else {
      iVar1 = IdTable_GetValue_F();
    }
    *(undefined4 *)(iVar1 + 0xf0) = param_1;
    iVar1 = Handle_ResolveObject();
    std::bad_alloc::ctor_dtor
              (*(undefined4 *)(iVar1 + 0xb4),*(undefined4 *)(iVar1 + 0xb8),
               *(undefined4 *)(iVar1 + 0xbc),param_2,param_3,param_4);
  }
  return;
}



// ===== 007d8ca0 FUN_007d8ca0

/* AI guess (low): Unk_AggregateCalls - Aggregates calls to several helpers */

bool FUN_007d8ca0(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 local_c [4];
  int local_8;
  int local_4;
  
  uVar1 = param_1;
  FUN_007d6b90(local_c,&param_1);
  if (local_8 != local_4) {
    iVar2 = Table_LookupById_007ab800();
    if (iVar2 != 0) {
      iVar2 = Table_GetEntryIfValidB();
      if (iVar2 == 0) {
        return true;
      }
      iVar2 = FUN_0077bd70(uVar1);
      return iVar2 != 3;
    }
  }
  return false;
}



// ===== 007d8d20 FUN_007d8d20

/* AI guess (low): Class_GetFlag2C - lookup returns flag byte at offset 0x2c */

undefined1 FUN_007d8d20(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 local_c [4];
  int local_8;
  int local_4;
  
  uVar1 = param_1;
  FUN_007d6b90(local_c,&param_1);
  if (local_8 == local_4) {
    return 0;
  }
  param_1 = uVar1;
  FUN_007d6b90(local_c,&param_1);
  if (local_8 == local_4) {
    return uRam0000002c;
  }
  iVar2 = Table_LookupById_007ab800();
  return *(undefined1 *)(iVar2 + 0x2c);
}



// ===== 007d90e0 FUN_007d90e0

/* AI guess (low): Ai_UpdateAlertState - conditional state updates against thresholds */

void FUN_007d90e0(undefined4 param_1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int in_ECX;
  char cVar4;
  undefined1 local_c [4];
  int local_8;
  int local_4;
  
  uVar1 = param_1;
  cVar4 = (char)param_1;
  if ((cVar4 == '\0') || (*(float *)(in_ECX + 0x984) <= 0.05)) {
    *(undefined1 *)(in_ECX + 0x8c5) = 0;
    param_1 = 0xb;
    FUN_007d6b90(local_c,&param_1);
    if (((local_8 != local_4) && (*(float *)(in_ECX + 0x984) <= 0.05)) &&
       ((cVar4 == '\0' || (*(float *)(in_ECX + 0x8c8) <= 0.0)))) {
      piVar2 = (int *)FUN_007d5e30(0xb);
      (**(code **)(*piVar2 + 0xb0))(uVar1,0);
      FUN_007ab6b0(0xb,uVar1);
      if (cVar4 != '\0') {
        FUN_009429c0();
        iVar3 = FUN_007d5e70(0xb);
        if (*(float *)(iVar3 + 0xe0) < *(float *)(in_ECX + 0xc70)) {
          if (*(int *)(iVar3 + 0xe4) <= *(int *)(in_ECX + 0x8cc)) {
            return;
          }
          if (0.0 <= *(float *)(in_ECX + 0xc70)) {
            return;
          }
          *(int *)(in_ECX + 0x8cc) = *(int *)(in_ECX + 0x8cc) + 1;
        }
        *(undefined1 *)(in_ECX + 0x8c5) = 1;
      }
    }
  }
  return;
}



// ===== 007d91f0 FUN_007d91f0

/* AI guess (low): Obj_GetStateByte0x2C - Helper lookups, returns byte at offset 0x2C */

undefined1 FUN_007d91f0(void)

{
  int iVar1;
  undefined4 local_10;
  undefined1 local_c [4];
  int local_8;
  int local_4;
  
  local_10 = 0xb;
  FUN_007d6b90(local_c,&local_10);
  if (local_8 == local_4) {
    return 0;
  }
  local_10 = 0xb;
  FUN_007d54c0(local_c,&local_10);
  if (local_8 == local_4) {
    return uRam0000002c;
  }
  iVar1 = Table_LookupById_007ab800();
  return *(undefined1 *)(iVar1 + 0x2c);
}



// ===== 007d9270 FUN_007d9270

/* AI guess (low): Toggle_StateWithCallbacks - Toggles state flag, invokes sound and UI callbacks */

void FUN_007d9270(undefined4 param_1,uint param_2)

{
  char cVar1;
  int *piVar2;
  int in_ECX;
  char cVar3;
  undefined1 local_c [4];
  int local_8;
  int local_4;
  
  cVar1 = FUN_008dc7e0(param_1);
  cVar3 = (char)param_2;
  if ((cVar1 != '\0') && ((char)param_2 != '\0')) {
    cVar3 = '\0';
    param_2 = param_2 & 0xffffff00;
  }
  if (*(char *)(in_ECX + 0xcf0) == '\0') {
    cVar1 = FUN_009403a0();
    if (cVar1 == '\0') goto LAB_007d92a7;
  }
  else {
LAB_007d92a7:
    if ((cVar3 == '\0') || (*(float *)(in_ECX + 0x8d4) <= 0.0)) goto LAB_007d92c2;
  }
  cVar3 = '\0';
  param_2 = param_2 & 0xffffff00;
LAB_007d92c2:
  if (*(char *)(in_ECX + 0x8d0) != cVar3) {
    if (cVar3 != '\0') {
      *(undefined1 *)(in_ECX + 0x8c5) = 0;
      param_1 = 0xb;
      FUN_007d6b90(local_c,&param_1);
      if ((local_8 != local_4) && (*(float *)(in_ECX + 0x984) <= 0.05)) {
        piVar2 = (int *)FUN_007d5e30(0xb);
        (**(code **)(*piVar2 + 0xb0))(0,0);
        FUN_007ab6b0(0xb,0);
      }
      Copy_Struct24Byte(&DAT_01988f50);
      *(undefined4 *)(in_ECX + 0x8d8) = 0;
    }
    if (*(char *)(in_ECX + 0xcf0) == '\0') {
      param_1 = 10;
      FUN_007d6b90(local_c,&param_1);
      if (local_8 != local_4) {
        piVar2 = (int *)FUN_007d5e30(10);
        (**(code **)(*piVar2 + 0xb0))(param_2,0);
      }
    }
    *(char *)(in_ECX + 0x8d0) = cVar3;
  }
  return;
}



// ===== 007d93c0 FUN_007d93c0

/* AI guess (low): Handler_DispatchById - dispatches command by id, updates state */

undefined4 FUN_007d93c0(undefined4 param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int in_ECX;
  int local_10;
  undefined1 local_c [4];
  int local_8;
  int local_4;
  
  iVar1 = param_2;
  local_10 = param_2;
  FUN_007d6b90(local_c,&local_10);
  if (local_8 == local_4) {
    return 0;
  }
  if (iVar1 == 10) {
    FUN_007d9270(param_1,0);
  }
  else if (iVar1 == 0xb) {
    *(undefined1 *)(in_ECX + 0x8c5) = 0;
    param_1 = 0xb;
    FUN_007d6b90(local_c,&param_1);
    if ((local_8 != local_4) && (*(float *)(in_ECX + 0x984) <= 0.05)) {
      piVar2 = (int *)FUN_007d5e30(0xb);
      (**(code **)(*piVar2 + 0xb0))(0,0);
      FUN_007ab6b0(0xb,0);
    }
  }
  piVar2 = (int *)Map_LowerBoundIntKey(&param_1,&param_2);
  iVar1 = *piVar2;
  piVar2 = (int *)Table_LookupById_007ab800();
  (**(code **)(*piVar2 + 0x1c))();
  *(undefined4 *)(iVar1 + 0x10) = 0;
  std::out_of_range::ctor_dtor(&param_2,iVar1);
  return 1;
}



// ===== 007d9e80 FUN_007d9e80

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* AI guess (low): Param_UpdateByKey - validates parameter key and updates value */

void FUN_007d9e80(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  undefined4 local_663c;
  int local_6638;
  undefined1 local_6634 [4];
  int local_6630;
  int local_662c;
  undefined1 local_6628 [26136];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e58beb;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&local_663c;
  uVar2 = DAT_01106d90 ^ (uint)(local_6634 + -0x18);
  ExceptionList = &local_c;
  FUN_007d54c0(local_6634,&param_1);
  if (local_6630 == local_662c) {
    HandleTable_ResolveE(uVar2);
    FUN_007ecb60(&local_663c,param_1);
    if ((local_663c != DAT_01277b08) || (local_6638 != DAT_01277b0c)) {
      Connect::ParamErrorBase::ctor_dtor();
      local_4 = 0;
      piVar3 = (int *)Stream_SerializeRecord(0,&local_663c,local_6628,4,DAT_01279658);
      if (piVar3 == (int *)0x0) {
        local_4 = 0xffffffff;
        Connect::ParamErrorBase::ctor_dtor();
      }
      else {
        iVar1 = piVar3[1];
        piVar4 = (int *)Map_FindOrInsertInt(&param_1);
        *piVar4 = iVar1;
        (**(code **)(*piVar3 + 0x54))();
        local_4 = 0xffffffff;
        Connect::ParamErrorBase::ctor_dtor();
      }
    }
  }
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&local_663c);
  return;
}



// ===== 007d9fd0 FUN_007d9fd0

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* AI guess (low): Class_ReadBufferedRecord - 26KB stack buffer, reads record via helper */

void FUN_007d9fd0(undefined4 param_1)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 in_ECX;
  undefined4 local_663c;
  int local_6638;
  undefined1 local_6634 [4];
  int local_6630;
  int local_662c;
  undefined1 local_6628 [26136];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e58c2b;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&local_663c;
  uVar2 = DAT_01106d90 ^ (uint)(local_6634 + -0x18);
  ExceptionList = &local_c;
  FUN_007d5520(local_6634,&param_1);
  if (local_6630 == local_662c) {
    HandleTable_ResolveE(uVar2);
    FUN_007ecbb0(&local_663c,param_1);
    if ((local_663c != DAT_01277b08) || (local_6638 != DAT_01277b0c)) {
      Connect::ParamErrorBase::ctor_dtor();
      local_4 = 0;
      iVar3 = Stream_SerializeRecord(0,&local_663c,local_6628,4,DAT_01279658);
      if (iVar3 == 0) {
        local_4 = 0xffffffff;
        Connect::ParamErrorBase::ctor_dtor();
      }
      else {
        uVar1 = *(undefined4 *)(iVar3 + 4);
        puVar4 = (undefined4 *)Map_FindOrInsertIntKey(&param_1);
        *puVar4 = uVar1;
        FUN_0087cb20(in_ECX);
        local_4 = 0xffffffff;
        Connect::ParamErrorBase::ctor_dtor();
      }
    }
  }
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&local_663c);
  return;
}



// ===== 007da4f0 FUN_007da4f0

/* AI guess (low): Struct_CopyTriplePtr4 - Copies three pointer values */

void FUN_007da4f0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_1 = *param_3;
  }
  return;
}



// ===== 007da9b0 FUN_007da9b0

/* AI guess (low): Mem_FillCopyN - copies repeated value N times */

undefined4 * FUN_007da9b0(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = param_1;
  for (iVar1 = param_2; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = *param_3;
    puVar2 = puVar2 + 1;
  }
  return param_1 + param_2;
}



// ===== 007daba0 FUN_007daba0

/* AI guess (low): Vec_PushIndexRefC - computes element index and stores pointer result */

void FUN_007daba0(int *param_1,int param_2,undefined4 param_3)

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
  Vec_InsertRange(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 4;
  return;
}



// ===== 007dac40 FUN_007dac40

/* WARNING: Removing unreachable block (ram,0x007dac84) */
/* AI guess (low): Vec_ReallocateMembers - reallocates member array, calls 004485a0 helper */

void FUN_007dac40(void)

{
  int iVar1;
  undefined4 uVar2;
  uint in_ECX;
  uint local_4;
  
  if (*(undefined4 **)(in_ECX + 4) != *(undefined4 **)(in_ECX + 8)) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(**(undefined4 **)(in_ECX + 4),DAT_011e86d8);
  }
  if (*(int *)(in_ECX + 4) != *(int *)(in_ECX + 8)) {
    *(int *)(in_ECX + 8) = *(int *)(in_ECX + 4);
  }
  iVar1 = *(int *)(in_ECX + 0x18);
  if (*(int *)(in_ECX + 0x14) != iVar1) {
    local_4 = in_ECX & 0xffffff00;
    uVar2 = StrRefArray_CopyForward(iVar1,iVar1,*(int *)(in_ECX + 0x14),local_4,local_4,local_4);
    Array_ReleaseRefCountedRange(uVar2,*(undefined4 *)(in_ECX + 0x18),in_ECX + 0x10,local_4);
    *(undefined4 *)(in_ECX + 0x18) = uVar2;
  }
  return;
}



// ===== 007db910 FUN_007db910

/* AI guess (low): Wrap_ResetAndAlloc - calls reset helper then allocation helper */

void FUN_007db910(undefined4 param_1)

{
  FUN_007dac40();
  std::bad_alloc::ctor_dtor(param_1);
  return;
}



// ===== 007db930 FUN_007db930

/* AI guess (low): Global_ReleaseObj957C58 - releases global object via vtable slot 0 */

void FUN_007db930(void)

{
  if (DAT_01957c58 != (undefined4 *)0x0) {
    (**(code **)*DAT_01957c58)(1);
  }
  DAT_01957c58 = (undefined4 *)0x0;
  return;
}



// ===== 007dd650 FUN_007dd650

/* AI guess (low): Obj_GetFloatFromArray - Returns float from one of two arrays by flag */

float10 FUN_007dd650(int param_1,char param_2)

{
  int in_ECX;
  
  if (param_2 == '\0') {
    return (float10)*(float *)(*(int *)(in_ECX + 0xf4) + param_1 * 4);
  }
  return (float10)*(float *)(*(int *)(in_ECX + 0x134) + param_1 * 4);
}



// ===== 007e0250 FUN_007e0250

/* AI guess (low): Singleton_ReleaseG - Deletes global object via vtable and clears pointer */

void FUN_007e0250(void)

{
  if (DAT_01957c88 != (undefined4 *)0x0) {
    (**(code **)*DAT_01957c88)(1);
  }
  DAT_01957c88 = (undefined4 *)0x0;
  return;
}



// ===== 007e1040 FUN_007e1040

/* AI guess (low): Dispatch_ByIndexSelect - Switches on index 0-2, forwards three fields to helper
    */

undefined4 FUN_007e1040(int param_1)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (param_1 == 0) {
    uVar1 = Table_GetOrLoadEntry
                      (in_ECX + 0x13c,*(undefined4 *)(in_ECX + 0xf0),*(undefined4 *)(in_ECX + 0xf4))
    ;
    return uVar1;
  }
  if (param_1 == 1) {
    uVar1 = Table_GetOrLoadEntry
                      (in_ECX + 0x148,*(undefined4 *)(in_ECX + 0x108),
                       *(undefined4 *)(in_ECX + 0x10c));
    return uVar1;
  }
  if (param_1 == 2) {
    uVar1 = Table_GetOrLoadEntry
                      (in_ECX + 0x154,*(undefined4 *)(in_ECX + 0x120),
                       *(undefined4 *)(in_ECX + 0x124));
    return uVar1;
  }
  return 0;
}



// ===== 007e1260 FUN_007e1260

/* AI guess (low): Unk_ReleaseGlobal01957c94 - Releases global object DAT_01957C94 */

void FUN_007e1260(void)

{
  if (DAT_01957c94 != (undefined4 *)0x0) {
    (**(code **)*DAT_01957c94)(1);
  }
  DAT_01957c94 = (undefined4 *)0x0;
  return;
}



// ===== 007e2d60 FUN_007e2d60

/* AI guess (low): Serialize_WriteRecords0xC - Writes count then 0xc-byte records via vtable */

int * FUN_007e2d60(int *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int unaff_EBP;
  int iVar3;
  
  piVar1 = param_2;
  param_2 = (int *)param_2[1];
  (**(code **)(*param_1 + 0x1c))(&param_2,4);
  (**(code **)(*param_1 + 0x10))(piVar1[1] * 0xc);
  iVar3 = 0;
  if (0 < unaff_EBP) {
    iVar2 = 0;
    do {
      (**(code **)(*param_1 + 0x1c))(*piVar1 + iVar2,0xc);
      iVar3 = iVar3 + 1;
      iVar2 = iVar2 + 0xc;
    } while (iVar3 < unaff_EBP);
  }
  return param_1;
}



// ===== 007e3030 FUN_007e3030

/* AI guess (low): Ref_GetOrRefresh - returns lookup result, refreshes when empty */

int FUN_007e3030(void)

{
  char cVar1;
  int iVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0xf8) == 0 && *(int *)(in_ECX + 0xfc) == 0) {
    return 0;
  }
  iVar2 = Table_LookupByHandle();
  if ((iVar2 == 0) && (cVar1 = FUN_004b51e0(), cVar1 != '\0')) {
    FUN_0049ce70(in_ECX + 0xf8,0);
    iVar2 = Table_LookupByHandle();
  }
  return iVar2;
}



// ===== 007e30a0 FUN_007e30a0

/* AI guess (low): Unk_Calls_504B30 - Calls three helpers, purpose unclear */

int FUN_007e30a0(void)

{
  char cVar1;
  int iVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x100) == 0 && *(int *)(in_ECX + 0x104) == 0) {
    return 0;
  }
  iVar2 = Table_LookupByHandle();
  if ((iVar2 == 0) && (cVar1 = FUN_004b51e0(), cVar1 != '\0')) {
    FUN_0049ce70(in_ECX + 0x100,0);
    iVar2 = Table_LookupByHandle();
  }
  return iVar2;
}



// ===== 007e6c90 FUN_007e6c90

/* AI guess (low): Unk_ReleaseGlobal01957cd0 - Releases global object DAT_01957CD0 */

void FUN_007e6c90(void)

{
  if (DAT_01957cd0 != (undefined4 *)0x0) {
    (**(code **)*DAT_01957cd0)(1);
  }
  DAT_01957cd0 = (undefined4 *)0x0;
  return;
}



// ===== 007ea480 FUN_007ea480

/* AI guess (low): Global_ReleaseObj957CDC - releases global object via vtable slot 0 */

void FUN_007ea480(void)

{
  if (DAT_01957cdc != (undefined4 *)0x0) {
    (**(code **)*DAT_01957cdc)(1);
  }
  DAT_01957cdc = (undefined4 *)0x0;
  return;
}



// ===== 007ea8d0 FUN_007ea8d0

/* AI guess (low): Tree_RelinkNode_007ea8d0 - relinks tree node with sentinel flag at +0x21 */

void FUN_007ea8d0(int *param_1)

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



// ===== 007ea9c0 FUN_007ea9c0

/* AI guess (low): Tree_SkipUnmarked - Walks links until node with marker set */

void FUN_007ea9c0(int *param_1)

{
  char cVar1;
  
  param_1 = (int *)*param_1;
  cVar1 = *(char *)((int)param_1 + 0x21);
  while (cVar1 == '\0') {
    param_1 = (int *)*param_1;
    cVar1 = *(char *)((int)param_1 + 0x21);
  }
  return;
}



// ===== 007ea9f0 FUN_007ea9f0

/* AI guess (low): List_RelinkNodeB - Relinks list node into neighbor position */

void FUN_007ea9f0(int *param_1)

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



// ===== 007eaad0 FUN_007eaad0

/* AI guess (low): Tree_SkipForward - advances tree pointer past flag 0x21 nodes */

void FUN_007eaad0(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 8);
  if (*(char *)(iVar1 + 0x21) == '\0') {
    do {
      iVar1 = *(int *)(iVar1 + 8);
    } while (*(char *)(iVar1 + 0x21) == '\0');
  }
  return;
}



// ===== 007eaaf0 FUN_007eaaf0

/* AI guess (low): Tree_SkipToNonSentinel - walks tree left until non-sentinel */

void FUN_007eaaf0(int *param_1)

{
  char cVar1;
  
  param_1 = (int *)*param_1;
  cVar1 = *(char *)((int)param_1 + 0x21);
  while (cVar1 == '\0') {
    param_1 = (int *)*param_1;
    cVar1 = *(char *)((int)param_1 + 0x21);
  }
  return;
}



// ===== 007eab50 FUN_007eab50

/* AI guess (low): Tree_SkipForwardB - advances tree pointer past flag 0x15 nodes */

void FUN_007eab50(int param_1)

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



// ===== 007eab70 FUN_007eab70

/* AI guess (low): Unk_Leaf_007eab70 - Small leaf, no callees or strings */

void FUN_007eab70(int *param_1)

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



// ===== 007eae10 FUN_007eae10

/* AI guess (low): Unk_Leaf_007eae10 - Small leaf, no callees or strings */

float10 FUN_007eae10(int param_1)

{
  int in_ECX;
  
  return (float10)*(float *)(*(int *)(in_ECX + 0x864) + param_1 * 4);
}



// ===== 007eaed0 FUN_007eaed0

/* AI guess (low): Unk_Leaf_007eaed0 - Small leaf, no callees or strings */

undefined4 FUN_007eaed0(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// ===== 007eafc0 FUN_007eafc0

/* AI guess (low): Check_FatalOnNull_007eafc0 - Calls no-return helper on failure */

void FUN_007eafc0(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(*in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 007eb450 FUN_007eb450

/* AI guess (low): List_MoveNodeToHead - Relinks list node to front of ring list */

void FUN_007eb450(int param_1)

{
  int *piVar1;
  int *piVar2;
  int in_ECX;
  
  piVar1 = *(int **)(param_1 + 8);
  *(int *)(param_1 + 8) = *piVar1;
  if (*(char *)(*piVar1 + 0x21) == '\0') {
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



// ===== 007eb4a0 FUN_007eb4a0

/* AI guess (low): Wrap_ForwardNoArgsC - tail-calls one helper, no arguments */

void FUN_007eb4a0(void)

{
  Tree_IteratorDecrement();
  return;
}



// ===== 007eb500 FUN_007eb500

/* AI guess (low): Thunk_Unk_007eac80 - Single forwarding call to another function */

void FUN_007eb500(void)

{
  Tree_DecrementIteratorB();
  return;
}



// ===== 007eb510 FUN_007eb510

/* AI guess (low): Wrap_CallEace0 - single call wrapper, no other logic */

void FUN_007eb510(void)

{
  Tree_IteratorDecrementC();
  return;
}



// ===== 007eb520 FUN_007eb520

/* AI guess (low): Unk_ProcessNoCalls - Multi-branch logic, no external callees */

void FUN_007eb520(void)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *in_ECX;
  
  iVar2 = *in_ECX;
  if (*(char *)(iVar2 + 0x15) == '\0') {
    piVar3 = *(int **)(iVar2 + 8);
    if (*(char *)((int)piVar3 + 0x15) == '\0') {
      cVar1 = *(char *)(*piVar3 + 0x15);
      piVar4 = (int *)*piVar3;
      while (cVar1 == '\0') {
        cVar1 = *(char *)(*piVar4 + 0x15);
        piVar3 = piVar4;
        piVar4 = (int *)*piVar4;
      }
      *in_ECX = (int)piVar3;
      return;
    }
    iVar2 = *(int *)(iVar2 + 4);
    cVar1 = *(char *)(iVar2 + 0x15);
    while ((cVar1 == '\0' && (*in_ECX == *(int *)(iVar2 + 8)))) {
      *in_ECX = iVar2;
      iVar2 = *(int *)(iVar2 + 4);
      cVar1 = *(char *)(iVar2 + 0x15);
    }
    *in_ECX = iVar2;
  }
  return;
}



// ===== 007ebae0 FUN_007ebae0

/* AI guess (low): Wrap_Forward007eac80 - Thin wrapper forwarding to 007eac80 */

void FUN_007ebae0(void)

{
  Tree_DecrementIteratorB();
  return;
}



// ===== 007ebb10 FUN_007ebb10

/* AI guess (low): Wrap_Call_007eb570 - Thin wrapper around one helper */

void FUN_007ebb10(void)

{
  int in_ECX;
  
  Tree_DestroySubtree(*(undefined4 *)(*(int *)(in_ECX + 4) + 4));
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  return;
}



// ===== 007ec110 FUN_007ec110

/* AI guess (low): Wrap_Forward_7eb4b0 - Forwards to FUN_007eb4b0 */

void FUN_007ec110(void)

{
  TreeIter_Decrement();
  return;
}



// ===== 007ec120 FUN_007ec120

/* AI guess (low): Wrap_ForwardEb520 - Forwards directly to FUN_007eb520 with no logic */

void FUN_007ec120(void)

{
  FUN_007eb520();
  return;
}




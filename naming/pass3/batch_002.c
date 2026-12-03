// ===== 004cfcc0 FUN_004cfcc0

/* AI guess (low): Table_InvokeOnMatch - Indexed table match then calls handler
   AI guess (low): Container_ShutdownIfMatch - Indexed table match then calls shutdown helper */

void FUN_004cfcc0(void)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x184) & 0xffff;
  if (((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 0x184)) && ((&DAT_011e8cf0)[uVar1 * 2] != 0))
  {
    Container_ShutdownLocked();
    return;
  }
  return;
}



// ===== 004da1a0 FUN_004da1a0

/* AI guess (low): Unk_SetField0x1C - stores argument at offset 0x1C
   AI guess (low): Unk_SetField0x1C - Stores argument at offset 0x1C */

void FUN_004da1a0(undefined4 param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x1c) = param_1;
  return;
}



// ===== 004dbac0 FUN_004dbac0

/* AI guess (low): Unk_AssignFromNode0x4 - Null-or-assign from node pointer at +0x4 */

void FUN_004dbac0(int param_1)

{
  undefined4 *in_ECX;
  
  if (param_1 == 0) {
    *in_ECX = 0;
    return;
  }
  *in_ECX = *(undefined4 *)(param_1 + 4);
  return;
}



// ===== 004e20e0 FUN_004e20e0

/* AI guess (low): Ctrl_UpdateTimedPose - Timed pose update, body cut at 80 lines */

void FUN_004e20e0(void)

{
  ushort uVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  float *pfVar5;
  int *piVar6;
  ushort *puVar7;
  uint *puVar8;
  ushort *puVar9;
  LONG LVar10;
  int in_ECX;
  uint uVar11;
  ulong uVar12;
  undefined4 *puVar13;
  int *piVar14;
  bool bVar15;
  double dVar16;
  ulong local_10c;
  int local_104;
  undefined4 local_e0;
  float local_c4;
  float local_c0;
  float local_bc;
  double local_b8;
  int iStack_b0;
  int iStack_ac;
  int iStack_a8;
  int iStack_a4;
  int iStack_a0;
  int iStack_9c;
  int local_98;
  int local_94;
  int *local_90;
  int local_8c;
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
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined1 local_40 [60];
  
  dVar16 = 0.0;
  local_b8 = 0.0;
  iVar3 = 0;
  do {
    if (*(char *)(*(int *)(in_ECX + 0x38) + iVar3) != '\0') {
      if (*(double *)(in_ECX + 0x30) != 0.0) {
        dVar16 = *(double *)(DAT_0126deec + 0x30) - *(double *)(in_ECX + 0x30);
      }
      *(undefined8 *)(in_ECX + 0x30) = *(undefined8 *)(DAT_0126deec + 0x30);
      local_b8 = dVar16;
      break;
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 < 2);
  local_10c = 0;
  local_104 = 0;
  do {
    iVar3 = local_10c * 4;
    uVar11 = *(uint *)(*(int *)(in_ECX + 0x50) + iVar3) & 0xffff;
    local_98 = (&DAT_011e8cf0)[uVar11 * 2];
// ===== 004e9230 FUN_004e9230

/* AI guess (low): Obj_VirtualSerializeSelf - virtual call with 4-byte argument
   AI guess (low): Obj_VirtualSerializeSelf - Virtual call with four-byte argument */

int * FUN_004e9230(int *param_1)

{
  int *piVar1;
  undefined4 unaff_ESI;
  undefined4 *unaff_retaddr;
  
  piVar1 = param_1;
  (**(code **)(*param_1 + 0x18))(&param_1,4);
  *unaff_retaddr = unaff_ESI;
  return piVar1;
}



// ===== 004e9ec0 FUN_004e9ec0

/* AI guess (low): Lookup_IsTileEmpty - looks up key from two bytes, checks sentinel 0xfe
   AI guess (low): Lookup_IsKeyEmptySentinel - Looks up key from two bytes, checks sentinel 0xfe */

bool FUN_004e9ec0(int *param_1)

{
  int *piVar1;
  int *piVar2;
  int *in_ECX;
  undefined1 local_c [12];
  
  piVar1 = param_1;
  param_1 = (int *)(*in_ECX * 0x100 + *param_1);
  piVar2 = (int *)Pair_ConstructFromLookup(local_c,&param_1);
  if ((*piVar2 != 0) && (piVar2[1] != *(int *)(*piVar2 + 4))) {
    return *(int *)(piVar2[1] + 0x10) == 0;
  }
  if ((*piVar1 == 0xfe) || (*in_ECX == 0xfe)) {
    return true;
  }
  return false;
}



// ===== 004ea0d0 FUN_004ea0d0

/* AI guess (low): Wrap_004e9f90 - Calls FUN_004e9f90 on both branches
   AI guess (low): Wrap_CacheIsEntryTypeTwo_004ea0d0 - Calls entry-type-two helper on both branches
   of compare */

void FUN_004ea0d0(uint *param_1)

{
  if ((&DAT_011e8cf4)[(*param_1 & 0xffff) * 2] == *param_1) {
    Cache_IsEntryTypeTwo();
    return;
  }
  Cache_IsEntryTypeTwo();
  return;
}



// ===== 004ea1c0 FUN_004ea1c0

/* AI guess (low): Class_InvokeHelper - calls helper on both branches of a compare
   AI guess (low): Map_LookupTwoByteKeyWrap - Calls two-byte key lookup on both branches of compare
    */

void FUN_004ea1c0(uint *param_1)

{
  if ((&DAT_011e8cf4)[(*param_1 & 0xffff) * 2] == *param_1) {
    Map_LookupTwoByteKey();
    return;
  }
  Map_LookupTwoByteKey();
  return;
}



// ===== 004eaa20 FUN_004eaa20

/* AI guess (low): Class_GetFieldPtr - Returns pointer built from argument
   AI guess (low): Obj_VirtualSerializeSelf_004eaa20 - Virtual call with four-byte argument, returns
   pointer */

int * FUN_004eaa20(int *param_1)

{
  int *piVar1;
  undefined4 unaff_ESI;
  undefined4 *unaff_retaddr;
  
  piVar1 = param_1;
  (**(code **)(*param_1 + 0x18))(&param_1,4);
  *unaff_retaddr = unaff_ESI;
  return piVar1;
}



// ===== 004ee770 FUN_004ee770

/* AI guess (low): Unk_ListLink_004ee770 - Pointer fixup with allocator destructor
   AI guess (low): Node_SelfLinkAlloc - Allocates node and self-links its pointer fields */

void FUN_004ee770(void)

{
  int iVar1;
  
  iVar1 = std::bad_alloc::ctor_dtor(1,0);
  if (iVar1 != 0) {
    *(int *)iVar1 = iVar1;
  }
  if ((int *)(iVar1 + 4) != (int *)0x0) {
    *(int *)(iVar1 + 4) = iVar1;
  }
  return;
}



// ===== 004f2a70 FUN_004f2a70

/* AI guess (low): ParamError_Init - Builds Connect ParamError object, purpose unclear
   AI guess (low): Connect_ParamErrorInit - Builds Connect ParamError object, purpose unclear */

void FUN_004f2a70(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 local_20 [28];
  
  Quat_FromEulerAngles(param_3);
  Connect::ParamErrorBase::ctor_dtor(param_1,param_2,local_20,param_4);
  return;
}



// ===== 004f7a30 FUN_004f7a30

/* AI guess (low): Obj_HandleEventCheck - forwards event then conditional handler call
   AI guess (low): Obj_SerializeFlagsPair - Serializes flag blocks then conditional pair array write
    */

void FUN_004f7a30(undefined4 param_1,int param_2)

{
  int in_ECX;
  
  Class_SerializeFlagsBlocks(param_1,param_2);
  if (*(int *)(param_2 + 0xc) < 1) {
    Stream_WritePairArray(param_1,in_ECX + 0xc0);
  }
  return;
}



// ===== 004fb030 FUN_004fb030

/* AI guess (low): Math_VecTransform_A - Large float vector math, no named callees */

undefined4 FUN_004fb030(float *param_1)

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
  float *in_ECX;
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
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_24;
  float local_20;
  float local_18;
  float local_14;
  
  fVar1 = in_ECX[5];
  fVar2 = in_ECX[4];
  fVar3 = in_ECX[6];
  fVar4 = in_ECX[7];
  fVar5 = fVar1 * fVar1;
  local_70 = fVar3 * fVar3;
  local_90 = ((fVar2 * fVar2 + fVar4 * fVar4) - fVar5) - local_70;
  local_84 = (fVar2 * fVar1 - fVar4 * fVar3) * 2.0;
  local_78 = (fVar4 * fVar1 + fVar3 * fVar2) * 2.0;
  local_8c = (fVar4 * fVar3 + fVar2 * fVar1) * 2.0;
  fVar6 = fVar4 * fVar4 - fVar2 * fVar2;
  local_80 = (fVar5 + fVar6) - local_70;
  local_74 = (fVar3 * fVar1 - fVar4 * fVar2) * 2.0;
  local_88 = (fVar3 * fVar2 - fVar4 * fVar1) * 2.0;
  local_7c = (fVar4 * fVar2 + fVar3 * fVar1) * 2.0;
  fVar1 = param_1[4];
  local_70 = (fVar6 - fVar5) + local_70;
  local_6c = *in_ECX;
  local_68 = in_ECX[1];
  local_64 = in_ECX[2];
// ===== 004fdb80 FUN_004fdb80

/* AI guess (low): Unk_RecurseFloatAdjust - Recursive float adjustment
   AI guess (low): Unk_RecurseFloatAdjust - Float adjustment with clamps, purpose unclear */

void FUN_004fdb80(float *param_1)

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
  float *in_ECX;
  float fVar17;
  float local_5c;
  float local_4c;
  
  fVar1 = in_ECX[5];
  fVar2 = in_ECX[4];
  fVar3 = in_ECX[6];
  fVar4 = in_ECX[7];
  fVar5 = fVar1 * fVar1;
  fVar6 = fVar3 * fVar3;
  fVar7 = ((fVar2 * fVar2 + fVar4 * fVar4) - fVar5) - fVar6;
  fVar8 = (fVar2 * fVar1 - fVar4 * fVar3) * 2.0;
  fVar9 = (fVar4 * fVar1 + fVar3 * fVar2) * 2.0;
  fVar10 = (fVar4 * fVar3 + fVar2 * fVar1) * 2.0;
  fVar17 = fVar4 * fVar4 - fVar2 * fVar2;
  fVar11 = (fVar5 + fVar17) - fVar6;
  fVar12 = (fVar3 * fVar1 - fVar4 * fVar2) * 2.0;
  fVar14 = (fVar3 * fVar2 - fVar4 * fVar1) * 2.0;
  fVar13 = (fVar4 * fVar2 + fVar3 * fVar1) * 2.0;
  fVar1 = in_ECX[1];
  fVar2 = param_1[2];
  fVar3 = *in_ECX;
  fVar6 = (fVar17 - fVar5) + fVar6;
  fVar4 = *param_1;
  fVar5 = in_ECX[2];
  fVar17 = param_1[1];
  fVar15 = (((fVar17 * fVar10 + fVar4 * fVar7 + fVar2 * fVar14) - fVar3 * fVar7) - fVar1 * fVar10) -
           fVar5 * fVar14;
  fVar16 = (((fVar17 * fVar11 + fVar4 * fVar8 + fVar2 * fVar13) - fVar3 * fVar8) - fVar1 * fVar11) -
           fVar5 * fVar13;
  fVar2 = (((fVar4 * fVar9 + fVar17 * fVar12 + fVar2 * fVar6) - fVar3 * fVar9) - fVar1 * fVar12) -
          fVar5 * fVar6;
  local_4c = in_ECX[8];
  if (fVar15 - local_4c < 0.0) {
    local_5c = fVar15;
  }
  else {
    local_5c = local_4c;
  }
  if (local_4c + fVar15 < 0.0) {
    local_4c = -0.0 - local_4c;
  }
  else {
    local_4c = local_5c;
  }
  fVar4 = in_ECX[9];
  if (fVar16 - fVar4 < 0.0) {
    local_5c = fVar16;
  }
  else {
    local_5c = fVar4;
  }
  if (fVar4 + fVar16 < 0.0) {
    local_5c = -0.0 - fVar4;
  }
  fVar4 = in_ECX[10];
// ===== 005008d0 FUN_005008d0

/* AI guess (low): Unk_ProcessFloatInput - Passes float input to FUN_004fd420
   AI guess (low): Geom_ClassifyOBBPlanes - Six projections against float input, builds side bitmask
    */

undefined4 FUN_005008d0(int param_1,float *param_2)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  uint uVar7;
  float fVar8;
  float fVar9;
  byte bVar10;
  uint uVar11;
  byte bVar12;
  byte bVar13;
  int in_ECX;
  byte bVar14;
  float10 fVar15;
  float10 fVar16;
  float10 fVar17;
  float10 fVar18;
  float10 fVar19;
  float10 fVar20;
  uint local_80;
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
  
  fVar2 = *(float *)(param_1 + 0x14);
  fVar3 = *(float *)(param_1 + 0x10);
  fVar4 = *(float *)(param_1 + 0x18);
  fVar5 = *(float *)(param_1 + 0x1c);
  fVar8 = fVar2 * fVar2;
  local_20 = fVar4 * fVar4;
  local_40 = ((fVar3 * fVar3 + fVar5 * fVar5) - fVar8) - local_20;
  local_34 = (fVar3 * fVar2 - fVar5 * fVar4) * 2.0;
  local_28 = (fVar5 * fVar2 + fVar4 * fVar3) * 2.0;
  local_3c = (fVar5 * fVar4 + fVar3 * fVar2) * 2.0;
  fVar9 = fVar5 * fVar5 - fVar3 * fVar3;
  fVar6 = *param_2;
  local_30 = (fVar8 + fVar9) - local_20;
  local_24 = (fVar4 * fVar2 - fVar5 * fVar3) * 2.0;
  local_38 = (fVar4 * fVar3 - fVar5 * fVar2) * 2.0;
  local_2c = (fVar5 * fVar3 + fVar4 * fVar2) * 2.0;
  iVar1 = param_1 + 0x20;
  local_20 = (fVar9 - fVar8) + local_20;
  local_1c = 0;
  local_18 = 0;
  local_14 = 0;
  fVar15 = (float10)Geom_AbsProjectionDistance(param_1,&local_40,iVar1);
  fVar16 = (float10)Geom_AbsProjectionDistance(param_1,&local_40,iVar1);
  fVar17 = (float10)Geom_AbsProjectionDistance(param_1,&local_40,iVar1);
  fVar18 = (float10)Geom_AbsProjectionDistance(param_1,&local_40,iVar1);
  fVar19 = (float10)Geom_AbsProjectionDistance(param_1,&local_40,iVar1);
  fVar20 = (float10)Geom_AbsProjectionDistance(param_1,&local_40,iVar1);
  if ((float)(fVar16 + (float10)fVar6) < 0.0) {
    bVar14 = 0;
  }
  else {
    bVar14 = 2;
  }
  if ((float)(fVar17 + (float10)fVar6) < 0.0) {
    bVar12 = 0;
  }
  else {
// ===== 00508340 FUN_00508340

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Unk_FloatSolveTransform - Large float transform solve, many locals */

uint FUN_00508340(int param_1,float param_2,float *param_3,undefined4 param_4,int param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  char cVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  float *pfVar11;
  uint uVar12;
  float *pfVar13;
  int iVar14;
  float10 fVar15;
  float fVar16;
  float fVar17;
  float local_180;
  uint local_174;
  float local_16c;
  float local_168;
  float local_164;
  float local_160;
  float local_15c;
  float local_158;
  float local_154;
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
  float local_104;
  float local_100 [7];
  float local_e4;
  float local_e0;
  float local_cc;
  float fStack_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_78;
  float local_74;
  float local_70;
  int local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
// ===== 00513b00 FUN_00513b00

/* AI guess (low): Obj_NotifyVirtualIfFlag - bit test on arg, virtual call on global
   AI guess (low): Obj_NotifyIfFlag1 - returns unless bit0 set; virtual call on global */

void FUN_00513b00(uint param_1)

{
  int in_ECX;
  
  if (((param_1 & 1) == 0) || (*(int *)(in_ECX + 0x74) == -1)) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00513b1d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*DAT_012799ac + 0x14))();
  return;
}



// ===== 0051b5e0 FUN_0051b5e0

/* AI guess (low): Class_InitAlloc_0051b5e0 - Allocation constructor, no other clues
   AI guess (low): Obj_InitAllocSentinel - allocates bad_alloc-type object, sets sentinel -1 */

void FUN_0051b5e0(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0xffffffff;
  return;
}



// ===== 0051fcc0 FUN_0051fcc0

/* AI guess (low): Wrap_ReleaseBlock8 - forwards 8-byte release
   AI guess (low): Wrap_MaskLowAndStore8 - passes 8-byte mask to Bits_MaskLowAndStore */

void FUN_0051fcc0(undefined4 param_1,undefined4 *param_2)

{
  param_2 = (undefined4 *)*param_2;
  Bits_MaskLowAndStore(&param_2,8);
  return;
}



// ===== 00520020 FUN_00520020

/* AI guess (low): Unk_InitSequence_00520020 - Decrements field, calls vtable, runs two init helpers
   AI guess (low): Obj_SerializeHeaderSequence - decrements counter, writes header via stream
   helpers */

void FUN_00520020(void)

{
  code *in_EDX;
  int unaff_EBX;
  int *unaff_ESI;
  int unaff_EDI;
  undefined4 uStack00000004;
  
  *(int *)(unaff_EBX + 0x1c528b16) = *(int *)(unaff_EBX + 0x1c528b16) + -1;
  uStack00000004 = 0x10;
  (*in_EDX)();
  Stream_WriteU32();
  Stream_WritePairArray();
  (**(code **)(*unaff_ESI + 0x1c))(unaff_EDI + 0x40,0x10);
  return;
}



// ===== 005293e0 FUN_005293e0

/* AI guess (low): Obj_ForwardVirtualCall - chains two virtual calls, slots 0x98 and 0xb4
   AI guess (low): Obj_CallVirtualChain98Then_B4 - chains vtable calls at slots 0x98 and 0xB4 */

void FUN_005293e0(void)

{
  int *piVar1;
  int *in_ECX;
  
  piVar1 = (int *)(**(code **)(*in_ECX + 0x98))();
                    /* WARNING: Could not recover jumptable at 0x005293f4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar1 + 0xb4))();
  return;
}



// ===== 0052ce80 FUN_0052ce80

/* AI guess (low): Wrap_CopyRangeDefault - wrapper with fixed arguments
   AI guess (low): Wrap_StrRangeCopyBackward - forwards fixed arguments to StrRange_CopyBackward */

void FUN_0052ce80(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  StrRange_CopyBackward(param_1,param_2,param_3,param_3,param_3,0);
  return;
}



// ===== 00530930 FUN_00530930

/* AI guess (low): Unk_ReadEcxDword - Returns first dword of ECX object; structural only
   AI guess (low): Unk_ReadEcxDword - returns first dword of ECX object; structural only */

undefined4 FUN_00530930(void)

{
  undefined4 *in_ECX;
  
  return *in_ECX;
}



// ===== 00530960 FUN_00530960

/* AI guess (low): Getter_ReadFirstDword - Returns first dword of object
   AI guess (low): Getter_ReadFirstDword - returns first dword of object */

undefined4 FUN_00530960(void)

{
  undefined4 *in_ECX;
  
  return *in_ECX;
}



// ===== 00532950 FUN_00532950

/* AI guess (low): Wrap_ForwardTo31dd0 - Forwards to FUN_00531dd0
   AI guess (low): Wrap_TreeIncrement_B - forwards to tree increment helper */

void FUN_00532950(void)

{
  Tree_IteratorIncrement();
  return;
}



// ===== 00532af0 FUN_00532af0

/* AI guess (low): Wrap_Forward_00532af0 - single forwarding call to helper
   AI guess (low): Wrap_RBTreeIncrement_B - single forward to RBTree_Increment */

void FUN_00532af0(void)

{
  RBTree_Increment();
  return;
}



// ===== 00533400 FUN_00533400

/* AI guess (low): Wrap_CallCleanup_00533400 - forwards to cleanup helper
   AI guess (low): Wrap_RBTreeIncrement_C - single forward to RBTree_Increment */

void FUN_00533400(void)

{
  RBTree_Increment();
  return;
}



// ===== 00537840 FUN_00537840

/* AI guess (low): Wrap_ShutdownSubsystem - single call to FUN_00537520
   AI guess (low): Wrap_MapIterAdvance_A - single call forward to Map_IterAdvance */

void FUN_00537840(void)

{
  Map_IterAdvance();
  return;
}



// ===== 00537ea0 FUN_00537ea0

/* AI guess (low): Wrap_CallUnk531dd0 - forwards call to one helper
   AI guess (low): Wrap_TreeIncrement_C - forwards to tree increment helper */

void FUN_00537ea0(void)

{
  Tree_IteratorIncrement();
  return;
}



// ===== 00537eb0 FUN_00537eb0

/* AI guess (low): Wrap_ShutdownSubsystem - thin wrapper around shutdown helper
   AI guess (low): Wrap_MapIterAdvance_B - thin wrapper around Map_IterAdvance */

void FUN_00537eb0(void)

{
  Map_IterAdvance();
  return;
}



// ===== 0053a340 FUN_0053a340

/* AI guess (low): Table_IndexWithOffset - small table lookup plus offset */

int FUN_0053a340(int param_1,int param_2)

{
  int aiStack_14 [5];
  
  aiStack_14[1] = 0;
  aiStack_14[2] = 1;
  aiStack_14[3] = 3;
  aiStack_14[4] = 6;
  if (param_1 <= param_2) {
    param_2 = 0;
  }
  return aiStack_14[param_1] + param_2;
}



// ===== 0053d210 FUN_0053d210

/* AI guess (low): Wrap_Call480D20 - thin wrapper calling one routine
   AI guess (low): Wrap_PoolReleaseNodes2 - thin wrapper calling Pool_ReleaseNodes */

void FUN_0053d210(void)

{
  Pool_ReleaseNodes();
  return;
}



// ===== 0053d580 FUN_0053d580

/* AI guess (low): Unk_SetDefaultsAndInit - Stores constant float field then calls init
   AI guess (low): Timer_InitDefaults - stores constant float field then calls Timer init */

void FUN_0053d580(void)

{
  int in_ECX;
  
  *(undefined8 *)(in_ECX + 0x40) = 0x3fa1111120000000;
  Timer_AccumulateAndTick();
  return;
}



// ===== 00543320 FUN_00543320

/* AI guess (low): Unk_ResetGlobalFlag - Clears global DAT_012799ac
   AI guess (low): Global_ClearDAT012799AC - clears global DAT_012799AC */

void FUN_00543320(void)

{
  undefined4 in_ECX;
  
  DAT_012799ac = in_ECX;
  return;
}



// ===== 00547d80 FUN_00547d80

/* AI guess (low): Wrap_Unk_0049ce70 - forwards args to 0049ce70 with swapped params
   AI guess (low): Wrap_Unk0049ce70 - forwards args to 0049CE70 with swapped parameters */

void FUN_00547d80(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  Cache_FindOrCreatePush(param_1,param_2,param_3,param_4,param_6,param_5);
  return;
}



// ===== 005480a0 FUN_005480a0

/* AI guess (low): Wrap_UpdateSubobjectAt400 - forwards subobject at offset 400 then calls
   AI guess (low): Wrap_UpdateSubobjectAt400 - forwards subobject at offset 400 then range update */

void FUN_005480a0(undefined4 param_1)

{
  int in_ECX;
  
  Vec4_SetCosAngles(param_1,in_ECX + 400);
  Range_ComputeInvSpans();
  return;
}



// ===== 005480d0 FUN_005480d0

/* AI guess (low): Wrap_InitAndFlush - Calls init helper then flush helper
   AI guess (low): Wrap_InitAndFlush - calls init helper then range update */

void FUN_005480d0(undefined4 param_1)

{
  int in_ECX;
  
  Vec4_SetCosAngles(param_1,in_ECX + 0x1a0);
  Range_ComputeInvSpans();
  return;
}



// ===== 0054b430 FUN_0054b430

/* AI guess (low): Unk_Vec3FromOffset40 - copies three floats from offset 0x40 and calls helper
   AI guess (low): Unk_Vec3FromOffset40 - copies three floats from offset 0x40, calls helper */

void FUN_0054b430(int param_1)

{
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_c = *(undefined4 *)(param_1 + 0x40);
  local_8 = *(undefined4 *)(param_1 + 0x44);
  local_4 = *(undefined4 *)(param_1 + 0x48);
  Geom_SmoothFalloffDistance(&local_c);
  return;
}



// ===== 0054b5b0 FUN_0054b5b0

/* AI guess (low): Unk_GetWeightOrOne - Returns 1 when flag set, else computes value from vector
   AI guess (low): Unk_GetWeightOrOne - returns 1 when flag set, else distance value */

float10 FUN_0054b5b0(int param_1)

{
  int in_ECX;
  float10 fVar1;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  if (*(char *)(in_ECX + 0x561) == '\0') {
    local_c = *(undefined4 *)(param_1 + 0x40);
    local_8 = *(undefined4 *)(param_1 + 0x44);
    local_4 = *(undefined4 *)(param_1 + 0x48);
    fVar1 = (float10)Interp_DistanceFraction(&local_c);
    return fVar1;
  }
  return (float10)1;
}



// ===== 0054b6c0 FUN_0054b6c0

/* AI guess (low): Probe_GetScalarIfEnabled - returns zero when flag set, else distance query
   AI guess (low): Probe_GetScalarIfEnabled - returns zero when flag set, else length query */

float10 FUN_0054b6c0(int param_1)

{
  int in_ECX;
  float10 fVar1;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  if (*(char *)(in_ECX + 0x561) == '\0') {
    local_c = *(undefined4 *)(param_1 + 0x40);
    local_8 = *(undefined4 *)(param_1 + 0x44);
    local_4 = *(undefined4 *)(param_1 + 0x48);
    fVar1 = (float10)Math_Sqrt(&local_c);
    return fVar1;
  }
  return (float10)0;
}



// ===== 00559370 FUN_00559370

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Unk_ProcessParamList - Calls helpers on params in sequence
   AI guess (low): Obj_InitFromParamList - calls helpers on params in sequence */

void FUN_00559370(int param_1,int *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  float *pfVar7;
  uint uVar8;
  undefined4 uVar9;
  int *in_ECX;
  undefined8 uStack_204;
  undefined8 uStack_1fc;
  undefined8 uStack_1f4;
  undefined8 uStack_1ec;
  undefined8 uStack_1e4;
  undefined8 uStack_1dc;
  float fStack_1d4;
  float fStack_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  float fStack_1c4;
  float fStack_1c0;
  float fStack_1bc;
  float fStack_1b8;
  float fStack_1b4;
  float fStack_1b0;
  float fStack_1ac;
  float fStack_1a8;
  float fStack_1a4;
  float fStack_1a0;
  float fStack_19c;
  float fStack_198;
  float fStack_194;
  float fStack_190;
  float fStack_18c;
  float fStack_188;
  undefined1 local_180 [212];
  undefined1 auStack_ac [24];
  undefined1 auStack_94 [116];
  void *pvStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00e3899b;
  local_1c = ExceptionList;
  uVar8 = DAT_01106d90 ^ (int)register0x00000010 - 0x210U;
  ExceptionList = &local_1c;
  *(int *)(param_1 + 0x1c) = in_ECX[0x7d];
  Obj_InitDefaultTransform(uVar8);
  local_14 = 0;
  (**(code **)(*in_ECX + 0x18))(local_180);
  Pool_AllocAndCopy16(in_ECX,0x39,auStack_ac);
  Pool_AllocSlotAndCopy(in_ECX,0x3a,auStack_94);
  puStack_18 = (undefined1 *)0xffffffff;
  Obj_ReleaseChildAndDestroy();
  fStack_1d4 = (float)*(double *)(DAT_0126deec + 0x30);
  fStack_1d0 = (float)*(double *)(DAT_0126deec + 0x40);
  uStack_1cc = 0;
  uStack_1c8 = 0x3f800000;
  Table_AllocEntry16(in_ECX,0x10,&fStack_1d4);
  if ((_DAT_01279b00 & 1) == 0) {
    _DAT_01279b00 = _DAT_01279b00 | 1;
    DAT_01279af0 = 0x3f800000;
    DAT_01279af4 = 0x3f800000;
    DAT_01279af8 = 0x3f800000;
    DAT_01279afc = 0x3f800000;
  }
  Pool_AllocSlotAndCopy(in_ECX,0xc,&DAT_01279af0);
  uVar1 = *(undefined8 *)(in_ECX + 0x18);
  pfVar7 = (float *)in_ECX[0x88];
// ===== 0055e470 FUN_0055e470

/* AI guess (low): Obj_CtorAllocA - Constructs with allocation, may throw
   AI guess (low): Obj_CtorAllocA - constructs with allocation, may throw */

int * FUN_0055e470(int *param_1)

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



// ===== 00560bc0 FUN_00560bc0

/* AI guess (low): Wrap_Call560110 - thin wrapper forwarding to FUN_00560110
   AI guess (low): Wrap_TreeNext_C - thin wrapper forwarding to tree next helper */

void FUN_00560bc0(void)

{
  Tree_IteratorNext();
  return;
}



// ===== 00563800 FUN_00563800

/* AI guess (low): Wrap_ClearSubsystemA - thin wrapper around clear helper
   AI guess (low): Wrap_TreeDecrement_C - thin wrapper around tree decrement helper */

void FUN_00563800(void)

{
  TreeIter_Decrement();
  return;
}



// ===== 00563920 FUN_00563920

/* AI guess (low): Wrap_Unk005636c0 - thin wrapper around FUN_005636c0
   AI guess (low): Wrap_TreeIncrement_D - thin wrapper forwarding to Tree_IteratorIncrement */

void FUN_00563920(void)

{
  Tree_IteratorIncrement_005636c0();
  return;
}



// ===== 00563940 FUN_00563940

/* AI guess (low): Wrap_ClearSubsystemB - thin wrapper, identical to sibling
   AI guess (low): Wrap_TreeDecrement_D - thin wrapper, identical to sibling */

void FUN_00563940(void)

{
  TreeIter_Decrement();
  return;
}



// ===== 00563a30 FUN_00563a30

/* AI guess (low): Wrap_Unk005636c0 - single forwarding call
   AI guess (low): Wrap_TreeIncrement_E - single forwarding call to tree increment */

void FUN_00563a30(void)

{
  Tree_IteratorIncrement_005636c0();
  return;
}



// ===== 00563f30 FUN_00563f30

/* AI guess (low): Wrap_CallCleanup_00563f30 - forwards to cleanup helper
   AI guess (low): Wrap_TreeIncrement_F - forwards to tree increment helper */

void FUN_00563f30(void)

{
  Tree_IteratorIncrement_005636c0();
  return;
}



// ===== 00564840 FUN_00564840

/* AI guess (low): Wrap_CallUnk00564030 - Calls helper then fatal free
   AI guess (low): Wrap_TreeEraseFree - calls tree erase helper then frees pointer */

void FUN_00564840(void)

{
  int in_ECX;
  undefined1 local_4 [4];
  
  Tree_EraseRangeB(local_4,**(undefined4 **)(in_ECX + 4),*(undefined4 **)(in_ECX + 4));
                    /* WARNING: Subroutine does not return */
  Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// ===== 00565710 FUN_00565710

/* AI guess (low): Wrap_Call_0047c770 - Thin wrapper around one helper
   AI guess (low): Wrap_HandleAssign_B - thin wrapper around Handle_AssignNodeRef */

void FUN_00565710(void)

{
  Handle_AssignNodeRef();
  return;
}



// ===== 0057bf60 FUN_0057bf60

/* AI guess (low): Wrap_CallB920 - single forwarding call
   AI guess (low): Wrap_RbTreeIncrement_D - single forwarding call to RbTree increment */

void FUN_0057bf60(void)

{
  RbTree_IncrementIterator();
  return;
}



// ===== 00585990 FUN_00585990

/* AI guess (low): Wrap_CallInit480d20Alt - single forwarding call
   AI guess (low): Wrap_PoolReleaseNodes3 - single forward to Pool_ReleaseNodes */

void FUN_00585990(void)

{
  Pool_ReleaseNodes();
  return;
}



// ===== 00586b50 FUN_00586b50

/* AI guess (low): Wrap_Call5861A0 - thin wrapper calling one routine
   AI guess (low): Thunk_RbTreeIterPrevC - single call wrapper to RbTree_IterPrev_C */

void FUN_00586b50(void)

{
  RbTree_IterPrev_C();
  return;
}



// ===== 00586be0 FUN_00586be0

/* AI guess (low): Wrap_Forward005862b0 - thunk forwarding to FUN_005862b0
   AI guess (low): Thunk_TreeIncrement_E - forwards to tree increment helper */

void FUN_00586be0(void)

{
  Tree_IncrementIterator();
  return;
}



// ===== 00586cc0 FUN_00586cc0

/* AI guess (low): Thunk_ResetState005861A0 - Forwards to state reset routine
   AI guess (low): Thunk_IterPrevC_B - forwards to RbTree_IterPrev_C */

void FUN_00586cc0(void)

{
  RbTree_IterPrev_C();
  return;
}



// ===== 00586e20 FUN_00586e20

/* AI guess (low): Wrap_ForwardNoArgs_005861a0 - Forwards to FUN_005861a0
   AI guess (low): Wrap_IterPrevC_C - forwards to RbTree_IterPrev_C */

void FUN_00586e20(void)

{
  RbTree_IterPrev_C();
  return;
}



// ===== 0058bef0 FUN_0058bef0

/* AI guess (low): Thunk_ClearB - calls FUN_00480d20 only
   AI guess (low): Thunk_ClearB - calls Pool_ReleaseNodes only */

void FUN_0058bef0(void)

{
  Pool_ReleaseNodes();
  return;
}



// ===== 0058eea0 FUN_0058eea0

/* AI guess (low): Wrap_Unk0058cc60 - single forwarding call
   AI guess (low): Thunk_Unk_0058cc60 - Single forwarding call to unnamed helper */

void FUN_0058eea0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  Pairs_CopyNonNull(param_1,param_2,param_3);
  return;
}



// ===== 0058f120 FUN_0058f120

/* AI guess (low): Obj_InitDefaults - sets member and two fields to -1 and zero
   AI guess (low): Init_SetSentinelMinus1 - Zeroes field, sets sentinel -1 at offset 0xC */

void FUN_0058f120(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0xffffffff;
  return;
}



// ===== 005921e0 FUN_005921e0

/* AI guess (low): Out_SetFromMemberAndZero - calls helper then writes member and zero to out params
   AI guess (low): Bits_ReadMemberAndAdvance - Advances position, writes member and zero to output
    */

void FUN_005921e0(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = *(undefined4 *)(in_ECX + 8);
  Bits_AdvancePosition(param_2);
  *param_1 = uVar1;
  param_1[1] = 0;
  return;
}



// ===== 005924f0 FUN_005924f0

/* AI guess (low): Vector_RebuildAndReplace - rebuilds element array and swaps in result
   AI guess (low): Bitset_ResizeCopyBack - Rebuilds bit array via copy, resize and reposition */

void FUN_005924f0(int *param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  int *in_ECX;
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  
  iVar2 = in_ECX[2];
  uVar3 = 0;
  iVar1 = (param_2 - in_ECX[2] >> 2) * 0x20 + param_3;
  iVar4 = param_2;
  iVar5 = param_3;
  if (*in_ECX != 0) {
    Bits_AdvancePosition(*in_ECX);
  }
  Thunk_Bits_CopyBitRange(&param_2,param_4,param_5,iVar2,uVar3,iVar4,iVar5);
  Bitset_Resize((param_2 - in_ECX[2] >> 2) * 0x20 + param_3);
  param_2 = in_ECX[2];
  param_3 = 0;
  Bits_AdvancePosition(iVar1);
  *param_1 = param_2;
  param_1[1] = param_3;
  return;
}



// ===== 00592650 FUN_00592650

/* AI guess (low): Init_ResetWithSentinelMinus1 - Zeroes fields, sets sentinel -1 at offset 0xC
   AI guess (low): Init_SetSentinelMinus1_Alt - Same body as Init_SetSentinelMinus1 (duplicate) */

void FUN_00592650(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0xffffffff;
  return;
}



// ===== 00593460 FUN_00593460

/* AI guess (low): Obj_ApplyStringConfig - Handles string param then calls helpers
   AI guess (low): Obj_SetWStringConfig - Assigns wide string, queues it, advances position */

void FUN_00593460(int param_1)

{
  LONG LVar1;
  int in_ECX;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 local_14 [8];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3b458;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  WString_Assign(param_1);
  local_4 = 0;
  Vec_PushBack(&param_1);
  local_4 = 0xffffffff;
  if (param_1 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(param_1 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(param_1 + -4,DAT_011e86d8);
    }
  }
  uVar2 = *(undefined4 *)(in_ECX + 0x24);
  uVar4 = 0;
  uVar3 = 0;
  if (*(int *)(in_ECX + 0x1c) != 0) {
    Bits_AdvancePosition(*(int *)(in_ECX + 0x1c));
  }
  Deque_GetPointerAt(local_14,uVar2,uVar3,uVar4);
  ExceptionList = local_c;
  return;
}



// ===== 00593520 FUN_00593520

/* AI guess (low): Wrap_CallUnk00593460 - Forwards call to helper after setup
   AI guess (low): Obj_ApplyIfActive - Calls string config only when field 0x128 is set */

void FUN_00593520(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x128) == 0) {
    return;
  }
  FUN_00593460();
  return;
}



// ===== 00594660 FUN_00594660

/* AI guess (low): Wrap_CallDa2d0 - forwards two args to helper, no other logic
   AI guess (low): Wrap_Unk_005da2d0 - Forwards two args to unnamed helper */

void FUN_00594660(undefined4 param_1,undefined4 param_2)

{
  Mesh_RefreshSection(param_1,param_2);
  return;
}



// ===== 00594690 FUN_00594690

/* AI guess (low): Wrap_Forward_00594690 - Forwards single argument to helper, no other work
   AI guess (low): Wrap_Unk_005da3a0 - Forwards one arg to unnamed helper */

void FUN_00594690(undefined4 param_1)

{
  Map_ClearTileBits(param_1);
  return;
}



// ===== 00594730 FUN_00594730

/* AI guess (low): Text_CompareTokens - Converts two inputs then compares resulting values
   AI guess (low): Cmp_ResolvePair_5de8f0 - Resolves two handles, then calls compare helper */

uint FUN_00594730(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  uint uVar1;
  undefined1 local_40 [4];
  uint local_3c;
  undefined1 local_20 [4];
  int local_1c;
  
  Bounds_ResetMinMax();
  Event_DispatchIfListening(param_1,local_40,param_3);
  Bounds_ResetMinMax();
  Event_DispatchIfListening(param_2,local_20,param_3);
  if ((local_3c == 0xffffffff) || (local_1c == -1)) {
    return local_3c & 0xffffff00;
  }
  uVar1 = Physics_ComputeContactTime(local_40,local_20,param_4,param_5,param_6,param_7,param_8);
  return uVar1;
}



// ===== 005947d0 FUN_005947d0

/* AI guess (low): Compare_ResolvedPairs - Resolves two ids then calls comparison helper
   AI guess (low): Cmp_ResolvePair_5ded50 - Resolves two handles, then calls compare helper */

uint FUN_005947d0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  uint uVar1;
  undefined1 local_40 [4];
  uint local_3c;
  undefined1 local_20 [4];
  int local_1c;
  
  Bounds_ResetMinMax();
  Event_DispatchIfListening(param_1,local_40,param_3);
  Bounds_ResetMinMax();
  Event_DispatchIfListening(param_2,local_20,param_3);
  if ((local_3c == 0xffffffff) || (local_1c == -1)) {
    return local_3c & 0xffffff00;
  }
  uVar1 = Hit_CheckBoxSweep(local_40,local_20,param_4,param_5,param_6,param_7);
  return uVar1;
}



// ===== 00594870 FUN_00594870

/* AI guess (low): Unk_InitSequence - Chain of init helpers, purpose unclear
   AI guess (low): Cmp_ResolvePair_5e2d30 - Resolves two handles, then calls nine-arg helper */

uint FUN_00594870(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 undefined4 param_9)

{
  uint uVar1;
  undefined1 local_40 [4];
  uint local_3c;
  undefined1 local_20 [4];
  int local_1c;
  
  Bounds_ResetMinMax();
  Event_DispatchIfListening(param_1,local_40,param_3);
  Bounds_ResetMinMax();
  Event_DispatchIfListening(param_2,local_20,param_3);
  if ((local_3c == 0xffffffff) || (local_1c == -1)) {
    return local_3c & 0xffffff00;
  }
  uVar1 = Physics_SweepSegment(local_40,local_20,param_4,param_5,param_6,param_7,param_8,param_9);
  return uVar1;
}



// ===== 00594920 FUN_00594920

/* AI guess (low): Unk_Dispatch_00594920 - Calls three helpers with many parameters
   AI guess (low): Cmp_ResolvePair_5df1b0 - Resolves two handles, then calls helper */

uint FUN_00594920(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  uint uVar1;
  undefined1 local_40 [4];
  uint local_3c;
  undefined1 local_20 [4];
  int local_1c;
  
  Bounds_ResetMinMax();
  Event_DispatchIfListening(param_1,local_40,param_3);
  Bounds_ResetMinMax();
  Event_DispatchIfListening(param_2,local_20,param_3);
  if ((local_3c == 0xffffffff) || (local_1c == -1)) {
    return local_3c & 0xffffff00;
  }
  uVar1 = Collide_ComputeTimeToContact(local_40,local_20,param_4,param_5,param_6);
  return uVar1;
}



// ===== 005949b0 FUN_005949b0

/* AI guess (low): Cmp_ResolvePairAndCompare - Resolves two keys then compares them
   AI guess (low): Cmp_ResolvePair_5e57d0 - Resolves two handles, compares via helper */

uint FUN_005949b0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
                 undefined4 param_5)

{
  uint uVar1;
  undefined1 local_40 [4];
  uint local_3c;
  undefined1 local_20 [4];
  int local_1c;
  
  Bounds_ResetMinMax();
  Event_DispatchIfListening(param_1,local_40,param_3);
  Bounds_ResetMinMax();
  Event_DispatchIfListening(param_2,local_20,param_3);
  if ((local_3c == 0xffffffff) || (local_1c == -1)) {
    return local_3c & 0xffffff00;
  }
  uVar1 = Grid_SearchNeighborHits(local_40,local_20,*param_4,param_5);
  return uVar1;
}



// ===== 00594a40 FUN_00594a40

/* AI guess (low): Unk_CallsTriple_00594a40 - Calls three helpers, no strings
   AI guess (low): Cmp_ResolvePair_5e3f10 - Resolves two handles, then calls helper */

uint FUN_00594a40(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  uint uVar1;
  undefined1 local_40 [4];
  uint local_3c;
  undefined1 local_20 [4];
  int local_1c;
  
  Bounds_ResetMinMax();
  Event_DispatchIfListening(param_1,local_40,param_3);
  Bounds_ResetMinMax();
  Event_DispatchIfListening(param_2,local_20,param_3);
  if ((local_3c == 0xffffffff) || (local_1c == -1)) {
    return local_3c & 0xffffff00;
  }
  uVar1 = AI_StepAlongPath(local_40,local_20,param_4,param_5,param_6,param_7);
  return uVar1;
}



// ===== 00594b00 FUN_00594b00

/* AI guess (low): Thunk_ForwardD - single tail call to FUN_005dc230
   AI guess (low): Thunk_Unk_005dc230 - Single tail call to unnamed helper */

void FUN_00594b00(void)

{
  Layout_TryPlaceItem();
  return;
}



// ===== 00594b50 FUN_00594b50

/* AI guess (low): Thunk_ForwardE - single tail call to FUN_005da8e0
   AI guess (low): Thunk_Unk_005da8e0 - Single tail call to unnamed helper */

void FUN_00594b50(void)

{
  Cull_TestCandidateScore();
  return;
}



// ===== 00594b70 FUN_00594b70

/* AI guess (low): Cmd_EvaluateWithFlag - Runs helper calls and returns flag-masked result
   AI guess (low): Cmd_EvaluateWithFlag - Dispatches event, returns flag-masked or helper result */

uint FUN_00594b70(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  undefined1 local_20 [32];
  
  Bounds_ResetMinMax();
  Event_DispatchIfListening(param_1,local_20,param_2);
  uVar1 = Key4_Equals(&DAT_010f4004);
  if ((char)uVar1 == '\0') {
    uVar1 = FUN_005daa10(local_20,param_3,param_4);
    return uVar1;
  }
  return uVar1 & 0xffffff00;
}



// ===== 00594be0 FUN_00594be0

/* AI guess (low): Wrap_ResetSubsystemB - thin wrapper around reset helper
   AI guess (low): Thunk_Unk_005daa10 - Single call to unnamed helper */

void FUN_00594be0(void)

{
  FUN_005daa10();
  return;
}



// ===== 00594c00 FUN_00594c00

/* AI guess (low): Wrap_ForwardDbb80 - Forwards to FUN_005dbb80
   AI guess (low): Thunk_Unk_005dbb80 - Single call to unnamed helper */

void FUN_00594c00(void)

{
  Slot_TryClaimCell();
  return;
}



// ===== 00594c20 FUN_00594c20

/* AI guess (low): Wrap_ProcessIfValid - calls helper, returns -256 if handle field is -1
   AI guess (low): Obj_ProcessIfValid - Returns sentinel if handle is -1, else calls helper */

undefined4
FUN_00594c20(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 param_5
            )

{
  undefined4 uVar1;
  
  Event_DispatchIfListening(param_1,param_3,param_2);
  if (*(int *)(param_3 + 4) == -1) {
    return 0xffffff00;
  }
  uVar1 = Search_BestCandidateRank(param_3,param_3,param_4,param_5);
  return uVar1;
}



// ===== 00594c70 FUN_00594c70

/* AI guess (low): Stream_ReadOrError - read helper returning 0xFFFFFF00 on sentinel
   AI guess (low): Tile_ProbeIfValid - Returns sentinel if handle is -1, else probes tile */

undefined4 FUN_00594c70(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  
  Event_DispatchIfListening(param_1,param_3,param_2);
  if (*(int *)(param_3 + 4) == -1) {
    return 0xffffff00;
  }
  uVar1 = Tile_IsOccupiedNearby(param_3,param_3);
  return uVar1;
}



// ===== 00594cc0 FUN_00594cc0

/* AI guess (low): Unk_LookupAndApply - unnamed lookup then conditional apply call
   AI guess (low): Cmd_ApplyIfHandleValid - Looks up and applies helper when handle valid */

void FUN_00594cc0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 local_20 [4];
  int local_1c;
  
  Bounds_ResetMinMax();
  Event_DispatchIfListening(param_1,local_20,param_2);
  if (local_1c != -1) {
    Ai_PickRandomCandidate(local_20,param_3,param_4);
  }
  return;
}



// ===== 00594d20 FUN_00594d20

/* AI guess (low): Unk_DispatchFour - Calls four subsystem helpers
   AI guess (low): Unk_DispatchFour - Calls four subsystem helpers in sequence */

uint FUN_00594d20(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  undefined1 local_20 [4];
  int local_1c;
  
  Bounds_ResetMinMax();
  uVar1 = Event_DispatchIfListening(param_1,local_20,param_2);
  if (local_1c == -1) {
    return uVar1 & 0xffffff00;
  }
  uVar1 = Motion_SweepStepsCheck(local_20,param_3,param_4);
  return uVar1;
}



// ===== 00595390 FUN_00595390

/* AI guess (low): Dispatch_TypeGroup - same call for types 1,3,4 and default
   AI guess (low): Dispatch_ForTypeGroup - Same helper call on all type branches */

void FUN_00595390(int *param_1)

{
  int iVar1;
  
  iVar1 = *param_1;
  if (((iVar1 == 1) || (iVar1 == 4)) || (iVar1 == 3)) {
    FUN_005daad0();
    return;
  }
  FUN_005daad0();
  return;
}


// ===== 00595cf0 FUN_00595cf0

/* AI guess (low): Unk_LookupAndCheckFlag - lookup helper, returns flag or result
   AI guess (low): Cmd_EvaluateWithFlagAlt - Dispatches event, returns flag-masked or helper result
    */

uint FUN_00595cf0(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  undefined1 local_20 [32];
  
  Bounds_ResetMinMax();
  Event_DispatchIfListening(param_1,local_20,param_2);
  uVar1 = Key4_Equals(&DAT_010f4004);
  if ((char)uVar1 == '\0') {
    uVar1 = Cull_TestCandidateScore(local_20);
    return uVar1;
  }
  return uVar1 & 0xffffff00;
}



// ===== 00595d60 FUN_00595d60

/* AI guess (low): Class_ProcessIfValid - returns sentinel when field is -1 else processes
   AI guess (low): Obj_ProcessIfValidB - Returns sentinel if handle is -1, else calls helper */

undefined4
FUN_00595d60(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 param_5
            )

{
  undefined4 uVar1;
  
  Event_DispatchIfListening(param_1,param_3,param_2);
  if (*(int *)(param_3 + 4) == -1) {
    return 0xffffff00;
  }
  uVar1 = Slot_TryClaimCell(param_3,param_3,param_4,param_5);
  return uVar1;
}



// ===== 005961f0 FUN_005961f0

/* AI guess (low): Unk_Leaf_005961f0 - Leaf routine, no callees or strings
   AI guess (low): Table_TestCellFlagBit - Three-level table lookup, tests bit flag */

uint FUN_005961f0(int *param_1)

{
  int in_ECX;
  int iVar1;
  
  if (param_1[1] == -1) {
    return 0xffffff00;
  }
  iVar1 = *param_1;
  if (((iVar1 == 1) || (iVar1 == 4)) || (iVar1 == 3)) {
    iVar1 = 1;
  }
  else {
    iVar1 = 0;
  }
  return (uint)(((uint)*(ushort *)
                        (*(short *)(*(int *)(*(int *)(in_ECX + 0x30 + iVar1 * 8) + 0x20 +
                                            param_1[1] * 0x40) + param_1[2] * 2) * 900 +
                         param_1[3] * 0x38 + 2 + *(int *)(in_ECX + 0x18)) &
                1 << ((byte)param_1[4] & 0x1f)) != 0);
}



// ===== 00598540 FUN_00598540

/* AI guess (low): Scale_CallAndMulFloat - vtable call result scaled by float member
   AI guess (low): Scale_VirtCallTimesFloat - Virtual call result scaled by float member */

float10 FUN_00598540(undefined4 param_1)

{
  int in_ECX;
  float10 fVar1;
  
  fVar1 = (float10)(**(code **)(*DAT_01277b7c + 0x8c))(3,param_1);
  return (float10)(float)(fVar1 * (float10)*(float *)(in_ECX + 0x30));
}



// ===== 0059ab10 FUN_0059ab10

/* WARNING: Removing unreachable block (ram,0x0059ab21) */
/* WARNING: Removing unreachable block (ram,0x0059ab22) */
/* WARNING: Removing unreachable block (ram,0x0059ab30) */
/* AI guess (low): Class_SyncCursor - copies field +0x10 into +0x14 when different
   AI guess (low): Obj_SyncField14From10 - Copies field +0x10 into +0x14 when different */

void FUN_0059ab10(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x10) != *(int *)(in_ECX + 0x14)) {
    *(int *)(in_ECX + 0x14) = *(int *)(in_ECX + 0x10);
  }
  return;
}



// ===== 0059b670 FUN_0059b670

/* AI guess (low): Obj_QueryResultWithCleanup - query call with refcount release on exit
   AI guess (low): Obj_SetPathAndQuery - Path query with refcount cleanup on exit */

int FUN_0059b670(undefined4 *param_1)

{
  char cVar1;
  LONG LVar2;
  int iVar3;
  int in_ECX;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e3bb08;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_10 = 0;
  local_4 = 0;
  cVar1 = Str_IsBlankWide(DAT_01106d90 ^ (int)register0x00000010 - 0x1cU);
  if (cVar1 == '\0') {
    iVar3 = FUN_005bbad0(param_1);
    if (iVar3 == 0) {
      SmartPtr_AssignRefcounted(in_ECX + 0x168);
      SharedStr_Assign(&DAT_00f29dd8);
      SharedStr_Assign(*param_1);
      iVar3 = Map_LockedFindHandle(&local_10,1);
      if (local_10 != 0) {
        LVar2 = InterlockedDecrement((LONG *)(local_10 + -4));
        if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
          Mem_FreeOrRelease(local_10 + -4,DAT_011e86d8);
        }
      }
      ExceptionList = local_c;
      return iVar3;
    }
    if (local_10 != 0) {
      LVar2 = InterlockedDecrement((LONG *)(local_10 + -4));
      if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(local_10 + -4,DAT_011e86d8);
      }
    }
    ExceptionList = local_c;
    return iVar3;
  }
  if (local_10 != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_10 + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_10 + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return 0;
}



// ===== 0059de80 FUN_0059de80

/* AI guess (low): Unk_CallsPair_0059de80 - Calls two helpers, no strings
   AI guess (low): Slots_ClassifyTwoCounts - Counts two predicate hits over 20 slots, returns class
    */

int FUN_0059de80(undefined4 param_1)

{
  char cVar1;
  int in_ECX;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  
  iVar2 = 0;
  iVar3 = 0;
  piVar4 = (int *)(in_ECX + 0x34);
  iVar6 = 0x14;
  do {
    iVar5 = iVar6;
    if (*piVar4 != 0xff) {
      cVar1 = Table_CheckEntryFlag(param_1);
      if (cVar1 == '\0') {
        cVar1 = Cache_IsEntryTypeTwo(param_1);
        if (cVar1 != '\0') {
          iVar2 = iVar2 + 1;
        }
      }
      else {
        iVar3 = iVar3 + 1;
      }
    }
    piVar4 = piVar4 + 1;
    iVar6 = iVar5 + -1;
  } while (iVar6 != 0);
  if ((0 < iVar2) && (iVar3 == 0)) {
    return iVar5 + 2;
  }
  if (iVar2 == 0) {
    if (0 < iVar3) {
      return 0;
    }
  }
  else if (2 < iVar2) goto LAB_0059def7;
  if (3 < iVar3) {
    return 0;
  }
LAB_0059def7:
  if ((iVar2 < 1) || (iVar6 = 1, iVar3 < 1)) {
    iVar6 = 2;
  }
  return iVar6;
}



// ===== 005a3130 FUN_005a3130

/* AI guess (low): Class_ProcessWithTriple - Helper triple pattern then FUN_005a42c0
   AI guess (low): Cache_ForEachApplyScene42c0 - Iterates cache entries calling FUN_005a42c0 */

void FUN_005a3130(undefined4 param_1)

{
  int iVar1;
  
  Cache_ReclaimStaleNodes();
  iVar1 = Cache_FindNextEntry();
  while (iVar1 != 0) {
    Pool_ReleaseNodes();
    Scene_ApplyFlagToEntries(param_1);
    iVar1 = Cache_FindNextEntry();
  }
  return;
}



// ===== 005a3940 FUN_005a3940

/* AI guess (low): Reset_FlagAndCounter - sets flag 0x280, clears counter 0x198
   AI guess (low): Obj_SetFlagResetCounter - Sets flag 0x280, clears counter 0x198 */

void FUN_005a3940(void)

{
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0x280) = 1;
  *(undefined4 *)(in_ECX + 0x198) = 0;
  return;
}



// ===== 005a4070 FUN_005a4070

/* AI guess (low): Wrap_Unk_00bc24f0 - converts float and forwards to call
   AI guess (low): Thunk_Conv_Float_00bc24f0 - Converts float and forwards to unnamed helper */

void FUN_005a4070(double *param_1,undefined4 param_2)

{
  param_1 = (double *)(float)*param_1;
  Rand_CheckCachedThreshold(&param_1,param_2);
  return;
}



// ===== 005a4ce0 FUN_005a4ce0

/* AI guess (low): Unk_SetField0x360 - stores param+4 into offset 0x360
   AI guess (low): Class_SetPtrField360 - Stores param+4 into offset 0x360, or zero */

void FUN_005a4ce0(int param_1)

{
  int in_ECX;
  
  if (param_1 == 0) {
    *(undefined4 *)(in_ECX + 0x360) = 0;
    return;
  }
  *(undefined4 *)(in_ECX + 0x360) = *(undefined4 *)(param_1 + 4);
  return;
}



// ===== 005a4d10 FUN_005a4d10

/* AI guess (low): Class_SetOptionalPtr - stores field from param or zero
   AI guess (low): Class_SetOptionalField35c - Stores param+4 into offset 0x35c, or zero */

void FUN_005a4d10(int param_1)

{
  int in_ECX;
  
  if (param_1 == 0) {
    *(undefined4 *)(in_ECX + 0x35c) = 0;
    return;
  }
  *(undefined4 *)(in_ECX + 0x35c) = *(undefined4 *)(param_1 + 4);
  return;
}



// ===== 005a5140 FUN_005a5140

/* AI guess (low): Resource_GetValueByIndex - Returns value from helper by index
   AI guess (low): Table_TestLookupMatch - Compares table lookup result against param, returns flag
    */

uint FUN_005a5140(int param_1,uint param_2)

{
  int iVar1;
  
  if ((int)param_2 < 0) {
    return param_2 & 0xffffff00;
  }
  iVar1 = Table_LookupByLow16B();
  if ((iVar1 == 0) || (iVar1 == param_1)) {
    return 1;
  }
  return 0;
}



// ===== 005a6a70 FUN_005a6a70

/* AI guess (low): Init_NullAndMinusOne - sets pointer null and field to -1
   AI guess (low): Init_SetNullAndSentinel - Sets pointer null and field to -1 */

void FUN_005a6a70(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0xffffffff;
  return;
}



// ===== 005acef0 FUN_005acef0

/* AI guess (low): Unk_ResolveHandleAndCall_005acef0 - looks up handle in table then generic call
   AI guess (low): Obj_EvaluateLookupState_Alt - Same body as Obj_EvaluateLookupState (duplicate) */

void FUN_005acef0(void)

{
  int in_ECX;
  uint uVar1;
  
  uVar1 = *(uint *)(*(int *)(in_ECX + 0x54) + 0x70) & 0xffff;
  if ((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(*(int *)(in_ECX + 0x54) + 0x70)) {
    Value_EvaluateByState((&DAT_011e8cf0)[uVar1 * 2]);
    return;
  }
  Value_EvaluateByState(0);
  return;
}



// ===== 005ade80 FUN_005ade80

/* AI guess (low): Wrap_ForwardAd8e0 - Forwarding call with parameters to helper
   AI guess (low): Array_CopyAndReturnEnd16 - Copies range via helper, returns base plus index times
   16 */

int FUN_005ade80(int param_1,int param_2,undefined4 param_3)

{
  Array_CopyTwelveByteItems(param_1,param_2,param_3);
  return param_2 * 0x10 + param_1;
}



// ===== 005ae120 FUN_005ae120

/* AI guess (low): Field_AssignUintRealloc - Conditional reassignment with helper, stores value
   AI guess (low): Field_AssignUintWithRealloc - Conditional reassignment via helper, stores value
    */

void FUN_005ae120(uint *param_1,uint param_2,uint param_3)

{
  uint uVar1;
  undefined4 uVar2;
  int in_ECX;
  
  uVar1 = param_2;
  if (param_2 != param_3) {
    param_2 = param_2 & 0xffffff00;
    uVar2 = Vec_CopyDwordQuads(param_3,*(undefined4 *)(in_ECX + 8),uVar1,param_1,param_1,param_2);
    *(undefined4 *)(in_ECX + 8) = uVar2;
  }
  *param_1 = uVar1;
  return;
}



// ===== 005aeaa0 FUN_005aeaa0

/* AI guess (low): Wrap_ForwardNoArgs_005aeaa0 - forwards call to FUN_00586510
   AI guess (low): Thunk_Unk_00586510 - Forwards call with no args to unnamed helper */

void FUN_005aeaa0(void)

{
  Obj_InitFromString();
  return;
}



// ===== 005b1220 FUN_005b1220

/* AI guess (low): Wrap_5b0f40 - Forwards to FUN_005b0f40
   AI guess (low): Array_CopyN12AndOffset16 - Copies range via helper, returns base plus index times
   16 */

int FUN_005b1220(int param_1,int param_2,undefined4 param_3)

{
  Array_CopyN12ByteStruct(param_1,param_2,param_3);
  return param_2 * 0x10 + param_1;
}



// ===== 005b2330 FUN_005b2330

/* AI guess (low): Obj_DispatchStateCheck - Looks up object and dispatches on state code
   AI guess (low): Obj_DispatchStateCheck - Looks up object, dispatches on state code 0xc */

void FUN_005b2330(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  uint uVar3;
  
  uVar3 = *(uint *)(*(int *)(in_ECX + 0x54) + 0x70) & 0xffff;
  uVar2 = (&DAT_011e8cf0)[uVar3 * 2];
  if ((&DAT_011e8cf4)[uVar3 * 2] != *(int *)(*(int *)(in_ECX + 0x54) + 0x70)) {
    uVar2 = 0;
  }
  iVar1 = Class_GetLazyHandle(uVar2);
  if (iVar1 == 0xc) {
    Class_DispatchStateObjects(param_1,*(undefined4 *)(in_ECX + 0x54));
    return;
  }
  uVar2 = Handle_ResolveSelfPtr();
  Class_DispatchStateObjects(param_1,uVar2);
  return;
}



// ===== 005b2470 FUN_005b2470

/* AI guess (low): Class_SetFromHandleLookup - handle lookup then forwards result to helper
   AI guess (low): Obj_CallStateByHandle - Handle lookup then forwards result to helper */

void FUN_005b2470(void)

{
  int in_ECX;
  uint uVar1;
  
  uVar1 = *(uint *)(*(int *)(in_ECX + 0x54) + 0x70) & 0xffff;
  if ((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(*(int *)(in_ECX + 0x54) + 0x70)) {
    Class_GetLazyHandle((&DAT_011e8cf0)[uVar1 * 2]);
    return;
  }
  Class_GetLazyHandle(0);
  return;
}



// ===== 005b27b0 FUN_005b27b0

/* AI guess (low): Wrap_005881c0 - Forwards to FUN_005881c0
   AI guess (low): Obj_DispatchStateByHandle - Handle lookup then forwards to state dispatch */

void FUN_005b27b0(undefined4 param_1)

{
  undefined4 uVar1;
  int in_ECX;
  uint uVar2;
  
  uVar2 = *(uint *)(*(int *)(in_ECX + 0x54) + 0x70) & 0xffff;
  uVar1 = (&DAT_011e8cf0)[uVar2 * 2];
  if ((&DAT_011e8cf4)[uVar2 * 2] != *(int *)(*(int *)(in_ECX + 0x54) + 0x70)) {
    uVar1 = 0;
  }
  Class_DispatchStateObjects(param_1,uVar1);
  return;
}



// ===== 005b2870 FUN_005b2870

/* AI guess (low): Handle_ReleaseTagged - looks up tagged table entry, passes to helper
   AI guess (low): Handle_ReleaseTagged - Looks up tagged table entry, passes to helper */

void FUN_005b2870(void)

{
  int in_ECX;
  uint uVar1;
  
  uVar1 = *(uint *)(*(int *)(in_ECX + 0x54) + 0x70) & 0xffff;
  if ((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(*(int *)(in_ECX + 0x54) + 0x70)) {
    State_GetOutputForMode((&DAT_011e8cf0)[uVar1 * 2]);
    return;
  }
  State_GetOutputForMode(0);
  return;
}



// ===== 005b28d0 FUN_005b28d0

/* AI guess (low): Class_DispatchByHandle - handle lookup then call helper
   AI guess (low): Class_DispatchByHandle - Handle lookup then calls helper */

void FUN_005b28d0(void)

{
  int in_ECX;
  uint uVar1;
  
  uVar1 = *(uint *)(*(int *)(in_ECX + 0x54) + 0x70) & 0xffff;
  if ((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(*(int *)(in_ECX + 0x54) + 0x70)) {
    Class_GetLazyHandle((&DAT_011e8cf0)[uVar1 * 2]);
    return;
  }
  Class_GetLazyHandle(0);
  return;
}



// ===== 005bbad0 FUN_005bbad0

/* AI guess (low): Unk_GuardedFlagCall - checks global flag, then calls FUN_004b7160 if clear
   AI guess (low): Guarded_Call_004b7160 - Checks blank-string guard, then calls unnamed helper */

undefined4 FUN_005bbad0(undefined4 param_1)

{
  char cVar1;
  undefined4 uVar2;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e3dbd8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_4 = 0;
  cVar1 = Str_IsBlankWide(DAT_01106d90 ^ (uint)(auStack_e + -6));
  if (cVar1 == '\0') {
    uVar2 = Map_LockedFindHandle(param_1,1);
    ExceptionList = local_c;
    return uVar2;
  }
  ExceptionList = local_c;
  return 0;
}



// ===== 005bc7a0 FUN_005bc7a0

/* AI guess (low): Class_InitAllocAndSentinel - allocates member, zeroes count, sets -1 sentinel
   AI guess (low): Class_InitAllocAndSentinel - Allocates member, zeroes count, sets -1 sentinel */

void FUN_005bc7a0(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0xffffffff;
  return;
}



// ===== 005bcbb0 FUN_005bcbb0

/* AI guess (low): Unk_AllocProbeAndGet - allocation probe then returns second helper result
   AI guess (low): Unk_AllocProbeAndGet - Allocation probe then returns second helper result */

undefined4 FUN_005bcbb0(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = std::bad_alloc::ctor_dtor(0x3c8,param_1);
  if (iVar1 == 0) {
    return 0;
  }
  uVar2 = std::bad_alloc::ctor_dtor(DAT_01279d7c);
  return uVar2;
}



// ===== 005bdd70 FUN_005bdd70

/* AI guess (low): Wrap_CallCleanup - single call wrapper to cleanup helper
   AI guess (low): Thunk_Unk_005f4b40 - Single call wrapper to unnamed cleanup helper */

void FUN_005bdd70(undefined4 param_1)

{
  Obj_SetPendingValueFlag(param_1);
  return;
}



// ===== 005bebf0 FUN_005bebf0

/* AI guess (low): Wrap_ForwardToIface0x24 - Virtual call then forwards six args to helper
   AI guess (low): Cmp_IfaceCompare_594730 - Virtual call then forwards six args to compare helper
    */

void FUN_005bebf0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  int iVar2;
  int *in_ECX;
  
  iVar1 = in_ECX[0x76];
  iVar2 = (**(code **)(*in_ECX + 0x1cc))();
  FUN_00594730(iVar2 + 0x24,param_1,*(undefined4 *)(iVar1 + 0x178),param_2,param_3,param_4,param_5,
               param_6);
  return;
}



// ===== 005c0860 FUN_005c0860

/* AI guess (low): Obj_SetRefPtr0x284 - stores pointer from node field, or zero
   AI guess (low): Obj_SetPtrField284 - Stores pointer from node field at +4, or zero */

void FUN_005c0860(int param_1)

{
  int in_ECX;
  
  if (param_1 == 0) {
    *(undefined4 *)(in_ECX + 0x284) = 0;
    return;
  }
  *(undefined4 *)(in_ECX + 0x284) = *(undefined4 *)(param_1 + 4);
  return;
}



// ===== 005c11f0 FUN_005c11f0

/* AI guess (low): Wrap_CtorCall_005c11f0 - calls ctor helper and returns first argument
   AI guess (low): Wrap_CtorCall_005c11f0 - Calls ctor helper then returns first argument */

undefined4 FUN_005c11f0(undefined4 param_1,undefined4 *param_2,undefined4 param_3)

{
  std::bad_alloc::ctor_dtor(*param_2,param_3);
  return param_1;
}



// ===== 005c2290 FUN_005c2290

/* AI guess (low): Unk_ValidateSlotMatch - Looks up table entry, compares field, calls virtual check
   AI guess (low): Unk_ValidateSlotMatch - Table lookup, compares field, calls virtual check */

int FUN_005c2290(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int *in_ECX;
  undefined1 local_10 [4];
  uint local_c;
  short local_8;
  
  local_c = 0;
  iVar2 = Table_LookupLocked(param_1,local_10);
  if (((iVar2 == 0) && ((&DAT_011e8cf4)[(local_c & 0xffff) * 2] == local_c)) &&
     ((&DAT_011e8cf0)[(local_c & 0xffff) * 2] != 0)) {
    if (*(short *)((&DAT_011e8cf0)[(local_c & 0xffff) * 2] + 4) == local_8) {
      return 1;
    }
    uVar3 = (**(code **)(*in_ECX + 0x154))();
    cVar1 = Table_CheckEntryFlag(uVar3);
    if (cVar1 != '\0') {
      return 1;
    }
  }
  return iVar2;
}



// ===== 005c3b20 FUN_005c3b20

/* AI guess (low): Vector_CheckedAppend - Length checks then append, purpose unclear
   AI guess (low): List_AppendNodeAt180 - Appends node to list at offset 0x180 with length check */

void FUN_005c3b20(int param_1)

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
  iVar1 = *(int *)(in_ECX + 0x180);
  iVar2 = std::bad_alloc::ctor_dtor(iVar1,*(undefined4 *)(iVar1 + 4),&param_1);
  std::length_error::ctor_dtor(1);
  *(int *)(iVar1 + 4) = iVar2;
  **(int **)(iVar2 + 4) = iVar2;
  return;
}



// ===== 005c4e00 FUN_005c4e00

/* AI guess (low): Entity_SelectTargetCandidate - scans candidate list with state checks, purpose
   unclear
   AI guess (low): Entity_SelectTargetCandidate - Scans candidate list with state checks, purpose
   unclear */

int * FUN_005c4e00(int *param_1)

{
  char cVar1;
  uint uVar2;
  int *piVar3;
  undefined4 uVar4;
  LONG LVar5;
  int in_ECX;
  uint uVar6;
  int *piVar7;
  int *piVar8;
  undefined4 *puVar9;
  undefined4 uStack_1c;
  int iStack_18;
  int local_14;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e3e248;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (int)register0x00000010 - 0x2cU;
  ExceptionList = &local_c;
  uVar6 = param_1[7] & 0xffff;
  local_14 = (&DAT_011e8cf0)[uVar6 * 2];
  local_10 = (&DAT_011e8cf4)[uVar6 * 2];
  if (((local_10 == param_1[7]) && (local_14 != 0)) &&
     (cVar1 = Table_FindByHandle16(local_14), cVar1 != '\0')) {
LAB_005c4e79:
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = param_1;
    piVar8 = *(int **)(in_ECX + 0x22c);
    if (piVar8 != *(int **)(in_ECX + 0x230)) {
      do {
        piVar7 = (int *)*piVar8;
        cVar1 = Obj_IsSameState(piVar3);
        if (cVar1 != '\0') {
LAB_005c4f14:
          (**(code **)(*piVar7 + 0x20))(piVar3);
          ExceptionList = local_c;
          return piVar7;
        }
        if ((piVar3[0x132] == 0) && ((char)piVar3[0x52] == '\0')) {
          if (piVar3[0x11b] == 6) goto LAB_005c4f36;
          if (((piVar7[0x132] == 0) && ((char)piVar7[0x52] == '\0')) &&
             ((piVar7[0x11b] != 6 &&
              ((piVar7[0x12d] == 0 && (cVar1 = (**(code **)(*piVar7 + 0x24))(), cVar1 == '\0'))))))
          {
            cVar1 = Cmp_CompareSortKey(piVar7);
            if (cVar1 != '\0') {
              ExceptionList = local_c;
              return piVar7;
            }
            goto LAB_005c4f14;
          }
        }
        else if (piVar3[0x11b] == 6) {
LAB_005c4f36:
          if (piVar3[0x11a] == 0xe) {
            if ((DAT_01279ce8 & 1) == 0) {
              DAT_01279ce8 = DAT_01279ce8 | 1;
              DAT_01279cdc = 3.4028235e+38;
              DAT_01279ce0 = 3.4028235e+38;
              DAT_01279ce4 = 3.4028235e+38;
            }
            cVar1 = Getter_Flag0x442();
            if ((cVar1 != '\0') || (piVar7 = piVar3 + 0x44, (char)piVar3[0x111] != '\0')) {
              piVar7 = piVar3 + 0x38;
            }
// ===== 005c63c0 FUN_005c63c0

/* AI guess (low): Unk_CallsPair_005c63c0 - Calls two helpers, no strings
   AI guess (low): Ai_CheckActiveTargetDist - Calls active target helper, then distance check helper
    */

undefined4 FUN_005c63c0(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = Ai_GetActiveTarget();
  if (iVar1 == 0) {
    return 1;
  }
  uVar2 = Obj_TestRadiusSubobject84(param_1,0);
  return uVar2;
}



// ===== 005c6500 FUN_005c6500

/* AI guess (low): Obj_IncRefCountField - Increments counter at offset 0xB0
   AI guess (low): Obj_IncCounter0xB0 - Increments counter at offset 0xB0 */

void FUN_005c6500(void)

{
  int in_ECX;
  
  *(int *)(in_ECX + 0xb0) = *(int *)(in_ECX + 0xb0) + 1;
  return;
}



// ===== 005c7c20 FUN_005c7c20

/* AI guess (low): Unk_Calls_Child_005c7c20 - Queries child helpers for state value
   AI guess (low): Obj_GetLazyChildA - Lazy cached lookup by key string, stored at 0x120 */

undefined4 FUN_005c7c20(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x120) == 0) {
    uVar1 = Registry_FindByKeyString(in_ECX + 0x118);
    uVar1 = Lookup_FirstMatchingEntry(uVar1);
    *(undefined4 *)(in_ECX + 0x120) = uVar1;
  }
  return *(undefined4 *)(in_ECX + 0x120);
}



// ===== 005c7c50 FUN_005c7c50

/* AI guess (low): Obj_GetLazyCachedValue - lazy-init getter caches value at 0x124
   AI guess (low): Obj_GetLazyChildB - Lazy cached lookup by key string, stored at 0x124 */

undefined4 FUN_005c7c50(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x124) == 0) {
    uVar1 = Registry_FindByKeyString(in_ECX + 0x11c);
    uVar1 = Lookup_FirstMatchingEntry(uVar1);
    *(undefined4 *)(in_ECX + 0x124) = uVar1;
  }
  return *(undefined4 *)(in_ECX + 0x124);
}



// ===== 005cd310 FUN_005cd310

/* AI guess (low): Stub_NoOp_005cd310 - empty void body
   AI guess (low): Stub_NoOp_005cd310 - Empty void body */

void FUN_005cd310(void)

{
  return;
}



// ===== 005cd340 FUN_005cd340

/* AI guess (low): Unk_Leaf_005cd340 - Small leaf, no callees or strings
   AI guess (low): Stub_NoOp_005cd340 - Empty leaf function */

void FUN_005cd340(void)

{
  return;
}



// ===== 005cd450 FUN_005cd450

/* AI guess (low): Calc_ComputeRemainingDelta - Float arithmetic on fields; structural only
   AI guess (low): Calc_RemainingTimeDelta - Float arithmetic on fields, structural only */

float10 FUN_005cd450(void)

{
  double *in_ECX;
  
  if (*(int *)(in_ECX + 5) == 0) {
    if (*(char *)((int)in_ECX + 0x2c) != '\0') {
      return ((float10)*(double *)(DAT_0126deec + 0x30) - (float10)*in_ECX) - (float10)in_ECX[2];
    }
  }
  else if (*(char *)((int)in_ECX + 0x2c) != '\0') {
    return (((float10)*(double *)(DAT_0126deec + 0x30) - (float10)*in_ECX) - (float10)in_ECX[2]) -
           ((float10)*(double *)(DAT_0126deec + 0x30) - (float10)in_ECX[3]);
  }
  return ((float10)in_ECX[4] - (float10)*in_ECX) - (float10)in_ECX[2];
}



// ===== 005cd4a0 FUN_005cd4a0

/* AI guess (low): Init_EntityFields - stores eight parameters into object fields
   AI guess (low): Init_EntityFields - Stores eight parameters into object fields */

void FUN_005cd4a0(undefined1 param_1,undefined4 *param_2,undefined1 param_3,undefined4 *param_4,
                 int param_5,undefined4 *param_6,undefined4 *param_7,undefined1 param_8)

{
  undefined4 uVar1;
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0x60) = param_1;
  uVar1 = *param_2;
  *(undefined1 *)(in_ECX + 0x61) = param_3;
  *(undefined4 *)(in_ECX + 0x68) = uVar1;
  *(undefined4 *)(in_ECX + 0x70) = *param_4;
  *(undefined4 *)(in_ECX + 0x74) = param_4[1];
  if (param_5 == 0) {
    *(undefined4 *)(in_ECX + 0x78) = 0;
  }
  else {
    *(undefined4 *)(in_ECX + 0x78) = *(undefined4 *)(param_5 + 4);
  }
  if (param_6 != (undefined4 *)0x0) {
    std::bad_alloc::ctor_dtor(*param_6);
  }
  if (param_7 == (undefined4 *)0x0) {
    *(undefined1 *)(in_ECX + 0x62) = param_8;
    return;
  }
  std::bad_alloc::ctor_dtor(*param_7);
  *(undefined1 *)(in_ECX + 0x62) = param_8;
  return;
}



// ===== 005ce9d0 FUN_005ce9d0

/* AI guess (low): Unk_ClearBitfield - Clears bits in uint field
   AI guess (low): Bitfield_MergeLowNibble - Merges four flag bits into uint field */

void FUN_005ce9d0(uint *param_1)

{
  uint *in_ECX;
  uint uVar1;
  
  *in_ECX = *in_ECX ^ (*param_1 ^ *in_ECX) & 1;
  uVar1 = (*param_1 ^ *in_ECX) & 2 ^ *in_ECX;
  *in_ECX = uVar1;
  uVar1 = (*param_1 ^ uVar1) & 4 ^ uVar1;
  *in_ECX = uVar1;
  *in_ECX = (*param_1 ^ uVar1) & 8 ^ uVar1;
  return;
}



// ===== 005d1a80 FUN_005d1a80

/* AI guess (low): Unk_SetField0x1A0 - stores constant 2 into one field
   AI guess (low): Unk_SetField0x1A0 - Stores constant 2 into one field */

void FUN_005d1a80(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x1a0) = 2;
  return;
}



// ===== 005d1e00 FUN_005d1e00

/* AI guess (low): Unk_DispatchMulti - Calls four helpers, purpose unclear */

void FUN_005d1e00(undefined4 param_1)

{
  int in_ECX;
  int iVar1;
  undefined2 *puVar2;
  
  iVar1 = 0xf;
  puVar2 = (undefined2 *)(in_ECX + 4);
  do {
    puVar2[-2] = 0;
    puVar2[-1] = 0;
    *puVar2 = 0;
    puVar2[1] = 0;
    Obj_FillSentinel8();
    Class_ClearPair();
    puVar2 = puVar2 + 0x1c;
    iVar1 = iVar1 + -1;
  } while (-1 < iVar1);
  Obj_CopyBlockFields(param_1);
  return;
}



// ===== 005d4110 FUN_005d4110

/* AI guess (low): Class_ClearField0xB0 - zeroes one dword field
   AI guess (low): Obj_ClearField0xB0 - Zeroes one dword field at 0xB0 */

void FUN_005d4110(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0xb0) = 0;
  return;
}



// ===== 005d4120 FUN_005d4120

/* AI guess (low): Obj_UpdateCachedFlags - conditional delegate call or sets three flag bytes
   AI guess (low): Obj_UpdateCachedFlags - Delegates when field zero, else sets three flag bytes */

void FUN_005d4120(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0xb0) == 0) {
    Locked_CopyState(in_ECX);
    return;
  }
  if (*(int *)(in_ECX + 0x164) == 1) {
    *(undefined1 *)(in_ECX + 0x16c) = 1;
    *(undefined1 *)(in_ECX + 0x31c) = 1;
    *(undefined1 *)(in_ECX + 0x6ec) = 1;
    *(undefined1 *)(in_ECX + 0x31c) = 1;
    *(undefined1 *)(in_ECX + 0x89c) = 1;
  }
  return;
}



// ===== 005d45a0 FUN_005d45a0

/* AI guess (low): Unk_CopyState - Copy helper chain, purpose unclear
   AI guess (low): Obj_CopyFlagsFromRecord - Copy helper chain with flag bit merge, purpose unclear
    */

void FUN_005d45a0(int param_1)

{
  uint uVar1;
  int in_ECX;
  
  Bounds_ResetMinMax();
  *(uint *)(in_ECX + 0x20) = *(uint *)(in_ECX + 0x20) & 0xfffffff0;
  CopyFrom_8Dwords(param_1);
  *(uint *)(in_ECX + 0x20) =
       *(uint *)(in_ECX + 0x20) ^ (*(uint *)(param_1 + 0x20) ^ *(uint *)(in_ECX + 0x20)) & 1;
  uVar1 = (*(uint *)(param_1 + 0x20) ^ *(uint *)(in_ECX + 0x20)) & 2 ^ *(uint *)(in_ECX + 0x20);
  *(uint *)(in_ECX + 0x20) = uVar1;
  uVar1 = (*(uint *)(param_1 + 0x20) ^ uVar1) & 4 ^ uVar1;
  *(uint *)(in_ECX + 0x20) = uVar1;
  *(uint *)(in_ECX + 0x20) = (*(uint *)(param_1 + 0x20) ^ uVar1) & 8 ^ uVar1;
  return;
}



// ===== 005d47d0 FUN_005d47d0

/* AI guess (low): Wrap_GuardedCall_005d47d0 - calls helper only when flag is nonzero
   AI guess (low): Obj_GuardedCopyState - Calls state copy helper only when flag is nonzero */

void FUN_005d47d0(int param_1,undefined4 param_2)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e3ecc1;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_4 = 0;
  if (param_1 != 0) {
    FUN_005d45a0(param_2);
  }
  ExceptionList = local_c;
  return;
}



// ===== 005d8d90 FUN_005d8d90

/* AI guess (low): Unk_Leaf_005d8d90 - Small leaf, no callees or strings
   AI guess (low): Vfunc_InvokeArray16B - Calls vtable slot 0x1C sixteen times, step two */

void FUN_005d8d90(int *param_1)

{
  int in_ECX;
  int iVar1;
  
  iVar1 = 0x10;
  do {
    (**(code **)(*param_1 + 0x1c))(in_ECX,2);
    in_ECX = in_ECX + 2;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}



// ===== 005daa10 FUN_005daa10

/* AI guess (low): Wrap_Forward005fd010 - Thin wrapper forwarding to 005fd010
   AI guess (low): Thunk_Forward_005fd010 - Thin wrapper forwarding to unnamed helper */

void FUN_005daa10(int param_1,undefined4 param_2,undefined4 param_3)

{
  Ai_CheckFlagsForTarget(*(undefined4 *)(param_1 + 0x10),param_2,param_3);
  return;
}



// ===== 005daab0 FUN_005daab0

/* AI guess (low): Wrap_Forward_521ab0 - Forwards to FUN_00521ab0
   AI guess (low): Thunk_Forward_521ab0 - Forwards directly to unnamed helper */

void FUN_005daab0(void)

{
  Geom_TestOrientedBoxList();
  return;
}



// ===== 005daad0 FUN_005daad0

/* AI guess (low): Unk_ComputeWithFloatArr - Float compute calls FUN_00598270 and FUN_005efc80
   AI guess (low): Dir_CheckQuantizedAngle - Computes quantized direction, calls two helpers */

bool FUN_005daad0(int param_1,float *param_2,undefined4 param_3)

{
  int iVar1;
  int in_ECX;
  undefined4 local_1c;
  float local_18;
  float local_14;
  float local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if (*(short *)(*(int *)(in_ECX + 0x28) + *(int *)(param_1 + 8) * 2) == -1) {
    return false;
  }
  local_18 = *param_2 - *(float *)(param_1 + 0x14);
  local_14 = param_2[1] - *(float *)(param_1 + 0x18);
  local_10 = param_2[2] - *(float *)(param_1 + 0x1c);
  Vec3_ToYawPitch(&local_18);
  local_1c = local_8;
  Angle_MapToSectorIndex(&local_1c);
  local_1c = local_c;
  Angle_QuantizeDirection(&local_1c);
  iVar1 = Wrap_Forward_006083a0(0,1,0,param_3);
  return 0 < iVar1;
}



// ===== 005e5ca0 FUN_005e5ca0

/* AI guess (low): Unk_ProcessGridCells - Large loop over grid cells with ushort tables
   AI guess (low): Grid_ProcessAllCellsLoop - Large loop over grid cells with ushort tables */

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
// ===== 005e7d30 FUN_005e7d30

/* AI guess (low): Unk_Dispatch_005e7d30 - Calls helpers, returns status code
   AI guess (low): Table_DispatchStatusPair - Calls pair lookup helpers, returns status code */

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
  
  iVar2 = Rule_ResolveDamageCode(param_1,&DAT_01279e9c);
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
    cVar1 = Ai_CheckFlagsForTarget(0x10,0xff3,&DAT_01279e9c);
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
        Global_CopyDwordPair(iVar2,&local_c,&local_4);
        iVar4 = local_10 + local_c;
        if ((((iVar4 < 4) && (-1 < iVar4)) && (iVar3 = local_8 + local_4, iVar3 < 4)) &&
           (-1 < iVar3)) {
          Table_Get4x4Entry(iVar4,iVar3);
          iVar4 = 0;
          iVar3 = 0;
          do {
            cVar1 = Ai_CheckFlagsForTarget(iVar4,param_1,&DAT_01279e9c);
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
// ===== 005e81f0 FUN_005e81f0

/* AI guess (low): Loop_ProcessSixteenSlots - loops sixteen slots calling helper and cleanup
   AI guess (low): Slots_CleanupSixteen - Loops sixteen slots calling helper and cleanup */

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
    cVar2 = Cursor_DrawAtOffset(param_1,iVar3,uVar1,local_20);
    if (cVar2 != '\0') {
      Sampler_BuildVisibilityMask(local_20);
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 < 0x10);
  return;
}



// ===== 005e8290 FUN_005e8290

/* AI guess (low): Obj_InitAndLoad - Init helpers and load call, purpose unclear
   AI guess (low): Obj_InitAndLoad - Init helpers then load call, purpose unclear */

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
    cVar2 = Cursor_DrawAtOffset(param_1,iVar3,uVar1,local_20);
    if (cVar2 != '\0') {
      cVar2 = Stub_ReturnFalse_005fcb00(local_20);
      if (cVar2 != '\0') {
        uVar4 = 1;
      }
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 < 0x10);
  return uVar4;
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
    cVar1 = Cmp_EqualTriplet((int)in_ECX + param_1);
    if (cVar1 != '\0') {
      return 0;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 0x10);
  return 1;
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
    cVar2 = Cursor_DrawAtOffset(param_1,iVar3,uVar1,local_20);
    if (cVar2 != '\0') {
      Draw_HighlightQuad(local_20,param_2);
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 < 0x10);
  return;
}



// ===== 005e98a0 FUN_005e98a0

/* AI guess (low): Scene_UpdateObjects - Large dispatcher calling many helpers
   AI guess (low): Scene_DispatchUpdates - Large dispatcher calling many helpers */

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
                  Table_GetRowAddrByType(*(undefined4 *)(iVar5 + 4),iVar2);
                  iVar5 = *(int *)(in_ECX + 4) + iVar9;
                  cVar3 = Grid_SearchNeighborHits(iVar5,iVar5 + 0x24,0x461c3c00,local_54);
                  if (cVar3 != '\0') {
                    iVar5 = *(int *)(in_ECX + 4) + iVar9;
                    Collide_BuildSweepPoints(iVar5,iVar5 + 0x24,local_54,param_1);
                    iVar5 = local_54[0];
                    goto LAB_005e9a4d;
                  }
                  iVar5 = Actor_GetStatePtr(iVar2);
                  iVar6 = Actor_GetStatePtr(iVar2);
                  iVar8 = *(int *)(in_ECX + 4) + iVar9;
                  cVar3 = Physics_SweepSegment
                                    (iVar8,iVar8 + 0x24,iVar6 + 0x38,iVar5 + 0x40,0x461c3c00,
                                     local_54,local_38,local_44);
                  if (cVar3 != '\0') {
                    iVar5 = *(int *)(in_ECX + 4) + iVar9;
                    DebugDraw_RenderPathGradient
                              (iVar5,iVar5 + 0x24,local_54,param_1,local_38,local_44);
                    local_4 = 0xffffffff;
                    if (local_54[0] != 0) {
                    /* WARNING: Subroutine does not return */
// ===== 005eab80 FUN_005eab80

/* AI guess (low): Lookup_FindIndexInTable - Searches global table DAT_01279d80
   AI guess (low): Lookup_FindIndexInTable - Searches global table, no callees visible */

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
// ===== 005f09c0 FUN_005f09c0

/* AI guess (low): Calc_PairDeltaVector - vector math on two transforms, body partial
   AI guess (low): Calc_PairDeltaVector - Vector math on two transforms, body partial */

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
// ===== 005f1b70 FUN_005f1b70

/* AI guess (low): Unk_LargeFrameProcess_005f1b70 - large float-heavy routine, body cut
   AI guess (low): Unk_LargeFrameProcess_005f1b70 - Large float-heavy routine, body cut */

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
// ===== 005f7760 FUN_005f7760

/* AI guess (low): Unk_ClearFieldsB - Single-argument store, no callees */

void FUN_005f7760(uint param_1)

{
  int in_ECX;
  
  *(uint *)(in_ECX + 0x20) = *(uint *)(in_ECX + 0x20) | param_1;
  return;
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



// ===== 005f9970 FUN_005f9970

/* AI guess (low): Score_ComputeWeighted - weighted sum of two ints and float
   AI guess (low): Score_ComputeWeighted - Weighted sum of two ints and float */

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



// ===== 005fcb10 FUN_005fcb10

/* AI guess (low): Unk_ApplyStateSteps - sequence of six calls, purpose unclear
   AI guess (low): Unk_ApplyStateSteps - Sequence of six calls, purpose unclear */

void FUN_005fcb10(undefined4 param_1)

{
  Thunk_VirtCall1C(param_1);
  Thunk_VirtCall1C(param_1);
  FUN_005d8d90(param_1);
  Vfunc_InvokeArray16(param_1);
  Thunk_VirtCall1C(param_1);
  Thunk_VirtCall1C(param_1);
  return;
}



// ===== 005fcb50 FUN_005fcb50

/* AI guess (low): Unk_ApplyTileSequence - repeated helper calls on same argument
   AI guess (low): Input_ApplyMappedKeySteps - Repeated mapped-key helper calls on same argument */

void FUN_005fcb50(undefined4 param_1)

{
  Obj_CallVirtual18(param_1);
  Obj_CallVirtual18(param_1);
  Input_ReadMappedKeyCode(param_1);
  Obj_ForEachSlot16(param_1);
  Obj_CallVirtual18(param_1);
  Obj_CallVirtual18(param_1);
  return;
}



// ===== 005fda70 FUN_005fda70

/* AI guess (low): Geom_ProbeSegmentFloats - float probe with stack arrays, truncated
   AI guess (low): Geom_ProbeSegmentFloats - Float probe with stack arrays, truncated */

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
// ===== 005fe840 FUN_005fe840

/* AI guess (low): Phys_ProcessTraceResult - Large trace routine; body truncated, little evidence
   AI guess (low): Phys_ProcessTraceResult - Large trace routine, body truncated */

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



// ===== 00609050 FUN_00609050

/* AI guess (low): Unk_SubmitWithFloats - Float data forwarded to two helpers
   AI guess (low): Angle_SubmitWithFloats - Float data forwarded to two helpers */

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
  Angle_GetPhaseConstant(&local_50);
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



// ===== 0060d2e0 FUN_0060d2e0

/* AI guess (low): Unk_Off0x00_0060d2e0 - Initializes object state fields
   AI guess (low): Obj_InitDefaultState - Initializes object state fields, no callees */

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



// ===== 00614fe0 FUN_00614fe0

/* AI guess (low): Unk_Calls_ac27d0_00614fe0 - Calls helper for object update
   AI guess (low): Obj_UpdateViaHelper - Calls helper for object update, no strings */

void FUN_00614fe0(void)

{
  int in_ECX;
  
  Obj_RegisterInListIfIdle();
                    /* WARNING: Could not recover jumptable at 0x00614ff8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)(in_ECX + 0xa0) + 0x3c))();
  return;
}



// ===== 0061c580 FUN_0061c580

/* AI guess (low): Unk_RecurseChildren - Recursive node walker
   AI guess (low): Node_RecurseChildren - Recursive node walker, no callees named */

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



// ===== 0061e020 FUN_0061e020

/* AI guess (low): Unk_Calls_ab2c00_0061e020 - Updates object from two helper calls
   AI guess (low): Obj_UpdateFromPhysicsFilter - Updates object from two helper calls */

void FUN_0061e020(int param_1)

{
  int in_ECX;
  uint uVar1;
  
  uVar1 = (uint)*(ushort *)(*(int *)(in_ECX + 0xd8) + 0x10) << 0x10 | *(uint *)(in_ECX + 0x10c);
  if (((*(char *)(param_1 + 0xa8) != '\x06') || (*(short *)(param_1 + 0x2a) != 2)) ||
     (*(uint *)(param_1 + 0x2c) != uVar1)) {
    Cmd_SendFlagsOrUpdateMotion(6,1,0);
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
// ===== 00630fd0 FUN_00630fd0

/* AI guess (low): Net_CleanupOrdinals_00630fd0 - calls ordinal-imported cleanup helpers, clears
   byte
   AI guess (low): Net_CleanupOrdinals - Calls ordinal-imported cleanup helpers, clears state */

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



// ===== 006317a0 FUN_006317a0

/* AI guess (low): Unk_Leaf_006317a0 - Small leaf, no callees or strings */

void FUN_006317a0(undefined4 param_1)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(param_1,0x16);
  return;
}



// ===== 00633280 FUN_00633280

/* AI guess (low): Unk_GetGlobal0153b588 - Returns value of global; structural only
   AI guess (low): Unk_GetGlobal0153b588 - Returns value of global, structural only */

undefined4 FUN_00633280(void)

{
  return DAT_0153b588;
}



// ===== 00634c90 FUN_00634c90

/* AI guess (low): Unk_SetFields0x1C_0x50 - stores three fields at offsets 0x1C,0x50,0x54
   AI guess (low): Unk_SetFields0x1C_0x50 - Stores three fields at offsets 0x1C, 0x50, 0x54 */

void FUN_00634c90(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x1c) = param_1;
  *(undefined4 *)(in_ECX + 0x50) = param_2;
  *(undefined4 *)(in_ECX + 0x54) = param_3;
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
      uVar2 = Entry_SetIfDiffer();
      State_CopyFields(uVar2);
    }
    *(int *)((int)in_ECX + 0x4c0) = (int)in_ECX + 0x2e0;
    *(undefined4 *)((int)in_ECX + 0x48c) = *(undefined4 *)((int)in_ECX + 0x41c);
    *(undefined4 *)((int)in_ECX + 0x4c4) = 1;
    Wrap_KeyPairs_Register0((int)in_ECX + 0x27c);
    *(undefined1 *)((int)in_ECX + 0x209) = 1;
    *(undefined4 *)((int)in_ECX + 0x340) = 1;
  }
  return;
}



// ===== 00635f20 FUN_00635f20

/* AI guess (low): Unk_CleanupCall00635a90 - calls helper then cleanup routine
   AI guess (low): Unk_CleanupCall00635a90 - Calls helper then cleanup routine, no strings */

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



// ===== 0063cfa0 FUN_0063cfa0

/* AI guess (low): Unk_CallHelperNoArgs - calls helper on both branches of a test
   AI guess (low): Wrap_CallNoArgBranch - both branches call one helper, no args */

void FUN_0063cfa0(int param_1)

{
  if (param_1 == 0) {
    Wrap_WriteBitsCode5_0062eb40();
    return;
  }
  Wrap_WriteBitsCode5_0062eb40();
  return;
}



// ===== 0063d190 FUN_0063d190

/* AI guess (low): Unk_GetFlagFromEcx - Returns flag from object field, body unclear
   AI guess (low): Obj_GetFlagAF8 - returns byte field at 0xAF8 */

undefined1 FUN_0063d190(void)

{
  int in_ECX;
  
  return *(undefined1 *)(in_ECX + 0xaf8);
}



// ===== 0063d230 FUN_0063d230

/* AI guess (low): Stub_Empty_0063d230 - empty function body
   AI guess (low): Stub_Empty_0063d230 - empty body */

void FUN_0063d230(void)

{
  return;
}



// ===== 0063d400 FUN_0063d400

/* AI guess (low): Stub_Empty_B - Empty body, no callees
   AI guess (low): Stub_Empty_0063d400 - empty body */

void FUN_0063d400(void)

{
  return;
}



// ===== 0063d490 FUN_0063d490

/* AI guess (low): Get_Value0xe28 - returns dword at offset 0xe28
   AI guess (low): Obj_GetDwordAt0xE28 - returns dword at offset 0xE28 */

undefined4 FUN_0063d490(void)

{
  int in_ECX;
  
  return *(undefined4 *)(in_ECX + 0xe28);
}



// ===== 0063e090 FUN_0063e090

/* AI guess (low): Obj_SetField0x10 - Writes field at offset 0x10
   AI guess (low): Wrap_VCall10_Code17_6 - vtable slot 0x10 call with code 0x17 */

void FUN_0063e090(undefined4 param_1)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(param_1,0x17);
  return;
}



// ===== 00642e80 FUN_00642e80

/* AI guess (low): Wrap_VCallSlot10 - vtable call slot 0x10 with no arguments
   AI guess (low): Wrap_VCall10_3 - vtable slot 0x10 call, no arguments */

void FUN_00642e80(void)

{
  (**(code **)(*DAT_0153caa8 + 0x10))();
  return;
}



// ===== 006430c0 FUN_006430c0

/* AI guess (low): Global_CallVirtual10 - calls virtual slot 0x10 on global object
   AI guess (low): Wrap_VCall10_4 - vtable slot 0x10 call on global object */

void FUN_006430c0(void)

{
  (**(code **)(*DAT_0153caa8 + 0x10))();
  return;
}



// ===== 00643310 FUN_00643310

/* AI guess (low): Wrap_InvokeVtable10 - calls vtable slot 0x10 on global object
   AI guess (low): Wrap_VCall10_5 - vtable slot 0x10 call on global object */

void FUN_00643310(void)

{
  (**(code **)(*DAT_0153caa8 + 0x10))();
  return;
}



// ===== 00643550 FUN_00643550

/* AI guess (low): Wrap_VirtualCall10Global - virtual call on global object
   AI guess (low): Wrap_VCall10_6 - virtual call on global object */

void FUN_00643550(void)

{
  (**(code **)(*DAT_0153caa8 + 0x10))();
  return;
}



// ===== 0065ce30 FUN_0065ce30

/* AI guess (low): Unk_SetField0x14 - stores one dword at offset 0x14
   AI guess (low): Field_Set14_A - stores one dword at offset 0x14 */

void FUN_0065ce30(undefined4 param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x14) = param_1;
  return;
}



// ===== 0065d230 FUN_0065d230

/* AI guess (low): Field_Set14 - stores value at offset 0x14
   AI guess (low): Field_Set14_B - stores value at offset 0x14 */

void FUN_0065d230(undefined4 param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x14) = param_1;
  return;
}



// ===== 0065d240 FUN_0065d240

/* AI guess (low): Unk_StoreWordViaPtr - stores word through indirect pointer
   AI guess (low): Field_StoreWordViaPtr - stores word through indirect pointer */

void FUN_0065d240(undefined2 param_1)

{
  int in_ECX;
  
  **(undefined2 **)(in_ECX + 8) = param_1;
  return;
}



// ===== 0065f670 FUN_0065f670

/* AI guess (low): Obj_InitPairAndFlag - Stores two params, global value and refcount-like flag
   AI guess (low): Obj_InitRefPair - stores two params, global value, refcount flag */

void FUN_0065f670(undefined4 param_1,undefined4 param_2)

{
  undefined1 *in_ECX;
  
  *(undefined4 *)(in_ECX + 8) = param_1;
  *(undefined4 *)(in_ECX + 4) = param_2;
  *(undefined4 *)(in_ECX + 0xc) = DAT_010f55f8;
  *in_ECX = 1;
  return;
}



// ===== 0065ff60 FUN_0065ff60

/* AI guess (low): Stub_EmptyLoop_0065ff60 - Loop with no body, no side effects
   AI guess (low): Stub_EmptyLoop_0065ff60 - loop with empty body */

void FUN_0065ff60(void)

{
  uint uVar1;
  
  for (uVar1 = 0; uVar1 < 4; uVar1 = uVar1 + 1) {
  }
  return;
}



// ===== 006632f0 FUN_006632f0

/* AI guess (low): Getter_ReturnConst0x514 - Returns constant 0x514
   AI guess (low): Getter_Const0x514 - returns constant 0x514 */

undefined4 FUN_006632f0(void)

{
  return 0x514;
}



// ===== 00663970 FUN_00663970

/* AI guess (low): Getter_ConstB4 - returns constant 0xb4
   AI guess (low): Getter_ConstB4 - returns constant 0xB4 */

undefined4 FUN_00663970(void)

{
  return 0xb4;
}



// ===== 00668ec0 FUN_00668ec0

/* AI guess (low): Unk_ClearFieldsC - Clears fields, no callees
   AI guess (low): Obj_ClearDescriptorFields - clears fields, sets flag to one */

void FUN_00668ec0(void)

{
  undefined1 *in_ECX;
  
  *(undefined8 *)(in_ECX + 4) = 0;
  *(undefined8 *)(in_ECX + 0xc) = 0;
  *(undefined8 *)(in_ECX + 0x14) = 0;
  *(undefined4 *)(in_ECX + 0x1c) = 0;
  *in_ECX = 1;
  return;
}



// ===== 006691c0 FUN_006691c0

/* AI guess (low): Range_ShiftWindowByTwo - adjusts two window fields by two
   AI guess (low): Range_ShiftWindow - adjusts two window fields by two */

void FUN_006691c0(int param_1)

{
  *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 2;
  *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + -2;
  return;
}



// ===== 0066a6b0 FUN_0066a6b0

/* AI guess (low): Stub_NoOp_0066a6b0 - empty void body */

void FUN_0066a6b0(void)

{
  return;
}



// ===== 0067a080 FUN_0067a080

/* AI guess (low): Thunk_Unk_0065d3a0 - both branches tail-call thunk to FUN_0065d3a0
   AI guess (low): Thunk_ReadU64IfZero - both branches tail-call Bitstream_ReadU64 */

void FUN_0067a080(int param_1)

{
  if (param_1 == 0) {
    Bitstream_ReadU64();
    return;
  }
  Bitstream_ReadU64();
  return;
}



// ===== 00681550 FUN_00681550

/* AI guess (low): Unk_SetGlobal_0153caa8 - Writes global DAT_0153caa8
   AI guess (low): Wrap_VCall10_Code17_B - vtable slot 0x10 call with code 0x17 */

void FUN_00681550(undefined4 param_1)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(param_1,0x17);
  return;
}



// ===== 00682310 FUN_00682310

/* AI guess (low): Wrap_VCall10_2 - vtable slot 0x10 call, no arguments
   AI guess (low): Wrap_VCall10_7 - vtable slot 0x10 call, no arguments */

void FUN_00682310(void)

{
  (**(code **)(*DAT_0153caa8 + 0x10))();
  return;
}



// ===== 00682430 FUN_00682430

/* AI guess (low): Global_CallVtableC - vtable call on global object
   AI guess (low): Wrap_VCall10_8 - vtable call on global object */

void FUN_00682430(void)

{
  (**(code **)(*DAT_0153caa8 + 0x10))();
  return;
}



// ===== 00682560 FUN_00682560

/* AI guess (low): Vfunc_Invoke10_Global - Virtual call at slot 0x10 on global object
   AI guess (low): Wrap_VCall10_9 - virtual call slot 0x10 on global object */

void FUN_00682560(void)

{
  (**(code **)(*DAT_0153caa8 + 0x10))();
  return;
}



// ===== 00689e00 FUN_00689e00

/* AI guess (low): Unk_Calls_689020_00689e00 - Calls nested cleanup helper
   AI guess (low): Vec_SyncEndAfterCopy - copies block and updates end pointer when different */

void FUN_00689e00(void)

{
  int iVar1;
  undefined4 uVar2;
  uint in_ECX;
  uint local_4;
  
  iVar1 = *(int *)(in_ECX + 8);
  if (*(int *)(in_ECX + 4) != iVar1) {
    local_4 = in_ECX & 0xffffff00;
    uVar2 = Vec_CopyRecords58Bytes(iVar1,iVar1,*(int *)(in_ECX + 4),local_4,local_4,local_4);
    *(undefined4 *)(in_ECX + 8) = uVar2;
  }
  return;
}



// ===== 0068cdb0 FUN_0068cdb0

/* AI guess (low): Unk_SetField0x1340 - Stores parameter at +0x1340
   AI guess (low): Unk_SetField0x1340 - stores parameter at offset 0x1340 */

void FUN_0068cdb0(undefined4 param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x1340) = param_1;
  return;
}



// ===== 0068ce40 FUN_0068ce40

/* AI guess (low): Unk_Leaf_0068ce40 - Small leaf, no callees or strings
   AI guess (low): Unk_SetByteField0x12dc - stores byte at offset 0x12dc */

void FUN_0068ce40(undefined1 param_1)

{
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0x12dc) = param_1;
  return;
}



// ===== 0069d240 FUN_0069d240

/* AI guess (low): Unk_IncField0x0C - increments field at offset 0x0C */

void FUN_0069d240(void)

{
  int in_ECX;
  
  *(int *)(in_ECX + 0xc) = *(int *)(in_ECX + 0xc) + 1;
  return;
}



// ===== 006c2500 FUN_006c2500

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Unk_Leaf_006c2500 - Large leaf, no callees or strings
   AI guess (low): Unk_LargeLeaf_006c2500 - large leaf function, no callees or strings */

char FUN_006c2500(int *param_1,undefined4 *param_2,undefined4 param_3,int param_4,uint param_5,
                 int param_6,undefined4 *param_7,undefined4 *param_8)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  float fVar11;
  char cVar12;
  int iVar13;
  int iVar14;
  int *in_ECX;
  uint uVar15;
  int iVar16;
  char local_149;
  undefined4 local_ec;
  undefined4 local_e8;
  undefined4 local_e4;
  int *local_e0;
  int local_dc;
  undefined8 *local_d4;
  undefined4 local_d0;
  int *local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  int local_bc;
  undefined4 local_b8;
  undefined4 *local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  int iStack_a0;
  int iStack_9c;
  int iStack_98;
  float fStack_94;
  int iStack_90;
  int iStack_8c;
  int iStack_88;
  int iStack_84;
  int iStack_80;
  int iStack_7c;
  int iStack_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  ulonglong local_50;
  undefined8 local_48;
  undefined1 local_40 [60];
  
  local_d4 = &local_70;
  local_b8 = 0;
  local_c8 = *param_2;
  local_70 = *(undefined8 *)(in_ECX + 0x24);
  local_68 = *(undefined8 *)(in_ECX + 0x26);
  local_60 = *(undefined8 *)(in_ECX + 0x28);
  local_c4 = param_2[1];
  local_58 = *(undefined8 *)(in_ECX + 0x2a);
  local_d0 = param_3;
  local_c0 = param_2[2];
  local_bc = param_4;
  local_48 = 0;
  local_50 = *(ulonglong *)(in_ECX + 0x2c) & 0xffffffff;
  local_cc = param_1;
  local_a4 = 0;
  local_ec = 0;
// ===== 0071f370 FUN_0071f370

/* AI guess (low): Getter_FlagByte - Returns flag from field
   AI guess (low): Query_IsSpecialTypeFlag - Structural: flag bits and type-code comparisons only */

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



// ===== 00720d80 FUN_00720d80

/* AI guess (low): Obj_ReleaseFn - Releases via helper, fails on error
   AI guess (low): Obj_ResetListAndFree - Resets list head then frees old storage */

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



// ===== 00723b50 FUN_00723b50

/* AI guess (low): Init_AllocAndZeroTail - Allocates object and zeroes trailing field
   AI guess (low): Obj_InitAllocCounter - Allocates then zeroes trailing counter field */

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

/* AI guess (low): Class_InitAllocField - allocates field via helper and zeroes counter
   AI guess (low): Class_InitAllocField - Allocates field via helper, zeroes counter */

void FUN_00723b90(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// ===== 00724520 FUN_00724520

/* AI guess (low): Obj_InitWithSentinel - allocates buffer, sets sentinel field to -1
   AI guess (low): Obj_InitAllocSentinelM1 - Allocates buffer, sentinel field set to -1 */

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

/* AI guess (low): Obj_InitIndexNeg1 - Sets two fields to zero and index to -1
   AI guess (low): Obj_InitAllocIndexNeg1 - Zeroes two fields, index set to -1 */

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



// ===== 00724600 FUN_00724600

/* AI guess (low): Init_ResetWithSentinelMinus1B - Zeroes fields, sets sentinel -1 at offset 0xC
   AI guess (low): Obj_InitAllocSentinelM1B - Zeroes fields, sentinel -1 at offset 0xC */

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

/* AI guess (low): Obj_InitWithSentinel - zeroes fields, sets minus one sentinel
   AI guess (low): Obj_InitAllocSentinelM1C - Zeroes fields, sentinel -1, extra default field */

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



// ===== 00727950 FUN_00727950

/* AI guess (low): Class_CopyFieldOrZero - copies field from param or sets null
   AI guess (low): Class_CopyFieldOrNull - Copies field from parameter or sets null */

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



// ===== 0072a540 FUN_0072a540

/* AI guess (low): Ptr_CopyFromNodeField4 - copies pointer from node +4 or nulls it
   AI guess (low): Ptr_CopyFromNodeOrNull - Copies pointer from node field or nulls */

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



// ===== 0072c060 FUN_0072c060

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Unk_Leaf_0072c060 - Large leaf, no callees or strings
   AI guess (low): Unk_ClearGlobalBlock0072c060 - Large leaf zeroing global fields, no callees */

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
// ===== 00734060 FUN_00734060

/* AI guess (low): Global_ReleaseObj1943530 - releases global object via vtable slot 0
   AI guess (low): Global_ReleaseObj1943530 - Releases global object via vtable slot 0 */

void FUN_00734060(void)

{
  if (DAT_01943530 != (undefined4 *)0x0) {
    (**(code **)*DAT_01943530)(1);
  }
  DAT_01943530 = (undefined4 *)0x0;
  return;
}



// ===== 00734080 FUN_00734080

/* AI guess (low): Flag_CallIfSet - calls helper when global flag is set
   AI guess (low): Flag_CallIfSet - Calls helper when global flag is set */

void FUN_00734080(void)

{
  if (DAT_011e6da8 == 0) {
    return;
  }
  Slots_UpdateChangedValues();
  return;
}



// ===== 00734090 FUN_00734090

/* AI guess (low): Query_IsMainThreadReady - Returns whether state flag matches expected value
   AI guess (low): Query_IsStateFlagSet - Returns whether state flag matches expected value */

uint FUN_00734090(void)

{
  uint in_EAX;
  
  if (((DAT_011e71d0 == 0) || (in_EAX = DAT_011b63d8, *(int *)(DAT_011b63d8 + 0x68) != DAT_011e71d0)
      ) || (*(int *)(DAT_011b63d8 + 100) != 0)) {
    return in_EAX & 0xffffff00;
  }
  return CONCAT31((int3)(DAT_011b63d8 >> 8),*(int *)(DAT_011b63d8 + 0x6c) == 0);
}



// ===== 007340f0 FUN_007340f0

/* AI guess (low): Unk_GetCurrentStateFlag - compares global state pointers, returns flag
   AI guess (low): State_GetCurrentFlag - Compares global state pointers, returns flag */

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

/* AI guess (low): Class_CheckLastChildFlag - calls virtual slot 0x5c on last child
   AI guess (low): Class_CheckLastChildFlag - Virtual slot 0x5c on last child */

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

/* AI guess (low): Class_IsLastEqualsGlobal - checks last vector element against global value
   AI guess (low): Class_IsLastEqualsGlobal - Last vector element compared to global value */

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

/* AI guess (low): Obj_IsLastEntryCurrent - Checks last list entry equals global value
   AI guess (low): Obj_IsLastEntryCurrent - Last list entry compared to global value */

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

/* AI guess (low): Obj_CallVtbl8IfIdle - Calls vtable slot 8 when flag byte is clear
   AI guess (low): Obj_CallVtbl8IfIdle - Calls vtable slot 8 when flag byte clear */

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

/* AI guess (low): Check_ElemCountGt3 - Returns whether element count exceeds three
   AI guess (low): Check_ElemCountGt3 - Element count compared to three */

bool FUN_0073b8b0(undefined4 param_1)

{
  uint *puVar1;
  
  puVar1 = (uint *)Audio_FindSlotForObject(&param_1,param_1);
  return 3 < *puVar1;
}



// ===== 0073eb30 FUN_0073eb30

/* AI guess (low): Locked_ProcessValue - Under critical section, calls processing helper
   AI guess (low): Locked_ProcessValue - Critical section around processing helper call */

void FUN_0073eb30(undefined1 param_1)

{
  LPCRITICAL_SECTION in_ECX;
  
  EnterCriticalSection(in_ECX);
  ChunkArray_Push4(&param_1);
  LeaveCriticalSection(in_ECX);
  return;
}



// ===== 0073ff70 FUN_0073ff70

/* AI guess (low): Getter_CheckSlotFlag0xA3 - Checks slot via vtable, returns flag at 0xA3
   AI guess (low): Getter_CheckSlotFlag0xA3 - Checks slot via vtable, returns flag 0xA3 */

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



// ===== 00741e10 FUN_00741e10

/* AI guess (low): Unk_Off0x18_00741e10 - Initializes six fields at offsets 0x18-0x2C
   AI guess (low): Obj_InitFieldsOff18 - Initializes six fields at offsets 0x18-0x2C */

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
// ===== 00743940 FUN_00743940

/* AI guess (low): Select_FieldByRangeBand - Returns one of three fields depending on parameter
   range
   AI guess (low): Select_FieldByRangeBand - Returns one of three fields by parameter range */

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

/* AI guess (low): Class_SelectTierValue - returns field chosen by index range
   AI guess (low): Class_SelectTierValue - Returns field chosen by index range */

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

/* AI guess (low): Unk_Leaf_00743ec0 - Small leaf, no callees or strings
   AI guess (low): Unk_CopyPairLeaf00743ec0 - Small leaf copying pair to output params */

void FUN_00743ec0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_1 = *param_3;
  }
  return;
}



// ===== 00744e10 FUN_00744e10

/* AI guess (low): Lookup_GetRangeByIndex - reads pair from one of two arrays by index
   AI guess (low): Lookup_GetRangeByIndex - Reads pair from one of two arrays by index */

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



// ===== 0074dc90 FUN_0074dc90

/* AI guess (low): Unk_CallsOne_0074dc90 - Calls one helper, no strings
   AI guess (low): Wrap_Fwd_0074dc90 - Calls one helper, no strings */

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



// ===== 007515e0 FUN_007515e0

/* AI guess (low): Obj_CompareRefPair - compares two stored values to argument
   AI guess (low): Obj_CompareRefPair - Compares two stored values to argument */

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



// ===== 0075af70 FUN_0075af70

/* AI guess (low): Unk_Calls_480c70_0075af70 - Updates children via helpers
   AI guess (low): Entities_UpdateChildren - Updates children via helpers, cache walk */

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
      cVar2 = Obj_IsValueBelowThreshold(uVar5);
      if ((cVar2 == '\0') && (cVar2 = (**(code **)(*piVar1 + 0x9c))(), cVar2 == '\0')) {
        local_24 = local_24 + 1;
      }
    }
    iVar3 = Cache_FindNextEntry();
  } while (iVar3 != 0);
  return local_24;
}



// ===== 0075e090 FUN_0075e090

/* AI guess (low): Unk_Calls_d7e0_0075e090 - Calls helper with parameter
   AI guess (low): Vec_InsertFillDwordWrap - Calls helper with parameter, fill insert */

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


// ===== 0076ec10 FUN_0076ec10

/* AI guess (low): Unk_Empty_0076ec10 - Tiny body, no callees
   AI guess (low): Stub_Empty_0076ec10 - Tiny body, no callees */

void FUN_0076ec10(void)

{
  return;
}



// ===== 00770060 FUN_00770060

/* AI guess (low): Getter_HasFlag0x368 - Returns whether nested field at 0x368 is set
   AI guess (low): Getter_HasFlag0x368 - Returns whether nested field 0x368 is set */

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



// ===== 00770150 FUN_00770150

/* AI guess (low): GetFlagFromSubobject - Returns byte flag read from nested object
   AI guess (low): Obj_GetNestedFlag - Returns flag byte from nested object */

undefined4 FUN_00770150(void)

{
  int in_ECX;
  
  return CONCAT31((int3)((uint)*(int *)(in_ECX + 0x1d8) >> 8),
                  *(undefined1 *)(*(int *)(in_ECX + 0x1d8) + 0x16a));
}



// ===== 007701a0 FUN_007701a0

/* AI guess (low): Class_GetFlagFromSubobject - reads flag byte from nested subobject at 0x404
   AI guess (low): Class_GetNestedFlag0x404 - Reads flag byte from subobject at 0x404 */

undefined4 FUN_007701a0(void)

{
  int in_ECX;
  
  return CONCAT31((int3)((uint)*(int *)(in_ECX + 0x1d8) >> 8),
                  *(undefined1 *)(*(int *)(in_ECX + 0x1d8) + 0x404));
}



// ===== 00771310 FUN_00771310

/* AI guess (low): Flag_SetByte54 - Sets byte flag at offset 0x54 of sub-object */

void FUN_00771310(void)

{
  int in_ECX;
  
  *(undefined1 *)(*(int *)(in_ECX + 0xec) + 0x54) = 1;
  return;
}



// ===== 00772cb0 FUN_00772cb0

/* AI guess (low): Unk_ProcessTwoCalls - Two helper calls with result return
   AI guess (low): Wrap_ProcessTwoCalls - Two helper calls with result return */

undefined1 FUN_00772cb0(undefined4 param_1)

{
  char cVar1;
  int in_ECX;
  
  cVar1 = Check_CanUseActionSlot(param_1);
  if (cVar1 == '\0') {
    return 0;
  }
  FUN_00952bb0(param_1);
  *(undefined8 *)(in_ECX + 0x330) = *(undefined8 *)(in_ECX + 0x30);
  return 1;
}



// ===== 00775e80 FUN_00775e80

/* AI guess (low): Unk_ProcessTransformBlock - Large body truncated; float math and vtable calls
   AI guess (low): Unk_ProcessTransformBlock - Large truncated float math and vtable calls */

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



// ===== 0077b6e0 FUN_0077b6e0

/* AI guess (low): Unk_Calls_None_0077b6e0 - Parses entry, large body, no named callees
   AI guess (low): Unk_ParseEntry_0077b6e0 - Parses entry, large body, no named callees */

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



// ===== 0077d040 FUN_0077d040

/* AI guess (low): Getter_GetByteAtOffset - Returns byte at offset from member pointer */

undefined4 FUN_0077d040(int param_1)

{
  int in_ECX;
  
  return CONCAT31((int3)((uint)*(int *)(in_ECX + 0x2f0) >> 8),
                  *(undefined1 *)(*(int *)(in_ECX + 0x2f0) + -10 + param_1));
}



// ===== 0077d060 FUN_0077d060

/* AI guess (low): Unk_PackBits_77d060 - Packs bits, purpose unclear
   AI guess (low): Bits_PackFlags_77d060 - Packs bits, purpose unclear */

undefined4 FUN_0077d060(int param_1)

{
  int in_ECX;
  
  return CONCAT31((int3)((uint)*(int *)(in_ECX + 0x300) >> 8),
                  *(undefined1 *)(param_1 + *(int *)(in_ECX + 0x300)));
}



// ===== 0077d520 FUN_0077d520

/* AI guess (low): Unk_CopyVec3Field0xBD0 - Copies three dwords from fields at +0xBD0
   AI guess (low): Obj_CopyVec3Field0xBD0 - Copies three dwords from fields at 0xBD0 */

void FUN_0077d520(undefined4 *param_1)

{
  int in_ECX;
  
  *param_1 = *(undefined4 *)(in_ECX + 0xbd0);
  param_1[1] = *(undefined4 *)(in_ECX + 0xbd4);
  param_1[2] = *(undefined4 *)(in_ECX + 0xbd8);
  return;
}



// ===== 0077e050 FUN_0077e050

/* AI guess (low): Unk_CallsTriple_0077e050 - Calls three helpers, no strings
   AI guess (low): Entity_CallThreeHelpers - Calls three helpers, no strings */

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
    uVar3 = Handle_CallIfResolved();
    return uVar3;
  }
  return 0;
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



// ===== 0078cd70 FUN_0078cd70

/* AI guess (low): Unk_PackBits_78cd70 - Packs bits, purpose unclear
   AI guess (low): Bits_PackFlags_78cd70 - Packs bits, purpose unclear */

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



// ===== 0078d000 FUN_0078d000

/* AI guess (low): Unk_BuildObjectSetup - Builds object with allocation and helpers
   AI guess (low): Obj_BuildObjectSetup - Builds object with allocation and helpers */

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
    Text_MeasureLayoutTokens(*puVar3,&param_1,&param_2,0);
    fVar1 = param_1 * 0.5;
  }
  else {
    if (param_5 != 2) goto LAB_0078d11e;
    *(undefined4 *)(iVar5 + 0x104) = param_6;
    *(undefined4 *)(iVar5 + 0x108) = param_6;
    Text_MeasureLayoutTokens(*puVar3,&param_1,&param_2,0);
    fVar1 = param_1 * 0.25;
  }
  local_8 = local_8 - *(float *)(in_ECX + 0x47c) * fVar1;
LAB_0078d11e:
  uVar6 = std::bad_alloc::ctor_dtor();
  Obj_InitFromSourceRecord(fVar2,*puVar3,&local_8,param_4,param_6,in_ECX,0,0,0);
  Queue_PushLocked(uVar6);
  return;
}



// ===== 0078e610 FUN_0078e610

/* AI guess (low): Unk_CallsTriple_0078e610 - Calls three helpers, no strings
   AI guess (low): Cache_ReleaseStaleThree - Calls three helpers, cache walk */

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



// ===== 00797670 FUN_00797670

/* AI guess (low): Unk_SetFlag0x1A8 - Sets byte flag at offset 0x1a8 to 1
   AI guess (low): Unk_SetFlag0x1A8 - Stores 1 at offset 0x1A8, no other evidence */

void FUN_00797670(void)

{
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0x1a8) = 1;
  return;
}



// ===== 007976c0 FUN_007976c0

/* AI guess (low): SetFlag_Offset91 - Stores byte value at offset 0x91
   AI guess (low): Unk_SetByte0x91 - Stores byte parameter at offset 0x91 */

void FUN_007976c0(undefined1 param_1)

{
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0x91) = param_1;
  return;
}



// ===== 007976d0 FUN_007976d0

/* AI guess (low): Unk_SetField0x17c - stores one dword at offset 0x17c
   AI guess (low): Unk_SetDword0x17C - Stores dword parameter at offset 0x17C */

void FUN_007976d0(undefined4 param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x17c) = param_1;
  return;
}



// ===== 007976e0 FUN_007976e0

/* AI guess (low): Class_SetValue180 - stores value at offset 0x180
   AI guess (low): Unk_SetDword0x180 - Stores dword parameter at offset 0x180 */

void FUN_007976e0(undefined4 param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x180) = param_1;
  return;
}



// ===== 007976f0 FUN_007976f0

/* AI guess (low): Obj_SetField0x184 - stores parameter at field offset 0x184
   AI guess (low): Unk_SetDword0x184 - Stores dword parameter at offset 0x184 */

void FUN_007976f0(undefined4 param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x184) = param_1;
  return;
}



// ===== 00797ca0 FUN_00797ca0

/* AI guess (low): SetDirectionSign - sets float at 0x70 to plus or minus one
   AI guess (low): Unk_SetSignFloat0x70 - Stores plus or minus one float by flag */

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

/* AI guess (low): Unk_ClearPtr - Clears pointer field
   AI guess (low): Unk_SetSignFloat0x6C - Stores plus or minus one float by flag */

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

/* AI guess (low): Class_SetSignFloat - stores plus or minus one float by flag
   AI guess (low): Unk_SetSignFloat0x7C - Stores plus or minus one float by flag */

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

/* AI guess (low): Setter_SignFloat0x78 - Stores plus or minus one at offset 0x78
   AI guess (low): Unk_SetSignFloat0x78 - Stores plus or minus one float by flag */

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

/* AI guess (low): Obj_SetSignFloat0x88 - sets float field to plus or minus one
   AI guess (low): Unk_SetSignFloat0x88 - Stores plus or minus one float by flag */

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

/* AI guess (low): Class_SetSignFlag - stores negative or positive one based on parameter
   AI guess (low): Unk_SetSignFloat0x84 - Stores plus or minus one float by flag */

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



// ===== 007a1f50 FUN_007a1f50

/* AI guess (low): Unk_Alloc_007a1f50 - Allocation with bad_alloc check, no other evidence
   AI guess (low): Unk_InitAllocSentinel - Same alloc-and-sentinel init, no other evidence */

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



// ===== 007a44e0 FUN_007a44e0

/* AI guess (low): Class_ReadStreamVal - Reads values via vtable then stores
   AI guess (low): Vec_ReadStreamRecords0x20 - Reads stream values into resized 0x20-byte record
   array */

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



// ===== 007ad000 FUN_007ad000

/* AI guess (low): Unk_WorldSetupCalls - Large setup with many helper calls
   AI guess (low): Ai_SetupWorldStateCalls - Large setup with many helper calls, purpose unclear */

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
  if ((((float)in_ECX[0x334] <= 0.0) && (cVar1 = Obj_IsValueBelowThreshold(param_1), cVar1 == '\0'))
     && ((~(byte)((uint)in_ECX[0x2e2] >> 2) & 1) != 0)) {
    in_ECX[0x26b] = in_ECX[0x26b] | 4;
    *(undefined8 *)(in_ECX + 0x270) = *(undefined8 *)(DAT_0126deec + 0x30);
    in_ECX[0x33b] = -1;
    if ((char)in_ECX[0x36c] != '\0') {
      in_ECX[0x373] = in_ECX[0x373] | 2;
    }
    if ((char)in_ECX[0x23a] == '\0') {
      cVar1 = Obj_IsIdleFlag(uVar2);
      if (cVar1 != '\0') {
        cVar1 = Obj_IsStateNotThree(0xb);
        if (((cVar1 != '\0') && (cVar1 = Obj_GetStateByte0x2C(), cVar1 == '\0')) &&
           (cVar1 = Check_SubobjectReady(), cVar1 == '\0')) {
          Ai_UpdateAlertState(1);
          ExceptionList = local_c;
          return;
        }
        cVar1 = Obj_GetStateByte0x2C();
        if (cVar1 == '\0') {
          ExceptionList = local_c;
          return;
        }
        Ai_UpdateAlertState(0);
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
                                     Entity_CloneFromTemplate);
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
      Toggle_StateWithCallbacks(param_1,0);
// ===== 007b53a0 FUN_007b53a0

/* AI guess (low): Class_InitAlloc_007b53a0 - Allocation constructor, no other clues
   AI guess (low): Class_InitAllocZero - Allocation constructor, no other evidence */

void FUN_007b53a0(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// ===== 007c4cf0 FUN_007c4cf0

/* AI guess (low): Unk_QueryFlagAndOut - returns flag and fills output bytes, purpose unclear
   AI guess (low): Obj_QueryFlagAndOutput - Returns flag and fills output bytes, purpose unclear */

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
      uVar1 = Check_EntryValidFlag();
      *param_1 = uVar1;
      uVar1 = Obj_IsZeroField0xB0();
      *param_3 = uVar1;
      cVar2 = Obj_HasValidTarget();
      if (cVar2 == '\0') {
        cVar2 = Obj_HasValidSlot();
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



// ===== 007cc240 FUN_007cc240

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* AI guess (low): Unk_Dispatch_007cc240 - Dispatches to many helpers, no strings
   AI guess (low): Render_DispatchBlendedUpdate - Dispatches to many helpers, purpose unclear */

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
    iVar4 = Entity_CheckVersionMismatch(0);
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
        iVar5 = Obj_GetField28();
        fStack_44 = (float)iVar5 * 0.5 * fStack_44;
        Render_SetRangeUniforms(auStack_184,iVar4,fVar8);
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
// ===== 007cdbf0 FUN_007cdbf0

/* AI guess (low): Frame_DispatchHandlesAndSignal_007cdbf0 - frame timing, handle loop with vcall,
   signals event, body cut
   AI guess (low): Frame_DispatchHandlesAndSignal - Frame timing, handle loop with virtual calls,
   body cut */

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
    fVar10 = (float10)Math_ScaleInt64ToFloat(&local_50);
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
// ===== 007d0400 FUN_007d0400

/* Source: e.cpp
   AI guess (low): Unk_EventDispatch - Timing, allocation, several helper dispatches
   AI guess (low): Frame_UpdateTimingAndDispatch - Timing, allocation, several helper dispatches,
   partly unclear */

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
  fVar7 = (float10)Math_ScaleInt64ToFloat(local_2c);
  unique0x0000aa00 = (double)fVar7;
  dVar2 = *(double *)(DAT_01279928 + 0x30);
  local_14 = SUB84(dVar2,0);
  pvStack_10 = (void *)((ulonglong)dVar2 >> 0x20);
  dVar3 = *(double *)(in_ECX + 0x9a);
  Timer_UpdateFrameStats_0070d540();
  Game_TickByState();
  Netlib::DyconetConnectionIdentifier::ctor_dtor();
  Session_UpdateRemotePlayers();
  AK::SoundEngine::RenderAudio_dup();
  uStack_4 = 0;
  if (DAT_0193e588 == 7) {
    if ((DAT_0193f658 != 0) && ((*(uint *)(DAT_0193f658 + 0xb28) >> 3 & 1) != 0)) {
      Dyconet_CreateHiveTransactionRequest(0);
    }
    cVar4 = FUN_0063d190();
    if (cVar4 != '\0') {
      iVar5 = Obj_GetSubobjectAt0xFB8();
      if (*(int *)(iVar5 + 4) != 3) {
        uStack_3c = (double)CONCAT44(uStack_3c._4_4_,3);
        Wrap_AuthorizeRecordType2(&uStack_3c);
      }
    }
  }
  uStack_4 = 0xffffffff;
  Network_CheckLockHoldTime();
  Timer_AccumulateAndTrigger((float)(dVar2 - dVar3));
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
// ===== 007d0d30 FUN_007d0d30

/* AI guess (low): Obj_SetCachedField984 - Stores value into cached field 0x984
   AI guess (low): Unk_SetField0x984 - Stores dword parameter at offset 0x984 */

void FUN_007d0d30(undefined4 param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x984) = param_1;
  return;
}



// ===== 007d2750 FUN_007d2750

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Physics_UpdateBodyPose - large float math on body transform state
   AI guess (low): Physics_UpdateBodyPose - Large float math on body transform state, purpose
   unclear */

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
// ===== 007d5e70 FUN_007d5e70

/* AI guess (low): Obj_SetupFromHelpers - Sets up object from helper results
   AI guess (low): Obj_SetupFromHelpers - Sets up object from helper results, body cut */

undefined4 FUN_007d5e70(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_c [4];
  int local_8;
  int local_4;
  
  Map_InitPairLowerBound(local_c,&param_1);
  if (local_8 != local_4) {
    iVar1 = Table_LookupById_007ab800();
    if (iVar1 != 0) {
      uVar2 = HandleTable_Lookup();
      return uVar2;
    }
  }
  return 0;
}



// ===== 007d6dd0 FUN_007d6dd0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Surface_ComputeNormalOrDown - Computes surface normal, defaults to down vector
   (truncated)
   AI guess (low): Surface_ComputeNormalOrDown - Computes surface normal, defaults to down vector,
   truncated */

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
  Obj_RotateVectorByEuler(&fStack_84);
  Vec3_ToYawPitch(&fStack_84);
  fStack_88 = 1.4013e-45;
  Tree_InitPairLowerBound(&fStack_9c,&fStack_88);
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
      cVar2 = Timer_IsRunning();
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
// ===== 007f5640 FUN_007f5640

/* AI guess (low): Wrap_CompareWithCount - compares via helper with count mask
   AI guess (low): Resource_LoadMaskedCount - calls loader then masks count result */

uint FUN_007f5640(undefined4 param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = Resource_LoadAndPublish(param_1,param_2);
  return uVar1 & (0 < *(int *)(param_2 + 0xc)) - 1;
}



// ===== 007f76b0 FUN_007f76b0

/* AI guess (low): Unk_UpdateMotionState - Large float update of motion state vectors
   AI guess (low): Motion_UpdateVectors - large float update of motion vectors */

void FUN_007f76b0(int *param_1,int param_2,int *param_3)

{
  code *pcVar1;
  bool bVar2;
  char cVar3;
  uint3 uVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  float *pfVar9;
  int *piVar10;
  int in_ECX;
  float *pfVar11;
  int unaff_EDI;
  int *piVar12;
  undefined1 auStack_132 [10];
  int *local_128;
  int *local_124;
  int *local_120;
  uint local_11c;
  int local_118;
  float local_114;
  float local_110;
  float local_10c;
  int local_108;
  float local_104;
  float local_100;
  undefined4 uStack_fc;
  int local_f8;
  float fStack_f4;
  float fStack_f0;
  float fStack_ec;
  float local_e8;
  int local_e4;
  undefined4 uStack_e0;
  float fStack_dc;
  float fStack_d8;
  float fStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  float fStack_ac;
  float fStack_a8;
  float fStack_a4;
  int iStack_9c;
  int iStack_98;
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
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  undefined1 auStack_5c [12];
  undefined1 auStack_50 [52];
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 uStack_14;
  
  uStack_14 = 0xffffffff;
  puStack_18 = &LAB_00e5a40c;
  local_1c = ExceptionList;
// ===== 007fb920 FUN_007fb920

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Vec3_TransformDotLocal - normalizes offset vectors, dot product into array slot
   AI guess (low): Vec3_ComputeOffsetDot - normalizes offset vector, dot product into array */

void FUN_007fb920(int param_1,int param_2,int param_3)

{
  float fVar1;
  int iVar2;
  float *pfVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined1 local_4c [12];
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
  
  Obj_CopyPositionAndUpdateRot(&local_40);
  fVar4 = *(float *)(param_1 + 0xdc);
  fVar5 = *(float *)(param_1 + 0xe0);
  fVar6 = *(float *)(param_1 + 0xe4);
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
  if (ABS(fVar4 - DAT_012779f8) <= _DAT_01277a08) {
    if (ABS(fVar5 - DAT_012779fc) <= _DAT_01277a0c) {
      if (ABS(fVar6 - DAT_01277a00) <= _DAT_01277a10) {
        iVar2 = Handle_ResolveObject();
        fVar4 = local_1c - *(float *)(iVar2 + 0xb4);
        fVar5 = local_18 - *(float *)(iVar2 + 0xb8);
        fVar6 = local_14 - *(float *)(iVar2 + 0xbc);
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
        if (ABS(fVar4 - DAT_012779f8) <= _DAT_01277a08) {
          if (ABS(fVar5 - DAT_012779fc) <= _DAT_01277a0c) {
            if (ABS(fVar6 - DAT_01277a00) <= _DAT_01277a10) goto LAB_007fbc81;
          }
        }
        fVar1 = 1.0 / SQRT(fVar5 * fVar5 + fVar4 * fVar4 + fVar6 * fVar6);
        fVar4 = fVar1 * fVar4;
        fVar5 = fVar5 * fVar1;
        fVar6 = fVar6 * fVar1;
      }
    }
  }
LAB_007fbc81:
  param_3 = param_3 * 0xc;
// ===== 00804fa0 FUN_00804fa0

/* AI guess (low): Wrap_BC21C0 - Forwards to FUN_00bc21c0
   AI guess (low): Wrap_SmallDeltaOrBc21c0 - returns 1 if small delta else calls BC21C0 */

undefined4 FUN_00804fa0(int param_1,int param_2,float *param_3)

{
  uint uVar1;
  undefined4 uVar2;
  int in_ECX;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  uVar1 = *(uint *)(in_ECX + 0x20) & 0xffff;
  local_8 = (&DAT_011e8cf0)[uVar1 * 2];
  local_4 = (&DAT_011e8cf4)[uVar1 * 2];
  if ((*param_3 <= 0.01) && (param_3[2] <= 0.01)) {
    return 1;
  }
  local_10 = *(undefined4 *)(param_1 + 4);
  local_c = *(undefined4 *)(param_2 + 4);
  uVar2 = Math_AnglesWithinTolerance(&local_c,&local_10,0x3f860a92);
  return uVar2;
}



// ===== 00805170 FUN_00805170

/* AI guess (low): Unk_InitMany - Many subsystem calls, no clear purpose
   AI guess (low): Actor_TryStartAction - randomized timing and state checks, starts action */

void FUN_00805170(void)

{
  float fVar1;
  float fVar2;
  char cVar3;
  uint3 uVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int in_ECX;
  int *piVar9;
  float10 fVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  
  *(undefined4 *)(in_ECX + 0x40) = 0;
  *(undefined4 *)(in_ECX + 0x4c) = 0;
  *(undefined1 *)(in_ECX + 0x77) = 0;
  uVar5 = *(uint *)(in_ECX + 0x20) & 0xffff;
  piVar9 = (int *)(&DAT_011e8cf0)[uVar5 * 2];
  if ((&DAT_011e8cf4)[uVar5 * 2] != *(int *)(in_ECX + 0x20)) {
    piVar9 = (int *)0x0;
  }
  Thunk_ForwardInner();
  fVar1 = *(float *)(in_ECX + 0x90);
  fVar2 = *(float *)(in_ECX + 0x94);
  uVar4 = Rand_NextWord();
  *(float *)(in_ECX + 0x44) = (fVar2 - fVar1) * (float)uVar4 * DAT_0126e4b8 + fVar1;
  if ((DAT_01279d9c & 1) == 0) {
    DAT_01279d9c = DAT_01279d9c | 1;
    DAT_01279d90 = 0;
    DAT_01279d94 = 0;
    DAT_01279d98 = 0;
  }
  *(undefined4 *)(in_ECX + 0x50) = DAT_01279d90;
  *(undefined4 *)(in_ECX + 0x54) = DAT_01279d94;
  *(undefined4 *)(in_ECX + 0x58) = DAT_01279d98;
  if ((DAT_01279d9c & 1) == 0) {
    DAT_01279d9c = DAT_01279d9c | 1;
    DAT_01279d90 = 0;
    DAT_01279d94 = 0;
    DAT_01279d98 = 0;
  }
  *(undefined4 *)(in_ECX + 0x5c) = DAT_01279d90;
  *(undefined4 *)(in_ECX + 0x60) = DAT_01279d94;
  *(undefined4 *)(in_ECX + 100) = DAT_01279d98;
  if ((DAT_01279ce8 & 1) == 0) {
    DAT_01279ce8 = DAT_01279ce8 | 1;
    DAT_01279cdc = 0x7f7fffff;
    DAT_01279ce0 = 0x7f7fffff;
    DAT_01279ce4 = 0x7f7fffff;
  }
  *(undefined4 *)(in_ECX + 0x68) = DAT_01279cdc;
  *(undefined4 *)(in_ECX + 0x6c) = DAT_01279ce0;
  *(undefined4 *)(in_ECX + 0x70) = DAT_01279ce4;
  iVar6 = piVar9[0x76];
  if ((((double)*(float *)(in_ECX + 0x48) + 5.0 < *(double *)(piVar9 + 0xc)) &&
      (((0.9 < (*(float *)(iVar6 + 0x138) - *(float *)(iVar6 + 0x140)) /
               (*(float *)(iVar6 + 0x13c) - *(float *)(iVar6 + 0x140)) ||
        (*(char *)(iVar6 + 0x17f) != '\0')) && (*(int *)(iVar6 + 0x1d8) < 2)))) &&
     (((iVar6 = (**(code **)(*piVar9 + 600))(), iVar6 == 0 &&
       (piVar7 = (int *)GetField0x1D0(), *piVar7 == 0)) &&
      (fVar10 = (float10)Wrap_GetScaledValue(), fVar10 < (float10)*(float *)(in_ECX + 0xa8))))) {
    uVar12 = 0x3f800000;
    uVar11 = *(undefined4 *)(piVar9[0x76] + 0x160);
    iVar6 = piVar9[0x76];
    iVar8 = (**(code **)(*piVar9 + 0x1cc))(uVar11,0x3f800000);
    cVar3 = FUN_00594d20(iVar8 + 0x24,*(undefined4 *)(iVar6 + 0x178),uVar11,uVar12);
    if (cVar3 != '\0') {
      *(undefined1 *)(in_ECX + 0x74) = 1;
      *(float *)(in_ECX + 0x44) = *(float *)(in_ECX + 0x44) + 3.0;
      Obj_SetParamsAndEnable(9,0,1,0x3f800000,0x3f800000);
      return;
    }
// ===== 0080ab10 FUN_0080ab10

/* AI guess (low): Unk_CallsPair_0080ab10 - Calls two helpers, no strings
   AI guess (low): Actor_UpdateTargetTick - calls many actor helpers, no strings */

void FUN_0080ab10(void)

{
  int *piVar1;
  int *piVar2;
  char cVar3;
  uint uVar4;
  uint *puVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int in_ECX;
  int *piVar11;
  float10 fVar12;
  undefined4 uVar13;
  int iVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined1 *puVar19;
  undefined1 *puVar20;
  undefined1 auStack_342 [2];
  int *piStack_340;
  undefined1 auStack_330 [4];
  undefined4 uStack_32c;
  undefined4 uStack_328;
  undefined4 uStack_324;
  double dStack_320;
  undefined1 auStack_314 [4];
  undefined4 uStack_310;
  undefined4 uStack_30c;
  undefined4 uStack_308;
  undefined4 uStack_304;
  undefined4 uStack_300;
  undefined1 auStack_2fc [8];
  undefined1 auStack_2f4 [12];
  undefined1 auStack_2e8 [196];
  undefined1 auStack_224 [60];
  undefined1 auStack_1e8 [196];
  undefined1 auStack_124 [60];
  undefined1 auStack_e8 [204];
  void *local_1c;
  undefined1 *puStack_18;
  uint uStack_14;
  
  uStack_14 = 0xffffffff;
  puStack_18 = &LAB_00e5b4ac;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  uVar4 = *(uint *)(in_ECX + 0x20) & 0xffff;
  piVar11 = (int *)(&DAT_011e8cf0)[uVar4 * 2];
  if ((&DAT_011e8cf4)[uVar4 * 2] != *(int *)(in_ECX + 0x20)) {
    piVar11 = (int *)0x0;
  }
  puVar5 = (uint *)(**(code **)(*piVar11 + 0x19c))(DAT_01106d90 ^ (uint)(auStack_342 + -0xe));
  piVar1 = (int *)(&DAT_011e8cf0)[(*puVar5 & 0xffff) * 2];
  if ((&DAT_011e8cf4)[(*puVar5 & 0xffff) * 2] != *puVar5) {
    ExceptionList = local_1c;
    return;
  }
  if (piVar1 == (int *)0x0) {
    ExceptionList = local_1c;
    return;
  }
  (**(code **)(*piVar1 + 0x200))();
  iVar6 = Pool_ReleaseInactiveNodes();
  if (iVar6 < 1) {
LAB_0080ac31:
    (**(code **)(*piVar1 + 0x20c))();
    iVar6 = HandleTable_GetObjectByHandle2();
    if (iVar6 == 0) {
      ExceptionList = local_1c;
      return;
// ===== 0081a440 FUN_0081a440

/* AI guess (low): Unk_VectorMath_0081a440 - Vector math with helper lookups
   AI guess (low): Obj_ComputeAimVector - vector math with helper lookups */

void FUN_0081a440(void)

{
  float fVar1;
  float fVar2;
  int iVar3;
  float fVar4;
  char cVar5;
  uint3 uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  int in_ECX;
  int unaff_EBX;
  int *piVar11;
  float unaff_EBP;
  bool bVar12;
  float10 fVar13;
  float local_54;
  float local_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  float fStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  Obj_GetStateOffset();
  uVar7 = *(uint *)(in_ECX + 0x20) & 0xffff;
  piVar11 = (int *)(&DAT_011e8cf0)[uVar7 * 2];
  if ((&DAT_011e8cf4)[uVar7 * 2] != *(int *)(in_ECX + 0x20)) {
    piVar11 = (int *)0x0;
  }
  iVar3 = piVar11[0x76];
  iVar8 = (**(code **)(*piVar11 + 600))();
  if (iVar8 != 0) {
    local_54 = *(float *)(iVar8 + 0x4f8);
    local_50 = *(float *)(iVar8 + 0x4fc);
    fStack_4c = *(float *)(iVar8 + 0x500);
    if (*(char *)(iVar8 + 0x4d4) == '\0') {
      cVar5 = Getter_Flag0x442();
      if ((cVar5 != '\0') || (iVar9 = iVar8 + 0x110, *(char *)(iVar8 + 0x444) != '\0')) {
        iVar9 = iVar8 + 0xe0;
      }
      local_54 = *(float *)(iVar9 + 0x24);
      local_50 = *(float *)(iVar9 + 0x28);
      fStack_4c = *(float *)(iVar9 + 0x2c);
    }
    bVar12 = *(char *)(iVar8 + 0x446) == '\0';
    if (!bVar12) {
      iVar9 = Lookup_GetHandleValue();
      if (iVar9 != 0) {
        if ((int)*(double *)(piVar11 + 0xc) % 3 == 0) {
          local_50 = local_50 - 0.1;
        }
        else if ((int)*(double *)(piVar11 + 0xc) % 3 == 1) {
          local_50 = local_50 - 0.05;
        }
      }
      bVar12 = *(char *)(iVar8 + 0x446) == '\0';
    }
    if (bVar12) {
// ===== 00820480 FUN_00820480

/* AI guess (low): Unk_ResetManyFields - Resets many fields
   AI guess (low): Obj_ResetProximityFlags - resets many fields, loops neighbour list */

void FUN_00820480(void)

{
  float *pfVar1;
  double dVar2;
  int *piVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  uint uVar8;
  int iVar9;
  undefined4 uVar10;
  int in_ECX;
  int *piVar11;
  int unaff_EBP;
  int *piVar12;
  float *pfVar13;
  undefined4 uVar14;
  undefined1 *puVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined1 auStack_4 [4];
  
  uVar8 = *(uint *)(in_ECX + 0x20) & 0xffff;
  piVar12 = (int *)(&DAT_011e8cf0)[uVar8 * 2];
  if ((&DAT_011e8cf4)[uVar8 * 2] != *(int *)(in_ECX + 0x20)) {
    piVar12 = (int *)0x0;
  }
  *(undefined1 *)(in_ECX + 0x81) = 0;
  if ((DAT_01279ce8 & 1) == 0) {
    DAT_01279ce8 = DAT_01279ce8 | 1;
    DAT_01279cdc = 3.4028235e+38;
    DAT_01279ce0 = 3.4028235e+38;
    DAT_01279ce4 = 3.4028235e+38;
  }
  pfVar1 = (float *)(in_ECX + 0x5c);
  *pfVar1 = DAT_01279cdc;
  *(float *)(in_ECX + 0x60) = DAT_01279ce0;
  *(float *)(in_ECX + 100) = DAT_01279ce4;
  iVar9 = (**(code **)(*piVar12 + 0x1cc))();
  piVar11 = *(int **)(piVar12[0x60] + 0x50);
  piVar3 = *(int **)(piVar12[0x60] + 0x54);
  if (piVar11 != piVar3) {
    do {
      iVar4 = *piVar11;
      fVar5 = *(float *)(iVar9 + 0x24) - *(float *)(iVar4 + 4);
      fVar6 = *(float *)(iVar9 + 0x28) - *(float *)(iVar4 + 8);
      fVar7 = *(float *)(iVar9 + 0x2c) - *(float *)(iVar4 + 0xc);
      if (fVar5 * fVar5 + fVar6 * fVar6 + fVar7 * fVar7 <
          *(float *)(iVar4 + 0x10) * *(float *)(iVar4 + 0x10)) {
        if ((DAT_01279ce8 & 1) == 0) {
          DAT_01279ce8 = DAT_01279ce8 | 1;
          DAT_01279cdc = 3.4028235e+38;
          DAT_01279ce0 = 3.4028235e+38;
          DAT_01279ce4 = 3.4028235e+38;
        }
        fVar6 = DAT_01279ce4;
        fVar5 = DAT_01279ce0;
        *pfVar1 = DAT_01279cdc;
        *(float *)(in_ECX + 0x60) = fVar5;
        *(float *)(in_ECX + 100) = fVar6;
        if ((DAT_01279ce8 & 1) == 0) {
          DAT_01279ce8 = DAT_01279ce8 | 1;
          DAT_01279cdc = 3.4028235e+38;
          DAT_01279ce0 = 3.4028235e+38;
          DAT_01279ce4 = 3.4028235e+38;
        }
        if (((*pfVar1 != DAT_01279cdc) || (*(float *)(in_ECX + 0x60) != DAT_01279ce0)) ||
           (*(float *)(in_ECX + 100) != DAT_01279ce4)) {
          (**(code **)(*piVar12 + 0x1cc))();
          uVar19 = 0;
          uVar18 = 0;
          uVar17 = 0;
// ===== 0082d190 FUN_0082d190

/* AI guess (low): Obj_SetFieldsFromArgs - Sets object fields from arguments
   AI guess (low): Obj_SetFieldsFromArgs - sets fields from args via vtable calls */

void FUN_0082d190(int *param_1,undefined1 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  char cVar2;
  int in_ECX;
  undefined1 uStack00000000;
  
  uVar1 = param_4;
  cVar2 = (**(code **)(*param_1 + 0x194))(&param_2,param_4);
  if (cVar2 != '\0') {
    (**(code **)(*param_1 + 0x198))
              (&uStack00000000,uVar1,*(undefined4 *)(in_ECX + 0x94),*(undefined4 *)(in_ECX + 0x98),
               *(undefined4 *)(in_ECX + 0xa4),*(undefined1 *)(in_ECX + 0x9c),
               *(undefined1 *)(in_ECX + 0x9d),*(undefined1 *)(in_ECX + 0x9e),
               *(undefined1 *)(in_ECX + 0x9f),1,*(undefined1 *)(in_ECX + 0xa0));
  }
  return;
}



// ===== 0083b9d0 FUN_0083b9d0

/* AI guess (low): Unk_ComputeFloatResult - returns float from component values (partial)
   AI guess (low): Obj_SelectFloatByFlags - returns float chosen by flag bytes */

float10 FUN_0083b9d0(void)

{
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x40) != '\0') {
    return (float10)*(float *)(in_ECX + 0xdc);
  }
  if (*(char *)(in_ECX + 0x41) == '\0') {
    return (float10)*(float *)(in_ECX + 0xd8);
  }
  return (float10)*(float *)(in_ECX + 0xd4);
}



// ===== 0083dac0 FUN_0083dac0

/* AI guess (low): Unk_Leaf_0083dac0 - Large leaf, no callees or strings
   AI guess (low): Actor_UpdateSnapshotVectors - large leaf, vector snapshot updates */

void FUN_0083dac0(void)

{
  uint *puVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  char cVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  int *piVar11;
  int in_ECX;
  float *pfVar12;
  int *piVar13;
  uint *puVar14;
  undefined4 *puVar15;
  undefined4 uVar16;
  undefined1 *puVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  float fVar20;
  int iVar21;
  undefined1 auStack_66 [2];
  int *local_64;
  int local_60;
  int iStack_5c;
  int iStack_58;
  uint uStack_54;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  undefined1 auStack_2c [4];
  undefined1 auStack_28 [4];
  undefined1 local_24 [4];
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  void *local_14;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e5dfb8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  uVar6 = *(uint *)(in_ECX + 0x20) & 0xffff;
  local_64 = (int *)(&DAT_011e8cf0)[uVar6 * 2];
  local_60 = (&DAT_011e8cf4)[uVar6 * 2];
  if (local_60 == *(int *)(in_ECX + 0x20)) {
    piVar13 = local_64;
  }
  else {
    piVar13 = (int *)0x0;
  }
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_14 = (void *)0x0;
  local_10 = 0;
  local_4 = 0;
  (**(code **)(*piVar13 + 0x26c))(local_24,DAT_01106d90 ^ (uint)(auStack_66 + -0x12));
  (**(code **)(*piVar13 + 0x270))(auStack_28);
  iVar21 = piVar13[0x76];
  fStack_50 = *(float *)(iVar21 + 0x94);
  fStack_4c = *(float *)(iVar21 + 0x98);
  fStack_48 = *(float *)(iVar21 + 0x9c);
// ===== 0083ef60 FUN_0083ef60

/* AI guess (low): Unk_SetupRenderJob - builds job parameters and calls render helpers, body cut
   AI guess (low): Render_SetupJobParams - builds job params, calls render helpers */

void FUN_0083ef60(void)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int in_ECX;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined1 *puVar8;
  int **ppiVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined1 auStack_2e [2];
  int *local_2c;
  int local_28 [4];
  void *pvStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e5e128;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  uVar2 = *(uint *)(in_ECX + 0x20) & 0xffff;
  local_2c = (int *)(&DAT_011e8cf0)[uVar2 * 2];
  local_28[0] = (&DAT_011e8cf4)[uVar2 * 2];
  if (local_28[0] == *(int *)(in_ECX + 0x20)) {
    piVar6 = local_2c;
  }
  else {
    piVar6 = (int *)0x0;
  }
  iVar3 = (**(code **)(*piVar6 + 0x24c))(1,DAT_01106d90 ^ (uint)(auStack_2e + -0x12));
  local_28[1] = 0;
  local_28[2] = 0;
  local_28[3] = 0;
  pvStack_18 = (void *)0x0;
  uStack_14 = 0;
  puStack_8 = (undefined1 *)0x0;
  (**(code **)(*piVar6 + 0x26c))(local_28);
  cVar1 = Getter_Flag0x442();
  if ((cVar1 != '\0') || (iVar5 = iVar3 + 0x110, *(char *)(iVar3 + 0x444) != '\0')) {
    iVar5 = iVar3 + 0xe0;
  }
  uVar12 = 0;
  uVar11 = 1;
  uVar10 = 0x40000000;
  ppiVar9 = &local_2c;
  puVar8 = auStack_2e + -10;
  uVar4 = (**(code **)(*piVar6 + 0x210))(puVar8,ppiVar9,0x40000000,1,0,0);
  uVar7 = 6;
  iVar5 = iVar5 + 0x24;
  iVar3 = iVar3 + 0x74;
  GetField0x1D0(iVar3,iVar5,6,uVar4);
  Action_TryExecute(iVar3,iVar5,uVar7,uVar4,puVar8,ppiVar9,uVar10,uVar11,uVar12);
  uStack_10 = 0xffffffff;
  Vec_DestroyElements();
  ExceptionList = pvStack_18;
  return;
}



// ===== 00846010 FUN_00846010

/* AI guess (low): Obj_UpdateGameState - Updates game state via helpers
   AI guess (low): Obj_UpdateGameState - updates state via helpers, partial */

void FUN_00846010(void)

{
  char cVar1;
  int iVar2;
  int in_ECX;
  
  iVar2 = *(int *)(in_ECX + 0x208);
  if ((((iVar2 != 3) && (iVar2 != 0xb)) && (iVar2 != 0)) &&
     ((iVar2 != 0xc && (*(float *)(in_ECX + 600) + 30.0 < (float)*(double *)(in_ECX + 0x30))))) {
    Obj_InitWithParamCache(in_ECX + 0x8c);
    iVar2 = Cache_FindNextEntry();
    if (iVar2 != 0) {
      while( true ) {
        Pool_ReleaseNodes();
        cVar1 = FUN_0084a020();
        if (cVar1 != '\0') break;
        iVar2 = Cache_FindNextEntry();
        if (iVar2 == 0) {
          return;
        }
      }
      *(float *)(in_ECX + 600) = (float)*(double *)(in_ECX + 0x30);
    }
  }
  return;
}



// ===== 00846210 FUN_00846210

/* AI guess (low): Unk_ProcessPtrs - Pointer processing, no clear purpose
   AI guess (low): Array_CopyRecords16Reverse - reverse-order 16-byte record copy */

void FUN_00846210(int param_1,int param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  
  if (param_1 != param_2) {
    puVar1 = param_3;
    iVar3 = param_2;
    do {
      iVar4 = iVar3 + -0x10;
      puVar2 = puVar1 + -4;
      *puVar2 = *(undefined4 *)(iVar3 + -0x10);
      puVar1[-3] = *(undefined4 *)((param_2 - (int)param_3) + 4 + (int)puVar2);
      *(undefined8 *)(puVar1 + -2) = *(undefined8 *)(iVar3 + -8);
      puVar1 = puVar2;
      iVar3 = iVar4;
    } while (iVar4 != param_1);
  }
  return;
}



// ===== 00846530 FUN_00846530

/* AI guess (low): Unk_UpdateStateMachine - State machine over entries with state codes 2 and 0xc
   AI guess (low): Ai_UpdateLinkStateMachine - state machine over entries, codes 2 and 0xc */

void FUN_00846530(void)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int *piVar5;
  int *in_ECX;
  int *piVar6;
  bool bVar7;
  float10 fVar8;
  float local_30;
  int *local_24;
  undefined1 local_14 [16];
  
  piVar5 = in_ECX + 0x94;
  piVar6 = (int *)(&DAT_011e8cf0)[(in_ECX[0x94] & 0xffffU) * 2];
  if ((&DAT_011e8cf4)[(in_ECX[0x94] & 0xffffU) * 2] != *piVar5) {
    piVar6 = (int *)0x0;
  }
  iVar2 = Pool_ReleaseInactiveNodes();
  if (iVar2 == 0) {
    if (piVar6 != (int *)0x0) {
      piVar6[0x90] = 0;
      *piVar5 = 0;
      return;
    }
  }
  else {
    if ((piVar6 != (int *)0x0) && (piVar3 = (int *)Handle_ResolveEntityPtr(), piVar3 != in_ECX)) {
      *piVar5 = 0;
      piVar6 = (int *)0x0;
    }
    if (in_ECX[0x82] == 2) {
      Cache_ReclaimStaleNodes();
      piVar3 = (int *)Cache_FindNextEntry();
      while (piVar3 != (int *)0x0) {
        Pool_ReleaseNodes();
        cVar1 = (**(code **)(*piVar3 + 0x80))();
        if (cVar1 != '\0') {
          uVar4 = (**(code **)(*in_ECX + 0x154))();
          cVar1 = Cache_IsEntryTypeTwo(uVar4);
          if ((((cVar1 != '\0') && (cVar1 = Tree_IsAncestorOf(DAT_019541c4), cVar1 != '\0')) &&
              (cVar1 = Handle_GetState(), cVar1 != '\0')) &&
             (iVar2 = Table_GetValueByWordKey2(), *(char *)(*(int *)(iVar2 + 0x1d8) + 0x1e3) != '\0'
             )) {
            *piVar5 = piVar3[1];
            iVar2 = Handle_ResolveEntityPtr();
            if (iVar2 != 0) {
              Handle_ResolveEntityPtr();
              Entity_ClearOwnerLink();
            }
            piVar3[0x90] = in_ECX[1];
            if (piVar6 == (int *)0x0) {
              return;
            }
            bVar7 = piVar6 == piVar3;
            goto LAB_008466bc;
          }
        }
        piVar3 = (int *)Cache_FindNextEntry();
      }
      bVar7 = piVar6 == (int *)0x0;
LAB_008466bc:
      if (!bVar7) {
        piVar6[0x90] = 0;
        return;
      }
    }
    else if (in_ECX[0x82] == 0xc) {
      if (piVar6 != (int *)0x0) {
        cVar1 = Handle_GetState();
        if (cVar1 != '\0') {
          return;
        }
// ===== 00847040 FUN_00847040

/* AI guess (low): Bounds_ComputeMinMax - computes min and max bounds via vtable query
   AI guess (low): Obj_ComputeBoundsMinMax - min/max bounds via vtable query */

int * FUN_00847040(void)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int *in_ECX;
  int unaff_EBX;
  int *unaff_EBP;
  uint uVar5;
  int *piVar6;
  float10 fVar7;
  undefined4 uStack_50;
  int *local_4c;
  undefined4 local_48;
  int iStack_44;
  int *piStack_40;
  undefined4 uStack_3c;
  int iStack_38;
  int iStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float local_24;
  float local_20;
  float local_1c;
  undefined1 auStack_18 [16];
  uint uStack_8;
  
  local_4c = in_ECX + 0x8f;
  List_UnlinkAll();
  if ((DAT_01279ce8 & 1) == 0) {
    DAT_01279ce8 = DAT_01279ce8 | 1;
    DAT_01279cdc = 3.4028235e+38;
    DAT_01279ce0 = 3.4028235e+38;
    DAT_01279ce4 = 3.4028235e+38;
  }
  local_24 = DAT_01279cdc;
  local_20 = DAT_01279ce0;
  local_1c = DAT_01279ce4;
  local_48 = 0;
  (**(code **)(*in_ECX + 0x204))(&local_24,&local_48,(int)&uStack_50 + 3);
  if (unaff_EBX == 0) {
    if ((DAT_01279ce8 & 1) == 0) {
      DAT_01279ce8 = DAT_01279ce8 | 1;
      DAT_01279cdc = 3.4028235e+38;
      DAT_01279ce0 = 3.4028235e+38;
      DAT_01279ce4 = 3.4028235e+38;
    }
    fStack_30 = DAT_01279cdc;
    fStack_2c = DAT_01279ce0;
    fStack_28 = DAT_01279ce4;
  }
  else {
    List_PushNodeAfterSentinel(unaff_EBX);
    iVar1 = HandleTable_GetObjectByHandle2();
    if (iVar1 != unaff_EBX) {
      if (unaff_EBX == 0) {
        in_ECX[0x95] = 0;
      }
      else {
        in_ECX[0x95] = *(int *)(unaff_EBX + 4);
      }
      piStack_40 = in_ECX + 0x23;
      uStack_3c = 0;
      Cache_ReclaimStaleNodes();
      iVar1 = Cache_FindNextEntry();
      while (iVar1 != 0) {
        Pool_ReleaseNodes();
        *(int *)(iVar1 + 0x358) = *(int *)(iVar1 + 0x358) + 1;
        iVar1 = Cache_FindNextEntry();
      }
    }
  }
  iVar1 = in_ECX[0x84];
// ===== 0084a020 FUN_0084a020

/* AI guess (low): Obj_BuildFromParts - Calls several build helpers, purpose unclear
   AI guess (low): Ai_TrySelectNearestAndSet - scene count, average point, nearest search */

undefined4 FUN_0084a020(void)

{
  char cVar1;
  int iVar2;
  int *in_ECX;
  undefined1 auStack_c [12];
  
  iVar2 = Scene_CountMatching(1);
  if (0 < iVar2) {
    (**(code **)(*in_ECX + 0x200))();
    Cache_ReclaimStaleNodes();
    iVar2 = Cache_FindNextEntry();
    if (iVar2 != 0) {
      Pool_ReleaseNodes();
      Vec3_AverageActivePoints(auStack_c);
      cVar1 = Obj_TestRadiusSubobject84(auStack_c,0);
      if (cVar1 != '\0') {
        iVar2 = Find_NearestEntryByDistance(auStack_c);
        if (iVar2 != 0) {
          Game_ApplyStateChangeChecked(0);
          return 1;
        }
      }
    }
  }
  return 0;
}



// ===== 00850160 FUN_00850160

/* AI guess (low): Unk_InitWithStruct - Calls init helpers with struct
   AI guess (low): Ai_BeginTimedState - sets fields and timestamp, calls init helpers */

void FUN_00850160(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4)

{
  undefined8 uVar1;
  int iVar2;
  int in_ECX;
  
  iVar2 = Count_EntriesByFlags(1,0);
  if (iVar2 != 0) {
    List_GetNthValidEntry(2);
    Pending_FlushAndClear();
    std::bad_alloc::ctor_dtor(param_2);
    *(undefined4 *)(in_ECX + 0xbc) = param_2;
    *(undefined1 *)(in_ECX + 0xb4) = *(undefined1 *)(in_ECX + 0xb1);
    *(undefined4 *)(in_ECX + 0xdc) = param_3;
    *(undefined1 *)(in_ECX + 0xb5) = param_4;
    uVar1 = *(undefined8 *)(DAT_0126deec + 0x30);
    *(undefined1 *)(in_ECX + 0xb8) = 1;
    *(undefined8 *)(in_ECX + 200) = uVar1;
  }
  return;
}



// ===== 00850310 FUN_00850310

/* AI guess (low): Unk_AllocAndPopulate - Allocation and population with several helpers
   AI guess (low): Ai_BuildTargetLists - allocation and population with helpers */

void FUN_00850310(void)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int in_ECX;
  int iVar8;
  float fVar9;
  undefined1 auStack_20 [4];
  undefined1 local_1c [4];
  int local_18;
  int local_14;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5ede8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar1 = Count_EntriesByFlags(1,0);
  if (iVar1 != 0) {
    local_18 = 0;
    local_14 = 0;
    local_10 = 0;
    local_4 = 0;
    Vec_AppendFromList(local_1c);
    iVar6 = local_14;
    for (iVar1 = local_18; iVar1 != iVar6; iVar1 = iVar1 + 4) {
      FUN_005c0860(0);
    }
    local_4 = 0xffffffff;
    if (local_18 != 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_18,DAT_011e86d8);
    }
    local_18 = 0;
    local_14 = 0;
    local_10 = 0;
    piVar2 = (int *)List_GetNthValidEntry(0);
    piVar3 = (int *)List_GetNthValidEntry(1);
    piVar4 = (int *)List_GetNthValidEntry(2);
    List_GetNthValidEntry(3);
    List_GetNthValidEntry(4);
    std::bad_alloc::ctor_dtor(7);
    std::bad_alloc::ctor_dtor(7);
    std::bad_alloc::ctor_dtor(3);
    iVar1 = Count_EntriesNotMatching(1);
    while (0 < iVar1) {
      uVar5 = Queue_PopFiltered(0);
      (**(code **)(*piVar4 + 0x13c))(uVar5);
      iVar1 = Count_EntriesNotMatching(1);
    }
    iVar1 = Count_EntriesNotMatching(1);
    while (0 < iVar1) {
      uVar5 = Queue_PopFiltered(0);
      (**(code **)(*piVar4 + 0x13c))(uVar5);
      iVar1 = Count_EntriesNotMatching(1);
    }
    Net_ProcessPendingPairs(piVar4,3,4,0);
    iVar1 = Count_EntriesNotMatching(1);
    if (((iVar1 != 0) || (iVar1 = Count_EntriesNotMatching(1), iVar1 != 0)) ||
       (iVar1 = Count_EntriesNotMatching(1), iVar1 != 0)) {
      uVar5 = List_GetNthValidEntry(0);
      (**(code **)(*DAT_0127905c + 0x100))();
      iVar6 = Wrap_CollectWeightedAt50(uVar5,auStack_20,1);
      iVar1 = Count_EntriesByFlags(1,1);
      if (iVar6 == 0) {
        *(undefined4 *)(in_ECX + 0x68) = 0;
        std::bad_alloc::ctor_dtor(in_ECX + 0x44);
// ===== 00851d10 FUN_00851d10

/* AI guess (low): Unk_CallChainA - Calls three helpers
   AI guess (low): Scene_CountNotMatchingFirst - calls list lookup and count helpers */

void FUN_00851d10(void)

{
  List_GetNthValidEntry(0);
  Count_EntriesNotMatching(1);
  return;
}



// ===== 008562e0 FUN_008562e0

/* AI guess (low): Unk_Dispatch_008562e0 - Dispatches to many helpers, no strings
   AI guess (low): Ai_ComputeDistanceWeight - distance-band multiplier, many helpers */

float10 FUN_008562e0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                    undefined1 param_5)

{
  float fVar1;
  float *pfVar2;
  int iVar3;
  undefined4 uVar4;
  float10 fVar5;
  float *in_stack_00000024;
  float local_24;
  undefined1 local_14 [16];
  
  pfVar2 = in_stack_00000024;
  local_24 = *(float *)(param_1 + 0x18);
  if (local_24 == 0.0) {
    return (float10)0;
  }
  *in_stack_00000024 = 3.4028235e+38;
  Cache_ReclaimStaleNodes();
  iVar3 = Cache_FindNextEntry();
  while (iVar3 != 0) {
    Pool_ReleaseNodes();
    uVar4 = Pool_PopVec3(local_14);
    fVar5 = (float10)Vec3_DistanceAbsY(&param_5,uVar4);
    if ((float)fVar5 < *pfVar2) {
      *pfVar2 = (float)fVar5;
    }
    iVar3 = Cache_FindNextEntry();
  }
  fVar1 = *pfVar2;
  if (fVar1 <= 200.0) {
    if (100.0 < fVar1) {
      local_24 = local_24 * 0.75;
    }
    else if (fVar1 < 25.0) {
      local_24 = local_24 * 1.25;
    }
    else if (fVar1 < 50.0) {
      local_24 = local_24 * 1.15;
    }
  }
  else {
    local_24 = local_24 * 0.5;
  }
  iVar3 = Stats_AverageOverList(param_4);
  if (iVar3 == 0) {
    local_24 = local_24 * 0.5;
  }
  else if (iVar3 == 1) {
    local_24 = local_24 * 0.75;
  }
  else if (iVar3 == 3) {
    local_24 = local_24 * 1.25;
  }
  return (float10)local_24;
}



// ===== 008588d0 FUN_008588d0

/* WARNING: Removing unreachable block (ram,0x008589eb) */
/* WARNING: Removing unreachable block (ram,0x008589de) */
/* WARNING: Removing unreachable block (ram,0x00858a28) */
/* WARNING: Removing unreachable block (ram,0x00858a30) */
/* WARNING: Removing unreachable block (ram,0x00858a74) */
/* WARNING: Removing unreachable block (ram,0x00858a49) */
/* WARNING: Removing unreachable block (ram,0x00858a50) */
/* AI guess (low): Array_FindMatchingEntries - scans array for matching key fields, calls helper
   AI guess (low): Ai_FindSiblingCandidates - scans array for matching key fields */

undefined4 FUN_008588d0(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int local_1c;
  undefined4 local_18;
  undefined4 local_14;
  int local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e5f3d8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar4 = 0;
  if (((param_2 != 0) && (*(int *)(param_1 + 4) != 0)) &&
     (iVar2 = *(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2, iVar2 != 0)) {
    local_4 = 0;
    Vector_ReserveQwordPairs(iVar2);
    piVar1 = *(int **)(param_1 + 8);
    for (piVar3 = *(int **)(param_1 + 4); piVar3 != piVar1; piVar3 = piVar3 + 1) {
      local_1c = *piVar3;
      if ((((param_2 != local_1c) && (*(int *)(local_1c + 0xc) == *(int *)(param_2 + 0xc))) &&
          ((*(int *)(local_1c + 0x24) == *(int *)(param_2 + 0x24) ||
           (*(int *)(param_2 + 0x24) == -1)))) &&
         ((*(int *)(local_1c + 0x2c) != 0 &&
          (*(int *)(local_1c + 0x30) - *(int *)(local_1c + 0x2c) >> 2 != 0)))) {
        local_18 = *(undefined4 *)(local_1c + 0x10);
        local_14 = 0;
        local_10 = iVar4;
        Vec_PushBack0x10(&local_1c);
      }
      iVar4 = iVar4 + 1;
    }
  }
  ExceptionList = local_c;
  return 0;
}



// ===== 0085ed80 FUN_0085ed80

/* AI guess (low): Obj_CopyPairFields - Copies two fields from source object into output
   AI guess (low): Iter_CopyRangeFromContainer - copies two fields from source container */

void FUN_0085ed80(int *param_1)

{
  int in_ECX;
  
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = in_ECX;
  param_1[1] = *(int *)(in_ECX + 4);
  param_1[2] = *(int *)(in_ECX + 8);
  return;
}




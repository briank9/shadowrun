// ===== 00867f40 FUN_00867f40

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* AI guess (low): Unk_LargeStackRoutine - large stack buffer routine with handle lookups
   AI guess (low): Scene_BuildLargeTargetList - large stack buffer routine with handle lookups */

void FUN_00867f40(int param_1,undefined4 param_2)

{
  char cVar1;
  int **ppiVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  LONG LVar7;
  int *piVar8;
  int *in_ECX;
  undefined4 uVar9;
  int **ppiVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  int *piStack_66b0;
  int iStack_66ac;
  int **ppiStack_66a8;
  int **ppiStack_66a4;
  int local_6688;
  int local_6684;
  int *local_6680;
  int *local_667c;
  undefined1 *puStack_6678;
  int local_6674;
  int *local_6670;
  undefined4 local_666c;
  int iStack_6668;
  int *piStack_6664;
  int iStack_6660;
  int *local_665c;
  int local_6658;
  int *piStack_6654;
  undefined4 local_6650;
  int local_664c;
  undefined4 uStack_6648;
  undefined4 uStack_6644;
  int local_6640;
  int *piStack_663c;
  int iStack_6638;
  int *local_6634;
  int *local_6630;
  undefined1 auStack_662c [26140];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e6034e;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&local_6688;
  ExceptionList = &local_c;
  local_664c = *(int *)(param_1 + 4);
  local_6680 = (int *)(&DAT_011e8cf0)[(in_ECX[0xe] & 0xffffU) * 2];
  local_6640 = param_1;
  if ((&DAT_011e8cf4)[(in_ECX[0xe] & 0xffffU) * 2] != in_ECX[0xe]) {
    local_6680 = (int *)0x0;
  }
  local_666c = (&DAT_011e8cf0)[(local_6680[7] & 0xffffU) * 2];
  if ((&DAT_011e8cf4)[(local_6680[7] & 0xffffU) * 2] != local_6680[7]) {
    local_666c = 0;
  }
  local_665c = (int *)(&DAT_011e8cf0)[(local_6680[0x3e4] & 0xffffU) * 2];
  if ((&DAT_011e8cf4)[(local_6680[0x3e4] & 0xffffU) * 2] != local_6680[0x3e4]) {
    local_665c = (int *)0x0;
  }
  local_6688 = (&DAT_011e8cf0)[(in_ECX[7] & 0xffffU) * 2];
  local_6684 = (&DAT_011e8cf4)[(in_ECX[7] & 0xffffU) * 2];
  if (local_6684 == in_ECX[7]) {
    local_6674 = local_6688;
  }
  else {
// ===== 008694d0 FUN_008694d0

/* AI guess (low): Unk_ComputeStatDelta - computes float delta from stat fields
   AI guess (low): Stat_ComputeDeltaFromFields - float delta from stat fields */

float10 FUN_008694d0(void)

{
  uint uVar1;
  int in_ECX;
  int iVar2;
  undefined1 local_c [4];
  int local_8;
  int local_4;
  
  uVar1 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  local_8 = (&DAT_011e8cf0)[uVar1 * 2];
  local_4 = (&DAT_011e8cf4)[uVar1 * 2];
  if (local_4 == *(int *)(in_ECX + 0x1c)) {
    iVar2 = local_8;
  }
  else {
    iVar2 = 0;
  }
  Ordinal_5020(*(undefined4 *)(in_ECX + 0x30),*(undefined4 *)(in_ECX + 0x34));
  return (float10)((float)local_c - (*(float *)(iVar2 + 0x8c) - *(float *)(iVar2 + 0xf8)));
}



// ===== 0087c400 FUN_0087c400

/* AI guess (low): Obj_ForwardToSubsystem - calls helper then forwards to subsystem with arguments
   AI guess (low): List_ResetThenInsertAlt - same body as 0087c2f0 reset-and-insert */

void FUN_0087c400(undefined4 param_1,undefined4 param_2)

{
  int in_ECX;
  
  List_ClearAndFreeSentinel();
  List_CopyRangeInsert(**(undefined4 **)(in_ECX + 4),param_1,param_2,param_2);
  return;
}



// ===== 0087cd20 FUN_0087cd20

/* AI guess (low): Wrap_CallAfterLookup - calls FUN_004ea990 in both branches of lookup
   AI guess (low): Wrap_DecodeFieldAfterLookup - both lookup branches call the same decode helper */

void FUN_0087cd20(void)

{
  int in_ECX;
  
  if ((&DAT_011e8cf4)[(*(uint *)(in_ECX + 0x1c) & 0xffff) * 2] == *(int *)(in_ECX + 0x1c)) {
    Obf_DecodeFieldValue();
    return;
  }
  Obf_DecodeFieldValue();
  return;
}



// ===== 0087d020 FUN_0087d020

/* AI guess (low): Unk_BitCount_0087d020 - Counts bits from masked fields
   AI guess (low): Entry_GetXorFieldValue - XOR of two masked entry fields, no strings */

float10 FUN_0087d020(void)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  iVar2 = (&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0x1c)) {
    iVar2 = 0;
  }
  return (float10)(int)(~*(uint *)(iVar2 + 0x10) & *(uint *)(iVar2 + 0x78) |
                       ~*(uint *)(iVar2 + 0x78) & *(uint *)(iVar2 + 0x10));
}



// ===== 00880dc0 FUN_00880dc0

/* AI guess (low): Table_GetMaskedValue - table lookup, returns xor-select of two fields
   AI guess (low): Entry_GetXorFieldValueB - XOR-select of two entry fields, same as 0087d020 */

uint FUN_00880dc0(void)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  iVar2 = (&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0x1c)) {
    iVar2 = 0;
  }
  return ~*(uint *)(iVar2 + 0x10) & *(uint *)(iVar2 + 0x78) |
         ~*(uint *)(iVar2 + 0x78) & *(uint *)(iVar2 + 0x10);
}



// ===== 00883870 FUN_00883870

/* AI guess (low): Wrap_ForwardStep - forwards to FUN_00882e90
   AI guess (low): Wrap_TreeIterIncrementB - same forwarding as 008833c0 */

void FUN_00883870(void)

{
  Tree_IterIncrement();
  return;
}



// ===== 008838f0 FUN_008838f0

/* AI guess (low): Wrap_Unk00882f30 - Tiny wrapper around unnamed helper
   AI guess (low): Wrap_TreeIterDecrementB - same forwarding as 00883410 */

void FUN_008838f0(void)

{
  Tree_DecrementIterator();
  return;
}



// ===== 00883b80 FUN_00883b80

/* AI guess (low): Wrap_Unk_00882e90 - single call wrapper
   AI guess (low): Wrap_TreeIterIncrementC - same forwarding as 008833c0 */

void FUN_00883b80(void)

{
  Tree_IterIncrement();
  return;
}



// ===== 00885d70 FUN_00885d70

/* AI guess (low): Unk_Leaf_00885d70 - Large leaf, no callees or strings
   AI guess (low): Vtx_WriteHalfFloatVertex - fills vertex slots with half-float conversions,
   indexed table */

void FUN_00885d70(int param_1)

{
  int iVar1;
  int in_ECX;
  undefined2 unaff_SI;
  undefined2 *puVar2;
  undefined2 uStack_50;
  undefined4 uStack_4c;
  undefined4 **ppuStack_48;
  undefined4 *puStack_44;
  undefined4 uStack_40;
  undefined4 **ppuStack_3c;
  undefined4 *puStack_38;
  undefined4 uStack_34;
  undefined4 **ppuStack_30;
  undefined4 *puStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  undefined4 *puStack_20;
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  undefined4 *puStack_14;
  undefined4 uStack_10;
  undefined4 local_4;
  
  iVar1 = param_1;
  uStack_10 = 1;
  puVar2 = (undefined2 *)(param_1 * 0x20 + *(int *)(in_ECX + 0xf0));
  puStack_14 = &local_4;
  puStack_18 = &param_1;
  local_4 = 0;
  uStack_1c = 0x885da1;
  D3DXFloat32To16Array();
  uStack_1c = 1;
  puStack_20 = &uStack_10;
  iStack_24 = (int)register0x00000010 + -8;
  *puVar2 = unaff_SI;
  uStack_10 = 0;
  uStack_28 = 0x885dc8;
  D3DXFloat32To16Array();
  uStack_28 = 1;
  puStack_2c = &uStack_1c;
  ppuStack_30 = &puStack_14;
  puVar2[1] = puStack_14._0_2_;
  uStack_1c = 0;
  uStack_34 = 0x885df0;
  D3DXFloat32To16Array();
  uStack_34 = 1;
  puStack_38 = &uStack_28;
  ppuStack_3c = &puStack_20;
  puVar2[2] = puStack_20._0_2_;
  *(undefined4 *)(puVar2 + 0xc) = 0x42c80000;
  uStack_28 = 0;
  uStack_40 = 0x885e25;
  D3DXFloat32To16Array();
  uStack_40 = 1;
  puStack_44 = &uStack_34;
  ppuStack_48 = &puStack_2c;
  puVar2[4] = puStack_2c._0_2_;
  uStack_34 = 0;
  uStack_4c = 0x885e4d;
  D3DXFloat32To16Array();
  uStack_4c = 1;
  puVar2[5] = puStack_38._0_2_;
  uStack_40 = 0;
  D3DXFloat32To16Array(&puStack_38);
  puVar2[6] = puStack_44._0_2_;
  *(undefined4 *)(puVar2 + 8) = 0;
  *(undefined4 *)(puVar2 + 10) = 0;
  *(undefined4 *)(puVar2 + 0xe) = 0;
  uStack_4c = *(undefined4 *)(&DAT_01104a58 + (iVar1 % 6) * 4);
  D3DXFloat32To16Array(&puStack_44,&uStack_4c,1);
  uStack_50 = SUB42(&uStack_40,0);
  puVar2[3] = uStack_50;
// ===== 00887a70 FUN_00887a70

/* AI guess (low): Unk_Leaf_00887a70 - Small leaf, no callees or strings
   AI guess (low): Obj_SetField408 - stores parameter at offset 0x408, no callees */

void FUN_00887a70(undefined4 param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x408) = param_1;
  return;
}



// ===== 008893d0 FUN_008893d0

/* AI guess (low): Wrap_Unk_888240 - calls one unnamed function
   AI guess (low): Wrap_TreeIterDecrementC - single forward call to iterator decrement helper */

void FUN_008893d0(void)

{
  Tree_IteratorDecrement();
  return;
}



// ===== 008899f0 FUN_008899f0

/* AI guess (low): Class_ConditionalCall - calls helper on both branches of a compare
   AI guess (low): Wrap_DecodeFieldAfterLookupB - both lookup branches call the same decode helper
    */

void FUN_008899f0(void)

{
  int in_ECX;
  
  if ((&DAT_011e8cf4)[(*(uint *)(in_ECX + 0x1c) & 0xffff) * 2] == *(int *)(in_ECX + 0x1c)) {
    Obf_DecodeFieldValue();
    return;
  }
  Obf_DecodeFieldValue();
  return;
}



// ===== 0088d5b0 FUN_0088d5b0

/* AI guess (low): Wrap_CallWithZeroLocal - Calls helper with zeroed local argument
   AI guess (low): Wrap_Vec2PairZeroLocal - calls helper with zeroed local argument */

void FUN_0088d5b0(undefined4 param_1,undefined4 param_2)

{
  undefined4 local_4;
  
  local_4 = 0;
  Lerp_Vec2Pair(&local_4,param_1,param_2);
  return;
}



// ===== 0088e610 FUN_0088e610

/* AI guess (low): Unk_ProcessFloatSet - Float set on global DAT_01277b08
   AI guess (low): Obj_ProcessFloatSetEvent - float set handling on global DAT_01277b08 pair */

void FUN_0088e610(float *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  char cVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  int *piVar9;
  int in_ECX;
  int iVar10;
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
  puStack_18 = &LAB_00e61b6e;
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
      if (((int)fVar3 < 0) && (*(int *)(in_ECX + 0x3d0) <= (int)fVar3)) {
        return;
      }
      local_70 = *(undefined4 *)(*(int *)(in_ECX + 0x3cc) + (int)fVar3 * 4);
    }
    else {
      iVar10 = (int)fVar3 - *(int *)(in_ECX + 0x3d0);
      if ((iVar10 < 0) && (*(int *)(in_ECX + 0x3d8) <= iVar10)) {
        return;
      }
    }
    fVar11 = param_1[1];
// ===== 0088eb60 FUN_0088eb60

/* AI guess (low): Unk_FloatRange_0088eb60 - Float range/timeline update
   AI guess (low): Obj_ProcessFloatSetEventB - near copy of 0088e610 with different offsets */

void FUN_0088eb60(float *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  char cVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  int *piVar9;
  int in_ECX;
  int iVar10;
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
  puStack_18 = &LAB_00e61bae;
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
      if (((int)fVar3 < 0) && (*(int *)(in_ECX + 1000) <= (int)fVar3)) {
        return;
      }
      local_70 = *(undefined4 *)(*(int *)(in_ECX + 0x3e4) + (int)fVar3 * 4);
    }
    else {
      iVar10 = (int)fVar3 - *(int *)(in_ECX + 1000);
      if ((iVar10 < 0) && (*(int *)(in_ECX + 0x3f0) <= iVar10)) {
        return;
      }
    }
    fVar11 = param_1[1];
// ===== 00892090 FUN_00892090

/* AI guess (low): Unk_HandleThenCall00863070 - checks handle, calls helper with zeros
   AI guess (low): Handle_CallHelperZeroArgs - checks handle, calls helper with zero arguments */

void FUN_00892090(void)

{
  int in_ECX;
  
  if ((&DAT_011e8cf4)[(*(uint *)(in_ECX + 0x448) & 0xffff) * 2] == *(int *)(in_ECX + 0x448)) {
    Obj_SetMaskedFlags(0,0);
    return;
  }
  Obj_SetMaskedFlags(0,0);
  return;
}



// ===== 008976b0 FUN_008976b0

/* AI guess (low): Check_FatalOnNull_008976b0 - Calls no-return helper on failure
   AI guess (low): Buf_FreeAndResetB - same free-and-zero body as 00895860 */

void FUN_008976b0(void)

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



// ===== 008a2720 FUN_008a2720

/* AI guess (low): Wrap_CallWithFlags - forwards with constant arguments
   AI guess (low): Wrap_Vector16ResizeA - resize helper with constant arguments */

void FUN_008a2720(undefined4 param_1)

{
  Vector16_Resize(param_1,0x270f00000000,0xffffffff00000000);
  return;
}



// ===== 008a2860 FUN_008a2860

/* AI guess (low): Wrap_WaitDefaultTimeout - calls FUN_008a2180 with fixed timeout
   AI guess (low): Wrap_Vector16ResizeB - same constant resize as 008a2720 */

void FUN_008a2860(undefined4 param_1)

{
  Vector16_Resize(param_1,0x270f00000000,0xffffffff00000000);
  return;
}



// ===== 008a3dd0 FUN_008a3dd0

/* AI guess (low): Unk_ReturnZero_008a3dd0 - Tiny body, no callees
   AI guess (low): Lookup_GetValueByHandleB - same handle lookup as 008832b0 */

undefined4 FUN_008a3dd0(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// ===== 008a7c80 FUN_008a7c80

/* WARNING: Removing unreachable block (ram,0x008a8c72) */
/* WARNING: Removing unreachable block (ram,0x008a8acc) */
/* WARNING: Removing unreachable block (ram,0x008a89b2) */
/* WARNING: Removing unreachable block (ram,0x008a7fe4) */
/* WARNING: Removing unreachable block (ram,0x008a7ead) */
/* WARNING: Removing unreachable block (ram,0x008a7dbd) */
/* WARNING: Removing unreachable block (ram,0x008a7e35) */
/* WARNING: Removing unreachable block (ram,0x008a7f6f) */
/* WARNING: Removing unreachable block (ram,0x008a84b1) */
/* WARNING: Removing unreachable block (ram,0x008a8b44) */
/* WARNING: Removing unreachable block (ram,0x008a8bb9) */
/* WARNING: Removing unreachable block (ram,0x008a8ce7) */
/* AI guess (low): Ctx_ProcessPendingRequests - Very large routine with vtable calls and locals
   AI guess (low): Ctx_ProcessPendingRequests - very large routine with vtable calls, dead blocks
   removed */

void FUN_008a7c80(int *param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5,
                 int *param_6,int param_7,int *param_8,int param_9,undefined4 *param_10)

{
  undefined4 uVar1;
  int iVar2;
  LONG LVar3;
  uint *puVar4;
  code *pcVar5;
  int *piVar6;
  undefined4 unaff_retaddr;
  undefined1 *puVar7;
  int **ppiVar8;
  int aiStack_2c4 [3];
  int local_2b8;
  int iStack_2b4;
  int *local_2b0;
  int iStack_2ac;
  int aiStack_2a8 [2];
  int aiStack_2a0 [2];
  int aiStack_298 [2];
  int aiStack_290 [2];
  int aiStack_288 [2];
  int aiStack_280 [2];
  int iStack_278;
  int iStack_274;
  int aiStack_270 [2];
  int iStack_268;
  int iStack_264;
  int iStack_260;
  int iStack_25c;
  undefined1 auStack_258 [4];
  undefined1 auStack_254 [4];
  undefined1 auStack_250 [4];
  undefined1 auStack_24c [4];
  undefined1 auStack_248 [4];
  undefined1 auStack_244 [4];
  undefined1 auStack_240 [4];
  undefined1 auStack_23c [4];
  int aiStack_238 [2];
  undefined1 auStack_230 [4];
  undefined1 auStack_22c [4];
  undefined1 auStack_228 [4];
  undefined1 auStack_224 [4];
  undefined1 auStack_220 [4];
  undefined1 auStack_21c [4];
  undefined1 auStack_218 [4];
  undefined1 auStack_214 [4];
  undefined1 auStack_210 [4];
  undefined1 auStack_20c [4];
  undefined1 auStack_208 [4];
  undefined1 auStack_204 [4];
  undefined1 auStack_200 [4];
  int *piStack_1fc;
  uint uStack_1f8;
  void *pvStack_10;
  void *local_c;
  undefined1 *puStack_8;
  int iStack_4;
  
  iStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e631e8;
  local_c = ExceptionList;
// ===== 008aff80 FUN_008aff80

/* AI guess (low): Unk_RecurseNoopB - Recursive self-call
   AI guess (low): Tree_WalkLeftToSentinelB - same sentinel walk as 00888130 */

void FUN_008aff80(int *param_1)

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



// ===== 008b0050 FUN_008b0050

/* AI guess (low): TreeIter_SeekFlaggedB - walks links until flag at +0x15 is set
   AI guess (low): TreeIter_SeekFlaggedB - walks links until flag at +0x15 set */

void FUN_008b0050(int param_1)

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



// ===== 008b0330 FUN_008b0330

/* AI guess (low): Thunk_ForwardInner - Single forwarding call to FUN_008b00a0
   AI guess (low): Wrap_TreeIterIncrementD - single forward to tree iterator increment */

void FUN_008b0330(void)

{
  Tree_IteratorIncrement();
  return;
}



// ===== 008b0440 FUN_008b0440

/* AI guess (low): Wrap_Unk008b0280 - single call wrapper
   AI guess (low): Wrap_TreeIterDecrementE - single forward to tree iterator decrement */

void FUN_008b0440(void)

{
  Tree_IteratorDecrement();
  return;
}



// ===== 008b0480 FUN_008b0480

/* AI guess (low): Wrap_Unk008b00a0 - Tiny wrapper around unnamed helper
   AI guess (low): Wrap_TreeIterIncrementE - tiny wrapper around tree iterator increment */

void FUN_008b0480(void)

{
  Tree_IteratorIncrement();
  return;
}



// ===== 008b05d0 FUN_008b05d0

/* AI guess (low): Wrap_Unk008b0280 - single forwarding call
   AI guess (low): Wrap_TreeIterDecrementF - single forward to tree iterator decrement */

void FUN_008b05d0(void)

{
  Tree_IteratorDecrement();
  return;
}



// ===== 008b1360 FUN_008b1360

/* AI guess (low): Wrap_Unk_008b0280 - forwards to 008b0280
   AI guess (low): Wrap_TreeIterDecrementG - forwards to tree iterator decrement */

void FUN_008b1360(void)

{
  Tree_IteratorDecrement();
  return;
}



// ===== 008b2e70 FUN_008b2e70

/* AI guess (low): Unk_ConstructWithAllocs - Constructs object with allocation and helper calls
   AI guess (low): Obj_ConstructWithAllocs - constructs with allocation and helper calls, truncated
    */

void FUN_008b2e70(undefined4 *param_1,undefined4 *param_2)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x1c) != 0) {
    Array_GrowAndPush(0x3f800000);
    Queue_EnqueueType2(0x3f800000,*(undefined4 *)(in_ECX + 0x18));
    Obj_ClearField0x24();
    Vec_ResizeEhVector();
    std::bad_alloc::ctor_dtor();
    *param_1 = *(undefined4 *)(in_ECX + 0x50);
    param_1[1] = *(undefined4 *)(in_ECX + 0x54);
    param_1[2] = *(undefined4 *)(in_ECX + 0x58);
    *param_2 = *(undefined4 *)(in_ECX + 0x60);
    param_2[1] = *(undefined4 *)(in_ECX + 100);
    param_2[2] = *(undefined4 *)(in_ECX + 0x68);
    param_2[3] = *(undefined4 *)(in_ECX + 0x6c);
  }
  return;
}



// ===== 008b92e0 FUN_008b92e0

/* AI guess (low): Wrap_ForwardIfAvailable - calls helper only when available
   AI guess (low): Obj_CullIfSceneAvailableB - same as 008b92b0 with mode 0x6c */

void FUN_008b92e0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = Global_GetDat01959DE8();
  if (iVar1 != 0) {
    iVar1 = param_1 + 0x224;
    param_1 = param_1 + 0x128;
    uVar2 = 0x6c;
    Global_GetDat01959DE8(0x6c,param_1,iVar1);
    Scene_CullExpiredEntries(uVar2,param_1,iVar1);
  }
  return;
}



// ===== 008b9dd0 FUN_008b9dd0

/* AI guess (low): Getter_LookupFieldValue - looks up object, returns field value
   AI guess (low): Getter_LookupFieldValueB - same lookup as 008b9da0 */

undefined4 FUN_008b9dd0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_1 != 0) {
    iVar1 = Table_LookupByHandle_C();
    if (iVar1 != 0) {
      uVar2 = Map_LookupTwoByteKey(iVar1 + 0x128);
      return uVar2;
    }
  }
  return 0;
}



// ===== 008bb4f0 FUN_008bb4f0

/* AI guess (low): Class_FreeAndClearB - frees first field and zeroes three fields
   AI guess (low): Class_FreeMemberIfSet6 - frees first field and zeroes three fields */

void FUN_008bb4f0(void)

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



// ===== 008bbe70 FUN_008bbe70

/* AI guess (low): Wrap_Call8BAEE0 - thin wrapper calling one routine
   AI guess (low): Wrap_CopyRecords12B - thin wrapper over 12-byte record copy */

void FUN_008bbe70(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  Copy_Records12Bytes(param_1,param_2,param_3);
  return;
}



// ===== 008bd9d0 FUN_008bd9d0

/* AI guess (low): Unk_BuildContactSet - large body truncated, builds contact set
   AI guess (low): Contact_BuildSet - builds contact set, large body truncated */

void FUN_008bd9d0(void)

{
  undefined4 uVar1;
  int *******pppppppiVar2;
  uint uVar3;
  int ******ppppppiVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int in_ECX;
  int *******pppppppiVar8;
  int *******pppppppiStack_14c;
  float fStack_148;
  int *******pppppppiStack_144;
  undefined4 uStack_140;
  int *******pppppppiStack_13c;
  int *******pppppppiStack_138;
  int *******pppppppiStack_134;
  undefined4 uStack_130;
  int *******pppppppiStack_12c;
  int iStack_128;
  int *******pppppppiStack_124;
  int *******pppppppiStack_120;
  int *******pppppppiStack_11c;
  float fStack_118;
  int *******pppppppiStack_114;
  undefined4 uStack_110;
  int ******ppppppiStack_10c;
  int iStack_108;
  int *******pppppppiStack_104;
  int iStack_100;
  int *******pppppppiStack_fc;
  int iStack_f8;
  int *******pppppppiStack_f4;
  undefined4 uStack_f0;
  float *pfStack_ec;
  undefined4 uStack_e8;
  int *******pppppppiStack_e4;
  int iStack_e0;
  int *******pppppppiStack_dc;
  int iStack_d8;
  int iStack_d4;
  int iStack_d0;
  float fStack_cc;
  uint uStack_c8;
  int ******ppppppiStack_c4;
  int iStack_b4;
  float afStack_ac [2];
  int *******pppppppiStack_a4;
  int iStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  int iStack_94;
  int aiStack_8c [4];
  undefined4 uStack_7c;
  undefined4 uStack_78;
  float fStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  float fStack_64;
  int local_60;
  int local_5c;
  undefined4 uStack_58;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  float fStack_44;
  float fStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  
  uVar3 = *(uint *)(in_ECX + 4) & 0xffff;
  local_60 = (&DAT_011e8cf0)[uVar3 * 2];
  local_5c = (&DAT_011e8cf4)[uVar3 * 2];
// ===== 008be6e0 FUN_008be6e0

/* AI guess (low): Mat_ComputeLargeTransform - large float and stack-array math, body cut */

void FUN_008be6e0(undefined4 param_1,int param_2,char param_3)

{
  uint *puVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int in_ECX;
  uint *puVar8;
  uint *puStack_1f0;
  uint *puStack_1ec;
  float *pfStack_1e8;
  int iStack_1e4;
  uint *puStack_1e0;
  undefined4 uStack_1dc;
  float *pfStack_1d8;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  uint uStack_1c8;
  int iStack_1c4;
  int iStack_1b4;
  int local_1b0;
  int local_1ac;
  undefined4 uStack_1a8;
  undefined4 local_1a4;
  float fStack_1a0;
  float fStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  float afStack_180 [5];
  float fStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
// ===== 008c0ad0 FUN_008c0ad0

/* AI guess (low): Unk_ProcessFour - Four helper calls, no clear purpose
   AI guess (low): Obj_ProcessStateTransition - four helper calls, purpose unclear */

void FUN_008c0ad0(void)

{
  char cVar1;
  int iVar2;
  int in_ECX;
  
  cVar1 = State_IsBusyOrPending();
  if (cVar1 == '\0') {
    if (*(char *)(in_ECX + 0x30) != '\0') {
      return;
    }
  }
  else if (*(char *)(in_ECX + 0x30) == '\0') {
    return;
  }
  iVar2 = Slots_GetCurrentPtr();
  if ((iVar2 == 0) || (iVar2 = HandleTable_Lookup(), iVar2 == 0)) {
    return;
  }
  Lookup_ApplyInstanceAction();
  return;
}



// ===== 008c0b20 FUN_008c0b20

/* AI guess (low): Wrap_Call_008c0ad0 - Thin wrapper around one helper
   AI guess (low): Class_UpdateFlagsOnThreshold - checks threshold then toggles flags, truncated */

void FUN_008c0b20(void)

{
  float fVar1;
  int iVar2;
  char cVar3;
  uint uVar4;
  int in_ECX;
  int iVar5;
  int *piVar6;
  int iVar7;
  float10 fVar8;
  float fVar9;
  
  iVar7 = *(int *)(in_ECX + 8 + *(int *)(in_ECX + 0x28) * 4);
  piVar6 = *(int **)(iVar7 + 0x14);
  uVar4 = *(uint *)(in_ECX + 0x34) & 0xffff;
  iVar5 = (&DAT_011e8cf0)[uVar4 * 2];
  if ((&DAT_011e8cf4)[uVar4 * 2] != *(int *)(in_ECX + 0x34)) {
    iVar5 = 0;
  }
  fVar8 = (float10)(**(code **)(*piVar6 + 0x38))();
  if ((float)fVar8 < *(float *)(iVar7 + 0x10)) goto LAB_008c0c57;
  iVar2 = *(int *)(in_ECX + 0x38);
  if (iVar2 == 1) {
LAB_008c0ba6:
    *(undefined1 *)(iVar5 + 0x617) = 0;
  }
  else if (iVar2 == 2) {
    *(undefined1 *)(iVar5 + 0x615) = 0;
  }
  else if (iVar2 == 3) goto LAB_008c0ba6;
  iVar2 = *(int *)(in_ECX + 0x38);
  if (iVar2 == 1) {
LAB_008c0bc6:
    cVar3 = *(char *)(iVar5 + 0x616);
  }
  else {
    if (iVar2 != 2) {
      if (iVar2 != 3) goto LAB_008c0c57;
      goto LAB_008c0bc6;
    }
    cVar3 = *(char *)(iVar5 + 0x614);
  }
  if (cVar3 == '\0') goto LAB_008c0c57;
  if (iVar2 == 1) {
LAB_008c0be6:
    *(undefined1 *)(iVar5 + 0x617) = 1;
  }
  else if (iVar2 == 2) {
    *(undefined1 *)(iVar5 + 0x615) = 1;
  }
  else if (iVar2 == 3) goto LAB_008c0be6;
  iVar7 = *(int *)(in_ECX + 0x38);
  if (iVar7 == 1) {
LAB_008c0bff:
    *(undefined1 *)(iVar5 + 0x616) = 0;
  }
  else if (iVar7 == 2) {
    *(undefined1 *)(iVar5 + 0x614) = 0;
  }
  else if (iVar7 == 3) goto LAB_008c0bff;
  iVar7 = *(int *)(in_ECX + 0x28);
  if ((iVar7 == *(int *)(in_ECX + 0x1c) + -1) && (*(char *)(in_ECX + 0x24) == '\0')) {
    return;
  }
  *(int *)(in_ECX + 0x2c) = iVar7;
  uVar4 = iVar7 + 1;
  if (*(int *)(in_ECX + 0x1c) <= (int)uVar4) {
    uVar4 = (uint)(*(char *)(in_ECX + 0x25) != '\0');
  }
  *(uint *)(in_ECX + 0x28) = uVar4;
  FUN_008c0ad0(iVar5);
  iVar7 = *(int *)(in_ECX + 8 + *(int *)(in_ECX + 0x28) * 4);
  piVar6 = *(int **)(iVar7 + 0x14);
  (**(code **)(*piVar6 + 0x3c))(*(undefined4 *)(iVar7 + 0xc),0);
// ===== 008c6ed0 FUN_008c6ed0

/* AI guess (low): Class_FreeAndClearC - frees first field and zeroes three fields
   AI guess (low): Class_FreeMemberIfSet7 - frees first field and zeroes three fields */

void FUN_008c6ed0(void)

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



// ===== 008cbd90 FUN_008cbd90

/* AI guess (low): Class_InitAlloc_008cbd90 - Allocation constructor, no other clues
   AI guess (low): Class_InitAllocMember - allocation constructor stores member, zeroes next */

void FUN_008cbd90(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// ===== 008ce330 FUN_008ce330

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Serial_WriteVectorBlock - calls vtable writes for params, body cut
   AI guess (low): Serial_WriteVectorBlock - calls vtable writes for parameters, body cut */

void FUN_008ce330(int *param_1,undefined4 param_2)

{
  undefined1 *puStack_98;
  undefined4 uStack_94;
  undefined1 *puStack_90;
  undefined4 uStack_8c;
  undefined1 *puStack_88;
  undefined4 uStack_84;
  int iStack_80;
  undefined4 uStack_7c;
  int *piStack_78;
  undefined4 uStack_74;
  undefined1 auStack_6c [2];
  undefined1 auStack_6a [6];
  undefined1 auStack_64 [7];
  undefined1 local_5d;
  undefined4 local_5c;
  undefined8 local_58;
  undefined8 local_4c;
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
  
  uStack_74 = param_2;
  piStack_78 = param_1;
  uStack_7c = 0x8ce347;
  Archive_WriteStateHeader();
  local_3c = 0;
  local_38 = 0;
  local_34 = 0;
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  local_1c = 0;
  local_18 = 0;
  local_14 = 0;
  local_40 = 0x3f800000;
  local_30 = 0x3f800000;
  local_20 = 0x3f800000;
  local_5d = 0;
  if ((_DAT_01279324 & 1) == 0) {
    _DAT_01279324 = _DAT_01279324 | 1;
    DAT_01279318 = 0;
    DAT_0127931c = 0;
    DAT_01279320 = 0;
  }
  local_4c = CONCAT44(DAT_0127931c,DAT_01279318);
  uStack_74 = 0x30;
  piStack_78 = &local_40;
  local_44 = DAT_01279320;
  local_5c = 0;
  local_58 = 0;
  uStack_7c = 0x8ce409;
  (**(code **)(*param_1 + 0x1c))();
  uStack_7c = 0x30;
  iStack_80 = (int)&local_4c + 4;
  uStack_84 = 0x8ce419;
  (**(code **)(*param_1 + 0x1c))();
  uStack_84 = 1;
  puStack_88 = auStack_6c + -1;
  uStack_8c = 0x8ce429;
  (**(code **)(*param_1 + 0x1c))();
  uStack_8c = 0xc;
  puStack_90 = auStack_64;
// ===== 008cf150 FUN_008cf150

/* AI guess (low): Wrap_WriteWithFlag20 - forwards to write helper with constant 0x20
   AI guess (low): Wrap_WriteBits32B - forwards to bitstream write of 32 bits */

void FUN_008cf150(undefined4 param_1,undefined4 param_2)

{
  Bitstream_WriteBits(&param_2,0x20);
  return;
}



// ===== 008cf170 FUN_008cf170

/* AI guess (low): Unk_AllocWithDefault0x20 - Calls helper with 0x20 and stores result
   AI guess (low): Bitstream_ReadU32CheckedB - reads 32 bits via checked helper, same as 00881570 */

void FUN_008cf170(undefined4 param_1,undefined4 *param_2)

{
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  BitStream_ReadBitsChecked(&local_4,0x20);
  *param_2 = local_4;
  return;
}



// ===== 008d1820 FUN_008d1820

/* AI guess (low): Unk_Math6Float_008d1820 - Six-float math routine
   AI guess (low): Calc_SixFloatPipeline - six-float math routine, body truncated */

undefined1
FUN_008d1820(float param_1,float param_2,float param_3,float param_4,float param_5,float param_6,
            float *param_7,undefined4 *param_8)

{
  undefined4 uVar1;
  code *pcVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  char *pcVar10;
  float *pfVar11;
  int iVar12;
  int *in_ECX;
  undefined *puVar13;
  bool bVar14;
  float10 fVar15;
  double dVar16;
  float fVar17;
  undefined1 auStack_492 [13];
  undefined1 local_485;
  float local_484;
  float local_480;
  float local_47c;
  float local_478;
  float local_474;
  float local_470;
  float local_46c;
  float local_468;
  float local_464;
  float local_460;
  float local_45c;
  float local_458;
  float local_454;
  int local_450;
  int *local_44c;
  int *local_448;
  int local_444;
  undefined1 auStack_440 [4];
  int *local_43c;
  int local_438;
  int local_434;
  int local_430 [2];
  float fStack_428;
  float fStack_424;
  undefined8 uStack_420;
  float fStack_418;
  float fStack_414;
  int local_410;
  int local_40c;
  float local_404;
  float local_400;
  float local_3fc;
  float fStack_3f8;
  undefined1 uStack_3ed;
  int iStack_3ec;
  undefined4 local_3e8;
  undefined4 local_3e4;
  undefined4 local_3e0;
  undefined4 uStack_3dc;
  undefined4 uStack_3d8;
  undefined4 uStack_3d4;
  float fStack_3d0;
  float fStack_3cc;
  float fStack_3c8;
  float fStack_3c4;
  float fStack_3c0;
  float fStack_3bc;
  float fStack_3b8;
  float fStack_3b4;
  float fStack_3b0;
  float fStack_3ac;
// ===== 008da1a0 FUN_008da1a0

/* AI guess (low): Unk_RecurseOffsets - Recursive call with offsets
   AI guess (low): Unk_SetFlag340AndField0xA8 - Sets byte at 0x340 and stores parameter at 0xA8 */

void FUN_008da1a0(undefined4 param_1)

{
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0x340) = 1;
  *(undefined4 *)(in_ECX + 0xa8) = param_1;
  return;
}



// ===== 008da1c0 FUN_008da1c0

/* AI guess (low): Class_SetPendingParam - sets flag 0x341 and stores parameter
   AI guess (low): Unk_SetFlag341AndField0xA8 - Sets byte at 0x341 and stores parameter at 0xA8 */

void FUN_008da1c0(undefined4 param_1)

{
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0x341) = 1;
  *(undefined4 *)(in_ECX + 0xa8) = param_1;
  return;
}



// ===== 008da1f0 FUN_008da1f0

/* AI guess (low): Obj_SetField0x324 - Stores value into field 0x324
   AI guess (low): Unk_SetField0x324 - Stores parameter into field 0x324 */

void FUN_008da1f0(undefined4 param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x324) = param_1;
  return;
}



// ===== 008daf00 FUN_008daf00

/* AI guess (low): Obj_ForwardCall - Forwards call to helper
   AI guess (low): Unk_InitRecordAndLink - Static init of record globals, stores pointer and links
    */

void FUN_008daf00(undefined4 param_1,int param_2,undefined4 param_3)

{
  undefined4 *in_ECX;
  
  Class_SetHandle(0xff);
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



// ===== 008dc580 FUN_008dc580

/* AI guess (low): Class_GetScaledFloatValue - returns float from bit values or ordinal call
   AI guess (low): Prop_ReadFloat0x284 - Returns float from bit masks or ordinal helper */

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

/* AI guess (low): Flags_ApplyMaskDiff - Updates bitmask or calls external setter
   AI guess (low): Prop_WriteFloat0x284 - Writes masked bits or calls ordinal setter */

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

/* AI guess (low): Field_ReadMaskedFloat - reads masked bits as float or converts
   AI guess (low): Prop_ReadFloat0x29c - Reads masked bits as float or ordinal helper */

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



// ===== 008e28a0 FUN_008e28a0

/* AI guess (low): Pair_CopyFromSelf - copies two fields from object
   AI guess (low): Obj_CopyHeaderFields - Copies three int fields from object */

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

/* AI guess (low): Init_AllocFieldAt4 - Allocates object and zeroes trailing field
   AI guess (low): Obj_AllocFieldAndZeroTail - Allocates object and zeroes trailing field */

void FUN_008e3900(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// ===== 008eba60 FUN_008eba60

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Ai_EvaluateCandidateCost - evaluates candidate with weights, purpose partly
   unclear
   AI guess (low): Ai_EvaluateCandidateCost - Evaluates candidate with weights, purpose partly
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
// ===== 008edaa0 FUN_008edaa0

/* AI guess (low): Unk_EvaluateStateTransition - evaluates transition with many parameters,
   structural only
   AI guess (low): Unk_EvaluateStateTransition - Evaluates transition with many parameters,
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
      cVar4 = Obj_IsTypeEligible();
      if (cVar4 == '\0') {
// ===== 008f04c0 FUN_008f04c0

/* AI guess (low): Vec_InsertWithGrow - Vector insert with length_error check
   AI guess (low): Obj_InsertNodeAndLinkFields - Inserts list node, sets fields, calls vtable
   helpers */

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
  RefTable_ReleaseThis();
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


// ===== 008f2ea0 FUN_008f2ea0

/* AI guess (low): Unk_Calls_4dbae0 - Calls two helpers, purpose unclear
   AI guess (low): Obj_ActivateAndNotify - Sets active flags, calls field setter on success */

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



// ===== 008f3340 FUN_008f3340

/* AI guess (low): Init_AllocFieldAt4B - Same shape as sibling allocation init
   AI guess (low): Obj_AllocFieldAndZeroTailB - Allocates object and zeroes trailing field, sibling
   shape */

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

/* AI guess (low): Render_ProcessMeshBatch - large float math with many locals, body cut
   AI guess (low): Render_ProcessMeshBatch - Large float math over mesh batch, body cut */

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
// ===== 008fe360 FUN_008fe360

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Physics_UpdateBodyState - large float math update on body state
   AI guess (low): Physics_UpdateBodyState - Large float math update on body state, body cut */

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
// ===== 0090c970 FUN_0090c970

/* AI guess (low): Unk_Leaf_0090c970 - Small leaf, no callees or strings
   AI guess (low): Prop_ReadFloat0x48C - Returns float from bit masks or ordinal helper */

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



// ===== 00924500 FUN_00924500

/* AI guess (low): Obj_CopyBasicFields - copies three fields from source
   AI guess (low): Obj_CopyBasicFieldsB - Copies two fields from source object, sibling shape */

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

/* AI guess (low): Struct_CopyRangeFields - Copies two fields from owner, sets first word
   AI guess (low): Obj_CopyRangeFieldsB - Copies two fields from owner, sets first word */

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



// ===== 0092cf20 FUN_0092cf20

/* AI guess (low): Geom_ProcessSegment - Large float geometry routine; body cut
   AI guess (low): Geom_ProcessSegment - Large float geometry routine, body cut */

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
// ===== 0092f040 FUN_0092f040

/* AI guess (low): Geom_ComputeLargeTransform - Large float transform, body cut at 80 lines
   AI guess (low): Geom_ComputeLargeTransform - Large float transform computation, body cut */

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
// ===== 009316c0 FUN_009316c0

/* WARNING: Removing unreachable block (ram,0x0093174e) */
/* WARNING: Removing unreachable block (ram,0x00931750) */
/* WARNING: Removing unreachable block (ram,0x0093175e) */
/* AI guess (low): Geom_ComputeFrameTransform - large float math on inputs with transform outputs
   AI guess (low): Geom_ComputeFrameTransform - Large float math on inputs with transform outputs */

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
// ===== 0093f770 FUN_0093f770

/* AI guess (low): Unk_SetDefaults_0093f770 - Sets default float and helper calls
   AI guess (low): Unk_SetDefaults_0093f770 - Sets default float and calls helpers, structural only
    */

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
    Obj_ClearFlag1ACAndReset();
    Array_SetAtIndex(0x3f800000,1);
  }
  return;
}



// ===== 00940230 FUN_00940230

/* AI guess (low): Unk_QueryStateCombo - Combines helper query results
   AI guess (low): Unk_QueryStateCombo - Combines helper query results, structural only */

uint FUN_00940230(void)

{
  uint in_EAX;
  int iVar1;
  uint uVar2;
  int in_ECX;
  
  if (*(byte *)(in_ECX + 0x833) < 4) {
    Calc_SelectBufferAddr();
    iVar1 = Handle_LookupEntry();
    in_EAX = HandleTable_Lookup();
    if ((iVar1 != 0) && (in_EAX != 0)) {
      uVar2 = Getter_HasValue94();
      return uVar2;
    }
  }
  return in_EAX & 0xffffff00;
}



// ===== 00940730 FUN_00940730

/* AI guess (low): Math_NanCheckPack - Packs values with NAN check
   AI guess (low): State_PackWithNanCheck - Packs state values with NaN check, structural guess */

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



// ===== 00943210 FUN_00943210

/* AI guess (low): Physics_ProbeBodyPairs - quaternion math then body pair collector query, partial
   AI guess (low): Physics_ProbeBodyPairs - Quaternion math then body pair collector query, partial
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
    cVar4 = State_IsBusyOrPending(DAT_01106d90 ^ (uint)(auStack_242 + -0xe));
    if (cVar4 == '\0') {
      HandleTable_ResolveE();
      uVar6 = Mat4_MultiplyByLookup(local_170);
      CopyStruct48_Assign(uVar6);
      Obj_CopyPositionAndUpdateRot(local_1e0);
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
      Obj_CopyPositionAndUpdateRot(&local_210);
    }
    Matrix_CopyTransform(local_1b0,&local_210);
    hkAllCdBodyPairCollector::ctor_dtor
              (0x17,*(undefined2 *)(iVar1 + 0x10),local_1b0,*(undefined4 *)(iVar1 + 0xe4));
    local_14 = 0;
    Sync_ResetEventAndEnter();
    local_14._0_1_ = 1;
    cVar4 = Obj_LockCallUnlock(local_140);
    local_14 = (uint)local_14._1_3_ << 8;
    CriticalSection_ReleaseSignal();
    if (cVar4 != '\0') {
// ===== 00952bb0 FUN_00952bb0

/* AI guess (low): Unk_SetFieldsB - Writes fields at offsets
   AI guess (low): Obj_SetValue0x344IfNotLocked - Sets pending flag and value when lock byte clear
    */

void FUN_00952bb0(undefined4 param_1)

{
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x1e4) == '\0') {
    *(undefined1 *)(in_ECX + 0x360) = 1;
    *(undefined4 *)(in_ECX + 0x344) = param_1;
  }
  return;
}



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
// ===== 009656a0 FUN_009656a0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Geom_ComputeDistanceAdjust - triangle distance and normal math, purpose partly
   unclear
   AI guess (low): Geom_ComputeDistanceAdjust - Triangle distance and normal math, purpose partly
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
// ===== 00968600 FUN_00968600

/* AI guess (low): Unk_UpdateRenderState - Updates state via helpers
   AI guess (low): Render_UpdateStateFromHelpers - Updates render state via helpers, large float
   body */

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
    cVar6 = Obj_IsValueBelowThreshold(param_1);
// ===== 00976670 FUN_00976670

/* AI guess (low): Unk_ClearFieldsE - Field clearing, no callees
   AI guess (low): Buf_CopyTailDwords32 - Copies 0x1f dwords plus word from offset 0x7e */

void FUN_00976670(void)

{
  undefined4 *in_ECX;
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)((int)in_ECX + 0x7e);
  for (iVar1 = 0x1f; iVar1 != 0; iVar1 = iVar1 + -1) {
    *in_ECX = *puVar2;
    puVar2 = puVar2 + 1;
    in_ECX = in_ECX + 1;
  }
  *(undefined2 *)in_ECX = *(undefined2 *)puVar2;
  return;
}



// ===== 00976690 FUN_00976690

/* AI guess (low): Buf_ShiftWordsBack - Copies word entries shifting by 0x7e offset
   AI guess (low): Buf_ShiftWordsBack - Shifts word entries back by 0x7e offset */

void FUN_00976690(char param_1)

{
  int iVar1;
  int in_ECX;
  
  if (param_1 == '\0') {
    iVar1 = 0;
    do {
      if (5 < iVar1) {
        *(undefined2 *)(in_ECX + iVar1 * 2) = *(undefined2 *)(in_ECX + 0x7e + iVar1 * 2);
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < 0x32);
  }
  return;
}



// ===== 00977fb0 FUN_00977fb0

/* AI guess (low): Unk_InitWithGlobals - Calls with globals DAT_01106ab8 and DAT_01959e8c
   AI guess (low): Unk_UpdateThresholdCounters - Threshold check, counter updates, pool release
   calls */

void FUN_00977fb0(void)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  char cVar4;
  ushort uVar5;
  int iVar6;
  int in_ECX;
  int iStack_4;
  
  if ((((DAT_01959e8c != 0) && (DAT_01106ab8 != 0)) &&
      (iStack_4 = in_ECX, cVar4 = (**(code **)(**(int **)(in_ECX + 0x120) + 0x4c))(), cVar4 != '\0')
      ) && ((Check_AllPlayersMeetThreshold(&iStack_4), piVar3 = DAT_0127905c,
            DAT_0127905c != (int *)0x0 && (iVar6 = (**(code **)(*DAT_0127905c + 0xd0))(), 1 < iVar6)
            ))) {
    if ((char)iStack_4 != '\0') {
      iVar1 = piVar3[0xb2];
      piVar2 = *(int **)(in_ECX + 0x120);
      iVar6 = piVar2[0x4a];
      if ((((int)(uint)*(ushort *)(DAT_01959e8c + 0x1e) <=
            (piVar2[0x14e] - *(int *)(in_ECX + 0x118)) / 10) && (DAT_01106ab8 != 0)) &&
         (cVar4 = (**(code **)(*piVar2 + 0x4c))(), cVar4 != '\0')) {
        *(undefined2 *)(in_ECX + 0x12) = *(undefined2 *)(DAT_01959e8c + 0x1e);
      }
      *(undefined4 *)(in_ECX + 0x118) = *(undefined4 *)(*(int *)(in_ECX + 0x120) + 0x538);
      if (iVar1 == iVar6) {
        if (*(ushort *)(in_ECX + 0x18) < 65000) {
          *(ushort *)(in_ECX + 0x18) = *(ushort *)(in_ECX + 0x18) + 1;
        }
        else {
          *(undefined2 *)(in_ECX + 0x18) = 65000;
        }
        if (*(char *)(in_ECX + 0xfc) != '\0') {
          if (*(ushort *)(in_ECX + 0x5c) < 65000) {
            *(ushort *)(in_ECX + 0x5c) = *(ushort *)(in_ECX + 0x5c) + 1;
          }
          else {
            *(undefined2 *)(in_ECX + 0x5c) = 65000;
          }
        }
        if ((*(ushort *)(in_ECX + 0x1c) == 0xffff) || (*(ushort *)(in_ECX + 0x1c) < 6)) {
          *(undefined2 *)(in_ECX + 0x1c) = 0;
        }
        else {
          iVar6 = HandleTable_ResolveIndexed(0);
          HandleTable_ResolveIndexed(*(int *)(iVar6 + 0x2c) == piVar3[0xb2]);
          uVar5 = Pool_ReleaseInactiveNodes();
          if (uVar5 <= *(ushort *)(in_ECX + 0x1c)) {
            *(undefined1 *)(in_ECX + 0x114) = 1;
          }
        }
        iVar6 = *(int *)(in_ECX + 0x120);
        if (*(char *)(iVar6 + 0x4fc) != '\0') {
          if (*(ushort *)(in_ECX + 0x16) < 65000) {
            *(ushort *)(in_ECX + 0x16) = *(ushort *)(in_ECX + 0x16) + 1;
          }
          else {
            *(undefined2 *)(in_ECX + 0x16) = 65000;
          }
        }
        if (*(char *)(iVar6 + 0x4fd) != '\0') {
          if (*(ushort *)(in_ECX + 0x60) < 65000) {
            *(ushort *)(in_ECX + 0x60) = *(ushort *)(in_ECX + 0x60) + 1;
          }
          else {
            *(undefined2 *)(in_ECX + 0x60) = 65000;
          }
        }
        if (*(char *)(iVar6 + 0x4fe) != '\0') {
          if (*(ushort *)(in_ECX + 0x58) < 65000) {
            *(ushort *)(in_ECX + 0x58) = *(ushort *)(in_ECX + 0x58) + 1;
          }
          else {
// ===== 00978690 FUN_00978690

/* AI guess (low): Init_ResetContainer - resets helper, zeroes two fields, sets one
   AI guess (low): Init_ResetBoundsAndFlag - Resets bounds, zeroes two fields, sets flag */

void FUN_00978690(void)

{
  undefined1 *in_ECX;
  
  Init_BoundsDefault();
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *in_ECX = 1;
  return;
}



// ===== 00978720 FUN_00978720

/* AI guess (low): Getter_GetStringAt0xC - Returns pointer to field at offset 0xC
   AI guess (low): Getter_StringAt0xC - Returns pointer to field at offset 0xC after optional lerp
    */

char * FUN_00978720(void)

{
  char *in_ECX;
  
  if (*in_ECX != '\0') {
    Lerp_ByRatioClamped();
  }
  return in_ECX + 0xc;
}



// ===== 00978820 FUN_00978820

/* AI guess (low): Obj_GetFloatValue2D0 - Returns float at 0x2d0, updates first if flagged
   AI guess (low): Getter_FloatAt2D0 - Returns float at 0x2d0 after optional lerp */

float10 FUN_00978820(void)

{
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x2c4) != '\0') {
    Lerp_ByRatioClamped();
  }
  return (float10)*(float *)(in_ECX + 0x2d0);
}



// ===== 00978850 FUN_00978850

/* AI guess (low): Obj_GetInlineString_Off0C - returns inline string at +0xC after optional call
   AI guess (low): Getter_InlineStringAt0xC - Returns inline string at +0xC after optional call */

char * FUN_00978850(void)

{
  char *in_ECX;
  
  if (*in_ECX != '\0') {
    Interp_LerpVec3ByRatio();
  }
  return in_ECX + 0xc;
}



// ===== 00978aa0 FUN_00978aa0

/* AI guess (low): Obj_ReleaseDetach - Releases and detaches object
   AI guess (low): Obj_SetDetachedRef - Sets flag and stores pointer field from argument */

void FUN_00978aa0(int param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 4) = 1;
  if (param_1 == 0) {
    *(undefined4 *)(in_ECX + 0xc) = 0;
    return;
  }
  *(undefined4 *)(in_ECX + 0xc) = *(undefined4 *)(param_1 + 4);
  return;
}



// ===== 00978f70 FUN_00978f70

/* AI guess (low): Obj_InitWithBounds - copies positions and bounds, calls FUN_004b4cc0
   AI guess (low): Obj_InitWithBounds - Copies position and bounds vectors, calls FUN_004b4cc0 */

void FUN_00978f70(undefined4 *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 *in_ECX;
  
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 0xc) = *param_1;
  *(undefined4 *)(in_ECX + 0x10) = param_1[1];
  *(undefined4 *)(in_ECX + 0x14) = param_1[2];
  *(undefined4 *)(in_ECX + 0x18) = *param_1;
  *(undefined4 *)(in_ECX + 0x1c) = param_1[1];
  *(undefined4 *)(in_ECX + 0x20) = param_1[2];
  *(undefined4 *)(in_ECX + 0x24) = *param_2;
  *(undefined4 *)(in_ECX + 0x28) = param_2[1];
  *(undefined4 *)(in_ECX + 0x2c) = param_2[2];
  *(undefined4 *)(in_ECX + 8) = param_3;
  Struct_Init7Fields(param_4,0,0x3f800000,0,0x3f800000,0,0);
  *in_ECX = 1;
  return;
}



// ===== 00979000 FUN_00979000

/* WARNING: Removing unreachable block (ram,0x00979461) */
/* WARNING: Removing unreachable block (ram,0x009791a5) */
/* WARNING: Removing unreachable block (ram,0x009790c7) */
/* WARNING: Removing unreachable block (ram,0x00979136) */
/* WARNING: Removing unreachable block (ram,0x00979211) */
/* WARNING: Removing unreachable block (ram,0x009794d0) */
/* AI guess (low): Unk_ProcessBlock - Block processing with FUN_00978f70 call
   AI guess (low): Unk_ResetBlockDefaults - Resets block fields, default bounds and flags */

void FUN_00979000(void)

{
  undefined4 *in_ECX;
  
  in_ECX[0x5c] = 0x3f800000;
  in_ECX[0x5d] = 0;
  in_ECX[0x5e] = 0;
  in_ECX[0x5f] = 0;
  in_ECX[0x60] = 0x3f800000;
  in_ECX[0x61] = 0;
  in_ECX[0x62] = 0;
  in_ECX[99] = 0;
  in_ECX[100] = 0x3f800000;
  in_ECX[0x65] = 0;
  in_ECX[0x66] = 0;
  in_ECX[0x67] = 0;
  *in_ECX = 0;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  *(undefined1 *)((int)in_ECX + 0x32a) = 1;
  *(undefined1 *)((int)in_ECX + 0x32b) = 1;
  if ((DAT_012779b4 & 1) == 0) {
    DAT_012779b4 = DAT_012779b4 | 1;
    DAT_012779a8 = 0;
    DAT_012779ac = 0;
    DAT_012779b0 = 0;
  }
  FUN_00978f70(&DAT_012779a8,&DAT_012779a8,0,0);
  if ((DAT_012779b4 & 1) == 0) {
    DAT_012779b4 = DAT_012779b4 | 1;
    DAT_012779a8 = 0;
    DAT_012779ac = 0;
    DAT_012779b0 = 0;
  }
  FUN_00978f70(&DAT_012779a8,&DAT_012779a8,0,0);
  if ((DAT_012779b4 & 1) == 0) {
    DAT_012779b4 = DAT_012779b4 | 1;
    DAT_012779a8 = 0;
    DAT_012779ac = 0;
    DAT_012779b0 = 0;
  }
  FUN_00978f70(&DAT_012779a8,&DAT_012779a8,0,0);
  if ((DAT_012779b4 & 1) == 0) {
    DAT_012779b4 = DAT_012779b4 | 1;
    DAT_012779a8 = 0;
    DAT_012779ac = 0;
    DAT_012779b0 = 0;
  }
  FUN_00978f70(&DAT_012779a8,&DAT_012779a8,0,0);
  *(undefined1 *)(in_ECX + 0x8c) = 0;
  *(undefined1 *)((int)in_ECX + 0x231) = 0;
  *(undefined1 *)((int)in_ECX + 0x232) = 0;
  in_ECX[0x8e] = 0;
  in_ECX[0x90] = 0;
  in_ECX[0x91] = 0;
  in_ECX[0x92] = 0;
  in_ECX[0x8f] = 0;
  Struct_Init7Fields(0,0,0x3f800000,0,0x3f800000,0,0);
  *(undefined1 *)(in_ECX + 0x8d) = 1;
  in_ECX[0x9a] = 0;
  in_ECX[0x9c] = 0;
  in_ECX[0x9d] = 0;
  in_ECX[0x9e] = 0;
  in_ECX[0x9b] = 0;
  Struct_Init7Fields(0,0,0x3f800000,0,0x3f800000,0,0);
  *(undefined1 *)(in_ECX + 0x99) = 1;
  in_ECX[0xa6] = 0;
  in_ECX[0xa8] = 0;
// ===== 00979770 FUN_00979770

/* AI guess (low): Obj_InitFromRefAndFlags - sets defaults from reference and flag bytes
   AI guess (low): Obj_InitFromRefAndFlags - Sets defaults from reference, stores flag bytes */

void FUN_00979770(int param_1,undefined1 param_2,undefined1 param_3)

{
  undefined4 *in_ECX;
  undefined4 uVar1;
  
  uVar1 = 0;
  in_ECX[1] = 0;
  *in_ECX = 3;
  if (param_1 != 0) {
    uVar1 = *(undefined4 *)(param_1 + 4);
  }
  in_ECX[4] = uVar1;
  *(undefined1 *)(in_ECX + 0xca) = param_2;
  *(undefined1 *)((int)in_ECX + 0x329) = param_3;
  Class_SetScaledField(0);
  return;
}



// ===== 00979ac0 FUN_00979ac0

/* AI guess (low): Wrap_00978f70 - Calls helpers 009788d0 and 00978f70
   AI guess (low): Wrap_CopyBoundsAndInit - Copies 12 dwords, stores bounds, calls init helper */

void FUN_00979ac0(int param_1)

{
  int in_ECX;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_c = *(undefined4 *)(param_1 + 0x24);
  local_8 = *(undefined4 *)(param_1 + 0x28);
  local_4 = *(undefined4 *)(param_1 + 0x2c);
  Struct_Copy12Dwords(param_1);
  *(undefined4 *)(in_ECX + 0x40) = local_c;
  *(undefined4 *)(in_ECX + 0x44) = local_8;
  *(undefined4 *)(in_ECX + 0x48) = local_4;
  FUN_00978f70(&local_c,&local_c,0,0);
  return;
}



// ===== 0097aee0 FUN_0097aee0

/* AI guess (low): Anim_UpdateState - state 1/2 timer check to state 0/3
   AI guess (low): Anim_UpdateStateTimer - Timer state check transitions to idle state */

void FUN_0097aee0(void)

{
  undefined4 *in_ECX;
  
  if ((in_ECX[0x28] == 2) || (in_ECX[0x28] == 1)) {
    if (ABS((float)in_ECX[0xc]) <= 0.0001) {
      *in_ECX = 0;
      in_ECX[0x28] = 0;
      return;
    }
    in_ECX[0x28] = 3;
  }
  return;
}



// ===== 0097b520 FUN_0097b520

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Anim_AdvanceFadeState - float progress update by state value, clamps at 1.0
   AI guess (low): Anim_AdvanceFadeProgress - Advances float progress by state value, clamps at 1 */

undefined4 FUN_0097b520(float param_1)

{
  float fVar1;
  char cVar2;
  int iVar3;
  float *pfVar4;
  float *in_ECX;
  float10 fVar5;
  float fVar6;
  float fVar7;
  float local_c4;
  float local_c0;
  float local_bc;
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
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  undefined1 local_20 [28];
  
  fVar6 = in_ECX[0x28];
  if (fVar6 == 0.0) {
    return 0;
  }
  if (fVar6 == 1.4013e-45) {
    fVar6 = in_ECX[0xb] * param_1 + *in_ECX;
    *in_ECX = fVar6;
    if (1.0 <= fVar6) {
      in_ECX[0x28] = 2.8026e-45;
      *in_ECX = 1.0;
    }
  }
  else if ((fVar6 == 4.2039e-45) &&
          (fVar6 = *in_ECX - in_ECX[0xc] * param_1, *in_ECX = fVar6, fVar6 <= 0.0)) {
    *in_ECX = 0.0;
    return 0;
  }
  if ((DAT_012779b4 & 1) == 0) {
    DAT_012779b4 = DAT_012779b4 | 1;
    DAT_012779a8 = 0.0;
    DAT_012779ac = 0.0;
    DAT_012779b0 = 0.0;
  }
  local_bc = DAT_012779b0;
  local_c0 = DAT_012779ac;
  local_c4 = DAT_012779a8;
// ===== 0097c5c0 FUN_0097c5c0

/* AI guess (low): Obj_InitWithPairRefs - Zeroes fields, stores refs from two params, calls init
   helper
   AI guess (low): Obj_InitWithPairRefsKind1 - Zeroes fields, stores two refs, calls transform init
    */

void FUN_0097c5c0(undefined4 param_1,int param_2,int param_3,undefined4 *param_4,undefined4 param_5,
                 undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9)

{
  int in_ECX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e6bb7b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  *(undefined4 *)(in_ECX + 0x10) = 0;
  *(undefined4 *)(in_ECX + 0x18) = 0;
  *(undefined4 *)(in_ECX + 0x1c) = 0;
  *(undefined4 *)(in_ECX + 0x2c) = 0;
  *(undefined4 *)(in_ECX + 0x30) = 0;
  local_4 = 0;
  *(undefined4 *)(in_ECX + 8) = 1;
  if (param_2 == 0) {
    *(undefined4 *)(in_ECX + 0xc) = 0;
  }
  else {
    *(undefined4 *)(in_ECX + 0xc) = *(undefined4 *)(param_2 + 4);
  }
  *(undefined4 *)(in_ECX + 0x14) = 1;
  if (param_3 == 0) {
    *(undefined4 *)(in_ECX + 0x18) = 0;
  }
  else {
    *(undefined4 *)(in_ECX + 0x18) = *(undefined4 *)(param_3 + 4);
  }
  *(undefined4 *)(in_ECX + 0x20) = *param_4;
  *(undefined4 *)(in_ECX + 0x24) = param_4[1];
  *(undefined4 *)(in_ECX + 0x28) = param_4[2];
  Transform_SetFromAxes(param_1,param_5,param_6,param_7,param_8,param_9);
  ExceptionList = local_c;
  return;
}



// ===== 0097c760 FUN_0097c760

/* AI guess (low): Wrap_0097c4a0 - Calls FUN_0097c4a0 only
   AI guess (low): Obj_InitWithPairRefsKind2 - Zeroes fields, stores refs with kind 2, transform
   init */

void FUN_0097c760(undefined4 param_1,int param_2,int param_3,undefined4 *param_4,undefined4 param_5,
                 undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9)

{
  int in_ECX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e6bbdb;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  *(undefined4 *)(in_ECX + 0x10) = 0;
  *(undefined4 *)(in_ECX + 0x18) = 0;
  *(undefined4 *)(in_ECX + 0x1c) = 0;
  *(undefined4 *)(in_ECX + 0x2c) = 0;
  *(undefined4 *)(in_ECX + 0x30) = 0;
  local_4 = 0;
  *(undefined4 *)(in_ECX + 8) = 2;
  if (param_2 == 0) {
    *(undefined4 *)(in_ECX + 0x10) = 0;
  }
  else {
    *(undefined4 *)(in_ECX + 0x10) = *(undefined4 *)(param_2 + 4);
  }
  *(undefined4 *)(in_ECX + 0x14) = 1;
  if (param_3 == 0) {
    *(undefined4 *)(in_ECX + 0x18) = 0;
  }
  else {
    *(undefined4 *)(in_ECX + 0x18) = *(undefined4 *)(param_3 + 4);
  }
  *(undefined4 *)(in_ECX + 0x20) = *param_4;
  *(undefined4 *)(in_ECX + 0x24) = param_4[1];
  *(undefined4 *)(in_ECX + 0x28) = param_4[2];
  Transform_SetFromAxes(param_1,param_5,param_6,param_7,param_8,param_9);
  ExceptionList = local_c;
  return;
}



// ===== 0097c830 FUN_0097c830

/* AI guess (low): Init_ObjectFromParams - zeroes fields, copies params, calls init helper
   AI guess (low): Obj_InitWithPairRefsKind3 - Zeroes fields, stores refs with kind 2, transform
   init */

void FUN_0097c830(undefined4 param_1,int param_2,int param_3,undefined4 *param_4,undefined4 param_5,
                 undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9)

{
  int in_ECX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e6bc0b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  *(undefined4 *)(in_ECX + 0x10) = 0;
  *(undefined4 *)(in_ECX + 0x18) = 0;
  *(undefined4 *)(in_ECX + 0x1c) = 0;
  *(undefined4 *)(in_ECX + 0x2c) = 0;
  *(undefined4 *)(in_ECX + 0x30) = 0;
  local_4 = 0;
  *(undefined4 *)(in_ECX + 8) = 2;
  if (param_2 == 0) {
    *(undefined4 *)(in_ECX + 0x10) = 0;
  }
  else {
    *(undefined4 *)(in_ECX + 0x10) = *(undefined4 *)(param_2 + 4);
  }
  *(undefined4 *)(in_ECX + 0x14) = 2;
  if (param_3 == 0) {
    *(undefined4 *)(in_ECX + 0x1c) = 0;
  }
  else {
    *(undefined4 *)(in_ECX + 0x1c) = *(undefined4 *)(param_3 + 4);
  }
  *(undefined4 *)(in_ECX + 0x20) = *param_4;
  *(undefined4 *)(in_ECX + 0x24) = param_4[1];
  *(undefined4 *)(in_ECX + 0x28) = param_4[2];
  Transform_SetFromAxes(param_1,param_5,param_6,param_7,param_8,param_9);
  ExceptionList = local_c;
  return;
}



// ===== 0097cb00 FUN_0097cb00

/* AI guess (low): Struct_CopyByteFields - Copies struct fields including single byte fields */

void FUN_0097cb00(undefined4 *param_1)

{
  undefined4 *in_ECX;
  
  *(undefined1 *)((int)in_ECX + 0x13) = *(undefined1 *)((int)param_1 + 0x13);
  *in_ECX = *param_1;
  in_ECX[1] = param_1[1];
  *(undefined1 *)(in_ECX + 5) = *(undefined1 *)(param_1 + 5);
  *(undefined1 *)((int)in_ECX + 0x15) = *(undefined1 *)((int)param_1 + 0x15);
  *(undefined1 *)((int)in_ECX + 0x16) = *(undefined1 *)((int)param_1 + 0x16);
  in_ECX[2] = param_1[2];
  *(undefined1 *)((int)in_ECX + 0x17) = *(undefined1 *)((int)param_1 + 0x17);
  *(undefined1 *)(in_ECX + 6) = *(undefined1 *)(param_1 + 6);
  *(undefined1 *)((int)in_ECX + 0x19) = *(undefined1 *)((int)param_1 + 0x19);
  *(undefined1 *)((int)in_ECX + 0x1a) = *(undefined1 *)((int)param_1 + 0x1a);
  in_ECX[3] = param_1[3];
  *(undefined1 *)((int)in_ECX + 0x1b) = *(undefined1 *)((int)param_1 + 0x1b);
  *(undefined1 *)(in_ECX + 4) = *(undefined1 *)(param_1 + 4);
  *(undefined1 *)((int)in_ECX + 0x11) = *(undefined1 *)((int)param_1 + 0x11);
  *(undefined1 *)((int)in_ECX + 0x12) = *(undefined1 *)((int)param_1 + 0x12);
  return;
}



// ===== 0097de10 FUN_0097de10

/* AI guess (low): Math_RoundPairToInt - Rounds float pairs to integers with half-offset
   AI guess (low): Math_RoundPairToInt - Rounds float pairs to integers with half offset */

void FUN_0097de10(undefined8 *param_1,float param_2,float param_3,float param_4,float param_5)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  if (0.0 <= param_2) {
    uVar4 = 0;
  }
  else {
    uVar4 = 0xffffffff;
  }
  if (0.0 <= param_3) {
    uVar3 = 0;
  }
  else {
    uVar3 = 0xffffffff;
  }
  if (0.0 <= param_4) {
    uVar2 = 0;
  }
  else {
    uVar2 = 0xffffffff;
  }
  if (0.0 <= param_5) {
    uVar1 = 0;
  }
  else {
    uVar1 = 0xffffffff;
  }
  *param_1 = CONCAT44((float)(int)((float)(~uVar3 & 0x3f000000 | uVar3 & 0xbf000000) + param_3),
                      (float)(int)((float)(~uVar4 & 0x3f000000 | uVar4 & 0xbf000000) + param_2));
  param_1[1] = CONCAT44((float)(int)((float)(~uVar1 & 0x3f000000 | uVar1 & 0xbf000000) + param_5),
                        (float)(int)((float)(~uVar2 & 0x3f000000 | uVar2 & 0xbf000000) + param_4));
  return;
}



// ===== 00980be0 FUN_00980be0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Obj_FlushState - Flushes state via helper
   AI guess (low): Obj_FlushStateDefaults - Zeroes state, copies defaults, calls copy helper */

void FUN_00980be0(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = 0;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  if ((_DAT_01268d20 & 1) == 0) {
    _DAT_01268d20 = _DAT_01268d20 | 1;
    DAT_01268d10 = 0;
    DAT_01268d14 = 0;
    DAT_01268d18 = 0;
    DAT_01268d1c = 0x3f800000;
  }
  in_ECX[8] = DAT_01268d10;
  in_ECX[9] = DAT_01268d14;
  in_ECX[10] = DAT_01268d18;
  in_ECX[0xb] = DAT_01268d1c;
  Quant_PackNormalizedShorts(in_ECX + 6,in_ECX + 8);
  in_ECX[0xc] = 0;
  *(undefined1 *)(in_ECX + 0xd) = 0;
  in_ECX[0xe] = 0;
  return;
}



// ===== 00982500 FUN_00982500

/* AI guess (low): Wrap_Forward_00982500 - single forwarding call to helper with fixed args
   AI guess (low): Wrap_SetBitForObject - Forwards to flag-set helper with fixed args */

void FUN_00982500(undefined4 param_1)

{
  Flags_SetBitForObject(param_1,1,0,0);
  return;
}



// ===== 00982540 FUN_00982540

/* AI guess (low): Obj_InitAndSetup - calls 009822a0 then 00982450
   AI guess (low): Obj_InitAndSetupSlots - Calls setup, then sets dirty flags for slots */

void FUN_00982540(undefined4 param_1,undefined4 param_2)

{
  Flags_SetBitForObject(param_1,4,1,param_2);
  Obj_SetDirtyFlagsForSlots(param_1,0);
  return;
}



// ===== 00982c30 FUN_00982c30

/* AI guess (low): Obj_ComputeRange - Computes range from field values */

void FUN_00982c30(int *param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int in_ECX;
  
  iVar2 = (**(code **)(*param_1 + 0x50))();
  if (*(char *)(DAT_01279074 + 0x10d) == '\0') {
    iVar1 = in_ECX + iVar2 * 0x24;
    if (*(char *)(in_ECX + 0x27f + iVar2 * 0x24) == '\0') {
      *(undefined4 *)(iVar1 + 0x29c) = 1;
      *(undefined1 *)(iVar1 + 0x27f) = 1;
      *(undefined4 *)(iVar1 + 0x290) = *param_2;
      *(undefined4 *)(iVar1 + 0x294) = param_2[1];
      *(undefined4 *)(iVar1 + 0x298) = param_2[2];
      *(undefined4 *)(iVar1 + 0x284) = *param_3;
      *(undefined4 *)(iVar1 + 0x288) = param_3[1];
      *(undefined4 *)(iVar1 + 0x28c) = param_3[2];
    }
    return;
  }
  puVar3 = (undefined4 *)(in_ECX + 0x3dc + iVar2 * 0x24);
  iVar2 = 4;
  do {
    if (*(char *)((int)puVar3 + -0x19) == '\0') {
      puVar3[1] = 1;
      *(undefined1 *)((int)puVar3 + -0x19) = 1;
      puVar3[-2] = *param_2;
      puVar3[-1] = param_2[1];
      *puVar3 = param_2[2];
      puVar3[-5] = *param_3;
      puVar3[-4] = param_3[1];
      puVar3[-3] = param_3[2];
    }
    if (*(char *)((int)puVar3 + 299) == '\0') {
      puVar3[0x52] = 1;
      *(undefined1 *)((int)puVar3 + 299) = 1;
      puVar3[0x4f] = *param_2;
      puVar3[0x50] = param_2[1];
      puVar3[0x51] = param_2[2];
      puVar3[0x4c] = *param_3;
      puVar3[0x4d] = param_3[1];
      puVar3[0x4e] = param_3[2];
    }
    if (*(char *)((int)puVar3 + 0x26f) == '\0') {
      puVar3[0xa3] = 1;
      *(undefined1 *)((int)puVar3 + 0x26f) = 1;
      puVar3[0xa0] = *param_2;
      puVar3[0xa1] = param_2[1];
      puVar3[0xa2] = param_2[2];
      puVar3[0x9d] = *param_3;
      puVar3[0x9e] = param_3[1];
      puVar3[0x9f] = param_3[2];
    }
    if (*(char *)((int)puVar3 + 0x3b3) == '\0') {
      puVar3[0xf4] = 1;
      *(undefined1 *)((int)puVar3 + 0x3b3) = 1;
      puVar3[0xf1] = *param_2;
      puVar3[0xf2] = param_2[1];
      puVar3[0xf3] = param_2[2];
      puVar3[0xee] = *param_3;
      puVar3[0xef] = param_3[1];
      puVar3[0xf0] = param_3[2];
    }
    if (*(char *)((int)puVar3 + 0x4f7) == '\0') {
      puVar3[0x145] = 1;
      *(undefined1 *)((int)puVar3 + 0x4f7) = 1;
      puVar3[0x142] = *param_2;
      puVar3[0x143] = param_2[1];
      puVar3[0x144] = param_2[2];
      puVar3[0x13f] = *param_3;
      puVar3[0x140] = param_3[1];
      puVar3[0x141] = param_3[2];
    }
    if (*(char *)((int)puVar3 + 0x63b) == '\0') {
// ===== 00986000 FUN_00986000

/* AI guess (low): Wrap_ReleaseSmallOrLarge - Conditional forward to release helper by size
   AI guess (low): Wrap_ReleaseBySize - Forwards to release helper conditionally by size */

void FUN_00986000(int param_1)

{
  if (*(uint *)(param_1 + 0x18) < 0x10) {
    Ordinal_CallExports9_24_111(param_1 + 4,*(undefined4 *)(param_1 + 0x14));
    return;
  }
  Ordinal_CallExports9_24_111(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 0x14));
  return;
}



// ===== 00988450 FUN_00988450

/* AI guess (low): Obj_GetFlag7D - Returns byte flag at offset 0x7D
   AI guess (low): Getter_FlagByte7D - Returns byte flag at offset 0x7D */

undefined1 FUN_00988450(void)

{
  int in_ECX;
  
  return *(undefined1 *)(in_ECX + 0x7d);
}



// ===== 00988460 FUN_00988460

/* AI guess (low): Getter_ByteFlag7e - returns byte flag at offset 0x7e
   AI guess (low): Getter_FlagByte7E - Returns byte flag at offset 0x7E */

undefined1 FUN_00988460(void)

{
  int in_ECX;
  
  return *(undefined1 *)(in_ECX + 0x7e);
}



// ===== 0098b4b0 FUN_0098b4b0

/* AI guess (low): Msg_BuildTagAndSend - Builds three-value message, sends via helper */

void FUN_0098b4b0(undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  undefined1 local_3c [2];
  undefined2 local_3a;
  undefined4 local_38;
  undefined4 local_34;
  undefined1 local_30;
  
  local_38 = param_1;
  local_34 = param_2;
  local_3a = 3;
  local_30 = param_3;
  Lock_WriteWordAndCall(local_3c,0x10);
  return;
}



// ===== 0098b5d0 FUN_0098b5d0

/* AI guess (low): Msg_SendTaggedValue - builds tagged 0x10 record and sends it
   AI guess (low): Msg_SendTaggedValue - Builds tagged 0x10 record and sends it */

void FUN_0098b5d0(undefined4 param_1)

{
  undefined1 local_3c [2];
  undefined2 local_3a;
  undefined4 local_38;
  
  local_3a = 0x10;
  local_38 = param_1;
  Lock_WriteWordAndCall(local_3c,8);
  return;
}



// ===== 0098c740 FUN_0098c740

/* AI guess (low): Obj_InitDefaults0x4C - Sets vtable and zeroes fields
   AI guess (low): Obj_InitDefaults0x4C - Sets vtable, zeroes fields */

void FUN_0098c740(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00f62f14;
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  in_ECX[6] = 0;
  in_ECX[8] = 0xffffffff;
  in_ECX[9] = 0;
  in_ECX[10] = 0;
  in_ECX[0xb] = 0;
  in_ECX[0xe] = 0;
  in_ECX[0xf] = 0;
  in_ECX[0x10] = 0;
  in_ECX[0x11] = 0;
  in_ECX[0x12] = 0;
  in_ECX[0x13] = 0;
  in_ECX[0x14] = 0;
  in_ECX[0x15] = 0;
  in_ECX[0x16] = 0;
  in_ECX[0x17] = 0;
  in_ECX[0x18] = 0;
  in_ECX[0x19] = 0;
  return;
}



// ===== 0098fcc0 FUN_0098fcc0

/* AI guess (low): Query_GetSubobjectId - returns id from subobject or -1
   AI guess (low): Query_GetSubobjectIdOrNeg1 - Returns id from subobject or -1 */

undefined4 FUN_0098fcc0(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x34) == 0) {
    return 0xffffffff;
  }
  return *(undefined4 *)(*(int *)(in_ECX + 0x34) + 0xd0);
}



// ===== 0098ffe0 FUN_0098ffe0

/* AI guess (low): Obj_ResetCountersAndRetry - Zeroes counters, calls helper, retries once */

void FUN_0098ffe0(void)

{
  int iVar1;
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x7c) = 0;
  *(undefined4 *)(in_ECX + 0x80) = 0;
  iVar1 = Mem_PreallocPool();
  if (iVar1 == 1) {
    iVar1 = Pool_InitFixedNodes(0x20,0xffffffff,DAT_01106dd4);
    if (iVar1 == 1) {
      Pool_InitFixedNodes(0x20,0xffffffff,DAT_01106dd4);
    }
  }
  return;
}



// ===== 00990310 FUN_00990310

/* AI guess (low): Obj_InitWithRefParam - Sets vtables, stores parameter and bumps refcount
   AI guess (low): Obj_InitWithRefParam - Sets vtables, stores parameter, bumps refcount */

void FUN_00990310(int param_1)

{
  undefined4 *in_ECX;
  
  in_ECX[1] = &PTR_LAB_00f62e0c;
  *in_ECX = &PTR_LAB_00f63098;
  in_ECX[1] = &PTR_LAB_00f63094;
  in_ECX[0xd] = param_1;
  if (param_1 != 0) {
    *(int *)(param_1 + 0xd4) = *(int *)(param_1 + 0xd4) + 1;
  }
  return;
}



// ===== 00990340 FUN_00990340

/* AI guess (low): Wrap_98fc70 - Forwards to FUN_0098fc70
   AI guess (low): Wrap_ReleaseVtableAndFree - Forwards to 0098fc70 release */

void FUN_00990340(byte param_1)

{
  Obj_ReleaseVtableAndFree();
  if ((param_1 & 1) != 0) {
    Stub_NoOp();
  }
  return;
}



// ===== 00990d00 FUN_00990d00

/* AI guess (low): Queue_RemoveMatchingNodes - Walks list removing nodes matching owner, returns to
   pool */

undefined4 FUN_00990d00(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int in_ECX;
  
  puVar2 = *(undefined4 **)(in_ECX + 0x58);
  puVar4 = (undefined4 *)0x0;
joined_r0x00990d0c:
  do {
    puVar3 = puVar2;
    if (puVar3 == (undefined4 *)0x0) {
      return 1;
    }
    iVar1 = puVar3[2];
    if (*(int *)(*(int *)(iVar1 + 8) + 0xc) == param_1) {
      if (*(int *)(iVar1 + 0x30) == 0) {
        Audio_UpdateAndPostEvent(iVar1);
        puVar2 = (undefined4 *)*puVar3;
        if (puVar3 == *(undefined4 **)(in_ECX + 0x58)) {
          *(undefined4 **)(in_ECX + 0x58) = puVar2;
        }
        else {
          *puVar4 = *puVar3;
        }
        if (puVar3 == *(undefined4 **)(in_ECX + 0x5c)) {
          *(undefined4 **)(in_ECX + 0x5c) = puVar4;
        }
        *puVar3 = *(undefined4 *)(in_ECX + 0x60);
        *(undefined4 **)(in_ECX + 0x60) = puVar3;
        *(int *)(in_ECX + 100) = *(int *)(in_ECX + 100) + -1;
        goto joined_r0x00990d0c;
      }
      *(int *)(iVar1 + 0x30) = *(int *)(iVar1 + 0x30) + -1;
    }
    puVar2 = (undefined4 *)*puVar3;
    puVar4 = puVar3;
  } while( true );
}



// ===== 00991970 FUN_00991970

/* AI guess (low): Lists_FilterMoveNodes - Walks two lists, flags or moves nodes matching filter
   AI guess (low): Lists_FilterMoveNodes - Walks two lists, flags or moves filtered nodes */

undefined4 FUN_00991970(int param_1,int param_2,char param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  char cVar6;
  int in_ECX;
  undefined4 *local_4;
  
  for (puVar1 = *(undefined4 **)(in_ECX + 0x58); puVar1 != (undefined4 *)0x0;
      puVar1 = (undefined4 *)*puVar1) {
    iVar2 = puVar1[2];
    iVar3 = *(int *)(iVar2 + 8);
    if ((((param_1 == 0) ||
         (cVar6 = Set_ContainsEntry(param_1,*(undefined4 *)(iVar3 + 0x10)), cVar6 != '\0')) &&
        ((uVar4 = *(uint *)(iVar3 + 0x14), (uVar4 & 0xff000) != 0x3000 || (param_3 != '\0')))) &&
       (((param_2 == 0 || (param_2 == *(int *)(iVar2 + 0x34))) && (uVar4 != 0x50100)))) {
      *(int *)(iVar2 + 0x30) = *(int *)(iVar2 + 0x30) + 1;
    }
  }
  local_4 = (undefined4 *)0x0;
  puVar1 = *(undefined4 **)(in_ECX + 0x38);
  while (puVar5 = puVar1, puVar5 != (undefined4 *)0x0) {
    iVar2 = puVar5[2];
    iVar3 = *(int *)(iVar2 + 8);
    if ((((param_1 == 0) ||
         (cVar6 = Set_ContainsEntry(param_1,*(undefined4 *)(iVar3 + 0x10)), cVar6 != '\0')) &&
        (((*(uint *)(iVar3 + 0x14) & 0xff000) != 0x3000 || (param_3 != '\0')))) &&
       (((param_2 == 0 || (param_2 == *(int *)(iVar2 + 0x34))) &&
        (*(uint *)(iVar3 + 0x14) != 0x50100)))) {
      Thread_SubmitRequest(*(undefined4 *)(iVar3 + 0x10),iVar2,0);
      puVar1 = (undefined4 *)*puVar5;
      if (puVar5 == *(undefined4 **)(in_ECX + 0x38)) {
        *(undefined4 **)(in_ECX + 0x38) = puVar1;
      }
      else {
        *local_4 = *puVar5;
      }
      if (puVar5 == *(undefined4 **)(in_ECX + 0x3c)) {
        *(undefined4 **)(in_ECX + 0x3c) = local_4;
      }
      *puVar5 = *(undefined4 *)(in_ECX + 0x40);
      *(undefined4 **)(in_ECX + 0x40) = puVar5;
      *(int *)(in_ECX + 0x44) = *(int *)(in_ECX + 0x44) + -1;
    }
    else {
      puVar1 = (undefined4 *)*puVar5;
      local_4 = puVar5;
    }
  }
  return 1;
}



// ===== 00991db0 FUN_00991db0

/* AI guess (low): Obj_FilterAndMoveListEntries - walks two lists, filters and moves matching
   entries
   AI guess (low): Obj_FilterAndMoveListEntries - Walks two lists, filters and moves entries */

undefined4 FUN_00991db0(int param_1,undefined4 param_2,char param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  char cVar5;
  int in_ECX;
  undefined4 *local_4;
  
  for (puVar1 = *(undefined4 **)(in_ECX + 0x58); puVar1 != (undefined4 *)0x0;
      puVar1 = (undefined4 *)*puVar1) {
    iVar2 = puVar1[2];
    iVar3 = *(int *)(iVar2 + 8);
    if (((((*(uint *)(iVar3 + 0x14) & 0xff000) != 0x3000) || (param_3 != '\0')) &&
        ((param_1 == 0 || (param_1 == *(int *)(iVar2 + 0x34))))) &&
       ((cVar5 = Set_ContainsAndNotify(iVar3,param_2), cVar5 == '\0' &&
        (*(int *)(iVar3 + 0x14) != 0x50100)))) {
      *(int *)(iVar2 + 0x30) = *(int *)(iVar2 + 0x30) + 1;
    }
  }
  local_4 = (undefined4 *)0x0;
  puVar1 = *(undefined4 **)(in_ECX + 0x38);
  while (puVar4 = puVar1, puVar4 != (undefined4 *)0x0) {
    iVar2 = puVar4[2];
    iVar3 = *(int *)(iVar2 + 8);
    if (((((*(uint *)(iVar3 + 0x14) & 0xff000) == 0x3000) && (param_3 == '\0')) ||
        ((param_1 != 0 && (param_1 != *(int *)(iVar2 + 0x34))))) ||
       ((cVar5 = Set_ContainsAndNotify(iVar3,param_2), cVar5 != '\0' ||
        (*(int *)(iVar3 + 0x14) == 0x50100)))) {
      puVar1 = (undefined4 *)*puVar4;
      local_4 = puVar4;
    }
    else {
      Thread_SubmitRequest(*(undefined4 *)(iVar3 + 0x10),iVar2,0);
      puVar1 = (undefined4 *)*puVar4;
      if (puVar4 == *(undefined4 **)(in_ECX + 0x38)) {
        *(undefined4 **)(in_ECX + 0x38) = puVar1;
      }
      else {
        *local_4 = puVar1;
      }
      if (puVar4 == *(undefined4 **)(in_ECX + 0x3c)) {
        *(undefined4 **)(in_ECX + 0x3c) = local_4;
      }
      *puVar4 = *(undefined4 *)(in_ECX + 0x40);
      *(undefined4 **)(in_ECX + 0x40) = puVar4;
      *(int *)(in_ECX + 0x44) = *(int *)(in_ECX + 0x44) + -1;
    }
  }
  return 1;
}



// ===== 00992080 FUN_00992080

/* AI guess (low): Audio_ForEachMatching5011 - iterates entries matching params, calls helper on
   0x5011
   AI guess (low): Audio_ForEachMatching5011 - Iterates entries matching params, calls helper */

undefined4 FUN_00992080(int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  int in_ECX;
  
  for (puVar1 = *(undefined4 **)(in_ECX + 0x38); puVar1 != (undefined4 *)0x0;
      puVar1 = (undefined4 *)*puVar1) {
    iVar2 = puVar1[2];
    iVar3 = *(int *)(iVar2 + 8);
    if ((((param_1 == 0) ||
         (cVar4 = Set_ContainsEntry(param_1,*(undefined4 *)(iVar3 + 0x10)), cVar4 != '\0')) &&
        ((param_2 == 0 || (*(int *)(iVar2 + 0x34) == param_2)))) &&
       (*(int *)(iVar3 + 0x14) == 0x5011)) {
      FUN_009a8980();
    }
  }
  return 1;
}



// ===== 009921e0 FUN_009921e0

/* AI guess (low): Audio_FindMatchingEntries - iterates entries checking match with helper predicate
   AI guess (low): Audio_FindMatchingEntries - Iterates entries, checks match with predicate */

undefined4 FUN_009921e0(undefined4 param_1)

{
  void *pvVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  char cVar5;
  int in_ECX;
  
  puVar2 = *(undefined4 **)(in_ECX + 0x38);
  puVar4 = (undefined4 *)0x0;
  while (puVar3 = puVar2, puVar3 != (undefined4 *)0x0) {
    pvVar1 = (void *)puVar3[2];
    cVar5 = Set_ContainsEntry(param_1,*(undefined4 *)(*(int *)((int)pvVar1 + 8) + 0x10));
    if (cVar5 == '\0') {
      puVar2 = (undefined4 *)*puVar3;
      puVar4 = puVar3;
    }
    else {
      Event_DispatchWithArgs(pvVar1,0xd,0);
      Registry_UnregisterEntry(*(undefined4 *)((int)pvVar1 + 0x28));
      (**(code **)(**(int **)((int)pvVar1 + 8) + 8))();
      (*(code *)**(undefined4 **)((int)pvVar1 + 4))(1);
      AK::MemoryMgr::Free(DAT_01106dd8,pvVar1);
      puVar2 = (undefined4 *)*puVar3;
      if (puVar3 == *(undefined4 **)(in_ECX + 0x38)) {
        *(undefined4 **)(in_ECX + 0x38) = puVar2;
      }
      else {
        *puVar4 = *puVar3;
      }
      if (puVar3 == *(undefined4 **)(in_ECX + 0x3c)) {
        *(undefined4 **)(in_ECX + 0x3c) = puVar4;
      }
      *puVar3 = *(undefined4 *)(in_ECX + 0x40);
      *(undefined4 **)(in_ECX + 0x40) = puVar3;
      *(int *)(in_ECX + 0x44) = *(int *)(in_ECX + 0x44) + -1;
    }
  }
  return 1;
}



// ===== 00992720 FUN_00992720

/* AI guess (low): Class_AddToField10 - adds parameter to field at offset 0x10
   AI guess (low): Class_AddToField10 - Adds parameter to field at offset 0x10 */

void FUN_00992720(int param_1)

{
  int in_ECX;
  
  *(int *)(in_ECX + 0x10) = *(int *)(in_ECX + 0x10) + param_1;
  return;
}



// ===== 009928b0 FUN_009928b0

/* AI guess (low): Unk_ReturnInt_009928b0 - Returns int, no callees
   AI guess (low): Unk_ReturnIntLeaf_009928B0 - Returns int, no callees */

int FUN_009928b0(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0xc);
  iVar2 = *(int *)(in_ECX + 4);
  if (*(uint *)(in_ECX + 0x10) < *(uint *)(iVar2 + 4 + iVar1 * 8)) {
    return *(int *)(iVar2 + iVar1 * 8) + *(uint *)(in_ECX + 0x10);
  }
  uVar3 = iVar1 + 1;
  *(undefined4 *)(in_ECX + 0x10) = 0;
  if ((uint)(*(int *)(in_ECX + 8) - iVar2 >> 3) <= uVar3) {
    uVar3 = 0;
  }
  *(uint *)(in_ECX + 0xc) = uVar3;
  return *(int *)(iVar2 + uVar3 * 8);
}



// ===== 00992c90 FUN_00992c90

/* AI guess (low): Obj_ResetCursorFields - Resets cursor fields */

void FUN_00992c90(void)

{
  undefined4 *in_ECX;
  
  in_ECX[2] = 0;
  in_ECX[1] = *in_ECX;
  in_ECX[6] = 0;
  return;
}



// ===== 00992df0 FUN_00992df0

/* AI guess (low): Class_SetTwoFields18 - stores two parameters, returns one
   AI guess (low): Class_SetTwoFields18 - Stores two params, returns one */

undefined4 FUN_00992df0(undefined4 param_1,undefined4 param_2)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x18) = param_1;
  *(undefined4 *)(in_ECX + 8) = param_2;
  return 1;
}



// ===== 00994010 FUN_00994010

/* AI guess (low): Wrap_Call_009c9230 - Thin wrapper around one helper
   AI guess (low): Wrap_Call_009C9230 - Thin wrapper around one helper */

undefined4 FUN_00994010(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int in_ECX;
  
  puVar1 = *(undefined4 **)(in_ECX + 4);
  while( true ) {
    if (puVar1 == (undefined4 *)0x0) {
      return 2;
    }
    if (puVar1[1] == param_1) break;
    puVar1 = (undefined4 *)*puVar1;
  }
  *(char *)(puVar1 + 4) = (char)param_2;
  Handles_NotifyMatchingOwner(param_1,param_2);
  return 1;
}



// ===== 00994360 FUN_00994360

/* AI guess (low): Wrap_Forward_00994360 - forwards five args to helper with reordered parameters
   AI guess (low): Wrap_ForwardFiveArgsReorder - Forwards five args reordered to helper */

void FUN_00994360(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  AkArray_AssignCopy(param_4,param_3,param_5);
  return;
}



// ===== 00994f70 FUN_00994f70

/* AI guess (low): Obj_SetPointerReplace - Sets pointer, calling helper first if already set
   AI guess (low): Obj_SetPointerReplace - Sets pointer, releasing previous if set */

void FUN_00994f70(int param_1)

{
  int *in_ECX;
  
  if (*in_ECX == 0) {
    *in_ECX = param_1;
    return;
  }
  RefObj_Release();
  *in_ECX = param_1;
  return;
}



// ===== 00995280 FUN_00995280

/* AI guess (low): Unk_GetCombinedState - Combines two helper results */

uint FUN_00995280(void)

{
  uint uVar1;
  char cVar2;
  uint *in_ECX;
  
  uVar1 = (int)(in_ECX[2] - in_ECX[1]) / 0x14;
  if (*in_ECX <= uVar1) {
    cVar2 = Vector_Resize20(3);
    if ((cVar2 == '\0') || (*in_ECX <= uVar1)) {
      return 0;
    }
  }
  if (in_ECX[2] != 0) {
    Obj_ZeroHeaderFields();
  }
  uVar1 = in_ECX[2];
  in_ECX[2] = uVar1 + 0x14;
  return uVar1;
}



// ===== 00995e90 FUN_00995e90

/* AI guess (low): Table_LookupEntryWithIndex_00995e90 - indexed table lookup with sentinel -1
   handling
   AI guess (low): Table_LookupEntryWithIndex - Indexed table lookup with -1 sentinel */

int FUN_00995e90(int param_1,undefined4 *param_2,undefined1 *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  
  *param_2 = 0xffffffff;
  *param_3 = 0;
  iVar1 = *(int *)(in_ECX + 8);
  iVar2 = *(int *)(iVar1 + 8 + param_1 * 0x18);
  iVar3 = iVar1 + param_1 * 0x18;
  if (iVar2 != -1) {
    iVar2 = *(int *)(in_ECX + 0x28) + iVar2;
    iVar3 = iVar2 + iVar1;
    *param_3 = *(char *)(iVar2 + iVar1) != '\0';
    *param_2 = *(undefined4 *)(iVar3 + 1);
  }
  return iVar3;
}



// ===== 00997040 FUN_00997040

/* AI guess (low): Unk_LockedScan_00997040 - Locked list scan with helper
   AI guess (low): Table_LockedScanStrHash - Locked list scan with string hash helper */

int FUN_00997040(ushort *param_1)

{
  LPCRITICAL_SECTION lpCriticalSection;
  ushort uVar1;
  int iVar2;
  int in_ECX;
  ushort *puVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = 0x1505;
  uVar1 = *param_1;
  puVar3 = param_1;
  while (uVar1 != 0) {
    puVar3 = puVar3 + 1;
    iVar5 = iVar5 * 0x21 + (uint)uVar1;
    uVar1 = *puVar3;
  }
  lpCriticalSection = (LPCRITICAL_SECTION)(in_ECX + 4);
  EnterCriticalSection(lpCriticalSection);
  iVar4 = *(int *)(in_ECX + 0x104);
  if (iVar4 != *(int *)(in_ECX + 0x108)) {
    do {
      if ((*(int *)(*(int *)(iVar4 + 4) + 4) != 0) &&
         (iVar2 = StrHash_Lookup(iVar5,param_1), iVar2 != -1)) {
        LeaveCriticalSection(lpCriticalSection);
        return iVar2;
      }
      iVar4 = iVar4 + 8;
    } while (iVar4 != *(int *)(in_ECX + 0x108));
  }
  LeaveCriticalSection(lpCriticalSection);
  return -1;
}



// ===== 009973f0 FUN_009973f0

/* AI guess (low): Wrap_Forward_996db0 - Forwards to FUN_00996db0
   AI guess (low): Wrap_Vec_GrowQword - Forwards to qword vector grow helper */

uint FUN_009973f0(void)

{
  char cVar1;
  uint *in_ECX;
  uint uVar2;
  
  uVar2 = (int)(in_ECX[2] - in_ECX[1]) >> 3;
  if (*in_ECX <= uVar2) {
    cVar1 = Vec_GrowQword(8);
    if ((cVar1 == '\0') || (*in_ECX <= uVar2)) {
      return 0;
    }
  }
  uVar2 = in_ECX[2];
  in_ECX[2] = uVar2 + 8;
  return uVar2;
}



// ===== 009977c0 FUN_009977c0

/* AI guess (low): Wrap_Forward_997160 - Forwards to FUN_00997160
   AI guess (low): Wrap_IntArrayGrow - Forwards to int array grow helper */

undefined4 * FUN_009977c0(undefined4 param_1)

{
  undefined4 *puVar1;
  char cVar2;
  uint *in_ECX;
  uint uVar3;
  
  uVar3 = (int)(in_ECX[2] - in_ECX[1]) >> 2;
  if (*in_ECX <= uVar3) {
    cVar2 = IntArray_Grow(0x10);
    if ((cVar2 == '\0') || (*in_ECX <= uVar3)) {
      return (undefined4 *)0x0;
    }
  }
  puVar1 = (undefined4 *)in_ECX[2];
  in_ECX[2] = (uint)(puVar1 + 1);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = param_1;
  }
  return puVar1;
}



// ===== 009979d0 FUN_009979d0

/* AI guess (low): Wrap_Call_00996d10 - Thin wrapper around one helper
   AI guess (low): Wrap_Call_00996D10 - Thin wrapper; calls 8-byte vector grow */

int * FUN_009979d0(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  char cVar3;
  int *piVar4;
  uint *in_ECX;
  uint uVar5;
  
  piVar1 = (int *)in_ECX[1];
  piVar2 = (int *)in_ECX[2];
  piVar4 = piVar1;
  if (piVar1 != piVar2) {
    do {
      if (*piVar4 == param_1) break;
      piVar4 = piVar4 + 2;
    } while (piVar4 != piVar2);
    if ((piVar4 != piVar2) && (piVar4 = piVar4 + 1, piVar4 != (int *)0x0)) {
      *piVar4 = param_2;
      return piVar4;
    }
  }
  uVar5 = (int)piVar2 - (int)piVar1 >> 3;
  if (*in_ECX <= uVar5) {
    cVar3 = Vec8_GrowCapacity(8);
    if (cVar3 == '\0') {
      return (int *)0x0;
    }
    if (*in_ECX <= uVar5) {
      return (int *)0x0;
    }
  }
  piVar4 = (int *)in_ECX[2];
  in_ECX[2] = (uint)(piVar4 + 2);
  if (piVar4 == (int *)0x0) {
    return (int *)0x0;
  }
  *piVar4 = param_1;
  piVar4[1] = param_2;
  return piVar4 + 1;
}



// ===== 00998350 FUN_00998350

/* AI guess (low): Locked_CallsCritSec - Critical section wraps several helpers */

int FUN_00998350(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  
  iVar4 = 1;
  puVar2 = (undefined4 *)Stream_GetBufferPointer(*(undefined4 *)(param_1 + 4));
  if (puVar2 == (undefined4 *)0x0) {
    return 2;
  }
  uVar1 = *puVar2;
  piVar3 = (int *)HashTable_FindAndRef(uVar1);
  if (piVar3 == (int *)0x0) {
    piVar3 = (int *)FUN_009accc0(uVar1,1);
    if (piVar3 == (int *)0x0) {
      MemMgr_FreeBuffer();
      return 2;
    }
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0195ae80);
    iVar4 = Stream_ParseHeaderChunk(puVar2,*(undefined4 *)(param_1 + 4));
    if (iVar4 != 1) {
      (**(code **)(*piVar3 + 8))();
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195ae80);
    if (iVar4 != 1) goto LAB_00998411;
  }
  Vec_PushPointer(param_2,piVar3);
LAB_00998411:
  MemMgr_FreeBuffer();
  return iVar4;
}



// ===== 00998ba0 FUN_00998ba0

/* AI guess (low): Unk_Leaf_00998ba0 - Small leaf, no callees or strings */

void FUN_00998ba0(void)

{
  int *piVar1;
  int *in_ECX;
  
  while (piVar1 = (int *)*in_ECX, piVar1 != (int *)0x0) {
    *in_ECX = *piVar1;
    if (piVar1 == (int *)in_ECX[1]) {
      in_ECX[1] = 0;
    }
    *piVar1 = in_ECX[2];
    in_ECX[2] = (int)piVar1;
    in_ECX[3] = in_ECX[3] + -1;
  }
  return;
}



// ===== 00999a30 FUN_00999a30

/* AI guess (low): CriticalSection_CallWrapped - locks and forwards call
   AI guess (low): CriticalSection_CallWrapped - Locks, sets wide string, unlocks */

undefined4 FUN_00999a30(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int in_ECX;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x88));
  uVar1 = Str_SetOwnedWide(param_1,param_2,in_ECX + 0x48);
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x88));
  return uVar1;
}



// ===== 00999e10 FUN_00999e10

/* AI guess (low): Obj_InitAllocatorPool - initializes pool fields via allocator calls
   AI guess (low): Obj_InitAllocatorPool - Initializes pool fields via allocator calls */

void FUN_00999e10(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = Sound_InitIndexedPool(10,0xffffffff,DAT_01106dd4);
  if (iVar1 == 1) {
    iVar1 = Obj_InitOnce(in_ECX);
    if (iVar1 == 1) {
      iVar1 = Pool_InitFreeList36(10,0xffffffff,DAT_01106dd4);
      if (iVar1 == 1) {
        *(undefined4 *)(in_ECX + 0xd4) = DAT_01106dd4;
        *(undefined4 *)(in_ECX + 0xc4) = 0;
        *(undefined4 *)(in_ECX + 0xcc) = 0;
        *(undefined4 *)(in_ECX + 200) = 0xffffffff;
        *(undefined4 *)(in_ECX + 0xd0) = 0;
        *(undefined4 *)(in_ECX + 0xc0) = 0;
        *(undefined4 *)(in_ECX + 0xb8) = 0;
        *(undefined4 *)(in_ECX + 0xbc) = 0;
        Worker_StartThread();
        return;
      }
    }
  }
  return;
}



// ===== 0099a2f0 FUN_0099a2f0

/* AI guess (low): Sound_FreeBufferAndReset - Frees owned buffer and resets pointers */

undefined4 FUN_0099a2f0(void)

{
  void *pvVar1;
  undefined4 *in_ECX;
  
  pvVar1 = (void *)in_ECX[1];
  if (pvVar1 != (void *)0x0) {
    in_ECX[2] = pvVar1;
    AK::MemoryMgr::Free(DAT_01106dd8,pvVar1);
    in_ECX[1] = 0;
    in_ECX[2] = 0;
    *in_ECX = 0;
  }
  return 1;
}



// ===== 0099a5c0 FUN_0099a5c0

/* AI guess (low): Wrap_LockedCall_0099a2a0 - locks critical section, calls helper, returns one
   AI guess (low): Wrap_LockedCall_0099A2A0 - Locks, calls helper, returns one */

undefined4 FUN_0099a5c0(undefined4 param_1)

{
  int in_ECX;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x10));
  Vec_EraseStride40(param_1);
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x10));
  return 1;
}



// ===== 0099a8e0 FUN_0099a8e0

/* AI guess (low): Wrap_ForwardLocked_0099a8e0 - Enters critical section, forwards parameters,
   leaves
   AI guess (low): Wrap_ForwardLocked_0099A8E0 - Locks, forwards parameters, unlocks */

void FUN_0099a8e0(int param_1)

{
  int iVar1;
  
  w_EnterCriticalSection();
  iVar1 = Getter_ActiveCueValue();
  if (iVar1 != 0) {
    Audio_PlayEvent(iVar1,*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),
                    *(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x18),
                    *(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14),0,0);
  }
  w_LeaveCriticalSection();
  return;
}



// ===== 0099b920 FUN_0099b920

/* AI guess (low): Wrap_CallWithTypeThree - Thin wrapper calling helper with constant type 3
   AI guess (low): Wrap_CallWithTypeThree - Calls helper with constant type 3 */

void FUN_0099b920(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  Audio_DispatchByTypeId(3,param_1,param_2,param_3,0);
  return;
}



// ===== 0099bf60 FUN_0099bf60

/* AI guess (low): Query_CheckContainsKey - wrapper returning one or two from lookup result
   AI guess (low): Query_CheckContainsKey - Returns one or two from lookup result */

int FUN_0099bf60(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 local_8;
  undefined4 local_4;
  
  local_4 = param_2;
  local_8 = param_1;
  iVar1 = AK_AllocFromPool(&local_8);
  return 2 - (uint)(iVar1 != 0);
}



// ===== 0099cf20 FUN_0099cf20

/* AI guess (low): Wrap_AudioReset - forwards to FUN_0099c6a0
   AI guess (low): Wrap_AudioReset - Forwards to 0099c6a0 reset */

void FUN_0099cf20(void)

{
  Wwise_Malloc_B(8,0xffffffff,DAT_01106dd4);
  return;
}



// ===== 0099d6c0 FUN_0099d6c0

/* AI guess (low): Map_FindNestedValue - Two-level map lookup returning value
   AI guess (low): Map_FindNestedValue - Two-level map lookup returns value */

int FUN_0099d6c0(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int in_ECX;
  
  piVar2 = *(int **)(in_ECX + 8);
  piVar1 = *(int **)(in_ECX + 0xc);
  if (piVar2 != piVar1) {
    do {
      if (*piVar2 == param_1) break;
      piVar2 = piVar2 + 2;
    } while (piVar2 != piVar1);
    if (piVar2 != piVar1) {
      piVar2 = piVar2 + 1;
      goto LAB_0099d6e6;
    }
  }
  piVar2 = (int *)0x0;
LAB_0099d6e6:
  piVar1 = *(int **)(*piVar2 + 0x18);
  for (piVar2 = *(int **)(*piVar2 + 0x14); (piVar2 != piVar1 && (*piVar2 != param_2));
      piVar2 = piVar2 + 4) {
  }
  if ((piVar2 == piVar1) || (piVar2 + 1 == (int *)0x0)) {
    return 0;
  }
  return piVar2[1];
}



// ===== 0099d820 FUN_0099d820

/* AI guess (low): Wrap_99d720 - Forwards to FUN_0099d720
   AI guess (low): Wrap_NestedRemove - Forwards to nested entry remove */

undefined4 FUN_0099d820(void)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  undefined4 *puVar3;
  int local_4;
  
  puVar3 = *(undefined4 **)(in_ECX + 8);
  if (puVar3 != *(undefined4 **)(in_ECX + 0xc)) {
    do {
      iVar1 = puVar3[1];
      local_4 = *(int *)(iVar1 + 0x18) - *(int *)(iVar1 + 0x14) >> 4;
      if (-1 < local_4 + -1) {
        iVar2 = (local_4 + -1) * 0x10;
        do {
          Table_RemoveNestedEntry(*puVar3,*(undefined4 *)(*(int *)(iVar1 + 0x14) + iVar2));
          iVar2 = iVar2 + -0x10;
          local_4 = local_4 + -1;
        } while (local_4 != 0);
      }
      puVar3 = puVar3 + 2;
    } while (puVar3 != *(undefined4 **)(in_ECX + 0xc));
  }
  return 1;
}



// ===== 0099ddb0 FUN_0099ddb0

/* AI guess (low): Table_CheckPairRelation - Finds table pair and checks two helper results
   AI guess (low): Table_CheckPairRelation - Finds table pair, checks two helper results */

undefined4
FUN_0099ddb0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,char param_5)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int in_ECX;
  
  piVar2 = *(int **)(in_ECX + 8);
  piVar1 = *(int **)(in_ECX + 0xc);
  if (piVar2 != piVar1) {
    do {
      if (*piVar2 == param_1) break;
      piVar2 = piVar2 + 2;
    } while (piVar2 != piVar1);
    if ((piVar2 != piVar1) && (piVar2 != (int *)0xfffffffc)) {
      iVar3 = Map_FindOrInsertTriple(param_2,param_3,param_4);
      if ((iVar3 == 0) ||
         ((param_5 != '\0' && (iVar3 = Map_FindOrInsertTriple(param_3,param_2,param_4), iVar3 == 0))
         )) {
        return 2;
      }
      return 1;
    }
  }
  return 0x14;
}



// ===== 0099e470 FUN_0099e470

/* AI guess (low): Result_MapCodeFromCall - Null check, helper call, maps to result codes */

undefined4 FUN_0099e470(int param_1,undefined4 param_2)

{
  int iVar1;
  int local_8;
  undefined4 local_4;
  
  if (param_1 == 0) {
    return 0x1f;
  }
  local_8 = param_1;
  local_4 = param_2;
  iVar1 = Pool_AllocNodeCopy(&local_8);
  if (iVar1 == 0) {
    return 2;
  }
  return 1;
}



// ===== 0099e980 FUN_0099e980

/* AI guess (low): Wrap_IfNonZeroCall - calls helper if both params nonzero
   AI guess (low): Wrap_IfBothNonZeroCall - Calls helper if both params nonzero */

undefined4
FUN_0099e980(undefined4 param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7)

{
  undefined4 uVar1;
  
  uVar1 = 0x1f;
  if ((param_2 != 0) && (param_3 != 0)) {
    uVar1 = Buffer_InitFromPool(param_2,param_3,param_4,param_5,param_6,param_7);
  }
  return uVar1;
}



// ===== 0099ea70 FUN_0099ea70

/* AI guess (low): Audio_StopOnPredicate - returns code 0x26 or 1
   AI guess (low): Audio_StopOnPredicate - Returns code 0x26 or 1 */

undefined4 FUN_0099ea70(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0x26;
  if (*(int *)(param_1 + 4) == 1) {
    Sound_SetStateTwoAndValue(*(undefined4 *)(DAT_0195ae30 + 0x78));
    uVar1 = 1;
  }
  return uVar1;
}



// ===== 0099eaa0 FUN_0099eaa0

/* AI guess (low): Sound_HandleTypeTwoCommand - Forwards type-2 command to subsystem */

undefined4 FUN_0099eaa0(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0x27;
  if (*(int *)(param_1 + 4) == 2) {
    Timer_SetOffsetAndDerivedRate(*(undefined4 *)(DAT_0195ae30 + 0x78));
    uVar1 = 1;
  }
  return uVar1;
}



// ===== 0099ed70 FUN_0099ed70

/* AI guess (low): Obj_InitVtableZero - sets vtable and zeroes four fields
   AI guess (low): Obj_InitVtableZero - Sets vtable, zeroes four fields */

void FUN_0099ed70(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00f63394;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  return;
}



// ===== 0099f0e0 FUN_0099f0e0

/* AI guess (low): Obj_DecRefAndFinish - Decrements byte counter at +0x30, finishes when zero
   AI guess (low): Obj_DecRefAndFinish - Decrements byte counter at 0x30, finishes at zero */

undefined4 FUN_0099f0e0(int param_1)

{
  undefined4 uVar1;
  
  if (*(char *)(param_1 + 0x30) != '\0') {
    *(char *)(param_1 + 0x30) = *(char *)(param_1 + 0x30) + -1;
  }
  if ((*(char *)(param_1 + 0x30) == '\0') && (*(char *)(param_1 + 0x31) == '\0')) {
    uVar1 = Array_RemoveValueAndFree();
    return uVar1;
  }
  return 1;
}



// ===== 0099f140 FUN_0099f140

/* AI guess (low): Wrap_Call_0099ec30 - Thin wrapper around one helper
   AI guess (low): Wrap_Call_0099EC30 - Thin wrapper around one helper */

undefined4 * FUN_0099f140(undefined4 param_1)

{
  undefined4 *puVar1;
  char cVar2;
  uint *in_ECX;
  uint uVar3;
  
  uVar3 = (int)(in_ECX[2] - in_ECX[1]) >> 2;
  if (*in_ECX <= uVar3) {
    cVar2 = AkArray_Grow(8);
    if ((cVar2 == '\0') || (*in_ECX <= uVar3)) {
      return (undefined4 *)0x0;
    }
  }
  puVar1 = (undefined4 *)in_ECX[2];
  in_ECX[2] = (uint)(puVar1 + 1);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = param_1;
  }
  return puVar1;
}



// ===== 0099f280 FUN_0099f280

/* AI guess (low): Wrap_99f140 - Forwards to FUN_0099f140
   AI guess (low): Wrap_99F140 - Forwards to 0099f140 */

undefined4 FUN_0099f280(int param_1,int param_2)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  
  uVar1 = 2;
  if ((uint)(*(int *)(param_1 + 0x2c) - *(int *)(param_1 + 0x28) >> 2) < 8) {
    for (piVar2 = *(int **)(param_1 + 0x28);
        (piVar2 != *(int **)(param_1 + 0x2c) && (*piVar2 != param_2)); piVar2 = piVar2 + 1) {
    }
    if ((((uint)piVar2 & (piVar2 == *(int **)(param_1 + 0x2c)) - 1) == 0) &&
       (iVar3 = FUN_0099f140(param_2), iVar3 != 0)) {
      *(char *)(param_1 + 0x31) = *(char *)(param_1 + 0x31) + '\x01';
      return 1;
    }
    uVar1 = 0x28;
  }
  return uVar1;
}



// ===== 0099f3b0 FUN_0099f3b0

/* AI guess (low): Obj_IncrementByte3A_0099f3b0 - increments byte counter at offset 0x3A
   AI guess (low): Obj_IncrementByte3A - Increments byte counter at offset 0x3A */

void FUN_0099f3b0(int param_1)

{
  *(char *)(param_1 + 0x3a) = *(char *)(param_1 + 0x3a) + '\x01';
  return;
}



// ===== 0099f3c0 FUN_0099f3c0

/* AI guess (low): Obj_IsStateType5 - returns true when state field equals 5
   AI guess (low): Obj_IsStateType5 - Returns true when state field equals 5 */

bool FUN_0099f3c0(int param_1)

{
  return *(int *)(param_1 + 0x34) == 5;
}



// ===== 0099f3e0 FUN_0099f3e0

/* AI guess (low): Obj_SetStateCode6 - stores state value 6
   AI guess (low): Obj_SetStateCode6 - Stores state value 6 */

void FUN_0099f3e0(int param_1)

{
  *(undefined4 *)(param_1 + 0x34) = 6;
  return;
}



// ===== 0099f410 FUN_0099f410

/* AI guess (low): Class_PromoteStateThreeToFour - changes state value 3 to 4
   AI guess (low): Class_PromoteStateThreeToFour - Changes state value 3 to 4 */

void FUN_0099f410(int param_1)

{
  if (*(int *)(param_1 + 0x34) == 3) {
    *(undefined4 *)(param_1 + 0x34) = 4;
  }
  return;
}



// ===== 0099f9d0 FUN_0099f9d0

/* AI guess (low): Timer_DecrementAndExpire - decrements counter, sets state 6 at zero
   AI guess (low): Timer_DecrementAndExpire - Decrements counter, sets state 6 at zero */

void FUN_0099f9d0(int param_1)

{
  if (*(char *)(param_1 + 0x3a) != '\0') {
    *(char *)(param_1 + 0x3a) = *(char *)(param_1 + 0x3a) + -1;
  }
  if ((*(char *)(param_1 + 0x3a) == '\0') && (*(char *)(param_1 + 0x39) == '\0')) {
    *(undefined4 *)(param_1 + 0x34) = 6;
  }
  return;
}


// ===== 009a0340 FUN_009a0340

/* AI guess (low): Counter_FindAndIncrement - finds value in array, adjusts two byte counters
   AI guess (low): Counter_FindAndIncrement - Finds value in array, adjusts byte counters */

undefined4 FUN_009a0340(int param_1,int param_2)

{
  undefined4 uVar1;
  int *piVar2;
  
  uVar1 = 0x1c;
  for (piVar2 = *(int **)(param_1 + 0x2c);
      (piVar2 != *(int **)(param_1 + 0x30) && (*piVar2 != param_2)); piVar2 = piVar2 + 1) {
  }
  if (((uint)piVar2 & (piVar2 == *(int **)(param_1 + 0x30)) - 1) == 0) {
    uVar1 = 0x1b;
    if (*(char *)(param_1 + 0x39) != -1) {
      uVar1 = 1;
      Ring_AllocNextSlot(param_2);
      *(char *)(param_1 + 0x39) = *(char *)(param_1 + 0x39) + '\x01';
    }
    if (*(char *)(param_1 + 0x3a) != '\0') {
      *(char *)(param_1 + 0x3a) = *(char *)(param_1 + 0x3a) + -1;
    }
  }
  return uVar1;
}



// ===== 009a03b0 FUN_009a03b0

/* AI guess (low): Class_ApplyToTwoSlots - calls two helpers with offsets 8 and 0x14
   AI guess (low): Class_ApplyToTwoSlots - Calls two helpers with offsets 8 and 0x14 */

void FUN_009a03b0(undefined4 param_1)

{
  int in_ECX;
  
  Sound_UpdateTimedEntries(param_1,in_ECX + 8);
  Sound_UpdateTimedEntries(param_1,in_ECX + 0x14);
  return;
}



// ===== 009a0ad0 FUN_009a0ad0

/* AI guess (low): Obj_InitWithOptionalSetup - Sets fields, calls 009926B0 when flag nonzero
   AI guess (low): Obj_InitWithOptionalSetup - Sets fields, calls setup when flag nonzero */

void FUN_009a0ad0(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 *in_ECX;
  
  *in_ECX = 0;
  in_ECX[1] = param_1;
  if (*(int *)(DAT_0195aee0 + 0x20) != 0) {
    uVar1 = RingBuf_TryReserve(param_1);
    *in_ECX = uVar1;
  }
  return;
}



// ===== 009a0b40 FUN_009a0b40

/* AI guess (low): Unk_ConditionalDestroy_009a0b40 - checks helper result then calls destroy helper
   AI guess (low): Unk_ConditionalDestroy_009A0B40 - Checks helper result, then destroy helper */

void FUN_009a0b40(void)

{
  int iVar1;
  
  iVar1 = AK_AllocWithInit3(8,0xffffffff,DAT_01106dd4);
  if (iVar1 == 1) {
    Ctor_ZeroRecord0x80(DAT_01106dd4);
  }
  return;
}



// ===== 009a0cc0 FUN_009a0cc0

/* AI guess (low): Event_BuildRecord - counts entries, builds event payload
   AI guess (low): Event_BuildRecord - Counts entries, builds event payload */

void FUN_009a0cc0(void)

{
  undefined1 uVar1;
  undefined4 *puVar2;
  int in_ECX;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int *piVar7;
  int iVar8;
  undefined4 *local_24;
  uint local_14;
  
  puVar2 = *(undefined4 **)(in_ECX + 0x28);
  uVar3 = 0;
  local_24 = (undefined4 *)0x0;
  if (puVar2 == (undefined4 *)0x0) {
    uVar3 = 0;
    do {
      uVar3 = uVar3 + 1;
      if (0x1e < uVar3) break;
      puVar2 = *(undefined4 **)(in_ECX + 0x28 + uVar3 * 4);
    } while (puVar2 == (undefined4 *)0x0);
  }
  while (puVar2 != (undefined4 *)0x0) {
    if (*(int *)(puVar2[2] + 0x50) != -1) {
      local_24 = (undefined4 *)((int)local_24 + 1);
    }
    puVar2 = (undefined4 *)*puVar2;
    while ((puVar2 == (undefined4 *)0x0 && (uVar3 = uVar3 + 1, uVar3 < 0x1f))) {
      puVar2 = *(undefined4 **)(in_ECX + 0x28 + uVar3 * 4);
    }
  }
  iVar4 = (int)local_24 * 0x3c + 0xc;
  if ((*(int *)(DAT_0195aee0 + 0x20) != 0) &&
     (puVar2 = (undefined4 *)RingBuf_TryReserve(iVar4), puVar2 != (undefined4 *)0x0)) {
    *puVar2 = 0x400000;
    puVar2[1] = DAT_0195aeec;
    puVar2[2] = local_24;
    piVar7 = *(int **)(in_ECX + 0x28);
    uVar3 = 0;
    while ((piVar7 == (int *)0x0 && (uVar3 = uVar3 + 1, uVar3 < 0x1f))) {
      piVar7 = *(int **)(in_ECX + 0x28 + uVar3 * 4);
    }
    if (piVar7 != (int *)0x0) {
      puVar6 = puVar2 + 4;
      local_24 = puVar6;
      local_14 = uVar3;
      do {
        puVar5 = (undefined4 *)(piVar7[2] + 0x50);
        if (*(int *)(piVar7[2] + 0x50) != -1) {
          puVar6[-1] = piVar7[1];
          *puVar6 = *(undefined4 *)(piVar7[2] + 0x8c);
          iVar8 = 0;
          puVar6 = puVar6 + 1;
          do {
            *puVar6 = *puVar5;
            puVar6[1] = puVar5[1];
            puVar6[2] = puVar5[2];
            uVar1 = Map_GetFlagForId(*puVar5);
            *(undefined1 *)((int)local_24 + iVar8 + 0x34) = uVar1;
            iVar8 = iVar8 + 1;
            puVar6 = puVar6 + 3;
            puVar5 = puVar5 + 3;
          } while (iVar8 < 4);
          puVar6 = local_24 + 0xf;
          uVar3 = local_14;
          local_24 = puVar6;
        }
        piVar7 = (int *)*piVar7;
        if (piVar7 == (int *)0x0) {
          do {
            uVar3 = uVar3 + 1;
            if (0x1e < uVar3) break;
// ===== 009a1160 FUN_009a1160

/* AI guess (low): Unk_AudioBuild_009a1160 - Builds audio structure with flags
   AI guess (low): Unk_AudioBuild_009A1160 - Builds audio structure with flags */

void FUN_009a1160(void)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int in_ECX;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 *puVar6;
  
  iVar2 = *(int *)(in_ECX + 0xa4);
  iVar1 = iVar2 * 8 + 0xec;
  if ((*(int *)(DAT_0195aee0 + 0x20) != 0) &&
     (puVar3 = (undefined4 *)RingBuf_TryReserve(iVar1), puVar3 != (undefined4 *)0x0)) {
    *puVar3 = 0x800000;
    puVar3[1] = DAT_0195aeec;
    *(undefined1 *)(puVar3 + 8) = DAT_0195b090;
    puVar3[2] = DAT_0195b078;
    puVar3[3] = DAT_0195b07c;
    puVar3[4] = DAT_0195b080;
    puVar3[5] = DAT_0195b084;
    puVar3[6] = DAT_0195b088;
    puVar3[7] = DAT_0195b08c;
    *(undefined1 *)(puVar3 + 0xf) = DAT_0195b108;
    puVar3[9] = DAT_0195b0f0;
    puVar3[10] = DAT_0195b0f4;
    puVar3[0xb] = DAT_0195b0f8;
    puVar3[0xc] = DAT_0195b0fc;
    puVar3[0xd] = DAT_0195b100;
    puVar3[0xe] = DAT_0195b104;
    *(undefined1 *)(puVar3 + 0x16) = DAT_0195b180;
    puVar3[0x10] = DAT_0195b168;
    puVar3[0x11] = DAT_0195b16c;
    puVar3[0x12] = DAT_0195b170;
    puVar3[0x13] = DAT_0195b174;
    puVar3[0x14] = DAT_0195b178;
    puVar3[0x15] = DAT_0195b17c;
    *(undefined1 *)(puVar3 + 0x1d) = DAT_0195b1f8;
    puVar3[0x17] = DAT_0195b1e0;
    puVar3[0x18] = DAT_0195b1e4;
    puVar3[0x19] = DAT_0195b1e8;
    puVar3[0x1a] = DAT_0195b1ec;
    puVar3[0x1b] = DAT_0195b1f0;
    puVar3[0x1c] = DAT_0195b1f4;
    *(undefined1 *)(puVar3 + 0x24) = DAT_0195b270;
    puVar3[0x1e] = DAT_0195b258;
    puVar3[0x1f] = DAT_0195b25c;
    puVar3[0x20] = DAT_0195b260;
    puVar3[0x21] = DAT_0195b264;
    puVar3[0x22] = DAT_0195b268;
    puVar3[0x23] = DAT_0195b26c;
    *(undefined1 *)(puVar3 + 0x2b) = DAT_0195b2e8;
    puVar3[0x25] = DAT_0195b2d0;
    puVar3[0x26] = DAT_0195b2d4;
    puVar3[0x27] = DAT_0195b2d8;
    puVar3[0x28] = DAT_0195b2dc;
    puVar3[0x29] = DAT_0195b2e0;
    puVar3[0x2a] = DAT_0195b2e4;
    *(undefined1 *)(puVar3 + 0x32) = DAT_0195b360;
    puVar3[0x2c] = DAT_0195b348;
    puVar3[0x2d] = DAT_0195b34c;
    puVar3[0x2e] = DAT_0195b350;
    puVar3[0x2f] = DAT_0195b354;
    puVar3[0x30] = DAT_0195b358;
    puVar3[0x31] = DAT_0195b35c;
    *(undefined1 *)(puVar3 + 0x39) = DAT_0195b3d8;
    puVar3[0x33] = DAT_0195b3c0;
    puVar3[0x34] = DAT_0195b3c4;
    puVar3[0x35] = DAT_0195b3c8;
    puVar3[0x36] = DAT_0195b3cc;
    puVar3[0x37] = DAT_0195b3d0;
    puVar3[0x38] = DAT_0195b3d4;
    puVar3[0x3a] = iVar2;
    puVar4 = *(undefined4 **)(in_ECX + 0x28);
    uVar5 = 0;
// ===== 009a18e0 FUN_009a18e0

/* AI guess (low): Audio_CheckAndApply - Checks lookup result and calls apply helper
   AI guess (low): Audio_CheckAndApply - Checks lookup result, calls apply helper */

undefined4 FUN_009a18e0(int param_1,undefined4 param_2)

{
  int iVar1;
  
  if (param_1 != 0) {
    iVar1 = HashTable_FindValue(param_1);
    if (iVar1 != 0) {
      Obj_SetField4c(param_2);
      return 1;
    }
  }
  return 2;
}



// ===== 009a1cb0 FUN_009a1cb0

/* AI guess (low): Audio_CheckWithStruct - validates handle then compares struct fields
   AI guess (low): Audio_CheckWithStruct - Validates handle, compares struct fields */

int FUN_009a1cb0(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  
  if (param_1 == 0) {
    return 2;
  }
  iVar1 = Map_FindOrInsertTriple(param_2,*param_3,param_3[1]);
  return 2 - (uint)(iVar1 != 0);
}



// ===== 009a1e10 FUN_009a1e10

/* AI guess (low): Map_FindKeyOrDefault - Searches list by key, falls back to helper */

void FUN_009a1e10(int param_1)

{
  int *piVar1;
  int in_ECX;
  
  piVar1 = *(int **)(in_ECX + 4);
  if (piVar1 != (int *)0x0) {
    while (piVar1[1] != *(int *)(param_1 + 0xc)) {
      piVar1 = (int *)*piVar1;
      if (piVar1 == (int *)0x0) {
        Pool_AllocNode8();
        return;
      }
    }
    if (piVar1 != (int *)0xfffffffc) {
      return;
    }
  }
  Pool_AllocNode8();
  return;
}



// ===== 009a24f0 FUN_009a24f0

/* AI guess (low): Pool_FindNextNonEmpty - scans bucket array for first nonempty entry
   AI guess (low): Pool_FindNextNonEmpty - Scans bucket array for first nonempty entry */

void FUN_009a24f0(int *param_1)

{
  int iVar1;
  int in_ECX;
  uint uVar2;
  
  iVar1 = *(int *)(in_ECX + 4);
  uVar2 = 0;
  while ((iVar1 == 0 && (uVar2 = uVar2 + 1, uVar2 < 0x1f))) {
    iVar1 = *(int *)(in_ECX + 4 + uVar2 * 4);
  }
  *param_1 = in_ECX + 4;
  param_1[1] = uVar2;
  param_1[2] = iVar1;
  param_1[3] = 0;
  return;
}



// ===== 009a3290 FUN_009a3290

/* AI guess (low): Unk_GetElement - Returns pointer into table by index */

undefined4 * FUN_009a3290(int param_1,int param_2)

{
  undefined4 *puVar1;
  int in_ECX;
  
  puVar1 = *(undefined4 **)(in_ECX + 4 + ((uint)(param_1 + param_2) % 0x1f) * 4);
  while( true ) {
    if (puVar1 == (undefined4 *)0x0) {
      return (undefined4 *)0x0;
    }
    if ((puVar1[1] == param_1) && (puVar1[2] == param_2)) break;
    puVar1 = (undefined4 *)*puVar1;
  }
  return puVar1 + 3;
}



// ===== 009a33d0 FUN_009a33d0

/* AI guess (low): Obj_ResetIndexIfSet - cleanup helper then sets index to -1
   AI guess (low): Obj_ResetIndexIfSet - Cleanup helper then sets index to -1 */

void FUN_009a33d0(void)

{
  int *in_ECX;
  
  if (*in_ECX != -1) {
    Hash_ClearBuckets();
    *in_ECX = -1;
  }
  return;
}



// ===== 009a3890 FUN_009a3890

/* AI guess (low): Wrap_9a3070 - Forwards to FUN_009a3070
   AI guess (low): Wrap_IntArrayGrow_9A3070 - Forwards to 009a3070 grow helper */

uint FUN_009a3890(void)

{
  char cVar1;
  uint *in_ECX;
  uint uVar2;
  
  uVar2 = (int)(in_ECX[2] - in_ECX[1]) >> 2;
  if (*in_ECX <= uVar2) {
    cVar1 = IntArray_Grow_009a3070(0x10);
    if ((cVar1 == '\0') || (*in_ECX <= uVar2)) {
      return 0;
    }
  }
  uVar2 = in_ECX[2];
  in_ECX[2] = uVar2 + 4;
  return uVar2;
}



// ===== 009a3b70 FUN_009a3b70

/* AI guess (low): Table_GetValueWithFlag - looks up value with fallback and sets flag output
   AI guess (low): Table_GetValueWithFlag - Looks up value with fallback, sets flag output */

undefined4 FUN_009a3b70(undefined4 param_1,int param_2,undefined4 *param_3,undefined1 *param_4)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_009a3290(param_1,param_2);
  if (puVar1 != (undefined4 *)0x0) {
    *param_3 = *puVar1;
    *param_4 = param_2 != 0;
    return 1;
  }
  if (param_2 != 0) {
    *param_4 = 0;
    puVar1 = (undefined4 *)FUN_009a3290(param_1,0);
    if (puVar1 != (undefined4 *)0x0) {
      *param_3 = *puVar1;
      return 1;
    }
  }
  return 0;
}



// ===== 009a4610 FUN_009a4610

/* AI guess (low): Wrap_CallWithByte_009a4610 - forwards byte argument to FUN_009a4170
   AI guess (low): Wrap_CallWithByte - Forwards byte argument to 009a4170 */

void FUN_009a4610(undefined1 param_1,undefined4 param_2)

{
  List_InsertSorted(param_2,&param_1);
  return;
}



// ===== 009a4630 FUN_009a4630

/* AI guess (low): Sound_CallPlayer - Calls sound player helper */

void FUN_009a4630(undefined1 param_1,undefined4 param_2)

{
  List_RemoveMatchingPair(param_2,&param_1);
  return;
}



// ===== 009a4e00 FUN_009a4e00

/* AI guess (low): Unk_ClearFieldsF - Field clearing, no callees */

void FUN_009a4e00(void)

{
  int *piVar1;
  int *in_ECX;
  
  while (piVar1 = (int *)*in_ECX, piVar1 != (int *)0x0) {
    *in_ECX = *piVar1;
    if (piVar1 == (int *)in_ECX[1]) {
      in_ECX[1] = 0;
    }
    *piVar1 = in_ECX[2];
    in_ECX[2] = (int)piVar1;
    in_ECX[3] = in_ECX[3] + -1;
  }
  return;
}



// ===== 009a63d0 FUN_009a63d0

/* AI guess (low): Unk_FloatHelper_009a63d0 - Float helper call wrapper
   AI guess (low): Unk_FloatHelper_009A63D0 - Float helper call wrapper */

float10 FUN_009a63d0(float param_1,float param_2,float param_3,undefined4 param_4)

{
  float10 fVar1;
  
  fVar1 = (float10)0.0;
  switch(param_4) {
  case 0:
    fVar1 = (float10)Curve_EvaluateClamped(1.0 - param_1);
    return ((float10)param_3 - (float10)param_2) * ((float10)1.0 - fVar1) + (float10)param_2;
  case 1:
    fVar1 = (float10)Curve_EvaluateClamped(1.0 - param_1);
    return ((float10)param_3 - (float10)param_2) * ((float10)1.0 - fVar1) + (float10)param_2;
  case 2:
    fVar1 = (float10)Curve_EvaluateClamped(1.0 - param_1);
    return ((float10)param_3 - (float10)param_2) * ((float10)1.0 - fVar1) + (float10)param_2;
  case 3:
    if (param_1 < 0.5) {
      fVar1 = (float10)Curve_EvaluateClamped(1.0 - (param_1 + param_1));
      return ((float10)param_3 - (float10)param_2) * ((float10)1.0 - fVar1) * (float10)0.5 +
             (float10)param_2;
    }
    fVar1 = (float10)Curve_EvaluateClamped((param_1 - 0.5) + (param_1 - 0.5));
    break;
  case 4:
    return ((float10)param_3 - (float10)param_2) * (float10)param_1 + (float10)param_2;
  case 5:
    if (param_1 < 0.5) {
      fVar1 = (float10)Curve_EvaluateClamped(param_1 + param_1);
      return ((float10)param_3 - (float10)param_2) * fVar1 * (float10)0.5 + (float10)param_2;
    }
    fVar1 = (float10)Curve_EvaluateClamped(1.0 - ((param_1 - 0.5) + (param_1 - 0.5)));
    fVar1 = (float10)1.0 - fVar1;
    break;
  case 6:
    fVar1 = (float10)Curve_EvaluateClamped(param_1);
    return ((float10)param_3 - (float10)param_2) * fVar1 + (float10)param_2;
  case 7:
    fVar1 = (float10)Curve_EvaluateClamped(param_1);
    return ((float10)param_3 - (float10)param_2) * fVar1 + (float10)param_2;
  case 8:
    fVar1 = (float10)Curve_EvaluateClamped(param_1);
    return ((float10)param_3 - (float10)param_2) * fVar1 + (float10)param_2;
  default:
    goto switchD_009a63e3_default;
  }
  fVar1 = fVar1 * (float10)0.5 + (float10)0.5;
switchD_009a63e3_default:
  return ((float10)param_3 - (float10)param_2) * fVar1 + (float10)param_2;
}



// ===== 009a6810 FUN_009a6810

/* AI guess (low): Thunk_ForwardL - single tail call to FUN_009c14e0
   AI guess (low): Thunk_Forward_009C14E0 - Single tail call to 009c14e0 */

void FUN_009a6810(void)

{
  Curve_EvaluateClamped();
  return;
}



// ===== 009a68f0 FUN_009a68f0

/* AI guess (low): Wrap_CallCleanup_009a68f0 - forwards to cleanup helper
   AI guess (low): Wrap_CallCleanup_009A68F0 - Forwards to cleanup helper */

void FUN_009a68f0(void)

{
  Curve_EvalInterp();
  return;
}



// ===== 009a6900 FUN_009a6900

/* AI guess (low): Wrap_Unk_009c14e0 - single call wrapper
   AI guess (low): Wrap_Unk_009C14E0 - Single call wrapper */

void FUN_009a6900(void)

{
  Curve_EvaluateClamped();
  return;
}



// ===== 009a6f10 FUN_009a6f10

/* AI guess (low): Wrap_9a6aa0 - Forwards to FUN_009a6aa0
   AI guess (low): Wrap_CtorZeroAudioObject - Forwards to 009a6aa0 constructor helper */

void FUN_009a6f10(void)

{
  int iVar1;
  
  iVar1 = Ctor_ZeroAudioObject();
  if (iVar1 == 1) {
    iVar1 = Ctor_ZeroAudioObject();
    if (iVar1 == 1) {
      iVar1 = Ctor_ZeroAudioObject();
      if (iVar1 == 1) {
        iVar1 = Ctor_ZeroAudioObject();
        if (iVar1 == 1) {
          Ctor_ZeroAudioObject();
          return;
        }
      }
    }
  }
  return;
}



// ===== 009a82d0 FUN_009a82d0

/* AI guess (low): Id_ResolveStatusCode - maps id to status code via two helpers
   AI guess (low): Id_ResolveStatusCode - Maps id to status code via two helpers */

undefined4 FUN_009a82d0(int param_1)

{
  int *piVar1;
  int iVar2;
  
  if (param_1 == -1) {
    return 0xe;
  }
  piVar1 = (int *)Hash_LookupLockedRef(param_1);
  if (piVar1 != (int *)0x0) {
    iVar2 = Pool_AllocSlotDword(piVar1);
    if (iVar2 != 0) {
      return 1;
    }
    (**(code **)(*piVar1 + 8))();
  }
  return 2;
}



// ===== 009a84b0 FUN_009a84b0

/* AI guess (low): Sound_ShutdownDispatch - Calls shutdown and optional cleanup by flag
   AI guess (low): Sound_ShutdownDispatch - Calls shutdown, optional cleanup by flag */

void FUN_009a84b0(byte param_1)

{
  Audio_ReleaseObjectArray();
  if ((param_1 & 1) != 0) {
    Stub_NoOp();
  }
  return;
}



// ===== 009a8770 FUN_009a8770

/* AI guess (low): Wrap_Call_0099ffb0 - Thin wrapper around one helper
   AI guess (low): Wrap_CallRemoveValue - Thin wrapper around list remove helper */

void FUN_009a8770(void)

{
  int in_ECX;
  
  if ((*(int *)(in_ECX + 0x34) != 0) && (*(int *)(in_ECX + 0xa4) != 0)) {
    List_RemoveValueAndUpdate(*(int *)(in_ECX + 0x34),*(int *)(in_ECX + 0xa4));
  }
  *(undefined4 *)(in_ECX + 0x34) = 0;
  *(byte *)(in_ECX + 0x3c) = *(byte *)(in_ECX + 0x3c) & 0xfe;
  return;
}



// ===== 009a87f0 FUN_009a87f0

/* AI guess (low): Pair_AssignFromPtr - assigns two fields from pointer source
   AI guess (low): Pair_AssignFromPtr - Assigns two fields from pointer */

void FUN_009a87f0(int *param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x40) = 0;
  *(undefined4 *)(in_ECX + 0x44) = 0xffffffff;
  if (*param_1 != 0) {
    Counter_IncrementByte0x30(*param_1);
  }
  *(int *)(in_ECX + 0x40) = *param_1;
  *(int *)(in_ECX + 0x44) = param_1[1];
  return;
}



// ===== 009a8830 FUN_009a8830

/* AI guess (low): Get_FlagAndValue - returns field and writes low bit flag out
   AI guess (low): Get_FlagAndValue - Returns field, writes low bit flag out */

undefined4 FUN_009a8830(byte *param_1)

{
  int in_ECX;
  
  *param_1 = *(byte *)(in_ECX + 0x3c) & 1;
  return *(undefined4 *)(in_ECX + 0x34);
}



// ===== 009a8850 FUN_009a8850

/* AI guess (low): Getter_GetFlagAndValue - Writes flag bit to out pointer, returns dword at 0x38
   AI guess (low): Getter_GetFlagAndValue - Writes flag bit, returns dword at 0x38 */

undefined4 FUN_009a8850(byte *param_1)

{
  int in_ECX;
  
  *param_1 = *(byte *)(in_ECX + 0x3c) >> 1 & 1;
  return *(undefined4 *)(in_ECX + 0x38);
}



// ===== 009a88e0 FUN_009a88e0

/* AI guess (low): Obj_SetField0x98 - Stores parameter into field at offset 0x98
   AI guess (low): Obj_SetField0x98 - Stores parameter at offset 0x98 */

void FUN_009a88e0(undefined4 param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x98) = param_1;
  return;
}



// ===== 009a8900 FUN_009a8900

/* AI guess (low): Obj_SetFlagA1 - stores byte flag at offset 0xA1
   AI guess (low): Obj_SetFlagA1 - Stores byte flag at 0xA1 */

void FUN_009a8900(undefined1 param_1)

{
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0xa1) = param_1;
  return;
}



// ===== 009a8920 FUN_009a8920

/* AI guess (low): Obj_SetRangeAndClearFlag - Stores two fields and clears flag byte
   AI guess (low): Obj_SetRangeAndClearFlag - Stores two fields, clears flag byte */

void FUN_009a8920(undefined4 param_1,undefined4 param_2)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x90) = param_1;
  *(undefined4 *)(in_ECX + 0x94) = param_2;
  *(undefined1 *)(in_ECX + 0xa0) = 0;
  return;
}



// ===== 009a8940 FUN_009a8940

/* AI guess (low): Obj_SetField9C - Stores value at offset 0x9c */

void FUN_009a8940(undefined4 param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x9c) = param_1;
  return;
}



// ===== 009a8970 FUN_009a8970

/* AI guess (low): Obj_SetFlag0x98 - Sets dword at +0x98 to one
   AI guess (low): Obj_SetFlag0x98 - Sets dword at 0x98 to one */

void FUN_009a8970(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x98) = 1;
  return;
}



// ===== 009a8980 FUN_009a8980

/* AI guess (low): Handle_ReleaseIfFlagged - releases handle when flag bit set
   AI guess (low): Handle_ReleaseIfFlagged - Releases handle when flag bit set */

void FUN_009a8980(void)

{
  int in_ECX;
  
  if (((*(byte *)(in_ECX + 0x3c) & 2) != 0) && (*(int *)(in_ECX + 0x38) != 0)) {
    if (*(int *)(in_ECX + 0xa4) != 0) {
      List_RemoveValueAndUpdate(*(int *)(in_ECX + 0x38),*(int *)(in_ECX + 0xa4));
    }
    *(undefined4 *)(in_ECX + 0x38) = 0;
    *(byte *)(in_ECX + 0x3c) = *(byte *)(in_ECX + 0x3c) & 0xfd;
  }
  return;
}



// ===== 009a8a40 FUN_009a8a40

/* AI guess (low): Unk_DispatchFour - Dispatches to four helpers
   AI guess (low): Unk_DispatchFour_009A8A40 - Dispatches to four helpers */

void FUN_009a8a40(int param_1,byte param_2,int param_3)

{
  int iVar1;
  int in_ECX;
  
  *(int *)(in_ECX + 0xa4) = param_3;
  if ((*(int *)(in_ECX + 0x34) != 0) && (param_3 != 0)) {
    List_RemoveValueAndUpdate(*(int *)(in_ECX + 0x34),param_3);
  }
  *(undefined4 *)(in_ECX + 0x34) = 0;
  *(byte *)(in_ECX + 0x3c) = *(byte *)(in_ECX + 0x3c) & 0xfe;
  if (param_1 != 0) {
    FUN_0099f3b0(param_1);
    iVar1 = FUN_009a0340(param_1,*(undefined4 *)(in_ECX + 0xa4));
    if (iVar1 != 1) {
      FUN_0099f9d0(param_1);
      return;
    }
  }
  *(int *)(in_ECX + 0x34) = param_1;
  *(byte *)(in_ECX + 0x3c) = *(byte *)(in_ECX + 0x3c) ^ (*(byte *)(in_ECX + 0x3c) ^ param_2) & 1;
  return;
}



// ===== 009a8b60 FUN_009a8b60

/* AI guess (low): Stream_RewindCursor - steps cursor back by 0x14
   AI guess (low): Stream_RewindCursor - Steps cursor back by 0x14 */

void FUN_009a8b60(void)

{
  int in_ECX;
  
  Obj_CallSlot4IfSet();
  *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + -0x14;
  return;
}



// ===== 009a8db0 FUN_009a8db0

/* AI guess (low): Obj_ReleaseOptionalSub - calls FUN_009a9b10 when subobject present, then clears
   it
   AI guess (low): Obj_ReleaseOptionalSub - Calls release when subobject present, then clears */

void FUN_009a8db0(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x10) != 0) {
    RefObj_Release();
    *(undefined4 *)(in_ECX + 0x10) = 0;
  }
  return;
}



// ===== 009a9790 FUN_009a9790

/* AI guess (low): Obj_CtorBaseWithFields - sets vtable and zeroes fields
   AI guess (low): Obj_CtorBaseWithFields - Sets vtable, zeroes fields */

void FUN_009a9790(undefined4 param_1,undefined4 param_2)

{
  undefined4 *in_ECX;
  
  Init_UniqueIdObject(param_2);
  in_ECX[4] = 0;
  *in_ECX = &PTR_Obj_DestructorDelete_00f634f4;
  in_ECX[5] = param_1;
  in_ECX[6] = 0;
  in_ECX[7] = 0;
  in_ECX[8] = 0;
  return;
}



// ===== 009a9b50 FUN_009a9b50

/* AI guess (low): Unk_SetFieldsB - Stores arguments, no callees */

void FUN_009a9b50(undefined4 param_1,uint param_2,uint param_3,uint param_4,uint param_5,
                 uint param_6,uint param_7)

{
  undefined4 *in_ECX;
  
  *in_ECX = param_1;
  in_ECX[1] = (((((param_7 & 3) << 2 | param_6 & 3) << 2 | param_5 & 3) << 5 | param_4 & 0x1f) << 6
              | param_3 & 0x3f) << 4 | param_2 & 0xf;
  return;
}



// ===== 009a9e70 FUN_009a9e70

/* AI guess (low): Unk_Empty_009a9e70 - Small body, no callees
   AI guess (low): Unk_Empty_009A9E70 - Small body, no callees */

void FUN_009a9e70(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_Class_DtorWithOptFree_00f63534;
  in_ECX[10] = 0;
  in_ECX[0xb] = 0;
  in_ECX[0xc] = 0;
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  in_ECX[3] = 0xffffffff;
  in_ECX[7] = in_ECX[7] & 0xffffffa0;
  in_ECX[6] = 0xffffffff;
  in_ECX[8] = 48000;
  in_ECX[9] = 0x1201;
  return;
}



// ===== 009aa2a0 FUN_009aa2a0

/* AI guess (low): Wrap_009a9de0 - Calls FUN_009a9de0 only
   AI guess (low): Wrap_GrowPairsAlloc - Forwards to 009a9de0 */

uint FUN_009aa2a0(void)

{
  char cVar1;
  uint *in_ECX;
  uint uVar2;
  
  uVar2 = (int)(in_ECX[2] - in_ECX[1]) >> 3;
  if (*in_ECX <= uVar2) {
    cVar1 = Vec_GrowPairsAlloc(4);
    if ((cVar1 == '\0') || (*in_ECX <= uVar2)) {
      return 0;
    }
  }
  uVar2 = in_ECX[2];
  in_ECX[2] = uVar2 + 8;
  return uVar2;
}



// ===== 009aa560 FUN_009aa560

/* AI guess (low): Obj_CallVtbl1cWithRecord - Builds local record, calls vtable slot 0x1C
   AI guess (low): Obj_CallVtbl1cWithRecord - Builds record, calls vtable slot 0x1C */

void FUN_009aa560(undefined4 param_1)

{
  int *in_ECX;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined1 local_8;
  undefined1 local_7;
  undefined1 local_6;
  
  local_14 = param_1;
  local_8 = 0;
  local_6 = 0;
  local_18 = 0;
  local_10 = 0;
  local_7 = 0;
  local_c = 4;
  (**(code **)(*in_ECX + 0x1c))(&local_18);
  return;
}



// ===== 009aa5a0 FUN_009aa5a0

/* AI guess (low): Obj_SendInitMessage - Builds small message struct and calls vtable slot 0x1c
   AI guess (low): Obj_SendInitMessage - Builds message, calls vtable slot 0x1c */

void FUN_009aa5a0(undefined4 param_1)

{
  int *in_ECX;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined1 local_8;
  undefined1 local_7;
  undefined1 local_6;
  
  local_14 = param_1;
  local_8 = 0;
  local_6 = 0;
  local_10 = 0;
  local_7 = 0;
  local_c = 4;
  local_18 = 1;
  (**(code **)(*in_ECX + 0x1c))(&local_18);
  return;
}



// ===== 009aa5e0 FUN_009aa5e0

/* AI guess (low): Msg_SendHeaderRecord - Builds 4-field header and sends via vtable
   AI guess (low): Msg_SendHeaderRecord - Builds header, sends via vtable */

void FUN_009aa5e0(undefined4 param_1)

{
  int *in_ECX;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined1 local_8;
  undefined1 local_7;
  undefined1 local_6;
  
  local_14 = param_1;
  local_8 = 0;
  local_6 = 0;
  local_10 = 0;
  local_7 = 0;
  local_c = 4;
  local_18 = 2;
  (**(code **)(*in_ECX + 0x1c))(&local_18);
  return;
}



// ===== 009aa620 FUN_009aa620

/* AI guess (low): Class_SendEventRecord - builds event record and calls vtable slot 0x30
   AI guess (low): Class_SendEventRecord - Builds event record, vtable slot 0x30 */

void FUN_009aa620(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int *in_ECX;
  undefined4 local_14;
  undefined4 local_10;
  undefined1 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_10 = param_2;
  local_8 = param_3;
  local_4 = param_1;
  local_14 = 1;
  local_c = 0;
  (**(code **)(*in_ECX + 0x30))(&local_14);
  return;
}



// ===== 009aa660 FUN_009aa660

/* AI guess (low): Obj_InvokeVirtual30 - builds argument block, virtual call slot 0x30
   AI guess (low): Obj_InvokeVirtual30 - Argument block, virtual call slot 0x30 */

void FUN_009aa660(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int *in_ECX;
  undefined4 local_14;
  undefined4 local_10;
  undefined1 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_14 = 0;
  local_c = 0;
  local_10 = param_2;
  local_8 = param_3;
  local_4 = param_1;
  (**(code **)(*in_ECX + 0x30))(&local_14);
  return;
}



// ===== 009aa6a0 FUN_009aa6a0

/* AI guess (low): Msg_SendTwoArgs - Builds two-argument message record, virtual dispatch at slot
   0x30
   AI guess (low): Msg_SendTwoArgs - Builds two-arg message, virtual dispatch */

void FUN_009aa6a0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int *in_ECX;
  undefined4 local_14;
  undefined4 local_10;
  undefined1 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_10 = param_2;
  local_8 = param_3;
  local_4 = param_1;
  local_14 = 2;
  local_c = 0;
  (**(code **)(*in_ECX + 0x30))(&local_14);
  return;
}



// ===== 009aa6e0 FUN_009aa6e0

/* AI guess (low): Msg_PostTypedRecord - builds record, calls vfunc 0x30
   AI guess (low): Msg_PostTypedRecord - Builds record, calls vfunc 0x30 */

void FUN_009aa6e0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int *in_ECX;
  undefined4 local_14;
  undefined4 local_10;
  undefined1 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_10 = param_2;
  local_8 = param_3;
  local_4 = param_1;
  local_14 = 3;
  local_c = 0;
  (**(code **)(*in_ECX + 0x30))(&local_14);
  return;
}



// ===== 009aab70 FUN_009aab70

/* AI guess (low): Obj_ClearCounterAndFlag - zeroes counter and flag byte
   AI guess (low): Obj_ClearCounterAndFlag - Zeroes counter and flag byte */

void FUN_009aab70(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x24) = 0;
  *(undefined1 *)(in_ECX + 0x28) = 0;
  return;
}



// ===== 009aabf0 FUN_009aabf0

/* AI guess (low): Getter_FloatField10 - Returns float at offset 0x10 */

float10 FUN_009aabf0(void)

{
  int in_ECX;
  
  return (float10)*(float *)(in_ECX + 0x10);
}



// ===== 009aac50 FUN_009aac50

/* AI guess (low): Accessor_GetSignedNibble_009aac50 - returns sign-extended low 4 bits of field
   AI guess (low): Accessor_GetSignedNibble - Returns sign-extended low 4 bits of field */

int FUN_009aac50(void)

{
  int in_ECX;
  
  return (*(int *)(in_ECX + 0x20) << 0x1c) >> 0x1c;
}



// ===== 009aadb0 FUN_009aadb0

/* AI guess (low): Obj_GetFieldBits0x20 - extracts bit field from offset 0x20
   AI guess (low): Obj_GetFieldBits0x20 - Extracts bit field from offset 0x20 */

int FUN_009aadb0(void)

{
  int in_ECX;
  
  return (*(int *)(in_ECX + 0x20) << 0x10) >> 0x1c;
}



// ===== 009aae60 FUN_009aae60

/* AI guess (low): Obj_GetFieldNibble20 - returns signed 4-bit field from +0x20
   AI guess (low): Obj_GetFieldNibble20 - Returns signed 4-bit field from +0x20 */

int FUN_009aae60(void)

{
  int in_ECX;
  
  return (*(int *)(in_ECX + 0x20) << 0x18) >> 0x1c;
}



// ===== 009aaee0 FUN_009aaee0

/* AI guess (low): Unk_CopyBytesStruct - Copies struct fields */

undefined4 FUN_009aaee0(int param_1,int param_2)

{
  undefined4 uVar1;
  int in_ECX;
  uint uVar2;
  
  *(undefined4 *)(in_ECX + 0x10) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(in_ECX + 0x14) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(in_ECX + 0x18) = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)(in_ECX + 0x1c) = *(undefined4 *)(param_1 + 0x10);
  uVar2 = *(uint *)(in_ECX + 0x20) ^
          ((uint)*(byte *)(param_1 + 0x14) ^ *(uint *)(in_ECX + 0x20)) & 0xf;
  *(uint *)(in_ECX + 0x20) = uVar2;
  uVar2 = ((uint)*(byte *)(param_1 + 0x15) << 4 ^ uVar2) & 0xf0 ^ uVar2;
  *(uint *)(in_ECX + 0x20) = uVar2;
  uVar2 = ((uint)*(byte *)(param_1 + 0x16) << 8 ^ uVar2) & 0xf00 ^ uVar2;
  *(uint *)(in_ECX + 0x20) = uVar2;
  *(uint *)(in_ECX + 0x20) = ((uint)*(byte *)(param_1 + 0x17) << 0xc ^ uVar2) & 0xf000 ^ uVar2;
  uVar1 = 2;
  if (param_2 == 0x18) {
    uVar1 = 1;
  }
  return uVar1;
}



// ===== 009ab210 FUN_009ab210

/* AI guess (low): Wrap_ForwardToQueue - forwards four arguments
   AI guess (low): Wrap_ForwardToQueue - Forwards four args to queue helper */

void FUN_009ab210(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  Obj_ResetOwnedBuffer(param_1,param_2,param_3,param_4);
  return;
}



// ===== 009ab240 FUN_009ab240

/* AI guess (low): Wrap_ForwardFiveArgs - Forwards five arguments to helper
   AI guess (low): Wrap_ForwardFiveArgs - Forwards five args to audio source reset */

void FUN_009ab240(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  Audio_ResetSourceState(param_1,param_2,param_3,param_4,param_5);
  return;
}



// ===== 009ab300 FUN_009ab300

/* AI guess (low): Unk_Calls_9c7590 - Calls several helpers, purpose unclear
   AI guess (low): Unk_Calls_9C7590 - Calls several helpers, purpose unclear */

int * FUN_009ab300(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)Wrap_AkMalloc_009c7590(0xe0,DAT_01106dd8);
  if (piVar1 != (int *)0x0) {
    Ctor_InitVtblDefaultFieldsB(param_1);
    *piVar1 = (int)&PTR_Class_DestructAndMaybeFree_00f635f8;
    piVar1[7] = (int)&PTR_LAB_00f635f4;
    FUN_009a9e70();
    iVar2 = HashBucket_InsertLocked();
    if (iVar2 == 1) {
      return piVar1;
    }
    (**(code **)(*piVar1 + 8))();
  }
  return (int *)0x0;
}



// ===== 009ab930 FUN_009ab930

/* AI guess (low): Getter_GetLow4Bits0xE4 - Returns sign-extended low nibble of field at 0xE4
   AI guess (low): Getter_GetLow4Bits0xE4 - Returns sign-extended low nibble at 0xE4 */

int FUN_009ab930(void)

{
  int in_ECX;
  
  return (*(int *)(in_ECX + 0xe4) << 0x1c) >> 0x1c;
}



// ===== 009abeb0 FUN_009abeb0

/* AI guess (low): Counter_TickAndCheck - updates timer counters and returns state value
   AI guess (low): Counter_TickAndCheck - Updates timer counters, returns state value */

short FUN_009abeb0(int param_1,undefined1 *param_2,short *param_3)

{
  short sVar1;
  int iVar2;
  int in_ECX;
  
  *param_2 = 1;
  if (*(char *)(param_1 + 4) == '\0') {
    if (*(short *)(param_1 + 6) == 0) {
      *(undefined2 *)(param_1 + 6) = 1;
      *(undefined1 *)(param_1 + 4) = 1;
      if (param_3 != (short *)0x0) {
        if ((*(byte *)(param_3 + 1) & 1) == 0) {
LAB_009abf7a:
          *param_2 = 0;
          return 0;
        }
        if ((*(byte *)(param_3 + 1) & 2) == 0) {
          *param_3 = *param_3 + -1;
          if (*param_3 == 0) goto LAB_009abf7a;
        }
      }
    }
    else {
      *(short *)(param_1 + 6) = *(short *)(param_1 + 6) + -1;
    }
  }
  else {
    sVar1 = *(short *)(param_1 + 6);
    iVar2 = (**(code **)(**(int **)(in_ECX + 0xac) + 0xc))();
    if (sVar1 + 1 != iVar2) {
      *(short *)(param_1 + 6) = sVar1 + 1;
      return sVar1 + 1;
    }
    if ((*(byte *)(in_ECX + 0xe8) & 4) != 0) {
      *(short *)(param_1 + 6) = sVar1 + -1;
      *(undefined1 *)(param_1 + 4) = 0;
      return sVar1 + -1;
    }
    *(undefined2 *)(param_1 + 6) = 0;
    if (param_3 != (short *)0x0) {
      if ((*(byte *)(param_3 + 1) & 1) == 0) {
LAB_009abf26:
        *param_2 = 0;
        return 0;
      }
      if ((*(byte *)(param_3 + 1) & 2) == 0) {
        *param_3 = *param_3 + -1;
        if (*param_3 == 0) goto LAB_009abf26;
      }
    }
  }
  return *(short *)(param_1 + 6);
}



// ===== 009abfa0 FUN_009abfa0

/* AI guess (low): Obj_UpdatePlayState - updates play state and index by lookup
   AI guess (low): Obj_UpdatePlayState - Updates play state and index by lookup */

void FUN_009abfa0(int param_1,int param_2)

{
  char cVar1;
  short sVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  int in_ECX;
  int iVar6;
  
  if ((*(byte *)(in_ECX + 0xe8) & 0x10) == 0) {
    for (puVar3 = *(undefined4 **)(in_ECX + 0xb0); puVar3 != (undefined4 *)0x0;
        puVar3 = (undefined4 *)*puVar3) {
      if (puVar3[1] == param_2) {
        piVar4 = puVar3 + 2;
        goto LAB_009abfd1;
      }
    }
    piVar4 = (int *)0x0;
LAB_009abfd1:
    iVar6 = *piVar4;
  }
  else {
    iVar6 = *(int *)(in_ECX + 0xd0);
  }
  cVar1 = *(char *)(param_1 + 4);
  *(char *)(iVar6 + 4) = cVar1;
  if (cVar1 == '\0') {
    *(short *)(iVar6 + 6) = *(short *)(param_1 + 6) + 1;
  }
  else {
    *(short *)(iVar6 + 6) = *(short *)(param_1 + 6) + -1;
  }
  sVar2 = *(short *)(iVar6 + 6);
  iVar5 = (**(code **)(**(int **)(in_ECX + 0xac) + 0xc))();
  if ((sVar2 + 1 == iVar5) && ((*(byte *)(in_ECX + 0xe8) & 4) == 0)) {
    *(undefined2 *)(iVar6 + 6) = 0xffff;
    return;
  }
  if ((sVar2 == 0) && (*(char *)(iVar6 + 4) == '\0')) {
    *(undefined1 *)(iVar6 + 4) = 1;
  }
  return;
}



// ===== 009ac350 FUN_009ac350

/* AI guess (low): Stat_ComputeWithRand - Adds offsets plus random jitter, clamps negative to zero
    */

uint FUN_009ac350(void)

{
  int iVar1;
  int in_ECX;
  uint uVar2;
  
  iVar1 = 0;
  if (*(int *)(in_ECX + 0xe0) != *(int *)(in_ECX + 0xdc)) {
    rand();
    iVar1 = Math_RoundToInt64();
  }
  uVar2 = *(int *)(in_ECX + 0xdc) + *(int *)(in_ECX + 0xd8) + iVar1;
  return ((int)uVar2 < 0) - 1 & uVar2;
}



// ===== 009ac720 FUN_009ac720

/* AI guess (low): Obj_ConstructBaseB - Sets vtables and default field values in base constructor
   AI guess (low): Obj_ConstructBaseB - Sets vtables, default field values */

void FUN_009ac720(undefined4 param_1,uint param_2)

{
  undefined4 *in_ECX;
  
  Ctor_InitVtblBaseZeroThree(param_1);
  in_ECX[0x2b] = 0;
  *in_ECX = &PTR_Obj_DestructWithBase_00f63740;
  in_ECX[7] = &PTR_LAB_00f6373c;
  in_ECX[0x2f] = 0;
  in_ECX[0x30] = 0;
  in_ECX[0x31] = 0;
  in_ECX[0x33] = 0xffffffff;
  in_ECX[0x34] = 0;
  in_ECX[0x36] = 0;
  in_ECX[0x37] = 0;
  in_ECX[0x38] = 0;
  *(byte *)(in_ECX + 0x3a) = *(byte *)(in_ECX + 0x3a) & 0xf2 | 0x12;
  *(undefined1 *)((int)in_ECX + 0xee) = 0;
  *(undefined2 *)(in_ECX + 0x35) = 0;
  *(undefined2 *)(in_ECX + 0x3b) = 1;
  in_ECX[0x39] = (param_2 & 7) << 6 | in_ECX[0x39] & 0xfffffe00;
  return;
}



// ===== 009ac7d0 FUN_009ac7d0

/* AI guess (low): Unk_Leaf_009ac7d0 - Small leaf, no callees or strings
   AI guess (low): Unk_Leaf_009AC7D0 - Small leaf, no callees or strings */

int FUN_009ac7d0(int *param_1)

{
  int *in_ECX;
  int iVar1;
  int iVar2;
  
  iVar1 = 1;
  if (*(char *)((int)param_1 + 0x11) != '\0') {
    (**(code **)(*in_ECX + 0x80))(*param_1 == 2);
  }
  iVar2 = in_ECX[0x29];
  if (iVar2 != in_ECX[0x2a]) {
    do {
      if ((((char)param_1[4] == '\0') || ((*(int **)(iVar2 + 4))[5] == 0)) &&
         (iVar1 = (**(code **)(**(int **)(iVar2 + 4) + 0x1c))(param_1), iVar1 != 1)) {
        return iVar1;
      }
      iVar2 = iVar2 + 8;
    } while (iVar2 != in_ECX[0x2a]);
  }
  return iVar1;
}



// ===== 009ac8f0 FUN_009ac8f0

/* AI guess (low): Unk_ForwardReturn - Forwards call result */

int FUN_009ac8f0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = *(int *)(in_ECX + 0xa4);
  if (iVar2 != *(int *)(in_ECX + 0xa8)) {
    do {
      iVar1 = (**(code **)(**(int **)(iVar2 + 4) + 0x24))(param_1,param_2);
      if (iVar1 != 1) {
        return iVar1;
      }
      iVar2 = iVar2 + 8;
    } while (iVar2 != *(int *)(in_ECX + 0xa8));
  }
  return 1;
}



// ===== 009accc0 FUN_009accc0

/* AI guess (low): Unk_DispatchFour - Calls four helpers in sequence
   AI guess (low): Unk_DispatchFour_009ACCC0 - Calls four helpers in sequence */

int * FUN_009accc0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = Wrap_AkMalloc_009c7590(0xf0,DAT_01106dd8);
  if (iVar1 == 0) {
    return (int *)0x0;
  }
  piVar2 = (int *)FUN_009ac720(param_1,param_2);
  if (piVar2 != (int *)0x0) {
    iVar1 = Class_InitStateVtable();
    if (iVar1 != 1) {
      (**(code **)(*piVar2 + 8))();
      return (int *)0x0;
    }
  }
  return piVar2;
}



// ===== 009ad9f0 FUN_009ad9f0

/* AI guess (low): Unk_Dispatch_009ad9f0 - Dispatches to several helpers, no strings
   AI guess (low): Unk_Dispatch_009AD9F0 - Dispatches to several helpers */

void FUN_009ad9f0(void)

{
  undefined4 *puVar1;
  int in_ECX;
  
  for (puVar1 = *(undefined4 **)(in_ECX + 0xb0); puVar1 != (undefined4 *)0x0;
      puVar1 = (undefined4 *)*puVar1) {
    (**(code **)(*(int *)puVar1[2] + 4))();
  }
  Pool_FreeAllChunks();
  if (*(int **)(in_ECX + 0xd0) != (int *)0x0) {
    (**(code **)(**(int **)(in_ECX + 0xd0) + 4))();
    *(undefined4 *)(in_ECX + 0xd0) = 0;
  }
  if (*(char *)(in_ECX + 0xee) != '\0') {
    if (DAT_0195ae30 != 0) {
      MemoryMgr_FreeBlockAndUnlink(*(undefined4 *)(in_ECX + 0xc));
      FUN_009921e0(*(undefined4 *)(in_ECX + 0xc));
    }
    FUN_009aa560(0);
  }
  return;
}



// ===== 009add60 FUN_009add60

/* AI guess (low): Wrap_9ad9f0 - Forwards to FUN_009ad9f0
   AI guess (low): Wrap_Dispatch_009AD9F0 - Forwards to 009ad9f0 */

undefined4 FUN_009add60(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = (**(code **)(**(int **)(in_ECX + 0xac) + 0xc))();
  if (iVar1 != 0) {
    (**(code **)(**(int **)(in_ECX + 0xac) + 0x1c))();
    *(byte *)(in_ECX + 0xe8) = *(byte *)(in_ECX + 0xe8) & 0xfe;
    FUN_009ad9f0();
  }
  return 1;
}



// ===== 009ae420 FUN_009ae420

/* AI guess (low): Sound_ResetVtablesAndCleanup - Resets vtables then runs cleanup chain
   AI guess (low): Sound_ResetVtablesAndCleanup - Resets vtables then cleanup chain */

void FUN_009ae420(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_Obj_DestructWithBase_00f63740;
  in_ECX[7] = &PTR_LAB_00f6373c;
  Obj_StopAndReset();
  Dtor_ResetVtblReleaseBuffer();
  return;
}



// ===== 009ae560 FUN_009ae560

/* AI guess (low): Class_CopyParamsAndDispatch - copies nine dwords then calls dispatcher
   AI guess (low): Class_CopyParamsAndDispatch - Copies nine dwords, calls dispatcher */

void FUN_009ae560(undefined4 *param_1)

{
  int in_ECX;
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 auStack_34 [9];
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  uStack_10 = *(undefined4 *)(in_ECX + 0xc);
  uStack_c = 0;
  puVar2 = param_1 + 7;
  puVar3 = auStack_34;
  for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  Event_AllocQueueAndSignal
            (param_1[4],*(undefined4 *)(param_1[6] + 0xd0),*param_1,param_1[1],param_1[2],param_1[3]
             ,0x18);
  return;
}



// ===== 009af380 FUN_009af380

/* AI guess (low): Wrap_9a9b10 - Forwards to FUN_009a9b10
   AI guess (low): Wrap_9AF380_ReleaseFwd - Forwards to 009a9b10 release */

void FUN_009af380(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
    RefObj_Release();
    *in_ECX = 0;
  }
  return;
}



// ===== 009af3a0 FUN_009af3a0

/* AI guess (low): Pool_PopFreeSlot - Returns next slot index from free storage
   AI guess (low): Pool_PopFreeSlot - Returns next slot from free storage */

uint FUN_009af3a0(void)

{
  char cVar1;
  uint *in_ECX;
  uint uVar2;
  
  uVar2 = (int)(in_ECX[2] - in_ECX[1]) >> 2;
  if (*in_ECX <= uVar2) {
    cVar1 = Vec_GrowDword(8);
    if ((cVar1 == '\0') || (*in_ECX <= uVar2)) {
      return 0;
    }
  }
  uVar2 = in_ECX[2];
  in_ECX[2] = uVar2 + 4;
  return uVar2;
}



// ===== 009af580 FUN_009af580

/* AI guess (low): Obj_InitDefaultsCtor - Sets vtable pointers and default field values
   AI guess (low): Obj_InitDefaultsCtor - Sets vtable pointers and default fields */

void FUN_009af580(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  Ctor_InitVtblBaseZeroThree(param_1);
  Obj_SetVtableOnly();
  *in_ECX = &PTR_Obj_DeletingDestructorB_00f638a0;
  in_ECX[7] = &PTR_LAB_00f63898;
  in_ECX[0x2b] = &PTR_LAB_00f63890;
  in_ECX[0x2c] = 0;
  *(undefined1 *)(in_ECX + 0x2f) = 0;
  in_ECX[0x2d] = 0xffffffff;
  in_ECX[0x2e] = 0xffffffff;
  in_ECX[0x33] = 0;
  in_ECX[0x34] = 0;
  in_ECX[0x35] = 0;
  in_ECX[0x37] = 0xffffffff;
  in_ECX[0x3b] = 0;
  in_ECX[0x3c] = 0;
  in_ECX[0x3d] = 0;
  in_ECX[0x3f] = 0xffffffff;
  in_ECX[0x43] = 0;
  in_ECX[0x44] = 0;
  in_ECX[0x45] = 0;
  in_ECX[0x47] = 0xffffffff;
  in_ECX[0x4b] = 0;
  in_ECX[0x4c] = 0;
  in_ECX[0x4d] = 0;
  in_ECX[0x4f] = 0xffffffff;
  return;
}



// ===== 009afb50 FUN_009afb50

/* AI guess (low): Wrap_CallVf148 - forwards arguments to virtual 0x148
   AI guess (low): Wrap_CallVf148 - Forwards arguments to virtual 0x148 */

undefined4
FUN_009afb50(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  undefined4 uVar1;
  int *in_ECX;
  int iVar2;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 *local_10;
  undefined1 local_c;
  undefined1 local_b;
  undefined4 local_8;
  undefined4 local_4;
  
  iVar2 = 0;
  local_10 = &local_20;
  local_8 = 0;
  local_20 = 0;
  local_1c = 0xffffffff;
  local_14 = 0;
  local_18 = 0;
  local_c = 0;
  local_b = 0;
  local_4 = 0;
  uVar1 = (**(code **)(*in_ECX + 0x148))
                    (param_1,param_2,&local_18,param_3,param_4,param_5,param_6,1,0,0);
  if (iVar2 != 0) {
    RefObj_Release();
  }
  return uVar1;
}



// ===== 009afea0 FUN_009afea0

/* AI guess (low): Unk_LookupFlagBits - Returns 0x1F or helper result */

int FUN_009afea0(int param_1,int param_2)

{
  int iVar1;
  int in_ECX;
  int *piVar2;
  int *piVar3;
  
  if (param_2 == -1) {
    return 0x1f;
  }
  piVar2 = *(int **)(in_ECX + 0xc0);
  iVar1 = 0x39;
  if (piVar2 != (int *)0x0) {
    while (piVar2[1] != param_1) {
      piVar2 = (int *)*piVar2;
      if (piVar2 == (int *)0x0) {
        return iVar1;
      }
    }
    if (piVar2 != (int *)0xfffffff8) {
      for (piVar3 = (int *)piVar2[3]; (piVar3 != (int *)piVar2[4] && (*piVar3 != param_2));
          piVar3 = piVar3 + 1) {
      }
      if (((uint)piVar3 & (piVar3 == (int *)piVar2[4]) - 1) == 0) {
        iVar1 = Pool_AllocNextSlot(param_2);
        iVar1 = 2 - (uint)(iVar1 != 0);
      }
    }
  }
  return iVar1;
}



// ===== 009b01f0 FUN_009b01f0

/* AI guess (low): Wrap_Call_009afa70 - Thin wrapper around one helper
   AI guess (low): Wrap_Call_009AFA70 - Thin wrapper around one helper */

int FUN_009b01f0(void)

{
  undefined4 *puVar1;
  char cVar2;
  undefined4 *in_ECX;
  
  cVar2 = Pool_AllocNode20();
  if (cVar2 == '\0') {
    return 0;
  }
  if ((undefined4 *)in_ECX[1] == (undefined4 *)0x0) {
    *in_ECX = in_ECX[2];
  }
  else {
    *(undefined4 *)in_ECX[1] = in_ECX[2];
  }
  puVar1 = (undefined4 *)in_ECX[2];
  in_ECX[1] = puVar1;
  in_ECX[2] = *puVar1;
  *puVar1 = 0;
  in_ECX[3] = in_ECX[3] + 1;
  return in_ECX[1] + 4;
}



// ===== 009b5fd0 FUN_009b5fd0

/* AI guess (low): Class_GetSourceRateFloat - returns float from linked object at 0x1C
   AI guess (low): Class_GetLinkedSourceRate - Returns float at +0x1C of linked object */

float10 FUN_009b5fd0(void)

{
  int in_ECX;
  
  return (float10)*(float *)(*(int *)(in_ECX + 0x7c) + 0x1c);
}



// ===== 009b6330 FUN_009b6330

/* AI guess (low): Obj_ForwardToVtbl134 - calls two virtual methods with forwarded params
   AI guess (low): Obj_ForwardToVtblA8And134 - Calls two virtual methods with forwarded arguments */

void FUN_009b6330(undefined4 param_1,undefined4 param_2)

{
  int *in_ECX;
  
  (**(code **)(*in_ECX + 0xa8))(0,param_1,param_2);
  (**(code **)(*in_ECX + 0x134))(param_1,param_2);
  return;
}



// ===== 009b7e20 FUN_009b7e20

/* WARNING: Removing unreachable block (ram,0x009b8067) */
/* AI guess (low): Class_ProcessNodeChain - iterates node chain calling virtuals and allocating
   items
   AI guess (low): Class_ProcessNodeChainAlloc - Walks node chain, allocates items; body truncated
    */

int FUN_009b7e20(int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
                int *param_5,undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int in_ECX;
  int *piVar7;
  int *piVar8;
  int aiStack_50 [4];
  undefined8 uStack_40;
  undefined4 uStack_38;
  int iStack_34;
  undefined4 *puStack_30;
  int iStack_2c;
  int *piStack_28;
  int local_14;
  
  piVar8 = param_5;
  iVar3 = *param_5;
  local_14 = 2;
  while ((iVar3 != 0 && (*(char *)(*param_5 + 0x23 + (int)param_5) == '\0'))) {
    iVar3 = *param_5 + -1;
    *param_5 = iVar3;
  }
  iVar3 = param_3[4];
  piVar7 = param_3 + 4;
  param_5 = (int *)0x0;
  if (*(int *)(iVar3 + 0xc) != *(int *)(iVar3 + 8)) {
    do {
      iVar5 = *(int *)(iVar3 + 0xc);
      if (*(int *)(iVar5 + -8) == 0) {
        piStack_28 = (int *)(iVar5 + -0xc);
        iStack_2c = iVar5 + -0x10;
        puStack_30 = &param_5;
        iStack_34 = param_1;
        uStack_38 = 0x9b7e9c;
        piVar4 = (int *)(**(code **)(**(int **)(iVar5 + -0x14) + 0x148))();
        if (piVar4 != (int *)0x0) {
          *(undefined1 *)(*piVar8 + 3 + (int)piVar8) = param_5._0_1_;
          iVar3 = piVar4[3];
          piStack_28 = (int *)0x9b7f41;
          (**(code **)(*piVar4 + 8))();
          piStack_28 = (int *)0x9b7f48;
          iVar5 = FUN_009ab930();
          piStack_28 = (int *)0x9b7f53;
          piVar4 = (int *)FUN_009ac350();
          if (iVar3 != -1) {
            iStack_2c = 0;
            puStack_30 = (undefined4 *)0x5011;
            iStack_34 = 0x9b7f6d;
            piStack_28 = piVar7;
            piVar6 = (int *)Obj_CreateAndInitAux();
            if (piVar6 != (int *)0x0) {
              piVar6[0x2a] = param_3[5];
              piStack_28 = piVar8;
              iStack_2c = 0x9b7f8f;
              Buf_CopyLengthPrefixed();
              iStack_2c = 0x9b7f97;
              piStack_28 = (int *)iVar3;
              (**(code **)(*piVar6 + 0x14))();
              iStack_2c = DAT_01106dd8;
              puStack_30 = (undefined4 *)0x38;
              iStack_34 = 0x9b7fa4;
              iVar3 = Wrap_AkMalloc_009c7590();
              if (iVar3 != 0) {
                puStack_30 = (undefined4 *)0x9b7fbb;
                iVar3 = FUN_00990310();
                if (iVar3 != 0) {
// ===== 009bb7e0 FUN_009bb7e0

/* AI guess (low): Wrap_Unk_0099bd40 - Forwards constant 2 to helper, returns one
   AI guess (low): Pool_AllocPairTypeTwo - Forwards constant 2 to pool helper, returns one */

undefined4 FUN_009bb7e0(void)

{
  Pool_AllocAndStorePair(2);
  return 1;
}



// ===== 009bbb80 FUN_009bbb80

/* AI guess (low): Accessor_GetNestedField_009bbb80 - returns field from nested object at 0x0C
   AI guess (low): Accessor_GetNestedField0c - Returns field at +0x0C of nested object */

undefined4 FUN_009bbb80(void)

{
  int in_ECX;
  
  return *(undefined4 *)(*(int *)(in_ECX + 0x60) + 0xc);
}



// ===== 009ca8c0 FUN_009ca8c0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Unk_ProcessSceneList - loops scene list with bounds and draw helpers
   AI guess (low): Scene_ProcessListAndDraw - Loops scene list with bounds and draw helpers; body
   truncated */

int FUN_009ca8c0(undefined4 *param_1)

{
  float fVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  float *pfVar8;
  undefined4 *puVar9;
  int *piVar10;
  float *pfVar11;
  bool bVar12;
  undefined1 uVar13;
  uint local_18c;
  undefined4 *local_180;
  undefined4 local_178;
  short local_174;
  short local_172;
  undefined2 local_170;
  undefined2 local_16e;
  undefined4 local_16c;
  undefined4 local_168;
  undefined4 local_164;
  undefined4 local_160;
  undefined4 local_15c;
  float local_158 [4];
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
  float local_104;
  float local_100;
  float local_fc;
  int local_f8;
  int local_f0 [4];
  undefined1 local_e0 [48];
  float local_b0 [12];
  float local_80 [32];
  
  local_168 = 0xffffffff;
  local_160 = 0xffffffff;
  bVar12 = DAT_0195b008 != DAT_0195b004;
  local_18c = local_18c & 0xffffff00;
  local_178 = 0;
  local_172 = 0;
  local_170 = 0;
  local_16e = 0;
  local_16c = 0;
  local_164 = 0x3f800000;
  local_15c = 1;
  piVar10 = DAT_0195b004;
  if (DAT_0195b004 != DAT_0195b008) {
    do {
      if (*(int *)(*piVar10 + 0xc) != 0) {
        Ref_GetOrDefaultSentinel(local_f0);
        local_18c = CONCAT31(local_18c._1_3_,local_f0[0] == -2);
      }
      for (iVar6 = *(int *)(*piVar10 + 4); iVar6 != 0; iVar6 = *(int *)(iVar6 + 4)) {
// ===== 009ccfe0 FUN_009ccfe0

/* AI guess (low): Obj_UpdateIfActive - calls 009bcca0 on member when state set
   AI guess (low): Obj_UpdateIfActive - calls member update when slot set and state not 2 */

void FUN_009ccfe0(void)

{
  int in_ECX;
  
  if ((*(int *)(in_ECX + 0xc + (uint)*(ushort *)(in_ECX + 0x42) * 0x18) != 0) &&
     (*(int *)(in_ECX + 4) != 2)) {
    Playback_UpdateStateAndClamp(in_ECX + 0x84);
  }
  return;
}



// ===== 009ce580 FUN_009ce580

/* AI guess (low): Unk_SetField4To3 - Sets dword field at offset 4 to 3, returns 1
   AI guess (low): Unk_SetStateField4To3 - sets state field at +4 to 3, returns 1 */

undefined4 FUN_009ce580(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 4) = 3;
  return 1;
}



// ===== 009ce590 FUN_009ce590

/* AI guess (low): Class_SetFlagOne4 - sets field at offset 4 to one
   AI guess (low): Unk_SetStateField4To1 - sets state field at +4 to 1 */

void FUN_009ce590(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 4) = 1;
  return;
}



// ===== 009cf5a0 FUN_009cf5a0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Unk_BlendPair - Blends float pair
   AI guess (low): Mix_AccumulateWeightedBlock - strided float accumulate with optional ramp,
   updates pointers */

void FUN_009cf5a0(uint *param_1,int *param_2,float param_3,float param_4)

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
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float *pfVar14;
  int in_ECX;
  float *pfVar15;
  float *pfVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  
  pfVar16 = (float *)*param_2;
  pfVar15 = (float *)*param_1;
  pfVar1 = pfVar15 + *(ushort *)(in_ECX + 4);
  if (param_4 == 0.0) {
    _DAT_0195b410 = param_3;
    _DAT_0195b414 = param_3;
    _DAT_0195b418 = param_3;
    _DAT_0195b41c = param_3;
    pfVar14 = pfVar16 + 4;
    do {
      fVar2 = pfVar15[1];
      fVar21 = pfVar15[2];
      fVar22 = pfVar15[3];
      fVar17 = pfVar15[4];
      fVar18 = pfVar15[5];
      fVar19 = pfVar15[6];
      fVar20 = pfVar15[7];
      fVar3 = *pfVar14;
      fVar4 = pfVar14[1];
      fVar5 = pfVar14[2];
      fVar6 = pfVar14[3];
      *pfVar16 = *pfVar16 + *pfVar15 * param_3;
      pfVar16[1] = pfVar16[1] + fVar2 * param_3;
      pfVar16[2] = pfVar16[2] + fVar21 * param_3;
      pfVar16[3] = pfVar16[3] + fVar22 * param_3;
      pfVar15 = pfVar15 + 8;
      *pfVar14 = fVar3 + fVar17 * param_3;
      pfVar14[1] = fVar4 + fVar18 * param_3;
      pfVar14[2] = fVar5 + fVar19 * param_3;
      pfVar14[3] = fVar6 + fVar20 * param_3;
      pfVar16 = pfVar16 + 8;
      pfVar14 = pfVar14 + 8;
    } while (pfVar15 < pfVar1);
    *param_1 = (uint)pfVar1;
    *param_2 = (int)pfVar16;
    return;
  }
  fVar2 = param_4 + param_4;
  param_4 = param_3 + param_4;
  _DAT_0195b410 = param_3;
  _DAT_0195b414 = param_3;
  fVar17 = param_3 + fVar2;
  fVar18 = param_3 + fVar2;
  fVar19 = param_4 + fVar2;
  fVar20 = param_4 + fVar2;
  pfVar14 = pfVar16 + 4;
  fVar21 = param_3;
// ===== 009cf6b0 FUN_009cf6b0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Mix_AccumulateWeighted - Accumulates weighted vector products over four-float
   stride
   AI guess (low): Mix_AccumulateWeightedVectors - accumulates weighted vector products over
   four-float stride */

void FUN_009cf6b0(float *param_1,float *param_2,float *param_3,float param_4,float param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int in_ECX;
  uint uVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
  fVar9 = param_4 + param_5;
  _DAT_0195b410 = param_4;
  _DAT_0195b414 = param_4;
  param_5 = param_5 + param_5;
  uVar7 = (uint)(*(ushort *)(in_ECX + 4) >> 2);
  _DAT_0195b418 = fVar9;
  _DAT_0195b41c = fVar9;
  if (uVar7 != 0) {
    fVar8 = param_4;
    fVar10 = fVar9;
    do {
      fVar1 = param_2[1];
      fVar2 = param_2[2];
      fVar3 = param_2[3];
      fVar4 = param_1[1];
      fVar5 = param_1[2];
      fVar6 = param_1[3];
      *param_3 = *param_3 + (*param_1 + *param_2) * param_4;
      param_3[1] = param_3[1] + (fVar4 + fVar1) * fVar8;
      param_3[2] = param_3[2] + (fVar5 + fVar2) * fVar9;
      param_3[3] = param_3[3] + (fVar6 + fVar3) * fVar10;
      param_1 = param_1 + 4;
      param_2 = param_2 + 4;
      param_3 = param_3 + 4;
      uVar7 = uVar7 - 1;
      param_4 = param_4 + param_5;
      fVar8 = fVar8 + param_5;
      fVar9 = fVar9 + param_5;
      fVar10 = fVar10 + param_5;
    } while (uVar7 != 0);
  }
  return;
}



// ===== 009cf860 FUN_009cf860

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Filter_ProcessBlockFloats - fourteen-float block math, strided buffer updates
   AI guess (low): Filter_ProcessBlockFloats - fourteen-float block math with strided buffer updates
    */

void FUN_009cf860(float *param_1,float *param_2,float param_3,float param_4,float param_5,
                 float param_6,float param_7,float param_8,float param_9,float param_10,
                 float param_11,float param_12,float param_13,float param_14)

{
  ushort uVar1;
  int in_ECX;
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
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  float *local_f8;
  uint local_f4;
  
  fVar43 = param_4 + param_3;
  fVar25 = param_6 + param_5;
  fVar32 = param_8 + param_7;
  fVar37 = param_10 + param_9;
  fVar40 = param_12 + param_11;
  fVar46 = param_14 + param_13;
  _DAT_0195b414 = param_13;
  _DAT_0195b410 = param_13;
  param_4 = param_4 + param_4;
  param_6 = param_6 + param_6;
  param_8 = param_8 + param_8;
  param_10 = param_10 + param_10;
  param_12 = param_12 + param_12;
  uVar1 = *(ushort *)(in_ECX + 4);
  param_14 = param_14 + param_14;
  pfVar2 = param_1 + uVar1;
  pfVar3 = pfVar2 + uVar1;
  pfVar4 = pfVar3 + uVar1;
// ===== 009cfb90 FUN_009cfb90

/* AI guess (low): Transform_ApplyScaledOffsets - Scales two offsets and applies them via helper
   AI guess (low): Filter_ApplyScaledOffsetPair - scales two offsets by 1/512 and applies via
   accumulator */

void FUN_009cfb90(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  int local_14;
  undefined4 local_10;
  float local_c;
  undefined4 local_8;
  float local_4;
  
  puVar1 = param_1;
  local_10 = param_1[0xe];
  local_c = ((float)param_1[8] - (float)param_1[0xe]) * 0.001953125;
  local_14 = *(int *)*in_ECX + 0x2000;
  local_8 = param_1[0x11];
  local_4 = ((float)param_1[0xb] - (float)param_1[0x11]) * 0.001953125;
  param_1 = (undefined4 *)*param_1;
  FUN_009cf5a0(&param_1,&local_14,local_10,local_c);
  param_1 = (undefined4 *)*puVar1;
  FUN_009cf5a0(&param_1,&local_14,local_8,local_4);
  return;
}



// ===== 009cfc20 FUN_009cfc20

/* AI guess (low): Filter_ProcessHalfBlock - two passes of scaled filter with 0.7071 factor */

void FUN_009cfc20(undefined4 *param_1)

{
  float fVar1;
  float fVar2;
  undefined4 *puVar3;
  undefined4 *in_ECX;
  undefined4 local_14;
  float local_10;
  float local_c;
  
  puVar3 = param_1;
  local_14 = *(undefined4 *)*in_ECX;
  fVar1 = (float)param_1[0xe] * 0.7071;
  fVar2 = ((float)param_1[8] - (float)param_1[0xe]) * 0.001953125 * 0.7071;
  param_1 = (undefined4 *)*param_1;
  local_10 = fVar1;
  local_c = fVar2;
  FUN_009cf5a0(&param_1,&local_14,fVar1,fVar2);
  param_1 = (undefined4 *)*puVar3;
  FUN_009cf5a0(&param_1,&local_14,fVar1,fVar2);
  return;
}



// ===== 009cfca0 FUN_009cfca0

/* AI guess (low): Terrain_ApplyDelta - fixed-point deltas, calls helper twice
   AI guess (low): Filter_ApplyDeltaPairTwice - fixed-point deltas, accumulator helper called twice
    */

void FUN_009cfca0(undefined4 *param_1)

{
  undefined4 *in_ECX;
  undefined4 local_1c;
  undefined4 local_18;
  float local_14;
  undefined4 local_10;
  float local_c;
  
  local_1c = *(undefined4 *)*in_ECX;
  local_18 = param_1[0xe];
  local_10 = param_1[0xf];
  local_14 = ((float)param_1[8] - (float)param_1[0xe]) * 0.001953125;
  local_c = ((float)param_1[9] - (float)param_1[0xf]) * 0.001953125;
  param_1 = (undefined4 *)*param_1;
  FUN_009cf5a0(&param_1,&local_1c,local_18,local_14);
  FUN_009cf5a0(&param_1,&local_1c,local_10,local_c);
  return;
}



// ===== 009cfd20 FUN_009cfd20

/* AI guess (low): Obj_InitSubobjects - Initializes subobjects via helpers
   AI guess (low): Filter_ApplySixStages - six sequential accumulator stages from segment deltas */

void FUN_009cfd20(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_34 = *(undefined4 *)*in_ECX;
  puVar1 = param_1 + 8;
  param_1 = (undefined4 *)*param_1;
  Curve_ComputeSegmentDeltas(puVar1,0x3b000000);
  FUN_009cf5a0(&param_1,&local_34,local_30,local_2c);
  FUN_009cf5a0(&param_1,&local_34,local_28,local_24);
  FUN_009cf5a0(&param_1,&local_34,local_20,local_1c);
  FUN_009cf5a0(&param_1,&local_34,local_18,local_14);
  FUN_009cf5a0(&param_1,&local_34,local_10,local_c);
  FUN_009cf5a0(&param_1,&local_34,local_8,local_4);
  return;
}



// ===== 009cfe00 FUN_009cfe00

/* AI guess (low): Filter_ProcessBlockSeq - scaled filter passes with 1/512 step factor
   AI guess (low): Filter_ProcessBlockSeq - scaled filter passes with 1/512 step, then mixing */

void FUN_009cfe00(int *param_1)

{
  int *piVar1;
  undefined4 *in_ECX;
  int local_1c;
  int local_18;
  float local_14;
  int local_10;
  float local_c;
  float local_8;
  float local_4;
  
  piVar1 = param_1;
  local_1c = *(int *)*in_ECX;
  local_18 = param_1[0xe];
  local_14 = ((float)param_1[8] - (float)param_1[0xe]) * 0.001953125;
  local_10 = param_1[0xf];
  local_8 = (float)param_1[0x11];
  local_c = ((float)param_1[9] - (float)param_1[0xf]) * 0.001953125;
  local_4 = ((float)param_1[0xb] - (float)param_1[0x11]) * 0.001953125;
  param_1 = (int *)*param_1;
  FUN_009cf5a0(&param_1,&local_1c,local_18,local_14);
  FUN_009cf5a0(&param_1,&local_1c,local_10,local_c);
  local_8 = local_8 * 0.5;
  local_4 = local_4 * 0.5;
  FUN_009cf6b0(*piVar1,*piVar1 + 0x1000,local_1c + 0x1000,local_8,local_4);
  return;
}



// ===== 009cfee0 FUN_009cfee0

/* AI guess (low): Unk_Apply6Points_009CFEE0 - Calls 009CF5A0 six times on rotated values
   AI guess (low): Filter_ApplySixStagesRotated - six accumulator calls on rotated values */

void FUN_009cfee0(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *in_ECX;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  puVar2 = param_1;
  local_34 = *(undefined4 *)*in_ECX;
  puVar1 = param_1 + 8;
  param_1 = (undefined4 *)*param_1;
  Curve_ComputeSegmentDeltas(puVar1,0x3b000000);
  FUN_009cf5a0(&param_1,&local_34,local_30,local_2c);
  param_1 = (undefined4 *)*puVar2;
  FUN_009cf5a0(&param_1,&local_34,local_28,local_24);
  param_1 = (undefined4 *)*puVar2;
  FUN_009cf5a0(&param_1,&local_34,local_20,local_1c);
  param_1 = (undefined4 *)*puVar2;
  FUN_009cf5a0(&param_1,&local_34,local_18,local_14);
  param_1 = (undefined4 *)*puVar2;
  FUN_009cf5a0(&param_1,&local_34,local_10,local_c);
  param_1 = (undefined4 *)*puVar2;
  FUN_009cf5a0(&param_1,&local_34,local_8,local_4);
  return;
}



// ===== 009cffe0 FUN_009cffe0

/* AI guess (low): Transform_ApplySummedOffsets - Sums offset terms and applies them via helper
   AI guess (low): Filter_ApplySummedOffsets - sums offset terms and applies them via accumulator */

void FUN_009cffe0(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *in_ECX;
  undefined4 local_3c;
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
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  puVar2 = param_1;
  local_3c = *(undefined4 *)*in_ECX;
  puVar1 = param_1 + 8;
  param_1 = (undefined4 *)*param_1;
  Filter_ComputeButterworthCoeffs(puVar1,0x3b000000);
  FUN_009cf5a0(&param_1,&local_3c,local_38 + local_28 + local_20 + local_8,
               local_34 + local_24 + local_1c + local_4);
  param_1 = (undefined4 *)*puVar2;
  FUN_009cf5a0(&param_1,&local_3c,local_30 + local_18 + local_10 + local_28,
               local_2c + local_14 + local_c + local_24);
  return;
}



// ===== 009d0090 FUN_009d0090

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Geom_InterpolateSamples - float interpolation with 1/512 scale factor
   AI guess (low): Interp_ScaleSamplesRamp - scales sample pairs by linear ramp with 1/512 step */

void FUN_009d0090(int *param_1)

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
  float *pfVar10;
  undefined4 *in_ECX;
  uint uVar11;
  float *pfVar12;
  float *pfVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  
  fVar14 = (float)param_1[0xe];
  fVar18 = (float)param_1[0xf];
  pfVar12 = *(float **)*in_ECX;
  fVar1 = ((float)param_1[8] - (float)param_1[0xe]) * 0.001953125;
  pfVar10 = (float *)*param_1;
  fVar2 = ((float)param_1[9] - (float)param_1[0xf]) * 0.001953125;
  fVar16 = fVar14 + fVar1;
  fVar20 = fVar2 + fVar18;
  fVar1 = fVar1 + fVar1;
  fVar2 = fVar2 + fVar2;
  pfVar13 = pfVar10 + *(ushort *)(in_ECX + 1);
  fVar15 = fVar14;
  fVar19 = fVar18;
  _DAT_0195b410 = fVar18;
  _DAT_0195b414 = fVar18;
  fVar17 = fVar16;
  fVar21 = fVar20;
  _DAT_0195b418 = fVar20;
  _DAT_0195b41c = fVar20;
  for (uVar11 = (uint)(*(ushort *)(in_ECX + 1) >> 2); uVar11 != 0; uVar11 = uVar11 - 1) {
    fVar3 = pfVar10[1];
    fVar4 = pfVar10[2];
    fVar5 = pfVar10[3];
    fVar6 = *pfVar13;
    fVar7 = pfVar13[1];
    fVar8 = pfVar13[2];
    fVar9 = pfVar13[3];
    *pfVar12 = *pfVar10 * fVar14;
    pfVar12[1] = fVar6 * fVar18;
    pfVar12[2] = fVar3 * fVar15;
    pfVar12[3] = fVar7 * fVar19;
    pfVar12[4] = fVar4 * fVar16;
    pfVar12[5] = fVar8 * fVar20;
    pfVar12[6] = fVar5 * fVar17;
    pfVar12[7] = fVar9 * fVar21;
    pfVar10 = pfVar10 + 4;
    pfVar13 = pfVar13 + 4;
    pfVar12 = pfVar12 + 8;
    fVar14 = fVar14 + fVar1;
    fVar15 = fVar15 + fVar1;
    fVar16 = fVar16 + fVar1;
    fVar17 = fVar17 + fVar1;
    fVar18 = fVar18 + fVar2;
    fVar19 = fVar19 + fVar2;
    fVar20 = fVar20 + fVar2;
    fVar21 = fVar21 + fVar2;
  }
  return;
}
// ===== 009d0190 FUN_009d0190

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Anim_BlendMatrixRows - long float blend of matrix rows
   AI guess (low): Anim_BlendMatrixRows - long float blend of matrix rows after segment setup */

void FUN_009d0190(int *param_1)

{
  ushort uVar1;
  float *pfVar2;
  undefined4 *in_ECX;
  int iVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  float *pfVar7;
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
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  float fVar49;
  float *local_15c;
  float *local_158;
  uint local_154;
  float local_150 [4];
  float local_140;
  float local_13c;
  float local_138;
  float local_134;
  float local_130;
  float local_12c;
  float local_128;
  float local_124;
  float local_40 [15];
  
  Curve_ComputeSegmentDeltas(param_1 + 8,0x3b000000);
  pfVar4 = (float *)*param_1;
  pfVar6 = local_40;
  pfVar7 = local_150;
  for (iVar3 = 0xc; iVar3 != 0; iVar3 = iVar3 + -1) {
    *pfVar7 = *pfVar6;
    pfVar6 = pfVar6 + 1;
    pfVar7 = pfVar7 + 1;
// ===== 009d0620 FUN_009d0620

/* AI guess (low): Class_InitWithCallback - sets callback pointer and short fields
   AI guess (low): Filter_InitSixStageHandler - stores six-stage handler and copies record fields */

void FUN_009d0620(int param_1,int param_2)

{
  int *in_ECX;
  
  *in_ECX = param_2;
  in_ECX[2] = (int)FUN_009cfd20;
  *(undefined2 *)(param_2 + 4) = 6;
  *(undefined2 *)(in_ECX + 1) = *(undefined2 *)(param_1 + 6);
  (*(code *)in_ECX[2])(param_1);
  *(short *)(*in_ECX + 6) = (short)in_ECX[1];
  *(short *)(*in_ECX + 4) = (short)in_ECX[4];
  return;
}



// ===== 009d06c0 FUN_009d06c0

/* AI guess (low): Init_CallbackRecord - stores callback and copies record fields
   AI guess (low): Filter_InitCallbackRecord - stores callback and copies record fields */

void FUN_009d06c0(int param_1,int param_2)

{
  int *in_ECX;
  
  *in_ECX = param_2;
  in_ECX[2] = (int)FUN_009d0090;
  *(undefined2 *)(in_ECX + 1) = *(undefined2 *)(param_1 + 6);
  FUN_009d0090(param_1);
  *(short *)(*in_ECX + 6) = (short)in_ECX[1];
  *(short *)(*in_ECX + 4) = (short)in_ECX[4];
  return;
}



// ===== 009d0700 FUN_009d0700

/* AI guess (low): Obj_InitFromParam - Initializes object fields from parameter block
   AI guess (low): Filter_InitFromParamBlock - initializes handler fields from parameter block */

void FUN_009d0700(int param_1,int param_2)

{
  int *in_ECX;
  
  *in_ECX = param_2;
  in_ECX[2] = (int)FUN_009d0190;
  *(undefined2 *)(in_ECX + 1) = *(undefined2 *)(param_1 + 6);
  FUN_009d0190(param_1);
  *(short *)(*in_ECX + 6) = (short)in_ECX[1];
  *(short *)(*in_ECX + 4) = (short)in_ECX[4];
  return;
}



// ===== 009d1a00 FUN_009d1a00

/* AI guess (low): Obj_ClampFieldsIfFlag - clamps two floats when flag bit set, adds counter */

void FUN_009d1a00(int param_1)

{
  float fVar1;
  int in_ECX;
  
  if ((*(uint *)(DAT_0195aee0 + 0xa8) & 0x4000000) != 0) {
    fVar1 = *(float *)(in_ECX + 4);
    if (0.0 <= fVar1) {
      fVar1 = 0.0;
    }
    *(float *)(in_ECX + 4) = fVar1;
    fVar1 = *(float *)(in_ECX + 8);
    if (fVar1 <= 0.0) {
      fVar1 = 0.0;
    }
    *(float *)(in_ECX + 8) = fVar1;
    *(int *)(in_ECX + 0x14) = *(int *)(in_ECX + 0x14) + param_1;
  }
  return;
}



// ===== 009d1b00 FUN_009d1b00

/* AI guess (low): Obj_InitDefaultsFloat - sets vtable, float defaults and zeroed fields
   AI guess (low): Obj_InitDefaultRange - sets vtable, default range floats and zeroed fields */

void FUN_009d1b00(void)

{
  undefined4 *in_ECX;
  
  in_ECX[6] = 0;
  in_ECX[1] = 0x4f000000;
  in_ECX[2] = 0xcf000000;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  *in_ECX = &PTR_LAB_00f6540c;
  DAT_0195b434 = 0;
  in_ECX[9] = 0;
  in_ECX[10] = 0;
  in_ECX[0xb] = 0;
  in_ECX[0xd] = 0;
  in_ECX[0xc] = 0;
  in_ECX[0xe] = 0;
  in_ECX[0xf] = 0;
  in_ECX[0x10] = 0;
  in_ECX[8] = 0;
  *(undefined1 *)((int)in_ECX + 0x46) = 0;
  return;
}



// ===== 009d2930 FUN_009d2930

/* AI guess (low): Unk_Leaf_009d2930 - Small leaf, no callees or strings
   AI guess (low): Unk_ResetStateDefaults - zeroes fields and sets flag byte to 1 */

void FUN_009d2930(undefined4 *param_1)

{
  param_1[2] = 0;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  *(undefined1 *)(param_1 + 9) = 1;
  return;
}



// ===== 009d2ec0 FUN_009d2ec0

/* AI guess (low): Stream_SetFieldAndFlush - Stores field, calls helper with flag bits
   AI guess (low): Stream_SetFieldAndFlush - stores field, calls helper with mode bits */

void FUN_009d2ec0(undefined4 param_1,int param_2,undefined4 param_3)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0xc) = param_1;
  State_SetHandlerForMode(*(uint *)(param_2 + 4) & 0xf,param_3);
  return;
}



// ===== 009d34a0 FUN_009d34a0

/* AI guess (low): Obj_ResetCountAndRebuild - Zeroes count at +0x18, calls rebuild helper
   AI guess (low): Obj_ResetCountAndRebuild - zeroes count at +0x18, calls rebuild helper */

void FUN_009d34a0(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x18) = 0;
  Dispatch_SelectHandler();
  return;
}



// ===== 009d3630 FUN_009d3630

/* AI guess (low): Obj_ForwardCallAndFinish - forwards to helper then virtual call
   AI guess (low): Obj_ForwardCallAndFinish - forwards to helper then virtual call, returns one */

undefined4 FUN_009d3630(undefined4 param_1)

{
  int *in_ECX;
  
  Thunk_Forward0099bd70(param_1);
  (**(code **)(*in_ECX + 0x20))();
  return 1;
}



// ===== 009d3650 FUN_009d3650

/* AI guess (low): Unk_ComputePowAndSet - power computation then state update helpers
   AI guess (low): Audio_ComputeRoundedPowState - power computation, rounds result, updates state
   helpers */

void FUN_009d3650(void)

{
  undefined4 uVar1;
  int iVar2;
  int *in_ECX;
  
  Class_GetTotalLength();
  _CIpow();
  (**(code **)(*in_ECX + 0x24))();
  uVar1 = Math_RoundToInt64();
  Wrap_CallInitReturnOne(uVar1);
  iVar2 = State_SetThreeAndInit();
  if (iVar2 == 1) {
    in_ECX[1] = 1;
  }
  return;
}



// ===== 009d3740 FUN_009d3740

/* AI guess (low): Init_VtableWithParam - Sets vtable, stores parameter, sets flag
   AI guess (low): Obj_InitVtableWithParam - sets vtable, stores parameter, sets flag byte */

void FUN_009d3740(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  *in_ECX = &PTR_LAB_00f654d8;
  in_ECX[3] = param_1;
  *(undefined1 *)(in_ECX + 4) = 1;
  return;
}



// ===== 009d38f0 FUN_009d38f0

/* AI guess (low): Obj_SetZeroReturnOne - Zeroes field, returns 1
   AI guess (low): Obj_ZeroFieldReturnOne - zeroes field, returns 1 */

undefined4 FUN_009d38f0(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = 0;
  return 1;
}



// ===== 009d3960 FUN_009d3960

/* AI guess (low): Reset_Triple - Zeroes three fields
   AI guess (low): Obj_ResetThreeFields - zeroes three fields */

void FUN_009d3960(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = 0;
  in_ECX[6] = 0;
  in_ECX[1] = 0;
  return;
}



// ===== 009d39f0 FUN_009d39f0

/* AI guess (low): Zero_Fields10_14 - Zeroes two fields at offsets 0x10 and 0x14
   AI guess (low): Unk_ZeroFields0x10And0x14 - zeroes two fields at offsets 0x10 and 0x14 */

void FUN_009d39f0(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x10) = 0;
  *(undefined4 *)(in_ECX + 0x14) = 0;
  return;
}



// ===== 009d3a00 FUN_009d3a00

/* AI guess (low): Obj_ResetField4_009d3a00 - clears field at offset 4, returns 1
   AI guess (low): Unk_ClearField4ReturnOne - clears field at offset 4, returns 1 */

undefined4 FUN_009d3a00(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 4) = 0;
  return 1;
}



// ===== 009d4720 FUN_009d4720

/* AI guess (low): Motion_SetSmoothingParam - Clamps float to plus or minus 2400, computes smoothing
   curve values
   AI guess (low): Motion_SetSmoothingParam - clamps float to plus or minus 2400, computes smoothing
   values */

void FUN_009d4720(float param_1)

{
  int iVar1;
  int *in_ECX;
  float10 fVar2;
  float fVar3;
  
  fVar3 = -2400.0;
  if ((param_1 < -2400.0) || (fVar3 = 2400.0, 2400.0 < param_1)) {
    param_1 = fVar3;
  }
  if (*(char *)(*in_ECX + 0x24) != '\0') {
    *(float *)(*in_ECX + 0x20) = param_1;
    fVar2 = (float10)_CIpow();
    *(float *)(*in_ECX + 0x10) = (float)((float10)(float)in_ECX[2] / fVar2);
    *(undefined4 *)(*in_ECX + 0x14) = *(undefined4 *)(*in_ECX + 0x10);
    *(undefined4 *)(*in_ECX + 0x18) = 0;
    *(undefined4 *)(*in_ECX + 0x1c) = 0x400;
    *(undefined1 *)(*in_ECX + 0x24) = 0;
    *(undefined1 *)(*in_ECX + 0x25) = 1;
  }
  iVar1 = *in_ECX;
  in_ECX[3] = *(int *)(iVar1 + 0x10);
  if (param_1 != *(float *)(iVar1 + 0x20)) {
    *(undefined1 *)(iVar1 + 0x25) = 0;
    *(float *)(*in_ECX + 0x20) = param_1;
  }
  iVar1 = *in_ECX;
  if (*(char *)(iVar1 + 0x25) == '\0') {
    fVar2 = (float10)_CIpow();
    *(float *)(iVar1 + 0x14) = (float)((float10)(float)in_ECX[2] / fVar2);
    iVar1 = *in_ECX;
    *(float *)(iVar1 + 0x18) = (*(float *)(iVar1 + 0x14) - *(float *)(iVar1 + 0x10)) * 0.0009765625;
    *(undefined4 *)(*in_ECX + 0x1c) = 0;
    if (in_ECX[6] == 1) {
      in_ECX[1] = (int)Audio_InterpolateSamples;
      return;
    }
    in_ECX[1] = (int)Curve_ResampleLinear;
    return;
  }
  if (0.00014436396 <= ABS((float)in_ECX[3] - 1.0)) {
    if (in_ECX[6] == 1) {
      in_ECX[1] = (int)Audio_InterpolateSamples;
      return;
    }
    in_ECX[1] = (int)Resample_LinearFloatBuffer;
    return;
  }
  if (in_ECX[6] == 1) {
    in_ECX[1] = (int)&LAB_009d3a90;
    return;
  }
  in_ECX[1] = (int)Buffer_CopyRangeWrapped;
  return;
}



// ===== 009d4890 FUN_009d4890

/* AI guess (low): Obj_SetVtableOnly - sets vtable pointer only */

void FUN_009d4890(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00f62e0c;
  return;
}



// ===== 009d5230 FUN_009d5230

/* AI guess (low): Get_FlagFromSub - Returns byte flag from sub-object
   AI guess (low): Obj_GetSubFlagByte - returns byte flag from sub-object at +0xc0 */

undefined4 FUN_009d5230(void)

{
  int in_ECX;
  
  return CONCAT31((int3)((uint)*(undefined4 *)(*(int *)(in_ECX + 8) + 0xbc) >> 8),
                  *(undefined1 *)(*(int *)(in_ECX + 8) + 0xc0));
}



// ===== 009d5270 FUN_009d5270

/* AI guess (low): Class_InitVtablesAndFlag - Sets vtable pointers and clears flag
   AI guess (low): Obj_InitVtablesClearFlag - sets two vtable pointers and clears flag byte */

void FUN_009d5270(void)

{
  undefined4 *in_ECX;
  
  in_ECX[1] = &PTR_LAB_00f62e0c;
  *in_ECX = &PTR_LAB_00f6555c;
  in_ECX[1] = &PTR_LAB_00f65558;
  *(undefined1 *)(in_ECX + 2) = 0;
  return;
}



// ===== 009d5360 FUN_009d5360

/* AI guess (low): Obj_InitVtblWithParam - Sets vtable pointers and stores parameter
   AI guess (low): Obj_InitVtblWithParam - sets vtable pointers and stores one parameter */

void FUN_009d5360(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  in_ECX[1] = &PTR_LAB_00f62e0c;
  *in_ECX = &PTR_FUN_00f65550;
  in_ECX[1] = &PTR_LAB_00f6554c;
  in_ECX[2] = param_1;
  return;
}



// ===== 009d53f0 FUN_009d53f0

/* AI guess (low): Ctor_SetVtablesAndFields - sets two vtables and stores two params
   AI guess (low): Obj_InitVtablesTwoParams - sets vtable pointers and stores two parameters */

void FUN_009d53f0(undefined4 param_1,undefined4 param_2)

{
  undefined4 *in_ECX;
  
  in_ECX[1] = &PTR_LAB_00f62e0c;
  *in_ECX = &PTR_LAB_00f65570;
  in_ECX[1] = &PTR_LAB_00f6556c;
  in_ECX[2] = param_1;
  in_ECX[3] = param_2;
  return;
}



// ===== 009d5960 FUN_009d5960

/* AI guess (low): Ctor_ResetDerivedFields - Runs base constructor, sets vtable, zeroes fields
   AI guess (low): Obj_InitDerivedDefaults - runs base init, sets vtable, zeroes derived fields */

void FUN_009d5960(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  FUN_009d8240(param_1);
  *in_ECX = &PTR_Obj_DeletingDestructorFreeBuffer_00f655a8;
  Stub_Empty();
  in_ECX[0x17] = 0;
  in_ECX[9] = 0;
  in_ECX[10] = 0;
  in_ECX[0xb] = 0;
  in_ECX[0xc] = 0;
  in_ECX[0xd] = 0;
  return;
}



// ===== 009d6160 FUN_009d6160

/* AI guess (low): Obj_ResetFlagFields - Resets flag fields
   AI guess (low): Obj_ResetFlagFields - sets flag field to one and calls two helpers */

void FUN_009d6160(void)

{
  int in_ECX;
  undefined1 local_14 [2];
  undefined1 auStack_12 [2];
  undefined4 uStack_10;
  
  *(undefined2 *)(in_ECX + 0x20) = 1;
  if (*(int **)(in_ECX + 0x24) != (int *)0x0) {
    (**(code **)(**(int **)(in_ECX + 0x24) + 8))(local_14);
    uStack_10 = 0;
    (**(code **)(**(int **)(in_ECX + 0x24) + 0xc))(local_14 + -4);
  }
  return;
}



// ===== 009d7120 FUN_009d7120

/* AI guess (low): Obj_InitDefaultsVtable - Calls helper, zeroes fields, sets vtable
   AI guess (low): Obj_InitStreamDefaults - base init, zeroes stream fields, sets vtable */

void FUN_009d7120(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  FUN_009d8240(param_1);
  in_ECX[9] = 0;
  in_ECX[10] = 0;
  in_ECX[0xb] = 0;
  in_ECX[0xc] = 0;
  in_ECX[0xd] = 0;
  in_ECX[0xe] = 0;
  *(undefined1 *)(in_ECX + 0xf) = 0;
  *(undefined1 *)((int)in_ECX + 0x3d) = 0;
  in_ECX[0x10] = 0;
  in_ECX[0x11] = 0;
  in_ECX[0x12] = 0;
  in_ECX[0x13] = 0;
  in_ECX[0x14] = 0;
  *in_ECX = &PTR_Obj_DestroyAndFreeBuffer_00f65648;
  Stub_Empty();
  in_ECX[0x1e] = 0;
  *(undefined2 *)(in_ECX + 0x31) = 0;
  return;
}



// ===== 009d7210 FUN_009d7210

/* AI guess (low): Obj_ReleaseWrapper - Releases via helpers
   AI guess (low): Obj_DeletingReleaseStream - releases stream buffers, optional delete */

void FUN_009d7210(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_Class_DestructorDelete_00f655d8;
  if (in_ECX[9] != 0) {
    Obj_ReleaseBufferList();
  }
  Obj_SetVtableOnly();
  if ((param_1 & 1) != 0) {
    Stub_NoOp();
  }
  return;
}



// ===== 009d7400 FUN_009d7400

/* AI guess (low): Dtor_ResetVtableAndBase - sets vtable pointers and calls base dtor
   AI guess (low): Obj_ResetVtableAndBase - sets vtable pointers and calls base reset */

void FUN_009d7400(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_Obj_ScalarDelete_00f6567c;
  Class_ResetBuffer5();
  *in_ECX = &PTR_LAB_00f62e0c;
  return;
}



// ===== 009d8240 FUN_009d8240

/* AI guess (low): Obj_InitWithPort - calls base init, sets vtable, copies port value
   AI guess (low): Obj_InitWithPortFlags - calls base init, copies port value, reads flags for id */

void FUN_009d8240(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  FUN_009d3740(param_1);
  in_ECX[7] = 0;
  in_ECX[5] = 0;
  *in_ECX = &PTR_LAB_00f656b4;
  *(undefined2 *)(in_ECX + 8) = *(undefined2 *)(in_ECX[3] + 0xcc);
  Lookup_ReadFlagsForId(param_1,(int)in_ECX + 0x22,(int)in_ECX + 0x23);
  return;
}



// ===== 009d8cd0 FUN_009d8cd0

/* AI guess (low): Obj_InitZeroDefaults_009d8cd0 - Zeroes fields, sets one field to 1
   AI guess (low): Obj_InitZeroDefaults - zeroes fields and sets one field to 1 */

void FUN_009d8cd0(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = 0;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  *(undefined1 *)(in_ECX + 5) = 0;
  in_ECX[6] = 0;
  in_ECX[7] = 0;
  in_ECX[8] = 1;
  in_ECX[0xf] = 0;
  in_ECX[0x10] = 0;
  in_ECX[0x11] = 0;
  in_ECX[0x12] = 0;
  return;
}



// ===== 009d8d90 FUN_009d8d90

/* AI guess (low): Array_SumPropagate - propagates values through int array
   AI guess (low): Array_PropagateCarry - propagates positive values through int array */

void FUN_009d8d90(void)

{
  int *in_EAX;
  int *in_ECX;
  int iVar1;
  int *unaff_EDI;
  
  iVar1 = *in_EAX;
  while( true ) {
    if (unaff_EDI <= in_ECX + iVar1 * 2) {
      return;
    }
    iVar1 = in_ECX[*in_EAX * 2];
    if (iVar1 < 1) break;
    in_ECX[*in_EAX * 2] = 0;
    *in_ECX = *in_ECX + iVar1;
    iVar1 = *in_EAX + iVar1;
    *in_EAX = iVar1;
  }
  return;
}



// ===== 009da360 FUN_009da360

/* AI guess (low): Obj_ResetVtablesB - Runs cleanup then sets two vtable pointers
   AI guess (low): Obj_ResetVtablesB - runs critical section init, sets two vtable pointers */

void FUN_009da360(void)

{
  undefined4 *in_ECX;
  
  Obj_InitCriticalSections();
  *in_ECX = &PTR_LAB_00f65890;
  in_ECX[1] = &PTR_LAB_00f6588c;
  return;
}



// ===== 009da470 FUN_009da470

/* AI guess (low): Obj_InitVtablesBase - Sets vtables, calls base init
   AI guess (low): Obj_InitVtablesBase - inits critical sections, sets vtables for base */

void FUN_009da470(void)

{
  undefined4 *in_ECX;
  
  Obj_InitTwoCritSections();
  *in_ECX = &PTR_LAB_00f658f8;
  in_ECX[2] = &PTR_Info_CopyNameWide_00f658c8;
  in_ECX[0x26] = &PTR_LAB_00f658c4;
  return;
}



// ===== 009da520 FUN_009da520

/* AI guess (low): Class_InitVtableSet1 - base init then sets three vtable slots
   AI guess (low): Obj_InitVtableSet1 - base init then sets three vtable slots */

void FUN_009da520(void)

{
  undefined4 *in_ECX;
  
  Obj_InitWithCriticalSection();
  *in_ECX = &PTR_Audio_FlushPendingBuffers_00f6595c;
  in_ECX[2] = &PTR_Info_CopyNameWide_00f6592c;
  in_ECX[0x26] = &PTR_LAB_00f65928;
  return;
}



// ===== 009da830 FUN_009da830

/* AI guess (low): Wrap_Forward0 - forwards to FUN_009da8d0
   AI guess (low): Wrap_DestroyLockedObject - forwards to locked-object destroy helper */

void FUN_009da830(void)

{
  Class_DestroyLockedObject();
  return;
}



// ===== 009da910 FUN_009da910

/* AI guess (low): Class_InitVtableSet2 - base init then sets two vtable slots
   AI guess (low): Obj_InitVtableSet2 - base init then sets two vtable slots */

void FUN_009da910(void)

{
  undefined4 *in_ECX;
  
  Obj_InitCriticalSections();
  *in_ECX = &PTR_LAB_00f65994;
  in_ECX[1] = &PTR_LAB_00f65990;
  return;
}



// ===== 009de3d0 FUN_009de3d0

/* AI guess (low): Wrap_Forward_9de060 - Forwards to FUN_009de060
   AI guess (low): Array_AllocNextSlot8 - grows array if needed, returns next 8-byte slot */

uint FUN_009de3d0(void)

{
  char cVar1;
  uint *in_ECX;
  uint uVar2;
  
  uVar2 = (int)(in_ECX[2] - in_ECX[1]) >> 3;
  if (*in_ECX <= uVar2) {
    cVar1 = Array8_GrowByCount(4);
    if ((cVar1 == '\0') || (*in_ECX <= uVar2)) {
      return 0;
    }
  }
  uVar2 = in_ECX[2];
  in_ECX[2] = uVar2 + 8;
  return uVar2;
}



// ===== 009de450 FUN_009de450

/* AI guess (low): Stream_NextDword - returns next dword from buffer
   AI guess (low): Stream_NextDword - returns next dword slot from buffer, grows if needed */

uint FUN_009de450(void)

{
  char cVar1;
  uint *in_ECX;
  uint uVar2;
  
  uVar2 = (int)(in_ECX[2] - in_ECX[1]) >> 2;
  if (*in_ECX <= uVar2) {
    cVar1 = Vector_GrowDwordArray2(8);
    if ((cVar1 == '\0') || (*in_ECX <= uVar2)) {
      return 0;
    }
  }
  uVar2 = in_ECX[2];
  in_ECX[2] = uVar2 + 4;
  return uVar2;
}



// ===== 009df4e0 FUN_009df4e0

/* AI guess (low): Math_PowB - Calls pow intrinsic, long body
   AI guess (low): Envelope_InitParamsB - same envelope setup using pow intrinsic path */

undefined4 FUN_009df4e0(undefined4 *param_1,char param_2)

{
  float fVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  int in_ECX;
  float *pfVar7;
  int iVar8;
  float *pfVar9;
  int iVar10;
  float *pfVar11;
  float *pfVar12;
  float *pfVar13;
  float10 fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  int iStack_24;
  float *pfStack_20;
  float *pfStack_1c;
  undefined4 *puStack_18;
  undefined4 uStack_8;
  
  piVar2 = *(int **)(in_ECX + 4);
  (**(code **)(*piVar2 + 0x14))();
  iVar8 = piVar2[0xb];
  (**(code **)(*piVar2 + 0x18))();
  piVar2 = *(int **)(in_ECX + 4);
  (**(code **)(*piVar2 + 0x14))();
  (**(code **)(*piVar2 + 0x18))();
  fVar14 = (float10)_CIpow();
  *(float *)(in_ECX + 0x3c) = (float)fVar14;
  fVar17 = *(float *)(in_ECX + 0x40);
  *(undefined4 *)(in_ECX + 0x44) = 0;
  uVar5 = Math_RoundToInt64();
  *(undefined4 *)(in_ECX + 0x48) = uVar5;
  if ((float)fVar14 - fVar17 <= 0.0) {
    fVar17 = 0.0 - *(float *)(in_ECX + 0x34);
  }
  else {
    fVar17 = *(float *)(in_ECX + 0x34);
  }
  *(float *)(in_ECX + 0x38) = fVar17;
  piVar2 = *(int **)(in_ECX + 4);
  (**(code **)(*piVar2 + 0x14))();
  fVar17 = (float)piVar2[9];
  (**(code **)(*piVar2 + 0x18))();
  *(float *)(in_ECX + 0x54) = fVar17;
  fVar1 = *(float *)(in_ECX + 0x58);
  *(undefined4 *)(in_ECX + 0x5c) = 0;
  uVar5 = Math_RoundToInt64();
  fVar15 = 0.0;
  *(undefined4 *)(in_ECX + 0x60) = uVar5;
  if (fVar17 - fVar1 <= 0.0) {
    fVar17 = 0.0 - *(float *)(in_ECX + 0x4c);
  }
  else {
    fVar17 = *(float *)(in_ECX + 0x4c);
  }
  *(float *)(in_ECX + 0x50) = fVar17;
  if ((char)iVar8 != '\0') {
    piVar2 = *(int **)(in_ECX + 4);
    (**(code **)(*piVar2 + 0x14))();
    fVar15 = (float)piVar2[8];
    (**(code **)(*piVar2 + 0x18))();
    fVar15 = fVar15 * 0.01;
  }
  *(float *)(in_ECX + 0x6c) = fVar15;
  *(undefined4 *)(in_ECX + 0x74) = 0;
  fVar17 = *(float *)(in_ECX + 0x70);
// ===== 009e0660 FUN_009e0660

/* WARNING: Removing unreachable block (ram,0x009e06ad) */
/* AI guess (low): Wrap_Call_009899f6 - Thin wrapper around one helper
   AI guess (low): Audio_SetRangeFromValue - stores range values and computes rounded offset */

void FUN_009e0660(float param_1,float param_2)

{
  float fVar1;
  float *in_ECX;
  
  *in_ECX = param_1;
  in_ECX[3] = param_2;
  in_ECX[2] = param_2;
  in_ECX[4] = 0.0;
  fVar1 = (float)Math_RoundToInt64();
  in_ECX[5] = fVar1;
  in_ECX[1] = 0.0 - param_1;
  return;
}



// ===== 009e25a0 FUN_009e25a0

/* AI guess (low): Obj_CopyEightFieldsAndNotify - copies eight fields from source, vtable hooks */

undefined4 FUN_009e25a0(int *param_1)

{
  int *in_ECX;
  
  (**(code **)(*in_ECX + 0x14))();
  in_ECX[7] = *param_1;
  in_ECX[8] = param_1[1];
  in_ECX[9] = param_1[2];
  in_ECX[10] = param_1[3];
  in_ECX[0xb] = param_1[4];
  in_ECX[0xc] = param_1[5];
  in_ECX[0xd] = param_1[6];
  in_ECX[0xe] = param_1[7];
  (**(code **)(*in_ECX + 0x18))();
  return 1;
}



// ===== 009e3640 FUN_009e3640

/* AI guess (low): Compute_BitRunLengths - Computes bit run lengths over fixed-size array
   AI guess (low): Bitmask_ComputeRunsA - computes bit run lengths over fixed-size array */

void FUN_009e3640(void)

{
  uint uVar1;
  int *in_ECX;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  int local_8;
  
  piVar3 = in_ECX + 0x14;
  local_8 = 8;
  do {
    uVar4 = *in_ECX << 2;
    if (0x3ff < (uint)(*in_ECX << 2)) {
      uVar4 = 0x400;
    }
    uVar2 = piVar3[-8] - *piVar3;
    if (uVar4 <= uVar2) {
      uVar2 = uVar4;
    }
    uVar1 = 0;
    if (uVar2 != 0) {
      do {
        uVar1 = uVar1 + 0x20;
      } while (uVar1 < uVar2);
    }
    if (uVar2 < uVar4) {
      uVar1 = piVar3[-8] - piVar3[-0x10];
      if (uVar4 - uVar2 <= uVar1) {
        uVar1 = uVar4 - uVar2;
      }
      uVar4 = 0;
      if (uVar1 != 0) {
        do {
          uVar4 = uVar4 + 0x20;
        } while (uVar4 < uVar1);
      }
    }
    piVar3 = piVar3 + 1;
    local_8 = local_8 + -1;
  } while (local_8 != 0);
  return;
}



// ===== 009e36e0 FUN_009e36e0

/* AI guess (low): Unk_Leaf_009e36e0 - Large leaf, no callees or strings
   AI guess (low): Bitmask_ComputeRunsB - computes bit run lengths over second fixed-size array */

void FUN_009e36e0(void)

{
  uint uVar1;
  int *in_ECX;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  int local_8;
  
  piVar3 = in_ECX + 0x42;
  local_8 = 4;
  do {
    uVar4 = *in_ECX << 3;
    if (0x3ff < (uint)(*in_ECX << 3)) {
      uVar4 = 0x400;
    }
    uVar2 = piVar3[-4] - *piVar3;
    if (uVar4 <= uVar2) {
      uVar2 = uVar4;
    }
    uVar1 = 0;
    if (uVar2 != 0) {
      do {
        uVar1 = uVar1 + 0x20;
      } while (uVar1 < uVar2);
    }
    if (uVar2 < uVar4) {
      uVar1 = piVar3[-4] - piVar3[-8];
      if (uVar4 - uVar2 <= uVar1) {
        uVar1 = uVar4 - uVar2;
      }
      uVar4 = 0;
      if (uVar1 != 0) {
        do {
          uVar4 = uVar4 + 0x20;
        } while (uVar4 < uVar1);
      }
    }
    piVar3 = piVar3 + 1;
    local_8 = local_8 + -1;
  } while (local_8 != 0);
  return;
}



// ===== 009e42b0 FUN_009e42b0

/* AI guess (low): Alloc_ComputeBucketSizes - Loops sixteen entries computing bucket sizes
   AI guess (low): Bucket_ComputeSizes16 - loops sixteen entries computing bucket sizes */

void FUN_009e42b0(void)

{
  uint uVar1;
  int *in_ECX;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  int local_8;
  
  piVar3 = in_ECX + 0x24;
  local_8 = 0x10;
  do {
    uVar4 = *in_ECX << 2;
    if (0x3ff < (uint)(*in_ECX << 2)) {
      uVar4 = 0x400;
    }
    uVar2 = piVar3[-0x10] - *piVar3;
    if (uVar4 <= uVar2) {
      uVar2 = uVar4;
    }
    uVar1 = 0;
    if (uVar2 != 0) {
      do {
        uVar1 = uVar1 + 0x20;
      } while (uVar1 < uVar2);
    }
    if (uVar2 < uVar4) {
      uVar1 = piVar3[-0x10] - piVar3[-0x20];
      if (uVar4 - uVar2 <= uVar1) {
        uVar1 = uVar4 - uVar2;
      }
      uVar4 = 0;
      if (uVar1 != 0) {
        do {
          uVar4 = uVar4 + 0x20;
        } while (uVar4 < uVar1);
      }
    }
    piVar3 = piVar3 + 1;
    local_8 = local_8 + -1;
  } while (local_8 != 0);
  return;
}



// ===== 009e4350 FUN_009e4350

/* AI guess (low): Bitmask_CountAligned - computes 32-bit aligned fill counts
   AI guess (low): Bitmask_CountAligned - computes 32-bit aligned fill counts over eight entries */

void FUN_009e4350(void)

{
  uint uVar1;
  int *in_ECX;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  int local_8;
  
  piVar3 = in_ECX + 0x7e;
  local_8 = 8;
  do {
    uVar4 = *in_ECX << 3;
    if (0x3ff < (uint)(*in_ECX << 3)) {
      uVar4 = 0x400;
    }
    uVar2 = piVar3[-8] - *piVar3;
    if (uVar4 <= uVar2) {
      uVar2 = uVar4;
    }
    uVar1 = 0;
    if (uVar2 != 0) {
      do {
        uVar1 = uVar1 + 0x20;
      } while (uVar1 < uVar2);
    }
    if (uVar2 < uVar4) {
      uVar1 = piVar3[-8] - piVar3[-0x10];
      if (uVar4 - uVar2 <= uVar1) {
        uVar1 = uVar4 - uVar2;
      }
      uVar4 = 0;
      if (uVar1 != 0) {
        do {
          uVar4 = uVar4 + 0x20;
        } while (uVar4 < uVar1);
      }
    }
    piVar3 = piVar3 + 1;
    local_8 = local_8 + -1;
  } while (local_8 != 0);
  return;
}



// ===== 009e4800 FUN_009e4800

/* AI guess (low): Blend_ScaleFloatArrays - Scales float arrays by factor with unrolled loops
   AI guess (low): Mix_ScaleChannelBlend - scales float arrays by factor with unrolled loops */

void FUN_009e4800(float *param_1,float *param_2,int param_3,uint param_4)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  float *pfVar4;
  int in_ECX;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  float fVar9;
  uint local_4;
  
  fVar1 = *(float *)(in_ECX + 0x110 + param_3 * 4);
  fVar2 = *(float *)(in_ECX + 0x150 + param_3 * 4);
  pfVar4 = *(float **)(in_ECX + 0x90 + param_3 * 4);
  pfVar3 = *(float **)(in_ECX + 0x50 + param_3 * 4);
  uVar5 = (int)pfVar3 - (int)pfVar4 >> 2;
  if (uVar5 < param_4) {
    if (uVar5 != param_4) {
      local_4 = 0;
      if (3 < (int)uVar5) {
        iVar7 = (uVar5 - 4 >> 2) + 1;
        local_4 = iVar7 * 4;
        do {
          fVar9 = *param_1 * fVar1 + fVar2 * *pfVar4;
          *pfVar4 = fVar9;
          *param_2 = fVar9;
          fVar9 = param_1[1] * fVar1 + pfVar4[1] * fVar2;
          pfVar4[1] = fVar9;
          param_2[1] = fVar9;
          fVar9 = param_1[2] * fVar1 + fVar2 * pfVar4[2];
          pfVar4[2] = fVar9;
          param_2[2] = fVar9;
          fVar9 = param_1[3] * fVar1 + pfVar4[3] * fVar2;
          pfVar4[3] = fVar9;
          param_2[3] = fVar9;
          param_1 = param_1 + 4;
          param_2 = param_2 + 4;
          pfVar4 = pfVar4 + 4;
          iVar7 = iVar7 + -1;
        } while (iVar7 != 0);
      }
      if (local_4 < uVar5) {
        iVar7 = uVar5 - local_4;
        do {
          fVar9 = *param_1 * fVar1 + fVar2 * *pfVar4;
          *pfVar4 = fVar9;
          *param_2 = fVar9;
          param_1 = param_1 + 1;
          param_2 = param_2 + 1;
          pfVar4 = pfVar4 + 1;
          iVar7 = iVar7 + -1;
        } while (iVar7 != 0);
      }
      if (pfVar3 <= pfVar4) {
        pfVar4 = *(float **)(in_ECX + 0x10 + param_3 * 4);
      }
      uVar8 = (int)pfVar3 - (int)pfVar4 >> 2;
      uVar6 = param_4 - uVar5;
      if (uVar8 < param_4 - uVar5) {
        uVar6 = uVar8;
      }
      uVar5 = 0;
      if (3 < (int)uVar6) {
        iVar7 = (uVar6 - 4 >> 2) + 1;
        uVar5 = iVar7 * 4;
        do {
          fVar9 = *param_1 * fVar1 + fVar2 * *pfVar4;
          *pfVar4 = fVar9;
          *param_2 = fVar9;
          fVar9 = param_1[1] * fVar1 + fVar2 * pfVar4[1];
          pfVar4[1] = fVar9;
          param_2[1] = fVar9;
// ===== 009e4b60 FUN_009e4b60

/* AI guess (low): Mat_TransformVectors - Transforms vector array by matrix
   AI guess (low): Mix_AccumulateChannelGainAdd - weighted add of float arrays with unrolled loops
    */

void FUN_009e4b60(float *param_1,float *param_2,int param_3,uint param_4)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  float *pfVar4;
  int in_ECX;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  float fVar9;
  uint local_4;
  
  fVar1 = *(float *)(in_ECX + 0x110 + param_3 * 4);
  fVar2 = *(float *)(in_ECX + 0x150 + param_3 * 4);
  pfVar4 = *(float **)(in_ECX + 0x90 + param_3 * 4);
  pfVar3 = *(float **)(in_ECX + 0x50 + param_3 * 4);
  uVar5 = (int)pfVar3 - (int)pfVar4 >> 2;
  if (uVar5 < param_4) {
    if (uVar5 != param_4) {
      local_4 = 0;
      if (3 < (int)uVar5) {
        iVar7 = (uVar5 - 4 >> 2) + 1;
        local_4 = iVar7 * 4;
        do {
          fVar9 = *param_1 * fVar1 + fVar2 * *pfVar4;
          *pfVar4 = fVar9;
          *param_2 = *param_2 + fVar9;
          fVar9 = param_1[1] * fVar1 + pfVar4[1] * fVar2;
          pfVar4[1] = fVar9;
          param_2[1] = fVar9 + param_2[1];
          fVar9 = param_1[2] * fVar1 + fVar2 * pfVar4[2];
          pfVar4[2] = fVar9;
          param_2[2] = param_2[2] + fVar9;
          fVar9 = param_1[3] * fVar1 + pfVar4[3] * fVar2;
          pfVar4[3] = fVar9;
          param_2[3] = param_2[3] + fVar9;
          param_1 = param_1 + 4;
          param_2 = param_2 + 4;
          pfVar4 = pfVar4 + 4;
          iVar7 = iVar7 + -1;
        } while (iVar7 != 0);
      }
      if (local_4 < uVar5) {
        iVar7 = uVar5 - local_4;
        do {
          fVar9 = *param_1 * fVar1 + fVar2 * *pfVar4;
          *pfVar4 = fVar9;
          *param_2 = *param_2 + fVar9;
          param_1 = param_1 + 1;
          param_2 = param_2 + 1;
          pfVar4 = pfVar4 + 1;
          iVar7 = iVar7 + -1;
        } while (iVar7 != 0);
      }
      if (pfVar3 <= pfVar4) {
        pfVar4 = *(float **)(in_ECX + 0x10 + param_3 * 4);
      }
      uVar8 = (int)pfVar3 - (int)pfVar4 >> 2;
      uVar6 = param_4 - uVar5;
      if (uVar8 < param_4 - uVar5) {
        uVar6 = uVar8;
      }
      uVar5 = 0;
      if (3 < (int)uVar6) {
        iVar7 = (uVar6 - 4 >> 2) + 1;
        uVar5 = iVar7 * 4;
        do {
          fVar9 = *param_1 * fVar1 + fVar2 * *pfVar4;
          *pfVar4 = fVar9;
          *param_2 = *param_2 + fVar9;
          fVar9 = param_1[1] * fVar1 + fVar2 * pfVar4[1];
          pfVar4[1] = fVar9;
// ===== 009e52f0 FUN_009e52f0

/* AI guess (low): Unk_BlendFloats - Blends float arrays
   AI guess (low): Mix_BlendFloatArrays - blends float arrays with two-gain ramp, ring slot setup */

void FUN_009e52f0(float *param_1,float *param_2,uint param_3,char param_4)

{
  uint uVar1;
  uint uVar2;
  float *pfVar3;
  int in_ECX;
  uint uVar4;
  float *pfVar5;
  float *pfVar6;
  uint uVar7;
  int iVar8;
  uint *puVar9;
  float *pfVar10;
  uint uVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  uint *local_10;
  uint local_c;
  int local_8;
  
  if (param_4 == '\0') {
    uVar1 = *(int *)(in_ECX + 4) * 4;
    local_10 = (uint *)(in_ECX + 0x30);
    local_c = 8;
    do {
      uVar2 = *local_10;
      uVar4 = local_10[8] + uVar1;
      if (uVar2 <= uVar4) {
        uVar4 = local_10[-8];
      }
      uVar7 = uVar1;
      if (0x3ff < uVar1) {
        uVar7 = 0x400;
      }
      uVar11 = uVar2 - uVar4;
      if (uVar7 <= uVar2 - uVar4) {
        uVar11 = uVar7;
      }
      uVar4 = 0;
      if (uVar11 != 0) {
        do {
          uVar4 = uVar4 + 0x20;
        } while (uVar4 < uVar11);
      }
      if (uVar11 < uVar7) {
        uVar4 = uVar2 - local_10[-8];
        if (uVar7 - uVar11 <= uVar2 - local_10[-8]) {
          uVar4 = uVar7 - uVar11;
        }
        uVar2 = 0;
        if (uVar4 != 0) {
          do {
            uVar2 = uVar2 + 0x20;
          } while (uVar2 < uVar4);
        }
      }
      local_10 = local_10 + 1;
      local_c = local_c + -1;
    } while (local_c != 0);
  }
  pfVar5 = *(float **)(in_ECX + 0x30);
  pfVar3 = *(float **)(in_ECX + 0x50);
  fVar13 = *(float *)(in_ECX + 0x90);
  fVar12 = *(float *)(in_ECX + 0xb0);
  uVar1 = (int)pfVar5 - (int)pfVar3 >> 2;
  if (uVar1 < param_3) {
    local_c = 0;
    pfVar6 = param_2;
    pfVar10 = param_1;
    if (3 < (int)uVar1) {
      iVar8 = (uVar1 - 4 >> 2) + 1;
      local_c = iVar8 * 4;
      do {
        fVar14 = *pfVar10 * fVar13 + fVar12 * *pfVar3;
// ===== 009e7930 FUN_009e7930

/* AI guess (low): Filter_ProcessBlockSamplesA - Filter block processing with 0x400-sample chunks
   AI guess (low): Filter_ProcessBlocksA - filter block processing in 0x400-sample chunks */

undefined4 FUN_009e7930(undefined4 *param_1,char param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int *piVar4;
  undefined4 *puVar5;
  float fVar6;
  float fVar7;
  uint uVar8;
  undefined4 uVar9;
  int iVar10;
  float *pfVar11;
  int iVar12;
  float *pfVar13;
  int in_ECX;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  float *pfVar17;
  float *pfVar18;
  float *pfVar19;
  uint uVar20;
  uint uVar21;
  int iVar22;
  uint uVar23;
  float10 fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  uint uStack_78;
  float *pfStack_74;
  uint uStack_70;
  float *local_6c;
  float *local_64;
  int local_60;
  uint uStack_5c;
  int iStack_58;
  uint uStack_50;
  undefined4 local_4c;
  float *apfStack_38 [4];
  float *pfStack_28;
  float fStack_18;
  float fStack_14;
  
  uVar14 = **(int **)(in_ECX + 8) << 2;
  local_64 = (float *)(*(int **)(in_ECX + 8) + 0x14);
  local_60 = 8;
  do {
    uVar21 = uVar14;
    if (0x3ff < uVar14) {
      uVar21 = 0x400;
    }
    uVar15 = (int)local_64[-8] - (int)*local_64;
    if (uVar21 <= uVar15) {
      uVar15 = uVar21;
    }
    uVar8 = 0;
    if (uVar15 != 0) {
      do {
        uVar8 = uVar8 + 0x20;
      } while (uVar8 < uVar15);
    }
    if (uVar15 < uVar21) {
      uVar8 = (int)local_64[-8] - (int)local_64[-0x10];
      if (uVar21 - uVar15 <= uVar8) {
        uVar8 = uVar21 - uVar15;
      }
      uVar21 = 0;
      if (uVar8 != 0) {
        do {
          uVar21 = uVar21 + 0x20;
        } while (uVar21 < uVar8);
      }
// ===== 009e99e0 FUN_009e99e0

/* AI guess (low): Filter_ProcessBlockSamplesB - Filter block processing with 0x400-sample chunks
   AI guess (low): Filter_ProcessBlocksB - filter block processing in 0x400-sample chunks, second
   variant */

undefined4 FUN_009e99e0(undefined4 *param_1,char param_2)

{
  float fVar1;
  float fVar2;
  int *piVar3;
  undefined4 *puVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  uint uVar14;
  undefined4 uVar15;
  float *pfVar16;
  float *pfVar17;
  int in_ECX;
  uint uVar18;
  uint uVar19;
  int iVar20;
  float *pfVar21;
  float *pfVar22;
  float *pfVar23;
  float *pfVar24;
  uint uVar25;
  uint uVar26;
  int iVar27;
  int iVar28;
  float10 fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  uint *local_114;
  uint uStack_110;
  float *pfStack_10c;
  uint *puStack_108;
  float *pfStack_104;
  int iStack_100;
  int local_fc;
  undefined4 *puStack_f8;
  float *pfStack_f4;
  int *local_f0;
  uint uStack_e8;
  undefined4 local_e4;
  float *pfStack_d4;
  uint uStack_c4;
  float *apfStack_c0 [4];
  float *pfStack_b0;
  float *apfStack_ac [4];
  float *pfStack_9c;
  float fStack_84;
  float fStack_80;
  float fStack_6c;
  float fStack_68;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  
  uVar18 = **(int **)(in_ECX + 0xc) << 2;
  local_f0 = *(int **)(in_ECX + 0xc) + 0x24;
  local_fc = 0x10;
  do {
    uVar26 = uVar18;
    if (0x3ff < uVar18) {
      uVar26 = 0x400;
    }
    uVar19 = local_f0[-0x10] - *local_f0;
    if (uVar26 <= uVar19) {
// ===== 009ec730 FUN_009ec730

/* AI guess (low): Math_TransformBlock - long float transform of block data
   AI guess (low): Math_TransformBlockFloat - long float transform of block data */

undefined4 FUN_009ec730(undefined4 *param_1,char param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 uVar4;
  float *pfVar5;
  float *pfVar6;
  float *pfVar7;
  int iVar8;
  float *pfVar9;
  int in_ECX;
  uint uVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  float *pfVar14;
  float *pfVar15;
  uint uVar16;
  float *pfVar17;
  float *pfVar18;
  float *pfVar19;
  float *pfVar20;
  uint uVar21;
  int iVar22;
  uint uVar23;
  float10 fVar24;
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
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  float *local_1c0;
  uint uStack_1bc;
  uint uStack_1b8;
  uint *puStack_1b4;
  uint *puStack_1b0;
  uint uStack_1ac;
  float *pfStack_1a8;
  undefined4 *puStack_1a4;
  int local_19c;
  float *pfStack_198;
  undefined4 local_18c;
  uint uStack_188;
  float *pfStack_17c;
  float *pfStack_178;
  float *pfStack_174;
  float *pfStack_170;
  int local_168;
  undefined4 *puStack_160;
  float *apfStack_15c [4];
  float *pfStack_14c;
  float *apfStack_148 [4];
  float *pfStack_138;
  float *apfStack_134 [4];
  float *pfStack_124;
// ===== 009f07d0 FUN_009f07d0

/* AI guess (low): Unk_ComputeContactPoints - float contact computation with local arrays
   AI guess (low): Geom_ComputeContactPoints - float contact computation with local arrays */

undefined4 FUN_009f07d0(undefined4 *param_1,char param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 uVar4;
  float *pfVar5;
  float *pfVar6;
  float *pfVar7;
  float *pfVar8;
  int in_ECX;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  float *pfVar13;
  float *pfVar14;
  uint uVar15;
  float *pfVar16;
  float *pfVar17;
  float *pfVar18;
  float *pfVar19;
  float *pfVar20;
  uint uVar21;
  int iVar22;
  uint uVar23;
  int iVar24;
  float10 fVar25;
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
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  float fVar49;
  float *local_218;
  uint uStack_214;
  uint *puStack_210;
  float *pfStack_20c;
  uint uStack_208;
  float *pfStack_204;
  float *pfStack_1fc;
  int local_1ec;
  float *pfStack_1e8;
  undefined4 local_1e4;
  uint uStack_1e0;
  float *pfStack_1d8;
  float *pfStack_1d4;
  float *pfStack_1d0;
  float *pfStack_1cc;
  float *pfStack_1c8;
  float *pfStack_1c0;
  int local_1b8;
  undefined4 *puStack_1b0;
  float *apfStack_1ac [4];
  float *pfStack_19c;
  float *apfStack_198 [4];
  float *pfStack_188;
// ===== 009f6040 FUN_009f6040

/* AI guess (low): Unk_Leaf_009f6040 - Small leaf, no callees or strings
   AI guess (low): Obj_ReleaseChildAndVtable - releases child object and sets vtable */

undefined4 FUN_009f6040(int *param_1)

{
  undefined4 *in_ECX;
  
  if (in_ECX[0x14] != 0) {
    (**(code **)(*param_1 + 4))(in_ECX[0x14]);
    in_ECX[0x14] = 0;
  }
  *in_ECX = &PTR_FUN_00f661f4;
  (**(code **)(*param_1 + 4))();
  return 1;
}



// ===== 009f8040 FUN_009f8040

/* AI guess (low): Octree_Query - traverses spatial tree with float bounds
   AI guess (low): Filter_ProcessBlocksRampA - spatial bound loop, mode 1 block processor */

undefined4 FUN_009f8040(undefined4 *param_1,char param_2)

{
  float fVar1;
  int *piVar2;
  undefined4 *puVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  uint uVar9;
  undefined4 uVar10;
  int iVar11;
  undefined4 *puVar12;
  float *pfVar13;
  float *pfVar14;
  float *pfVar15;
  int iVar16;
  float *pfVar17;
  int in_ECX;
  uint uVar18;
  uint uVar19;
  undefined4 *puVar20;
  uint uVar21;
  float *pfVar22;
  undefined4 *puVar23;
  float *pfVar24;
  uint uVar25;
  uint uVar26;
  int iVar27;
  uint uVar28;
  float10 fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float *local_a8;
  uint uStack_a4;
  float *local_a0;
  uint uStack_9c;
  float *pfStack_98;
  int *local_94;
  int iStack_90;
  undefined4 local_8c;
  uint uStack_88;
  uint uStack_7c;
  float *apfStack_68 [4];
  float *pfStack_58;
  float fStack_3c;
  float fStack_38;
  
  uVar18 = **(int **)(in_ECX + 8) << 2;
  local_94 = *(int **)(in_ECX + 8) + 0x14;
  local_a0 = (float *)0x8;
  do {
    uVar26 = uVar18;
    if (0x3ff < uVar18) {
      uVar26 = 0x400;
    }
    uVar19 = local_94[-8] - *local_94;
    if (uVar26 <= uVar19) {
      uVar19 = uVar26;
    }
    uVar9 = 0;
    if (uVar19 != 0) {
      do {
        uVar9 = uVar9 + 0x20;
      } while (uVar9 < uVar19);
    }
    if (uVar19 < uVar26) {
      uVar9 = local_94[-8] - local_94[-0x10];
      if (uVar26 - uVar19 <= uVar9) {
        uVar9 = uVar26 - uVar19;
      }
// ===== 009fa290 FUN_009fa290

/* AI guess (low): Calc_TriangleBlend - large float pipeline, body truncated
   AI guess (low): Filter_ProcessBlocksRampB - large float pipeline, mode 2 block processor */

undefined4 FUN_009fa290(undefined4 *param_1,char param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int *piVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  uint uVar14;
  undefined4 uVar15;
  float *pfVar16;
  undefined4 *puVar17;
  float *pfVar18;
  undefined4 *puVar19;
  float *pfVar20;
  float *pfVar21;
  float *pfVar22;
  int in_ECX;
  uint uVar23;
  uint uVar24;
  int iVar25;
  undefined4 *puVar26;
  uint uVar27;
  float *pfVar28;
  undefined4 *puVar29;
  float *pfVar30;
  uint uVar31;
  uint uVar32;
  uint uVar33;
  int iVar34;
  int iVar35;
  float10 fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float *pfStack_160;
  uint *puStack_15c;
  uint uStack_158;
  uint *puStack_154;
  uint uStack_150;
  float *pfStack_14c;
  int local_148;
  undefined4 *puStack_144;
  undefined4 local_140;
  float *local_134;
  uint uStack_120;
  int local_118;
  float *pfStack_10c;
  float *apfStack_104 [4];
  float *pfStack_f4;
  float *apfStack_f0 [4];
  float *pfStack_e0;
  float fStack_c8;
  float fStack_c4;
  float fStack_b0;
  float fStack_ac;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  
  uVar23 = **(int **)(in_ECX + 0xc) << 2;
  local_134 = (float *)(*(int **)(in_ECX + 0xc) + 0x24);
  local_148 = 0x10;

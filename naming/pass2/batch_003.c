// ===== 004993d0 FUN_004993d0

/* AI guess (low): Pair_InitDefault - sets first field from ctor, second to zero */

void FUN_004993d0(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// ===== 004993f0 FUN_004993f0

/* AI guess (low): Dtor_CallAndFreeAt4 - Calls helper then frees buffer at offset 4 */

void FUN_004993f0(void)

{
  int in_ECX;
  
  List_ClearAndFreeHead();
                    /* WARNING: Subroutine does not return */
  Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// ===== 0049a220 FUN_0049a220

/* AI guess (low): Collection_CompareAll - iterates items calling compare helper */

undefined4 FUN_0049a220(int *param_1)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  int in_ECX;
  uint uVar4;
  uint uVar5;
  undefined1 auStackY_a4 [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e30d68;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStackY_a4 + 0x88);
  ExceptionList = &local_c;
  uVar5 = *(uint *)(in_ECX + 0xc);
  piVar1 = (int *)*param_1;
  uVar4 = *(int *)(in_ECX + 0x10) + uVar5;
  while( true ) {
    if (uVar5 == uVar4) {
      ExceptionList = local_c;
      return 0;
    }
    uVar3 = uVar5 >> 2;
    if (*(uint *)(in_ECX + 8) <= uVar3) {
      uVar3 = uVar3 - *(uint *)(in_ECX + 8);
    }
    Pool_TryAcquireSlot(*(undefined4 *)
                         (*(int *)(*(int *)(in_ECX + 4) + uVar3 * 4) + (uVar5 & 3) * 4));
    local_4 = 0xffffffff;
    if (piVar1 == param_1) break;
    uVar5 = uVar5 + 1;
    FUN_00489250(uVar2);
  }
  FUN_00489250(uVar2);
  ExceptionList = local_c;
  return 1;
}



// ===== 0049a580 FUN_0049a580

/* AI guess (low): Container_CountFiltered - iterates container counting matching entries */

int FUN_0049a580(void)

{
  uint uVar1;
  int in_ECX;
  int iVar2;
  uint uVar3;
  int local_18;
  int local_14;
  int local_10;
  uint local_c;
  uint local_4;
  
  uVar3 = *(uint *)(in_ECX + 0xc);
  local_4 = *(int *)(in_ECX + 0x10) + uVar3;
  local_18 = 0;
  iVar2 = in_ECX;
  while ((iVar2 != in_ECX || (uVar3 != local_4))) {
    uVar1 = uVar3 >> 2;
    if (*(uint *)(iVar2 + 8) <= uVar1) {
      uVar1 = uVar1 - *(uint *)(iVar2 + 8);
    }
    Pool_TryAcquireSlot(*(undefined4 *)(*(int *)(*(int *)(iVar2 + 4) + uVar1 * 4) + (uVar3 & 3) * 4)
                       );
    if (local_14 == 0) {
      Ring_AdvanceCursor(&local_10,iVar2,uVar3,iVar2,uVar3 + 1);
      uVar3 = local_c;
      iVar2 = local_10;
      local_4 = *(int *)(in_ECX + 0x10) + *(int *)(in_ECX + 0xc);
      FUN_00489250();
    }
    else {
      local_18 = local_18 + 1;
      uVar3 = uVar3 + 1;
      FUN_00489250();
    }
  }
  return local_18;
}



// ===== 0049ac80 FUN_0049ac80

/* AI guess (low): Tree_RotateNodeLeft - Pointer relinking for tree rotation with sentinel check */

void FUN_0049ac80(int *param_1)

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



// ===== 0049b210 FUN_0049b210

/* AI guess (low): Thunk_Forward00402cf0 - thunk forwarding to FUN_00402cf0 */

void FUN_0049b210(void)

{
  TableRef_ReleaseEntry();
  return;
}



// ===== 0049b410 FUN_0049b410

/* AI guess (low): Wrap_CallAecVoid - single call to helper, no other logic */

void FUN_0049b410(void)

{
  Tree_IteratorIncrement();
  return;
}



// ===== 0049b540 FUN_0049b540

/* AI guess (low): Unk_CallCleanupIfValid - Calls 0047C770 on both branches, table check */

void FUN_0049b540(uint *param_1)

{
  if ((&DAT_011e8cf4)[(*param_1 & 0xffff) * 2] == *param_1) {
    Handle_AssignNodeRef();
    return;
  }
  Handle_AssignNodeRef();
  return;
}



// ===== 0049b620 FUN_0049b620

/* AI guess (low): Thunk_ForwardInit - single tail call to FUN_0049add0 */

void FUN_0049b620(void)

{
  Tree_IteratorIncrement();
  return;
}



// ===== 0049b780 FUN_0049b780

/* AI guess (low): Wrap_HeapRelease - single call wrapper to heap helper */

void FUN_0049b780(void)

{
  Tree_IteratorIncrement();
  return;
}



// ===== 0049b8d0 FUN_0049b8d0

/* AI guess (low): Wrap_ResetSubsystem - thin wrapper around reset helper */

void FUN_0049b8d0(void)

{
  Tree_IteratorIncrement();
  return;
}



// ===== 0049b970 FUN_0049b970

/* AI guess (low): Node_Create3Fields - allocates one node, stores three fields */

void FUN_0049b970(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)std::bad_alloc::ctor_dtor(1,0);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = param_1;
  }
  if (puVar1 + 1 != (undefined4 *)0x0) {
    puVar1[1] = param_2;
  }
  if (puVar1 + 2 != (undefined4 *)0x0) {
    puVar1[2] = *param_3;
  }
  return;
}



// ===== 0049bb60 FUN_0049bb60

/* AI guess (low): Class_InitDefaults - zeroes fields then sets two default globals */

void FUN_0049bb60(undefined4 param_1)

{
  int in_ECX;
  
  Obj_SetField8(param_1);
  *(undefined4 *)(in_ECX + 0x10) = 0;
  *(undefined4 *)(in_ECX + 0x14) = 0;
  *(undefined4 *)(in_ECX + 0x1c) = 0;
  *(undefined4 *)(in_ECX + 0x20) = 0;
  *(undefined4 *)(in_ECX + 0x24) = 0;
  *(undefined4 *)(in_ECX + 0x28) = 0;
  *(undefined4 *)(in_ECX + 0x30) = 0;
  *(undefined4 *)(in_ECX + 0x34) = 0;
  *(undefined4 *)(in_ECX + 0x38) = 0;
  *(undefined4 *)(in_ECX + 0x3c) = 0;
  *(undefined4 *)(in_ECX + 0x10) = DAT_01277b08;
  *(undefined4 *)(in_ECX + 0x14) = DAT_01277b0c;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  return;
}



// ===== 0049bbb0 FUN_0049bbb0

/* AI guess (low): Unk_CleanupTwoStep - stack buffer, two calls then cleanup, purpose unclear */

void FUN_0049bbb0(void)

{
  undefined1 auStackY_9c [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e30f2e;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_4 = 2;
  FUN_004b5090(DAT_01106d90 ^ (uint)(auStackY_9c + 0x84));
  Class_ClearPtrArray();
  Class_ClearPtrArray();
  local_4 = 0xffffffff;
  Pool_ReleaseSlotLocked();
  ExceptionList = local_c;
  return;
}



// ===== 0049ce70 FUN_0049ce70

/* AI guess (low): Unk_ForwardCallWithGuard - calls unnamed helpers with guard object */

void FUN_0049ce70(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  int local_14;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e31088;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  Cache_FindOrCreateLocked
            (&local_14,param_1,param_2,param_3,param_4,param_5,DAT_01106d90 ^ (uint)&local_14);
  local_4 = 0;
  if (local_14 != 0) {
    local_10 = *(undefined4 *)(local_14 + 4);
    SegArray_PushBack(&local_10);
  }
  local_4 = 0xffffffff;
  FUN_00489250();
  ExceptionList = local_c;
  return;
}



// ===== 0049d9c0 FUN_0049d9c0

/* AI guess (low): Tree_SkipToNextMarked - walks links until flagged node */

void FUN_0049d9c0(int *param_1)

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



// ===== 0049dc20 FUN_0049dc20

/* AI guess (low): Wrap_Reset_49DA70 - Single call wrapper to reset helper */

void FUN_0049dc20(void)

{
  Tree_IterNext();
  return;
}



// ===== 0049dcc0 FUN_0049dcc0

/* AI guess (low): Wrap_0049da70 - Thin forwarder to FUN_0049da70 */

void FUN_0049dcc0(void)

{
  Tree_IterNext();
  return;
}



// ===== 0049e7f0 FUN_0049e7f0

/* AI guess (low): Rng_FillVec3Random - three random floats scaled by constant */

void FUN_0049e7f0(void)

{
  uint3 uVar1;
  float *in_ECX;
  
  uVar1 = Rand_NextWord();
  *in_ECX = -0.0 - (float)uVar1 * DAT_0126e4b8;
  uVar1 = Rand_NextWord();
  in_ECX[1] = (float)uVar1 * DAT_0126e4b8;
  uVar1 = Rand_NextWord();
  in_ECX[2] = (in_ECX[1] - *in_ECX) * (float)uVar1 * DAT_0126e4b8 + *in_ECX;
  return;
}



// ===== 004a0bd0 FUN_004a0bd0

/* AI guess (low): Motion_UpdateTrackingVec - Float vector tracking with threshold and sign logic */

void FUN_004a0bd0(undefined4 *param_1,float param_2,float *param_3,float param_4)

{
  int in_ECX;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  float *pfVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  float10 fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float local_c [3];
  
  if (*(char *)(in_ECX + 0x60) != '\0') {
    *(undefined1 *)(in_ECX + 0x60) = 0;
    *(float *)(in_ECX + 100) = *param_3;
    *(float *)(in_ECX + 0x68) = param_3[1];
    *(float *)(in_ECX + 0x6c) = param_3[2];
    *(float *)(in_ECX + 0x88) = *param_3;
    *(float *)(in_ECX + 0x8c) = param_3[1];
    *(float *)(in_ECX + 0x90) = param_3[2];
  }
  local_c[0] = *param_3 - *(float *)(in_ECX + 0x88);
  local_c[1] = param_3[1] - *(float *)(in_ECX + 0x8c);
  local_c[2] = param_3[2] - *(float *)(in_ECX + 0x90);
  if (param_4 < ABS(param_2)) {
    fVar15 = 1.0 / param_2;
    local_c[0] = local_c[0] * fVar15;
    local_c[1] = local_c[1] * fVar15;
    local_c[2] = local_c[2] * fVar15;
  }
  pfVar8 = (float *)(in_ECX + 0x48);
  *(float *)(in_ECX + 0x88) = *param_3;
  *(float *)(in_ECX + 0x8c) = param_3[1];
  iVar9 = (in_ECX + 0x18) - (int)pfVar8;
  *(float *)(in_ECX + 0x90) = param_3[2];
  iVar10 = (in_ECX + 0xc) - (int)pfVar8;
  iVar3 = (in_ECX + 0x3c) - (int)pfVar8;
  iVar1 = (in_ECX + 0x24) - (int)pfVar8;
  iVar6 = (in_ECX + 0x54) - (int)pfVar8;
  iVar11 = (in_ECX + 0x30) - (int)pfVar8;
  iVar4 = (in_ECX + 0x7c) - (int)pfVar8;
  iVar2 = (int)local_c - (int)pfVar8;
  iVar7 = (int)param_3 - (int)pfVar8;
  iVar5 = (in_ECX + 100) - (int)pfVar8;
  iVar12 = (in_ECX + 0x70) - (int)pfVar8;
  param_4 = 4.2039e-45;
  do {
    fVar15 = ABS(*(float *)(iVar5 + (int)pfVar8) - *(float *)((int)pfVar8 + iVar7));
    if (0.01 <= fVar15) {
      fVar16 = *pfVar8;
      if (fVar16 <= fVar15) {
        fVar14 = *(float *)(iVar3 + (int)pfVar8);
        if ((fVar15 <= fVar14) && (fVar16 < fVar14)) {
          fVar14 = *pfVar8;
          fVar16 = *(float *)(iVar3 + (int)pfVar8) - fVar14;
          fVar14 = ((fVar15 - fVar14) / fVar16) * fVar16 + fVar14;
        }
        goto LAB_004a0e6a;
      }
      *(float *)(iVar4 + (int)pfVar8) = fVar16;
    }
    else {
      fVar14 = 0.0;
LAB_004a0e6a:
      *(float *)(iVar4 + (int)pfVar8) = fVar14;
    }
    if (0.0 < *(float *)(iVar5 + (int)pfVar8) - *(float *)((int)pfVar8 + iVar7)) {
// ===== 004a1220 FUN_004a1220

/* AI guess (low): Unk_GetField0x24 - returns field at offset 0x24 */

undefined4 FUN_004a1220(void)

{
  int in_ECX;
  
  return *(undefined4 *)(in_ECX + 0x24);
}



// ===== 004a1350 FUN_004a1350

/* AI guess (low): Wrap_VtblCall18 - vtable slot 0x18 call with fixed argument */

void FUN_004a1350(int *param_1,undefined4 param_2)

{
  (**(code **)(*param_1 + 0x18))(param_2,4);
  return;
}



// ===== 004a2830 FUN_004a2830

/* AI guess (low): Wrap_VCall18_Arg4 - virtual slot 0x18 call with arg 4 */

void FUN_004a2830(int *param_1,undefined4 param_2)

{
  (**(code **)(*param_1 + 0x18))(param_2,4);
  return;
}



// ===== 004a2850 FUN_004a2850

/* AI guess (low): Wrap_VCall1C_004a2850 - Single virtual call at slot 0x1c with constant 4 */

void FUN_004a2850(int *param_1,undefined4 param_2)

{
  (**(code **)(*param_1 + 0x1c))(param_2,4);
  return;
}



// ===== 004a2870 FUN_004a2870

/* AI guess (low): Obj_VCallSlot18Arg1 - virtual slot 0x18 call with arg 1 */

void FUN_004a2870(int *param_1,undefined4 param_2)

{
  (**(code **)(*param_1 + 0x18))(param_2,1);
  return;
}



// ===== 004a2890 FUN_004a2890

/* AI guess (low): Class_CallVirt1C_Arg1 - vtable slot 0x1c call with 1 */

void FUN_004a2890(int *param_1,undefined4 param_2)

{
  (**(code **)(*param_1 + 0x1c))(param_2,1);
  return;
}



// ===== 004a28b0 FUN_004a28b0

/* AI guess (low): Wrap_CallBa020 - single forwarding call */

void FUN_004a28b0(undefined4 param_1)

{
  NodeList_Append(param_1);
  return;
}



// ===== 004a2f90 FUN_004a2f90

/* AI guess (low): Wrap_FreeViaVtable - Vtable call with flag 1 on parameter */

void FUN_004a2f90(int *param_1,undefined4 param_2)

{
  (**(code **)(*param_1 + 0x1c))(param_2,1);
  return;
}



// ===== 004a37d0 FUN_004a37d0

/* AI guess (low): Wrap_VtblCall1c - vtable slot 0x1c call with fixed argument */

void FUN_004a37d0(int *param_1,undefined4 param_2)

{
  (**(code **)(*param_1 + 0x1c))(param_2,4);
  return;
}



// ===== 004a37f0 FUN_004a37f0

/* AI guess (low): Wrap_VirtualSlot18 - calls virtual slot 0x18 with constant 4 */

void FUN_004a37f0(int *param_1,undefined4 param_2)

{
  (**(code **)(*param_1 + 0x18))(param_2,4);
  return;
}



// ===== 004a3810 FUN_004a3810

/* AI guess (low): Wrap_FreeViaVtable - Vtable call with flag 4 on parameter */

void FUN_004a3810(int *param_1,undefined4 param_2)

{
  (**(code **)(*param_1 + 0x1c))(param_2,4);
  return;
}



// ===== 004a3830 FUN_004a3830

/* AI guess (low): Obj_SetPair8C90 - Stores two params into fields 0x8c and 0x90 */

void FUN_004a3830(undefined4 param_1,undefined4 param_2)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x8c) = param_1;
  *(undefined4 *)(in_ECX + 0x90) = param_2;
  return;
}



// ===== 004a3850 FUN_004a3850

/* AI guess (low): Unk_IsState0x24Is6 - Returns true when field at +0x24 equals 6 */

bool FUN_004a3850(void)

{
  int in_ECX;
  
  return *(int *)(in_ECX + 0x24) == 6;
}



// ===== 004a3860 FUN_004a3860

/* AI guess (low): Unk_GetFlagA4 - returns byte at offset 0xa4 */

undefined1 FUN_004a3860(void)

{
  int in_ECX;
  
  return *(undefined1 *)(in_ECX + 0xa4);
}



// ===== 004a3870 FUN_004a3870

/* AI guess (low): Class_GetField0x38 - returns field at offset 0x38 */

undefined4 FUN_004a3870(void)

{
  int in_ECX;
  
  return *(undefined4 *)(in_ECX + 0x38);
}



// ===== 004a38c0 FUN_004a38c0

/* AI guess (low): Obj_CallVtable18 - vtable slot 0x18 call with constant 4 */

void FUN_004a38c0(int *param_1,undefined4 param_2)

{
  (**(code **)(*param_1 + 0x18))(param_2,4);
  return;
}



// ===== 004a38e0 FUN_004a38e0

/* AI guess (low): Thunk_VCall1C_Arg4 - Virtual call slot 0x1c with constant 4 */

void FUN_004a38e0(int *param_1,undefined4 param_2)

{
  (**(code **)(*param_1 + 0x1c))(param_2,4);
  return;
}



// ===== 004a3900 FUN_004a3900

/* AI guess (low): Class_SetBoundsPair - Stores two fields at +0x3c and +0x40 */

void FUN_004a3900(undefined4 param_1,undefined4 param_2)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x3c) = param_1;
  *(undefined4 *)(in_ECX + 0x40) = param_2;
  return;
}



// ===== 004a3a40 FUN_004a3a40

/* AI guess (low): Obj_GetField0x0D - Returns byte at offset 0x0D */

undefined1 FUN_004a3a40(void)

{
  int in_ECX;
  
  return *(undefined1 *)(in_ECX + 0xd);
}



// ===== 004a3aa0 FUN_004a3aa0

/* AI guess (low): GetFlagByte0x0E - returns byte at offset 0x0E */

undefined1 FUN_004a3aa0(void)

{
  int in_ECX;
  
  return *(undefined1 *)(in_ECX + 0xe);
}



// ===== 004a3ee0 FUN_004a3ee0

/* AI guess (low): Stub_Empty_004a3ee0 - empty body */

void FUN_004a3ee0(void)

{
  return;
}



// ===== 004a4010 FUN_004a4010

/* AI guess (low): Unk_SetLinkedNode0x40 - Stores pointer at +0x40 and +0x90, derives +0x30 from
   node */

void FUN_004a4010(int param_1)

{
  int in_ECX;
  
  *(int *)(in_ECX + 0x40) = param_1;
  *(int *)(in_ECX + 0x90) = param_1;
  if (param_1 == 0) {
    *(undefined4 *)(in_ECX + 0x30) = 0xffffffff;
  }
  else {
    *(undefined4 *)(in_ECX + 0x30) = *(undefined4 *)(param_1 + 0x28);
  }
  return;
}



// ===== 004a4050 FUN_004a4050

/* AI guess (low): Obj_SetPairField40And94 - stores same value at two structural offsets */

void FUN_004a4050(undefined4 param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x40) = param_1;
  *(undefined4 *)(in_ECX + 0x94) = param_1;
  return;
}



// ===== 004a4080 FUN_004a4080

/* AI guess (low): Obj_UpdateByMode - vtable dispatch chosen by mode check */

void FUN_004a4080(int *param_1)

{
  char cVar1;
  
  cVar1 = FUN_004a3a40();
  if (cVar1 == '\0') {
    (**(code **)(*param_1 + 0x3c))();
    (**(code **)(*param_1 + 0x30))(0,0);
    (**(code **)(*param_1 + 0x38))(0);
  }
  else {
    (**(code **)(*param_1 + 0x4c))();
  }
  return;
}



// ===== 004a4640 FUN_004a4640

/* AI guess (low): Getter_Field0x44 - Returns field at offset 0x44 */

undefined4 FUN_004a4640(void)

{
  int in_ECX;
  
  return *(undefined4 *)(in_ECX + 0x44);
}



// ===== 004a4780 FUN_004a4780

/* AI guess (low): Thunk_Unk4a3880 - Forwards two args to FUN_004a3880 */

void FUN_004a4780(undefined4 param_1,undefined4 param_2)

{
  Wrap_VCall18B(param_1,param_2);
  return;
}



// ===== 004a47a0 FUN_004a47a0

/* AI guess (low): Wrap_Call004a38c0 - Forwards two parameters to unidentified routine */

void FUN_004a47a0(undefined4 param_1,undefined4 param_2)

{
  FUN_004a38c0(param_1,param_2);
  return;
}



// ===== 004a47c0 FUN_004a47c0

/* AI guess (low): Wrap_ForwardTwoArgs_004a37b0 - Forwards two args to FUN_004a37b0 */

void FUN_004a47c0(undefined4 param_1,undefined4 param_2)

{
  Wrap_VirtualCall0x18(param_1,param_2);
  return;
}



// ===== 004a47e0 FUN_004a47e0

/* AI guess (low): Wrap_ForwardTo004a38a0 - Forwards both args to one helper */

void FUN_004a47e0(undefined4 param_1,undefined4 param_2)

{
  Stream_WriteDword(param_1,param_2);
  return;
}



// ===== 004a4800 FUN_004a4800

/* AI guess (low): Wrap_Forward38e0 - single forwarding call with two args */

void FUN_004a4800(undefined4 param_1,undefined4 param_2)

{
  FUN_004a38e0(param_1,param_2);
  return;
}



// ===== 004a4820 FUN_004a4820

/* AI guess (low): Wrap_Forward2_004a4820 - forwards two args to helper */

void FUN_004a4820(undefined4 param_1,undefined4 param_2)

{
  FUN_004a37d0(param_1,param_2);
  return;
}



// ===== 004a4880 FUN_004a4880

/* AI guess (low): Wrap_ForwardTwoArgs - Thin wrapper forwarding to 004a37f0 */

void FUN_004a4880(undefined4 param_1,undefined4 param_2)

{
  FUN_004a37f0(param_1,param_2);
  return;
}



// ===== 004a48a0 FUN_004a48a0

/* AI guess (low): Wrap_Unk_004a3810 - forwards two args to one call */

void FUN_004a48a0(undefined4 param_1,undefined4 param_2)

{
  FUN_004a3810(param_1,param_2);
  return;
}



// ===== 004a6dd0 FUN_004a6dd0

/* AI guess (low): Thunk_00409340 - Forwards param to helper, returns this pointer */

undefined4 FUN_004a6dd0(undefined4 param_1)

{
  undefined4 in_ECX;
  
  FUN_00409340(param_1);
  return in_ECX;
}



// ===== 004a6df0 FUN_004a6df0

/* AI guess (low): Wrap_SetFloatParam - Tiny wrapper converting double to float */

void FUN_004a6df0(undefined4 param_1,undefined4 param_2,double param_3)

{
  Float_ClampToRange(param_1,param_2,(float)param_3);
  return;
}



// ===== 004a8790 FUN_004a8790

/* AI guess (low): Unk_CallAndForward_004a8790 - Calls helper, forwards args to second helper,
   returns first result */

undefined4 FUN_004a8790(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = Anim_CreateAnimTransition();
  ObjectApply_Dispatch(param_1,param_2);
  return uVar1;
}



// ===== 004a87c0 FUN_004a87c0

/* AI guess (low): CallAndForwardPair - Calls FUN_004a8700 then forwards two arguments */

undefined4 FUN_004a87c0(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = Anim_CreateAnimTransition();
  ObjectApply_Dispatch(param_1,param_2);
  return uVar1;
}



// ===== 004aa6b0 FUN_004aa6b0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Proximity_PickBestEntry - distance falloff over list, returns best value */

float10 FUN_004aa6b0(void)

{
  int iVar1;
  float fVar2;
  float fVar3;
  int in_ECX;
  int iVar4;
  int iVar5;
  int *piVar6;
  float fVar7;
  float fVar8;
  
  fVar8 = 0.0;
  iVar5 = 0;
  iVar4 = -1;
  if (0 < *(int *)(in_ECX + 0x2c)) {
    piVar6 = (int *)(in_ECX + 8);
    do {
      iVar1 = *piVar6;
      fVar7 = *(float *)(in_ECX + 0x48) - *(float *)(iVar1 + 0xc);
      fVar2 = *(float *)(in_ECX + 0x4c) - *(float *)(iVar1 + 0x10);
      fVar3 = *(float *)(in_ECX + 0x50) - *(float *)(iVar1 + 0x14);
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
      if (_DAT_01277a08 < ABS(fVar7 - DAT_012779f8)) {
LAB_004aa84b:
        fVar7 = fVar2 * fVar2 + fVar7 * fVar7 + fVar3 * fVar3;
        if (*(float *)(iVar1 + 0x1c) <= ABS(fVar7)) {
          fVar7 = 0.0;
        }
        else {
          fVar7 = 1.0 - SQRT(fVar7) / *(float *)(iVar1 + 0x18);
        }
      }
      else {
        if (_DAT_01277a0c < ABS(fVar2 - DAT_012779fc)) goto LAB_004aa84b;
        if (_DAT_01277a10 < ABS(fVar3 - DAT_01277a00)) goto LAB_004aa84b;
        fVar7 = 1.0;
      }
      *(float *)(iVar1 + 0x20) = fVar7;
      if (fVar8 < fVar7) {
        iVar4 = iVar5;
        fVar8 = fVar7;
      }
      iVar5 = iVar5 + 1;
      piVar6 = piVar6 + 1;
    } while (iVar5 < *(int *)(in_ECX + 0x2c));
    if (-1 < iVar4) {
      return (float10)*(float *)(*(int *)(in_ECX + 8 + iVar4 * 4) + 0x24);
    }
  }
  return (float10)0;
}



// ===== 004ab420 FUN_004ab420

/* AI guess (low): Setter_Field24 - Stores parameter at offset 0x24 */

void FUN_004ab420(undefined4 param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x24) = param_1;
  return;
}



// ===== 004ab570 FUN_004ab570

/* AI guess (low): Unk_GetField0x18 - returns member at offset 0x18 */

undefined4 FUN_004ab570(void)

{
  int in_ECX;
  
  return *(undefined4 *)(in_ECX + 0x18);
}



// ===== 004ab5b0 FUN_004ab5b0

/* AI guess (low): Accessor_GetField4 - returns field at offset 4 */

undefined4 FUN_004ab5b0(void)

{
  int in_ECX;
  
  return *(undefined4 *)(in_ECX + 4);
}



// ===== 004abaf0 FUN_004abaf0

/* AI guess (low): Anim_SelectNearestKeyframe - Scans keyframe list for best time match */

uint FUN_004abaf0(void)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  int in_ECX;
  int iVar7;
  float10 fVar8;
  float10 fVar9;
  float10 extraout_ST0;
  int local_58;
  int local_50;
  int local_4c;
  int local_48;
  int local_40;
  int local_3c;
  int local_30;
  int local_24;
  int local_20;
  int local_1c;
  int local_10;
  
  iVar7 = *(int *)(in_ECX + 8 + *(int *)(in_ECX + 0x50) * 4);
  iVar3 = *(int *)(in_ECX + 8 + *(int *)(in_ECX + 0x5c) * 4);
  fVar8 = (float10)(**(code **)(**(int **)(iVar7 + 8) + 0x38))();
  fVar9 = (float10)(**(code **)(**(int **)(iVar7 + 8) + 0x48))();
  fVar1 = (float)fVar9;
  iVar7 = (int)((float)fVar8 * fVar1 * 30.0);
  local_10 = -1;
  local_40 = -1;
  local_24 = 0;
  local_20 = 2;
  local_1c = 2;
  local_48 = 0;
  local_30 = -1;
  local_3c = iVar7;
  for (local_4c = 0; local_4c < *(int *)(iVar3 + 0x20); local_4c = local_4c + 1) {
    iVar4 = *(int *)(*(int *)(iVar3 + 0x1c) + local_4c * 4);
    local_58 = 0;
    if (*(char *)(iVar4 + 0x1d) == '\0') {
      if ((*(int *)(iVar4 + 0x20) - iVar7 == -1) ||
         (*(int *)(iVar4 + 0x20) - iVar7 == (int)(fVar1 * 30.0))) {
        local_58 = 1;
        local_50 = 0;
      }
      else if (*(int *)(iVar4 + 0x20) < iVar7) {
        local_50 = ((int)(fVar1 * 30.0) - iVar7) + *(int *)(iVar4 + 0x20);
      }
      else {
        local_50 = *(int *)(iVar4 + 0x20) - iVar7;
      }
    }
    else {
      local_50 = 0;
    }
    if ((local_10 < 0) || (local_50 < local_10)) {
      local_10 = local_50;
      local_3c = *(int *)(iVar4 + 0x20);
      if (local_50 == 0) {
        local_3c = iVar7;
      }
      local_24 = *(int *)(iVar4 + 0x24);
      local_20 = *(int *)(iVar4 + 0x28);
      local_1c = *(int *)(iVar4 + 0x2c);
      local_48 = *(int *)(iVar4 + 0x30) + local_58;
      local_30 = *(int *)(iVar4 + 0x38);
      local_40 = local_4c;
    }
  }
  FUN_004ab420(local_40);
  *(float *)(in_ECX + 100) = ((float)local_3c / 30.0) / fVar1;
  if (*(float *)(in_ECX + 100) < 0.0) {
    *(float *)(in_ECX + 100) = *(float *)(in_ECX + 100) + 1.0;
// ===== 004ac3d0 FUN_004ac3d0

/* AI guess (low): Ctor_ZeroPairReturnThis - zeroes two fields, returns this */

undefined4 * FUN_004ac3d0(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = 0;
  in_ECX[1] = 0;
  return in_ECX;
}



// ===== 004ac8f0 FUN_004ac8f0

/* AI guess (low): Class_UpdateTimedState - state update with timer comparison */

void FUN_004ac8f0(char param_1)

{
  int iVar1;
  char cVar2;
  int in_ECX;
  float10 fVar3;
  
  if (param_1 == '\0') {
    *(undefined4 *)(in_ECX + 0x58) = 0;
    *(undefined4 *)(in_ECX + 0x60) = 2;
    return;
  }
  iVar1 = *(int *)(in_ECX + 8 + *(int *)(in_ECX + 0x50) * 4);
  cVar2 = Tree_IsAncestorOf(DAT_01277a18);
  if (cVar2 == '\0') {
    *(undefined4 *)(in_ECX + 0x58) = 0;
    *(undefined4 *)(in_ECX + 0x60) = 2;
    return;
  }
  cVar2 = FUN_004abaf0();
  fVar3 = (float10)(**(code **)(**(int **)(iVar1 + 8) + 0x38))();
  if ((*(float *)(in_ECX + 100) <= (float)fVar3) && (cVar2 == '\0')) {
    *(undefined4 *)(in_ECX + 0x60) = 3;
    Anim_UpdateStateMachine(0);
    return;
  }
  *(undefined4 *)(in_ECX + 0x60) = 1;
  *(float *)(in_ECX + 0x84) = *(float *)(in_ECX + 100);
  return;
}



// ===== 004ac9b0 FUN_004ac9b0

/* AI guess (low): Anim_ComputeWrappedFraction - Wraps float fraction via virtual calls */

undefined4 FUN_004ac9b0(float param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  undefined4 uVar3;
  int *in_ECX;
  float10 fVar4;
  
  fVar4 = (float10)(**(code **)(*in_ECX + 0x38))();
  fVar1 = (float)fVar4;
  if (0.0 <= fVar1) {
    if ((float)in_ECX[0x20] <= fVar1) {
      fVar2 = fVar1 - (float)in_ECX[0x20];
    }
    else {
      fVar2 = (1.0 - (float)in_ECX[0x20]) + fVar1;
    }
    if (fVar1 < param_1) {
      fVar1 = (1.0 - param_1) + fVar1;
    }
    else {
      fVar1 = fVar1 - param_1;
    }
    *param_2 = fVar1;
    fVar4 = (float10)Math_NormalizeToUnit(*param_2);
    *param_2 = (float)fVar4;
    if (fVar2 <= *param_2) {
      uVar3 = 0;
    }
    else {
      fVar4 = (float10)(**(code **)(*in_ECX + 0x48))();
      *param_2 = (float)(fVar4 * (float10)*param_2);
      uVar3 = 1;
    }
  }
  else {
    uVar3 = 1;
  }
  return uVar3;
}



// ===== 004af700 FUN_004af700

/* AI guess (low): Wrap_CallVtbl0x74 - Null-checked vtable call at slot 0x74 */

undefined4 FUN_004af700(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (*(int **)(in_ECX + 0x60) == (int *)0x0) {
    return 0xffffffff;
  }
                    /* WARNING: Could not recover jumptable at 0x004af710. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(**(int **)(in_ECX + 0x60) + 0x74))();
  return uVar1;
}



// ===== 004af720 FUN_004af720

/* AI guess (low): Accessor_GetNestedField34 - returns nested field 0x34 or zero */

undefined4 FUN_004af720(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 100) == 0) {
    return 0;
  }
  return *(undefined4 *)(*(int *)(in_ECX + 100) + 0x34);
}



// ===== 004af7d0 FUN_004af7d0

/* AI guess (low): Obj_IsActiveOrReady_004af7d0 - checks member state and helper result */

undefined4 FUN_004af7d0(void)

{
  int iVar1;
  char cVar2;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 100);
  if (iVar1 != 0) {
    cVar2 = Tree_IsAncestorOf(DAT_012779dc);
    if ((cVar2 != '\0') || (*(int *)(iVar1 + 0x34) != 0)) {
      return 1;
    }
  }
  return 0;
}



// ===== 004af800 FUN_004af800

/* AI guess (low): Class_GetActiveField0x5C - returns field from child at 0x34 or own 0x5C */

undefined4 FUN_004af800(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 100) == 0) {
    return *(undefined4 *)(in_ECX + 0x5c);
  }
  return *(undefined4 *)(*(int *)(in_ECX + 100) + 0x34);
}



// ===== 004af890 FUN_004af890

/* AI guess (low): Cam_CheckVisibilityState - Virtual calls on child objects deciding return flag */

undefined4 FUN_004af890(void)

{
  int *piVar1;
  int iVar2;
  int in_ECX;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  
  iVar2 = *(int *)(in_ECX + 0x54);
  if (iVar2 != 0) {
    if (*(int *)(in_ECX + 100) != 0) {
      piVar1 = (int *)FUN_004a4640();
      iVar2 = (**(code **)(*piVar1 + 0x74))();
    }
    if (iVar2 != 0) {
      if ((*(int **)(in_ECX + 0x60) != (int *)0x0) &&
         (iVar2 = (**(code **)(**(int **)(in_ECX + 0x60) + 0x74))(), iVar2 == 0)) {
        if (*(char *)(*(int *)(in_ECX + 0x60) + 0x2d) != '\0') {
          return 1;
        }
        piVar1 = *(int **)(*(int *)(in_ECX + 0x60) + 0x24);
        if (((piVar1 != (int *)0x0) && ((**(code **)(*piVar1 + 0x48))(), (float10)0 < extraout_ST0))
           && ((**(code **)(*piVar1 + 0x38))(), extraout_ST0_00 < (float10)1)) {
          return 1;
        }
      }
      return 0;
    }
  }
  return 1;
}



// ===== 004b0610 FUN_004b0610

/* AI guess (low): Class_GetStateFlagByte - checks state and returns flag byte */

uint FUN_004b0610(void)

{
  int *piVar1;
  uint uVar2;
  int in_ECX;
  
  uVar2 = *(uint *)(in_ECX + 0x60);
  if (((uVar2 != 0) && (*(int *)(in_ECX + 100) == 0)) &&
     (piVar1 = (int *)(uVar2 + 0x24), uVar2 = 0, *piVar1 != 0)) {
    uVar2 = Tree_IsAncestorOf(DAT_01277a64);
    if ((char)uVar2 != '\0') {
      uVar2 = Obj_GetActiveIndex();
      if ((uVar2 == 0xffffffff) || (uVar2 == *(uint *)(*(int *)(in_ECX + 0x60) + 0x28))) {
        return CONCAT31((int3)((uint)*(int *)(in_ECX + 0x60) >> 8),
                        *(undefined1 *)(*(int *)(*(int *)(in_ECX + 0x60) + 0x24) + 0x84));
      }
    }
  }
  return uVar2 & 0xffffff00;
}



// ===== 004b1a80 FUN_004b1a80

/* AI guess (low): Sched_EnqueueWithTlsSlot - TLS slot per thread, sets fields, schedules via vtable
    */

undefined4
FUN_004b1a80(int *param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
            float param_6,float param_7,int param_8,undefined1 param_9)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int *in_ECX;
  float10 fVar5;
  float fVar6;
  
  if (in_ECX[5] == -1) {
    uVar2 = in_ECX[0xc];
    in_ECX[5] = uVar2;
    if ((!SBORROW4(uVar2,uVar2)) && (uVar1 = uVar2 + 1, uVar1 != uVar2)) {
      if ((int)uVar1 < 1) {
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(in_ECX[0xb],DAT_011e86d8);
      }
      iVar3 = std::bad_alloc::ctor_dtor
                        (-(uint)((int)((ulonglong)uVar1 * 4 >> 0x20) != 0) |
                         (uint)((ulonglong)uVar1 * 4),&DAT_011e86e0);
      if (in_ECX[0xb] != 0) {
        uVar2 = in_ECX[0xc];
        if ((int)uVar1 < in_ECX[0xc]) {
          uVar2 = uVar1;
        }
        while (uVar2 != 0) {
          *(undefined4 *)(iVar3 + (uVar2 - 1) * 4) = *(undefined4 *)(in_ECX[0xb] + -4 + uVar2 * 4);
          uVar2 = uVar2 - 1;
        }
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(in_ECX[0xb],DAT_011e86d8);
      }
      in_ECX[0xb] = iVar3;
      in_ECX[0xc] = uVar1;
    }
    w_TlsSetValue(in_ECX[0x13]);
    iVar3 = Anim_CreateHolderState();
    w_TlsSetValue(0);
    *(undefined4 *)(iVar3 + 0x28) = 0;
    *(undefined1 *)(iVar3 + 8) = 1;
    *(undefined1 *)(iVar3 + 10) = 1;
    *(int *)(in_ECX[0xb] + in_ECX[5] * 4) = iVar3;
    w_TlsSetValue(in_ECX[0x13]);
    piVar4 = (int *)std::bad_alloc::ctor_dtor();
    w_TlsSetValue(0);
    *(int **)(*(int *)(in_ECX[0xb] + in_ECX[5] * 4) + 0x24) = piVar4;
  }
  else {
    piVar4 = *(int **)(*(int *)(in_ECX[0xb] + in_ECX[5] * 4) + 0x24);
  }
  iVar3 = param_1[1];
  if ((*param_1 == DAT_01277b08) && (iVar3 == DAT_01277b0c)) {
    if (param_2 != 0) {
      piVar4[2] = DAT_01277b08;
      piVar4[3] = DAT_01277b0c;
      std::bad_alloc::ctor_dtor(param_2,param_3,param_4);
    }
  }
  else {
    piVar4[2] = *param_1;
    piVar4[3] = iVar3;
    (**(code **)(*piVar4 + 0x30))(param_3,param_4,param_5);
  }
  in_ECX[7] = (int)param_6;
  in_ECX[8] = (int)param_7;
  in_ECX[9] = param_8;
  *(undefined1 *)(in_ECX + 10) = param_9;
  fVar5 = (float10)(**(code **)(*piVar4 + 0x48))();
  if (0.0 < (float)fVar5) {
    *(float *)(*(int *)(in_ECX[0xb] + in_ECX[5] * 4) + 0x30) =
         ((float)param_8 / 30.0) / (float)fVar5;
  }
// ===== 004b26d0 FUN_004b26d0

/* AI guess (low): Class_GetFloatModulo - float fmod of two fields */

float10 FUN_004b26d0(void)

{
  int in_ECX;
  float10 fVar1;
  
  if (*(float *)(in_ECX + 0x3c) <= *(float *)(in_ECX + 0x2c)) {
    fVar1 = (float10)_CIfmod(*(float *)(in_ECX + 0x2c),*(float *)(in_ECX + 0x3c));
    return (float10)(float)fVar1;
  }
  return (float10)0;
}



// ===== 004b4c80 FUN_004b4c80

/* AI guess (low): Stub_Empty_004b4c80 - Empty void body, no calls */

void FUN_004b4c80(void)

{
  return;
}



// ===== 004b4cc0 FUN_004b4cc0

/* AI guess (low): Init_FiveFieldStruct - stores parameters into struct fields */

void FUN_004b4cc0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined1 param_6,undefined1 param_7)

{
  undefined4 *in_ECX;
  
  in_ECX[1] = param_2;
  in_ECX[2] = param_3;
  *in_ECX = param_1;
  in_ECX[3] = param_4;
  in_ECX[4] = param_5;
  *(undefined1 *)(in_ECX + 5) = param_6;
  *(undefined1 *)((int)in_ECX + 0x15) = param_7;
  return;
}



// ===== 004b5090 FUN_004b5090

/* AI guess (low): Queue_DrainItems - Pops ring entries in loop until empty */

void FUN_004b5090(void)

{
  void **ppvVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  int in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e32328;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_e + -10);
  iVar4 = *(int *)(in_ECX + 0x10);
  ppvVar1 = &local_c;
  local_c = ExceptionList;
  while (ExceptionList = ppvVar1, iVar4 != 0) {
    puVar3 = (undefined4 *)Deque_GetElementPtr(uVar2);
    Pool_TryAcquireSlot(*puVar3);
    local_4 = 0;
    if (*(int *)(in_ECX + 0x10) != 0) {
      *(int *)(in_ECX + 0xc) = *(int *)(in_ECX + 0xc) + 1;
      if ((uint)(*(int *)(in_ECX + 8) * 4) <= *(uint *)(in_ECX + 0xc)) {
        *(undefined4 *)(in_ECX + 0xc) = 0;
      }
      iVar4 = *(int *)(in_ECX + 0x10) + -1;
      *(int *)(in_ECX + 0x10) = iVar4;
      if (iVar4 == 0) {
        *(undefined4 *)(in_ECX + 0xc) = 0;
      }
    }
    if (in_ECX != 0) {
      FreeList_ReleaseSlot();
    }
    local_4 = 0xffffffff;
    FUN_00489250();
    ppvVar1 = ExceptionList;
    iVar4 = *(int *)(in_ECX + 0x10);
  }
  ExceptionList = local_c;
  return;
}



// ===== 004b5140 FUN_004b5140

/* AI guess (low): Table_ApplyRangeLocked - Loops table entries under locks */

undefined4 FUN_004b5140(int *param_1)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  int in_ECX;
  uint uVar4;
  uint uVar5;
  undefined1 auStackY_a4 [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e32358;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStackY_a4 + 0x88);
  ExceptionList = &local_c;
  uVar5 = *(uint *)(in_ECX + 0xc);
  piVar1 = (int *)*param_1;
  uVar4 = *(int *)(in_ECX + 0x10) + uVar5;
  while( true ) {
    if (uVar5 == uVar4) {
      ExceptionList = local_c;
      return 0;
    }
    uVar3 = uVar5 >> 2;
    if (*(uint *)(in_ECX + 8) <= uVar3) {
      uVar3 = uVar3 - *(uint *)(in_ECX + 8);
    }
    Pool_TryAcquireSlot(*(undefined4 *)
                         (*(int *)(*(int *)(in_ECX + 4) + uVar3 * 4) + (uVar5 & 3) * 4));
    local_4 = 0xffffffff;
    if (piVar1 == param_1) break;
    uVar5 = uVar5 + 1;
    FUN_00489250(uVar2);
  }
  FUN_00489250(uVar2);
  ExceptionList = local_c;
  return 1;
}



// ===== 004b51e0 FUN_004b51e0

/* AI guess (low): Queue_ProcessPending - loops pending queue and dispatches entries */

undefined4 FUN_004b51e0(void)

{
  int iVar1;
  void **ppvVar2;
  uint uVar3;
  undefined4 *puVar4;
  int in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e32388;
  uVar3 = DAT_01106d90 ^ (uint)(auStack_e + -10);
  ppvVar2 = &local_c;
  local_c = ExceptionList;
  iVar1 = *(int *)(in_ECX + 0x10);
  while( true ) {
    ExceptionList = ppvVar2;
    if (iVar1 == 0) {
      ExceptionList = local_c;
      return 1;
    }
    puVar4 = (undefined4 *)Deque_GetElementPtr(uVar3);
    Pool_TryAcquireSlot(*puVar4);
    if (in_ECX != 0) break;
    if (iRam00000010 != 0) {
      uRam0000000c = uRam0000000c + 1;
      if ((uint)(iRam00000008 * 4) <= uRam0000000c) {
        uRam0000000c = 0;
      }
      iRam00000010 = iRam00000010 + -1;
      if (iRam00000010 == 0) {
        uRam0000000c = 0;
      }
    }
    local_4 = 0xffffffff;
    FUN_00489250();
    ppvVar2 = ExceptionList;
    iVar1 = iRam00000010;
  }
  local_4 = 0xffffffff;
  FUN_00489250();
  ExceptionList = local_c;
  return 0;
}



// ===== 004b52b0 FUN_004b52b0

/* AI guess (low): Queue_DrainRingBuffer - loops over ring buffer at this+0x10 with helpers */

undefined4 FUN_004b52b0(undefined4 param_1)

{
  void **ppvVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  int in_ECX;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e323b8;
  uVar2 = DAT_01106d90 ^ (int)register0x00000010 - 0x18U;
  local_10 = 0;
  iVar4 = *(int *)(in_ECX + 0x10);
  ppvVar1 = &local_c;
  local_c = ExceptionList;
  while( true ) {
    ExceptionList = ppvVar1;
    if (iVar4 == 0) {
      Obj_ClearPtrField();
      ExceptionList = local_c;
      return param_1;
    }
    puVar3 = (undefined4 *)Deque_GetElementPtr(uVar2);
    Pool_TryAcquireSlot(*puVar3);
    local_4 = 0;
    if (local_10 != 0) break;
    if (*(int *)(in_ECX + 0x10) != 0) {
      *(int *)(in_ECX + 0xc) = *(int *)(in_ECX + 0xc) + 1;
      if ((uint)(*(int *)(in_ECX + 8) * 4) <= *(uint *)(in_ECX + 0xc)) {
        *(undefined4 *)(in_ECX + 0xc) = 0;
      }
      iVar4 = *(int *)(in_ECX + 0x10) + -1;
      *(int *)(in_ECX + 0x10) = iVar4;
      if (iVar4 == 0) {
        *(undefined4 *)(in_ECX + 0xc) = 0;
      }
    }
    local_4 = 0xffffffff;
    FUN_00489250();
    iVar4 = *(int *)(in_ECX + 0x10);
    ppvVar1 = ExceptionList;
  }
  Wrap_InterlockedCmpXchg(&local_10);
  local_4 = 0xffffffff;
  FUN_00489250();
  ExceptionList = local_c;
  return param_1;
}



// ===== 004b5380 FUN_004b5380

/* AI guess (low): Pool_AcquireLoop - Loops acquiring pool slots, releases on exit */

undefined4 FUN_004b5380(undefined4 param_1)

{
  void **ppvVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  int in_ECX;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e323e8;
  uVar2 = DAT_01106d90 ^ (int)register0x00000010 - 0x18U;
  local_10 = 0;
  iVar4 = *(int *)(in_ECX + 0x10);
  ppvVar1 = &local_c;
  local_c = ExceptionList;
  while( true ) {
    ExceptionList = ppvVar1;
    if (iVar4 == 0) {
      Obj_ClearPtrField();
      ExceptionList = local_c;
      return param_1;
    }
    puVar3 = (undefined4 *)Deque_GetElementPtr(uVar2);
    Pool_TryAcquireSlot(*puVar3);
    local_4 = 0;
    if (*(int *)(in_ECX + 0x10) != 0) {
      *(int *)(in_ECX + 0xc) = *(int *)(in_ECX + 0xc) + 1;
      if ((uint)(*(int *)(in_ECX + 8) * 4) <= *(uint *)(in_ECX + 0xc)) {
        *(undefined4 *)(in_ECX + 0xc) = 0;
      }
      iVar4 = *(int *)(in_ECX + 0x10) + -1;
      *(int *)(in_ECX + 0x10) = iVar4;
      if (iVar4 == 0) {
        *(undefined4 *)(in_ECX + 0xc) = 0;
      }
    }
    if (local_10 != 0) break;
    local_4 = 0xffffffff;
    FUN_00489250();
    iVar4 = *(int *)(in_ECX + 0x10);
    ppvVar1 = ExceptionList;
  }
  Wrap_InterlockedCmpXchg(&local_10);
  local_4 = 0xffffffff;
  FUN_00489250();
  ExceptionList = local_c;
  return param_1;
}



// ===== 004b55d0 FUN_004b55d0

/* AI guess (low): Bits_FindLowestSetAndSet - 64-bit bit scan loop, sets found bit */

int FUN_004b55d0(void)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  uint uVar4;
  uint *in_ECX;
  uint uVar5;
  bool bVar6;
  undefined8 uVar7;
  int local_c;
  
  uVar1 = *in_ECX;
  uVar2 = in_ECX[1];
  uVar5 = 0;
  uVar4 = ~uVar1;
  uVar7 = 0;
  local_c = 0;
  while ((uVar4 & 1) == 0) {
    uVar4 = __allshr();
    bVar6 = 0xfffffffe < uVar5;
    uVar5 = uVar5 + 1;
    bVar3 = SCARRY4(local_c,(uint)bVar6);
    local_c = local_c + (uint)bVar6;
    if ((-1 < local_c) && ((local_c != 0 && !bVar3 || (0xff < uVar5)))) goto LAB_004b5633;
  }
  uVar7 = __allshl();
LAB_004b5633:
  *in_ECX = uVar1 | (uint)uVar7;
  in_ECX[1] = uVar2 | (uint)((ulonglong)uVar7 >> 0x20);
  return uVar5 * 4;
}



// ===== 004b5cf0 FUN_004b5cf0

/* AI guess (low): Str_AssignBounded512 - Measures string up to 512 chars then copies */

void FUN_004b5cf0(char *param_1)

{
  size_t sVar1;
  
  sVar1 = strnlen(param_1,0x200);
  Hash_RotateSumBytes(param_1,sVar1);
  return;
}



// ===== 004b5d10 FUN_004b5d10

/* AI guess (low): Str_ForwardWideByLength - wcsnlen then forwards byte length */

void FUN_004b5d10(wchar_t *param_1)

{
  size_t sVar1;
  
  sVar1 = wcsnlen(param_1,0x200);
  Hash_RotateSumBytes(param_1,sVar1 * 2);
  return;
}



// ===== 004b6a20 FUN_004b6a20

/* AI guess (low): Wrap_TreeIterAdvance - forwards to tree iterator helper */

void FUN_004b6a20(void)

{
  Tree_IterNext();
  return;
}



// ===== 004b6af0 FUN_004b6af0

/* AI guess (low): List_RelinkNode - Unlinks node and reinserts it before neighbor */

void FUN_004b6af0(int *param_1)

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



// ===== 004b6b70 FUN_004b6b70

/* AI guess (low): Thunk_Unk4b68c0 - Forwards to FUN_004b68c0 only */

void FUN_004b6b70(void)

{
  RbTree_IterIncrement();
  return;
}



// ===== 004b6d10 FUN_004b6d10

/* AI guess (low): Obj_ReleaseRefAt0xC - decrements refcount at +0xC and frees */

void FUN_004b6d10(void)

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



// ===== 004b6e30 FUN_004b6e30

/* AI guess (low): Thunk_Unk_004b6820 - Single forwarding call to another function */

void FUN_004b6e30(void)

{
  Tree_IterNext();
  return;
}



// ===== 004b7160 FUN_004b7160

/* AI guess (low): Lookup_UnderCriticalSection - Locked lookup, returns result if not at end */

undefined4 FUN_004b7160(undefined4 param_1,char param_2)

{
  LPCRITICAL_SECTION lpCriticalSection;
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  int in_ECX;
  
  cVar1 = Str_IsBlankWide();
  if ((cVar1 != '\0') && (param_2 == '\0')) {
    return 0;
  }
  lpCriticalSection = (LPCRITICAL_SECTION)(in_ECX + 0xc);
  EnterCriticalSection(lpCriticalSection);
  piVar2 = (int *)Map_FindNodeByKey(&param_2,param_1);
  if (*piVar2 == *(int *)(in_ECX + 4)) {
    LeaveCriticalSection(lpCriticalSection);
    return 0;
  }
  uVar3 = Handle_ResolveSelfPtr();
  LeaveCriticalSection(lpCriticalSection);
  return uVar3;
}



// ===== 004b71d0 FUN_004b71d0

/* AI guess (low): Init_AllocPtrSetNegOne - Allocates pointer, zeroes count, sets -1 */

void FUN_004b71d0(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0xffffffff;
  return;
}



// ===== 004b80d0 FUN_004b80d0

/* AI guess (low): Obj_CopyFromTwoSources - virtual getters then assigns two outputs with refcounts
    */

void FUN_004b80d0(int *param_1,int *param_2)

{
  LONG *lpAddend;
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  LONG LVar5;
  undefined1 auStackY_ac [128];
  int iStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  piVar2 = param_1;
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e32580;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  piVar3 = (int *)(**(code **)(*param_1 + 0x20))(DAT_01106d90 ^ (uint)(auStackY_ac + 0x8c));
  iStack_10 = *piVar3;
  if (iStack_10 != 0) {
    InterlockedIncrement((LONG *)(iStack_10 + -4));
  }
  piVar3 = param_2;
  uStack_4 = 0;
  piVar4 = (int *)(**(code **)(*param_2 + 0x20))();
  iVar1 = *piVar4;
  param_2 = (int *)iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + -4));
  }
  uStack_4._0_1_ = 1;
  WString_Assign(&DAT_00f0d35c);
  uStack_4._0_1_ = 2;
  Obj_ReplaceRefField(piVar2,&param_1);
  uStack_4._0_1_ = 1;
  if (param_1 != (int *)0x0) {
    LVar5 = InterlockedDecrement(param_1 + -1);
    if (LVar5 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(param_1 + -1,DAT_011e86d8);
    }
  }
  WString_Assign(&DAT_00f0d35c);
  uStack_4._0_1_ = 3;
  Obj_ReplaceRefField(piVar3,&param_1);
  uStack_4 = CONCAT31(uStack_4._1_3_,1);
  if (param_1 != (int *)0x0) {
    LVar5 = InterlockedDecrement(param_1 + -1);
    if (LVar5 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(param_1 + -1,DAT_011e86d8);
    }
  }
  Obj_ReplaceRefField(piVar2,&param_2);
  Obj_ReplaceRefField(piVar3,&iStack_10);
  if (iVar1 != 0) {
    LVar5 = InterlockedDecrement((LONG *)(iVar1 + -4));
    if (LVar5 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease((LONG *)(iVar1 + -4),DAT_011e86d8);
    }
  }
  if (iStack_10 != 0) {
    lpAddend = (LONG *)(iStack_10 + -4);
    LVar5 = InterlockedDecrement(lpAddend);
    if (LVar5 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(lpAddend,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}
// ===== 004b8580 FUN_004b8580

/* AI guess (low): Stream_WriteOwnerPointer - Writes owner pointer through stream interface */

void FUN_004b8580(int *param_1)

{
  int *piVar1;
  int in_ECX;
  int aiStack_c [3];
  
  aiStack_c[0] = *(int *)(in_ECX + 4) + 8;
  aiStack_c[1] = 4;
  aiStack_c[2] = 0;
  piVar1 = (int *)(**(code **)(*param_1 + 0x1c))();
  (**(code **)(*piVar1 + 0x1c))(aiStack_c,4);
  return;
}



// ===== 004b8740 FUN_004b8740

/* AI guess (low): Archive_WriteSizedBlock - Virtual calls with size from two offsets, 128-byte
   stack buffer */

void FUN_004b8740(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *in_ECX;
  undefined1 auStackY_a4 [128];
  
  iVar1 = param_1[4];
  iVar2 = param_1[3];
  (**(code **)(*in_ECX + 8))(param_1,param_2);
  if (*(int *)(param_2 + 0xc) < 1) {
    iVar3 = param_1[4];
    iVar4 = param_1[3];
    (**(code **)(*param_1 + 0xc))((iVar1 - iVar2) + 4);
    (**(code **)(*param_1 + 0x1c))(auStackY_a4 + 0x9c,4);
    (**(code **)(*param_1 + 0xc))(iVar3 - iVar4);
  }
  return;
}



// ===== 004b89f0 FUN_004b89f0

/* AI guess (low): Unk_TableOffset2x - computes offset from table entry times two */

int FUN_004b89f0(int param_1)

{
  int in_ECX;
  
  return *(int *)(in_ECX + 0x14) + *(int *)(*(int *)(in_ECX + 0xc) + param_1 * 4) * 2;
}



// ===== 004ba160 FUN_004ba160

/* AI guess (low): Tree_AccumulateWeights - Recursive weight accumulation over tree nodes */

void FUN_004ba160(float *param_1,int *param_2,float param_3,float *param_4)

{
  float fVar1;
  int iVar2;
  uint uVar3;
  float *pfVar4;
  int iVar5;
  int iVar6;
  
  if ((param_1[1] == 2.8026e-45) && (0.0 < *param_1)) {
    fVar1 = *param_4;
    *param_4 = fVar1 + param_3;
    *param_1 = param_3 / (fVar1 + param_3);
    iVar2 = *param_2;
    iVar6 = iVar2 + 1;
    if (param_2[1] < iVar6) {
      param_2[1] = iVar6;
    }
    if ((param_2[3] < iVar6) && (uVar3 = param_2[1], uVar3 != param_2[3])) {
      if ((int)uVar3 < 1) {
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(param_2[2],DAT_011e86d8);
      }
      iVar6 = std::bad_alloc::ctor_dtor
                        (-(uint)((int)((ulonglong)uVar3 * 4 >> 0x20) != 0) |
                         (uint)((ulonglong)uVar3 * 4),&DAT_011e86e0);
      if (param_2[2] != 0) {
        iVar5 = param_2[3];
        if (iVar2 < param_2[3]) {
          iVar5 = iVar2;
        }
        while (iVar5 != 0) {
          *(undefined4 *)(iVar6 + (iVar5 + -1) * 4) = *(undefined4 *)(param_2[2] + -4 + iVar5 * 4);
          iVar5 = iVar5 + -1;
        }
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(param_2[2],DAT_011e86d8);
      }
      param_2[2] = iVar6;
      param_2[3] = uVar3;
    }
    *param_2 = iVar2 + 1;
    *(float **)(param_2[2] + iVar2 * 4) = param_1;
  }
  iVar6 = 0;
  if (0 < (int)param_1[3]) {
    do {
      pfVar4 = *(float **)((int)param_1[5] + iVar6 * 4);
      fVar1 = param_3 * *pfVar4;
      if (0.0 < fVar1) {
        FUN_004ba160(pfVar4,param_2,fVar1,param_4);
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < (int)param_1[3]);
  }
  return;
}



// ===== 004ba8b0 FUN_004ba8b0

/* AI guess (low): Queue_EnqueueType2 - allocates node, sets type 2, pops list */

void FUN_004ba8b0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = NodeList_Append(param_1);
  *(undefined4 *)(iVar1 + 0x1c) = param_2;
  *(undefined4 *)(iVar1 + 4) = 2;
  if (*(int *)(in_ECX + 0x24) != 0) {
    *(undefined4 *)(in_ECX + 0x24) = *(undefined4 *)(*(int *)(in_ECX + 0x24) + 8);
  }
  return;
}



// ===== 004bbad0 FUN_004bbad0

/* AI guess (low): Archive_ReadVolumeHeader - sequence of archive reads, computes spacing from count
    */

void FUN_004bbad0(int param_1,int *param_2)

{
  float fVar1;
  uint uVar2;
  
  (**(code **)(*param_2 + 0x18))(param_1,8);
  (**(code **)(*param_2 + 0x18))((float *)(param_1 + 0x10),4);
  (**(code **)(*param_2 + 0x18))((float *)(param_1 + 0x14),4);
  (**(code **)(*param_2 + 0x18))(param_1 + 0x1c,4);
  (**(code **)(*param_2 + 0x18))(param_1 + 0xb8,1);
  fVar1 = *(float *)(param_1 + 0x10) / ((float)*(int *)(param_1 + 0x1c) - 1.0);
  *(float *)(param_1 + 0x14) = fVar1;
  *(float *)(param_1 + 0x18) = 1.0 / fVar1;
  (**(code **)(*param_2 + 0x18))((int *)(param_1 + 0x28),4);
  (**(code **)(*param_2 + 0x18))(param_1 + 0x3c,4);
  (**(code **)(*param_2 + 0x18))(param_1 + 0x2c,4);
  (**(code **)(*param_2 + 0x18))(param_1 + 0x40,4);
  (**(code **)(*param_2 + 0x18))(param_1 + 0x30,4);
  (**(code **)(*param_2 + 0x18))(param_1 + 0x44,4);
  (**(code **)(*param_2 + 0x18))(param_1 + 0x34,4);
  (**(code **)(*param_2 + 0x18))(param_1 + 0x48,4);
  (**(code **)(*param_2 + 0x18))(param_1 + 0x38,4);
  (**(code **)(*param_2 + 0x18))(param_1 + 0x4c,4);
  (**(code **)(*param_2 + 0x18))(param_1 + 0x50,4);
  (**(code **)(*param_2 + 0x18))(param_1 + 0x60,4);
  (**(code **)(*param_2 + 0x18))(param_1 + 0x54,4);
  (**(code **)(*param_2 + 0x18))(param_1 + 100,4);
  (**(code **)(*param_2 + 0x18))(param_1 + 0x58,4);
  (**(code **)(*param_2 + 0x18))(param_1 + 0x68,4);
  (**(code **)(*param_2 + 0x18))(param_1 + 0x5c,4);
  (**(code **)(*param_2 + 0x18))(param_1 + 0x6c,4);
  (**(code **)(*param_2 + 0x18))(param_1 + 0x70,4);
  (**(code **)(*param_2 + 0x18))(param_1 + 0x90,4);
  (**(code **)(*param_2 + 0x18))(param_1 + 0x74,4);
  (**(code **)(*param_2 + 0x18))(param_1 + 0x94,4);
  (**(code **)(*param_2 + 0x18))(param_1 + 0x78,4);
  (**(code **)(*param_2 + 0x18))(param_1 + 0x98,4);
  (**(code **)(*param_2 + 0x18))(param_1 + 0x7c,4);
  (**(code **)(*param_2 + 0x18))(param_1 + 0x9c,4);
  (**(code **)(*param_2 + 0x18))(param_1 + 0x80,4);
  (**(code **)(*param_2 + 0x18))(param_1 + 0xa0,4);
  (**(code **)(*param_2 + 0x18))(param_1 + 0x84,4);
  (**(code **)(*param_2 + 0x18))(param_1 + 0xa4,4);
  (**(code **)(*param_2 + 0x18))(param_1 + 0x88,4);
  (**(code **)(*param_2 + 0x18))(param_1 + 0xa8,4);
  (**(code **)(*param_2 + 0x18))(param_1 + 0x8c,4);
  (**(code **)(*param_2 + 0x18))(param_1 + 0xac,4);
  (**(code **)(*param_2 + 0x18))(param_1 + 0xb4,4);
  (**(code **)(*param_2 + 0x18))(param_1 + 0xb0,4);
  uVar2 = param_2[4] + (-param_2[4] & 0xfU);
  param_2[4] = uVar2;
  if ((uint)param_2[5] < uVar2) {
    param_2[5] = uVar2;
  }
  *(undefined1 *)(param_1 + 0x20) = 0;
  *(int *)(param_1 + 0x24) = param_2[4];
  param_2[4] = param_2[4] + *(int *)(param_1 + 0x28);
  if ((uint)param_2[5] < (uint)param_2[4]) {
    param_2[5] = param_2[4];
  }
  return;
}



// ===== 004bbde0 FUN_004bbde0

/* AI guess (low): Unk_BuildStackTable - Large stack-table function, body truncated in view */

void FUN_004bbde0(int param_1,int *param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  uint auStack_148 [3];
  undefined4 uStack_13c;
  int iStack_138;
  undefined4 uStack_134;
  int iStack_130;
  undefined4 uStack_12c;
  int iStack_128;
  undefined4 uStack_124;
  int iStack_120;
  undefined4 uStack_11c;
  int iStack_118;
  undefined4 uStack_114;
  int iStack_110;
  undefined4 uStack_10c;
  int iStack_108;
  undefined4 uStack_104;
  int iStack_100;
  undefined4 uStack_fc;
  int iStack_f8;
  undefined4 uStack_f4;
  int iStack_f0;
  undefined4 uStack_ec;
  int iStack_e8;
  undefined4 uStack_e4;
  int iStack_e0;
  undefined4 uStack_dc;
  int iStack_d8;
  undefined4 uStack_d4;
  int iStack_d0;
  undefined4 uStack_cc;
  int iStack_c8;
  undefined4 uStack_c4;
  int iStack_c0;
  undefined4 uStack_bc;
  int iStack_b8;
  undefined4 uStack_b4;
  int iStack_b0;
  undefined4 uStack_ac;
  int iStack_a8;
  undefined4 uStack_a4;
  int iStack_a0;
  undefined4 uStack_9c;
  int iStack_98;
  undefined4 uStack_94;
  int iStack_90;
  undefined4 uStack_8c;
  int iStack_88;
  undefined4 uStack_84;
  int iStack_80;
  undefined4 uStack_7c;
  int iStack_78;
  undefined4 uStack_74;
  int iStack_70;
  undefined4 uStack_6c;
  int iStack_68;
  undefined4 uStack_64;
  int iStack_60;
  undefined4 uStack_5c;
  int iStack_58;
  undefined4 uStack_54;
  undefined4 *puStack_50;
  undefined4 uStack_4c;
  int iStack_48;
  undefined4 uStack_44;
  int iStack_40;
  undefined4 uStack_3c;
  int iStack_38;
// ===== 004bd440 FUN_004bd440

/* AI guess (low): List_BinarySearchByCallback - binary search over list using callback predicate */

void FUN_004bd440(undefined4 *param_1,int *param_2,int *param_3,undefined4 *param_4,code *param_5)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = 0;
  piVar2 = param_2;
  if (param_2 != param_3) {
    do {
      piVar2 = (int *)*piVar2;
      iVar4 = iVar4 + 1;
    } while (piVar2 != param_3);
    while (iVar1 = iVar4, 0 < iVar1) {
      iVar4 = iVar1 / 2;
      piVar2 = param_2;
      for (iVar3 = iVar4; 0 < iVar3; iVar3 = iVar3 + -1) {
        piVar2 = (int *)*piVar2;
      }
      if (iVar3 < 0) {
        iVar3 = -iVar3;
        do {
          iVar3 = iVar3 + -1;
          piVar2 = (int *)piVar2[1];
        } while (iVar3 != 0);
      }
      iVar3 = (*param_5)(piVar2[2],*param_4);
      if (iVar3 != 0) {
        param_2 = (int *)*piVar2;
        iVar4 = iVar1 + (-1 - iVar4);
      }
    }
  }
  *param_1 = param_2;
  return;
}



// ===== 004bdb30 FUN_004bdb30

/* AI guess (low): Pool_TransitionStateAndRemove - CAS loop on state byte, unlinks and frees node */

undefined4 FUN_004bdb30(int param_1,int param_2,int param_3)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar1;
  uint uVar2;
  uint Comperand;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int in_ECX;
  LONG *Destination;
  bool bVar7;
  undefined1 auStack_16 [6];
  undefined1 local_10 [4];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e329c8;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_16 + -0x12);
  ExceptionList = &local_c;
  lpCriticalSection = (LPCRITICAL_SECTION)(in_ECX + 0xc);
  EnterCriticalSection(lpCriticalSection);
  iVar1 = param_3;
  Destination = (LONG *)(param_1 + 0x1c);
  local_4 = 0;
  Comperand = *(uint *)(param_1 + 0x1c);
  do {
    if (((int)Comperand >> 0x18 != param_2) || ((Comperand & 0x70000) != 0x20000)) {
      LeaveCriticalSection(lpCriticalSection);
      ExceptionList = local_c;
      return 0;
    }
    uVar3 = InterlockedCompareExchange(Destination,Comperand & 0xffffff | iVar1 << 0x18,Comperand);
    bVar7 = uVar3 != Comperand;
    Comperand = uVar3;
  } while (bVar7);
  piVar5 = *(int **)(in_ECX + 4);
  piVar4 = (int *)*piVar5;
  if (piVar4 != piVar5) {
    do {
      if (piVar4[2] == param_1) break;
      piVar4 = (int *)*piVar4;
    } while (piVar4 != piVar5);
    if (piVar4 != piVar5) {
      *(int *)piVar4[1] = *piVar4;
      *(int *)(*piVar4 + 4) = piVar4[1];
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(piVar4,DAT_011e86d8);
    }
  }
  piVar5 = (int *)FUN_004bd440(local_10,**(undefined4 **)(in_ECX + 4),*(undefined4 **)(in_ECX + 4),
                               &param_1,&LAB_004bcc20,0,uVar2);
  iVar1 = *piVar5;
  iVar6 = std::bad_alloc::ctor_dtor(iVar1,*(undefined4 *)(iVar1 + 4),&param_1);
  std::length_error::ctor_dtor(1);
  *(int *)(iVar1 + 4) = iVar6;
  **(int **)(iVar6 + 4) = iVar6;
  LeaveCriticalSection(lpCriticalSection);
  ExceptionList = local_c;
  return 1;
}



// ===== 004bdc80 FUN_004bdc80

/* AI guess (low): Pool_AcquireSlotLocked - spin CAS slot acquire under critical section */

void FUN_004bdc80(int param_1)

{
  int iVar1;
  uint uVar2;
  uint Comperand;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int in_ECX;
  LONG *Destination;
  bool bVar6;
  undefined1 auStack_12 [2];
  undefined1 local_10 [4];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e329f8;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_12 + -0x12);
  ExceptionList = &local_c;
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xc));
  Destination = (LONG *)(param_1 + 0x1c);
  local_4 = 0;
  Comperand = *(uint *)(param_1 + 0x1c);
  do {
    if ((Comperand & 0x70000) == 0x70000) goto LAB_004bdd4b;
    uVar3 = InterlockedCompareExchange
                      (Destination,Comperand + 1 & 0xffff | Comperand & 0xfffa0000 | 0x20000,
                       Comperand);
    bVar6 = uVar3 != Comperand;
    Comperand = uVar3;
  } while (bVar6);
  piVar4 = (int *)FUN_004bd440(local_10,**(undefined4 **)(in_ECX + 4),*(undefined4 **)(in_ECX + 4),
                               &param_1,&LAB_004bcc20,0,uVar2);
  iVar1 = *piVar4;
  iVar5 = std::bad_alloc::ctor_dtor(iVar1,*(undefined4 *)(iVar1 + 4),&param_1);
  std::length_error::ctor_dtor(1);
  *(int *)(iVar1 + 4) = iVar5;
  **(int **)(iVar5 + 4) = iVar5;
LAB_004bdd4b:
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xc));
  ExceptionList = local_c;
  return;
}



// ===== 004bdd70 FUN_004bdd70

/* AI guess (low): Queue_TryDequeueLocked - locks, walks linked list, probes vtable calls */

int * FUN_004bdd70(void)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  LPCRITICAL_SECTION lpCriticalSection;
  undefined4 uStack_24;
  int *piStack_20;
  int local_1c;
  LPCRITICAL_SECTION local_18;
  int *local_14;
  LPCRITICAL_SECTION local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e32a28;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (int)register0x00000010 - 0x34U;
  ExceptionList = &local_c;
  lpCriticalSection = (LPCRITICAL_SECTION)(in_ECX + 0xc);
  local_1c = in_ECX;
  local_18 = lpCriticalSection;
  local_10 = lpCriticalSection;
  EnterCriticalSection(lpCriticalSection);
  local_4 = 0;
  if (*(int *)(in_ECX + 8) != 0) {
    piVar5 = *(int **)(**(int **)(in_ECX + 4) + 8);
    local_14 = piVar5;
    iVar2 = (**(code **)(*piVar5 + 4))(uVar1);
    if (iVar2 != 0) {
      piVar3 = (int *)**(int **)(in_ECX + 4);
      if (piVar3 != *(int **)(in_ECX + 4)) {
        *(int *)piVar3[1] = *piVar3;
        *(int *)(*piVar3 + 4) = piVar3[1];
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(piVar3,DAT_011e86d8);
      }
      w_InterlockedCompareExchange();
      piVar3 = (int *)**(int **)(in_ECX + 4);
      piVar6 = (int *)0x0;
      piStack_20 = piVar5;
      if (piVar3 == *(int **)(in_ECX + 4)) {
LAB_004bdf82:
        LeaveCriticalSection(local_18);
        ExceptionList = local_c;
        return local_14;
      }
      do {
        uStack_24 = (int *)piVar3[2];
        iVar2 = (**(code **)(*piVar5 + 0x10))(uStack_24);
        if (iVar2 == 0) {
          piVar4 = (int *)*piVar3;
        }
        else {
          iVar2 = (**(code **)(*uStack_24 + 4))();
          if (iVar2 == 0) goto LAB_004bdf82;
          if (piVar6 == (int *)0x0) {
            iVar2 = (**(code **)(*piVar5 + 8))();
            if (iVar2 == 0) {
              Ptr_CompareExchangeRelease(1);
              lpCriticalSection = local_18;
              break;
            }
            piVar6 = (int *)std::bad_alloc::ctor_dtor(piVar5[1],piVar5[2],piVar5[3],piVar5[6]);
            iVar2 = piVar6[9];
            local_14 = (int *)std::bad_alloc::ctor_dtor
                                        (iVar2,*(undefined4 *)(iVar2 + 4),&piStack_20);
            std::length_error::ctor_dtor(1);
            *(int **)(iVar2 + 4) = local_14;
            **(int **)((int)local_14 + 4) = (int)local_14;
// ===== 004bf3c0 FUN_004bf3c0

/* AI guess (low): Dtor_CallReleaseMember - Calls member vtable release then thunks */

void FUN_004bf3c0(void)

{
  int in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  uint local_4;
  
  puStack_8 = &LAB_00e32a63;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_4 = 1;
  if (*(int *)(in_ECX + 0x14) != 0) {
    (**(code **)(**(int **)(in_ECX + 0x14) + 0x1c))(DAT_01106d90 ^ (uint)(auStack_e + -6));
  }
  local_4 = local_4 & 0xffffff00;
  TableRef_ReleaseEntry();
  local_4 = 0xffffffff;
  TableRef_ReleaseEntry();
  ExceptionList = local_c;
  return;
}



// ===== 004bf9c0 FUN_004bf9c0

/* AI guess (low): Ctor_InitFieldsThenCall - Zeroes fields, sets defaults, calls helper */

void FUN_004bf9c0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *in_ECX;
  
  *in_ECX = 0;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  in_ECX[5] = 2;
  in_ECX[4] = 0;
  in_ECX[8] = 0;
  in_ECX[9] = 2;
  Rig_FindAppropriate(param_1,param_2,param_3);
  return;
}



// ===== 004bfa00 FUN_004bfa00

/* AI guess (low): Init_ObjectDefaults - Zeroes fields, sets defaults, calls init helper */

void FUN_004bfa00(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *in_ECX;
  
  *in_ECX = 0;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  in_ECX[5] = 2;
  in_ECX[8] = 0;
  in_ECX[9] = 2;
  Rig_FindAppropriate(param_1,param_2,param_3,param_4);
  return;
}



// ===== 004bfa50 FUN_004bfa50

/* AI guess (low): Skin_BlendVertexTransforms - blends 0x10-byte transforms per vertex, body cut */

void FUN_004bfa50(int param_1,int param_2,int param_3)

{
  int *piVar1;
  ushort uVar2;
  ushort uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  undefined4 *puVar12;
  int in_ECX;
  int iVar13;
  int iVar14;
  int iVar15;
  ushort *puVar16;
  ushort *puVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  undefined4 *puVar21;
  undefined4 *puVar22;
  int iVar23;
  undefined4 uVar24;
  int iVar25;
  undefined4 *puVar26;
  int iVar27;
  int iVar28;
  
  iVar9 = param_2;
  iVar28 = *(int *)(in_ECX + 4 + param_1 * 8);
  uVar10 = *(uint *)(iVar28 + 0xc) & 0xffff;
  iVar11 = (&DAT_011e8cf0)[uVar10 * 2];
  if ((&DAT_011e8cf4)[uVar10 * 2] != *(int *)(iVar28 + 0xc)) {
    iVar11 = 0;
  }
  if (*(char *)(*(int *)(in_ECX + param_1 * 8) + 0xb8) == '\0') {
    uVar24 = *(undefined4 *)(iVar11 + 0x40);
  }
  else {
    uVar24 = *(undefined4 *)(iVar11 + 0x44);
  }
  iVar11 = *(int *)(param_2 + 0x24);
  iVar23 = *(int *)(param_2 + 0x30);
  iVar27 = *(int *)(param_2 + 0x2c);
  iVar4 = *(int *)(param_2 + 0x34);
  iVar5 = *(int *)(param_2 + 0x38);
  iVar13 = *(int *)(param_2 + 0x3c) + iVar11;
  iVar28 = *(int *)(iVar28 + 8);
  iVar6 = *(int *)(iVar28 + 0x60);
  iVar18 = *(int *)(iVar28 + 0x68) + iVar6;
  iVar7 = *(int *)(iVar28 + 0x6c);
  iVar8 = *(int *)(iVar28 + 0x70);
  iVar28 = *(int *)(iVar28 + 0x74);
  Struct_CopyFieldsFrom(uVar24);
  iVar19 = *(int *)(param_3 + 0x24);
  iVar14 = *(int *)(param_3 + 0x38) + iVar19;
  iVar15 = *(int *)(param_3 + 0x3c) + iVar19;
  iVar25 = *(int *)(param_3 + 0x30) + iVar19;
  iVar20 = *(int *)(param_3 + 0x34) + iVar19;
  iVar19 = *(int *)(param_3 + 0x2c) + iVar19;
  piVar1 = (int *)(param_2 + 0xc);
  param_2 = 0;
  if (0 < *piVar1) {
    puVar16 = (ushort *)(iVar18 + 2);
    puVar12 = (undefined4 *)(iVar27 + iVar11 + 0x18);
    do {
      uVar2 = puVar16[2];
      uVar3 = puVar16[1];
      puVar26 = (undefined4 *)((uint)puVar16[-1] * 0x10 + iVar19);
      puVar21 = (undefined4 *)((uint)*puVar16 * 0x10 + iVar19);
      *puVar26 = puVar12[-6];
      puVar22 = (undefined4 *)((uint)uVar3 * 0x10 + iVar19);
// ===== 004c0b20 FUN_004c0b20

/* AI guess (low): Geom_BuildFromParams - Large float geometry routine, no clear strings */

void FUN_004c0b20(float param_1,int param_2,int param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float *pfVar8;
  undefined4 *puVar9;
  int iVar10;
  float *pfVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  undefined4 *puVar17;
  int iVar18;
  int iVar19;
  float *pfVar20;
  int iVar21;
  int local_148;
  int local_144;
  float local_120;
  float local_11c;
  float local_118;
  float local_114;
  undefined4 local_110;
  undefined4 local_10c;
  undefined4 local_108;
  undefined4 local_104;
  undefined4 local_100;
  undefined4 local_fc;
  undefined4 local_f8;
  undefined4 local_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined4 local_e8;
  undefined4 local_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
// ===== 004c1a00 FUN_004c1a00

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Unk_FloatMath_004c1a00 - large float math body, cut off, purpose unclear */

void FUN_004c1a00(float param_1,int param_2,int param_3)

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
  float *pfVar12;
  int iVar13;
  float *pfVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  float *pfVar18;
  undefined4 *puVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  int local_290;
  int local_28c;
  undefined4 local_1f0;
  undefined4 local_1ec;
  undefined4 local_1e8;
  undefined4 local_1e4;
  float local_1e0;
  float local_1dc;
  float local_1d8;
  float local_1d4;
  float local_1d0;
  float local_1cc;
  float local_1c8;
  float local_1c4;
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
  float local_160;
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
// ===== 004c3d80 FUN_004c3d80

/* AI guess (low): Mesh_CopyVertexBlocks - copies fixed-size vertex blocks between buffers */

void FUN_004c3d80(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined4 *puVar11;
  int iVar12;
  undefined4 *puVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int local_30;
  
  iVar14 = *(int *)(param_2 + 0x24);
  iVar6 = *(int *)(param_2 + 0x34) + iVar14;
  iVar7 = *(int *)(param_2 + 0x38) + iVar14;
  iVar8 = *(int *)(param_2 + 0x3c) + iVar14;
  iVar15 = *(int *)(param_2 + 0x2c) + iVar14;
  iVar14 = *(int *)(param_2 + 0x30) + iVar14;
  iVar12 = *(int *)(param_1 + 0x24);
  iVar9 = *(int *)(param_1 + 0x30) + iVar12;
  iVar10 = *(int *)(param_1 + 0x34) + iVar12;
  puVar11 = (undefined4 *)(*(int *)(param_1 + 0x38) + iVar12);
  iVar16 = *(int *)(param_1 + 0x2c) + iVar12;
  iVar12 = *(int *)(param_1 + 0x3c) + iVar12;
  local_30 = 0;
  if (0 < *(int *)(param_2 + 0xc)) {
    puVar5 = (undefined4 *)(iVar16 + 0x14);
    puVar4 = (undefined4 *)(iVar15 + 0x1c);
    do {
      puVar5[-5] = puVar4[-7];
      puVar5[-4] = puVar4[-6];
      local_30 = local_30 + 8;
      puVar5[-3] = puVar4[-5];
      puVar5[-2] = puVar4[-4];
      puVar5[-1] = puVar4[-3];
      *puVar5 = *(undefined4 *)((iVar15 - iVar16) + -0x80 + (int)(puVar5 + 0x20));
      puVar5[1] = puVar4[-1];
      puVar5[2] = *puVar4;
      puVar5[3] = puVar4[1];
      puVar5[4] = puVar4[2];
      puVar5[5] = puVar4[3];
      puVar5[6] = puVar4[4];
      puVar5[7] = puVar4[5];
      puVar5[8] = puVar4[6];
      puVar5[9] = puVar4[7];
      puVar5[10] = puVar4[8];
      puVar5[0xb] = puVar4[9];
      puVar5[0xc] = puVar4[10];
      puVar5[0xd] = puVar4[0xb];
      puVar5[0xe] = puVar4[0xc];
      puVar5[0xf] = puVar4[0xd];
      puVar5[0x10] = puVar4[0xe];
      puVar5[0x11] = puVar4[0xf];
      puVar5[0x12] = puVar4[0x10];
      puVar5[0x13] = puVar4[0x11];
      puVar5[0x14] = puVar4[0x12];
      puVar5[0x15] = puVar4[0x13];
      puVar5[0x16] = puVar4[0x14];
      puVar5[0x17] = puVar4[0x15];
      puVar5[0x18] = puVar4[0x16];
      puVar5[0x19] = puVar4[0x17];
      puVar5[0x1a] = puVar4[0x18];
      puVar5 = puVar5 + 0x20;
      puVar4 = puVar4 + 0x20;
    } while (local_30 < *(int *)(param_2 + 0xc));
  }
  local_30 = 0;
  if (0 < *(int *)(param_2 + 0x10)) {
// ===== 004c5c20 FUN_004c5c20

/* AI guess (low): Mesh_ProcessTriangleBatch - large float/short geometry loop, truncated body */

int FUN_004c5c20(int param_1,int param_2,uint param_3,int param_4,char param_5,char param_6,
                uint param_7)

{
  short *psVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  ushort uVar5;
  ushort uVar6;
  ushort uVar7;
  uint *puVar8;
  int iVar9;
  uint uVar10;
  undefined4 uVar11;
  short *psVar12;
  undefined4 *puVar13;
  int in_ECX;
  int iVar14;
  int iVar15;
  int iVar16;
  float *pfVar17;
  ushort *puVar18;
  undefined4 *puVar19;
  ushort *puVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  float fVar25;
  int local_140;
  int local_13c;
  int local_138;
  int local_11c;
  float local_110;
  float local_10c;
  float local_108;
  float local_104;
  float local_100;
  float local_fc;
  float local_f8;
  float local_f4;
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
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
// ===== 004c7060 FUN_004c7060

/* AI guess (low): Wrap_CallWithMember28 - Forwards to FUN_004c5c20 using member at 0x28 */

void FUN_004c7060(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int in_ECX;
  
  FUN_004c5c20(param_1,param_2,*(undefined4 *)(in_ECX + 0x28),param_3,param_4,0,0);
  return;
}



// ===== 004c7090 FUN_004c7090

/* AI guess (low): Unk_ProcessSkinnedGeometry - large float math, structural only */

int FUN_004c7090(int param_1,int param_2,int param_3,undefined4 param_4)

{
  float *pfVar1;
  float *pfVar2;
  undefined4 uVar3;
  float fVar4;
  ushort uVar5;
  ushort uVar6;
  ushort uVar7;
  short sVar8;
  short sVar9;
  short sVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  float *pfVar17;
  float *pfVar18;
  short *psVar19;
  undefined4 *puVar20;
  int in_ECX;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  ushort *puVar27;
  undefined4 *puVar28;
  float *pfVar29;
  ushort *puVar30;
  int iVar31;
  undefined4 uVar32;
  int iVar33;
  int iVar34;
  short *psVar35;
  float *pfVar36;
  float10 fVar37;
  float fVar38;
  int local_288;
  int local_280;
  float local_27c;
  int local_278;
  int local_270;
  float local_26c;
  uint local_268;
  uint local_264;
  uint local_260;
  uint local_248;
  float local_240;
  float local_23c;
  float local_238;
  float local_234;
  float local_230;
  float local_22c;
  float local_228;
  float local_224;
  float local_220;
  float local_21c;
  float local_218;
  float local_214;
  float local_210;
  float local_20c;
  float local_208;
  float local_204;
  float local_1f4;
  int local_1e4;
  float local_1e0;
  float local_1dc;
  float local_1d8;
  float local_1d4;
  float local_1d0;
  float local_1cc;
  float local_1c8;
// ===== 004c95c0 FUN_004c95c0

/* AI guess (low): Unk_Alloc_004c95c0 - Allocation with bad_alloc check, no other evidence */

void FUN_004c95c0(char *param_1,char *param_2)

{
  rsize_t _DstSize;
  size_t _MaxCount;
  int *in_ECX;
  size_t _MaxCount_00;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e32b48;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  _MaxCount_00 = 0;
  local_4 = 0;
  *in_ECX = 0;
  if (param_1 == (char *)0x0) {
    _MaxCount = 0;
  }
  else {
    _MaxCount = strnlen(param_1,0x7fffffff);
  }
  if (param_2 != (char *)0x0) {
    _MaxCount_00 = strnlen(param_2,0x7fffffff);
  }
  _DstSize = _MaxCount + 1 + _MaxCount_00;
  std::bad_alloc::ctor_dtor(_DstSize);
  *(undefined1 *)*in_ECX = 0;
  in_ECX[1] = _DstSize;
  *(undefined1 *)(in_ECX + 2) = 1;
  if (param_1 != (char *)0x0) {
    memcpy_s((void *)*in_ECX,_DstSize,param_1,_MaxCount);
  }
  if (param_2 != (char *)0x0) {
    memcpy_s((void *)(*in_ECX + _MaxCount),_DstSize - _MaxCount,param_2,_MaxCount_00);
  }
  *(undefined1 *)(*in_ECX + _MaxCount_00 + _MaxCount) = 0;
  ExceptionList = local_c;
  return;
}



// ===== 004cac00 FUN_004cac00

/* AI guess (low): Timer_AccumulateAndTrigger - Updates accumulator, calls callback past 1.5 */

void FUN_004cac00(undefined4 param_1)

{
  float unaff_retaddr;
  
  (**(code **)(*DAT_01279680 + 0x38))(param_1);
  Notify_DispatchById();
  if (1.5 < DAT_01277c28) {
    Netlib_ResetUserState();
    return;
  }
  DAT_01277c28 = DAT_01277c28 + unaff_retaddr;
  return;
}



// ===== 004cadd0 FUN_004cadd0

/* AI guess (low): Getter_Field0xAc - Returns field at offset 0xAC or 0xB0 */

undefined4 FUN_004cadd0(int *param_1)

{
  int in_ECX;
  
  if (*param_1 == 0) {
    return *(undefined4 *)(in_ECX + 0xac);
  }
  if (*param_1 == 1) {
    return *(undefined4 *)(in_ECX + 0xb0);
  }
  return *(undefined4 *)(in_ECX + 0xb4);
}



// ===== 004cc060 FUN_004cc060

/* AI guess (low): Tree_MoveNodeToHead - Pointer relinking for tree node reposition */

void FUN_004cc060(int *param_1)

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



// ===== 004cc3a0 FUN_004cc3a0

/* AI guess (low): Tree_RotateNodeRight - Pointer relinking for tree rotation */

void FUN_004cc3a0(int param_1)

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



// ===== 004cc420 FUN_004cc420

/* AI guess (low): Wrap_ForwardCc190 - Single forwarding call to helper */

void FUN_004cc420(void)

{
  Tree_IterNext();
  return;
}



// ===== 004cc4a0 FUN_004cc4a0

/* AI guess (low): Wrap_Shutdown_cc220 - Calls one unnamed routine */

void FUN_004cc4a0(void)

{
  Tree_IteratorDecrement_004cc220();
  return;
}



// ===== 004cc5d0 FUN_004cc5d0

/* AI guess (low): Wrap_Unk004cc190 - Tiny wrapper around unnamed helper */

void FUN_004cc5d0(void)

{
  Tree_IterNext();
  return;
}



// ===== 004cc630 FUN_004cc630

/* AI guess (low): Wrap_Unk004cc220 - single call wrapper */

void FUN_004cc630(void)

{
  Tree_IteratorDecrement_004cc220();
  return;
}



// ===== 004ccbe0 FUN_004ccbe0

/* AI guess (low): Refs_ScanAndReleaseStale - walks list, decrements counters, throws out_of_range
    */

void FUN_004ccbe0(void)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int in_ECX;
  int *piVar6;
  undefined1 auStack_c [4];
  undefined4 local_8;
  undefined4 local_4;
  
  if (((*(char *)(in_ECX + 0x18) == '\0') || (iVar3 = Obf_DecodeFieldValue(), iVar3 == 0)) ||
     (piVar6 = (int *)**(int **)(in_ECX + 0x10), piVar6 == *(int **)(in_ECX + 0x10))) {
    return;
  }
  do {
    local_8 = (&DAT_011e8cf0)[(piVar6[6] & 0xffffU) * 2];
    local_4 = (&DAT_011e8cf4)[(piVar6[6] & 0xffffU) * 2];
    uVar4 = Obf_DecodeFieldValue();
    cVar2 = Range_ContainsIndex(uVar4);
    if (cVar2 != '\0') {
      piVar5 = piVar6 + 7;
      *piVar5 = *piVar5 + -1;
      if (*piVar5 == 0) {
        piVar5 = (int *)Handle_ResolveSelfB();
        (**(code **)(*piVar5 + 0x1c))();
        std::out_of_range::ctor_dtor(auStack_c,piVar6);
        return;
      }
    }
    if (*(char *)((int)piVar6 + 0x21) == '\0') {
      piVar5 = (int *)piVar6[2];
      if (*(char *)((int)piVar5 + 0x21) == '\0') {
        cVar2 = *(char *)(*piVar5 + 0x21);
        piVar6 = piVar5;
        piVar5 = (int *)*piVar5;
        while (cVar2 == '\0') {
          cVar2 = *(char *)(*piVar5 + 0x21);
          piVar6 = piVar5;
          piVar5 = (int *)*piVar5;
        }
      }
      else {
        cVar2 = *(char *)(piVar6[1] + 0x21);
        piVar1 = (int *)piVar6[1];
        piVar5 = piVar6;
        while ((piVar6 = piVar1, cVar2 == '\0' && (piVar5 == (int *)piVar6[2]))) {
          cVar2 = *(char *)(piVar6[1] + 0x21);
          piVar1 = (int *)piVar6[1];
          piVar5 = piVar6;
        }
      }
    }
  } while (piVar6 != *(int **)(in_ECX + 0x10));
  return;
}



// ===== 004cd660 FUN_004cd660

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* AI guess (low): Connect_SetParamValue - Connect param error path, stores value, returns */

void FUN_004cd660(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 uVar4;
  int in_ECX;
  int local_662c;
  undefined1 local_6628 [26136];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e32f2b;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&local_662c;
  ExceptionList = &local_c;
  if (*(char *)(in_ECX + 0x18) != '\0') {
    if ((param_3 == -1) || ((param_1 == DAT_01277b08 && (param_2 == DAT_01277b0c)))) {
      uVar4 = 0;
    }
    else {
      Map_LowerBoundKey(&local_662c,&param_1);
      iVar1 = local_662c;
      if (local_662c == *(int *)(in_ECX + 0x10)) {
        Connect::ParamErrorBase::ctor_dtor();
        local_4 = 0;
        iVar1 = IO_ConstructStreamAndCall(&param_1,local_6628,4,DAT_01277b2c);
        if (iVar1 == 0) {
          uVar4 = 0;
        }
        else {
          uVar4 = *(undefined4 *)(iVar1 + 4);
        }
        puVar2 = (undefined4 *)Map_FindOrInsertSlot(&param_1);
        *puVar2 = uVar4;
        puVar2[1] = 0;
        piVar3 = (int *)Map_LowerBoundKey(&local_662c,&param_1);
        iVar1 = *piVar3;
        local_4 = 0xffffffff;
        Connect::ParamErrorBase::ctor_dtor();
      }
      *(int *)(iVar1 + 0x1c) = *(int *)(iVar1 + 0x1c) + 1;
      iVar1 = param_3;
      Handle_ResolveSelfB(param_3);
      uVar4 = FUN_004b89f0(iVar1);
    }
    Obf_StoreEncodedValue(uVar4);
  }
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&local_662c);
  return;
}



// ===== 004cd7e0 FUN_004cd7e0

/* AI guess (low): Connect_SetParamByIndex - wrapper resolving param then calls 004cd660 */

void FUN_004cd7e0(int *param_1,int param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x18) != '\0') {
    if (param_2 == -1) {
      Obf_StoreEncodedValue(0);
      return;
    }
    puVar1 = (undefined4 *)(*param_1 + (uint)DAT_01268cf8 * 8);
    FUN_004cd660(*puVar1,puVar1[1],param_2,param_3);
  }
  return;
}



// ===== 004cd880 FUN_004cd880

/* AI guess (low): Wrap_StopTwoSubsystems - calls two subsystem routines in sequence */

void FUN_004cd880(void)

{
  Global_ReleaseRefCounted();
  Shutdown_FreeGlobalBlock();
  return;
}



// ===== 004cebd0 FUN_004cebd0

/* AI guess (low): Mat4_ComposeRotationStep - shuffles 4x4 float matrix with cross terms */

void FUN_004cebd0(void)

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
  float *in_ECX;
  float fVar11;
  
  fVar1 = in_ECX[5];
  fVar2 = in_ECX[0xb];
  fVar3 = in_ECX[4];
  fVar4 = in_ECX[2];
  fVar5 = in_ECX[6];
  fVar6 = *in_ECX;
  fVar7 = in_ECX[3];
  fVar8 = in_ECX[7];
  fVar9 = in_ECX[8];
  fVar10 = in_ECX[10];
  in_ECX[4] = fVar3;
  in_ECX[5] = fVar8;
  *in_ECX = fVar6;
  in_ECX[7] = fVar1;
  in_ECX[8] = fVar9;
  fVar11 = -0.0 - in_ECX[9];
  in_ECX[3] = in_ECX[1];
  in_ECX[2] = fVar5;
  in_ECX[9] = (fVar11 * fVar6 - fVar10 * in_ECX[1]) - fVar2 * fVar4;
  in_ECX[6] = fVar4;
  in_ECX[10] = (fVar11 * fVar7 - fVar10 * fVar3) - fVar2 * fVar1;
  in_ECX[1] = fVar7;
  in_ECX[0xb] = (fVar11 * fVar5 - fVar10 * fVar8) - fVar2 * fVar9;
  return;
}



// ===== 004ceed0 FUN_004ceed0

/* AI guess (low): Dtor_FreeField8 - Frees pointer at offset 8 if set */

void FUN_004ceed0(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 8) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(*(int *)(in_ECX + 8),DAT_011e86d8);
  }
  return;
}



// ===== 004cf2f0 FUN_004cf2f0

/* AI guess (low): Class_OnEventIfUnhandled - virtual check then conditional handler call */

void FUN_004cf2f0(undefined4 param_1)

{
  int iVar1;
  int *in_ECX;
  
  iVar1 = (**(code **)(*in_ECX + 0xb0))(param_1);
  if (iVar1 == 0) {
    if ((short)in_ECX[0x58] != -1) {
      Table_LookupIdValue();
      return;
    }
    FUN_004f9ae0(*(undefined4 *)(in_ECX[0x5c] + 0x48));
    Table_LookupIdValue();
  }
  return;
}



// ===== 004cfc60 FUN_004cfc60

/* AI guess (low): Param_ReportIfMismatch - Table check then calls parameter error routine */

void FUN_004cfc60(void)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x184) & 0xffff;
  if (((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 0x184)) && ((&DAT_011e8cf0)[uVar1 * 2] != 0))
  {
    Connect::ParamErrorBase::ctor_dtor();
    return;
  }
  return;
}



// ===== 004cfcc0 FUN_004cfcc0

/* AI guess (low): Table_InvokeOnMatch - Indexed table match then calls handler */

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



// ===== 004d0eb0 FUN_004d0eb0

/* AI guess (low): WStr_ResizeAndAssign - Resizes wide buffer, calls shared fill helper */

void FUN_004d0eb0(int *param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int in_ECX;
  
  if (param_1[1] < 0) {
    param_1[1] = 0;
  }
  if (param_1[3] < 0) {
    uVar1 = param_1[1];
    iVar2 = *param_1;
    if (uVar1 != param_1[3]) {
      if ((int)uVar1 < 1) {
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(param_1[2],DAT_011e86d8);
      }
      iVar4 = std::bad_alloc::ctor_dtor
                        (-(uint)((int)((ulonglong)uVar1 * 2 >> 0x20) != 0) |
                         (uint)((ulonglong)uVar1 * 2),&DAT_011e86e0);
      if (param_1[2] != 0) {
        iVar3 = param_1[3];
        if (iVar2 < param_1[3]) {
          iVar3 = iVar2;
        }
        while (iVar3 != 0) {
          *(undefined2 *)(iVar4 + (iVar3 + -1) * 2) = *(undefined2 *)(param_1[2] + -2 + iVar3 * 2);
          iVar3 = iVar3 + -1;
        }
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(param_1[2],DAT_011e86d8);
      }
      param_1[2] = iVar4;
      param_1[3] = uVar1;
    }
  }
  *param_1 = 0;
  Class_CopyStateFromParam
            (param_2,*(int *)(in_ECX + 0x170) + 0x40,*(int *)(in_ECX + 0x170) + 0x48,0x38d1b717);
  FUN_004fa4d0(param_1,*(undefined4 *)(*(int *)(in_ECX + 0x170) + 0x48));
  std::bad_alloc::ctor_dtor(param_1);
  return;
}



// ===== 004d12f0 FUN_004d12f0

/* AI guess (low): Buf16_ResetResize - Resets buffer and resizes 16-byte elements */

void FUN_004d12f0(char param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 *in_ECX;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  
  *in_ECX = 0;
  if ((int)in_ECX[2] < 0) {
    in_ECX[2] = 0;
  }
  if ((int)in_ECX[4] < 0) {
    uVar1 = in_ECX[2];
    iVar3 = in_ECX[1];
    if (uVar1 != in_ECX[4]) {
      if ((int)uVar1 < 1) {
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(in_ECX[3],DAT_011e86d8);
      }
      iVar2 = std::bad_alloc::ctor_dtor
                        (-(uint)((int)((ulonglong)uVar1 * 0x10 >> 0x20) != 0) |
                         (uint)((ulonglong)uVar1 * 0x10),&DAT_011e86e0);
      if (in_ECX[3] != 0) {
        iVar6 = in_ECX[4];
        if (iVar3 < (int)in_ECX[4]) {
          iVar6 = iVar3;
        }
        if (iVar6 != 0) {
          puVar4 = (undefined4 *)(iVar6 * 0x10 + 8 + iVar2);
          do {
            puVar5 = puVar4 + -4;
            iVar3 = in_ECX[3] + (-8 - iVar2);
            puVar4[-6] = *(undefined4 *)(iVar3 + (int)puVar5);
            iVar6 = iVar6 + -1;
            puVar4[-5] = *(undefined4 *)((int)puVar5 + iVar3 + 4);
            *puVar5 = *(undefined4 *)((int)puVar5 + iVar3 + 8);
            puVar4[-3] = *(undefined4 *)((int)puVar5 + iVar3 + 0xc);
            puVar4 = puVar5;
          } while (iVar6 != 0);
        }
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(in_ECX[3],DAT_011e86d8);
      }
      in_ECX[3] = iVar2;
      in_ECX[4] = uVar1;
    }
  }
  in_ECX[1] = 0;
  Deque_Reserve(0);
  *(undefined1 *)(in_ECX + 0xc) = 0;
  in_ECX[0xb] = -(uint)(param_1 != '\0');
  return;
}



// ===== 004d34f0 FUN_004d34f0

/* AI guess (low): Unk_RecurseNoop - Recursive self-call with no effect */

void FUN_004d34f0(void)

{
  if (DAT_01278d04 != (undefined4 *)0x0) {
    (**(code **)*DAT_01278d04)(1);
  }
  DAT_01278d04 = (undefined4 *)0x0;
  return;
}



// ===== 004d3560 FUN_004d3560

/* AI guess (low): Sound_ArePairsExclusive - Checks audio state 7 and mutual flags of two objects */

undefined1 FUN_004d3560(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined1 uVar4;
  void *unaff_EBX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e330a8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  AK::SoundEngine::RenderAudio_dup(DAT_01106d90 ^ (uint)(auStack_e + -0xe));
  uVar4 = 0;
  uStack_4 = 0;
  if (DAT_0193e588 == 7) {
    cVar1 = Wrap_Call_0065bc70(param_1 + 0x60);
    if (cVar1 != '\0') {
      cVar1 = Wrap_Call_0065bc70(param_2 + 0x60);
      if (cVar1 != '\0') {
        iVar2 = FUN_0063d940(param_1 + 0x60);
        iVar3 = FUN_0063d940(param_2 + 0x60);
        if (((*(uint *)(iVar2 + 0x138) & 1 << ((byte)*(undefined4 *)(iVar3 + 0x50) & 0x1f)) != 0) ||
           ((*(uint *)(iVar3 + 0x138) & 1 << ((byte)*(undefined4 *)(iVar2 + 0x50) & 0x1f)) != 0)) {
          uVar4 = 1;
        }
        local_c = (void *)0xffffffff;
        Network_CheckLockHoldTime();
        ExceptionList = unaff_EBX;
        return uVar4;
      }
    }
  }
  uStack_4 = 0xffffffff;
  Network_CheckLockHoldTime();
  ExceptionList = local_c;
  return 0;
}



// ===== 004d37f0 FUN_004d37f0

/* AI guess (low): TreeIter_SeekFlagged - walks links until sentinel flag byte is set */

void FUN_004d37f0(int *param_1)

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



// ===== 004d3fa0 FUN_004d3fa0

/* AI guess (low): Wrap_FactoryCall0x38 - vtable slot 0x10 call with size 0x38 */

void FUN_004d3fa0(undefined4 param_1)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(param_1,0x38);
  return;
}



// ===== 004d4750 FUN_004d4750

/* AI guess (low): Global_GetStateNineFlag - returns byte, checks state value 9 */

int FUN_004d4750(void)

{
  uint3 uVar1;
  
  uVar1 = (uint3)((uint)DAT_0127905c >> 8);
  if ((DAT_0127905c == 0) || (*(int *)(DAT_0127905c + 0xa8) != 9)) {
    return (uint)uVar1 << 8;
  }
  return CONCAT31(uVar1,1);
}



// ===== 004d4900 FUN_004d4900

/* AI guess (low): Wrap_ForwardStop_004d3b30 - Forwards to FUN_004d3b30, no args */

void FUN_004d4900(void)

{
  Tree_IteratorIncrement();
  return;
}



// ===== 004d49d0 FUN_004d49d0

/* AI guess (low): Wrap_ForwardToInit - single forwarding call with no logic */

void FUN_004d49d0(void)

{
  Tree_IteratorIncrement();
  return;
}



// ===== 004d49f0 FUN_004d49f0

/* AI guess (low): ListNode_Relink - relinks node neighbours during removal */

void FUN_004d49f0(int param_1)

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



// ===== 004d4df0 FUN_004d4df0

/* WARNING: Removing unreachable block (ram,0x004d4e31) */
/* AI guess (low): Netlib_CheckUserIdentifier - Calls UserIdentifier ctor/dtor helper */

void FUN_004d4df0(void)

{
  int iVar1;
  undefined4 unaff_retaddr;
  
  iVar1 = (**(code **)(*DAT_0153caa8 + 0xc))(0x208);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = Netlib::UserIdentifier::ctor_dtor();
  }
  *(undefined4 *)(iVar1 + 0xd0) = 3;
  *(undefined4 *)(iVar1 + 0x120) = uRam0000008f;
  *(undefined4 *)(iVar1 + 0x124) = uRam00000093;
  *(undefined1 *)(iVar1 + 0xdc) = 0;
  *(undefined4 *)(iVar1 + 0x200) = unaff_retaddr;
  return;
}



// ===== 004d4fd0 FUN_004d4fd0

/* AI guess (low): Thunk_ForwardInner - Single forwarding call to FUN_004d3b30 */

void FUN_004d4fd0(void)

{
  Tree_IteratorIncrement();
  return;
}



// ===== 004d5010 FUN_004d5010

/* AI guess (low): Wrap_CallD4940 - single forwarding call */

void FUN_004d5010(void)

{
  List_AdvanceIterator();
  return;
}



// ===== 004d5020 FUN_004d5020

/* AI guess (low): Wrap_TreeHelper_004d5020 - single forwarding call to tree helper */

void FUN_004d5020(void)

{
  Tree_IteratorIncrement();
  return;
}



// ===== 004d5030 FUN_004d5030

/* AI guess (low): Wrap_Unk004d3d90 - single forwarding call */

void FUN_004d5030(void)

{
  Tree_IteratorDecrement_004d3d90();
  return;
}



// ===== 004d5280 FUN_004d5280

/* AI guess (low): Class_ConditionalAdd - flag-checked insert into set */

void FUN_004d5280(int *param_1)

{
  int *piVar1;
  int in_ECX;
  undefined4 uStack_4;
  
  piVar1 = param_1;
  if (*(int *)(in_ECX + 4) == 2) {
    uStack_4 = in_ECX;
    BitStream_ReadBool((int)&uStack_4 + 3);
    if (uStack_4._3_1_ == '\0') {
      FUN_0062ed90(param_1);
      return;
    }
  }
  else {
    param_1 = (int *)CONCAT31(param_1._1_3_,*param_1 == -0x80000000);
    Bitset_AppendBit(&param_1);
    if ((char)param_1 == '\0') {
      FUN_0062eb50(piVar1);
    }
  }
  return;
}



// ===== 004d5770 FUN_004d5770

/* AI guess (low): Wrap_RBTreeClear - Thin wrapper forwarding to 004d4940 */

void FUN_004d5770(void)

{
  List_AdvanceIterator();
  return;
}



// ===== 004d6780 FUN_004d6780

/* AI guess (low): Scene_UpdateDirtyEntries - Iterates list, flags entries and calls update helper
    */

void FUN_004d6780(undefined4 param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int in_ECX;
  int iVar6;
  undefined1 auStack_c [4];
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar3 = FUN_0063d950();
  if (iVar3 != 0) {
    iVar6 = *(int *)(iVar3 + 0x54);
    if (iVar6 != iVar3 + 0x60) {
      do {
        iVar1 = *(int *)(iVar6 + 0x50);
        iVar6 = *(int *)(iVar6 + 0x54);
        if (iVar1 != 0) {
          cVar2 = FUN_00641a60(iVar1 + 0xa8);
          if (((cVar2 != '\0') && (iVar4 = Thunk_FUN_0065a760(iVar1 + 0xa8), iVar4 != 0)) &&
             (*(char *)(iVar4 + 0x1b0) == '\0')) {
            uStack_8 = *(undefined4 *)(iVar1 + 0xa0);
            uStack_4 = *(undefined4 *)(iVar1 + 0xa4);
            piVar5 = (int *)RBTree_LowerBoundKey(auStack_c,&uStack_8);
            if (*piVar5 != *(int *)(in_ECX + 0x2094)) {
              Net_SyncHiveTransactionBits(param_1,iVar1,*(undefined1 *)(*piVar5 + 0x18));
            }
          }
        }
      } while (iVar6 != iVar3 + 0x60);
    }
  }
  return;
}



// ===== 004d82f0 FUN_004d82f0

/* AI guess (low): Voice_TryPlayLine - Voice manager playback with timing check; body cut */

void FUN_004d82f0(undefined4 param_1,int param_2,uint param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  char cVar8;
  uint uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  int *piVar12;
  uint *puVar13;
  byte bVar14;
  int in_ECX;
  undefined *puVar15;
  uint uVar16;
  undefined4 uVar17;
  char *pcVar18;
  undefined1 auStack_2e [22];
  undefined1 local_18 [4];
  double local_14;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  iVar7 = param_3;
  iVar6 = param_2;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e334e8;
  local_c = ExceptionList;
  uVar9 = DAT_01106d90 ^ (uint)(auStack_2e + -0x12);
  ExceptionList = &local_c;
  param_2 = Slot_GetIfReady(param_2,param_3);
  iVar1 = *(int *)(iVar6 + 0xdc);
  iVar2 = *(int *)(iVar7 + 0xdc);
  param_3 = iVar1 * 0x20 + iVar2;
  if (0x3ff < param_3) {
    param_3 = 0x3ff;
  }
  local_14 = *(double *)(DAT_0126deec + 0x30);
  if (param_2 == 0) {
    if (local_14 - *(double *)(in_ECX + 0x10 + param_3 * 8) <= 5.0) {
      ExceptionList = local_c;
      return;
    }
    if (*(char *)(iVar6 + 0x1b1) == '\0') {
      piVar12 = DAT_01278f54;
      if (DAT_01278f54 == (int *)0x0) {
        CritSect_EnterAddRef(uVar9);
        if (DAT_01278f54 == (int *)0x0) {
          if ((DAT_01278f64 & 2) == 0) {
            DAT_01278f64 = DAT_01278f64 | 2;
            local_4 = 1;
            LockFreeList_Push(1,"voice");
            local_4 = 0xffffffff;
          }
          DAT_01278f54 = &DAT_01278f48;
        }
        piVar12 = DAT_01278f54;
        CritSection_ReleaseRef();
      }
      iVar2 = *piVar12;
      if ((((*(char *)(iVar2 + 9) == '\0') && (*(char *)(iVar2 + 10) == '\0')) &&
          (*(char *)(iVar2 + 0xb) == '\0')) || (piVar12[1] < *(int *)(iVar2 + 0x6c)))
      goto LAB_004d853b;
      param_2 = iVar7 + 0x4c;
      if (*(char *)(iVar7 + 0x4c) == '\0') {
        (*(code *)**(undefined4 **)(iVar7 + 0x48))();
      }
      uVar17 = *(undefined4 *)(iVar7 + 0xdc);
      if (*(char *)(iVar6 + 0x4c) == '\0') {
        (*(code *)**(undefined4 **)(iVar6 + 0x48))();
      }
// ===== 004d9590 FUN_004d9590

/* AI guess (low): Obj_ReleaseSubobject - Releases subobject at +0x2010 and notifies callback */

void FUN_004d9590(void)

{
  int *piVar1;
  int in_ECX;
  
  piVar1 = *(int **)(in_ECX + 0x2010);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(piVar1);
    *(undefined4 *)(in_ECX + 0x2010) = 0;
    Notify_Unregister(0x11,&LAB_004d8950,in_ECX);
  }
  return;
}



// ===== 004d9bd0 FUN_004d9bd0

/* AI guess (low): Ptr_FreeChecked - Frees stored pointer through checked release routine */

void FUN_004d9bd0(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(*in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 004da1a0 FUN_004da1a0

/* AI guess (low): Unk_SetField0x1C - stores argument at offset 0x1C */

void FUN_004da1a0(undefined4 param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x1c) = param_1;
  return;
}



// ===== 004da5d0 FUN_004da5d0

/* AI guess (low): Tree_UnlinkAndRelink - rebalances tree node links */

void FUN_004da5d0(int *param_1)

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



// ===== 004da780 FUN_004da780

/* AI guess (low): Tree_WalkLeft - walks left links until header sentinel */

void FUN_004da780(int *param_1)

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



// ===== 004daac0 FUN_004daac0

/* AI guess (low): Tree_RelinkNode - Relinks tree node with sentinel checks */

void FUN_004daac0(int *param_1)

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



// ===== 004db810 FUN_004db810

/* AI guess (low): Copy_Vec4x8Range - copies 32-byte entries between ranges */

void FUN_004db810(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 4) {
    *param_1 = *param_3;
    param_1[1] = param_3[1];
    param_1[2] = param_3[2];
    param_1[3] = param_3[3];
  }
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



// ===== 004dbe80 FUN_004dbe80

/* AI guess (low): Wrap_AllocWithParam - calls allocator FUN_004665d0 with global param */

void FUN_004dbe80(undefined4 param_1)

{
  Mem_AllocWithTlsHeap(param_1,DAT_0127903c);
  return;
}



// ===== 004dc390 FUN_004dc390

/* AI guess (low): Tree_RelinkNode - red-black tree node relink, pointer rewiring */

void FUN_004dc390(int param_1)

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



// ===== 004dc410 FUN_004dc410

/* AI guess (low): Wrap_Unk004dafd0 - single forwarding call */

void FUN_004dc410(void)

{
  RbTree_IterPrev_A();
  return;
}



// ===== 004dc5e0 FUN_004dc5e0

/* AI guess (low): Thunk_Unk_004db140 - Single forwarding call to another function */

void FUN_004dc5e0(void)

{
  Tree_IterAdvance();
  return;
}



// ===== 004dc5f0 FUN_004dc5f0

/* AI guess (low): Thunk_Unk004DB190 - single call wrapper */

void FUN_004dc5f0(void)

{
  RbTree_IncrementIterator();
  return;
}



// ===== 004dc820 FUN_004dc820

/* AI guess (low): Wrap_ResetMapState - Single call forward to FUN_004db2f0 */

void FUN_004dc820(void)

{
  RbTree_IterPrev_B();
  return;
}



// ===== 004dc830 FUN_004dc830

/* AI guess (low): Thunk_Unk_004db340 - Single forwarding call to another function */

void FUN_004dc830(void)

{
  Tree_IterIncrement();
  return;
}



// ===== 004dc840 FUN_004dc840

/* AI guess (low): Wrap_CleanupDb3a0 - Forwards to FUN_004db3a0 */

void FUN_004dc840(void)

{
  RbTree_IterateNext();
  return;
}



// ===== 004dc860 FUN_004dc860

/* AI guess (low): Wrap_Forward004db430 - Thin wrapper forwarding to 004db430 */

void FUN_004dc860(void)

{
  Tree_IteratorPrev();
  return;
}



// ===== 004dc930 FUN_004dc930

/* AI guess (low): Wrap_ForwardDb590 - Single forwarding call to helper */

void FUN_004dc930(void)

{
  Tree_IteratorDecrementB();
  return;
}



// ===== 004dd4c0 FUN_004dd4c0

/* AI guess (low): Thunk_CallDafd0 - Single call wrapper, target unidentified */

void FUN_004dd4c0(void)

{
  RbTree_IterPrev_A();
  return;
}



// ===== 004dd620 FUN_004dd620

/* AI guess (low): Obj_CloseThenFreeField4 - Calls helper then frees member pointer */

void FUN_004dd620(void)

{
  int in_ECX;
  
  List_ClearAndFree();
                    /* WARNING: Subroutine does not return */
  Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// ===== 004dda20 FUN_004dda20

/* AI guess (low): Wrap_ForwardDb2f0 - Single forwarding call to helper */

void FUN_004dda20(void)

{
  RbTree_IterPrev_B();
  return;
}



// ===== 004dda30 FUN_004dda30

/* AI guess (low): Wrap_Call4DB340 - thin wrapper forwarding to FUN_004db340 */

void FUN_004dda30(void)

{
  Tree_IterIncrement();
  return;
}



// ===== 004dda40 FUN_004dda40

/* AI guess (low): Wrap_ClearContainer - thin wrapper around clear helper */

void FUN_004dda40(void)

{
  RbTree_IterateNext();
  return;
}



// ===== 004dda50 FUN_004dda50

/* AI guess (low): Wrap_CallDb430 - Forwards to FUN_004db430 */

void FUN_004dda50(void)

{
  Tree_IteratorPrev();
  return;
}



// ===== 004ddf50 FUN_004ddf50

/* AI guess (low): Wrap_Call004db8b0 - forwards three args to helper with zero flag */

void FUN_004ddf50(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  Array_CopyBackward20(param_1,param_2,param_3,param_3,param_3,0);
  return;
}



// ===== 004ddfd0 FUN_004ddfd0

/* AI guess (low): Wrap_ForwardQueryResult - Queries sub-object then forwards results */

void FUN_004ddfd0(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int in_ECX;
  undefined4 local_8;
  undefined4 local_4;
  
  iVar1 = param_2;
  if (*(int *)(in_ECX + 0x1c) == 0) {
    local_4 = 0;
    local_8 = 0;
    param_2 = 0;
  }
  else {
    (**(code **)(**(int **)(in_ECX + 0x1c) + 8))(param_2 + 0x24,&local_4,&local_8,&param_2);
  }
  Audio_UpdateSoundPosition(param_1,iVar1,param_3,local_4,local_8,param_2);
  return;
}



// ===== 004df1b0 FUN_004df1b0

/* AI guess (low): Owner_QueryIdNotCurrent - returns owner id when differs from current */

undefined4 FUN_004df1b0(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  LONG LVar4;
  int local_14;
  undefined1 local_10 [4];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e33818;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_14 = 0;
  local_4 = 0;
  std::bad_alloc::ctor_dtor(param_1);
  iVar2 = DAT_01279038;
  piVar3 = (int *)Map_FindWStrNode(local_10,&local_14);
  if (*piVar3 == *(int *)(iVar2 + 4)) {
    if (local_14 != 0) {
      LVar4 = InterlockedDecrement((LONG *)(local_14 + -4));
      if (LVar4 == 0) {
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(local_14 + -4,DAT_011e86d8);
      }
    }
    ExceptionList = local_c;
    return 0;
  }
  uVar1 = *(undefined4 *)(*piVar3 + 0x10);
  if (local_14 != 0) {
    LVar4 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar4 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_14 + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return uVar1;
}



// ===== 004df360 FUN_004df360

/* AI guess (low): Obj_DestroyAndFreeMember4 - calls cleanup then frees member at offset 4 */

void FUN_004df360(void)

{
  int in_ECX;
  
  List_ClearAndFree();
                    /* WARNING: Subroutine does not return */
  Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// ===== 004df3b0 FUN_004df3b0

/* AI guess (low): Lock_EnterAndAddRef - EnterCriticalSection with interlocked increment */

void FUN_004df3b0(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  int *in_ECX;
  
  iVar1 = param_1;
  in_ECX[1] = 0;
  *in_ECX = param_1;
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0xc));
  InterlockedIncrement((LONG *)(iVar1 + 0x24));
  piVar2 = (int *)Map_LowerBoundByKey(&param_1,param_2);
  in_ECX[1] = *piVar2;
  return;
}



// ===== 004df570 FUN_004df570

/* AI guess (low): Obj_SetWithReallocate - Assigns value, reallocating storage when it differs */

void FUN_004df570(uint *param_1,uint param_2,uint param_3)

{
  uint uVar1;
  undefined4 uVar2;
  int in_ECX;
  
  uVar1 = param_2;
  if (param_2 != param_3) {
    param_2 = param_2 & 0xffffff00;
    uVar2 = Record32_CopyForward(param_3,*(undefined4 *)(in_ECX + 8),uVar1,param_1,param_1,param_2);
    *(undefined4 *)(in_ECX + 8) = uVar2;
  }
  *param_1 = uVar1;
  return;
}



// ===== 004dfc20 FUN_004dfc20

/* AI guess (low): Wrap_ForwardCall3 - thin wrapper forwarding three arguments */

void FUN_004dfc20(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  Copy_Items32Bytes(param_1,param_2,param_3);
  return;
}



// ===== 004e05d0 FUN_004e05d0

/* AI guess (low): Class_InitAllocField - Allocates object and stores pointer */

void FUN_004e05d0(void)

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



// ===== 004e1420 FUN_004e1420

/* AI guess (low): Map_InsertNode - Allocates tree node, links into container */

void FUN_004e1420(int param_1)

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



// ===== 004e1800 FUN_004e1800

/* AI guess (low): Tree_EraseRangeAlt - tree range erase variant on flag 0x15 */

void FUN_004e1800(undefined4 *param_1,int *param_2,int *param_3)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int in_ECX;
  int *piVar6;
  
  piVar4 = param_3;
  piVar6 = *(int **)(in_ECX + 4);
  piVar3 = param_2;
  if ((param_2 == (int *)*piVar6) && (param_3 == piVar6)) {
    Tree_DestroySubtree(piVar6[1]);
    *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
    *(undefined4 *)(in_ECX + 8) = 0;
    *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
    *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
    *param_1 = **(undefined4 **)(in_ECX + 4);
    return;
  }
  while (piVar3 != piVar4) {
    piVar6 = piVar3;
    if (*(char *)((int)piVar3 + 0x15) == '\0') {
      piVar6 = (int *)piVar3[2];
      if (*(char *)((int)piVar6 + 0x15) == '\0') {
        cVar1 = *(char *)(*piVar6 + 0x15);
        piVar2 = (int *)*piVar6;
        while (cVar1 == '\0') {
          cVar1 = *(char *)(*piVar2 + 0x15);
          piVar6 = piVar2;
          piVar2 = (int *)*piVar2;
        }
      }
      else {
        cVar1 = *(char *)(piVar3[1] + 0x15);
        piVar5 = (int *)piVar3[1];
        piVar2 = piVar3;
        while ((piVar6 = piVar5, cVar1 == '\0' && (piVar2 == (int *)piVar6[2]))) {
          cVar1 = *(char *)(piVar6[1] + 0x15);
          piVar5 = (int *)piVar6[1];
          piVar2 = piVar6;
        }
      }
    }
    std::out_of_range::ctor_dtor(&param_2,piVar3);
    piVar3 = piVar6;
  }
  *param_1 = piVar3;
  return;
}



// ===== 004e18c0 FUN_004e18c0

/* AI guess (low): Map_FindRange - tree lookup returning iterator-like result */

undefined4 * FUN_004e18c0(undefined4 *param_1,int *param_2,uint *param_3)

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
      Tree_IteratorDecrementB();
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
      RbTree_IterPrev_B();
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
  puVar4 = (undefined4 *)Map_LowerBoundDwordKeyB(local_8,param_3);
  *param_1 = *puVar4;
  return param_1;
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
// ===== 004e2980 FUN_004e2980

/* AI guess (low): Wrap_CallWithZeroArgs - Calls helper with four zero arguments */

void FUN_004e2980(undefined4 param_1)

{
  Vec_ResizeFill32_004e14e0(param_1,0,0,0,0);
  return;
}



// ===== 004e35c0 FUN_004e35c0

/* AI guess (low): Vec_CopyAndProcess - copies int vector to stack then helper */

void FUN_004e35c0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 local_50 [20];
  
  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = *(int *)(param_1 + 8) - iVar1 >> 2;
  }
  iVar2 = 0;
  if (0 < iVar3) {
    do {
      local_50[iVar2] = *(undefined4 *)(iVar1 + iVar2 * 4);
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar3);
  }
  Sound_PlayByName(iVar3,local_50);
  return;
}



// ===== 004e4f60 FUN_004e4f60

/* AI guess (low): Unk_Misc_004e4f60 - Few lines, no strings or APIs visible */

void FUN_004e4f60(void)

{
  if (DAT_01279054 != (undefined4 *)0x0) {
    (**(code **)*DAT_01279054)(1);
  }
  DAT_01279054 = (undefined4 *)0x0;
  return;
}



// ===== 004e6300 FUN_004e6300

/* AI guess (low): Ptr_FreeCheckedB - Same checked free as Ptr_FreeChecked */

void FUN_004e6300(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(*in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 004e6fa0 FUN_004e6fa0

/* AI guess (low): Lookup_FindMatchingHandle - scans handle array matching global table entries */

int FUN_004e6fa0(int param_1)

{
  int iVar1;
  int in_ECX;
  uint uVar2;
  int iVar3;
  
  iVar3 = 0;
  if (0 < *(int *)(in_ECX + 0x48)) {
    do {
      uVar2 = *(uint *)(*(int *)(in_ECX + 0x44) + iVar3 * 4) & 0xffff;
      iVar1 = (&DAT_011e8cf0)[uVar2 * 2];
      if ((&DAT_011e8cf4)[uVar2 * 2] != *(int *)(*(int *)(in_ECX + 0x44) + iVar3 * 4)) {
        iVar1 = 0;
      }
      if (iVar1 != param_1) {
        return iVar1;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(in_ECX + 0x48));
  }
  return 0;
}



// ===== 004e7010 FUN_004e7010

/* AI guess (low): Table_FindLevelEntry - Scans table for entry matching numeric level range */

int FUN_004e7010(uint *param_1)

{
  int iVar1;
  char cVar2;
  int in_ECX;
  uint uVar3;
  int iVar4;
  int iVar5;
  
  iVar1 = *(int *)(in_ECX + 0x48);
  if (0 < iVar1) {
    iVar5 = 0;
    do {
      uVar3 = *(uint *)(*(int *)(in_ECX + 0x44) + iVar5 * 4) & 0xffff;
      iVar4 = (&DAT_011e8cf0)[uVar3 * 2];
      if ((&DAT_011e8cf4)[uVar3 * 2] == *(int *)(*(int *)(in_ECX + 0x44) + iVar5 * 4)) {
        if ((iVar4 != 0) && (cVar2 = FUN_004e9f90(param_1), cVar2 != '\0')) {
          return iVar4;
        }
      }
      else {
        iVar4 = 0;
      }
      if ((((*(int *)(iVar4 + 0x2c) == 0) && (9 < *param_1)) && (*param_1 < 99)) ||
         (((*(int *)(iVar4 + 0x2c) == 1 && (99 < *param_1)) && (*param_1 < 199)))) {
        return iVar4;
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < iVar1);
  }
  return 0;
}



// ===== 004e72a0 FUN_004e72a0

/* AI guess (low): Count_SumTwoSources - Adds counts from two sources conditionally */

int FUN_004e72a0(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = Pool_FindMaxPriority();
  iVar2 = FUN_004e6fa0(iVar1);
  iVar3 = 0;
  if (iVar1 != 0) {
    iVar3 = Pool_ReleaseInactiveNodes();
  }
  if (iVar2 != 0) {
    iVar1 = Pool_ReleaseInactiveNodes();
    iVar3 = iVar3 + iVar1;
  }
  return iVar3;
}



// ===== 004e8df0 FUN_004e8df0

/* AI guess (low): Class_SetHandle - stores one dword into object */

void FUN_004e8df0(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = param_1;
  return;
}



// ===== 004e8e30 FUN_004e8e30

/* AI guess (low): Type_CompareSpecialCodes - compares type codes, special values 0xfc to 0xfe */

bool FUN_004e8e30(int *param_1)

{
  int iVar1;
  int iVar2;
  int *in_ECX;
  
  iVar1 = *param_1;
  if ((iVar1 == 0xfc) || (iVar2 = *in_ECX, iVar2 == 0xfc)) {
    return true;
  }
  if ((((iVar1 == 0xfd) || (iVar2 == 0xfd)) || (iVar1 == 0xfe)) || (iVar2 == 0xfe)) {
    return false;
  }
  return iVar1 != iVar2;
}



// ===== 004e8e80 FUN_004e8e80

/* AI guess (low): Value_EqualSentinel - Compares two values with 0xFC-0xFE sentinels */

uint FUN_004e8e80(int *param_1)

{
  int *piVar1;
  undefined3 uVar2;
  undefined4 *in_ECX;
  
  piVar1 = (int *)*param_1;
  if ((piVar1 != (int *)0xfc) && (param_1 = (int *)*in_ECX, param_1 != (int *)0xfc)) {
    uVar2 = (undefined3)((uint)param_1 >> 8);
    if ((piVar1 == (int *)0xfd) || (param_1 == (int *)0xfd)) {
      return CONCAT31(uVar2,1);
    }
    if ((piVar1 != (int *)0xfe) && (param_1 != (int *)0xfe)) {
      return CONCAT31(uVar2,piVar1 == param_1);
    }
  }
  return (uint)param_1 & 0xffffff00;
}



// ===== 004e9230 FUN_004e9230

/* AI guess (low): Obj_VirtualSerializeSelf - virtual call with 4-byte argument */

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



// ===== 004e9420 FUN_004e9420

/* AI guess (low): Wrap_Call9150 - thin wrapper forwarding to FUN_004e9150 */

void FUN_004e9420(void)

{
  Tree_IterNext_Copy();
  return;
}



// ===== 004e9430 FUN_004e9430

/* AI guess (low): Wrap_FlushPendingCalls - thin wrapper around flush helper */

void FUN_004e9430(void)

{
  Tree_IteratorIncrement();
  return;
}



// ===== 004e9570 FUN_004e9570

/* AI guess (low): Wrap_ForwardNoArgs_004e9150 - Forwards call to FUN_004e9150 */

void FUN_004e9570(void)

{
  Tree_IterNext_Copy();
  return;
}



// ===== 004e9580 FUN_004e9580

/* AI guess (low): Wrap_ForwardVoid - forwards to inner helper with no args */

void FUN_004e9580(void)

{
  Tree_IteratorIncrement();
  return;
}



// ===== 004e9bd0 FUN_004e9bd0

/* AI guess (low): Pair_ConstructFromLookup - Builds two-value pair via lookup helper */

int * FUN_004e9bd0(int *param_1,undefined4 param_2)

{
  int *piVar1;
  int *piVar2;
  int in_ECX;
  
  piVar1 = param_1;
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = in_ECX;
  piVar2 = (int *)Tree_FindFirstNotLessInt(&param_1,param_2);
  piVar1[1] = *piVar2;
  piVar1[2] = *(int *)(in_ECX + 4);
  return piVar1;
}



// ===== 004e9ec0 FUN_004e9ec0

/* AI guess (low): Lookup_IsTileEmpty - looks up key from two bytes, checks sentinel 0xfe */

bool FUN_004e9ec0(int *param_1)

{
  int *piVar1;
  int *piVar2;
  int *in_ECX;
  undefined1 local_c [12];
  
  piVar1 = param_1;
  param_1 = (int *)(*in_ECX * 0x100 + *param_1);
  piVar2 = (int *)FUN_004e9bd0(local_c,&param_1);
  if ((*piVar2 != 0) && (piVar2[1] != *(int *)(*piVar2 + 4))) {
    return *(int *)(piVar2[1] + 0x10) == 0;
  }
  if ((*piVar1 == 0xfe) || (*in_ECX == 0xfe)) {
    return true;
  }
  return false;
}



// ===== 004e9f30 FUN_004e9f30

/* AI guess (low): Table_CheckEntryFlag - Table lookup, returns flag equal to one */

undefined4 FUN_004e9f30(int *param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  int *in_ECX;
  undefined1 local_c [12];
  
  piVar2 = param_1;
  param_1 = (int *)(*in_ECX * 0x100 + *param_1);
  piVar3 = (int *)FUN_004e9bd0(local_c,&param_1);
  if ((*piVar3 == 0) || (iVar1 = piVar3[1], iVar1 == *(int *)(*piVar3 + 4))) {
    uVar4 = FUN_004e8e30(piVar2);
    return uVar4;
  }
  return CONCAT31((int3)((uint)iVar1 >> 8),*(int *)(iVar1 + 0x10) == 1);
}



// ===== 004e9f90 FUN_004e9f90

/* AI guess (low): Cache_IsEntryTypeTwo - Lookup returning whether entry type equals 2 */

undefined4 FUN_004e9f90(int *param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  int *in_ECX;
  undefined1 local_c [12];
  
  piVar2 = param_1;
  param_1 = (int *)(*in_ECX * 0x100 + *param_1);
  piVar3 = (int *)FUN_004e9bd0(local_c,&param_1);
  if ((*piVar3 == 0) || (iVar1 = piVar3[1], iVar1 == *(int *)(*piVar3 + 4))) {
    uVar4 = FUN_004e8e80(piVar2);
    return uVar4;
  }
  return CONCAT31((int3)((uint)iVar1 >> 8),*(int *)(iVar1 + 0x10) == 2);
}



// ===== 004e9ff0 FUN_004e9ff0

/* AI guess (low): Handle_ResetSlot - handle compare then calls reset helper */

void FUN_004e9ff0(uint *param_1)

{
  if ((&DAT_011e8cf4)[(*param_1 & 0xffff) * 2] == *param_1) {
    FUN_004e9ec0();
    return;
  }
  FUN_004e9ec0();
  return;
}



// ===== 004ea060 FUN_004ea060

/* AI guess (low): Table_CheckAndRelease - table index compare then helper call */

void FUN_004ea060(uint *param_1)

{
  if ((&DAT_011e8cf4)[(*param_1 & 0xffff) * 2] == *param_1) {
    FUN_004e9f30();
    return;
  }
  FUN_004e9f30();
  return;
}



// ===== 004ea0d0 FUN_004ea0d0

/* AI guess (low): Wrap_004e9f90 - Calls FUN_004e9f90 on both branches */

void FUN_004ea0d0(uint *param_1)

{
  if ((&DAT_011e8cf4)[(*param_1 & 0xffff) * 2] == *param_1) {
    FUN_004e9f90();
    return;
  }
  FUN_004e9f90();
  return;
}



// ===== 004ea1c0 FUN_004ea1c0

/* AI guess (low): Class_InvokeHelper - calls helper on both branches of a compare */

void FUN_004ea1c0(uint *param_1)

{
  if ((&DAT_011e8cf4)[(*param_1 & 0xffff) * 2] == *param_1) {
    Map_LookupTwoByteKey();
    return;
  }
  Map_LookupTwoByteKey();
  return;
}



// ===== 004ea230 FUN_004ea230

/* AI guess (low): Table_LookupPairCode_004ea230 - pair-key map lookup with fallback codes */

int FUN_004ea230(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  char cVar3;
  int *piVar4;
  undefined1 local_c [12];
  
  iVar2 = param_2;
  iVar1 = param_1;
  param_1 = param_1 * 0x100 + param_2;
  piVar4 = (int *)FUN_004e9bd0(local_c,&param_1);
  if ((*piVar4 != 0) && (piVar4[1] != *(int *)(*piVar4 + 4))) {
    return *(int *)(piVar4[1] + 0x10);
  }
  param_2 = iVar1;
  if ((iVar2 == 0xfe) || (iVar1 == 0xfe)) {
    return 0;
  }
  param_1 = iVar2;
  cVar3 = FUN_004e8e30(&param_1);
  return 2 - (uint)(cVar3 != '\0');
}



// ===== 004ea4f0 FUN_004ea4f0

/* AI guess (low): Map_FindInsertPosition - Container bounds and key comparison with length error
   paths */

undefined4 * FUN_004ea4f0(undefined4 *param_1,int *param_2,int *param_3)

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
      Tree_IterNext_Copy();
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
  puVar5 = (undefined4 *)IntMap_FindInsertPosB(local_8,param_3);
  *param_1 = *puVar5;
  return param_1;
}



// ===== 004ea9b0 FUN_004ea9b0

/* AI guess (low): Value_DecodeXorAndForward - XOR-decodes stored value, forwards to helper */

void FUN_004ea9b0(undefined4 param_1)

{
  uint *in_ECX;
  
  FUN_004cd7e0(param_1,~*in_ECX ^ 0x55555555,in_ECX);
  return;
}



// ===== 004ea9e0 FUN_004ea9e0

/* AI guess (low): Obj_ClearMarkerAAAA - base cleanup call then writes 0xAAAAAAAA poison */

void FUN_004ea9e0(void)

{
  undefined4 *in_ECX;
  
  FUN_004ccbe0(in_ECX);
  *in_ECX = 0xaaaaaaaa;
  return;
}



// ===== 004eaa00 FUN_004eaa00

/* AI guess (low): Obj_ClearMarkerAAAA2 - base cleanup call then writes 0xAAAAAAAA poison */

void FUN_004eaa00(void)

{
  undefined4 *in_ECX;
  
  FUN_004ccbe0(in_ECX);
  *in_ECX = 0xaaaaaaaa;
  return;
}



// ===== 004eaa20 FUN_004eaa20

/* AI guess (low): Class_GetFieldPtr - Returns pointer built from argument */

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



// ===== 004eabc0 FUN_004eabc0

/* AI guess (low): Wrap_Unk00480d20 - single forwarding call */

void FUN_004eabc0(void)

{
  Pool_ReleaseNodes();
  return;
}



// ===== 004eabe0 FUN_004eabe0

/* AI guess (low): Wrap_Forward00480d20 - Thin wrapper forwarding to 00480d20 */

void FUN_004eabe0(void)

{
  Pool_ReleaseNodes();
  return;
}



// ===== 004eb8c0 FUN_004eb8c0

/* AI guess (low): Wrap_CheckedCall_004eb2d0 - Calls helper with fatal check on failure */

void FUN_004eb8c0(void)

{
  int in_ECX;
  
  List_ClearAndFreeHead();
                    /* WARNING: Subroutine does not return */
  Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// ===== 004ebc10 FUN_004ebc10

/* AI guess (low): Vec_Resize12_004ebc10 - 12-byte element vector growth, body cut */

void FUN_004ebc10(void)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  int iVar6;
  int *in_ECX;
  int *piVar7;
  int iVar8;
  uint uVar9;
  uint *puVar10;
  int iVar11;
  int iVar12;
  int local_44;
  int local_3c;
  int local_38;
  int local_30;
  uint local_2c;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  puVar4 = DAT_01279078;
  uVar2 = in_ECX[0x3f];
  iVar11 = 0;
  if ((int)DAT_01279078[1] < (int)uVar2) {
    DAT_01279078[1] = uVar2;
  }
  puVar10 = puVar4;
  if ((int)puVar4[3] < (int)uVar2) {
    uVar9 = *puVar4;
    uVar3 = puVar4[1];
    puVar1 = puVar4 + 2;
    if (uVar3 != puVar4[3]) {
      if ((int)uVar3 < 1) {
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(*puVar1,DAT_011e86d8);
      }
      uVar5 = std::bad_alloc::ctor_dtor
                        (-(uint)((int)((ulonglong)uVar3 * 0xc >> 0x20) != 0) |
                         (uint)((ulonglong)uVar3 * 0xc));
      if (*puVar1 != 0) {
        if ((int)puVar4[3] <= (int)uVar9) {
          uVar9 = puVar4[3];
        }
        if (uVar9 != 0) {
          iVar11 = uVar9 * 0xc;
          do {
            uVar2 = *puVar1;
            iVar11 = iVar11 + -0xc;
            *(undefined8 *)(uVar5 + iVar11) = *(undefined8 *)(uVar2 + iVar11);
            uVar9 = uVar9 - 1;
            *(undefined4 *)((undefined8 *)(uVar5 + iVar11) + 1) =
                 *(undefined4 *)(uVar2 + iVar11 + 8);
          } while (uVar9 != 0);
        }
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(*puVar1,DAT_011e86d8);
      }
      *puVar1 = uVar5;
      puVar10 = DAT_01279078;
      puVar4[3] = uVar3;
    }
  }
  *puVar4 = uVar2;
  if ((0 < (int)uVar2) && (memset((void *)puVar10[2],0,uVar2 * 0xc), 0 < (int)uVar2)) {
    local_3c = (uVar2 * 3 + -3) * 4;
    local_44 = 0;
    local_38 = 0;
// ===== 004ec080 FUN_004ec080

/* AI guess (low): Obj_InitWithParam - Stores parameter, clears +4, calls init helper */

void FUN_004ec080(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = param_1;
  in_ECX[1] = 0;
  Cache_ReclaimStaleNodes();
  return;
}



// ===== 004ec570 FUN_004ec570

/* AI guess (low): Class_ResetThreeParts - Three helper calls on object parts */

int * FUN_004ec570(int *param_1)

{
  char cVar1;
  int *piVar2;
  
  Cache_ReclaimStaleNodes();
  piVar2 = (int *)Cache_FindNextEntry();
  while( true ) {
    if (piVar2 == (int *)0x0) {
      return (int *)0x0;
    }
    Pool_ReleaseNodes();
    cVar1 = (**(code **)(*piVar2 + 0x4c))();
    if ((cVar1 != '\0') && (piVar2[0x40] == *param_1)) break;
    piVar2 = (int *)Cache_FindNextEntry();
  }
  return piVar2;
}



// ===== 004eceb0 FUN_004eceb0

/* AI guess (low): List_LinkNewNodeAtEnd - Links newly allocated node into list */

void FUN_004eceb0(undefined4 param_1)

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



// ===== 004ed150 FUN_004ed150

/* AI guess (low): Obj_InitAllocIndexNeg1 - allocates, zeroes count, sets index to -1 */

void FUN_004ed150(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0xffffffff;
  return;
}



// ===== 004ed1c0 FUN_004ed1c0

/* AI guess (low): Unk_InitDefaultIndex - Allocates helper, sets +8 zero and +0xC to -1 */

void FUN_004ed1c0(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0xffffffff;
  return;
}



// ===== 004ed1e0 FUN_004ed1e0

/* AI guess (low): List_InsertAfter - allocates node and links into list */

void FUN_004ed1e0(int param_1)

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



// ===== 004ed840 FUN_004ed840

/* AI guess (low): Cache_UpdateLocked - Locked update with four helper calls */

void FUN_004ed840(void)

{
  LPCRITICAL_SECTION lpCriticalSection;
  char cVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int in_ECX;
  undefined1 auStack_4e [2];
  undefined4 uStack_48;
  LPCRITICAL_SECTION local_44;
  int local_40;
  undefined4 local_3c;
  undefined1 *puStack_38;
  undefined4 uStack_34;
  int *local_30;
  int local_2c;
  undefined1 local_28 [4];
  int local_24;
  undefined4 local_20;
  undefined4 local_1c;
  void *local_14;
  undefined1 *puStack_10;
  uint local_c;
  
  local_c = 0xffffffff;
  puStack_10 = &LAB_00e34430;
  local_14 = ExceptionList;
  ExceptionList = &local_14;
  local_24 = std::bad_alloc::ctor_dtor(DAT_01106d90 ^ (uint)(auStack_4e + -10));
  local_20 = 0;
  local_1c = 0xffffffff;
  lpCriticalSection = (LPCRITICAL_SECTION)(in_ECX + 0x24);
  local_c = 0;
  local_44 = lpCriticalSection;
  EnterCriticalSection(lpCriticalSection);
  local_40 = in_ECX + 0x40;
  local_c = CONCAT31(local_c._1_3_,1);
  local_3c = 0;
  Cache_ReclaimStaleNodes();
  iVar2 = Cache_FindNextEntry();
  while (iVar2 != 0) {
    Pool_ReleaseNodes();
    uVar3 = *(uint *)(iVar2 + 0x1c) & 0xffff;
    local_30 = (int *)(&DAT_011e8cf0)[uVar3 * 2];
    local_2c = (&DAT_011e8cf4)[uVar3 * 2];
    if (local_2c == *(int *)(iVar2 + 0x1c)) {
      piVar4 = local_30;
    }
    else {
      piVar4 = (int *)0x0;
    }
    cVar1 = (**(code **)(*piVar4 + 0x38))();
    if (cVar1 == '\0') {
      if (iVar2 == 0) {
        uStack_48 = 0;
      }
      else {
        uStack_48 = *(undefined4 *)(iVar2 + 4);
      }
      piVar4 = (int *)(local_24 + 4);
      iVar2 = std::bad_alloc::ctor_dtor(local_24,*(undefined4 *)(local_24 + 4),&uStack_48);
      std::length_error::ctor_dtor(1);
      *piVar4 = iVar2;
      **(int **)(iVar2 + 4) = iVar2;
    }
    iVar2 = Cache_FindNextEntry();
  }
  local_c = local_c & 0xffffff00;
  LeaveCriticalSection(lpCriticalSection);
  puStack_38 = local_28;
  uStack_34 = 0;
  Cache_ReclaimStaleNodes();
  piVar4 = (int *)Cache_FindNextEntry();
  while (piVar4 != (int *)0x0) {
    Pool_ReleaseNodes();
// ===== 004ee5f0 FUN_004ee5f0

/* AI guess (low): Check_FatalOnNull_004ee5f0 - Calls no-return helper on failure */

void FUN_004ee5f0(void)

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



// ===== 004ee770 FUN_004ee770

/* AI guess (low): Unk_ListLink_004ee770 - Pointer fixup with allocator destructor */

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



// ===== 004ee7c0 FUN_004ee7c0

/* AI guess (low): Class_CopyFromPtr - Allocates then copies pointer value */

void FUN_004ee7c0(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)std::bad_alloc::ctor_dtor(1,0);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = param_1;
  }
  if (puVar1 + 1 != (undefined4 *)0x0) {
    puVar1[1] = param_2;
  }
  if (puVar1 + 2 != (undefined4 *)0x0) {
    puVar1[2] = *param_3;
  }
  return;
}



// ===== 004ee810 FUN_004ee810

/* AI guess (low): Obj_InitFromFactory - sets member from FUN_004ee770, clears next field */

void FUN_004ee810(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = FUN_004ee770();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// ===== 004ee9c0 FUN_004ee9c0

/* AI guess (low): Tree_InsertKey - allocates tree node and links it */

void FUN_004ee9c0(undefined1 param_1)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 8);
  iVar2 = FUN_004ee7c0(iVar1,*(undefined4 *)(iVar1 + 4),&param_1);
  std::length_error::ctor_dtor(1);
  *(int *)(iVar1 + 4) = iVar2;
  **(int **)(iVar2 + 4) = iVar2;
  return;
}



// ===== 004f0300 FUN_004f0300

/* AI guess (low): Table_LockedLookup - Lookup under critical section with fatal check */

void FUN_004f0300(void)

{
  int iVar1;
  int iVar2;
  char cVar3;
  int in_ECX;
  uint uVar4;
  int iVar5;
  int *local_c;
  
  iVar1 = *(int *)(in_ECX + 8);
  cVar3 = Tree_IsAncestorOf(DAT_01279084);
  do {
    if (cVar3 == '\0') {
      return;
    }
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_01279088);
    local_c = *(int **)(iVar1 + 0x34);
    if (local_c != *(int **)(iVar1 + 0x38)) {
      do {
        iVar2 = *local_c;
        uVar4 = *(uint *)(iVar2 + 8) & 0xffff;
        iVar5 = (&DAT_011e8cf0)[uVar4 * 2];
        if ((&DAT_011e8cf4)[uVar4 * 2] != *(int *)(iVar2 + 8)) {
          iVar5 = 0;
        }
        if (iVar5 == in_ECX) {
                    /* WARNING: Subroutine does not return */
          Mem_FreeOrRelease(iVar2,DAT_011e86d8);
        }
        local_c = local_c + 1;
      } while (local_c != *(int **)(iVar1 + 0x38));
    }
    iVar1 = *(int *)(iVar1 + 0x14);
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01279088);
    cVar3 = Tree_IsAncestorOf(DAT_01279084);
  } while( true );
}



// ===== 004f14e0 FUN_004f14e0

/* AI guess (low): Unk_ReturnField_004f14e0 - Returns value with no visible strings */

undefined4 FUN_004f14e0(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// ===== 004f1850 FUN_004f1850

/* AI guess (low): Serialize_WriteHeaderPair - Helper call then writes two stream fields */

void FUN_004f1850(int *param_1,undefined4 param_2)

{
  int *piVar1;
  undefined1 auStackY_94 [128];
  
  piVar1 = param_1;
  Archive_WriteObjectData(param_1,param_2);
  param_1 = (int *)((uint)param_1 & 0xffffff00);
  (**(code **)(*piVar1 + 0x1c))(&param_1,1);
  (**(code **)(*piVar1 + 0x1c))(auStackY_94 + 0x90,4);
  return;
}



// ===== 004f1940 FUN_004f1940

/* AI guess (low): Obj_SwapHandlers - compares two handles, calls vtables 0x3c/0x38/0xa4 */

void FUN_004f1940(int *param_1)

{
  uint uVar1;
  int in_ECX;
  int *piVar2;
  int *piVar3;
  int iVar4;
  
  iVar4 = (&DAT_011e8cf0)[(param_1[0x18] & 0xffffU) * 2];
  if ((&DAT_011e8cf4)[(param_1[0x18] & 0xffffU) * 2] != param_1[0x18]) {
    iVar4 = 0;
  }
  uVar1 = *(uint *)(iVar4 + 0x10) & 0xffff;
  piVar3 = (int *)(&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(iVar4 + 0x10)) {
    piVar3 = (int *)0x0;
  }
  uVar1 = *(uint *)(in_ECX + 0x98) & 0xffff;
  piVar2 = (int *)(&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0x98)) {
    piVar2 = (int *)0x0;
  }
  if (piVar3 != piVar2) {
    (**(code **)(*piVar3 + 0x3c))(iVar4);
    (**(code **)(*piVar2 + 0x38))(iVar4);
    (**(code **)(*param_1 + 0xa4))();
  }
  if (((byte)param_1[10] & 0xc0) == 0x80) {
    param_1[10] = param_1[10] & 0xffffff3f;
  }
  return;
}



// ===== 004f2a70 FUN_004f2a70

/* AI guess (low): ParamError_Init - Builds Connect ParamError object, purpose unclear */

void FUN_004f2a70(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 local_20 [28];
  
  Quat_FromEulerAngles(param_3);
  Connect::ParamErrorBase::ctor_dtor(param_1,param_2,local_20,param_4);
  return;
}



// ===== 004f2d00 FUN_004f2d00

/* AI guess (low): Registry_RemoveByKey - walks list removing entries matching id */

void FUN_004f2d00(int param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int in_ECX;
  int iVar4;
  
  piVar1 = *(int **)(in_ECX + 4);
  piVar2 = (int *)*piVar1;
  if (piVar2 != piVar1) {
    while( true ) {
      iVar4 = (&DAT_011e8cf0)[(piVar2[2] & 0xffffU) * 2];
      if ((&DAT_011e8cf4)[(piVar2[2] & 0xffffU) * 2] != piVar2[2]) {
        iVar4 = 0;
      }
      if (iVar4 == param_1) break;
      if (iVar4 == 0) {
        piVar3 = (int *)*piVar2;
        if (piVar2 != *(int **)(in_ECX + 4)) {
          *(int **)piVar2[1] = piVar3;
          *(int *)(*piVar2 + 4) = piVar2[1];
                    /* WARNING: Subroutine does not return */
          Mem_FreeOrRelease(piVar2,DAT_011e86d8);
        }
      }
      else {
        piVar3 = (int *)*piVar2;
      }
      piVar2 = piVar3;
      if (piVar3 == piVar1) {
        return;
      }
    }
    piVar2[2] = 0;
    if (piVar2 != *(int **)(in_ECX + 4)) {
      *(int *)piVar2[1] = *piVar2;
      *(int *)(*piVar2 + 4) = piVar2[1];
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(piVar2,DAT_011e86d8);
    }
  }
  return;
}



// ===== 004f2f60 FUN_004f2f60

/* AI guess (low): Wrap_Forward004f2dd0 - Thin wrapper forwarding to 004f2dd0 */

void FUN_004f2f60(void)

{
  Registry_PruneInvalid();
  return;
}



// ===== 004f30d0 FUN_004f30d0

/* AI guess (low): List_InsertAfterNode - Allocates node and links it after current */

void FUN_004f30d0(int param_1)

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



// ===== 004f3120 FUN_004f3120

/* AI guess (low): Init_AllocPtrAndCounter - Allocates pointer, zeroes count, sets -1 */

void FUN_004f3120(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0xffffffff;
  return;
}



// ===== 004f3350 FUN_004f3350

/* AI guess (low): Queue_FlushLocked - takes critical section, loops queue entries, relinks nodes */

void FUN_004f3350(void)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar1;
  int iVar2;
  int in_ECX;
  undefined1 auStack_2e [2];
  undefined4 local_28;
  LPCRITICAL_SECTION local_24;
  int local_20;
  undefined4 local_1c;
  void *local_14;
  undefined1 *puStack_10;
  undefined4 local_c;
  
  local_c = 0xffffffff;
  puStack_10 = &LAB_00e34a48;
  local_14 = ExceptionList;
  ExceptionList = &local_14;
  List_UnlinkAll(DAT_01106d90 ^ (uint)(auStack_2e + -10));
  lpCriticalSection = (LPCRITICAL_SECTION)(in_ECX + 0xec);
  local_24 = lpCriticalSection;
  EnterCriticalSection(lpCriticalSection);
  InterlockedIncrement((LONG *)(in_ECX + 0x104));
  local_20 = in_ECX + 0xdc;
  local_c = 0;
  local_1c = 0;
  List_PruneInactiveEntries();
  iVar1 = IdList_AdvanceValid();
  while (iVar1 != 0) {
    Registry_PruneInvalid();
    if (iVar1 == 0) {
      local_28 = 0;
    }
    else {
      local_28 = *(undefined4 *)(iVar1 + 4);
    }
    iVar1 = *(int *)(in_ECX + 0x10c);
    iVar2 = std::bad_alloc::ctor_dtor(iVar1,*(undefined4 *)(iVar1 + 4),&local_28);
    std::length_error::ctor_dtor(1);
    *(int *)(iVar1 + 4) = iVar2;
    **(int **)(iVar2 + 4) = iVar2;
    iVar1 = IdList_AdvanceValid();
  }
  InterlockedDecrement((LONG *)(in_ECX + 0x104));
  LeaveCriticalSection(lpCriticalSection);
  ExceptionList = local_14;
  return;
}



// ===== 004f3550 FUN_004f3550

/* AI guess (low): Obj_ProcessIfNotFlagged - conditional call when helper check fails */

void FUN_004f3550(undefined4 param_1)

{
  char cVar1;
  
  cVar1 = FUN_00480840(param_1);
  if (cVar1 == '\0') {
    List_PushBackValue(param_1);
  }
  return;
}



// ===== 004f3da0 FUN_004f3da0

/* AI guess (low): Getter_GlobalValue_004f3da0 - returns global DAT_012790c8 */

undefined4 FUN_004f3da0(void)

{
  return DAT_012790c8;
}



// ===== 004f4120 FUN_004f4120

/* AI guess (low): TreeIter_Advance - Advances tree iterator to next node */

void FUN_004f4120(void)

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



// ===== 004f4470 FUN_004f4470

/* AI guess (low): Unk_ClearField - Clears one field, no callees */

void FUN_004f4470(int *param_1)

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



// ===== 004f44d0 FUN_004f44d0

/* AI guess (low): Wrap_CallF4120 - single forwarding call */

void FUN_004f44d0(void)

{
  FUN_004f4120();
  return;
}



// ===== 004f44e0 FUN_004f44e0

/* AI guess (low): Wrap_CallUnk4f40c0 - forwards call to one helper */

void FUN_004f44e0(void)

{
  RBTree_IteratorIncrement();
  return;
}



// ===== 004f4840 FUN_004f4840

/* AI guess (low): Wrap_ForwardF4120 - Single forwarding call to helper */

void FUN_004f4840(void)

{
  FUN_004f4120();
  return;
}



// ===== 004f4850 FUN_004f4850

/* AI guess (low): Wrap_ClearQueue - single call wrapper to clear helper */

void FUN_004f4850(void)

{
  RBTree_IteratorIncrement();
  return;
}



// ===== 004f5010 FUN_004f5010

/* AI guess (low): Init_AllocPtrZeroCount - Allocates pointer and zeroes count */

void FUN_004f5010(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// ===== 004f5030 FUN_004f5030

/* AI guess (low): Obj_DestroyAndFreeMember4B - same as 004df360 with different cleanup call */

void FUN_004f5030(void)

{
  int in_ECX;
  
  List_ClearAndFreeHead();
                    /* WARNING: Subroutine does not return */
  Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// ===== 004f53a0 FUN_004f53a0

/* AI guess (low): Map_FindInsertPos - Map lower_bound style search with ordering check */

void FUN_004f53a0(undefined4 *param_1,int *param_2)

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
    RBTree_IteratorIncrement();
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



// ===== 004f5570 FUN_004f5570

/* AI guess (low): Map_FindKey - Map find with range checks, returns iterator */

undefined4 * FUN_004f5570(undefined4 *param_1,int *param_2,int *param_3)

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
      RBTree_IteratorIncrement();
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
      FUN_004f4120();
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
  puVar5 = (undefined4 *)FUN_004f53a0(local_8,param_3);
  *param_1 = *puVar5;
  return param_1;
}



// ===== 004f5940 FUN_004f5940

/* AI guess (low): Class_AddToCounter - Adds parameter to counter field */

void FUN_004f5940(undefined4 param_1,int param_2)

{
  int iVar1;
  
  iVar1 = std::bad_alloc::ctor_dtor(param_1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + param_2;
  return;
}



// ===== 004f69e0 FUN_004f69e0

/* AI guess (low): Obj_InitWithAllocHandle - allocates handle and zeroes count field */

void FUN_004f69e0(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// ===== 004f6d50 FUN_004f6d50

/* AI guess (low): List_InsertAfterHead_004f6d50 - allocates node and links after head */

void FUN_004f6d50(undefined1 param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(DAT_012790d0 + 4);
  iVar2 = std::bad_alloc::ctor_dtor(iVar1,*(undefined4 *)(iVar1 + 4),&param_1);
  std::length_error::ctor_dtor(1);
  *(int *)(iVar1 + 4) = iVar2;
  **(int **)(iVar2 + 4) = iVar2;
  return;
}



// ===== 004f7a30 FUN_004f7a30

/* AI guess (low): Obj_HandleEventCheck - forwards event then conditional handler call */

void FUN_004f7a30(undefined4 param_1,int param_2)

{
  int in_ECX;
  
  Class_SerializeFlagsBlocks(param_1,param_2);
  if (*(int *)(param_2 + 0xc) < 1) {
    Stream_WritePairArray(param_1,in_ECX + 0xc0);
  }
  return;
}



// ===== 004f7a60 FUN_004f7a60

/* AI guess (low): List_PopFirstValid - scans list for entry passing flag table check */

int FUN_004f7a60(void)

{
  int *piVar1;
  int *piVar2;
  int in_ECX;
  
  piVar2 = (int *)**(int **)(in_ECX + 4);
  while( true ) {
    piVar1 = piVar2;
    if (piVar1 == *(int **)(in_ECX + 4)) {
      return 0;
    }
    if (((&DAT_011e8cf4)[(piVar1[2] & 0xffffU) * 2] == piVar1[2]) &&
       ((&DAT_011e8cf0)[(piVar1[2] & 0xffffU) * 2] != 0)) break;
    piVar2 = (int *)*piVar1;
    if (piVar1 != *(int **)(in_ECX + 4)) {
      *(int **)piVar1[1] = (int *)*piVar1;
      *(int *)(*piVar1 + 4) = piVar1[1];
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(piVar1,DAT_011e86d8);
    }
  }
  return (&DAT_011e8cf0)[(piVar1[2] & 0xffffU) * 2];
}



// ===== 004f7c90 FUN_004f7c90

/* AI guess (low): Wrap_ReinitState - thin wrapper around reinit helper */

void FUN_004f7c90(void)

{
  Table_PruneInvalidNodes();
  return;
}



// ===== 004f7fb0 FUN_004f7fb0

/* AI guess (low): Obj_AllocEmpty - Allocates object with default fields */

void FUN_004f7fb0(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0xffffffff;
  return;
}



// ===== 004f95b0 FUN_004f95b0

/* AI guess (low): Math_QuaternionRotateResidual - Quaternion rotation terms with sign flips */

float10 FUN_004f95b0(float *param_1)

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
  float *in_ECX;
  float fVar16;
  float fVar17;
  float local_9c;
  float local_94;
  float local_90;
  float local_8c;
  float local_7c;
  float local_74;
  
  fVar1 = param_1[5];
  fVar2 = param_1[4];
  fVar17 = param_1[6];
  fVar3 = param_1[7];
  fVar4 = fVar1 * fVar1;
  fVar5 = fVar17 * fVar17;
  fVar6 = ((fVar2 * fVar2 + fVar3 * fVar3) - fVar4) - fVar5;
  fVar7 = (fVar2 * fVar1 - fVar3 * fVar17) * 2.0;
  fVar8 = (fVar3 * fVar1 + fVar17 * fVar2) * 2.0;
  fVar9 = (fVar3 * fVar17 + fVar2 * fVar1) * 2.0;
  fVar10 = fVar3 * fVar3 - fVar2 * fVar2;
  fVar11 = (fVar4 + fVar10) - fVar5;
  fVar12 = (fVar17 * fVar1 - fVar3 * fVar2) * 2.0;
  fVar13 = (fVar17 * fVar2 - fVar3 * fVar1) * 2.0;
  fVar14 = (fVar3 * fVar2 + fVar17 * fVar1) * 2.0;
  fVar1 = param_1[2];
  fVar5 = (fVar10 - fVar4) + fVar5;
  fVar2 = param_1[1];
  fVar16 = -0.0 - *param_1;
  fVar17 = in_ECX[2];
  fVar3 = *in_ECX;
  fVar4 = in_ECX[1];
  fVar10 = fVar3 * fVar6 + fVar4 * fVar9 + fVar17 * fVar13;
  fVar15 = fVar4 * fVar11 + fVar3 * fVar7 + fVar17 * fVar14;
  fVar3 = fVar4 * fVar12 + fVar3 * fVar8 + fVar17 * fVar5;
  fVar17 = param_1[9];
  fVar1 = ((in_ECX[3] - ((fVar16 * fVar6 - fVar2 * fVar9) - fVar1 * fVar13) * fVar10) -
          ((fVar16 * fVar7 - fVar2 * fVar11) - fVar1 * fVar14) * fVar15) -
          ((fVar16 * fVar8 - fVar2 * fVar12) - fVar1 * fVar5) * fVar3;
  local_94 = param_1[8];
  local_90 = param_1[9];
  local_8c = param_1[10];
  local_7c = param_1[8];
  local_74 = param_1[10];
  if (fVar10 <= 0.0) {
    local_7c = -0.0 - local_7c;
  }
  else {
    local_94 = -0.0 - local_94;
  }
  if (fVar15 <= 0.0) {
    fVar17 = -0.0 - fVar17;
  }
  else {
    local_90 = -0.0 - local_90;
  }
  if (fVar3 <= 0.0) {
    local_74 = -0.0 - local_74;
  }
// ===== 004f9ae0 FUN_004f9ae0

/* AI guess (low): Tree_TraversePlaneSplit - traverses tree testing plane distances and bounds */

int FUN_004f9ae0(ushort *param_1)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  float *in_ECX;
  
  while( true ) {
    while( true ) {
      pfVar3 = (float *)((uint)*param_1 * 0x10 + *(int *)in_ECX[8]);
      fVar1 = *pfVar3;
      fVar2 = in_ECX[4] * fVar1 + pfVar3[1] * in_ECX[5] + pfVar3[2] * in_ECX[6] + pfVar3[3];
      if (fVar2 < -0.0 - in_ECX[7]) break;
      if (in_ECX[3] < -0.0 - fVar2) {
        *in_ECX = -0.0 - fVar1;
        in_ECX[1] = -0.0 - pfVar3[1];
        in_ECX[2] = -0.0 - pfVar3[2];
        in_ECX[3] = -0.0 - fVar2;
      }
      if ((short)param_1[2] < 1) {
        in_ECX[3] = -0.0 - in_ECX[3];
        in_ECX[10] = (float)param_1;
        return -(uint)param_1[2];
      }
      param_1 = (ushort *)(*(int *)in_ECX[9] + (short)param_1[2] * 8);
    }
    if (in_ECX[3] < fVar2) {
      *in_ECX = fVar1;
      in_ECX[1] = pfVar3[1];
      fVar1 = pfVar3[2];
      in_ECX[3] = fVar2;
      in_ECX[2] = fVar1;
    }
    if ((short)param_1[1] < 1) break;
    param_1 = (ushort *)(*(int *)in_ECX[9] + (short)param_1[1] * 8);
  }
  in_ECX[3] = -0.0 - in_ECX[3];
  in_ECX[10] = (float)param_1;
  return -(uint)param_1[1];
}



// ===== 004f9ff0 FUN_004f9ff0

/* AI guess (low): Geom_TraverseSweepHulls - float traversal of hull array, truncated */

void FUN_004f9ff0(int *param_1,ushort *param_2)

{
  float fVar1;
  float fVar2;
  ushort uVar3;
  int iVar4;
  int *piVar5;
  float *pfVar6;
  int iVar7;
  float *in_ECX;
  short sVar8;
  uint uVar9;
  int iVar10;
  float fVar11;
  
  piVar5 = param_1;
  while( true ) {
    while( true ) {
      while( true ) {
        pfVar6 = (float *)((uint)*param_2 * 0x10 + *(int *)in_ECX[9]);
        fVar1 = *pfVar6;
        fVar11 = fVar1 * in_ECX[4] + pfVar6[1] * in_ECX[5] + pfVar6[2] * in_ECX[6] + pfVar6[3];
        fVar2 = in_ECX[7];
        if (fVar11 <= fVar2) {
          if (-0.0 - fVar2 <= fVar11) {
            fVar11 = 0.0;
          }
          else {
            fVar11 = fVar2 + fVar11;
          }
        }
        else {
          fVar11 = fVar11 - fVar2;
        }
        if (-0.0 - in_ECX[8] <= fVar11) break;
        if (in_ECX[3] < fVar11) {
          *in_ECX = fVar1;
          in_ECX[1] = pfVar6[1];
          fVar1 = pfVar6[2];
          in_ECX[3] = fVar11;
          in_ECX[2] = fVar1;
        }
        if ((short)param_2[1] < 1) {
          in_ECX[3] = -0.0 - in_ECX[3];
          in_ECX[0xb] = (float)param_2;
          iVar10 = *param_1;
          sVar8 = -param_2[1];
          iVar7 = iVar10 + 1;
          if (param_1[1] < iVar7) {
            param_1[1] = iVar7;
          }
          if ((iVar7 <= param_1[3]) || (uVar9 = param_1[1], uVar9 == param_1[3])) goto LAB_004fa4af;
          if ((int)uVar9 < 1) goto LAB_004fa495;
          iVar7 = std::bad_alloc::ctor_dtor
                            (-(uint)((int)((ulonglong)uVar9 * 2 >> 0x20) != 0) |
                             (uint)((ulonglong)uVar9 * 2),&DAT_011e86e0);
          if (param_1[2] != 0) {
            iVar4 = param_1[3];
            if (iVar10 < param_1[3]) {
              iVar4 = iVar10;
            }
            while (iVar4 != 0) {
              *(undefined2 *)(iVar7 + (iVar4 + -1) * 2) =
                   *(undefined2 *)(param_1[2] + -2 + iVar4 * 2);
              iVar4 = iVar4 + -1;
            }
            goto LAB_004fa481;
          }
          goto LAB_004fa490;
        }
        param_2 = (ushort *)(*(int *)in_ECX[10] + (short)param_2[1] * 8);
      }
      if (fVar11 <= in_ECX[8]) break;
      if (in_ECX[3] < -0.0 - fVar11) {
        *in_ECX = -0.0 - fVar1;
        in_ECX[1] = -0.0 - pfVar6[1];
// ===== 004fa4d0 FUN_004fa4d0

/* AI guess (low): Mesh_TraverseEdgeCandidates - Iterates mesh vertices and edge records, tracks
   best */

void FUN_004fa4d0(int *param_1,ushort *param_2)

{
  float fVar1;
  float fVar2;
  ushort uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int in_ECX;
  short sVar7;
  float *pfVar8;
  uint uVar9;
  int iVar10;
  float10 fVar11;
  
  piVar5 = param_1;
  while( true ) {
    while( true ) {
      while( true ) {
        pfVar8 = (float *)((uint)*param_2 * 0x10 + **(int **)(in_ECX + 0x44));
        fVar11 = (float10)FUN_004f95b0(in_ECX);
        fVar1 = (float)fVar11;
        if (-0.0 - *(float *)(in_ECX + 0x40) <= fVar1) break;
        if (*(float *)(in_ECX + 0x3c) < fVar1) {
          *(float *)(in_ECX + 0x30) = *pfVar8;
          *(float *)(in_ECX + 0x34) = pfVar8[1];
          fVar2 = pfVar8[2];
          *(float *)(in_ECX + 0x3c) = fVar1;
          *(float *)(in_ECX + 0x38) = fVar2;
        }
        if ((short)param_2[1] < 1) {
          *(float *)(in_ECX + 0x3c) = -0.0 - *(float *)(in_ECX + 0x3c);
          *(ushort **)(in_ECX + 0x4c) = param_2;
          iVar10 = *param_1;
          sVar7 = -param_2[1];
          iVar6 = iVar10 + 1;
          if (param_1[1] < iVar6) {
            param_1[1] = iVar6;
          }
          if ((iVar6 <= param_1[3]) || (uVar9 = param_1[1], uVar9 == param_1[3])) goto LAB_004fa8ef;
          if ((int)uVar9 < 1) goto LAB_004fa8d5;
          iVar6 = std::bad_alloc::ctor_dtor
                            (-(uint)((int)((ulonglong)uVar9 * 2 >> 0x20) != 0) |
                             (uint)((ulonglong)uVar9 * 2),&DAT_011e86e0);
          if (param_1[2] != 0) {
            iVar4 = param_1[3];
            if (iVar10 < param_1[3]) {
              iVar4 = iVar10;
            }
            while (iVar4 != 0) {
              *(undefined2 *)(iVar6 + (iVar4 + -1) * 2) =
                   *(undefined2 *)(param_1[2] + -2 + iVar4 * 2);
              iVar4 = iVar4 + -1;
            }
            goto LAB_004fa8c1;
          }
          goto LAB_004fa8d0;
        }
        param_2 = (ushort *)(**(int **)(in_ECX + 0x48) + (short)param_2[1] * 8);
      }
      if (fVar1 <= *(float *)(in_ECX + 0x40)) break;
      if (*(float *)(in_ECX + 0x3c) < -0.0 - fVar1) {
        *(float *)(in_ECX + 0x30) = -0.0 - *pfVar8;
        *(float *)(in_ECX + 0x34) = -0.0 - pfVar8[1];
        *(float *)(in_ECX + 0x38) = -0.0 - pfVar8[2];
        *(float *)(in_ECX + 0x3c) = -0.0 - fVar1;
      }
      if ((short)param_2[2] < 1) {
        *(float *)(in_ECX + 0x3c) = -0.0 - *(float *)(in_ECX + 0x3c);
        *(ushort **)(in_ECX + 0x4c) = param_2;
        iVar10 = *param_1;
        sVar7 = -param_2[2];
        iVar6 = iVar10 + 1;
        if (param_1[1] < iVar6) {
          param_1[1] = iVar6;
// ===== 004fa960 FUN_004fa960

/* AI guess (low): Global_ConstructStaticA - Constructs static object in place */

void FUN_004fa960(void)

{
  std::bad_alloc::ctor_dtor(&DAT_00f0d35c);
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
// ===== 004fcc40 FUN_004fcc40

/* AI guess (low): Check_FatalOnNull_004fcc40 - Calls no-return helper on failure */

void FUN_004fcc40(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(*in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 004fd420 FUN_004fd420

/* AI guess (low): Math_ClampAbs - Short float clamp using ABS */

float10 FUN_004fd420(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float *in_ECX;
  
  fVar1 = *in_ECX;
  return (float10)(ABS(in_ECX[2] * param_2[8] + param_2[7] * in_ECX[1] + param_2[6] * fVar1) *
                   param_3[2] +
                  ABS(param_2[3] * fVar1 + in_ECX[1] * param_2[4] + in_ECX[2] * param_2[5]) *
                  param_3[1] +
                  ABS(in_ECX[1] * param_2[1] + fVar1 * *param_2 + in_ECX[2] * param_2[2]) * *param_3
                  + *param_1 * fVar1 + param_1[1] * in_ECX[1] + param_1[2] * in_ECX[2] + in_ECX[3]);
}



// ===== 004fdb80 FUN_004fdb80

/* AI guess (low): Unk_RecurseFloatAdjust - Recursive float adjustment */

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
  if (fVar2 - fVar4 < 0.0) {
// ===== 004ff460 FUN_004ff460

/* AI guess (low): Obj_InitFieldsAfterBase - Calls base init then zeros member fields */

void FUN_004ff460(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int in_ECX;
  
  Obj_InitCriticalSection(param_1);
  *(undefined4 *)(in_ECX + 0x120) = 0;
  *(undefined4 *)(in_ECX + 0x124) = 0;
  *(undefined4 *)(in_ECX + 0x128) = 0;
  *(undefined4 *)(in_ECX + 300) = 0;
  *(undefined4 *)(in_ECX + 0x130) = 0;
  *(undefined4 *)(in_ECX + 0x134) = 0;
  *(undefined4 *)(in_ECX + 0x138) = 0;
  *(undefined4 *)(in_ECX + 0x13c) = 0;
  *(undefined4 *)(in_ECX + 0x144) = 0;
  if ((DAT_01277a04 & 1) == 0) {
    DAT_01277a04 = DAT_01277a04 | 1;
    DAT_012779f8 = 0;
    DAT_012779fc = 0;
    DAT_01277a00 = 0;
  }
  if ((DAT_01277a04 & 1) == 0) {
    DAT_01277a04 = DAT_01277a04 | 1;
    DAT_012779f8 = 0;
    DAT_012779fc = 0;
    DAT_01277a00 = 0;
  }
  uVar3 = DAT_01277a00;
  uVar2 = DAT_012779fc;
  uVar1 = DAT_012779f8;
  *(undefined4 *)(in_ECX + 0x148) = DAT_012779f8;
  *(undefined4 *)(in_ECX + 0x14c) = uVar2;
  *(undefined4 *)(in_ECX + 0x150) = uVar3;
  *(undefined4 *)(in_ECX + 0x154) = uVar1;
  *(undefined4 *)(in_ECX + 0x158) = uVar2;
  *(undefined4 *)(in_ECX + 0x15c) = uVar3;
  *(undefined4 *)(in_ECX + 0x160) = 0;
  *(undefined4 *)(in_ECX + 0x164) = 0;
  return;
}



// ===== 005000b0 FUN_005000b0

/* AI guess (low): Copy_Record0x72 - Copies 0x72-byte record field by field */

void FUN_005000b0(undefined4 *param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = *param_1;
  in_ECX[1] = param_1[1];
  in_ECX[2] = param_1[2];
  in_ECX[3] = param_1[3];
  in_ECX[4] = param_1[4];
  in_ECX[5] = param_1[5];
  in_ECX[6] = param_1[6];
  in_ECX[7] = param_1[7];
  in_ECX[8] = param_1[8];
  in_ECX[9] = param_1[9];
  in_ECX[10] = param_1[10];
  in_ECX[0xc] = param_1[0xc];
  in_ECX[0xd] = param_1[0xd];
  in_ECX[0xe] = param_1[0xe];
  in_ECX[0xf] = param_1[0xf];
  in_ECX[0x10] = param_1[0x10];
  in_ECX[0x11] = param_1[0x11];
  in_ECX[0x12] = param_1[0x12];
  in_ECX[0x13] = param_1[0x13];
  in_ECX[0x14] = param_1[0x14];
  in_ECX[0x15] = param_1[0x15];
  in_ECX[0x16] = param_1[0x16];
  in_ECX[0x17] = param_1[0x17];
  in_ECX[0x18] = param_1[0x18];
  in_ECX[0x19] = param_1[0x19];
  in_ECX[0x1a] = param_1[0x1a];
  in_ECX[0x1b] = param_1[0x1b];
  *(undefined2 *)(in_ECX + 0x1c) = *(undefined2 *)(param_1 + 0x1c);
  *(undefined2 *)((int)in_ECX + 0x72) = *(undefined2 *)((int)param_1 + 0x72);
  return;
}



// ===== 005003a0 FUN_005003a0

/* AI guess (low): Unk_FloatParam_005003a0 - Float-parameter routine, no callees visible */

void FUN_005003a0(float *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float *in_ECX;
  
  fVar1 = param_1[1];
  fVar2 = *param_1;
  fVar3 = param_1[2];
  fVar4 = param_1[3];
  fVar5 = fVar1 * fVar1;
  fVar6 = fVar3 * fVar3;
  *in_ECX = ((fVar2 * fVar2 + fVar4 * fVar4) - fVar5) - fVar6;
  in_ECX[3] = (fVar2 * fVar1 - fVar4 * fVar3) * 2.0;
  in_ECX[6] = (fVar4 * fVar1 + fVar3 * fVar2) * 2.0;
  in_ECX[1] = (fVar4 * fVar3 + fVar2 * fVar1) * 2.0;
  fVar7 = fVar4 * fVar4 - fVar2 * fVar2;
  in_ECX[4] = (fVar5 + fVar7) - fVar6;
  in_ECX[7] = (fVar3 * fVar1 - fVar4 * fVar2) * 2.0;
  in_ECX[2] = (fVar3 * fVar2 - fVar4 * fVar1) * 2.0;
  in_ECX[5] = (fVar4 * fVar2 + fVar3 * fVar1) * 2.0;
  in_ECX[8] = (fVar7 - fVar5) + fVar6;
  in_ECX[9] = 0.0;
  in_ECX[10] = 0.0;
  in_ECX[0xb] = 0.0;
  return;
}



// ===== 005008d0 FUN_005008d0

/* AI guess (low): Unk_ProcessFloatInput - Passes float input to FUN_004fd420 */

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
  fVar15 = (float10)FUN_004fd420(param_1,&local_40,iVar1);
  fVar16 = (float10)FUN_004fd420(param_1,&local_40,iVar1);
  fVar17 = (float10)FUN_004fd420(param_1,&local_40,iVar1);
  fVar18 = (float10)FUN_004fd420(param_1,&local_40,iVar1);
  fVar19 = (float10)FUN_004fd420(param_1,&local_40,iVar1);
  fVar20 = (float10)FUN_004fd420(param_1,&local_40,iVar1);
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
    bVar12 = 4;
  }
// ===== 00500ff0 FUN_00500ff0

/* AI guess (low): Frustum_ClassifyBoundingSphere - Tests sphere against plane set with float math
    */

undefined4
FUN_00500ff0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            float *param_5)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  byte bVar9;
  char cVar10;
  byte bVar11;
  byte bVar12;
  int in_ECX;
  byte bVar13;
  float10 fVar14;
  float10 fVar15;
  float10 fVar16;
  float10 fVar17;
  float10 fVar18;
  float10 fVar19;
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
  
  fVar2 = *(float *)(in_ECX + 0x14);
  fVar3 = *(float *)(in_ECX + 0x10);
  fVar4 = *(float *)(in_ECX + 0x18);
  fVar5 = *(float *)(in_ECX + 0x1c);
  fVar7 = fVar2 * fVar2;
  local_20 = fVar4 * fVar4;
  local_40 = ((fVar3 * fVar3 + fVar5 * fVar5) - fVar7) - local_20;
  local_34 = (fVar3 * fVar2 - fVar5 * fVar4) * 2.0;
  local_28 = (fVar5 * fVar2 + fVar4 * fVar3) * 2.0;
  local_3c = (fVar5 * fVar4 + fVar3 * fVar2) * 2.0;
  fVar8 = fVar5 * fVar5 - fVar3 * fVar3;
  fVar6 = *param_5;
  local_30 = (fVar7 + fVar8) - local_20;
  local_24 = (fVar4 * fVar2 - fVar5 * fVar3) * 2.0;
  local_38 = (fVar4 * fVar3 - fVar5 * fVar2) * 2.0;
  local_2c = (fVar5 * fVar3 + fVar4 * fVar2) * 2.0;
  iVar1 = in_ECX + 0x20;
  local_20 = (fVar8 - fVar7) + local_20;
  local_1c = 0;
  local_18 = 0;
  local_14 = 0;
  fVar14 = (float10)FUN_004fd420(in_ECX,&local_40,iVar1);
  fVar15 = (float10)FUN_004fd420(in_ECX,&local_40,iVar1);
  fVar16 = (float10)FUN_004fd420(in_ECX,&local_40,iVar1);
  fVar17 = (float10)FUN_004fd420(in_ECX,&local_40,iVar1);
  fVar18 = (float10)FUN_004fd420(in_ECX,&local_40,iVar1);
  fVar19 = (float10)FUN_004fd420(in_ECX,&local_40,iVar1);
  if ((float)(fVar15 + (float10)fVar6) < 0.0) {
    bVar13 = 0;
  }
  else {
    bVar13 = 2;
  }
  if ((float)(fVar16 + (float10)fVar6) < 0.0) {
    bVar11 = 0;
  }
  else {
    bVar11 = 4;
// ===== 005013a0 FUN_005013a0

/* AI guess (low): Dtor_ReleaseTwoHandles - Releases two handles via thunk after check */

void FUN_005013a0(undefined4 *param_1)

{
  char cVar1;
  
  cVar1 = Str_IsBlankWide();
  if (cVar1 == '\0') {
    SharedStr_Assign(&DAT_00f19e28);
  }
  SharedStr_Assign(*param_1);
  return;
}



// ===== 00501420 FUN_00501420

/* AI guess (low): Vec_ReserveAndAssign - resizes 0x40-element array, reallocates on growth */

void FUN_00501420(int param_1)

{
  uint uVar1;
  int iVar2;
  int *in_ECX;
  int iVar3;
  
  if (in_ECX[1] < param_1) {
    in_ECX[1] = param_1;
  }
  if (param_1 <= in_ECX[3]) {
    *in_ECX = param_1;
    return;
  }
  iVar3 = *in_ECX;
  uVar1 = in_ECX[1];
  if (uVar1 == in_ECX[3]) {
    *in_ECX = param_1;
    return;
  }
  if ((int)uVar1 < 1) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[2],DAT_011e86d8);
  }
  iVar2 = std::bad_alloc::ctor_dtor
                    (-(uint)((int)((ulonglong)uVar1 * 0x40 >> 0x20) != 0) |
                     (uint)((ulonglong)uVar1 * 0x40),&DAT_011e86e0);
  if (in_ECX[2] == 0) {
    in_ECX[2] = iVar2;
    in_ECX[3] = uVar1;
    *in_ECX = param_1;
    return;
  }
  if (in_ECX[3] <= iVar3) {
    iVar3 = in_ECX[3];
  }
  if (iVar3 != 0) {
    iVar2 = iVar3 << 6;
    do {
      iVar2 = iVar2 + -0x40;
      iVar3 = iVar3 + -1;
      Struct_CopyDwords(in_ECX[2] + iVar2);
    } while (iVar3 != 0);
  }
                    /* WARNING: Subroutine does not return */
  Mem_FreeOrRelease(in_ECX[2],DAT_011e86d8);
}



// ===== 00503130 FUN_00503130

/* AI guess (low): Pool_ReserveAndFill - reserves table space and fills index entries */

void FUN_00503130(uint param_1,int param_2,int param_3,int param_4,uint *param_5,uint param_6)

{
  uint *puVar1;
  undefined2 *puVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  int in_ECX;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  
  uVar13 = *(uint *)(in_ECX + 0x14);
  if (*(int *)(in_ECX + 4) == 0) {
    std::bad_alloc::ctor_dtor(param_1,param_2,param_4,param_6);
  }
  else {
    uVar4 = 0;
    if (uVar13 != 0) {
      do {
        if (*(short *)(*(int *)(in_ECX + 0x24) + 2 + uVar4 * 4) == 0) {
          *(short *)(*(int *)(in_ECX + 0x24) + uVar4 * 4 + 2) = (short)uVar13 - (short)uVar4;
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < uVar13);
    }
  }
  iVar10 = (uint)*(ushort *)(param_3 + 0x140) * 0x34 + *(int *)(param_4 + 8);
  uVar4 = *param_5;
  iVar9 = *(int *)(iVar10 + 0x2c);
  uVar11 = *(int *)(iVar10 + 0x14) - iVar9;
  Deque_Reserve(uVar4 + uVar11 + uVar13);
  param_1 = 0;
  if (uVar11 != 0) {
    iVar8 = uVar13 << 6;
    param_2 = iVar9 << 6;
    param_6 = iVar9 * 4;
    do {
      puVar1 = (uint *)(*(int *)(in_ECX + 0x24) + uVar13 * 4);
      uVar3 = *(uint *)(param_6 + *(int *)(iVar10 + 0x24));
      *puVar1 = uVar3;
      if ((uVar3 & 0xffff) == 0) {
        *(short *)puVar1 = (short)uVar11 - (short)param_1;
      }
      puVar5 = (undefined4 *)(*(int *)(iVar10 + 0x1c) + param_2);
      puVar6 = (undefined4 *)(*(int *)(in_ECX + 0x1c) + iVar8);
      *puVar6 = *puVar5;
      param_6 = param_6 + 4;
      param_2 = param_2 + 0x40;
      puVar6[1] = puVar5[1];
      uVar13 = uVar13 + 1;
      iVar8 = iVar8 + 0x40;
      puVar6[2] = puVar5[2];
      puVar6[3] = puVar5[3];
      puVar6[4] = puVar5[4];
      puVar6[5] = puVar5[5];
      puVar6[6] = puVar5[6];
      puVar6[7] = puVar5[7];
      puVar6[8] = puVar5[8];
      puVar6[9] = puVar5[9];
      puVar6[10] = puVar5[10];
      puVar6[0xb] = puVar5[0xb];
      puVar6[0xc] = puVar5[0xc];
      puVar6[0xd] = puVar5[0xd];
      puVar6[0xe] = puVar5[0xe];
      param_1 = param_1 + 1;
      puVar6[0xf] = puVar5[0xf];
    } while (param_1 < uVar11);
  }
  uVar11 = 0;
  if (3 < (int)uVar4) {
// ===== 00504370 FUN_00504370

/* AI guess (low): Struct48_Assign - Copies twelve dwords from parameter into this */

void FUN_00504370(undefined4 *param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = *param_1;
  in_ECX[1] = param_1[1];
  in_ECX[2] = param_1[2];
  in_ECX[3] = param_1[3];
  in_ECX[4] = param_1[4];
  in_ECX[5] = param_1[5];
  in_ECX[6] = param_1[6];
  in_ECX[7] = param_1[7];
  in_ECX[8] = param_1[8];
  in_ECX[9] = param_1[9];
  in_ECX[10] = param_1[10];
  in_ECX[0xb] = param_1[0xb];
  return;
}



// ===== 005049e0 FUN_005049e0

/* AI guess (low): Wrap_ForwardTwoArgs - Single call forward to FUN_00aa3940 */

void FUN_005049e0(undefined4 param_1,undefined4 param_2)

{
  FUN_00aa3940(param_1,param_2);
  return;
}



// ===== 00504a50 FUN_00504a50

/* AI guess (low): Wrap_Call00bbb5b0 - Forwards call to unidentified routine */

void FUN_00504a50(void)

{
  Sync_WaitCountZero();
  return;
}



// ===== 00505a60 FUN_00505a60

/* AI guess (low): Obj_FreeTlsAllocation - Frees TLS-owned allocation when index valid */

void FUN_00505a60(void)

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



// ===== 00505ed0 FUN_00505ed0

/* AI guess (low): Class_TlsFreeBlock - TlsGetValue then releases block of count times 16 */

void FUN_00505ed0(void)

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



// ===== 00505f20 FUN_00505f20

/* AI guess (low): Obj_FreeTlsBuffer - TLS lookup then frees buffer when index valid */

void FUN_00505f20(void)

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



// ===== 00506060 FUN_00506060

/* AI guess (low): Wrap_FillTriple505350 - Calls FUN_00505350 with same value three times */

void FUN_00506060(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  Mem_MoveElems0x30Backward(param_1,param_2,param_3,param_3,param_3,0);
  return;
}



// ===== 00506160 FUN_00506160

/* AI guess (low): Heap_FreeTlsBlock - Reads TLS slot, frees block when index valid */

void FUN_00506160(void)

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



// ===== 00506320 FUN_00506320

/* AI guess (low): Wrap_CallWithDefaultArg - Forwards to helper with duplicated argument */

void FUN_00506320(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  Range_CopyRecords12(param_1,param_2,param_3,param_4,param_3,0);
  return;
}



// ===== 00506520 FUN_00506520

/* AI guess (low): Wrap_Forward3Args_00506520 - forwards three args to FUN_005053f0 */

void FUN_00506520(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  Range_CopyRecords12(param_1,param_2,param_3);
  return;
}



// ===== 00506550 FUN_00506550

/* AI guess (low): Wrap_Forward_00506550 - Forwards three arguments to helper, no other work */

void FUN_00506550(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  Util_CopyStructArray24(param_1,param_2,param_3);
  return;
}



// ===== 00506680 FUN_00506680

/* AI guess (low): Buf_FreeAndReset - Frees pointer at +4 and zeroes three fields */

void FUN_00506680(void)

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



// ===== 005071e0 FUN_005071e0

/* AI guess (low): Dispatch_InitTwoStages - Calls two helpers in sequence */

void FUN_005071e0(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  if ((iVar1 == 0) ||
     ((uint)((*(int *)(in_ECX + 0xc) - iVar1) / 0xc) <= (uint)((*(int *)(in_ECX + 8) - iVar1) / 0xc)
     )) {
    Array12_IndexOf(&param_1,*(undefined4 *)(in_ECX + 8),param_1);
    return;
  }
  iVar1 = *(int *)(in_ECX + 8);
  Array_CopyRecords12(iVar1,1,param_1);
  *(int *)(in_ECX + 8) = iVar1 + 0xc;
  return;
}



// ===== 00507380 FUN_00507380

/* AI guess (low): Wrap_ForwardCall6Args - forwards six stack values to FUN_00506f00 */

void FUN_00507380(undefined4 param_1)

{
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  Vec_ResizeStride0x30(param_1,local_30,local_28,local_20,local_18,local_10,local_8);
  return;
}



// ===== 00507480 FUN_00507480

/* AI guess (low): Wrap_InitDefaultRecord - Calls 00506DF0 with zero-initialized locals */

void FUN_00507480(undefined4 param_1)

{
  undefined8 local_c;
  undefined4 local_4;
  
  Vector12_InsertAt(param_1,local_c,local_4);
  return;
}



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
// ===== 00509db0 FUN_00509db0

/* AI guess (low): Unk_ReleaseGlobal0127923c - Releases global object DAT_0127923c */

void FUN_00509db0(void)

{
  if (DAT_0127923c != (undefined4 *)0x0) {
    (**(code **)*DAT_0127923c)(1);
  }
  DAT_0127923c = (undefined4 *)0x0;
  return;
}



// ===== 00509f30 FUN_00509f30

/* AI guess (low): UI_ApplyLayoutParams - Helper calls with layout offsets and vtable calls */

void FUN_00509f30(int *param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int *piVar2;
  int in_ECX;
  int iVar3;
  
  iVar3 = param_3;
  uVar1 = FUN_0048dec0(param_2,DAT_0127923c);
  Obj_RefreshCachedState(param_1,uVar1,iVar3);
  if (*(int *)(param_3 + 0xc) < 1) {
    piVar2 = (int *)(**(code **)(*param_1 + 0x18))(in_ECX + 0x120,2);
    piVar2 = (int *)(**(code **)(*piVar2 + 0x18))(in_ECX + 0x122,2);
    (**(code **)(*piVar2 + 0x18))(in_ECX + 0x124,2);
  }
  return;
}



// ===== 00509fa0 FUN_00509fa0

/* AI guess (low): Class_SetFromParam - Forwards int param to FUN_004f7a30 */

void FUN_00509fa0(int *param_1,int param_2)

{
  int *piVar1;
  int in_ECX;
  
  FUN_004f7a30(param_1,param_2);
  if (*(int *)(param_2 + 0xc) < 1) {
    piVar1 = (int *)(**(code **)(*param_1 + 0x1c))(in_ECX + 0x120,2);
    piVar1 = (int *)(**(code **)(*piVar1 + 0x1c))(in_ECX + 0x122,2);
    (**(code **)(*piVar1 + 0x1c))(in_ECX + 0x124,2);
  }
  return;
}



// ===== 0050a670 FUN_0050a670

/* AI guess (low): Vec_ReadCountAndResize8_0050a670 - reads count via vcall then resizes 8-byte
   vector */

int * FUN_0050a670(int *param_1)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  uint unaff_EBX;
  int *unaff_retaddr;
  
  piVar3 = param_1;
  (**(code **)(*param_1 + 0x18))(&param_1,4);
  if (unaff_EBX != unaff_retaddr[1]) {
    if ((int)unaff_EBX < 1) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(*unaff_retaddr,DAT_011e86d8);
    }
    iVar4 = std::bad_alloc::ctor_dtor
                      (-(uint)((int)((ulonglong)unaff_EBX * 8 >> 0x20) != 0) |
                       (uint)((ulonglong)unaff_EBX * 8),&DAT_011e86e0);
    if (*unaff_retaddr != 0) {
      uVar2 = unaff_retaddr[1];
      if ((int)unaff_EBX < unaff_retaddr[1]) {
        uVar2 = unaff_EBX;
      }
      while (uVar2 != 0) {
        iVar1 = *unaff_retaddr;
        uVar5 = uVar2 - 1;
        *(undefined4 *)(iVar4 + uVar5 * 8) = *(undefined4 *)(iVar1 + -8 + uVar2 * 8);
        *(undefined4 *)(iVar4 + 4 + uVar5 * 8) = *(undefined4 *)(iVar1 + 4 + uVar5 * 8);
        uVar2 = uVar5;
      }
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(*unaff_retaddr,DAT_011e86d8);
    }
    *unaff_retaddr = iVar4;
    unaff_retaddr[1] = unaff_EBX;
  }
  if (0 < (int)unaff_EBX) {
    (**(code **)(*piVar3 + 0x18))(*unaff_retaddr,unaff_retaddr[1] * 8);
  }
  return piVar3;
}



// ===== 0050e8e0 FUN_0050e8e0

/* AI guess (low): Stub_ReturnFalse - Returns constant 0 byte */

undefined1 FUN_0050e8e0(void)

{
  return 0;
}



// ===== 0050e9b0 FUN_0050e9b0

/* AI guess (low): Unk_CheckedDispatch - Null-checked call into unnamed helper */

uint FUN_0050e9b0(int param_1)

{
  uint in_EAX;
  uint uVar1;
  undefined4 in_ECX;
  
  if ((param_1 == 0) || (in_EAX = 0, DAT_01278d08 == 0)) {
    return in_EAX & 0xffffff00;
  }
  uVar1 = FUN_004d3560(in_ECX,param_1);
  return uVar1;
}



// ===== 0050edd0 FUN_0050edd0

/* AI guess (low): Obj_CopyInitFields - copies two fields from source or defaults */

void FUN_0050edd0(int param_1)

{
  int in_ECX;
  
  if (param_1 == 0) {
    *(undefined4 *)(in_ECX + 0x48) = uRam00000000;
    *(undefined4 *)(in_ECX + 0x4c) = uRam00000004;
    *(undefined1 *)(in_ECX + 4) = 0;
    return;
  }
  *(undefined4 *)(in_ECX + 0x48) = *(undefined4 *)(param_1 + 0x48);
  *(undefined4 *)(in_ECX + 0x4c) = *(undefined4 *)(param_1 + 0x4c);
  *(undefined1 *)(in_ECX + 4) = 0;
  return;
}



// ===== 0050f4f0 FUN_0050f4f0

/* AI guess (low): Unk_Fatal_0050f4f0 - Large routine with fatal path, no other evidence */

void FUN_0050f4f0(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  void *pvVar4;
  int in_ECX;
  undefined4 *puVar5;
  
  if (*(int *)(in_ECX + 0x108) < 1) {
    if (*(int *)(in_ECX + 0x10c) < 1) {
      *(undefined4 *)(in_ECX + 0x10c) = 1;
    }
    if (*(int *)(in_ECX + 0x114) < 1) {
      iVar1 = *(int *)(in_ECX + 0x108);
      uVar2 = *(uint *)(in_ECX + 0x10c);
      if (uVar2 != *(uint *)(in_ECX + 0x114)) {
        if ((int)uVar2 < 1) {
                    /* WARNING: Subroutine does not return */
          Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x110),DAT_011e86d8);
        }
        pvVar4 = (void *)std::bad_alloc::ctor_dtor
                                   (-(uint)((int)((ulonglong)uVar2 * 4 >> 0x20) != 0) |
                                    (uint)((ulonglong)uVar2 * 4),&DAT_011e86e0);
        if (pvVar4 == (void *)0x0) {
          pvVar4 = (void *)0x0;
        }
        else {
          _vector_constructor_iterator_(pvVar4,4,uVar2,(_func_void_ptr_void_ptr *)&LAB_004cae10);
        }
        if (*(int *)(in_ECX + 0x110) != 0) {
          iVar3 = *(int *)(in_ECX + 0x114);
          if (iVar1 < *(int *)(in_ECX + 0x114)) {
            iVar3 = iVar1;
          }
          while (iVar3 != 0) {
            *(undefined4 *)((int)pvVar4 + (iVar3 + -1) * 4) =
                 *(undefined4 *)(*(int *)(in_ECX + 0x110) + -4 + iVar3 * 4);
            iVar3 = iVar3 + -1;
          }
                    /* WARNING: Subroutine does not return */
          Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x110),DAT_011e86d8);
        }
        *(void **)(in_ECX + 0x110) = pvVar4;
        *(uint *)(in_ECX + 0x114) = uVar2;
      }
    }
    *(undefined4 *)(in_ECX + 0x108) = 1;
    puVar5 = *(undefined4 **)(in_ECX + 0x110);
    if (param_1 != 0) {
      *puVar5 = *(undefined4 *)(param_1 + 4);
      return;
    }
  }
  else {
    puVar5 = *(undefined4 **)(in_ECX + 0x110);
    if (param_1 != 0) {
      *puVar5 = *(undefined4 *)(param_1 + 4);
      return;
    }
  }
  *puVar5 = 0;
  return;
}




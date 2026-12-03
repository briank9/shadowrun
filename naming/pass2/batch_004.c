// ===== 00510540 FUN_00510540

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Table_InitSlotRecord - clears slot entry, copies static default values */

void FUN_00510540(int param_1)

{
  int in_ECX;
  undefined4 *puVar1;
  int iVar2;
  
  *(undefined4 *)(*(int *)(in_ECX + 0x104) + param_1 * 4) = 0;
  if ((DAT_0127904c & 1) == 0) {
    DAT_0127904c = DAT_0127904c | 1;
    DAT_01279040 = 0;
    DAT_01279044 = 0;
    DAT_01279048 = 0;
  }
  param_1 = param_1 * 0x30;
  puVar1 = (undefined4 *)(*(int *)(in_ECX + 0xe0) + param_1);
  *puVar1 = DAT_01279040;
  puVar1[1] = DAT_01279044;
  puVar1[2] = DAT_01279048;
  if ((_DAT_01279324 & 1) == 0) {
    _DAT_01279324 = _DAT_01279324 | 1;
    DAT_01279318 = 0;
    DAT_0127931c = 0;
    DAT_01279320 = 0;
  }
  puVar1 = (undefined4 *)(*(int *)(in_ECX + 0xe0) + 0xc + param_1);
  *puVar1 = DAT_01279318;
  puVar1[1] = DAT_0127931c;
  puVar1[2] = DAT_01279320;
  if ((_DAT_01279324 & 1) == 0) {
    _DAT_01279324 = _DAT_01279324 | 1;
    DAT_01279318 = 0;
    DAT_0127931c = 0;
    DAT_01279320 = 0;
  }
  iVar2 = *(int *)(in_ECX + 0xe0) + param_1;
  *(undefined4 *)(iVar2 + 0x18) = DAT_01279318;
  *(undefined4 *)(iVar2 + 0x1c) = DAT_0127931c;
  *(undefined4 *)(iVar2 + 0x20) = DAT_01279320;
  *(undefined4 *)(iVar2 + 0x28) = 0;
  *(undefined4 *)(*(int *)(in_ECX + 0xe0) + 0x2c + param_1) = 0;
  *(undefined4 *)(*(int *)(in_ECX + 0xe0) + 0x24 + param_1) = 0;
  return;
}



// ===== 005109d0 FUN_005109d0

/* AI guess (low): Wrap_FatalFreeA - Calls fatal free helper on object */

void FUN_005109d0(void)

{
  undefined4 *in_ECX;
  
  in_ECX[2] = 0xbaadfeed;
  in_ECX[3] = 0;
  if (in_ECX[1] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(*in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 00510c10 FUN_00510c10

/* AI guess (low): Setter_PairField0xF8 - stores two dwords at 0xF8, calls helper */

void FUN_00510c10(undefined4 *param_1,undefined4 param_2)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0xf8) = *param_1;
  *(undefined4 *)(in_ECX + 0xfc) = param_1[1];
  Handle_AssignNodeRef(param_2);
  return;
}



// ===== 00510d70 FUN_00510d70

/* AI guess (low): Buffer_SerializeTo512 - 512-dword buffer fill then finalize */

undefined4 FUN_00510d70(void)

{
  uint uVar1;
  undefined4 uVar2;
  int *in_ECX;
  undefined1 auStack_834 [16];
  undefined4 local_820;
  undefined4 local_81c;
  undefined4 local_818 [512];
  void *pvStack_18;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e35e2b;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_834 + 0x10);
  ExceptionList = &local_c;
  local_81c = 0;
  local_818[0] = 0;
  local_4 = 0;
  local_820 = 0x100;
  (**(code **)(*in_ECX + 0x10))();
  Vec8_AssignFromBuffer(local_818,&local_820);
  uVar2 = FUN_00530b50();
  if (uVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(uVar1,DAT_011e86d8);
  }
  ExceptionList = pvStack_18;
  return uVar2;
}



// ===== 005115e0 FUN_005115e0

/* AI guess (low): Obj_CallVirtual44AndSetFlag - calls vtable slot 0x44 then sets flag bit 4 */

void FUN_005115e0(int *param_1)

{
  (**(code **)(*param_1 + 0x44))();
  param_1[0x21] = param_1[0x21] | 4;
  return;
}



// ===== 005121b0 FUN_005121b0

/* AI guess (low): Wrap_ForwardWithSwappedArgs - Forwards to FUN_0049ce70 with two arguments swapped
    */

void FUN_005121b0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  FUN_0049ce70(param_1,param_2,param_3,param_4,param_6,param_5);
  return;
}



// ===== 00512280 FUN_00512280

/* AI guess (low): Class_SetPairAt28c - stores two values at offsets 0x28c */

void FUN_00512280(undefined4 param_1,undefined4 param_2)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x28c) = param_1;
  *(undefined4 *)(in_ECX + 0x290) = param_2;
  return;
}



// ===== 00513b00 FUN_00513b00

/* AI guess (low): Obj_NotifyVirtualIfFlag - bit test on arg, virtual call on global */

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



// ===== 00514380 FUN_00514380

/* AI guess (low): Anim_BlendTransformKey - Writes 12-float transform block, blends with indexed
   entry */

void FUN_00514380(int param_1,float *param_2)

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
  int iVar50;
  float *pfVar51;
  int in_ECX;
  int iVar52;
  int iVar53;
  float fVar54;
  
  iVar53 = param_1 * 0x30;
  iVar50 = *(int *)(in_ECX + 0x250);
  *(float *)(iVar53 + iVar50) = *param_2;
  iVar52 = *(int *)(in_ECX + 0x268);
  *(float *)(iVar53 + 4 + iVar50) = param_2[1];
  *(float *)(iVar53 + 8 + iVar50) = param_2[2];
  *(float *)(iVar53 + 0xc + iVar50) = param_2[3];
  *(float *)(iVar53 + 0x10 + iVar50) = param_2[4];
  *(float *)(iVar53 + 0x14 + iVar50) = param_2[5];
  *(float *)(iVar53 + 0x18 + iVar50) = param_2[6];
  *(float *)(iVar53 + 0x1c + iVar50) = param_2[7];
  *(float *)(iVar53 + 0x20 + iVar50) = param_2[8];
  *(float *)(iVar53 + 0x24 + iVar50) = param_2[9];
  *(float *)(iVar53 + 0x28 + iVar50) = param_2[10];
  *(float *)(iVar53 + 0x2c + iVar50) = param_2[0xb];
  iVar52 = *(int *)(iVar52 + param_1 * 4) * 0x30;
  fVar1 = *(float *)(iVar52 + iVar50);
// ===== 00515b20 FUN_00515b20

/* AI guess (low): Obj_ResetFieldsA - Resets many fields after helper call */

void FUN_00515b20(void)

{
  float *pfVar1;
  int iVar2;
  uint uVar3;
  int in_ECX;
  
  pfVar1 = (float *)(in_ECX + 0xc0);
  Mat3x4_CopyFromBlock(pfVar1);
  uVar3 = *(uint *)(in_ECX + 0x10) & 0xffff;
  iVar2 = (&DAT_011e8cf0)[uVar3 * 2];
  if (((&DAT_011e8cf4)[uVar3 * 2] == *(int *)(in_ECX + 0x10)) && (iVar2 != 0)) {
    *(float *)(in_ECX + 0x90) =
         *pfVar1 * *(float *)(iVar2 + 0x90) + *(float *)(in_ECX + 0xc4) * *(float *)(iVar2 + 0x9c) +
         *(float *)(in_ECX + 200) * *(float *)(iVar2 + 0xa8);
    *(float *)(in_ECX + 0x9c) =
         *(float *)(iVar2 + 0x9c) * *(float *)(in_ECX + 0xd0) +
         *(float *)(iVar2 + 0x90) * *(float *)(in_ECX + 0xcc) +
         *(float *)(in_ECX + 0xd4) * *(float *)(iVar2 + 0xa8);
    *(float *)(in_ECX + 0xa8) =
         *(float *)(iVar2 + 0x9c) * *(float *)(in_ECX + 0xdc) +
         *(float *)(iVar2 + 0x90) * *(float *)(in_ECX + 0xd8) +
         *(float *)(in_ECX + 0xe0) * *(float *)(iVar2 + 0xa8);
    *(float *)(in_ECX + 0xb4) =
         *(float *)(iVar2 + 0x9c) * *(float *)(in_ECX + 0xe8) +
         *(float *)(iVar2 + 0x90) * *(float *)(in_ECX + 0xe4) +
         *(float *)(in_ECX + 0xec) * *(float *)(iVar2 + 0xa8) + *(float *)(iVar2 + 0xb4);
    *(float *)(in_ECX + 0x94) =
         *pfVar1 * *(float *)(iVar2 + 0x94) + *(float *)(in_ECX + 0xc4) * *(float *)(iVar2 + 0xa0) +
         *(float *)(in_ECX + 200) * *(float *)(iVar2 + 0xac);
    *(float *)(in_ECX + 0xa0) =
         *(float *)(iVar2 + 0xa0) * *(float *)(in_ECX + 0xd0) +
         *(float *)(iVar2 + 0x94) * *(float *)(in_ECX + 0xcc) +
         *(float *)(in_ECX + 0xd4) * *(float *)(iVar2 + 0xac);
    *(float *)(in_ECX + 0xac) =
         *(float *)(iVar2 + 0xa0) * *(float *)(in_ECX + 0xdc) +
         *(float *)(iVar2 + 0x94) * *(float *)(in_ECX + 0xd8) +
         *(float *)(in_ECX + 0xe0) * *(float *)(iVar2 + 0xac);
    *(float *)(in_ECX + 0xb8) =
         *(float *)(iVar2 + 0xa0) * *(float *)(in_ECX + 0xe8) +
         *(float *)(iVar2 + 0x94) * *(float *)(in_ECX + 0xe4) +
         *(float *)(in_ECX + 0xec) * *(float *)(iVar2 + 0xac) + *(float *)(iVar2 + 0xb8);
    *(float *)(in_ECX + 0x98) =
         *(float *)(in_ECX + 0xc4) * *(float *)(iVar2 + 0xa4) + *(float *)(iVar2 + 0x98) * *pfVar1 +
         *(float *)(iVar2 + 0xb0) * *(float *)(in_ECX + 200);
    *(float *)(in_ECX + 0xa4) =
         *(float *)(iVar2 + 0xa4) * *(float *)(in_ECX + 0xd0) +
         *(float *)(iVar2 + 0x98) * *(float *)(in_ECX + 0xcc) +
         *(float *)(in_ECX + 0xd4) * *(float *)(iVar2 + 0xb0);
    *(float *)(in_ECX + 0xb0) =
         *(float *)(iVar2 + 0xa4) * *(float *)(in_ECX + 0xdc) +
         *(float *)(iVar2 + 0x98) * *(float *)(in_ECX + 0xd8) +
         *(float *)(in_ECX + 0xe0) * *(float *)(iVar2 + 0xb0);
    *(float *)(in_ECX + 0xbc) =
         *(float *)(iVar2 + 0xa4) * *(float *)(in_ECX + 0xe8) +
         *(float *)(iVar2 + 0x98) * *(float *)(in_ECX + 0xe4) +
         *(float *)(in_ECX + 0xec) * *(float *)(iVar2 + 0xb0) + *(float *)(iVar2 + 0xbc);
  }
  else {
    Mat3x4_CopyFromBlock(pfVar1);
  }
  Mat3x4_CopyFromBlock(in_ECX + 0x90);
  *(uint *)(in_ECX + 0x84) = *(uint *)(in_ECX + 0x84) & 0xfffffffd;
  return;
}



// ===== 00517ec0 FUN_00517ec0

/* AI guess (low): Obj_SetSlotFlag - Sets or clears bit flag and slot value by id */

void FUN_00517ec0(short param_1,int param_2)

{
  int in_ECX;
  byte bVar1;
  
  if ((param_2 == -1) || (param_2 == -2)) {
    if (param_1 == -1) {
      *(undefined1 *)(in_ECX + 0x1d2) = 0xff;
      return;
    }
    *(undefined1 *)(in_ECX + 0x1d2) = 0;
    *(short *)(in_ECX + 0x1d0) = param_1;
    return;
  }
  bVar1 = '\x01' << ((byte)param_2 & 0x1f);
  if (param_1 == -1) {
    *(byte *)(in_ECX + 0x1d2) = *(byte *)(in_ECX + 0x1d2) | bVar1;
    return;
  }
  *(short *)(in_ECX + 0x1d0) = param_1;
  *(byte *)(in_ECX + 0x1d2) = *(byte *)(in_ECX + 0x1d2) & ~bVar1;
  return;
}



// ===== 00518240 FUN_00518240

/* AI guess (low): Entry_GetCurrentSlot - Returns slot pointer chosen by index field */

int FUN_00518240(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x184) == 0) {
    return in_ECX + 0xf0;
  }
  return *(int *)(in_ECX + 0x184) * 0x30 + *(int *)(*(int *)(in_ECX + 0x1c4) + 600);
}



// ===== 00518d00 FUN_00518d00

/* AI guess (low): Wrap_ForwardOrDefault0x184 - Forwards to field 0x184 handler or default thunk */

void FUN_00518d00(undefined4 param_1)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x184) == 0) {
    Obj_SetMatrix3x4FromArray();
    return;
  }
  Array_SetRecord0x30(*(int *)(in_ECX + 0x184),param_1);
  return;
}



// ===== 00519860 FUN_00519860

/* AI guess (low): Input_SetSlotBitOrValue - Sets state bitmask or value at offset 0x168 */

void FUN_00519860(short param_1,int param_2)

{
  int in_ECX;
  byte bVar1;
  
  if ((param_2 == -1) || (param_2 == -2)) {
    if (param_1 == -1) {
      *(undefined1 *)(in_ECX + 0x16a) = 0xff;
      return;
    }
    *(undefined1 *)(in_ECX + 0x16a) = 0;
    *(short *)(in_ECX + 0x168) = param_1;
    return;
  }
  bVar1 = '\x01' << ((byte)param_2 & 0x1f);
  if (param_1 == -1) {
    *(byte *)(in_ECX + 0x16a) = *(byte *)(in_ECX + 0x16a) | bVar1;
    return;
  }
  *(short *)(in_ECX + 0x168) = param_1;
  *(byte *)(in_ECX + 0x16a) = *(byte *)(in_ECX + 0x16a) & ~bVar1;
  return;
}



// ===== 0051af70 FUN_0051af70

/* AI guess (low): Unk_Empty_0051af70 - Small body, no callees or strings */

void FUN_0051af70(void)

{
  if (DAT_01279340 != (undefined4 *)0x0) {
    (**(code **)*DAT_01279340)(1);
  }
  DAT_01279340 = (undefined4 *)0x0;
  return;
}



// ===== 0051b5e0 FUN_0051b5e0

/* AI guess (low): Class_InitAlloc_0051b5e0 - Allocation constructor, no other clues */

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



// ===== 0051baa0 FUN_0051baa0

/* AI guess (low): Obj_FreeField0 - Frees pointer at offset 0 if set */

void FUN_0051baa0(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(*in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 0051bec0 FUN_0051bec0

/* AI guess (low): Class_ResetFlagThenCall - Conditionally zeroes field, calls helper */

void FUN_0051bec0(int param_1)

{
  int in_ECX;
  
  if (*(char *)(param_1 + 0x29) != '\0') {
    *(undefined4 *)(in_ECX + 0xc) = 0;
  }
  Pool_ReleaseNodeByKey();
  return;
}



// ===== 0051bff0 FUN_0051bff0

/* AI guess (low): Struct_CopyTriple - Copies three dwords between pointers */

void FUN_0051bff0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 2) {
    *param_1 = *param_3;
    param_1[1] = param_3[1];
  }
  return;
}



// ===== 0051c6c0 FUN_0051c6c0

/* AI guess (low): Vec8_FillRangeReturnEnd - calls range fill then returns end pointer */

int FUN_0051c6c0(int param_1,int param_2,undefined4 param_3)

{
  Pair_CopyArray(param_1,param_2,param_3);
  return param_1 + param_2 * 8;
}



// ===== 0051c7d0 FUN_0051c7d0

/* AI guess (low): Wrap_Unk0051c080 - single forwarding call */

void FUN_0051c7d0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  Copy_PairRange(param_1,param_2,param_3);
  return;
}



// ===== 0051d840 FUN_0051d840

/* AI guess (low): Lookup_MapEnumValue - Switch maps small enum values 0-8 to other codes */

undefined4 FUN_0051d840(undefined4 param_1)

{
  switch(param_1) {
  case 0:
  case 8:
    return 1;
  case 1:
    return 2;
  case 2:
    return 3;
  case 3:
  case 4:
    return 5;
  case 5:
    return 6;
  case 6:
    return 7;
  case 7:
    return 8;
  default:
    return 0;
  }
}



// ===== 0051da40 FUN_0051da40

/* AI guess (low): Obj_CallVirtual1C8 - Calls virtual slot 0x1C8 with args 4 and 0 */

void FUN_0051da40(void)

{
  int *in_ECX;
  
  (**(code **)(*in_ECX + 0x1c8))(4,0);
  return;
}



// ===== 0051fbf0 FUN_0051fbf0

/* AI guess (low): Unk_SetField0x54 - Stores dereferenced argument into field at offset 0x54 */

void FUN_0051fbf0(undefined4 *param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x54) = *param_1;
  return;
}



// ===== 0051fc10 FUN_0051fc10

/* AI guess (low): Unk_Leaf_0051fc10 - Small leaf, no callees or strings */

void FUN_0051fc10(undefined4 *param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = *param_1;
  in_ECX[1] = param_1[1];
  in_ECX[2] = param_1[2];
  in_ECX[3] = param_1[3];
  return;
}


// ===== 0051fcc0 FUN_0051fcc0

/* AI guess (low): Wrap_ReleaseBlock8 - forwards 8-byte release */

void FUN_0051fcc0(undefined4 param_1,undefined4 *param_2)

{
  param_2 = (undefined4 *)*param_2;
  Bits_MaskLowAndStore(&param_2,8);
  return;
}



// ===== 0051fe20 FUN_0051fe20

/* AI guess (low): Unk_CheckThenCall_0051fe20 - conditional call after helper check */

void FUN_0051fe20(undefined4 param_1)

{
  char cVar1;
  
  cVar1 = FUN_00480840(param_1);
  if (cVar1 != '\0') {
    Pool_ReleaseNodeByKey(param_1);
  }
  return;
}



// ===== 00520020 FUN_00520020

/* AI guess (low): Unk_InitSequence_00520020 - Decrements field, calls vtable, runs two init helpers
    */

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



// ===== 00520280 FUN_00520280

/* AI guess (low): Unk_Forward_00520280 - Calls two helpers after a parameter */

void FUN_00520280(undefined4 param_1)

{
  char cVar1;
  
  cVar1 = FUN_00480840(param_1);
  if (cVar1 == '\0') {
    List_InsertNodeValue(param_1);
  }
  return;
}



// ===== 00520d70 FUN_00520d70

/* AI guess (low): Singleton_ReleaseA - Deletes global object via vtable and clears pointer */

void FUN_00520d70(void)

{
  if (DAT_012793ec != (undefined4 *)0x0) {
    (**(code **)*DAT_012793ec)(1);
  }
  DAT_012793ec = (undefined4 *)0x0;
  return;
}



// ===== 00521ab0 FUN_00521ab0

/* AI guess (low): Unk_Off0x2C_00521ab0 - Vector op with abs and threshold checks */

undefined1 FUN_00521ab0(float *param_1)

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
  undefined1 uVar18;
  int in_ECX;
  float *pfVar19;
  int iVar20;
  float *pfVar21;
  
  uVar18 = 0;
  iVar20 = 0;
  if (0 < *(int *)(in_ECX + 0x2c)) {
    pfVar21 = *(float **)(in_ECX + 0x34);
    fVar1 = param_1[1];
    fVar2 = *param_1;
    fVar3 = param_1[2];
    pfVar19 = pfVar21 + 5;
    while( true ) {
      fVar4 = *pfVar19;
      fVar5 = pfVar19[-1];
      fVar6 = pfVar19[1];
      fVar7 = pfVar19[2];
      fVar8 = fVar4 * fVar4;
      fVar9 = fVar6 * fVar6;
      fVar10 = ((fVar5 * fVar5 + fVar7 * fVar7) - fVar8) - fVar9;
      fVar11 = (fVar5 * fVar4 - fVar6 * fVar7) * 2.0;
      fVar12 = (fVar7 * fVar4 + fVar5 * fVar6) * 2.0;
      fVar13 = (fVar6 * fVar7 + fVar5 * fVar4) * 2.0;
      fVar14 = fVar7 * fVar7 - fVar5 * fVar5;
      fVar15 = (fVar8 + fVar14) - fVar9;
      fVar16 = (fVar6 * fVar4 - fVar5 * fVar7) * 2.0;
      fVar17 = (fVar5 * fVar6 - fVar7 * fVar4) * 2.0;
      fVar7 = (fVar5 * fVar7 + fVar6 * fVar4) * 2.0;
      fVar4 = pfVar19[-3];
      fVar9 = (fVar14 - fVar8) + fVar9;
      fVar5 = pfVar19[-4];
      fVar6 = *pfVar21;
      if (((ABS((((fVar2 * fVar10 + fVar1 * fVar13 + fVar3 * fVar17) - fVar6 * fVar10) -
                fVar5 * fVar13) - fVar4 * fVar17) <= pfVar19[3]) &&
          (ABS((((fVar1 * fVar15 + fVar2 * fVar11 + fVar3 * fVar7) - fVar6 * fVar11) -
               fVar5 * fVar15) - fVar4 * fVar7) <= pfVar19[4])) &&
         (ABS((((fVar1 * fVar16 + fVar2 * fVar12 + fVar3 * fVar9) - fVar6 * fVar12) - fVar5 * fVar16
              ) - fVar4 * fVar9) <= pfVar19[5])) break;
      iVar20 = iVar20 + 1;
      pfVar21 = pfVar21 + 0xc;
      pfVar19 = pfVar19 + 0xc;
      if (*(int *)(in_ECX + 0x2c) <= iVar20) {
        return uVar18;
      }
    }
    uVar18 = 1;
  }
  return uVar18;
}



// ===== 00521ee0 FUN_00521ee0

/* AI guess (low): Geom_TestPointInBoundsList - Loops entries testing point against bound planes,
   returns hit */

undefined1 FUN_00521ee0(float *param_1)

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
  undefined1 uVar18;
  int in_ECX;
  float *pfVar19;
  int iVar20;
  float *pfVar21;
  
  uVar18 = 0;
  iVar20 = 0;
  if (0 < *(int *)(in_ECX + 0x3c)) {
    pfVar21 = *(float **)(in_ECX + 0x44);
    fVar1 = param_1[1];
    fVar2 = *param_1;
    fVar3 = param_1[2];
    pfVar19 = pfVar21 + 5;
    while( true ) {
      fVar4 = *pfVar19;
      fVar5 = pfVar19[-1];
      fVar6 = pfVar19[1];
      fVar7 = pfVar19[2];
      fVar8 = fVar4 * fVar4;
      fVar9 = fVar6 * fVar6;
      fVar10 = ((fVar5 * fVar5 + fVar7 * fVar7) - fVar8) - fVar9;
      fVar11 = (fVar5 * fVar4 - fVar6 * fVar7) * 2.0;
      fVar12 = (fVar7 * fVar4 + fVar5 * fVar6) * 2.0;
      fVar13 = (fVar6 * fVar7 + fVar5 * fVar4) * 2.0;
      fVar14 = fVar7 * fVar7 - fVar5 * fVar5;
      fVar15 = (fVar8 + fVar14) - fVar9;
      fVar16 = (fVar6 * fVar4 - fVar5 * fVar7) * 2.0;
      fVar17 = (fVar5 * fVar6 - fVar7 * fVar4) * 2.0;
      fVar7 = (fVar5 * fVar7 + fVar6 * fVar4) * 2.0;
      fVar4 = pfVar19[-3];
      fVar9 = (fVar14 - fVar8) + fVar9;
      fVar5 = pfVar19[-4];
      fVar6 = *pfVar21;
      if (((ABS((((fVar2 * fVar10 + fVar1 * fVar13 + fVar3 * fVar17) - fVar6 * fVar10) -
                fVar5 * fVar13) - fVar4 * fVar17) <= pfVar19[3]) &&
          (ABS((((fVar1 * fVar15 + fVar2 * fVar11 + fVar3 * fVar7) - fVar6 * fVar11) -
               fVar5 * fVar15) - fVar4 * fVar7) <= pfVar19[4])) &&
         (ABS((((fVar1 * fVar16 + fVar2 * fVar12 + fVar3 * fVar9) - fVar6 * fVar12) - fVar5 * fVar16
              ) - fVar4 * fVar9) <= pfVar19[5])) break;
      iVar20 = iVar20 + 1;
      pfVar21 = pfVar21 + 0xc;
      pfVar19 = pfVar19 + 0xc;
      if (*(int *)(in_ECX + 0x3c) <= iVar20) {
        return uVar18;
      }
    }
    uVar18 = 1;
  }
  return uVar18;
}



// ===== 00525b30 FUN_00525b30

/* AI guess (low): Obj_GetNameRefByMode - Returns name pointer chosen by global mode flag */

int * FUN_00525b30(int *param_1)

{
  int in_ECX;
  
  if (*(char *)(DAT_0126de9c + 0x20) == '\0') {
    *param_1 = in_ECX + 0x2c;
    param_1[1] = 0;
    Cache_ReclaimStaleNodes();
    return param_1;
  }
  *param_1 = in_ECX + 0x1c;
  param_1[1] = 0;
  Cache_ReclaimStaleNodes();
  return param_1;
}



// ===== 00526cf0 FUN_00526cf0

/* AI guess (low): Unk_Leaf_00526cf0 - Small leaf, no callees or strings */

void FUN_00526cf0(void)

{
  if (DAT_012793fc != (undefined4 *)0x0) {
    (**(code **)*DAT_012793fc)(1);
  }
  DAT_012793fc = (undefined4 *)0x0;
  return;
}



// ===== 00526fc0 FUN_00526fc0

/* AI guess (low): Obj_FreeField0Alt - Frees pointer at offset 0 if set */

void FUN_00526fc0(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(*in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 005289d0 FUN_005289d0

/* AI guess (low): Obj_CopyLinkFields - copies two fields from param struct */

void FUN_005289d0(int param_1)

{
  int in_ECX;
  
  if (*(int *)(param_1 + 0x1c4) == 0) {
    *(undefined4 *)(in_ECX + 0x40) = 0;
    *(undefined4 *)(in_ECX + 0x44) = *(undefined4 *)(param_1 + 0x184);
    return;
  }
  *(undefined4 *)(in_ECX + 0x40) = *(undefined4 *)(*(int *)(param_1 + 0x1c4) + 4);
  *(undefined4 *)(in_ECX + 0x44) = *(undefined4 *)(param_1 + 0x184);
  return;
}



// ===== 005293e0 FUN_005293e0

/* AI guess (low): Obj_ForwardVirtualCall - chains two virtual calls, slots 0x98 and 0xb4 */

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



// ===== 005294e0 FUN_005294e0

/* AI guess (low): Matrix_BuildOrthonormalFrame - Builds orthonormal frame from vector via cross
   products */

void FUN_005294e0(float *param_1,int param_2,int param_3,int param_4)

{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int in_ECX;
  int iVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float local_30;
  float local_2c;
  float local_10;
  
  fVar9 = *param_1;
  fVar10 = fVar9 * fVar9 + param_1[1] * param_1[1] + param_1[2] * param_1[2];
  if (ABS(fVar10 - 0.0) <= 1e-06) {
    return;
  }
  local_2c = *(float *)(in_ECX + 4 + param_3 * 0xc);
  fVar11 = *(float *)(in_ECX + 8 + param_3 * 0xc);
  local_30 = *(float *)(in_ECX + param_3 * 0xc);
  pfVar1 = (float *)(in_ECX + param_3 * 0xc);
  fVar13 = local_2c * param_1[2] - fVar11 * param_1[1];
  fVar14 = fVar11 * fVar9 - param_1[2] * local_30;
  fVar12 = param_1[1] * local_30 - local_2c * fVar9;
  fVar4 = fVar13 * fVar13 + fVar14 * fVar14 + fVar12 * fVar12;
  if (param_4 == -1) {
    if (ABS(fVar4 - 0.0) <= 1e-06) {
      return;
    }
    param_4 = (3 - param_2) - param_3;
    fVar9 = 1.0 / SQRT(fVar4);
    fVar13 = fVar9 * fVar13;
    fVar14 = fVar14 * fVar9;
    fVar12 = fVar12 * fVar9;
    if ((param_3 + 1) % 3 == param_2) {
      fVar9 = fVar14 * fVar11 - fVar12 * local_2c;
      fVar10 = fVar12 * local_30 - fVar11 * fVar13;
      local_10 = local_2c * fVar13 - fVar14 * local_30;
    }
    else {
      fVar13 = -0.0 - fVar13;
      fVar12 = -0.0 - fVar12;
      fVar14 = -0.0 - fVar14;
      fVar9 = fVar12 * local_2c - fVar14 * fVar11;
      fVar10 = fVar11 * fVar13 - fVar12 * local_30;
      local_10 = fVar14 * local_30 - local_2c * fVar13;
    }
    goto LAB_00529bab;
  }
  fVar11 = *(float *)(in_ECX + 4 + param_2 * 0xc);
  fVar3 = *(float *)(in_ECX + 8 + param_2 * 0xc);
  fVar8 = *(float *)(in_ECX + param_2 * 0xc);
  fVar5 = fVar11 * param_1[2] - fVar3 * param_1[1];
  fVar3 = fVar3 * fVar9 - param_1[2] * fVar8;
  fVar11 = param_1[1] * fVar8 - fVar11 * fVar9;
  fVar8 = fVar5 * fVar5 + fVar3 * fVar3 + fVar11 * fVar11;
  local_10 = 1.0 / SQRT(fVar10);
  fVar9 = local_10 * fVar9;
  fVar10 = local_10 * param_1[1];
  local_10 = param_1[2] * local_10;
  iVar7 = (param_3 + 1) % 3;
  fVar6 = fVar10;
  if (fVar4 <= fVar8) {
    fVar8 = SQRT(fVar8);
    if (iVar7 != param_2) {
      fVar8 = 1.0 / fVar8;
// ===== 0052adf0 FUN_0052adf0

/* AI guess (low): Stream_WriteRenderState - writes header fields and state block to stream */

undefined4
FUN_0052adf0(undefined4 param_1,undefined4 *param_2,uint param_3,uint param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7,uint *param_8)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  uint *puVar4;
  uint uStack_84;
  uint local_74 [7];
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  void *pvStack_2c;
  undefined4 uStack_24;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00e36fc8;
  local_1c = ExceptionList;
  uStack_84 = DAT_01106d90 ^ (uint)(local_74 + -3);
  ExceptionList = &local_1c;
  std::bad_alloc::ctor_dtor(0x100);
  uVar1 = param_5;
  local_14 = 0;
  puVar4 = param_8;
  if (param_8 == (uint *)0x0) {
    puVar4 = local_74;
  }
  Stream_SerializeRecord(puVar4,param_1,param_5,4,DAT_01279658);
  iVar2 = Resource_LoadAndPublish(param_1,uVar1);
  param_4 = param_4 | *(uint *)(iVar2 + 0x54) & param_3;
  (**(code **)(*puVar4 + 0x1c))(&param_4,4);
  uStack_58 = *param_2;
  uStack_54 = param_2[1];
  uStack_50 = param_2[2];
  uStack_4c = param_2[3];
  uStack_48 = param_2[4];
  uStack_44 = param_2[5];
  uStack_40 = param_2[6];
  uStack_3c = param_2[7];
  uStack_38 = param_2[8];
  uStack_34 = param_2[9];
  uStack_30 = param_2[10];
  pvStack_2c = (void *)param_2[0xb];
  (**(code **)(*puVar4 + 0x1c))(&uStack_58,0x30);
  uVar3 = 0;
  if (puVar4 == &uStack_84) {
    (**(code **)(*puVar4 + 0xc))(0);
    puVar4[1] = 0xffffffec;
    uVar3 = Archive_ReadClassObject(puVar4,uVar1,param_6,param_7,DAT_01279618);
  }
  uStack_24 = 0xffffffff;
  IO::DynamicStream::ctor_dtor();
  ExceptionList = pvStack_2c;
  return uVar3;
}



// ===== 0052b4a0 FUN_0052b4a0

/* AI guess (low): Snapshot_BuildAndDispatch - copies 12 fields then calls virtual method */

void FUN_0052b4a0(undefined4 *param_1,undefined4 param_2)

{
  int *in_ECX;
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
  
  local_40 = *param_1;
  local_18 = param_1[10];
  local_14 = param_1[0xb];
  local_3c = param_1[1];
  local_38 = param_1[2];
  local_34 = param_1[3];
  local_30 = param_1[4];
  local_2c = param_1[5];
  local_28 = param_1[6];
  local_24 = param_1[7];
  local_20 = param_1[8];
  local_1c = param_1[9];
  FUN_005294e0(param_2,1,2,0);
  (**(code **)(*in_ECX + 0x90))(&local_40);
  return;
}



// ===== 0052b830 FUN_0052b830

/* AI guess (low): Flags_GetBit1Lookup - looks up entry flags, returns bit one */

uint FUN_0052b830(void)

{
  uint uVar1;
  int in_ECX;
  int iVar2;
  
  uVar1 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  iVar2 = (&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0x1c)) {
    iVar2 = 0;
  }
  uVar1 = *(uint *)(in_ECX + 0x30);
  if ((uVar1 & 0x10) == 0) {
    uVar1 = *(uint *)(iVar2 + 0x58);
  }
  return uVar1 >> 1 & 1;
}



// ===== 0052be60 FUN_0052be60

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Static_GetDefaultVec3 - lazy-initializes static three-float default value */

undefined * FUN_0052be60(void)

{
  if ((_DAT_0127963c & 1) == 0) {
    _DAT_0127963c = _DAT_0127963c | 1;
    if ((_DAT_01279324 & 1) == 0) {
      _DAT_01279324 = _DAT_01279324 | 1;
      DAT_01279318 = 0;
      DAT_0127931c = 0;
      DAT_01279320 = 0;
    }
    _DAT_01279630 = CONCAT44(DAT_0127931c,DAT_01279318);
    _DAT_01279638 = DAT_01279320;
  }
  return &DAT_01279630;
}



// ===== 0052cdf0 FUN_0052cdf0

/* AI guess (low): Ref_SwapIncDec - Interlocked increment then decrement with fatal check */

int * FUN_0052cdf0(int *param_1,int param_2,int param_3)

{
  LONG LVar1;
  
  *param_1 = param_2;
  if (param_2 != 0) {
    InterlockedIncrement((LONG *)(param_2 + -4));
  }
  param_1[1] = param_3;
  if (param_2 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(param_2 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease((LONG *)(param_2 + -4),DAT_011e86d8);
    }
  }
  return param_1;
}



// ===== 0052ce80 FUN_0052ce80

/* AI guess (low): Wrap_CopyRangeDefault - wrapper with fixed arguments */

void FUN_0052ce80(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  StrRange_CopyBackward(param_1,param_2,param_3,param_3,param_3,0);
  return;
}



// ===== 0052d180 FUN_0052d180

/* AI guess (low): Wrap_InsertHelper - Single call forward to FUN_0052cff0 */

void FUN_0052d180(undefined4 param_1,undefined4 param_2)

{
  Array_ReleaseRefCountedPairs(param_1,param_2);
  return;
}



// ===== 0052d1f0 FUN_0052d1f0

/* AI guess (low): Wrap_GetElemAtIndex8 - Calls helper then returns base plus index*8 */

int FUN_0052d1f0(int param_1,int param_2,undefined4 param_3)

{
  Array_CopyNRefcounted(param_1,param_2,param_3);
  return param_1 + param_2 * 8;
}



// ===== 0052dcb0 FUN_0052dcb0

/* AI guess (low): Unk_ReleaseGlobal01279644 - Releases global object DAT_01279644 */

void FUN_0052dcb0(void)

{
  if (DAT_01279644 != (undefined4 *)0x0) {
    (**(code **)*DAT_01279644)(1);
  }
  DAT_01279644 = (undefined4 *)0x0;
  return;
}



// ===== 0052f030 FUN_0052f030

/* AI guess (low): List_FindFirstMatch - walks list until helper returns nonzero */

int FUN_0052f030(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  
  if (*(int *)(DAT_01279618 + 0x14) != in_ECX) {
    do {
      iVar1 = Array_FindByIdBits(param_1);
      if (iVar1 != 0) {
        return iVar1;
      }
      in_ECX = *(int *)(in_ECX + 0x14);
    } while (*(int *)(DAT_01279618 + 0x14) != in_ECX);
  }
  return 0;
}



// ===== 0052f6f0 FUN_0052f6f0

/* AI guess (low): Wrap_EngineCall128 - Vtable slot 0x128 call with field argument */

void FUN_0052f6f0(void)

{
  int in_ECX;
  
  (**(code **)(*DAT_0127967c + 0x128))(*(undefined4 *)(in_ECX + 4));
  return;
}



// ===== 00530840 FUN_00530840

/* AI guess (low): Class_VCallSlot30 - virtual call slot 0x30 */

void FUN_00530840(void)

{
  int *in_ECX;
  
  (**(code **)(*in_ECX + 0x30))();
  return;
}



// ===== 00530890 FUN_00530890

/* AI guess (low): Wrap_VCall0x20 - Calls vtable slot 0x20 on owner */

void FUN_00530890(void)

{
  int *in_ECX;
  
  (**(code **)(*in_ECX + 0x20))();
  return;
}



// ===== 005308d0 FUN_005308d0

/* AI guess (low): Wrap_VCall4C_005308d0 - Single virtual call at slot 0x4c, no arguments */

void FUN_005308d0(void)

{
  int *in_ECX;
  
  (**(code **)(*in_ECX + 0x4c))();
  return;
}



// ===== 005308f0 FUN_005308f0

/* AI guess (low): Obj_VirtualCall0c - Invokes virtual slot at offset 0x0c */

void FUN_005308f0(int *param_1)

{
  (**(code **)(*param_1 + 0xc))(param_1);
  return;
}



// ===== 00530910 FUN_00530910

/* AI guess (low): Wrap_ForwardVtable14 - Virtual call at vtable slot 0x14 */

void FUN_00530910(int *param_1,undefined4 param_2)

{
  (**(code **)(*param_1 + 0x14))(param_1,param_2);
  return;
}



// ===== 00530930 FUN_00530930

/* AI guess (low): Unk_ReadEcxDword - Returns first dword of ECX object; structural only */

undefined4 FUN_00530930(void)

{
  undefined4 *in_ECX;
  
  return *in_ECX;
}



// ===== 00530940 FUN_00530940

/* AI guess (low): Obj_VirtualCall18 - Invokes virtual slot at offset 0x18 with parameter */

void FUN_00530940(int *param_1,undefined4 param_2)

{
  (**(code **)(*param_1 + 0x18))(param_1,param_2);
  return;
}



// ===== 00530960 FUN_00530960

/* AI guess (low): Getter_ReadFirstDword - Returns first dword of object */

undefined4 FUN_00530960(void)

{
  undefined4 *in_ECX;
  
  return *in_ECX;
}



// ===== 00530970 FUN_00530970

/* AI guess (low): Wrap_VirtualSlot10 - calls virtual slot 0x10 with argument */

void FUN_00530970(int *param_1,undefined4 param_2)

{
  (**(code **)(*param_1 + 0x10))(param_1,param_2);
  return;
}



// ===== 005309a0 FUN_005309a0

/* AI guess (low): Obj_GetField0x04 - Returns dword at offset 4 */

undefined4 FUN_005309a0(void)

{
  int in_ECX;
  
  return *(undefined4 *)(in_ECX + 4);
}



// ===== 005309f0 FUN_005309f0

/* AI guess (low): Obj_IsReadyState2 - Two virtuals; true when state 2 and status non-negative */

bool FUN_005309f0(void)

{
  int iVar1;
  int *in_ECX;
  int unaff_ESI;
  int local_2c;
  
  (**(code **)(*in_ECX + 0x10))();
  if ((local_2c == 2) && (unaff_ESI == 0)) {
    iVar1 = (**(code **)(*in_ECX + 0x6c))();
    return -1 < iVar1;
  }
  return false;
}



// ===== 00530a50 FUN_00530a50

/* AI guess (low): Unk_TryReadFlagFromStream - reads flag via vtable calls, returns success bool */

undefined4 FUN_00530a50(void)

{
  int iVar1;
  int *in_ECX;
  int unaff_ESI;
  int local_2c;
  int iStack_14;
  undefined4 uStack_10;
  
  (**(code **)(*in_ECX + 0x10))();
  if ((local_2c == 1) && (unaff_ESI == 0)) {
    iVar1 = (**(code **)(*in_ECX + 0x5c))();
    if (-1 < iVar1) {
      *(bool *)uStack_10 = iStack_14 != 0;
      return 1;
    }
  }
  return 0;
}



// ===== 00530b30 FUN_00530b30

/* AI guess (low): Wrap_ForwardToVtable13c - Virtual call at slot 0x13C on global */

void FUN_00530b30(void)

{
  int in_ECX;
  
  (**(code **)(*DAT_0127967c + 0x13c))(*(undefined4 *)(in_ECX + 4));
  return;
}



// ===== 00530b50 FUN_00530b50

/* AI guess (low): Unk_CallWithConstant - Calls helper with constant, returns result */

int FUN_00530b50(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  int iVar2;
  int iVar3;
  short *psVar4;
  uint uVar5;
  undefined4 *local_4;
  
  iVar3 = in_ECX[1];
  iVar2 = 0;
  uVar5 = 0;
  if (0 < iVar3) {
    psVar4 = (short *)*in_ECX;
    local_4 = in_ECX;
    do {
      if ((((*psVar4 != 0xff) || (psVar4[1] != 0)) || ((char)psVar4[2] != '\x11')) ||
         (((*(char *)((int)psVar4 + 5) != '\0' || ((char)psVar4[3] != '\0')) ||
          (*(char *)((int)psVar4 + 7) != '\0')))) {
        Map_EnumToCode(&local_4,(char)psVar4[2]);
        uVar1 = (uint)(ushort)psVar4[1] + (uint)*(byte *)(local_4 + 0x43caa6);
        if (uVar5 < uVar1) {
          uVar5 = uVar1;
        }
        iVar2 = iVar2 + (uint)*(byte *)(local_4 + 0x43caa6);
      }
      psVar4 = psVar4 + 4;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  return iVar2;
}



// ===== 00530c80 FUN_00530c80

/* AI guess (low): Packet_WriteHeaderBytes - packs bytes into struct, adds table-based offset */

void FUN_00530c80(undefined4 param_1,int param_2)

{
  int iVar1;
  int in_ECX;
  undefined2 local_8;
  undefined2 local_6;
  undefined1 local_4;
  undefined1 local_3;
  undefined1 local_2;
  undefined1 local_1;
  
  iVar1 = param_2;
  Map_EnumToCode(&param_2,param_2);
  local_8 = *(undefined2 *)(in_ECX + 8);
  local_6 = *(undefined2 *)(in_ECX + 0xc);
  local_2 = (undefined1)param_1;
  local_1 = (undefined1)((uint)param_1 >> 0x10);
  local_4 = (undefined1)iVar1;
  local_3 = 0;
  Vec8_PushBack(&local_8);
  *(int *)(in_ECX + 0xc) = *(int *)(in_ECX + 0xc) + (uint)(byte)(&DAT_010f2a98)[param_2];
  return;
}



// ===== 00530dd0 FUN_00530dd0

/* AI guess (low): Check_FourByFourAndLoad - checks dimensions equal 4 then calls loader */

undefined4 FUN_00530dd0(void)

{
  int iVar1;
  undefined4 uVar2;
  LONG LVar3;
  int *in_ECX;
  undefined4 unaff_EDI;
  undefined4 uStack_4c;
  int iStack_3c;
  int local_38;
  void *pvStack_18;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e375f8;
  local_c = ExceptionList;
  uStack_4c = DAT_01106d90 ^ (int)register0x00000010 - 0x48U;
  ExceptionList = &local_c;
  (**(code **)(*in_ECX + 0x10))();
  if ((local_38 == 4) && (iStack_3c == 4)) {
    iVar1 = (**(code **)(*in_ECX + 0xcc))();
    if (-1 < iVar1) {
      String_AssignCStr(unaff_EDI);
      uVar2 = String_AssignFromUtf8(&uStack_4c,&puStack_8);
      SmartPtr_AssignRefcounted(uVar2);
      if (uStack_4c != 0) {
        LVar3 = InterlockedDecrement((LONG *)(uStack_4c - 4));
        if (LVar3 == 0) {
                    /* WARNING: Subroutine does not return */
          Mem_FreeOrRelease(uStack_4c - 4,DAT_011e86d8);
        }
      }
      if (puStack_8 != (undefined1 *)0x0) {
        LVar3 = InterlockedDecrement((LONG *)(puStack_8 + -4));
        if (LVar3 == 0) {
                    /* WARNING: Subroutine does not return */
          Mem_FreeOrRelease(puStack_8 + -4,DAT_011e86d8);
        }
      }
      ExceptionList = pvStack_18;
      return 1;
    }
  }
  ExceptionList = pvStack_18;
  return 0;
}



// ===== 00530ef0 FUN_00530ef0

/* AI guess (low): Ctx_ResolveNameAndRef - resolves object by id, refcounts, logs thunk */

void FUN_00530ef0(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  LONG LVar4;
  undefined4 local_18;
  int iStack_14;
  void *pvStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e37630;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_18 = 0;
  local_4 = 0;
  uVar2 = FUN_00a129d9(param_1,DAT_01106d90 ^ (int)register0x00000010 - 0x20U);
  String_AssignCStr(uVar2);
  puStack_8 = (undefined1 *)CONCAT31(puStack_8._1_3_,1);
  piVar3 = (int *)String_AssignFromUtf8(&iStack_14,&local_18);
  iVar1 = *piVar3;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + -4));
  }
  if (iStack_14 != 0) {
    LVar4 = InterlockedDecrement((LONG *)(iStack_14 + -4));
    if (LVar4 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(iStack_14 + -4,DAT_011e86d8);
    }
  }
  puStack_8 = (undefined1 *)((uint)puStack_8 & 0xffffff00);
  if (local_18 != 0) {
    LVar4 = InterlockedDecrement((LONG *)(local_18 + -4));
    if (LVar4 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_18 + -4,DAT_011e86d8);
    }
  }
  SharedStr_Assign(&DAT_00f27b38);
  uVar2 = DInput_ErrorToString(param_1);
  SharedStr_Assign(uVar2);
  if (iVar1 != 0) {
    LVar4 = InterlockedDecrement((LONG *)(iVar1 + -4));
    if (LVar4 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease((LONG *)(iVar1 + -4),DAT_011e86d8);
    }
  }
  ExceptionList = pvStack_10;
  return;
}



// ===== 0053109a FUN_0053109a

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Obj_ResetVirtualSlots - calls vtable slots to reset render state */

void FUN_0053109a(void)

{
  int in_ECX;
  int unaff_EBX;
  int iVar1;
  bool in_ZF;
  
  if (!in_ZF) {
    FPStateSaver::ctor_dtor();
    FPStateSaver::ctor_dtor(DAT_01279748);
  }
  DAT_01279748 = unaff_EBX;
  DAT_0127974c = unaff_EBX;
  DAT_01279750 = unaff_EBX;
  if (*(int *)(in_ECX + 4) != unaff_EBX) {
    iVar1 = 0;
    do {
      (**(code **)(**(int **)(in_ECX + 4) + 400))(*(int **)(in_ECX + 4),iVar1);
      iVar1 = iVar1 + 1;
    } while (iVar1 < 0x10);
    (**(code **)(**(int **)(in_ECX + 4) + 0x1a0))(*(int **)(in_ECX + 4));
    iVar1 = 0;
    do {
      (**(code **)(**(int **)(in_ECX + 4) + 0x104))(*(int **)(in_ECX + 4),iVar1);
      iVar1 = iVar1 + 1;
    } while (iVar1 < 0x10);
    (**(code **)(**(int **)(in_ECX + 4) + 0x1ac))(*(int **)(in_ECX + 4));
    (**(code **)(**(int **)(in_ECX + 4) + 0x170))(*(int **)(in_ECX + 4));
    (**(code **)(**(int **)(in_ECX + 4) + 0x15c))(*(int **)(in_ECX + 4));
  }
  _DAT_012796f0 = 0;
  _DAT_012796f8 = 0;
  _DAT_01279700 = 0;
  _DAT_01279708 = 0;
  _DAT_01279710 = 0;
  _DAT_01279718 = 0;
  _DAT_01279720 = 0;
  _DAT_01279728 = 0;
  DAT_01279734 = unaff_EBX;
  DAT_01279738 = unaff_EBX;
  DAT_0127973c = unaff_EBX;
  _DAT_012796a8 = unaff_EBX;
  _DAT_012797e0 = 0;
  _DAT_012797e8 = 0;
  _DAT_012797f0 = 0;
  _DAT_012797f8 = 0;
  _DAT_01279800 = 0;
  _DAT_01279808 = 0;
  _DAT_01279810 = 0;
  _DAT_01279818 = 0;
  return;
}



// ===== 005324a0 FUN_005324a0

/* AI guess (low): Wrap_ForwardToHelper_531c30 - Single forwarding call to helper */

void FUN_005324a0(void)

{
  Tree_IteratorDecrement_00531c30();
  return;
}



// ===== 005324b0 FUN_005324b0

/* AI guess (low): Thunk_Unk00531C90 - single call wrapper */

void FUN_005324b0(void)

{
  RbTree_IteratorPrev();
  return;
}



// ===== 00532630 FUN_00532630

/* AI guess (low): Thunk_ForwardInner - Single forwarding call to FUN_00531dd0 */

void FUN_00532630(void)

{
  Tree_IteratorIncrement();
  return;
}



// ===== 005327b0 FUN_005327b0

/* AI guess (low): Wrap_Unk_532330 - calls one unnamed function */

void FUN_005327b0(void)

{
  RBTree_Increment();
  return;
}



// ===== 005327e0 FUN_005327e0

/* AI guess (low): Wrap_00531c30 - Forwards to FUN_00531c30 */

void FUN_005327e0(void)

{
  Tree_IteratorDecrement_00531c30();
  return;
}



// ===== 00532950 FUN_00532950

/* AI guess (low): Wrap_ForwardTo31dd0 - Forwards to FUN_00531dd0 */

void FUN_00532950(void)

{
  Tree_IteratorIncrement();
  return;
}



// ===== 00532af0 FUN_00532af0

/* AI guess (low): Wrap_Forward_00532af0 - single forwarding call to helper */

void FUN_00532af0(void)

{
  RBTree_Increment();
  return;
}



// ===== 00533400 FUN_00533400

/* AI guess (low): Wrap_CallCleanup_00533400 - forwards to cleanup helper */

void FUN_00533400(void)

{
  RBTree_Increment();
  return;
}



// ===== 00533c80 FUN_00533c80

/* AI guess (low): Str_AppendBytes - Appends bytes into string with length checks */

void FUN_00533c80(undefined4 *param_1,byte *param_2)

{
  undefined4 uVar1;
  byte *pbVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int in_ECX;
  bool bVar5;
  
  pbVar2 = param_2;
  puVar4 = *(undefined4 **)(in_ECX + 4);
  bVar5 = true;
  if (*(char *)((int)puVar4[1] + 0x25) == '\0') {
    puVar3 = (undefined4 *)puVar4[1];
    do {
      puVar4 = puVar3;
      bVar5 = *param_2 < *(byte *)(puVar4 + 3);
      if (bVar5) {
        puVar3 = (undefined4 *)*puVar4;
      }
      else {
        puVar3 = (undefined4 *)puVar4[2];
      }
    } while (*(char *)((int)puVar3 + 0x25) == '\0');
  }
  param_2 = (byte *)puVar4;
  if (bVar5) {
    if (puVar4 == (undefined4 *)**(int **)(in_ECX + 4)) {
      puVar4 = (undefined4 *)std::length_error::ctor_dtor(&param_2,1,puVar4,pbVar2);
      uVar1 = *puVar4;
      *(undefined1 *)(param_1 + 1) = 1;
      *param_1 = uVar1;
      return;
    }
    Tree_IteratorDecrement_00531c30();
  }
  if (*(byte *)((int)param_2 + 0xc) < *pbVar2) {
    puVar4 = (undefined4 *)std::length_error::ctor_dtor(&param_2,bVar5,puVar4,pbVar2);
    *param_1 = *puVar4;
    *(undefined1 *)(param_1 + 1) = 1;
    return;
  }
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = param_2;
  return;
}



// ===== 00534000 FUN_00534000

/* AI guess (low): Tree_FindInsertPosition - tree search with length_error paths */

undefined4 * FUN_00534000(undefined4 *param_1,int *param_2,uint *param_3)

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
      RbTree_IteratorPrev();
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
      RBTree_Increment();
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
  puVar4 = (undefined4 *)Tree_FindInsertPos(local_8,param_3);
  *param_1 = *puVar4;
  return param_1;
}



// ===== 00535bd0 FUN_00535bd0

/* AI guess (low): Wrap_CallInit480d20 - single forwarding call */

void FUN_00535bd0(void)

{
  Pool_ReleaseNodes();
  return;
}



// ===== 00536420 FUN_00536420

/* AI guess (low): Obj_InitCountMinus1 - Allocates object, sets count to zero, limit -1 */

void FUN_00536420(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0xffffffff;
  return;
}



// ===== 00536440 FUN_00536440

/* AI guess (low): Init_FieldMinusOne - zeroes field and sets -1 at +0xc */

void FUN_00536440(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0xffffffff;
  return;
}


// ===== 005364f0 FUN_005364f0

/* AI guess (low): Stub_Empty - Empty function body */

void FUN_005364f0(void)

{
  return;
}



// ===== 00536500 FUN_00536500

/* AI guess (low): Unk_Stub_00536500 - Tiny body, no callees */

void FUN_00536500(void)

{
  return;
}



// ===== 005365a0 FUN_005365a0

/* AI guess (low): Buf_ReserveWords - Reserves word range via vtable write helper */

undefined2 * FUN_005365a0(ushort param_1)

{
  ushort uVar1;
  undefined4 *in_ECX;
  undefined2 *puVar2;
  
  uVar1 = param_1;
  puVar2 = (undefined2 *)0x1800;
  if ((*(char *)(in_ECX + 3) != '\0') ||
     ((uint)*(ushort *)(in_ECX + 2) <= (uint)param_1 + (uint)*(ushort *)((int)in_ECX + 10))) {
    *(undefined1 *)(in_ECX + 3) = 0;
    *(undefined2 *)((int)in_ECX + 10) = 0;
    puVar2 = (undefined2 *)0x2800;
  }
  (**(code **)(*(int *)*in_ECX + 0x2c))
            ((int *)*in_ECX,(uint)*(ushort *)((int)in_ECX + 10) * 2,(uint)param_1 * 2);
  *puVar2 = *(undefined2 *)((int)in_ECX + 10);
  *(short *)((int)in_ECX + 10) = *(short *)((int)in_ECX + 10) + uVar1;
  return &param_1;
}



// ===== 00536840 FUN_00536840

/* AI guess (low): Pool_AllocShortIndex - allocates through vtable and advances counter */

undefined4 FUN_00536840(undefined2 *param_1,ushort param_2)

{
  undefined2 *puVar1;
  ushort uVar2;
  int in_ECX;
  
  uVar2 = param_2;
  puVar1 = param_1;
  *param_1 = 0;
  param_1 = (undefined2 *)0x0;
  (**(code **)(**(int **)(in_ECX + 4) + 0x2c))
            (*(int **)(in_ECX + 4),(uint)*(ushort *)(in_ECX + 0x14) * 2,(uint)param_2 * 2,&param_1);
  *puVar1 = *(undefined2 *)(in_ECX + 0x14);
  *(short *)(in_ECX + 0x14) = *(short *)(in_ECX + 0x14) + uVar2;
  return 0x800;
}



// ===== 00536be0 FUN_00536be0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Global_SetCurrentObject - calls vfunc then stores global pointer */

undefined4 FUN_00536be0(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_4;
  
  local_4 = 0;
  iVar1 = *param_1;
  uVar2 = (**(code **)(*DAT_0127967c + 0x144))();
  (**(code **)(iVar1 + 0xfc))(param_1,&local_4);
  _DAT_0127983c = param_1;
  return uVar2;
}



// ===== 00537840 FUN_00537840

/* AI guess (low): Wrap_ShutdownSubsystem - single call to FUN_00537520 */

void FUN_00537840(void)

{
  Map_IterAdvance();
  return;
}



// ===== 00537ea0 FUN_00537ea0

/* AI guess (low): Wrap_CallUnk531dd0 - forwards call to one helper */

void FUN_00537ea0(void)

{
  Tree_IteratorIncrement();
  return;
}



// ===== 00537eb0 FUN_00537eb0

/* AI guess (low): Wrap_ShutdownSubsystem - thin wrapper around shutdown helper */

void FUN_00537eb0(void)

{
  Map_IterAdvance();
  return;
}



// ===== 005389c0 FUN_005389c0

/* AI guess (low): Dispatch_WithModeFlags - Chooses mode constant 0x1800 or 0x2800, dispatches
   helper */

void FUN_005389c0(undefined4 param_1,uint param_2)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = 0x1800;
  if (*(char *)(in_ECX + 0x14) == '\0') {
    if ((uint)*(ushort *)(in_ECX + 0xe) + (param_2 & 0xffff) < (uint)*(ushort *)(in_ECX + 0xc))
    goto LAB_005389f3;
  }
  *(undefined1 *)(in_ECX + 0x14) = 0;
  *(undefined2 *)(in_ECX + 0xe) = 0;
  uVar1 = 0x2800;
LAB_005389f3:
  FUN_00538d40(param_1,param_2,uVar1);
  return;
}



// ===== 00538d40 FUN_00538d40

/* AI guess (low): Buffer_WriteIndexAdvance - writes index via vtable, advances counter */

void FUN_00538d40(undefined4 param_1,ushort param_2,undefined4 param_3)

{
  int in_ECX;
  undefined2 *unaff_EDI;
  undefined4 *puVar1;
  undefined4 local_4;
  
  puVar1 = &local_4;
  local_4 = 0;
  (**(code **)(**(int **)(in_ECX + 4) + 0x2c))
            (*(int **)(in_ECX + 4),(uint)*(ushort *)(in_ECX + 0xe) * (uint)*(byte *)(in_ECX + 0x10),
             (uint)param_2 * (uint)*(byte *)(in_ECX + 0x10),puVar1,param_3);
  if (puVar1 == (undefined4 *)0x0) {
    return;
  }
  *unaff_EDI = *(undefined2 *)(in_ECX + 0xe);
  *(short *)(in_ECX + 0xe) = *(short *)(in_ECX + 0xe) + param_2;
  return;
}



// ===== 00538ee0 FUN_00538ee0

/* AI guess (low): Surface_CopyRowBlock - row copy via virtual calls and lock */

void FUN_00538ee0(undefined4 param_1,ushort param_2,ushort param_3)

{
  int *piVar1;
  int in_ECX;
  int iVar2;
  int *unaff_EDI;
  undefined1 auStackY_c0 [128];
  int iVar3;
  
  iVar2 = (uint)param_3 * (uint)*(byte *)(in_ECX + 0x10);
  iVar3 = iVar2;
  (**(code **)(**(int **)(in_ECX + 4) + 0x2c))
            (*(int **)(in_ECX + 4),(uint)param_2 * (uint)*(byte *)(in_ECX + 0x10),iVar2,&param_2,
             0x10);
  piVar1 = (int *)(**(code **)(*unaff_EDI + 0x1c))(auStackY_c0 + 0xb8,2);
  (**(code **)(*piVar1 + 0x1c))(in_ECX + 0x10,1);
  (**(code **)(*unaff_EDI + 0x1c))(iVar3,iVar2);
  (**(code **)(**(int **)(in_ECX + 4) + 0x30))(*(int **)(in_ECX + 4));
  return;
}



// ===== 0053a170 FUN_0053a170

/* AI guess (low): Unk_HandleTableRelease - Handle table index check and list update */

void FUN_0053a170(void)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x74) & 0xffff;
  if (((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0x74)) || ((&DAT_011e8cf0)[uVar1 * 2] == 0))
  {
    iVar2 = Connect::ParamErrorBase::ctor_dtor
                      (*(undefined4 *)(in_ECX + 0x50),*(undefined4 *)(in_ECX + 0x54));
    if (iVar2 != 0) {
      *(undefined4 *)(in_ECX + 0x74) = *(undefined4 *)(iVar2 + 4);
      return;
    }
    *(undefined4 *)(in_ECX + 0x74) = 0;
  }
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



// ===== 0053a8a0 FUN_0053a8a0

/* AI guess (low): Draw_SubmitEntry0xA0 - Indexes 0xA0-byte entries, two virtual calls on global
   object */

void FUN_0053a8a0(int param_1)

{
  int in_ECX;
  int iVar1;
  
  iVar1 = param_1 * 0xa0 + *(int *)(in_ECX + 8);
  (**(code **)(*DAT_0127967c + 0x164))(*(undefined4 *)(iVar1 + 4),*(undefined4 *)(iVar1 + 8),0,0);
  (**(code **)(*DAT_0127967c + 0x150))(iVar1 + 0x5c);
  return;
}



// ===== 0053a8f0 FUN_0053a8f0

/* AI guess (low): Renderer_SubmitIndexedItem - Computes item offset and submits through renderer
   vtable */

void FUN_0053a8f0(void)

{
  int iVar1;
  int *in_ECX;
  
  iVar1 = (**(code **)(*in_ECX + 0x1c))();
  (**(code **)(*DAT_0127967c + 0x150))(iVar1 * 0xa0 + 0x5c + in_ECX[2]);
  return;
}



// ===== 0053ae30 FUN_0053ae30

/* AI guess (low): Item_RefreshVisual - updates slot, calls draw vtable slot 0x16c */

void FUN_0053ae30(int param_1)

{
  int iVar1;
  int iVar2;
  int *in_ECX;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined1 auStack_e [14];
  
  puVar4 = (undefined4 *)(param_1 * 0xa0 + in_ECX[2]);
  *(undefined1 *)((int)puVar4 + 0x2f) = 1;
  iVar1 = (**(code **)(*in_ECX + 0x14))(param_1);
  if (iVar1 != 0) {
    if (*(char *)((int)puVar4 + 0x31) == '\0') {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      puVar3 = puVar4 + 0x10;
    }
    iVar2 = *(int *)(iVar1 + 0x44);
    if (iVar2 == 0) {
      iVar2 = *(int *)(iVar1 + 0x40);
    }
    (**(code **)(*DAT_0127967c + 0x16c))
              (0,*(undefined4 *)(iVar2 + 4),~-(uint)((char)param_1 != '\0') & (uint)(auStack_e + -6)
               ,0,*puVar4,puVar3,puVar4[0x14],puVar4 + 0x15,0);
  }
  return;
}



// ===== 0053d210 FUN_0053d210

/* AI guess (low): Wrap_Call480D20 - thin wrapper calling one routine */

void FUN_0053d210(void)

{
  Pool_ReleaseNodes();
  return;
}



// ===== 0053d580 FUN_0053d580

/* AI guess (low): Unk_SetDefaultsAndInit - Stores constant float field then calls init */

void FUN_0053d580(void)

{
  int in_ECX;
  
  *(undefined8 *)(in_ECX + 0x40) = 0x3fa1111120000000;
  Timer_AccumulateAndTick();
  return;
}



// ===== 00543320 FUN_00543320

/* AI guess (low): Unk_ResetGlobalFlag - Clears global DAT_012799ac */

void FUN_00543320(void)

{
  undefined4 in_ECX;
  
  DAT_012799ac = in_ECX;
  return;
}



// ===== 00543340 FUN_00543340

/* AI guess (low): Unk_Misc_00543340 - Small body, no callees */

void FUN_00543340(void)

{
  if (DAT_012799b4 != (undefined4 *)0x0) {
    (**(code **)*DAT_012799b4)(1);
  }
  DAT_012799b4 = (undefined4 *)0x0;
  return;
}



// ===== 00544040 FUN_00544040

/* AI guess (low): Global_ReleaseObj799BC - releases global object via vtable slot 0 */

void FUN_00544040(void)

{
  if (DAT_012799bc != (undefined4 *)0x0) {
    (**(code **)*DAT_012799bc)(1);
  }
  DAT_012799bc = (undefined4 *)0x0;
  return;
}



// ===== 00544900 FUN_00544900

/* AI guess (low): Unk_RecurseFreeList - Recursive walk over linked nodes */

void FUN_00544900(int *param_1)

{
  if (((param_1[0x21] & 0x18U) == 0) || ((param_1[0x21] & 0x18U) == 8)) {
    (**(code **)(*param_1 + 100))(0);
  }
  return;
}



// ===== 00544930 FUN_00544930

/* AI guess (low): Obj_UpdateIfFlagsIdle - virtual call slot 0x64 when flag bits are idle */

void FUN_00544930(int *param_1)

{
  if (((param_1[0x21] & 0x18U) == 0) || ((param_1[0x21] & 0x18U) == 8)) {
    (**(code **)(*param_1 + 100))(0);
  }
  return;
}



// ===== 00544960 FUN_00544960

/* AI guess (low): Obj_UpdateIfFlagsIdleB - virtual call slot 0x64 when flag bits are idle */

void FUN_00544960(int *param_1)

{
  if (((param_1[0x21] & 0x18U) == 0) || ((param_1[0x21] & 0x18U) == 8)) {
    (**(code **)(*param_1 + 100))(0);
  }
  return;
}



// ===== 00544a10 FUN_00544a10

/* AI guess (low): Obj_ClearPendingFlags - clears state bits, calls vtable 100 */

void FUN_00544a10(int *param_1)

{
  if (((param_1[0x21] & 0x18U) == 0) || ((param_1[0x21] & 0x18U) == 8)) {
    (**(code **)(*param_1 + 100))(0);
    param_1[0x21] = param_1[0x21] & 0xffffff1f;
  }
  return;
}



// ===== 00544ce0 FUN_00544ce0

/* AI guess (low): Geom_RotateBoxCorners_00544ce0 - quaternion-style rotation and clip bounds over
   points */

int FUN_00544ce0(int param_1)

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
  int iVar16;
  int in_ECX;
  int iVar17;
  float *pfVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  
  fVar1 = *(float *)(in_ECX + 0x54);
  fVar2 = *(float *)(in_ECX + 0x50);
  fVar3 = *(float *)(in_ECX + 0x58);
  fVar20 = *(float *)(in_ECX + 0x5c);
  fVar5 = fVar1 * fVar1;
  fVar6 = fVar3 * fVar3;
  fVar7 = ((fVar2 * fVar2 + fVar20 * fVar20) - fVar5) - fVar6;
  fVar8 = (fVar2 * fVar1 - fVar20 * fVar3) * 2.0;
  fVar9 = (fVar20 * fVar1 + fVar3 * fVar2) * 2.0;
  fVar10 = (fVar20 * fVar3 + fVar2 * fVar1) * 2.0;
  fVar19 = fVar20 * fVar20 - fVar2 * fVar2;
  fVar11 = (fVar5 + fVar19) - fVar6;
  fVar12 = (fVar3 * fVar1 - fVar20 * fVar2) * 2.0;
  fVar13 = (fVar20 * fVar2 + fVar3 * fVar1) * 2.0;
  fVar4 = *(float *)(in_ECX + 0x48);
  fVar6 = (fVar19 - fVar5) + fVar6;
  fVar5 = *(float *)(in_ECX + 0x44);
  fVar19 = -0.0 - *(float *)(in_ECX + 0x40);
  fVar1 = (fVar3 * fVar2 - fVar20 * fVar1) * 2.0;
  iVar16 = 0;
  pfVar18 = (float *)(param_1 + 400);
  iVar17 = 0;
  while( true ) {
    fVar2 = *pfVar18;
    fVar3 = pfVar18[1];
    fVar20 = pfVar18[2];
    fVar14 = fVar2 * fVar7 + fVar3 * fVar10 + fVar20 * fVar1;
    fVar15 = fVar3 * fVar11 + fVar2 * fVar8 + fVar20 * fVar13;
    fVar2 = fVar3 * fVar12 + fVar2 * fVar9 + fVar20 * fVar6;
    fVar3 = ((pfVar18[3] - ((fVar19 * fVar7 - fVar5 * fVar10) - fVar4 * fVar1) * fVar14) -
            ((fVar19 * fVar8 - fVar5 * fVar11) - fVar4 * fVar13) * fVar15) -
            ((fVar19 * fVar9 - fVar5 * fVar12) - fVar4 * fVar6) * fVar2;
    if (fVar14 <= 0.0) {
      fVar25 = *(float *)(in_ECX + 0x60);
      fVar20 = -0.0 - fVar25;
    }
    else {
      fVar20 = *(float *)(in_ECX + 0x60);
      fVar25 = -0.0 - fVar20;
    }
    if (fVar15 <= 0.0) {
      fVar24 = *(float *)(in_ECX + 100);
      fVar21 = -0.0 - fVar24;
    }
    else {
      fVar21 = *(float *)(in_ECX + 100);
// ===== 00545780 FUN_00545780

/* AI guess (low): Class_CacheSurfaceInfo - caches device values via calls and vtable */

void FUN_00545780(int *param_1)

{
  undefined2 uVar1;
  short sVar2;
  short sVar3;
  undefined4 uVar4;
  int in_ECX;
  
  *(int **)(in_ECX + 0x44) = param_1;
  if (param_1 != (int *)0x0) {
    uVar4 = FUN_00bcca10();
    *(undefined4 *)(in_ECX + 0x58) = uVar4;
    uVar1 = FUN_00bcc980();
    *(undefined2 *)(in_ECX + 0x5c) = uVar1;
    uVar1 = FUN_00bcc9b0();
    *(undefined2 *)(in_ECX + 0x5e) = uVar1;
    uVar1 = (**(code **)(*param_1 + 4))();
    *(undefined2 *)(in_ECX + 0x60) = uVar1;
    sVar2 = Obj_CountLoaded();
    sVar3 = FUN_00bcc980();
    *(short *)(in_ECX + 0x62) = sVar3 * sVar2;
    uVar1 = (**(code **)(*param_1 + 8))();
    *(undefined2 *)(in_ECX + 100) = uVar1;
  }
  return;
}



// ===== 00546280 FUN_00546280

/* AI guess (low): Table_SetEntryIfValid - stores pointer in table slot if count below one */

void FUN_00546280(int param_1,int param_2)

{
  if ((param_1 == 0) || ((*(int *)(param_1 + 0x40) == 0 && (*(int *)(param_1 + 0x44) == 0)))) {
    param_1 = 0;
  }
  if (*(int *)(DAT_01279a68[2] + param_2 * 4) < 1) {
    *(int *)(*DAT_01279a68 + param_2 * 4) = param_1;
  }
  return;
}



// ===== 005464c0 FUN_005464c0

/* AI guess (low): Manager_SumActiveCounts - Locks critical section, sums counts from list entries
    */

int FUN_005464c0(void)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int *piVar1;
  int iVar2;
  int *piVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined1 auStackY_b4 [128];
  int *local_18;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  iVar2 = DAT_0127795c;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e38628;
  local_c = ExceptionList;
  uVar5 = DAT_01106d90 ^ (uint)(auStackY_b4 + 0x88);
  ExceptionList = &local_c;
  lpCriticalSection = (LPCRITICAL_SECTION)(DAT_0127795c + 0xc);
  iVar7 = 0;
  EnterCriticalSection(lpCriticalSection);
  InterlockedIncrement((LONG *)(iVar2 + 0x24));
  local_18 = (int *)**(int **)(iVar2 + 4);
  local_4 = 0;
  if (local_18 != *(int **)(iVar2 + 4)) {
    do {
      piVar1 = (int *)(&DAT_011e8cf0)[(local_18[6] & 0xffffU) * 2];
      if ((((&DAT_011e8cf4)[(local_18[6] & 0xffffU) * 2] == local_18[6]) && (piVar1 != (int *)0x0))
         && (cVar4 = Tree_IsAncestorOf(DAT_01279a70), cVar4 != '\0')) {
        iVar6 = (**(code **)(*piVar1 + 0x4c))(uVar5);
        iVar7 = iVar7 + iVar6;
      }
      if (*(char *)((int)local_18 + 0x21) == '\0') {
        piVar1 = (int *)local_18[2];
        if (*(char *)((int)piVar1 + 0x21) == '\0') {
          cVar4 = *(char *)(*piVar1 + 0x21);
          local_18 = piVar1;
          piVar1 = (int *)*piVar1;
          while (cVar4 == '\0') {
            cVar4 = *(char *)(*piVar1 + 0x21);
            local_18 = piVar1;
            piVar1 = (int *)*piVar1;
          }
        }
        else {
          cVar4 = *(char *)(local_18[1] + 0x21);
          piVar3 = (int *)local_18[1];
          piVar1 = local_18;
          while ((local_18 = piVar3, cVar4 == '\0' && (piVar1 == (int *)local_18[2]))) {
            cVar4 = *(char *)(local_18[1] + 0x21);
            piVar3 = (int *)local_18[1];
            piVar1 = local_18;
          }
        }
      }
    } while (local_18 != *(int **)(iVar2 + 4));
  }
  InterlockedDecrement((LONG *)(iVar2 + 0x24));
  LeaveCriticalSection(lpCriticalSection);
  ExceptionList = local_c;
  return iVar7;
}



// ===== 00546600 FUN_00546600

/* AI guess (low): Registry_NotifyActive - Walks registry tree under lock, calls vfunc 0x44 */

void FUN_00546600(void)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int *piVar1;
  int iVar2;
  int *piVar3;
  char cVar4;
  uint uVar5;
  undefined1 auStackY_b0 [128];
  int *local_18;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  iVar2 = DAT_0127795c;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e38658;
  local_c = ExceptionList;
  uVar5 = DAT_01106d90 ^ (uint)(auStackY_b0 + 0x88);
  ExceptionList = &local_c;
  lpCriticalSection = (LPCRITICAL_SECTION)(DAT_0127795c + 0xc);
  EnterCriticalSection(lpCriticalSection);
  InterlockedIncrement((LONG *)(iVar2 + 0x24));
  local_18 = (int *)**(int **)(iVar2 + 4);
  local_4 = 0;
  if (local_18 != *(int **)(iVar2 + 4)) {
    do {
      piVar1 = (int *)(&DAT_011e8cf0)[(local_18[6] & 0xffffU) * 2];
      if ((((&DAT_011e8cf4)[(local_18[6] & 0xffffU) * 2] == local_18[6]) && (piVar1 != (int *)0x0))
         && (cVar4 = Tree_IsAncestorOf(DAT_01279a70), cVar4 != '\0')) {
        (**(code **)(*piVar1 + 0x44))(uVar5);
      }
      if (*(char *)((int)local_18 + 0x21) == '\0') {
        piVar1 = (int *)local_18[2];
        if (*(char *)((int)piVar1 + 0x21) == '\0') {
          cVar4 = *(char *)(*piVar1 + 0x21);
          local_18 = piVar1;
          piVar1 = (int *)*piVar1;
          while (cVar4 == '\0') {
            cVar4 = *(char *)(*piVar1 + 0x21);
            local_18 = piVar1;
            piVar1 = (int *)*piVar1;
          }
        }
        else {
          cVar4 = *(char *)(local_18[1] + 0x21);
          piVar3 = (int *)local_18[1];
          piVar1 = local_18;
          while ((local_18 = piVar3, cVar4 == '\0' && (piVar1 == (int *)local_18[2]))) {
            cVar4 = *(char *)(local_18[1] + 0x21);
            piVar3 = (int *)local_18[1];
            piVar1 = local_18;
          }
        }
      }
    } while (local_18 != *(int **)(iVar2 + 4));
  }
  InterlockedDecrement((LONG *)(iVar2 + 0x24));
  LeaveCriticalSection(lpCriticalSection);
  ExceptionList = local_c;
  return;
}



// ===== 00546dd0 FUN_00546dd0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Singleton_InitZeroPair - Lazy init static pair of zero fields */

undefined4 * FUN_00546dd0(void)

{
  if ((_DAT_01279a84 & 1) == 0) {
    _DAT_01279a84 = _DAT_01279a84 | 1;
    DAT_01279a7c = 0;
    DAT_01279a80 = 0;
  }
  return &DAT_01279a7c;
}



// ===== 00547d80 FUN_00547d80

/* AI guess (low): Wrap_Unk_0049ce70 - forwards args to 0049ce70 with swapped params */

void FUN_00547d80(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  FUN_0049ce70(param_1,param_2,param_3,param_4,param_6,param_5);
  return;
}



// ===== 00548030 FUN_00548030

/* AI guess (low): Vec4_SetCosAngles - sets two cosines plus two floats */

void FUN_00548030(int param_1,float *param_2)

{
  float10 fVar1;
  
  fVar1 = (float10)_CIcos();
  *param_2 = (float)fVar1;
  fVar1 = (float10)_CIcos();
  param_2[1] = (float)fVar1;
  param_2[2] = *(float *)(param_1 + 8);
  param_2[3] = *(float *)(param_1 + 0xc);
  return;
}



// ===== 005480a0 FUN_005480a0

/* AI guess (low): Wrap_UpdateSubobjectAt400 - forwards subobject at offset 400 then calls */

void FUN_005480a0(undefined4 param_1)

{
  int in_ECX;
  
  FUN_00548030(param_1,in_ECX + 400);
  Range_ComputeInvSpans();
  return;
}



// ===== 005480d0 FUN_005480d0

/* AI guess (low): Wrap_InitAndFlush - Calls init helper then flush helper */

void FUN_005480d0(undefined4 param_1)

{
  int in_ECX;
  
  FUN_00548030(param_1,in_ECX + 0x1a0);
  Range_ComputeInvSpans();
  return;
}



// ===== 00548100 FUN_00548100

/* AI guess (low): Obj_GetIndexedValue - Returns indexed table value when flag 0x2000 set */

int FUN_00548100(int param_1)

{
  int iVar1;
  int in_ECX;
  
  if ((((param_1 < 0) || ((*(uint *)(in_ECX + 0x84) & 0x2000) == 0)) ||
      (*(int *)(in_ECX + 0x210) <= param_1)) ||
     (iVar1 = *(int *)(in_ECX + 0x20c) + param_1 * 8,
     *(int *)(*(int *)(in_ECX + 0x20c) + 4 + param_1 * 8) == -1)) {
    iVar1 = 0;
  }
  return iVar1;
}



// ===== 00548160 FUN_00548160

/* AI guess (low): Class_IsState4 - Compares state field with 4 */

undefined4 FUN_00548160(void)

{
  int iVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x150) == 4) {
    iVar1 = HandleTable_Lookup();
    if (iVar1 != 0) {
      return 1;
    }
  }
  return 0;
}



// ===== 00548490 FUN_00548490

/* AI guess (low): Class_FreeHeapMember - Frees member pointer via FUN_00466680 */

void FUN_00548490(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(*in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 00548c00 FUN_00548c00

/* AI guess (low): Cond_CheckModeAndFlags - state equals 4, flag bit set, two helper checks */

uint FUN_00548c00(void)

{
  uint in_EAX;
  int iVar1;
  int iVar2;
  int in_ECX;
  
  if ((*(int *)(in_ECX + 0x150) != 4) || ((*(uint *)(in_ECX + 0x84) & 0x1000) == 0)) {
    return in_EAX & 0xffffff00;
  }
  iVar1 = Table_LookupByLow16KeyB();
  iVar2 = HandleTable_ResolveC();
  if ((iVar1 == 0) || (iVar2 == 0)) {
    return 0;
  }
  return 1;
}



// ===== 0054ad60 FUN_0054ad60

/* AI guess (low): Geom_BuildArcMatrices_0054ad60 - acos and tan driven matrix build with helper
   calls */

void FUN_0054ad60(char param_1)

{
  float fVar1;
  undefined4 uVar2;
  int *in_ECX;
  float10 fVar3;
  float fVar4;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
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
  float local_44;
  int local_40;
  int local_3c;
  int local_38;
  float local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  
  fVar4 = (float)in_ECX[0x6b];
  if ((float)in_ECX[0x6b] < (float)in_ECX[0x67]) {
    fVar4 = (float)in_ECX[0x67];
  }
  if (in_ECX[0x54] == 4) {
    fVar3 = (float10)_CIacos();
    fStack_7c = fVar4;
    fStack_78 = fVar4;
    if (0.0001 < ABS((float)fVar3 - 1.5707964)) {
      if (1.5707964 <= (float)fVar3) {
        local_70 = 0x3f800000;
        local_6c = 0;
        local_68 = 0;
        local_64 = 0;
        local_60 = 0x3f800000;
        local_5c = 0;
        local_58 = 0;
        local_54 = 0;
        local_50 = 0x3f800000;
        local_4c = 0;
        local_48 = 0;
        local_44 = 0.0;
        fStack_74 = fVar4;
        uVar2 = Math_Length(&local_70,&fStack_7c);
        Struct_Copy44Bytes(uVar2);
      }
      else {
        fVar3 = (float10)_CItan();
        fStack_7c = (float)fVar3 * fVar4;
        fStack_74 = fVar4 * 0.5;
        local_6c = 0;
        local_68 = 0;
        local_64 = 0;
        local_5c = 0;
        local_58 = 0;
        local_54 = 0;
        local_70 = 0x3f800000;
        local_60 = 0x3f800000;
        local_50 = 0x3f800000;
        local_4c = 0;
        local_48 = 0;
        fStack_78 = fStack_7c;
        local_44 = fStack_74;
        uVar2 = Math_Length(&local_70,&fStack_7c);
// ===== 0054b280 FUN_0054b280

/* AI guess (low): Unk_Calls_Sqrt_0054b280 - Distance-like value using sqrt and pow */

float10 FUN_0054b280(float *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int in_ECX;
  float10 fVar5;
  
  fVar1 = *param_1 - *(float *)(in_ECX + 0xb4);
  fVar2 = param_1[1] - *(float *)(in_ECX + 0xb8);
  fVar3 = param_1[2] - *(float *)(in_ECX + 0xbc);
  fVar4 = 1.0 / SQRT(fVar1 * fVar1 + fVar2 * fVar2 + fVar3 * fVar3);
  fVar1 = *(float *)(in_ECX + 0xac) * fVar2 * fVar4 + fVar4 * fVar1 * *(float *)(in_ECX + 0xa8) +
          *(float *)(in_ECX + 0xb0) * fVar4 * fVar3;
  if (fVar1 <= *(float *)(in_ECX + 0x194)) {
    return (float10)0;
  }
  if (*(float *)(in_ECX + 400) <= fVar1) {
    return (float10)1;
  }
  fVar5 = (float10)_CIpow(*(undefined4 *)(in_ECX + 0x194),*(float *)(in_ECX + 400));
  return (float10)(float)fVar5;
}



// ===== 0054b430 FUN_0054b430

/* AI guess (low): Unk_Vec3FromOffset40 - copies three floats from offset 0x40 and calls helper */

void FUN_0054b430(int param_1)

{
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_c = *(undefined4 *)(param_1 + 0x40);
  local_8 = *(undefined4 *)(param_1 + 0x44);
  local_4 = *(undefined4 *)(param_1 + 0x48);
  FUN_0054b280(&local_c);
  return;
}



// ===== 0054b5b0 FUN_0054b5b0

/* AI guess (low): Unk_GetWeightOrOne - Returns 1 when flag set, else computes value from vector */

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

/* AI guess (low): Probe_GetScalarIfEnabled - returns zero when flag set, else distance query */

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



// ===== 0054c420 FUN_0054c420

/* AI guess (low): Stream_SerializeObjectFields - Writes object fields sequentially through stream
   vtable */

int * FUN_0054c420(int *param_1,int param_2)

{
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
  int iStack_50;
  undefined4 uStack_4c;
  int iStack_48;
  undefined4 uStack_44;
  int iStack_40;
  undefined4 uStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  int iStack_10;
  undefined4 uStack_c;
  
  uStack_c = 0x30;
  iStack_10 = param_2;
  uStack_14 = 0x54c436;
  (**(code **)(*param_1 + 0x1c))();
  uStack_14 = 0x10;
  iStack_18 = param_2 + 0x30;
  uStack_1c = 0x54c445;
  (**(code **)(*param_1 + 0x1c))();
  uStack_1c = 4;
  iStack_20 = param_2 + 0x40;
  uStack_24 = 0x54c454;
  (**(code **)(*param_1 + 0x1c))();
  uStack_24 = 4;
  iStack_28 = param_2 + 0x44;
  uStack_2c = 0x54c463;
  (**(code **)(*param_1 + 0x1c))();
  uStack_2c = 4;
  iStack_30 = param_2 + 0x48;
  uStack_34 = 0x54c472;
  (**(code **)(*param_1 + 0x1c))();
  uStack_34 = 4;
  iStack_38 = param_2 + 0x4c;
  uStack_3c = 0x54c481;
  (**(code **)(*param_1 + 0x1c))();
  uStack_3c = 0xc;
  iStack_40 = param_2 + 0x50;
  uStack_44 = 0x54c490;
  (**(code **)(*param_1 + 0x1c))();
  uStack_44 = 0xc;
  iStack_48 = param_2 + 0x5c;
  uStack_4c = 0x54c49f;
  (**(code **)(*param_1 + 0x1c))();
  uStack_4c = 4;
  iStack_50 = param_2 + 0x68;
  uStack_54 = 0x54c4ae;
  (**(code **)(*param_1 + 0x1c))();
  uStack_54 = 4;
  iStack_58 = param_2 + 0x6c;
  uStack_5c = 0x54c4bd;
  (**(code **)(*param_1 + 0x1c))();
  uStack_5c = 4;
  iStack_60 = param_2 + 0x70;
  uStack_64 = 0x54c4cc;
// ===== 0054cab0 FUN_0054cab0

/* AI guess (low): Obj_ReleaseHandleSetPair - releases handle slot then stores two values */

void FUN_0054cab0(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  LONG LVar4;
  undefined4 uVar5;
  int in_ECX;
  
  uVar3 = *(uint *)(in_ECX + 0x558) & 0xffff;
  if ((((&DAT_011e8cf4)[uVar3 * 2] == *(int *)(in_ECX + 0x558)) && ((&DAT_011e8cf0)[uVar3 * 2] != 0)
      ) && (LVar4 = InterlockedDecrement((LONG *)((&DAT_011e8cf0)[uVar3 * 2] + 0xc)), LVar4 == 0)) {
    TestNode::vf07();
  }
  *(int *)(in_ECX + 0x558) = 0;
  iVar1 = *param_1;
  *(int *)(in_ECX + 0x548) = iVar1;
  iVar2 = param_1[1];
  *(int *)(in_ECX + 0x54c) = iVar2;
  if ((iVar1 != DAT_01277b08) || (iVar2 != DAT_01277b0c)) {
    uVar5 = Resource_LoadAndPublish((int *)(in_ECX + 0x548),param_2);
    Handle_AssignNodeRef(uVar5);
  }
  return;
}



// ===== 0054cb60 FUN_0054cb60

/* AI guess (low): Elemental_LightShaft_Destroy - Destroys light shaft elements and primitives */

void FUN_0054cb60(int *param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  LONG LVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int in_ECX;
  
  uVar2 = *(uint *)(in_ECX + 0x4b8) & 0xffff;
  if ((((&DAT_011e8cf4)[uVar2 * 2] == *(int *)(in_ECX + 0x4b8)) && ((&DAT_011e8cf0)[uVar2 * 2] != 0)
      ) && (LVar3 = InterlockedDecrement((LONG *)((&DAT_011e8cf0)[uVar2 * 2] + 0xc)), LVar3 == 0)) {
    TestNode::vf07();
  }
  *(int *)(in_ECX + 0x4b8) = 0;
  iVar5 = *param_1;
  *(int *)(in_ECX + 0x550) = iVar5;
  iVar1 = param_1[1];
  *(int *)(in_ECX + 0x554) = iVar1;
  if ((iVar5 != DAT_01277b08) || (iVar1 != DAT_01277b0c)) {
    uVar4 = Resource_LoadAndPublish((int *)(in_ECX + 0x550),param_2);
    Handle_AssignNodeRef(uVar4);
    iVar5 = Elemental::LightShaftElement::ctor_dtor(4);
    uVar4 = Elemental::LightShaftPrimitive::ctor_dtor(4);
    uVar6 = Table_LookupByHandle();
    FUN_00565710(uVar6);
    if (iVar5 == 0) {
      *(undefined4 *)(in_ECX + 0x4bc) = 0;
    }
    else {
      *(undefined4 *)(in_ECX + 0x4bc) = *(undefined4 *)(iVar5 + 4);
    }
    *(undefined4 *)(iVar5 + 0xc4) = *(undefined4 *)(in_ECX + 4);
    Handle_AssignNodeRef(uVar4);
  }
  return;
}



// ===== 0054d6f0 FUN_0054d6f0

/* AI guess (low): Wrap_CopyPos12AndCall - copies three floats then calls FUN_0054d410 */

void FUN_0054d6f0(undefined4 param_1,int param_2,undefined4 param_3)

{
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_c = *(undefined4 *)(param_2 + 0x40);
  local_8 = *(undefined4 *)(param_2 + 0x44);
  local_4 = *(undefined4 *)(param_2 + 0x48);
  SH_AddDirectionalLight(param_1,&local_c,param_3);
  return;
}



// ===== 0054e220 FUN_0054e220

/* AI guess (low): Serial_ReadEntryArray - reads count then fixed 0x18-byte entries from stream */

int * FUN_0054e220(int *param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int unaff_EDI;
  int aiStack_28 [2];
  
  piVar1 = (int *)param_2[1];
  (**(code **)(*param_1 + 0x1c))();
  (**(code **)(*param_1 + 0x10))();
  iVar3 = 0;
  if (0 < unaff_EDI) {
    iVar4 = 0;
    while( true ) {
      aiStack_28[1] = 8;
      iVar5 = *param_2 + iVar4;
      aiStack_28[0] = iVar5;
      piVar2 = (int *)(**(code **)(*param_1 + 0x1c))();
      piVar2 = (int *)(**(code **)(*piVar2 + 0x1c))(iVar5 + 8,4);
      piVar2 = (int *)(**(code **)(*piVar2 + 0x1c))(iVar5 + 0xc,4);
      (**(code **)(*piVar2 + 0x1c))(iVar5 + 0x10,4);
      aiStack_28[0] = 0;
      (**(code **)(*param_1 + 0x1c))(aiStack_28,4);
      iVar3 = iVar3 + 1;
      iVar4 = iVar4 + 0x18;
      if (unaff_EDI <= iVar3) break;
      param_2 = piVar1;
    }
  }
  return param_1;
}



// ===== 0054ee30 FUN_0054ee30

/* AI guess (low): Table_SetSlotValue - sets slot value after helper call */

void FUN_0054ee30(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int in_ECX;
  
  Handles_ResizeArray8(param_1);
  iVar1 = *(int *)(in_ECX + 0x20c);
  Handle_AssignNodeRef(param_3);
  *(undefined4 *)(iVar1 + param_1 * 8 + 4) = param_2;
  return;
}



// ===== 0054f040 FUN_0054f040

/* AI guess (low): Check_FatalOnNull_0054f040 - Calls no-return helper on failure */

void FUN_0054f040(void)

{
  void *pvVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x210) != 0) {
    pvVar1 = *(void **)(in_ECX + 0x20c);
    if (pvVar1 != (void *)0x0) {
      _eh_vector_destructor_iterator_
                (pvVar1,8,*(int *)((int)pvVar1 + -4),(_func_void_void_ptr *)&LAB_005485e0);
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease((int)pvVar1 + -4,DAT_011e86d8);
    }
    *(undefined4 *)(in_ECX + 0x20c) = 0;
    *(undefined4 *)(in_ECX + 0x210) = 0;
  }
  return;
}



// ===== 005511a0 FUN_005511a0

/* AI guess (low): Class_RegisterSlotCounter - helper call, increments counter */

int FUN_005511a0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = FUN_00558880(&param_4,param_2,0xb,param_4);
  if (iVar1 == 0) {
    return 0;
  }
  if (*(short *)(in_ECX + 10) == 0) {
    *(undefined2 *)(in_ECX + 8) = (undefined2)param_4;
  }
  *(short *)(in_ECX + 10) = *(short *)(in_ECX + 10) + 1;
  Table_IndexToPtr16(param_1,param_3);
  return iVar1;
}



// ===== 00551260 FUN_00551260

/* AI guess (low): Table_RegisterEntry - Registers entry in table and increments count */

int FUN_00551260(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = FUN_00558880(&param_4,param_2,1,param_4);
  if (iVar1 == 0) {
    return 0;
  }
  if (*(short *)(in_ECX + 10) == 0) {
    *(undefined2 *)(in_ECX + 8) = (undefined2)param_4;
  }
  *(short *)(in_ECX + 10) = *(short *)(in_ECX + 10) + 1;
  Calc_OffsetFromIndex(param_1,param_3);
  return iVar1;
}



// ===== 005512c0 FUN_005512c0

/* AI guess (low): Unk_CallsPair_005512c0 - Calls two helpers, no strings */

int FUN_005512c0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = FUN_00558880(&param_4,param_2,5,param_4);
  if (iVar1 == 0) {
    return 0;
  }
  if (*(short *)(in_ECX + 10) == 0) {
    *(undefined2 *)(in_ECX + 8) = (undefined2)param_4;
  }
  *(short *)(in_ECX + 10) = *(short *)(in_ECX + 10) + 1;
  Table_GetEntryPointerB(param_1,param_3);
  return iVar1;
}



// ===== 005518f0 FUN_005518f0

/* AI guess (low): Obj_AnyEntryValid - Loops child entries checking validity helper */

undefined4 FUN_005518f0(void)

{
  int *piVar1;
  int iVar2;
  int in_ECX;
  int iVar3;
  int iVar4;
  
  piVar1 = *(int **)(in_ECX + 0x20);
  if (piVar1 == (int *)0x0) {
    return 0;
  }
  if (piVar1 == (int *)0xffffffff) {
    return 1;
  }
  iVar3 = 0;
  if (0 < *piVar1) {
    iVar4 = 0;
    do {
      iVar2 = FUN_004fb030(piVar1[2] + iVar4);
      if (iVar2 == 0) {
        return 1;
      }
      iVar3 = iVar3 + 1;
      iVar4 = iVar4 + 0x30;
    } while (iVar3 < *piVar1);
  }
  return 0;
}



// ===== 005524f0 FUN_005524f0

/* AI guess (low): Counter_AddEntryWithFirst - increments short counter, stores first key */

int FUN_005524f0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = FUN_00558880(&param_2,param_2,2,1);
  if (iVar1 == 0) {
    return 0;
  }
  if (*(short *)(in_ECX + 10) == 0) {
    *(undefined2 *)(in_ECX + 8) = (undefined2)param_2;
  }
  *(short *)(in_ECX + 10) = *(short *)(in_ECX + 10) + 1;
  Struct64_CopyFields(param_3);
  return iVar1;
}



// ===== 00552b10 FUN_00552b10

/* AI guess (low): Unk_IndexAlloc_00552b10 - Table index allocation helper */

ushort * FUN_00552b10(int param_1,undefined4 param_2,undefined4 param_3)

{
  ushort *puVar1;
  int in_ECX;
  
  puVar1 = (ushort *)FUN_00558880(&param_2,param_2,0xc,1);
  if (puVar1 == (ushort *)0x0) {
    return (ushort *)0x0;
  }
  if (*(short *)(in_ECX + 10) == 0) {
    *(undefined2 *)(in_ECX + 8) = (undefined2)param_2;
  }
  *(short *)(in_ECX + 10) = *(short *)(in_ECX + 10) + 1;
  *(undefined4 *)((uint)*puVar1 * 0x10 + *(int *)(param_1 + 0x264)) = param_3;
  return puVar1;
}



// ===== 00553040 FUN_00553040

/* AI guess (low): Obj_StoreLookupResult - stores result of lookup call */

void FUN_00553040(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = Class_AppendIndexCount(param_1,0,param_2);
  *(undefined4 *)(in_ECX + 0x10) = uVar1;
  return;
}



// ===== 00553060 FUN_00553060

/* AI guess (low): Obj_SetFieldFromCall0x14 - stores helper result into field at 0x14 */

void FUN_00553060(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = Class_AppendIndexCount(param_1,1,param_2);
  *(undefined4 *)(in_ECX + 0x14) = uVar1;
  return;
}



// ===== 00553080 FUN_00553080

/* AI guess (low): Wrap_Call_005524f0 - Thin wrapper around one helper */

void FUN_00553080(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = FUN_005524f0(param_1,3,param_2);
  *(undefined4 *)(in_ECX + 0x18) = uVar1;
  return;
}



// ===== 005530a0 FUN_005530a0

/* AI guess (low): Track_ComputeKeyframePose - interpolates keyframe floats via pose lookup */

undefined4 FUN_005530a0(int param_1,undefined4 param_2,int param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  int iVar9;
  float *pfVar10;
  int in_ECX;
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
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  iVar9 = Class_AppendIndexCount(param_1,0,param_2);
  *(int *)(in_ECX + 0x10) = iVar9;
  if (iVar9 == 0) {
    return 0;
  }
  if (param_3 != 0) {
    fVar1 = *(float *)(param_1 + 0x60);
    fVar2 = *(float *)(param_1 + 100);
    fVar3 = *(float *)(param_1 + 0x68);
    pfVar10 = (float *)(param_3 * 0x60 + *(int *)(param_1 + 0x220));
    fVar4 = *pfVar10;
    fVar5 = pfVar10[4];
    local_50 = fVar1 * fVar4 + fVar5 * fVar2 + pfVar10[8] * fVar3;
    local_40 = *(float *)(param_1 + 0x6c) * fVar4 + *(float *)(param_1 + 0x70) * fVar5 +
               *(float *)(param_1 + 0x74) * pfVar10[8];
    local_30 = *(float *)(param_1 + 0x78) * fVar4 + *(float *)(param_1 + 0x7c) * fVar5 +
               *(float *)(param_1 + 0x80) * pfVar10[8];
    local_20 = *(float *)(param_1 + 0x84) * fVar4 + *(float *)(param_1 + 0x88) * fVar5 +
               *(float *)(param_1 + 0x8c) * pfVar10[8] + pfVar10[0xc];
    local_4c = pfVar10[1] * fVar1 + pfVar10[5] * fVar2 + pfVar10[9] * fVar3;
    fVar4 = *(float *)(param_1 + 0x6c);
    fVar5 = *(float *)(param_1 + 0x70);
    local_3c = pfVar10[1] * fVar4 + pfVar10[5] * fVar5 + pfVar10[9] * *(float *)(param_1 + 0x74);
    local_2c = pfVar10[1] * *(float *)(param_1 + 0x78) + pfVar10[5] * *(float *)(param_1 + 0x7c) +
               pfVar10[9] * *(float *)(param_1 + 0x80);
    local_1c = pfVar10[1] * *(float *)(param_1 + 0x84) + pfVar10[5] * *(float *)(param_1 + 0x88) +
               pfVar10[9] * *(float *)(param_1 + 0x8c) + pfVar10[0xd];
    local_48 = pfVar10[2] * fVar1 + pfVar10[6] * fVar2 + pfVar10[10] * fVar3;
    local_38 = pfVar10[2] * fVar4 + pfVar10[6] * fVar5 + pfVar10[10] * *(float *)(param_1 + 0x74);
    local_28 = pfVar10[2] * *(float *)(param_1 + 0x78) + pfVar10[6] * *(float *)(param_1 + 0x7c) +
               pfVar10[10] * *(float *)(param_1 + 0x80);
    local_18 = pfVar10[2] * *(float *)(param_1 + 0x84) + pfVar10[6] * *(float *)(param_1 + 0x88) +
               pfVar10[10] * *(float *)(param_1 + 0x8c) + pfVar10[0xe];
    fVar6 = pfVar10[3];
    fVar7 = pfVar10[7];
    fVar8 = pfVar10[0xb];
    local_44 = fVar6 * fVar1 + fVar7 * fVar2 + fVar8 * fVar3;
    local_34 = fVar6 * fVar4 + fVar7 * fVar5 + fVar8 * *(float *)(param_1 + 0x74);
    local_24 = fVar6 * *(float *)(param_1 + 0x78) + fVar7 * *(float *)(param_1 + 0x7c) +
               fVar8 * *(float *)(param_1 + 0x80);
    local_14 = fVar6 * *(float *)(param_1 + 0x84) + fVar7 * *(float *)(param_1 + 0x88) +
               fVar8 * *(float *)(param_1 + 0x8c) + pfVar10[0xf];
    iVar9 = FUN_005524f0(param_1,3,&local_50);
    *(int *)(in_ECX + 0x18) = iVar9;
    if (iVar9 == 0) {
      return 0;
// ===== 00553eb0 FUN_00553eb0

/* AI guess (low): UpdateFlagFromCheck - Sets flag field from check result */

undefined4 FUN_00553eb0(undefined4 param_1)

{
  char cVar1;
  int in_ECX;
  
  cVar1 = FUN_005518f0(param_1);
  if (cVar1 == '\0') {
    *(undefined4 *)(in_ECX + 0x20) = 0;
    return 0;
  }
  *(undefined4 *)(in_ECX + 0x20) = 0xffffffff;
  return 1;
}



// ===== 00553ee0 FUN_00553ee0

/* AI guess (low): Obj_SetFlagFromCheck - Calls check helper, stores -1 or 0 in field 0x20 */

undefined4 FUN_00553ee0(undefined4 param_1)

{
  char cVar1;
  int in_ECX;
  
  cVar1 = Sphere_IntersectsList(param_1);
  if (cVar1 == '\0') {
    *(undefined4 *)(in_ECX + 0x20) = 0;
    return 0;
  }
  *(undefined4 *)(in_ECX + 0x20) = 0xffffffff;
  return 1;
}



// ===== 00553f60 FUN_00553f60

/* AI guess (low): Wrap_ForwardNoArgs_00552ce0 - Forwards to FUN_00552ce0 */

void FUN_00553f60(void)

{
  Pool_AllocAndCopyRecords();
  return;
}



// ===== 00553fc0 FUN_00553fc0

/* AI guess (low): Wrap_InvokeSubsystem - forwards to subsystem helper */

void FUN_00553fc0(void)

{
  Pool_AllocAndCopyBlock();
  return;
}



// ===== 00553fe0 FUN_00553fe0

/* AI guess (low): Wrap_Forward_00553fe0 - single forwarding call to helper */

void FUN_00553fe0(void)

{
  Table_AppendRecord();
  return;
}



// ===== 00554020 FUN_00554020

/* AI guess (low): Class_LoadRecordEntry - copies record, calls loaders, purpose partly unclear */

undefined4 FUN_00554020(int param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  undefined1 *puVar3;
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
  undefined1 local_90 [64];
  undefined1 local_50 [76];
  
  local_c0 = *param_2;
  local_bc = param_2[1];
  local_b8 = param_2[2];
  local_b4 = param_2[3];
  local_b0 = param_2[4];
  local_ac = param_2[5];
  local_a8 = param_2[6];
  local_a4 = param_2[7];
  local_a0 = param_2[8];
  local_9c = param_2[9];
  local_98 = param_2[10];
  local_94 = param_2[0xb];
  iVar1 = Class_AppendIndexCount(param_1,0,&local_c0);
  *(int *)(in_ECX + 0x10) = iVar1;
  if (iVar1 == 0) {
    return 0;
  }
  if (param_3 != 0) {
    Matrix4_CopyFrom(param_3 * 0x60 + *(int *)(param_1 + 0x220));
    puVar3 = local_90;
    uVar2 = Mat3x4_CopyFrom(&local_c0);
    uVar2 = Mat44_Multiply(local_50,uVar2,puVar3);
    Matrix4_CopyFrom(uVar2);
    iVar1 = FUN_005524f0(param_1,3,local_90);
    *(int *)(in_ECX + 0x18) = iVar1;
    if (iVar1 == 0) {
      return 0;
    }
  }
  return 1;
}



// ===== 00554220 FUN_00554220

/* AI guess (low): Lookup_GetValueOrZero - helper lookup, returns value or zero */

undefined4 FUN_00554220(int param_1)

{
  int iVar1;
  int in_ECX;
  undefined4 local_4;
  
  local_4 = 0;
  if (*(int *)(in_ECX + 0x10) != 0) {
    Table_ComputeEntryPtr(param_1,&local_4);
    return local_4;
  }
  iVar1 = Lookup_IndexByShortId(param_1,0);
  if ((iVar1 == -1) || (*(int *)(param_1 + 0x274) + iVar1 * 8 == 0)) {
    return 0;
  }
  Table_ComputeEntryPtr(param_1,&local_4);
  return local_4;
}



// ===== 00554300 FUN_00554300

/* AI guess (low): Class_GetSlotValue - dispatches to helper based on field 0x18 */

undefined4 FUN_00554300(int param_1)

{
  int iVar1;
  int in_ECX;
  undefined4 local_4;
  
  local_4 = 0;
  if (*(int *)(in_ECX + 0x18) != 0) {
    Pool_GetEntryPtr(param_1,&local_4);
    return local_4;
  }
  iVar1 = Lookup_IndexByShortId(param_1,3);
  if ((iVar1 == -1) || (*(int *)(param_1 + 0x274) + iVar1 * 8 == 0)) {
    return 0;
  }
  Pool_GetEntryPtr(param_1,&local_4);
  return local_4;
}



// ===== 00554c50 FUN_00554c50

/* AI guess (low): Obj_LookupCachedIndex - Looks up index and caches resolved pointer */

undefined4 FUN_00554c50(int param_1)

{
  int iVar1;
  int in_ECX;
  undefined4 local_4;
  
  local_4 = 0;
  if (*(int *)(in_ECX + 0x10) != 0) {
    Calc_OffsetFromIndex(param_1,&local_4);
    return local_4;
  }
  iVar1 = Lookup_IndexByShortId(param_1,0);
  if ((iVar1 == -1) || (iVar1 = *(int *)(param_1 + 0x274) + iVar1 * 8, iVar1 == 0)) {
    *(undefined4 *)(in_ECX + 0x10) = 0;
    return local_4;
  }
  Calc_OffsetFromIndex(param_1,&local_4);
  *(int *)(in_ECX + 0x10) = iVar1;
  return local_4;
}



// ===== 00554cd0 FUN_00554cd0

/* AI guess (low): Cache_GetCachedLookup - Caches lookup index at +0x14, calls helper 0057F740 */

undefined4 FUN_00554cd0(int param_1)

{
  int iVar1;
  int in_ECX;
  undefined4 local_4;
  
  local_4 = 0;
  if (*(int *)(in_ECX + 0x14) != 0) {
    Calc_OffsetFromIndex(param_1,&local_4);
    return local_4;
  }
  iVar1 = Lookup_IndexByShortId(param_1,1);
  if ((iVar1 == -1) || (iVar1 = *(int *)(param_1 + 0x274) + iVar1 * 8, iVar1 == 0)) {
    *(undefined4 *)(in_ECX + 0x14) = 0;
    return local_4;
  }
  Calc_OffsetFromIndex(param_1,&local_4);
  *(int *)(in_ECX + 0x14) = iVar1;
  return local_4;
}



// ===== 00555330 FUN_00555330

/* AI guess (low): Tree_RelinkNode - Relinks tree node into parent header structure */

void FUN_00555330(int *param_1)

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



// ===== 005553f0 FUN_005553f0

/* AI guess (low): Tree_WalkToSentinel - Follows links until sentinel flag set */

void FUN_005553f0(int *param_1)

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



// ===== 00555780 FUN_00555780

/* AI guess (low): Obj_ReleaseVf74 - Calls virtual slot 0x74 on members */

void FUN_00555780(int *param_1)

{
  int iVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x2c) == 0) {
    iVar1 = (*(code *)param_1[0x1c])();
    if (iVar1 != 2) {
      (**(code **)(*param_1 + 0x74))();
    }
    *(undefined4 *)(in_ECX + 0x2c) = 0;
  }
  else if (((byte)param_1[0x21] & 0x18) != 0x18) {
    (**(code **)(*param_1 + 0x74))();
    return;
  }
  return;
}



// ===== 00555b00 FUN_00555b00

/* AI guess (low): Container_ApplyToChildren - loops child count calling FUN_0057e3c0 */

void FUN_00555b00(undefined4 param_1)

{
  int in_ECX;
  int iVar1;
  
  iVar1 = 0;
  if (0 < *(int *)(in_ECX + 0x2e4)) {
    do {
      Vec_ResizeDwordArray(param_1);
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(in_ECX + 0x2e4));
  }
  return;
}



// ===== 00555b40 FUN_00555b40

/* AI guess (low): Wrap_ForwardNoArgs - Single call forward to FUN_0057de40 */

void FUN_00555b40(void)

{
  GetField0C();
  return;
}



// ===== 00555df0 FUN_00555df0

/* AI guess (low): Ptr_FreeIfSet - frees owned pointer if nonzero */

void FUN_00555df0(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(*in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 00555ff0 FUN_00555ff0

/* AI guess (low): Tree_SwapNodeWithSuccessor - Swaps tree node position with neighbor */

void FUN_00555ff0(int param_1)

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



// ===== 00556040 FUN_00556040

/* AI guess (low): Thunk_ForwardA - single tail call to FUN_00555480 */

void FUN_00556040(void)

{
  Tree_IterPrev();
  return;
}



// ===== 00557030 FUN_00557030

/* AI guess (low): Obj_DeleteSelfNoReturn - Conditional delete, no-return */

void FUN_00557030(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 8) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(*(int *)(in_ECX + 8),DAT_011e86d8);
  }
  return;
}



// ===== 00557050 FUN_00557050

/* AI guess (low): Obj_ResetFieldsB - Calls helper and clears fields */

void FUN_00557050(void)

{
  int *piVar1;
  int in_ECX;
  int iVar2;
  int iVar3;
  
  iVar2 = *(int *)(in_ECX + 0x28c);
  if (iVar2 != 0) {
    Fp_SaveStateAndInit(in_ECX);
    iVar3 = *(int *)(in_ECX + 0x294);
    piVar1 = (int *)DAT_0127967c[1];
    (**(code **)(*piVar1 + 0x178))(piVar1,0,iVar3 + 0x30,4);
    do {
      iVar2 = iVar2 + -1;
      (**(code **)(*DAT_0127967c + 0x90))
                (*(undefined4 *)(iVar3 + 0x74),*(undefined4 *)(iVar3 + 0x7c));
      (**(code **)(*DAT_0127967c + 0x98))
                (0,*(undefined4 *)(iVar3 + 0x70),*(undefined4 *)(iVar3 + 0x8c));
      (**(code **)(*piVar1 + 0x178))(piVar1,4,iVar3,3);
      (**(code **)(*DAT_0127967c + 0xa0))
                (*(undefined4 *)(iVar3 + 0x78),0,*(undefined4 *)(iVar3 + 0x80),
                 *(undefined4 *)(iVar3 + 0x84),*(undefined4 *)(iVar3 + 0x88));
      iVar3 = iVar3 + 0x90;
    } while (iVar2 != 0);
  }
  return;
}



// ===== 00557120 FUN_00557120

/* AI guess (low): Render_SetupProjectionMatrices - builds float matrix constants then loops */

void FUN_00557120(int param_1)

{
  int *piVar1;
  int iVar2;
  int in_ECX;
  int iVar3;
  undefined1 *puVar4;
  int iVar5;
  int unaff_EDI;
  int local_2bc;
  int local_2b8;
  int local_2b4;
  int local_2ac;
  undefined4 local_290;
  undefined4 uStack_28c;
  undefined4 uStack_288;
  undefined4 uStack_284;
  undefined4 local_280;
  undefined4 uStack_27c;
  undefined4 uStack_278;
  undefined4 uStack_274;
  float local_270;
  float fStack_26c;
  undefined4 uStack_268;
  undefined4 uStack_264;
  undefined4 local_250;
  undefined4 uStack_24c;
  undefined4 uStack_248;
  undefined4 uStack_244;
  undefined4 local_240;
  undefined4 uStack_23c;
  undefined4 uStack_238;
  undefined4 uStack_234;
  undefined4 local_230;
  undefined4 uStack_22c;
  undefined4 uStack_228;
  undefined4 uStack_224;
  float local_220;
  float fStack_21c;
  undefined4 uStack_218;
  undefined4 uStack_214;
  undefined1 local_210 [524];
  
  if (0 < *(int *)(in_ECX + 0x29c)) {
    Shadow_BindCookieTexture(in_ECX);
    local_250 = 0x3f000000;
    piVar1 = (int *)DAT_0127967c[1];
    uStack_28c = 0xbf000000;
    local_290 = 0;
    uStack_288 = 0;
    uStack_284 = 0;
    local_280 = 0;
    uStack_27c = 0;
    uStack_274 = 0;
    uStack_268 = 0;
    local_270 = 0.5 / ((float)DAT_0110127c * 8.0) + 0.5;
    uStack_24c = 0;
    uStack_248 = 0;
    uStack_244 = 0;
    local_240 = 0;
    uStack_23c = 0xbf000000;
    uStack_238 = 0;
    uStack_234 = 0;
    uStack_278 = 0x3f800000;
    fStack_26c = 0.5 / (float)DAT_0110127c + 0.5;
    uStack_264 = 0x3f800000;
    local_230 = 0;
    uStack_22c = 0;
    uStack_228 = 0x3f800000;
    uStack_224 = 0;
    uStack_218 = 0;
    uStack_214 = 0x3f800000;
    if (0 < param_1) {
      local_2b8 = 0;
      local_2bc = 0;
      local_2ac = param_1;
// ===== 00558060 FUN_00558060

/* AI guess (low): Buf_FreeAtOffset0C - frees pointer at offset 0x0c */

void FUN_00558060(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0xc) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(*(int *)(in_ECX + 0xc),DAT_011e86d8);
  }
  return;
}



// ===== 005580d0 FUN_005580d0

/* AI guess (low): Thunk_ForwardB - single tail call to FUN_00555420 */

void FUN_005580d0(void)

{
  RbTree_IteratorStepNext();
  return;
}



// ===== 00558570 FUN_00558570

/* AI guess (low): Obj_SetActiveWithNotify - Updates active object and notifies manager on change */

int FUN_00558570(int param_1,int *param_2,char param_3)

{
  char cVar1;
  int iVar2;
  
  cVar1 = (**(code **)(*param_2 + 0x78))();
  if ((param_3 != '\0') && (cVar1 == '\0')) {
    return param_1;
  }
  iVar2 = Pool_AllocNextSlot0x38(param_1);
  if ((cVar1 != '\0') && (iVar2 != 0)) {
    (**(code **)(*DAT_012799ac + 0x78))();
  }
  return iVar2;
}



// ===== 00558880 FUN_00558880

/* AI guess (low): Array_ReserveAppend - grow-and-append with capacity checks */

undefined2 *
FUN_00558880(undefined2 *param_1,undefined2 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined2 *puVar4;
  int in_ECX;
  int iVar5;
  undefined2 *puVar6;
  undefined2 *puVar7;
  int iVar8;
  int iVar9;
  undefined2 local_4;
  
  iVar8 = *(int *)(in_ECX + 0x26c);
  if (iVar8 == *(int *)(in_ECX + 0x270)) {
    *(int *)(in_ECX + 0x28) = *(int *)(in_ECX + 0x28) + 1;
    return (undefined2 *)0x0;
  }
  iVar3 = *(int *)(in_ECX + 0x28);
  if (*(int *)(in_ECX + 0x28) < iVar8) {
    iVar3 = iVar8;
  }
  *(int *)(in_ECX + 0x28) = iVar3;
  uVar1 = ConstType_ComputeSize(param_3,param_4);
  iVar3 = *(int *)(in_ECX + 0x25c);
  iVar9 = iVar3 + (uVar1 & 0xffff);
  if (*(int *)(in_ECX + 0x260) < iVar9) {
    *(int *)(in_ECX + 0x1c) = *(int *)(in_ECX + 0x1c) + (uVar1 & 0xffff);
    return (undefined2 *)0x0;
  }
  iVar5 = iVar9 + -1;
  if (iVar9 + -1 <= *(int *)(in_ECX + 0x1c)) {
    iVar5 = *(int *)(in_ECX + 0x1c);
  }
  *(int *)(in_ECX + 0x1c) = iVar5;
  if (*(int *)(in_ECX + 0x260) < iVar9) {
    *(int *)(in_ECX + 0x260) = iVar9;
  }
  if (*(int *)(in_ECX + 0x268) < iVar9) {
    uVar1 = *(uint *)(in_ECX + 0x260);
    iVar5 = *(int *)(in_ECX + 0x25c);
    if (uVar1 != *(uint *)(in_ECX + 0x268)) {
      if ((int)uVar1 < 1) {
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x264),DAT_011e86d8);
      }
      iVar2 = std::bad_alloc::ctor_dtor
                        (-(uint)((int)((ulonglong)uVar1 * 0x10 >> 0x20) != 0) |
                         (uint)((ulonglong)uVar1 * 0x10),&DAT_01279918);
      if (*(int *)(in_ECX + 0x264) != 0) {
        iVar8 = *(int *)(in_ECX + 0x268);
        if (iVar5 < *(int *)(in_ECX + 0x268)) {
          iVar8 = iVar5;
        }
        if (iVar8 != 0) {
          iVar3 = iVar8 << 4;
          do {
            iVar9 = *(int *)(in_ECX + 0x264);
            iVar5 = iVar3 + -0x10;
            iVar8 = iVar8 + -1;
            *(undefined8 *)(iVar5 + iVar2) = *(undefined8 *)(iVar9 + iVar5);
            *(undefined8 *)(iVar3 + -8 + iVar2) = *(undefined8 *)(iVar9 + iVar5 + 8);
            iVar3 = iVar5;
          } while (iVar8 != 0);
        }
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x264),DAT_011e86d8);
      }
      *(int *)(in_ECX + 0x264) = iVar2;
      *(uint *)(in_ECX + 0x268) = uVar1;
    }
  }
  iVar5 = iVar8 + 1;
  *(int *)(in_ECX + 0x25c) = iVar9;
// ===== 00559370 FUN_00559370

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Unk_ProcessParamList - Calls helpers on params in sequence */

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
  uVar2 = *(undefined8 *)(in_ECX + 0x1a);
// ===== 00559c50 FUN_00559c50

/* AI guess (low): Node_CopyLinkFields - Copies linked node fields from source */

void FUN_00559c50(undefined4 *param_1,int *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int in_ECX;
  undefined4 *puVar3;
  
  puVar3 = *(undefined4 **)(in_ECX + 4);
  if (*(char *)((int)puVar3[1] + 0x21) == '\0') {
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
    } while (*(char *)((int)puVar2 + 0x21) == '\0');
  }
  if ((puVar3 == *(undefined4 **)(in_ECX + 4)) || (*param_2 < (int)puVar3[3])) {
    *param_1 = *(undefined4 **)(in_ECX + 4);
    return;
  }
  *param_1 = puVar3;
  return;
}



// ===== 0055c7c0 FUN_0055c7c0

/* AI guess (low): Script_BuildParamList - Builds parameter array from list, resolves each entry */

int FUN_0055c7c0(undefined4 param_1,int *param_2,int param_3,int *param_4)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int in_ECX;
  int *piVar5;
  uint uVar6;
  int iVar7;
  
  iVar3 = Pool_AllocNextSlot0x88();
  if (iVar3 == 0) {
    return 0;
  }
  Ctor_CopyFromSource(in_ECX,param_1);
  iVar1 = (int)param_4;
  *(int **)(iVar3 + 0x38) = param_2;
  *(int *)(iVar3 + 0x3c) = param_3;
  *(int **)(iVar3 + 0x40) = param_4;
  if ((param_2 != (int *)0x0) && (cVar2 = (**(code **)(*param_2 + 0x5c))(), cVar2 == '\0')) {
    return 0;
  }
  iVar7 = 0;
  param_3 = 0;
  if (0 < *(int *)(iVar1 + 0x4c)) {
    param_4 = (int *)(iVar3 + 0x44);
    do {
      iVar4 = *(int *)(*(int *)(iVar1 + 0x54) + iVar7);
      param_2 = *(int **)(*(int *)(in_ECX + 0x2f0) + iVar4 * 4);
      piVar5 = (int *)(*(int *)(iVar1 + 0x54) + iVar7);
      if (param_2 == (int *)0x0) {
        param_2 = *(int **)(*DAT_01279a68 + iVar4 * 4);
      }
      if (param_2 == (int *)0x0) {
        if (*piVar5 == 7) {
          iVar4 = Table_FindEntryByKey(in_ECX,(short)*piVar5 + (short)DAT_01101284);
          if (iVar4 == 0) {
            Connect_EnsureInitAndGet();
            param_2 = (int *)Connect::ParamErrorBase::ctor_dtor();
          }
          else {
            FUN_0057f6e0(in_ECX,&param_2);
          }
          if (param_2 != (int *)0x0) goto LAB_0055c8ff;
        }
        uVar6 = *(uint *)(DAT_01279be8 + 0x28) & 0xffff;
        param_2 = (int *)(&DAT_011e8cf0)[uVar6 * 2];
        if ((&DAT_011e8cf4)[uVar6 * 2] != *(int *)(DAT_01279be8 + 0x28)) {
          param_2 = (int *)0x0;
        }
      }
LAB_0055c8ff:
      *param_4 = (int)param_2;
      param_3 = param_3 + 1;
      param_4 = param_4 + 1;
      iVar7 = iVar7 + 0x10;
    } while (param_3 < *(int *)(iVar1 + 0x4c));
  }
  return iVar3;
}



// ===== 0055c930 FUN_0055c930

/* AI guess (low): Query_FilteredResult - Calls helper then vtable check gating result */

uint FUN_0055c930(int param_1)

{
  char cVar1;
  uint uVar2;
  
  uVar2 = Obj_CloneRecord(param_1);
  if (uVar2 == 0) {
    return 0;
  }
  cVar1 = (**(code **)(**(int **)(param_1 + 0x3c) + 0x38))();
  return -(uint)(cVar1 != '\0') & uVar2;
}



// ===== 0055c970 FUN_0055c970

/* AI guess (low): Wrap_CreateAndPost - Calls unnamed creator then posts result */

void FUN_0055c970(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0055c7c0(param_1,param_2,param_3,param_4);
  FUN_0057e460(uVar1);
  return;
}



// ===== 0055c9b0 FUN_0055c9b0

/* AI guess (low): Pool_AllocateSlotIndex - allocates next slot index from counters */

int FUN_0055c9b0(undefined4 param_1)

{
  uint uVar1;
  void *pvVar2;
  int in_ECX;
  int iVar3;
  int iVar4;
  
  iVar4 = *(int *)(in_ECX + 0x23c);
  if (iVar4 == *(int *)(in_ECX + 0x240)) {
    *(int *)(in_ECX + 0x14) = *(int *)(in_ECX + 0x14) + 1;
    return 0;
  }
  iVar3 = *(int *)(in_ECX + 0x14);
  if (*(int *)(in_ECX + 0x14) < iVar4) {
    iVar3 = iVar4;
  }
  *(int *)(in_ECX + 0x14) = iVar3;
  iVar3 = iVar4 + 1;
  if (*(int *)(in_ECX + 0x240) < iVar3) {
    *(int *)(in_ECX + 0x240) = iVar3;
  }
  if (*(int *)(in_ECX + 0x248) < iVar3) {
    iVar3 = *(int *)(in_ECX + 0x23c);
    uVar1 = *(uint *)(in_ECX + 0x240);
    if (uVar1 != *(uint *)(in_ECX + 0x248)) {
      if ((int)uVar1 < 1) {
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x244),DAT_011e86d8);
      }
      pvVar2 = (void *)std::bad_alloc::ctor_dtor
                                 (-(uint)((int)((ulonglong)uVar1 * 0x38 >> 0x20) != 0) |
                                  (uint)((ulonglong)uVar1 * 0x38),&DAT_01279918);
      if (pvVar2 == (void *)0x0) {
        pvVar2 = (void *)0x0;
      }
      else {
        _vector_constructor_iterator_(pvVar2,0x38,uVar1,(_func_void_ptr_void_ptr *)&LAB_00555510);
      }
      if (*(int *)(in_ECX + 0x244) != 0) {
        if (*(int *)(in_ECX + 0x248) <= iVar3) {
          iVar3 = *(int *)(in_ECX + 0x248);
        }
        if (iVar3 != 0) {
          iVar4 = iVar3 * 0x38;
          do {
            iVar4 = iVar4 + -0x38;
            iVar3 = iVar3 + -1;
            Class_CopyHeaderFields(*(int *)(in_ECX + 0x244) + iVar4);
          } while (iVar3 != 0);
        }
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x244),DAT_011e86d8);
      }
      *(void **)(in_ECX + 0x244) = pvVar2;
      *(uint *)(in_ECX + 0x248) = uVar1;
    }
  }
  *(int *)(in_ECX + 0x23c) = iVar4 + 1;
  iVar4 = *(int *)(in_ECX + 0x244) + iVar4 * 0x38;
  Ctor_CopyFromSource(in_ECX,0);
  FUN_00559370(iVar4,param_1);
  return iVar4;
}



// ===== 0055cb30 FUN_0055cb30

/* AI guess (low): Wrap_Unk_00558e30 - forwards to 00558e30 after two helper lookups */

void FUN_0055cb30(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 undefined4 param_9)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 in_ECX;
  
  uVar1 = FUN_00554220(in_ECX);
  uVar2 = FUN_00554300(in_ECX);
  Mat4_BuildRecordTransposed
            (uVar1,uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  return;
}



// ===== 0055cbf0 FUN_0055cbf0

/* AI guess (low): Table_SetEntryIfValid - stores pointer into table when parameter nonzero */

void FUN_0055cbf0(int param_1,int param_2)

{
  int in_ECX;
  
  if ((param_1 == 0) || ((*(int *)(param_1 + 0x40) == 0 && (*(int *)(param_1 + 0x44) == 0)))) {
    param_1 = 0;
  }
  if (*(int *)(*(int *)(in_ECX + 0x2f8) + param_2 * 4) < 1) {
    *(int *)(*(int *)(in_ECX + 0x2f0) + param_2 * 4) = param_1;
  }
  return;
}



// ===== 0055ce40 FUN_0055ce40

/* AI guess (low): Ctor_InitRangeFromTree_0055ce40 - zeroes pair then fills from tree helper result
    */

int * FUN_0055ce40(int *param_1,undefined4 param_2)

{
  int *piVar1;
  int *piVar2;
  int in_ECX;
  
  piVar1 = param_1;
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = in_ECX;
  piVar2 = (int *)FUN_00559c50(&param_1,param_2);
  piVar1[1] = *piVar2;
  piVar1[2] = *(int *)(in_ECX + 4);
  return piVar1;
}



// ===== 0055d8d0 FUN_0055d8d0

/* AI guess (low): Map_FindOrInsertKey - tree find or insert with key reference */

undefined4 * FUN_0055d8d0(undefined4 *param_1,int *param_2,int *param_3)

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
      RbTree_IteratorStepNext();
      if (param_2[3] < iVar2) {
        if (*(char *)(param_2[2] + 0x21) == '\0') {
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
      Tree_IterPrev();
      if ((param_2 == *(int **)(in_ECX + 4)) || (iVar2 < param_2[3])) {
        if (*(char *)(param_2[2] + 0x21) == '\0') {
          std::length_error::ctor_dtor(param_1,1,param_2,param_3);
          return param_1;
        }
        std::length_error::ctor_dtor(param_1,0,param_2,param_3);
        return param_1;
      }
    }
  }
  puVar5 = (undefined4 *)Tree_LowerBoundByKey(local_8,param_3);
  *param_1 = *puVar5;
  return param_1;
}


// ===== 0055e470 FUN_0055e470

/* AI guess (low): Obj_CtorAllocA - Constructs with allocation, may throw */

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



// ===== 0055e6b0 FUN_0055e6b0

/* AI guess (low): Registry_ForEachEntry - Loops 0x18-stride entries calling update helpers */

undefined4 FUN_0055e6b0(int param_1)

{
  undefined4 *puVar1;
  int in_ECX;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int local_c;
  
  local_c = 0;
  if (0 < *(int *)(in_ECX + 0x44)) {
    iVar4 = 0;
    do {
      puVar1 = (undefined4 *)(*(int *)(in_ECX + 0x40) + iVar4);
      uVar2 = *(uint *)(*(int *)(in_ECX + 0x40) + 4 + iVar4) & 0xffff;
      uVar3 = (&DAT_011e8cf0)[uVar2 * 2];
      if ((&DAT_011e8cf4)[uVar2 * 2] != puVar1[1]) {
        uVar3 = 0;
      }
      if (param_1 == 0) {
        FUN_00546280(uVar3,*puVar1);
      }
      else {
        FUN_0055cbf0(uVar3,*puVar1);
      }
      local_c = local_c + 1;
      iVar4 = iVar4 + 0x18;
    } while (local_c < *(int *)(in_ECX + 0x44));
  }
  return 1;
}



// ===== 0055e760 FUN_0055e760

/* AI guess (low): Thunk_Unk55e6b0 - Forwards to FUN_0055e6b0 only */

void FUN_0055e760(undefined4 param_1)

{
  FUN_0055e6b0(param_1);
  return;
}



// ===== 0055e970 FUN_0055e970

/* AI guess (low): Table_HasEntryCheck - Table lookup returning existence flag */

uint FUN_0055e970(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x70) & 0xffff;
  if (((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 0x70)) && ((&DAT_011e8cf0)[uVar1 * 2] != 0))
  {
    return CONCAT31((int3)((uint)(&DAT_011e8cf4)[uVar1 * 2] >> 8),1);
  }
  uVar2 = Resource_LoadAndPublish(in_ECX + 0x78,param_1);
  Handle_AssignNodeRef(uVar2);
  return (uint)(*(int *)(param_1 + 0xc) < 1);
}



// ===== 0055e9f0 FUN_0055e9f0

/* AI guess (low): Thunk_Unk47c770 - Forwards to FUN_0047c770 only */

void FUN_0055e9f0(void)

{
  Handle_AssignNodeRef();
  return;
}



// ===== 0055fbf0 FUN_0055fbf0

/* AI guess (low): Entity_CheckVersionMismatch - Looks up table entry, compares version word, calls
   error helper */

undefined4 FUN_0055fbf0(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  undefined4 uVar4;
  int in_ECX;
  undefined4 local_10;
  undefined1 local_c [4];
  int local_8;
  int local_4;
  
  uVar2 = *(uint *)(in_ECX + 0x70) & 0xffff;
  iVar1 = (&DAT_011e8cf0)[uVar2 * 2];
  local_4 = (&DAT_011e8cf4)[uVar2 * 2];
  if ((local_4 == *(int *)(in_ECX + 0x70)) && (iVar1 != 0)) {
    local_10 = param_1;
    local_8 = iVar1;
    piVar3 = (int *)Tree_LowerBoundByInt(local_c,&local_10);
    if (*piVar3 != *(int *)(iVar1 + 0x54)) {
      uVar4 = HandleTable_Resolve();
      return uVar4;
    }
  }
  return 0;
}



// ===== 0055fc70 FUN_0055fc70

/* AI guess (low): Obj_RefreshFromSource - selects field from source, forwards to helper */

void FUN_0055fc70(int param_1,int param_2)

{
  if (param_2 == 0) {
    FUN_0055fbf0(*(undefined4 *)(param_1 + 500));
    return;
  }
  FUN_0055fbf0(*(undefined4 *)(param_2 + 0x1c));
  return;
}



// ===== 0055fee0 FUN_0055fee0

/* AI guess (low): Wrap_CallBbb6a0 - single call wrapper, no other logic */

void FUN_0055fee0(void)

{
  CriticalSection_ReleaseSignal();
  return;
}



// ===== 005603b0 FUN_005603b0

/* AI guess (low): Wrap_ResetPipeline - thin wrapper around reset helper */

void FUN_005603b0(void)

{
  Tree_IteratorNext();
  return;
}



// ===== 00560980 FUN_00560980

/* AI guess (low): Wrap_Call560110 - thin wrapper calling one routine */

void FUN_00560980(void)

{
  Tree_IteratorNext();
  return;
}



// ===== 00560b80 FUN_00560b80

/* AI guess (low): Obj_InitFromParent - stores parent, calls helper, reads first field */

void FUN_00560b80(int param_1)

{
  int *in_ECX;
  
  in_ECX[1] = 0;
  *in_ECX = param_1;
  Sync_ResetEventAndEnter();
  in_ECX[1] = **(int **)(param_1 + 4);
  return;
}



// ===== 00560bc0 FUN_00560bc0

/* AI guess (low): Wrap_Call560110 - thin wrapper forwarding to FUN_00560110 */

void FUN_00560bc0(void)

{
  Tree_IteratorNext();
  return;
}



// ===== 00560f00 FUN_00560f00

/* AI guess (low): Map_EraseRangeNamed - erases tree range by iterator pair */

void FUN_00560f00(undefined4 *param_1,int *param_2,int *param_3)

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
    if (*(char *)((int)piVar3 + 0x21) == '\0') {
      piVar6 = (int *)piVar3[2];
      if (*(char *)((int)piVar6 + 0x21) == '\0') {
        cVar1 = *(char *)(*piVar6 + 0x21);
        piVar2 = (int *)*piVar6;
        while (cVar1 == '\0') {
          cVar1 = *(char *)(*piVar2 + 0x21);
          piVar6 = piVar2;
          piVar2 = (int *)*piVar2;
        }
      }
      else {
        cVar1 = *(char *)(piVar3[1] + 0x21);
        piVar5 = (int *)piVar3[1];
        piVar2 = piVar3;
        while ((piVar6 = piVar5, cVar1 == '\0' && (piVar2 == (int *)piVar6[2]))) {
          cVar1 = *(char *)(piVar6[1] + 0x21);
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



// ===== 00561330 FUN_00561330

/* AI guess (low): List_UpdateEachEntry - iterates object list calling virtual update methods */

void FUN_00561330(void)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  undefined1 auStackY_a8 [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  iVar3 = DAT_01279b0c;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e38e58;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  Sync_ResetEventAndEnter(DAT_01106d90 ^ (uint)(auStackY_a8 + 0x88));
  piVar5 = (int *)**(int **)(iVar3 + 4);
  local_4 = 0;
  if (piVar5 != *(int **)(iVar3 + 4)) {
    do {
      (**(code **)(**(int **)(piVar5[6] + 0x18) + 0x118))(*(int **)(piVar5[6] + 0x18));
      if (*(char *)((int)piVar5 + 0x21) == '\0') {
        piVar2 = (int *)piVar5[2];
        if (*(char *)((int)piVar2 + 0x21) == '\0') {
          cVar1 = *(char *)(*piVar2 + 0x21);
          piVar5 = piVar2;
          piVar2 = (int *)*piVar2;
          while (cVar1 == '\0') {
            cVar1 = *(char *)(*piVar2 + 0x21);
            piVar5 = piVar2;
            piVar2 = (int *)*piVar2;
          }
        }
        else {
          cVar1 = *(char *)(piVar5[1] + 0x21);
          piVar4 = (int *)piVar5[1];
          piVar2 = piVar5;
          while ((piVar5 = piVar4, cVar1 == '\0' && (piVar2 == (int *)piVar5[2]))) {
            cVar1 = *(char *)(piVar5[1] + 0x21);
            piVar4 = (int *)piVar5[1];
            piVar2 = piVar5;
          }
        }
      }
    } while (piVar5 != *(int **)(iVar3 + 4));
  }
  local_4 = 0xffffffff;
  CriticalSection_ReleaseSignal();
  ExceptionList = local_c;
  return;
}



// ===== 005621e0 FUN_005621e0

/* AI guess (low): Init_WithFatalCheck - Helper call with fatal check on failure */

void FUN_005621e0(void)

{
  int iVar1;
  
  iVar1 = DAT_01279b0c;
  if (DAT_01279b0c != 0) {
    Vec_DestroyAndFree();
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(iVar1,DAT_011e86d8);
  }
  DAT_01279b0c = 0;
  if (DAT_01279b08 != (undefined4 *)0x0) {
    (**(code **)*DAT_01279b08)(1);
  }
  DAT_01279b08 = (undefined4 *)0x0;
  return;
}



// ===== 00562860 FUN_00562860

/* AI guess (low): Thunk_VCallAc_Global - Virtual call slot 0xac on global object */

void FUN_00562860(void)

{
                    /* WARNING: Could not recover jumptable at 0x0056286e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*DAT_0127967c + 0xac))();
  return;
}



// ===== 00562be0 FUN_00562be0

/* AI guess (low): Tree_AdvanceToSentinel - Walks tree until marked node found */

void FUN_00562be0(int param_1)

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



// ===== 00562db0 FUN_00562db0

/* AI guess (low): Table_GetIdAndFlag - Reads table entry and resolves flag byte */

undefined4 FUN_00562db0(int param_1,int param_2,undefined1 *param_3)

{
  undefined4 uVar1;
  undefined1 uVar2;
  
  uVar1 = *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x40) + 0x24) + param_2 * 4);
  uVar2 = FPState_SetActiveSaver(*(undefined4 *)(*(int *)(param_1 + 0x40) + 0x18),uVar1);
  *param_3 = uVar2;
  return uVar1;
}



// ===== 00562de0 FUN_00562de0

/* AI guess (low): Dispatch_ForEachTargetCallback - Loops parameter arrays invoking per-target
   virtual callbacks */

undefined4
FUN_00562de0(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,int *param_5,
            int *param_6,undefined4 *param_7,int *param_8)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  
  uVar1 = *(undefined4 *)(*(int *)(param_2 + 0x40) + 0x18);
  if ((param_5 == (int *)0x0) || (param_6 == (int *)0x0)) {
    Class_ForEachMatchingEntry(param_1,uVar1,param_3,param_4);
    iVar2 = *(int *)(param_2 + 0x40);
    piVar5 = (int *)(iVar2 + 0x4c);
    iVar4 = 0;
    if (0 < *piVar5) {
      iVar3 = 0;
      puVar6 = (undefined4 *)(param_2 + 0x44);
      do {
        (**(code **)(*(int *)*puVar6 + 0x38))
                  (uVar1,*(undefined4 *)(*(int *)(iVar2 + 0x54) + 4 + iVar3));
        iVar4 = iVar4 + 1;
        puVar6 = puVar6 + 1;
        iVar3 = iVar3 + 0x10;
      } while (iVar4 < *piVar5);
    }
  }
  else {
    iVar2 = *param_5;
    while (iVar2 != 0) {
      if (*param_6 != 0) {
        FUN_0057f840(param_1,uVar1,param_3,*param_6);
      }
      piVar5 = param_5 + 1;
      param_5 = param_5 + 1;
      param_6 = param_6 + 1;
      iVar2 = *piVar5;
    }
  }
  if (param_7 != (undefined4 *)0x0) {
    do {
      if (param_8 == (int *)0x0) {
        return 1;
      }
      if (*param_8 == 0) {
        return 1;
      }
      iVar2 = Table_BinarySearch16Byte(*param_7);
      if (iVar2 != 0) {
        (**(code **)(*(int *)*param_8 + 0x38))(uVar1,*(undefined4 *)(iVar2 + 4));
      }
      param_7 = param_7 + 1;
      param_8 = param_8 + 1;
    } while (param_7 != (undefined4 *)0x0);
  }
  return 1;
}



// ===== 00562f10 FUN_00562f10

/* AI guess (low): Render_SetupFPAndDispatch - FP state save, iterates children via vfunc 0x38 */

void FUN_00562f10(undefined4 param_1,char param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  int *local_4;
  
  iVar6 = 0;
  local_4 = (int *)0x0;
  Table_FindEntryByKey(param_1,0x31);
  Table_ComputeEntryPtr(param_1,&local_4);
  if ((*local_4 != DAT_010f2abc) && (DAT_010f2abc != -1)) {
    FPStateSaver::ctor_dtor(param_5);
    param_2 = '\x01';
  }
  uVar1 = *(undefined4 *)(*(int *)(param_3 + 0x40) + 0x18);
  Class_ForEachMatchingEntry(param_1,uVar1,param_4,0);
  iVar2 = *(int *)(param_3 + 0x40);
  piVar5 = (int *)(iVar2 + 0x4c);
  if (0 < *piVar5) {
    iVar3 = 0;
    puVar4 = (undefined4 *)(param_3 + 0x44);
    do {
      (**(code **)(*(int *)*puVar4 + 0x38))
                (uVar1,*(undefined4 *)(*(int *)(iVar2 + 0x54) + 4 + iVar3));
      iVar6 = iVar6 + 1;
      puVar4 = puVar4 + 1;
      iVar3 = iVar3 + 0x10;
    } while (iVar6 < *piVar5);
  }
  if (param_2 == '\0') {
    FPStateSaver::ctor_dtor(param_5);
    DAT_010f2abc = *local_4;
    return;
  }
  FPStateSaver::ctor_dtor(param_5,*local_4);
  DAT_010f2abc = *local_4;
  return;
}



// ===== 00563000 FUN_00563000

/* AI guess (low): Render_SubmitWithFpState - saves FP state then vtable draw call */

void FUN_00563000(undefined4 param_1,int param_2,char param_3,undefined4 param_4,undefined4 param_5,
                 int param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
                 undefined4 param_10)

{
  int *piVar1;
  char cVar2;
  char unaff_retaddr;
  
  piVar1 = DAT_01279898;
  if (((char)param_4 != '\0') && ((0 < param_2 || (param_3 == '\0')))) {
    FPStateSaver::ctor_dtor(param_5);
  }
  (**(code **)(*piVar1 + 0x10))
            (param_1,*(undefined4 *)(param_2 * 0x10 + *(int *)(param_6 + 0x18)),2);
  cVar2 = FUN_00562de0(param_1,param_9,param_6,param_4,param_5,param_6,param_7,param_8,param_10);
  if ((unaff_retaddr == '\0') && ((char)param_1 == '\0')) {
    if (cVar2 != '\0') {
      FPStateSaver::ctor_dtor(param_2);
      return;
    }
  }
  else {
    FPStateSaver::ctor_dtor(param_2,param_2);
  }
  return;
}



// ===== 005630b0 FUN_005630b0

/* AI guess (low): Render_SubmitBatchLoop - loops draw items, invokes submit vfunc per item */

void FUN_005630b0(undefined4 param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5,
                 undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = DAT_01279be8;
  uVar1 = *(undefined4 *)(*(int *)(param_3 + 0x40) + 0x18);
  if (*(char *)(param_4 + 8) != '\0') {
    FUN_00562f10(param_1,param_2,param_3,param_4,uVar1);
    (**(code **)(*piVar2 + 0x9c))(param_6,param_7,param_8);
    return;
  }
  iVar3 = 0;
  DAT_010f2abc = 0xffffffff;
  if (0 < DAT_01279750) {
    do {
      FUN_00563000(param_1,iVar3,param_2,1 < DAT_01279750,uVar1,param_4,param_5,0,0,0,0,param_3,
                   param_8);
      (**(code **)(*piVar2 + 0x9c))(param_6,param_7,param_8);
      iVar3 = iVar3 + 1;
    } while (iVar3 < DAT_01279750);
  }
  return;
}



// ===== 00563180 FUN_00563180

/* AI guess (low): Render_ForEachPass - loops items calling virtual draw with per-item args */

void FUN_00563180(undefined4 param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5,
                 undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
                 undefined4 param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
                 undefined4 param_14)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = DAT_01279be8;
  uVar1 = *(undefined4 *)(*(int *)(param_3 + 0x40) + 0x18);
  if (*(char *)(param_4 + 8) != '\0') {
    FUN_00562f10(param_1,param_2,param_3,param_4,uVar1);
    (**(code **)(*piVar2 + 0xa0))(param_10,param_11,param_12,param_13,param_14);
    return;
  }
  iVar3 = 0;
  DAT_010f2abc = 0xffffffff;
  if (0 < DAT_01279750) {
    do {
      FUN_00563000(param_1,iVar3,param_2,1 < DAT_01279750,uVar1,param_4,param_5,param_6,param_7,
                   param_8,param_9,param_3,param_14);
      (**(code **)(*piVar2 + 0xa0))(param_10,param_11,param_12,param_13,param_14);
      iVar3 = iVar3 + 1;
    } while (iVar3 < DAT_01279750);
  }
  return;
}



// ===== 00563280 FUN_00563280

/* AI guess (low): Wrap_CallWithDefaults - Calls helper with zero flags */

void FUN_00563280(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 undefined4 param_9,undefined4 param_10)

{
  FUN_00563180(param_1,param_2,param_3,param_4,param_5,0,0,0,0,param_6,param_7,param_8,param_9,
               param_10);
  return;
}



// ===== 00563430 FUN_00563430

/* AI guess (low): Render_DispatchPasses_00563430 - dispatches one or several passes via vcall */

void FUN_00563430(undefined4 param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5,
                 undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = DAT_01279be8;
  uVar1 = *(undefined4 *)(*(int *)(param_3 + 0x40) + 0x18);
  if (*(char *)(param_4 + 8) != '\0') {
    FUN_00562f10(param_1,param_2,param_3,param_4,uVar1);
    (**(code **)(*piVar2 + 0xa4))(param_6,param_7,param_8,param_9);
    return;
  }
  iVar3 = 0;
  DAT_010f2abc = 0xffffffff;
  if (0 < DAT_01279750) {
    do {
      FUN_00563000(param_1,iVar3,param_2,1 < DAT_01279750,uVar1,param_4,param_5,0,0,0,0,param_3,
                   param_7);
      (**(code **)(*piVar2 + 0xa4))(param_6,param_7,param_8,param_9);
      iVar3 = iVar3 + 1;
    } while (iVar3 < DAT_01279750);
  }
  return;
}



// ===== 00563800 FUN_00563800

/* AI guess (low): Wrap_ClearSubsystemA - thin wrapper around clear helper */

void FUN_00563800(void)

{
  TreeIter_Decrement();
  return;
}



// ===== 00563920 FUN_00563920

/* AI guess (low): Wrap_Unk005636c0 - thin wrapper around FUN_005636c0 */

void FUN_00563920(void)

{
  Tree_IteratorIncrement_005636c0();
  return;
}



// ===== 00563940 FUN_00563940

/* AI guess (low): Wrap_ClearSubsystemB - thin wrapper, identical to sibling */

void FUN_00563940(void)

{
  TreeIter_Decrement();
  return;
}



// ===== 00563a30 FUN_00563a30

/* AI guess (low): Wrap_Unk005636c0 - single forwarding call */

void FUN_00563a30(void)

{
  Tree_IteratorIncrement_005636c0();
  return;
}



// ===== 00563f30 FUN_00563f30

/* AI guess (low): Wrap_CallCleanup_00563f30 - forwards to cleanup helper */

void FUN_00563f30(void)

{
  Tree_IteratorIncrement_005636c0();
  return;
}



// ===== 00564220 FUN_00564220

/* AI guess (low): List_FindRangeIterator - Bounded search returning iterator with range checks */

undefined4 * FUN_00564220(undefined4 *param_1,int *param_2,int *param_3)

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
      TreeIter_Decrement();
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
      Tree_IteratorIncrement_005636c0();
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
  puVar5 = (undefined4 *)Map_FindOrInsertInt(local_8,param_3);
  *param_1 = *puVar5;
  return param_1;
}



// ===== 00564840 FUN_00564840

/* AI guess (low): Wrap_CallUnk00564030 - Calls helper then fatal free */

void FUN_00564840(void)

{
  int in_ECX;
  undefined1 local_4 [4];
  
  Tree_EraseRangeB(local_4,**(undefined4 **)(in_ECX + 4),*(undefined4 **)(in_ECX + 4));
                    /* WARNING: Subroutine does not return */
  Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// ===== 00565250 FUN_00565250

/* AI guess (low): Class_ShutdownAndCleanup - thunk call then FUN_00577830 cleanup */

void FUN_00565250(void)

{
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e391a8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_4 = 0;
  TableRef_ReleaseEntry(DAT_01106d90 ^ (uint)(auStack_e + -6));
  local_4 = 0xffffffff;
  FUN_00577830();
  ExceptionList = local_c;
  return;
}



// ===== 00565710 FUN_00565710

/* AI guess (low): Wrap_Call_0047c770 - Thin wrapper around one helper */

void FUN_00565710(void)

{
  Handle_AssignNodeRef();
  return;
}



// ===== 00565b80 FUN_00565b80

/* AI guess (low): Obj_SerializeState - Serializes flags and buffers via vtable */

void FUN_00565b80(int *param_1,int param_2)

{
  int in_ECX;
  
  FUN_0046df80(param_1,param_2);
  if (*(int *)(param_2 + 0xc) < 1) {
    (**(code **)(*param_1 + 0x1c))((byte *)(in_ECX + 0x84),4);
    if ((*(byte *)(in_ECX + 0x84) & 1) == 0) {
      (**(code **)(*param_1 + 0x1c))(in_ECX + 0xf0,0x30);
    }
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x120,0x30);
  }
  return;
}



// ===== 00566af0 FUN_00566af0

/* AI guess (low): Text_MeasureLayoutTokens - parses bracket tokens, advances line height */

undefined4 FUN_00566af0(ushort *param_1,float *param_2,float *param_3,int param_4)

{
  ushort *puVar1;
  int iVar2;
  ushort uVar3;
  int in_ECX;
  float *pfVar4;
  float fVar5;
  float fVar6;
  float local_8;
  float local_4;
  
  if (((param_1 == (ushort *)0x0) || (param_2 == (float *)0x0)) || (param_3 == (float *)0x0)) {
    return 0x80070057;
  }
  *param_2 = 0.0;
  *param_3 = 0.0;
  fVar5 = **(float **)(in_ECX + 0x130);
  uVar3 = *param_1;
  fVar6 = 0.0;
  local_4 = 0.0;
  pfVar4 = param_2;
  puVar1 = param_1;
  local_8 = fVar5;
  if (uVar3 != 0) {
    do {
      param_1 = (ushort *)0x0;
      if ((uVar3 == 0x25) && (puVar1[1] == 0x5b)) {
        puVar1 = (ushort *)Input_ParseButtonName(puVar1 + 2,&param_1);
        fVar5 = local_8;
        fVar6 = local_4;
      }
      else {
        param_1 = (ushort *)(in_ECX + 0x14c);
        *param_1 = uVar3;
        *(undefined2 *)(in_ECX + 0x14e) = 0;
      }
      puVar1 = puVar1 + 1;
      uVar3 = *param_1;
      while (uVar3 != 0) {
        param_1 = param_1 + 1;
        if (uVar3 == 10) {
          if (param_4 != 0) {
            return 0;
          }
          fVar5 = *(float *)(*(int *)(in_ECX + 0x130) + 0xc) + fVar5;
          fVar6 = 0.0;
          local_8 = fVar5;
        }
        iVar2 = *(int *)(in_ECX + 0x130);
        if (*(ushort *)(iVar2 + 0x10) < uVar3) {
LAB_00566c21:
          iVar2 = *(int *)(iVar2 + 0x1c);
        }
        else {
          uVar3 = *(ushort *)(*(int *)(iVar2 + 0x14) + (uint)uVar3 * 2);
          pfVar4 = param_2;
          if (uVar3 == 0) goto LAB_00566c21;
          iVar2 = *(int *)(iVar2 + 0x1c) + (uint)uVar3 * 0x1c;
        }
        local_4 = *(float *)(iVar2 + 0x10) + fVar6 + *(float *)(iVar2 + 0x18);
        if (*pfVar4 < local_4) {
          *pfVar4 = local_4;
        }
        if (*param_3 < fVar5) {
          *param_3 = fVar5;
        }
        fVar6 = local_4;
        uVar3 = *param_1;
      }
      uVar3 = *puVar1;
    } while (uVar3 != 0);
  }
  *pfVar4 = *(float *)(in_ECX + 0x104) * *pfVar4;
  *param_3 = *(float *)(in_ECX + 0x108) * *param_3;
  return 0;
// ===== 00566d00 FUN_00566d00

/* AI guess (low): Wrap_GetFloatValue_00566d00 - calls helper, returns float result */

float10 FUN_00566d00(undefined4 param_1)

{
  float local_8 [2];
  
  local_8[0] = 0.0;
  local_8[1] = 0.0;
  FUN_00566af0(param_1,local_8,local_8 + 1,0);
  return (float10)local_8[0];
}



// ===== 00566d40 FUN_00566d40

/* AI guess (low): Unk_Forward_00566d40 - Forwards to one helper, no other evidence */

int FUN_00566d40(wchar_t *param_1)

{
  short sVar1;
  short *psVar2;
  size_t sVar3;
  int iVar4;
  
  iVar4 = 0;
  sVar1 = *param_1;
  psVar2 = param_1;
  while (sVar1 != 0) {
    if ((*psVar2 == 0x25) && (psVar2[1] == 0x5b)) {
      param_1 = (wchar_t *)0x0;
      psVar2 = (short *)Input_ParseButtonName(psVar2 + 2,&param_1);
      if (param_1 != (wchar_t *)0x0) {
        if (*param_1 == L'\n') {
          iVar4 = iVar4 + -1;
        }
        else {
          sVar3 = wcsnlen(param_1,0x7fffffff);
          iVar4 = iVar4 + -1 + sVar3;
        }
      }
    }
    psVar2 = psVar2 + 1;
    iVar4 = iVar4 + 1;
    sVar1 = *psVar2;
  }
  return iVar4;
}



// ===== 00567f20 FUN_00567f20

/* AI guess (low): Tile_QueryGridRegion - Snaps position to grid and queries cells */

void FUN_00567f20(ushort *param_1,float *param_2,float *param_3,float *param_4)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  short sVar5;
  int iVar6;
  int *piVar7;
  bool bVar8;
  uint *puVar9;
  uint uVar10;
  float *pfVar11;
  int *in_ECX;
  uint uVar12;
  ushort *puVar13;
  int extraout_EDX;
  ushort uVar14;
  float unaff_EBX;
  int iVar15;
  uint uVar16;
  float fVar17;
  float fVar18;
  float *pfVar19;
  ushort in_FPUControlWord;
  float10 fVar20;
  float10 extraout_ST0;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  double dVar26;
  undefined8 uVar27;
  float local_60;
  float local_5c [3];
  float fStack_50;
  int iStack_40;
  uint *puStack_38;
  int local_34;
  float local_30 [6];
  float fStack_18;
  float fStack_14;
  void *pvStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e392c8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  piVar7 = (int *)((float)(int)(*param_2 / (float)in_ECX[0x4e] + 0.5) * (float)in_ECX[0x4e]);
  iVar15 = 0;
  local_60 = (float)(int)(param_2[1] / (float)in_ECX[0x4f] + 0.5) * (float)in_ECX[0x4f];
  local_34 = 0;
  local_30[0] = 0.0;
  local_4 = 0;
  local_30[3] = 1.0;
  local_30[4] = 1.0;
  local_30[1] = 1.0;
  local_30[2] = 1.0;
  (**(code **)(*in_ECX + 0x40))(&local_34,DAT_01106d90 ^ (uint)(local_30 + -0x10));
  if (local_34 == 0) {
    puStack_8 = (undefined1 *)0xffffffff;
    if (puStack_38 == (uint *)0x0) {
      ExceptionList = pvStack_10;
      return;
    }
    _eh_vector_destructor_iterator_(puStack_38,4,puStack_38[-1],TableRef_ReleaseEntry);
  }
  else {
    if (0 < local_34) {
      puVar9 = puStack_38;
      do {
        if (1 < iVar15) break;
        iVar6 = (&DAT_011e8cf0)[(*puVar9 & 0xffff) * 2];
// ===== 0056b880 FUN_0056b880

/* AI guess (low): Pair_ResetAndRelease - clears two fields then calls vtable 0x1c on both */

void FUN_0056b880(void)

{
  uint uVar1;
  int *in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  uint local_4;
  
  puStack_8 = &LAB_00e394b6;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  *(undefined4 *)(*in_ECX + 0x1a4) = 0;
  *(undefined4 *)(in_ECX[1] + 0x1a4) = 0;
  local_4 = 1;
  (**(code **)(*(int *)*in_ECX + 0x1c))(uVar1);
  (**(code **)(*(int *)in_ECX[1] + 0x1c))();
  local_4 = local_4 & 0xffffff00;
  TableRef_ReleaseEntry();
  local_4 = 0xffffffff;
  TableRef_ReleaseEntry();
  ExceptionList = local_c;
  return;
}



// ===== 0056d150 FUN_0056d150

/* AI guess (low): Obj_InitWithParam - Calls base init, sets two fields */

void FUN_0056d150(int param_1,undefined4 param_2)

{
  int in_ECX;
  
  Struct_CopyFromDwords(param_1 + 0x50);
  *(undefined4 *)(in_ECX + 0x10) = param_2;
  *(undefined4 *)(in_ECX + 0x14) = 0;
  return;
}



// ===== 0056d210 FUN_0056d210

/* AI guess (low): Node_SetNegatedAndReset - Stores negated value, releases handle reference */

void FUN_0056d210(float param_1)

{
  uint uVar1;
  LONG LVar2;
  int in_ECX;
  
  if (0.0001 <= param_1) {
    *(float *)(in_ECX + 0x1c) = -0.0 - param_1;
    return;
  }
  *(undefined4 *)(in_ECX + 0x1c) = 0;
  *(undefined4 *)(in_ECX + 0x18) = 0;
  uVar1 = *(uint *)(in_ECX + 0xc) & 0xffff;
  if ((((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 0xc)) && ((&DAT_011e8cf0)[uVar1 * 2] != 0))
     && (LVar2 = InterlockedDecrement((LONG *)((&DAT_011e8cf0)[uVar1 * 2] + 0xc)), LVar2 == 0)) {
    TestNode::vf07();
  }
  *(undefined4 *)(in_ECX + 0xc) = 0;
  return;
}



// ===== 0056d2c0 FUN_0056d2c0

/* AI guess (low): Obj_CopyStateFromSource - copies four fields and two sub-objects from source */

void FUN_0056d2c0(int *param_1)

{
  int in_ECX;
  
  Struct_CopyFromDwords(*param_1 + 0x50);
  FUN_0049b540(param_1 + 2);
  FUN_0049b540(param_1 + 3);
  *(int *)(in_ECX + 0x10) = param_1[4];
  *(int *)(in_ECX + 0x14) = param_1[5];
  *(int *)(in_ECX + 0x18) = param_1[6];
  *(int *)(in_ECX + 0x1c) = param_1[7];
  return;
}



// ===== 0056d5c0 FUN_0056d5c0

/* AI guess (low): Unk_Wrap_0056d5c0 - Calls helper after setup */

void FUN_0056d5c0(void)

{
  undefined4 uVar1;
  undefined4 *in_ECX;
  undefined4 uVar2;
  float fVar3;
  
  if (0.0001 <= (float)in_ECX[4]) {
    fVar3 = (float)in_ECX[5] / (float)in_ECX[4];
  }
  else {
    fVar3 = 1.0;
  }
  uVar2 = (&DAT_011e8cf0)[(in_ECX[2] & 0xffff) * 2];
  if ((&DAT_011e8cf4)[(in_ECX[2] & 0xffff) * 2] != in_ECX[2]) {
    uVar2 = 0;
  }
  uVar1 = (&DAT_011e8cf0)[(in_ECX[3] & 0xffff) * 2];
  if ((&DAT_011e8cf4)[(in_ECX[3] & 0xffff) * 2] != in_ECX[3]) {
    uVar1 = 0;
  }
  Obj_CopySubobjects0x50(*in_ECX,uVar2,uVar1,fVar3,in_ECX[6]);
  return;
}



// ===== 0056d8c0 FUN_0056d8c0

/* AI guess (low): Shutdown_ReleaseObj279B68 - releases global object via vtable */

void FUN_0056d8c0(void)

{
  if (DAT_01279b68 != (undefined4 *)0x0) {
    (**(code **)*DAT_01279b68)(1);
  }
  DAT_01279b68 = (undefined4 *)0x0;
  return;
}



// ===== 0056fff0 FUN_0056fff0

/* AI guess (low): Unk_ReleaseGlobal01279b7c - Releases global object DAT_01279b7c */

void FUN_0056fff0(void)

{
  if (DAT_01279b7c != (undefined4 *)0x0) {
    (**(code **)*DAT_01279b7c)(1);
  }
  DAT_01279b7c = (undefined4 *)0x0;
  return;
}



// ===== 005709f0 FUN_005709f0

/* AI guess (low): Obj_InitDefaults - sets two fields and sentinel value */

void FUN_005709f0(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0xffffffff;
  return;
}



// ===== 00572a10 FUN_00572a10

/* AI guess (low): Vec_ScaledLengthCombo - Length computation with float fields */

float10 FUN_00572a10(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  int in_ECX;
  float fVar6;
  float local_14;
  
  iVar5 = FUN_00554220(param_1);
  fVar1 = *(float *)(iVar5 + 0x28);
  fVar6 = *(float *)(iVar5 + 0x24);
  fVar2 = *(float *)(iVar5 + 0x2c);
  fVar3 = *(float *)(param_1 + 0x6c) * fVar1 + fVar6 * *(float *)(param_1 + 0x60) +
          *(float *)(param_1 + 0x78) * fVar2 + *(float *)(param_1 + 0x84);
  fVar4 = *(float *)(param_1 + 100) * fVar6 + *(float *)(param_1 + 0x70) * fVar1 +
          *(float *)(param_1 + 0x7c) * fVar2 + *(float *)(param_1 + 0x88);
  fVar1 = *(float *)(param_1 + 0x68) * fVar6 + *(float *)(param_1 + 0x74) * fVar1 +
          *(float *)(param_1 + 0x80) * fVar2 + *(float *)(param_1 + 0x8c);
  fVar6 = 0.0;
  local_14 = (*(float *)(in_ECX + 0x120) - SQRT(fVar4 * fVar4 + fVar3 * fVar3 + fVar1 * fVar1)) *
             *(float *)(in_ECX + 0x124);
  if ((local_14 < 0.0) || (fVar6 = 1.0, 1.0 < local_14)) {
    local_14 = fVar6;
  }
  return (float10)(*(float *)(in_ECX + 300) * local_14 + *(float *)(in_ECX + 0x128));
}



// ===== 00573670 FUN_00573670

/* AI guess (low): Global_ReleaseObj79B9C - releases global object via vtable slot 0 */

void FUN_00573670(void)

{
  if (DAT_01279b9c != (undefined4 *)0x0) {
    (**(code **)*DAT_01279b9c)(1);
  }
  DAT_01279b9c = (undefined4 *)0x0;
  return;
}



// ===== 00574c60 FUN_00574c60

/* AI guess (low): Singleton_ReleaseB - Deletes global object via vtable and clears pointer */

void FUN_00574c60(void)

{
  if (DAT_01279ba0 != (undefined4 *)0x0) {
    (**(code **)*DAT_01279ba0)(1);
  }
  DAT_01279ba0 = (undefined4 *)0x0;
  return;
}



// ===== 00576220 FUN_00576220

/* AI guess (low): Global_ReleaseObj279bac - Releases global pointer via vtable slot 0 */

void FUN_00576220(void)

{
  if (DAT_01279bac != (undefined4 *)0x0) {
    (**(code **)*DAT_01279bac)(1);
  }
  DAT_01279bac = (undefined4 *)0x0;
  return;
}



// ===== 00576370 FUN_00576370

/* AI guess (low): Flag_CheckDeviceReady - returns 0 when two global flags match a state */

undefined4 FUN_00576370(void)

{
  if ((DAT_0110128c == 0) && (DAT_01101278 != 0)) {
    return 0;
  }
  return 1;
}



// ===== 005763a0 FUN_005763a0

/* AI guess (low): Cond_CheckFlagAndGlobals - flag byte plus two global checks */

undefined4 FUN_005763a0(void)

{
  int in_ECX;
  
  if (((*(char *)(in_ECX + 0x29) == '\0') || (DAT_0110128c != 0)) || (DAT_01101278 == 0)) {
    return 0;
  }
  return 1;
}



// ===== 005763d0 FUN_005763d0

/* AI guess (low): Buffers_AllocPerEntry - Loops entries allocating per-entry buffers */

undefined4 FUN_005763d0(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  
  uVar2 = *(undefined4 *)(*param_1 + 8);
  iVar3 = *(int *)(*param_1 + 0x10);
  iVar6 = 0;
  if (0 < *(int *)(iVar3 + 0xfc)) {
    do {
      iVar4 = *(int *)(iVar3 + 0xf8);
      iVar1 = iVar6 * 8;
      uVar5 = std::bad_alloc::ctor_dtor
                        (*(undefined2 *)(iVar3 + 0xec),*(undefined1 *)(iVar4 + 6 + iVar6 * 8));
      Buffer_UploadRange(uVar2,8,1);
      iVar6 = iVar6 + 1;
      *(undefined4 *)(iVar4 + iVar1) = uVar5;
    } while (iVar6 < *(int *)(iVar3 + 0xfc));
  }
  FreeList_ReleaseSlot();
  return 0;
}



// ===== 00576480 FUN_00576480

/* AI guess (low): Table_FindByWordKey - searches table for matching word key */

undefined1 FUN_00576480(int param_1)

{
  int iVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  int iVar4;
  int in_ECX;
  int *piVar5;
  ushort uVar6;
  int iVar7;
  
  uVar6 = (ushort)*(byte *)(param_1 + 0x40);
  iVar1 = *(int *)(in_ECX + 0xfc);
  iVar7 = 0;
  uVar3 = 1;
  uVar2 = 1;
  if (uVar6 != 0xff) {
    do {
      uVar3 = uVar2;
      iVar4 = 0;
      if (0 < iVar1) {
        piVar5 = *(int **)(in_ECX + 0xf8);
        do {
          if (*(ushort *)(piVar5 + 1) == uVar6) {
            iVar4 = *piVar5;
            if (iVar4 == 0) {
              uVar3 = 0;
            }
            else {
              (**(code **)(*DAT_0127967c + 0x98))
                        (iVar7,*(undefined4 *)(iVar4 + 4),*(undefined1 *)(iVar4 + 0x10));
            }
            break;
          }
          iVar4 = iVar4 + 1;
          piVar5 = piVar5 + 2;
        } while (iVar4 < iVar1);
      }
      uVar6 = (ushort)*(byte *)(param_1 + 0x41 + iVar7);
      iVar7 = iVar7 + 1;
      uVar2 = uVar3;
    } while (uVar6 != 0xff);
  }
  return uVar3;
}



// ===== 00576c90 FUN_00576c90

/* AI guess (low): Scene_ApplyCurrentState - state lookups then vtable 0x12c calls */

void FUN_00576c90(undefined4 param_1,int param_2,int param_3,undefined2 param_4,undefined2 param_5,
                 undefined2 param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined2 uVar5;
  uint uVar6;
  int iVar7;
  undefined4 unaff_retaddr;
  
  uVar4 = param_3;
  iVar3 = param_2;
  param_3 = FUN_00562db0(param_2,param_3,&param_2);
  iVar1 = *(int *)(iVar3 + 0x3c);
  uVar6 = *(uint *)(iVar1 + 0x70) & 0xffff;
  iVar7 = (&DAT_011e8cf0)[uVar6 * 2];
  if ((&DAT_011e8cf4)[uVar6 * 2] != *(int *)(iVar1 + 0x70)) {
    iVar7 = 0;
  }
  uVar6 = *(uint *)(iVar7 + 0x40) & 0xffff;
  iVar1 = (&DAT_011e8cf0)[uVar6 * 2];
  iVar2 = (&DAT_011e8cf4)[uVar6 * 2];
  if (iVar2 == *(int *)(iVar7 + 0x40)) {
    iVar7 = iVar1;
  }
  else {
    iVar7 = 0;
  }
  (**(code **)(*DAT_0127967c + 300))(*(undefined4 *)(iVar7 + 0x44));
  FUN_00576480(iVar7);
  uVar5 = param_5;
  (**(code **)(*DAT_0127967c + 0x90))(*(undefined4 *)(param_3 + 4),param_5);
  FUN_00563280(iVar1,iVar2,iVar3,unaff_retaddr,uVar4,param_2,uVar5,param_4,param_5,param_6);
  return;
}



// ===== 00577830 FUN_00577830

/* AI guess (low): Subsystem_CleanupAll - Calls several shutdown helpers with stack buffer */

void FUN_00577830(void)

{
  undefined1 auStackY_9c [128];
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  puStack_8 = &LAB_00e30f2e;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  uStack_4 = 2;
  FUN_004b5090(DAT_01106d90 ^ (uint)(auStackY_9c + 0x84));
  Class_ClearPtrArray();
  Class_ClearPtrArray();
  uStack_4 = 0xffffffff;
  Pool_ReleaseSlotLocked();
  ExceptionList = pvStack_c;
  return;
}



// ===== 00577950 FUN_00577950

/* AI guess (low): Wrap_ForwardOneArg - Single call forward to FUN_0049bb60 */

void FUN_00577950(undefined4 param_1)

{
  FUN_0049bb60(param_1);
  return;
}



// ===== 005779d0 FUN_005779d0

/* AI guess (low): Stream_ReadBlock0x30 - Forwards to base then reads 0x30-byte block */

void FUN_005779d0(int *param_1,undefined4 param_2)

{
  int in_ECX;
  
  thunk_FUN_0046df80(param_1,param_2);
  (**(code **)(*param_1 + 0x1c))(in_ECX + 0x40,0x30);
  return;
}



// ===== 00577e90 FUN_00577e90

/* AI guess (low): Wrap_530d60 - Calls FUN_00530d60 after setup */

int * FUN_00577e90(int *param_1,int *param_2)

{
  int *piVar1;
  int unaff_EBX;
  int iVar2;
  
  piVar1 = param_2;
  param_2 = (int *)param_2[1];
  (**(code **)(*param_1 + 0x1c))(&param_2,4);
  (**(code **)(*param_1 + 0x10))(piVar1[1] * 8);
  iVar2 = 0;
  if (0 < unaff_EBX) {
    do {
      Serializer_ReadFourFields(param_1,*piVar1 + iVar2 * 8);
      iVar2 = iVar2 + 1;
    } while (iVar2 < unaff_EBX);
  }
  return param_1;
}



// ===== 00578ee0 FUN_00578ee0

/* AI guess (low): Obj_FreeOnly - Frees object via FUN_00466680 */

void FUN_00578ee0(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 8) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(*(int *)(in_ECX + 8),DAT_011e86d8);
  }
  return;
}



// ===== 00579cb0 FUN_00579cb0

/* AI guess (low): Scene_CollectMatchingEntries_00579cb0 - collects matching entries via lookup
   callbacks, body cut */

void FUN_00579cb0(int *param_1)

{
  undefined8 *puVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  int in_ECX;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int iStack_14;
  uint uStack_10;
  int local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  *(undefined1 *)(in_ECX + 0x20) = 0;
  *(undefined1 *)(in_ECX + 0x21) = 0;
  local_1c = 0;
  if (0 < *param_1) {
    do {
      iVar6 = local_1c;
      iVar4 = *(int *)(param_1[2] + local_1c * 4);
      local_18 = iVar4;
      cVar3 = Str_IsBlankWide();
      if (((cVar3 == '\0') && (cVar3 = ShaderParam_ResolveKind(iVar4,&local_28), cVar3 != '\0')) &&
         (cVar3 = Stub_ReturnOneB(local_28), cVar3 != '\0')) {
        local_8 = *(undefined4 *)(iVar4 + 8);
        local_4 = *(undefined4 *)(iVar4 + 0x10);
        local_c = local_28;
        local_20 = 0;
        if (0 < *(int *)(in_ECX + 0x28)) {
          local_24 = 0;
          while( true ) {
            if ((*(int *)(*(int *)(in_ECX + 0x24) + local_20 * 4) != 0) &&
               (iVar4 = (**(code **)(**(int **)(in_ECX + 0x18) + 0xf8))
                                  (*(int **)(in_ECX + 0x18),*(undefined4 *)(iVar4 + 8),
                                   *(undefined4 *)
                                    (*(int *)(*(int *)(in_ECX + 0x24) + local_20 * 4) + 4)),
               iVar4 != 0)) {
              piVar8 = (int *)(*(int *)(in_ECX + 0x44) + local_24);
              iVar6 = *piVar8;
              iVar4 = iVar6 + 1;
              if (piVar8[1] < iVar4) {
                piVar8[1] = iVar4;
              }
              iStack_14 = iVar6;
              if ((piVar8[3] < iVar4) && (uStack_10 = piVar8[1], uStack_10 != piVar8[3])) {
                if ((int)uStack_10 < 1) {
                    /* WARNING: Subroutine does not return */
                  Mem_FreeOrRelease(piVar8[2],DAT_011e86d8);
                }
                iVar4 = std::bad_alloc::ctor_dtor
                                  (-(uint)((int)((ulonglong)uStack_10 * 0xc >> 0x20) != 0) |
                                   (uint)((ulonglong)uStack_10 * 0xc),&DAT_011e86e0);
                if (piVar8[2] != 0) {
                  iVar7 = piVar8[3];
                  if (iVar6 < piVar8[3]) {
                    iVar7 = iVar6;
                  }
                  if (iVar7 != 0) {
                    iVar6 = iVar7 * 0xc;
                    do {
                      iVar2 = piVar8[2];
                      iVar5 = iVar6 + -0xc;
                      *(undefined8 *)(iVar5 + iVar4) = *(undefined8 *)(iVar2 + iVar5);
                      iVar7 = iVar7 + -1;
                      *(undefined4 *)(iVar6 + -4 + iVar4) = *(undefined4 *)(iVar2 + iVar5 + 8);
                      iVar6 = iVar5;
// ===== 0057b720 FUN_0057b720

/* AI guess (low): Tree_WalkToSentinelB - Walks links until sentinel flag */

void FUN_0057b720(int param_1)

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



// ===== 0057bf60 FUN_0057bf60

/* AI guess (low): Wrap_CallB920 - single forwarding call */

void FUN_0057bf60(void)

{
  RbTree_IncrementIterator();
  return;
}



// ===== 0057d600 FUN_0057d600

/* AI guess (low): Tree_InitSentinelC - allocates sentinel node and links it */

void FUN_0057d600(void)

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



// ===== 0057de00 FUN_0057de00

/* AI guess (low): Stub_Empty57DE00 - empty function body */

void FUN_0057de00(void)

{
  return;
}



// ===== 0057e0b0 FUN_0057e0b0

/* AI guess (low): Vec_RefreshChangedEntries - loops entries calling FUN_0055c930 */

void FUN_0057e0b0(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  int iVar3;
  int *piVar4;
  int iVar5;
  
  iVar3 = *(int *)(in_ECX + 0xc);
  piVar4 = *(int **)(in_ECX + 4);
  iVar5 = 0;
  if (0 < iVar3) {
    do {
      iVar1 = *(int *)(*piVar4 + 0x3c);
      if (iVar1 != iVar5) {
        iVar2 = FUN_0055c930(*piVar4);
        iVar5 = iVar1;
        if (iVar2 != 0) {
          *piVar4 = iVar2;
          Obj_InitOnce(param_1);
        }
      }
      piVar4 = piVar4 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  return;
}



// ===== 0057e100 FUN_0057e100

/* AI guess (low): Unk_SortedScan_0057e100 - Scans sorted array with helper compares */

void FUN_0057e100(int param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  
  iVar1 = *(int *)(param_1 + 0xc);
  if (1 < iVar1) {
    piVar2 = *(int **)(param_1 + 4);
    iVar9 = iVar1 + -1;
    if (0 < iVar9) {
      iVar10 = *piVar2;
      iVar6 = 0;
      piVar8 = piVar2 + iVar9;
      piVar7 = piVar2;
      while( true ) {
        uVar3 = *(uint *)(iVar10 + 0x3c);
        uVar4 = *(uint *)(*piVar7 + 0x3c);
        for (; (uVar4 <= uVar3 && (iVar6 < iVar1 + -1)); iVar6 = iVar6 + 1) {
          uVar4 = *(uint *)(piVar2[iVar6 + 1] + 0x3c);
        }
        uVar4 = *(uint *)(*piVar8 + 0x3c);
        while (uVar3 < uVar4) {
          iVar5 = iVar9 + -1;
          iVar9 = iVar9 + -1;
          uVar4 = *(uint *)(piVar2[iVar5] + 0x3c);
        }
        if (iVar9 <= iVar6) break;
        iVar5 = piVar2[iVar6];
        piVar8 = piVar2 + iVar9;
        piVar7 = piVar2 + iVar6;
        *piVar7 = piVar2[iVar9];
        *piVar8 = iVar5;
      }
      *piVar2 = piVar2[iVar9];
      piVar2[iVar9] = iVar10;
      Sort_QuickRecursive(piVar2,0,iVar9 + -1,&LAB_0057de50);
      Sort_QuickRecursive(piVar2,iVar9 + 1,iVar1 + -1,&LAB_0057de50);
    }
    iVar9 = piVar2[1];
    iVar10 = 1;
    if (1 < iVar1) {
      do {
        iVar6 = iVar10;
        if (0 < iVar10) {
          piVar8 = piVar2 + iVar10 + -1;
          do {
            if (*(uint *)(*piVar8 + 0x40) <= *(uint *)(iVar9 + 0x40)) break;
            piVar8[1] = *piVar8;
            iVar6 = iVar6 + -1;
            piVar8 = piVar8 + -1;
          } while (0 < iVar6);
        }
        iVar10 = iVar10 + 1;
        piVar2[iVar6] = iVar9;
        iVar9 = piVar2[iVar10];
      } while (iVar10 < iVar1);
    }
  }
  return;
}



// ===== 0057e460 FUN_0057e460

/* AI guess (low): Obj_ValidateOrFatal - Validation path with fatal check */

void FUN_0057e460(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  
  if ((*(int *)(in_ECX + 0xc) == *(int *)(in_ECX + 8)) &&
     (uVar1 = *(int *)(in_ECX + 0xc) * 2, uVar1 != *(uint *)(in_ECX + 8))) {
    if ((int)uVar1 < 1) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
    }
    iVar3 = std::bad_alloc::ctor_dtor
                      (-(uint)((int)((ulonglong)uVar1 * 4 >> 0x20) != 0) |
                       (uint)((ulonglong)uVar1 * 4),&DAT_011e86e0);
    if (*(int *)(in_ECX + 4) != 0) {
      uVar2 = *(uint *)(in_ECX + 8);
      if ((int)uVar1 < (int)*(uint *)(in_ECX + 8)) {
        uVar2 = uVar1;
      }
      while (uVar2 != 0) {
        *(undefined4 *)(iVar3 + (uVar2 - 1) * 4) =
             *(undefined4 *)(*(int *)(in_ECX + 4) + -4 + uVar2 * 4);
        uVar2 = uVar2 - 1;
      }
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
    }
    *(int *)(in_ECX + 4) = iVar3;
    *(uint *)(in_ECX + 8) = uVar1;
  }
  iVar3 = *(int *)(in_ECX + 0xc);
  *(int *)(in_ECX + 0xc) = iVar3 + 1;
  *(undefined4 *)(*(int *)(in_ECX + 4) + iVar3 * 4) = param_1;
  return;
}



// ===== 0057f660 FUN_0057f660

/* AI guess (low): Index_ToOffset16A - Converts ushort index to 16-byte offset */

void FUN_0057f660(int param_1,int *param_2)

{
  ushort *in_ECX;
  
  *param_2 = (uint)*in_ECX * 0x10 + *(int *)(param_1 + 0x264);
  return;
}



// ===== 0057f6a0 FUN_0057f6a0

/* AI guess (low): Index_ToOffset16B - Converts ushort index to 16-byte offset */

void FUN_0057f6a0(int param_1,int *param_2)

{
  ushort *in_ECX;
  
  *param_2 = (uint)*in_ECX * 0x10 + *(int *)(param_1 + 0x264);
  return;
}



// ===== 0057f6e0 FUN_0057f6e0

/* AI guess (low): Table_GetEntry0x10 - reads 0x10-stride table entry into out param */

void FUN_0057f6e0(int param_1,undefined4 *param_2)

{
  ushort *in_ECX;
  
  *param_2 = *(undefined4 *)((uint)*in_ECX * 0x10 + *(int *)(param_1 + 0x264));
  return;
}



// ===== 0057f720 FUN_0057f720

/* AI guess (low): Obj_SetField0x264 - Writes field at offset 0x264 */

void FUN_0057f720(int param_1,int *param_2)

{
  ushort *in_ECX;
  
  *param_2 = (uint)*in_ECX * 0x10 + *(int *)(param_1 + 0x264);
  return;
}



// ===== 0057f840 FUN_0057f840

/* AI guess (low): Obj_DispatchSetValue - Dispatches virtual setter by type field */

void FUN_0057f840(int param_1,int *param_2,undefined4 param_3,int param_4)

{
  ushort *in_ECX;
  code *pcVar1;
  uint uVar2;
  
  if (in_ECX[3] == 3) {
    uVar2 = (uint)in_ECX[1];
    pcVar1 = *(code **)(*param_2 + 0xa0);
  }
  else {
    pcVar1 = *(code **)(*param_2 + 0x50);
    uVar2 = 0xffffffff;
  }
  (*pcVar1)(param_2,*(undefined4 *)(param_4 + 4),(uint)*in_ECX * 0x10 + *(int *)(param_1 + 0x264),
            uVar2);
  return;
}



// ===== 0057fc70 FUN_0057fc70

/* AI guess (low): Query_TestEntryMatch - two lookups combined into boolean match result */

uint FUN_0057fc70(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  uint uVar2;
  int local_14 [2];
  int local_c;
  
  uVar2 = FUN_00530940(param_1,param_2);
  if (local_c == 0) {
    return uVar2 & 0xffffff00;
  }
  local_14[0] = FUN_005308d0(param_2,param_3);
  if (local_14[0] != 0) {
    cVar1 = FUN_00530a50(local_14,param_4);
    if (cVar1 != '\0') {
      return 1;
    }
  }
  return 0;
}



// ===== 0057fd10 FUN_0057fd10

/* AI guess (low): Unk_CheckFieldAndLookup - Checks field, calls two helpers, returns boolean */

uint FUN_0057fd10(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  char cVar1;
  
  if (*(int *)(param_2 + 0x1c) == 0) {
    return param_2 & 0xffffff00;
  }
  param_2 = FUN_005308d0(param_3,param_4);
  if (param_2 != 0) {
    cVar1 = FUN_005309f0(&param_2,param_5);
    if (cVar1 != '\0') {
      return 1;
    }
  }
  return 0;
}



// ===== 0057fdb0 FUN_0057fdb0

/* AI guess (low): Lookup_TestIdValid - looks up id then checks resolved value */

uint FUN_0057fdb0(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  char cVar1;
  
  if (*(int *)(param_2 + 0x1c) == 0) {
    return param_2 & 0xffffff00;
  }
  param_2 = FUN_005308d0(param_3,param_4);
  if (param_2 != 0) {
    cVar1 = FUN_00530dd0(&param_2,param_5);
    if (cVar1 != '\0') {
      return 1;
    }
  }
  return 0;
}



// ===== 0057fe00 FUN_0057fe00

/* AI guess (low): Check_BitmaskWithHelpers - two helper calls, returns boolean or masked flags */

uint FUN_0057fe00(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  uint uVar2;
  int local_10 [3];
  int local_4;
  
  uVar2 = FUN_00530910(param_1,param_2);
  if (local_4 == 0) {
    return uVar2 & 0xffffff00;
  }
  local_10[0] = FUN_005308d0(param_2,param_3);
  if (local_10[0] != 0) {
    cVar1 = FUN_00530a50(local_10,param_4);
    if (cVar1 != '\0') {
      return 1;
    }
  }
  return 0;
}



// ===== 00580480 FUN_00580480

/* AI guess (low): Items_FindByStrAndType - Iterates items, matches type 10-14 and wide string key
    */

undefined4 FUN_00580480(undefined4 param_1,undefined4 *param_2)

{
  ushort uVar1;
  ushort *puVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  LONG LVar7;
  ushort *puVar8;
  int iVar9;
  ushort *puVar10;
  bool bVar11;
  undefined1 auStack_56 [2];
  int local_54;
  int local_50;
  uint local_4c;
  uint local_44;
  int local_2c;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3a470;
  local_c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (uint)(auStack_56 + -0xe);
  ExceptionList = &local_c;
  FUN_005308f0(param_1);
  local_4c = 0;
  if (local_44 != 0) {
    do {
      uVar4 = FUN_00530890(local_4c);
      FUN_00530970(param_1,uVar4);
      if ((((local_2c == 10) || (local_2c == 0xb)) || (local_2c == 0xc)) ||
         ((local_2c == 0xd || (local_2c == 0xe)))) {
        uVar5 = FUN_005309a0(uVar3);
        String_AssignCStr(uVar5);
        local_4 = 0;
        puVar6 = (undefined4 *)String_AssignFromUtf8(&local_50,&local_54);
        puVar2 = (ushort *)*puVar6;
        if (puVar2 != (ushort *)0x0) {
          InterlockedIncrement((LONG *)(puVar2 + -2));
        }
        if ((local_50 != 0) && (LVar7 = InterlockedDecrement((LONG *)(local_50 + -4)), LVar7 == 0))
        {
                    /* WARNING: Subroutine does not return */
          Mem_FreeOrRelease(local_50 + -4,DAT_011e86d8);
        }
        local_4 = CONCAT31(local_4._1_3_,2);
        if ((local_54 != 0) && (LVar7 = InterlockedDecrement((LONG *)(local_54 + -4)), LVar7 == 0))
        {
                    /* WARNING: Subroutine does not return */
          Mem_FreeOrRelease(local_54 + -4,DAT_011e86d8);
        }
        WString_ToLower();
        puVar10 = (ushort *)*param_2;
        if (puVar2 == (ushort *)0x0) {
          if (puVar10 == (ushort *)0x0) {
            ExceptionList = local_c;
            return uVar4;
          }
        }
        else if (puVar10 != (ushort *)0x0) {
          puVar8 = puVar2;
          do {
            uVar1 = *puVar8;
            bVar11 = uVar1 < *puVar10;
            if (uVar1 != *puVar10) {
LAB_005805e9:
              iVar9 = (1 - (uint)bVar11) - (uint)(bVar11 != 0);
              goto LAB_005805ee;
            }
            if (uVar1 == 0) break;
            uVar1 = puVar8[1];
// ===== 00581da0 FUN_00581da0

/* AI guess (low): Class_PopulateFromCollections - two loops over unnamed collection accessors */

void FUN_00581da0(undefined4 param_1)

{
  undefined4 uVar1;
  uint uVar2;
  uint local_c;
  uint local_8;
  
  FUN_005308f0(param_1);
  if (local_8 != 0) {
    uVar2 = 0;
    do {
      uVar1 = FUN_00530840(uVar2);
      std::bad_alloc::ctor_dtor(param_1,uVar1);
      uVar2 = uVar2 + 1;
    } while (uVar2 < local_8);
  }
  uVar2 = 0;
  if (local_c != 0) {
    do {
      uVar1 = FUN_00530890(uVar2);
      Param_RegisterDescriptor(param_1,uVar1);
      uVar2 = uVar2 + 1;
    } while (uVar2 < local_c);
  }
  return;
}



// ===== 00581e10 FUN_00581e10

/* AI guess (low): Counter_IncrementInit - increments global counter, runs init calls once */

int FUN_00581e10(void)

{
  int iVar1;
  bool bVar2;
  
  iVar1 = DAT_01279c0c + 1;
  bVar2 = DAT_01279c0c == 0;
  DAT_01279c0c = iVar1;
  if (bVar2) {
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
  }
  return DAT_01279c0c;
}



// ===== 00582100 FUN_00582100

/* AI guess (low): Thunk_ClearA - calls FUN_00480d20 only */

void FUN_00582100(void)

{
  Pool_ReleaseNodes();
  return;
}



// ===== 005822a0 FUN_005822a0

/* AI guess (low): Dtor_FreeSubBuffer - Frees sub-buffer at offset 8 if nonnull */

void FUN_005822a0(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 8) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(*(int *)(in_ECX + 8),DAT_011e86d8);
  }
  return;
}



// ===== 00582f30 FUN_00582f30

/* AI guess (low): Obj_CloseAndMaybeFree - Calls helper then frees pointer if flag set */

void FUN_00582f30(byte param_1)

{
  undefined4 in_ECX;
  
  gaia_AIMap_Dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 005837b0 FUN_005837b0

/* AI guess (low): Handle_ReleaseAndClearC - Frees handle at +4 via fatal routine, zeroes fields */

void FUN_005837b0(void)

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



// ===== 00584a70 FUN_00584a70

/* AI guess (low): Locked_UpdateSubsystem - Under lock, calls two update helpers when active */

void FUN_00584a70(undefined4 param_1)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x24) != 0) {
    EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x30));
    Class_RemoveFromListCS(param_1);
    Vector_PushBackDword(&param_1);
    LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x30));
  }
  return;
}



// ===== 00584fc0 FUN_00584fc0

/* AI guess (low): Unk_WriteShortFields - Writes 16-bit fields then helper */

void FUN_00584fc0(undefined2 *param_1)

{
  undefined2 *in_ECX;
  
  *in_ECX = *param_1;
  in_ECX[1] = param_1[1];
  *(undefined4 *)(in_ECX + 8) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(in_ECX + 10) = *(undefined4 *)(param_1 + 10);
  *(undefined4 *)(in_ECX + 0xc) = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)(in_ECX + 0xe) = *(undefined4 *)(param_1 + 0xe);
  Util_ForEachStrided(in_ECX + 0x10,param_1 + 0x10,0x10,5,&LAB_005040d0);
  *(undefined1 *)(in_ECX + 0x38) = *(undefined1 *)(param_1 + 0x38);
  *(undefined4 *)(in_ECX + 0x3a) = *(undefined4 *)(param_1 + 0x3a);
  *(undefined4 *)(in_ECX + 0x3c) = *(undefined4 *)(param_1 + 0x3c);
  in_ECX[0x3e] = param_1[0x3e];
  return;
}



// ===== 00585920 FUN_00585920

/* AI guess (low): Wrap_Call_00588ef0 - Thin wrapper around one helper */

undefined4 FUN_00585920(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x138) == 0) {
    return 0;
  }
  uVar1 = Table_LookupWideString();
  return uVar1;
}



// ===== 00585950 FUN_00585950

/* AI guess (low): Class_InitLimitAndValue - Sets limit 8 and stores parameter */

void FUN_00585950(undefined4 param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x10) = 8;
  *(undefined4 *)(in_ECX + 0x18) = param_1;
  std::bad_alloc::ctor_dtor();
  return;
}



// ===== 00585990 FUN_00585990

/* AI guess (low): Wrap_CallInit480d20Alt - single forwarding call */

void FUN_00585990(void)

{
  Pool_ReleaseNodes();
  return;
}



// ===== 00585c50 FUN_00585c50

/* AI guess (low): Wrap_CallAndReturnFirst - calls helper and returns first parameter */

undefined4 FUN_00585c50(undefined4 param_1,undefined4 param_2)

{
  Archive_WriteWString(param_1,param_2);
  return param_1;
}



// ===== 00585cf0 FUN_00585cf0

/* AI guess (low): Parse_MinKeyword - Compares wide string against keyword min */

int FUN_00585cf0(undefined4 *param_1)

{
  wchar_t wVar1;
  int iVar2;
  wchar_t *pwVar3;
  wchar_t *pwVar4;
  wchar_t *pwVar5;
  bool bVar6;
  
  pwVar3 = (wchar_t *)*param_1;
  pwVar4 = L"min";
  pwVar5 = pwVar3;
  do {
    wVar1 = *pwVar5;
    bVar6 = (ushort)wVar1 < (ushort)*pwVar4;
    if (wVar1 != *pwVar4) {
LAB_00585d26:
      iVar2 = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
      goto LAB_00585d2b;
    }
    if (wVar1 == L'\0') break;
    wVar1 = pwVar5[1];
    bVar6 = (ushort)wVar1 < (ushort)pwVar4[1];
    if (wVar1 != pwVar4[1]) goto LAB_00585d26;
    pwVar5 = pwVar5 + 2;
    pwVar4 = pwVar4 + 2;
  } while (wVar1 != L'\0');
  iVar2 = 0;
LAB_00585d2b:
  if (iVar2 == 0) {
    return 2;
  }
  pwVar4 = L"max";
  pwVar5 = pwVar3;
  do {
    wVar1 = *pwVar5;
    bVar6 = (ushort)wVar1 < (ushort)*pwVar4;
    if (wVar1 != *pwVar4) {
LAB_00585d66:
      iVar2 = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
      goto LAB_00585d6b;
    }
    if (wVar1 == L'\0') break;
    wVar1 = pwVar5[1];
    bVar6 = (ushort)wVar1 < (ushort)pwVar4[1];
    if (wVar1 != pwVar4[1]) goto LAB_00585d66;
    pwVar5 = pwVar5 + 2;
    pwVar4 = pwVar4 + 2;
  } while (wVar1 != L'\0');
  iVar2 = 0;
LAB_00585d6b:
  if (iVar2 == 0) {
    return 1;
  }
  pwVar5 = L"average";
  while( true ) {
    wVar1 = *pwVar3;
    bVar6 = (ushort)wVar1 < (ushort)*pwVar5;
    if (wVar1 != *pwVar5) break;
    if (wVar1 == L'\0') {
      return 3;
    }
    wVar1 = pwVar3[1];
    bVar6 = (ushort)wVar1 < (ushort)pwVar5[1];
    if (wVar1 != pwVar5[1]) break;
    pwVar3 = pwVar3 + 2;
    pwVar5 = pwVar5 + 2;
    if (wVar1 == L'\0') {
      return 3;
    }
  }
  return (-(uint)(1 - bVar6 != (uint)(bVar6 != 0)) & 0xfffffffd) + 3;
}



// ===== 00585dd0 FUN_00585dd0

/* AI guess (low): Unit_ClassifyFlagsToType - Maps flag checks to a type code value */

byte FUN_00585dd0(int param_1)

{
  char cVar1;
  
  if (param_1 == 0) {
    return 0;
  }
  cVar1 = Tree_IsAncestorOf(DAT_01279c64);
  if (cVar1 != '\0') {
    return 5;
  }
  cVar1 = Tree_IsAncestorOf(DAT_01279cd0);
  if (cVar1 != '\0') {
    return 6;
  }
  cVar1 = Tree_IsAncestorOf(DAT_01279cd4);
  if (cVar1 != '\0') {
    return 7;
  }
  cVar1 = Tree_IsAncestorOf(DAT_01279db4);
  if (cVar1 != '\0') {
    return 2;
  }
  cVar1 = Tree_IsAncestorOf(DAT_01279cbc);
  if (cVar1 != '\0') {
    return 9;
  }
  cVar1 = Tree_IsAncestorOf(DAT_01279618);
  if (cVar1 != '\0') {
    return 1;
  }
  cVar1 = Tree_IsAncestorOf(DAT_01279d6c);
  if (cVar1 != '\0') {
    return 10;
  }
  cVar1 = Tree_IsAncestorOf(DAT_01279c24);
  if (cVar1 != '\0') {
    return 0xb;
  }
  cVar1 = Tree_IsAncestorOf(DAT_01279058);
  if (cVar1 == '\0') {
    cVar1 = Tree_IsAncestorOf(DAT_01268cf0);
    return -(cVar1 != '\0') & 0xe;
  }
  return 0x11;
}



// ===== 00586460 FUN_00586460

/* AI guess (low): Unk_StrTempTransfer - formats into temp string then releases it */

undefined4 FUN_00586460(undefined4 param_1)

{
  LONG LVar1;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e3a7b8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_10 = 0;
  local_4 = 0;
  Stream_ReadWString(param_1,&local_10,DAT_01106d90 ^ (int)register0x00000010 - 0x14U);
  Ref_AssignFromPointer(&local_10);
  if (local_10 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_10 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_10 + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return param_1;
}



// ===== 005864f0 FUN_005864f0

/* AI guess (low): Init_ZeroFieldsAndCall - Zeroes fields then calls helper with parameter */

void FUN_005864f0(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = 0;
  in_ECX[1] = 0;
  in_ECX[8] = 0;
  Ref_AssignFromPointer(param_1);
  return;
}



// ===== 00586510 FUN_00586510

/* AI guess (low): Obj_InitFromString - Zeroes fields, calls string-based init, releases temp string
    */

void FUN_00586510(void)

{
  LONG LVar1;
  undefined4 *in_ECX;
  int local_14 [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e3a7f3;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *in_ECX = 0;
  in_ECX[1] = 0;
  in_ECX[8] = 0;
  local_4 = 1;
  WString_Assign(&DAT_00f0d35c);
  Ref_AssignFromPointer(local_14);
  if (local_14[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14[0] + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_14[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// ===== 005865c0 FUN_005865c0

/* AI guess (low): Wrap_ForwardWithParam - Forwards parameter to helper call */

void FUN_005865c0(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = 0;
  in_ECX[1] = 0;
  in_ECX[8] = 0;
  Ref_AssignFromPointer(param_1);
  return;
}



// ===== 00586640 FUN_00586640

/* AI guess (low): Str_TrimNumericSuffix - strips trailing dotted suffix from wide string */

void FUN_00586640(int *param_1)

{
  char cVar1;
  int iVar2;
  int *in_ECX;
  
  cVar1 = Str_IsBlankWide();
  if (cVar1 != '\0') {
    std::bad_alloc::ctor_dtor(&DAT_00f0d35c);
    std::bad_alloc::ctor_dtor(&DAT_00f0d35c);
    return;
  }
  iVar2 = iswdigit(*(wint_t *)*in_ECX);
  if (iVar2 != 0) {
    SmartPtr_AssignRefcounted(in_ECX);
    return;
  }
  iVar2 = w_wcsnlen(0x2e);
  if (iVar2 == -1) {
    SmartPtr_AssignRefcounted(in_ECX);
    std::bad_alloc::ctor_dtor(&DAT_00f0d35c);
    return;
  }
  SmartPtr_AssignRefcounted(in_ECX);
  if (1 < *(int *)(*param_1 + -4)) {
    std::bad_alloc::ctor_dtor(*param_1);
  }
  *(undefined2 *)(*param_1 + iVar2 * 2) = 0;
  std::bad_alloc::ctor_dtor(*in_ECX + 2 + iVar2 * 2);
  return;
}



// ===== 00586b50 FUN_00586b50

/* AI guess (low): Wrap_Call5861A0 - thin wrapper calling one routine */

void FUN_00586b50(void)

{
  RbTree_IterPrev_C();
  return;
}



// ===== 00586be0 FUN_00586be0

/* AI guess (low): Wrap_Forward005862b0 - thunk forwarding to FUN_005862b0 */

void FUN_00586be0(void)

{
  Tree_IncrementIterator();
  return;
}



// ===== 00586c70 FUN_00586c70

/* AI guess (low): Obj_InitWithParam - Stores parameter, zeroes field, calls init helper */

void FUN_00586c70(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = param_1;
  in_ECX[1] = 0;
  Cache_ReclaimStaleNodes();
  return;
}



// ===== 00586cc0 FUN_00586cc0

/* AI guess (low): Thunk_ResetState005861A0 - Forwards to state reset routine */

void FUN_00586cc0(void)

{
  RbTree_IterPrev_C();
  return;
}



// ===== 00586e20 FUN_00586e20

/* AI guess (low): Wrap_ForwardNoArgs_005861a0 - Forwards to FUN_005861a0 */

void FUN_00586e20(void)

{
  RbTree_IterPrev_C();
  return;
}



// ===== 005873c0 FUN_005873c0

/* AI guess (low): Query_DispatchByKind - switch on kind, forwards to virtual query */

undefined4 FUN_005873c0(int *param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined1 local_1c [2];
  undefined1 auStack_1a [2];
  undefined4 local_18;
  void *local_14;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3a878;
  local_c = ExceptionList;
  switch(param_2) {
  case 1:
  case 8:
  case 9:
  case 10:
  case 0xb:
  case 0xc:
  case 0xe:
  case 0xf:
  case 0x10:
    *param_4 = 0;
    return 0;
  case 2:
  case 6:
    ExceptionList = &local_c;
    uVar3 = (**(code **)(*param_1 + 0x160))(param_3,param_4);
    ExceptionList = local_14;
    return uVar3;
  case 3:
  case 4:
  case 0x12:
    break;
  case 5:
  case 7:
    ExceptionList = &local_c;
    uVar3 = (**(code **)(*param_1 + 0x160))(param_3,param_4);
    ExceptionList = local_14;
    return uVar3;
  case 0xd:
    return 0;
  case 0x11:
    ExceptionList = &local_c;
    uVar3 = (**(code **)(*DAT_0127905c + 0xf8))
                      (param_3,param_4,DAT_01106d90 ^ (uint)(local_1c + -4));
    ExceptionList = local_14;
    return uVar3;
  default:
    *param_4 = 0;
    return 0;
  }
  ExceptionList = &local_c;
  local_18 = std::bad_alloc::ctor_dtor();
  local_14 = (void *)0x0;
  local_10 = 0xffffffff;
  local_4 = 0;
  List_CollectFiltered(local_1c,param_2 == 4,param_2 == 0x12);
  *param_4 = 0xfffffffe;
  cVar1 = Queue_EnqueueUnlessFlagged_00480980();
  if (cVar1 == '\0') {
    piVar2 = (int *)List_GetNthValidEntry(0);
    uVar3 = (**(code **)(*piVar2 + 0x160))(param_3,param_4);
    local_c = (void *)0xffffffff;
    Node_UnlinkAndDelete();
    ExceptionList = local_14;
    return uVar3;
  }
  local_4 = 0xffffffff;
  Node_UnlinkAndDelete();
  ExceptionList = local_c;
// ===== 00587730 FUN_00587730

/* AI guess (low): Components_ForEachCall0x168 - iterates components calling vtable slot 0x168 */

void FUN_00587730(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  int in_ECX;
  int iVar3;
  undefined1 local_1c [2];
  undefined1 auStack_1a [2];
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3a8d8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_18 = std::bad_alloc::ctor_dtor(DAT_01106d90 ^ (uint)(local_1c + -0x10));
  iVar3 = 0;
  local_14 = 0;
  local_10 = 0xffffffff;
  local_4 = 0;
  List_CollectFiltered(local_1c,*(int *)(in_ECX + 0x10) == 4,*(int *)(in_ECX + 0x10) == 0x12);
  iVar1 = Pool_ReleaseInactiveNodes();
  if (0 < iVar1) {
    do {
      piVar2 = (int *)List_GetNthValidEntry(iVar3);
      (**(code **)(*piVar2 + 0x168))(*param_1,param_3,param_4);
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar1);
  }
  local_4 = 0xffffffff;
  Node_UnlinkAndDelete();
  ExceptionList = local_c;
  return;
}



// ===== 005879b0 FUN_005879b0

/* AI guess (low): Table_ResolveNodeByKey - resolves node from lookup tables with helpers */

int FUN_005879b0(undefined4 param_1)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  int in_ECX;
  int iVar5;
  
  if (*(int *)(in_ECX + 0x10) == 0) {
    Config_ParseTypedValue(param_1);
  }
  uVar3 = *(uint *)(in_ECX + 4) & 0xffff;
  iVar5 = (&DAT_011e8cf0)[uVar3 * 2];
  if ((&DAT_011e8cf4)[uVar3 * 2] != *(int *)(in_ECX + 4)) {
    iVar5 = 0;
  }
  cVar2 = Tree_IsAncestorOf(DAT_01279d7c);
  if (cVar2 == '\0') {
    cVar2 = Tree_IsAncestorOf(DAT_01279d78);
    if (cVar2 == '\0') {
      iVar4 = DAT_01279d80 + 0x210;
    }
    else {
      iVar1 = *(int *)(in_ECX + 8);
      if (iVar1 - 0xdU < 8) {
        return iVar1 * 0x30 + -0xb0 + iVar5;
      }
      iVar4 = iVar5 + 0x340;
      if (iVar1 != 0x15) {
        return iVar5 + 0x1c0;
      }
    }
  }
  else {
    iVar1 = *(int *)(in_ECX + 8);
    if (iVar1 - 0xdU < 8) {
      return (iVar1 * 3 + -6) * 0x10 + iVar5;
    }
    iVar4 = iVar5 + 0x390;
    if (iVar1 != 0x15) {
      return iVar5 + 0x210;
    }
  }
  return iVar4;
}



// ===== 00587d40 FUN_00587d40

/* AI guess (low): Class_GetLazyHandle - lazy-init getter returns field at 0x10 */

undefined4 FUN_00587d40(undefined4 param_1)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x10) == 0) {
    Config_ParseTypedValue(param_1);
  }
  return *(undefined4 *)(in_ECX + 0x10);
}



// ===== 00588470 FUN_00588470

/* AI guess (low): State_GetOutputForMode - switch on mode value, helper calls */

undefined4 FUN_00588470(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int in_ECX;
  undefined1 auStack_22 [6];
  undefined1 local_1c [4];
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3a998;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_22 + -10);
  ExceptionList = &local_c;
  if (*(int *)(in_ECX + 0x10) == 0) {
    Config_ParseTypedValue(param_1);
  }
  uVar2 = *(uint *)(in_ECX + 4) & 0xffff;
  uVar3 = (&DAT_011e8cf0)[uVar2 * 2];
  if ((&DAT_011e8cf4)[uVar2 * 2] != *(int *)(in_ECX + 4)) {
    uVar3 = 0;
  }
  switch(*(undefined4 *)(in_ECX + 0x10)) {
  case 1:
  case 2:
  case 5:
  case 6:
  case 7:
  case 9:
  case 10:
  case 0xb:
  case 0xe:
    ExceptionList = local_c;
    return uVar3;
  case 3:
  case 4:
  case 0x12:
    local_18 = std::bad_alloc::ctor_dtor();
    local_14 = 0;
    local_10 = 0xffffffff;
    local_4 = 0;
    List_CollectFiltered(local_1c,*(int *)(in_ECX + 0x10) == 4,*(int *)(in_ECX + 0x10) == 0x12);
    iVar4 = Pool_ReleaseInactiveNodes();
    if (iVar4 != 0) {
      uVar3 = List_GetNthValidEntry(0);
      local_4 = 0xffffffff;
      Node_UnlinkAndDelete();
      ExceptionList = local_c;
      return uVar3;
    }
    local_4 = 0xffffffff;
    Node_UnlinkAndDelete();
    break;
  case 0xf:
    uVar3 = FUN_0076f800(*(undefined4 *)(in_ECX + 0x24),*(undefined4 *)(in_ECX + 0x28),uVar1);
    ExceptionList = local_c;
    return uVar3;
  }
  ExceptionList = local_c;
  return 0;
}



// ===== 005887e0 FUN_005887e0

/* AI guess (low): Lookup_ResolveWithFilter - Resolves id, filters by mode flag */

uint FUN_005887e0(undefined4 param_1,int param_2)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = FUN_00588470(param_1);
  if (uVar2 == 0) {
    return 0;
  }
  cVar1 = Tree_IsAncestorOf(DAT_01279d84);
  if ((cVar1 == '\0') || (param_2 != 1)) {
    iVar3 = FUN_00585dd0(uVar2);
    return (param_2 != iVar3) - 1 & uVar2;
  }
  uVar2 = Handle_ResolveSelfC();
  return uVar2;
}



// ===== 00588a60 FUN_00588a60

/* AI guess (low): Class_SetRefStringMember - stores refcounted string member, releases old
   reference */

void FUN_00588a60(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  LONG LVar3;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puVar1 = param_1;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3a9f8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  WString_Assign(*param_1);
  local_4 = 0;
  puVar2 = (undefined4 *)Map_FindOrInsertStringKey(&param_1);
  *puVar2 = puVar1;
  if (param_1 != (undefined4 *)0x0) {
    LVar3 = InterlockedDecrement(param_1 + -1);
    if (LVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(param_1 + -1,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// ===== 00588c80 FUN_00588c80

/* AI guess (low): Obj_DestroyByFlag - Calls helper, frees if flag set */

void FUN_00588c80(byte param_1)

{
  undefined4 in_ECX;
  
  FUN_004eaa00();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 00589690 FUN_00589690

/* AI guess (low): Wrap_Unk00588e70 - forwards to FUN_00588e70 with repeated argument */

void FUN_00589690(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  StrArray_CopyRangeRefcounted(param_1,param_2,param_3,param_3,param_3,0);
  return;
}



// ===== 00589930 FUN_00589930

/* AI guess (low): Wrap_Forward2Args_00589930 - forwards two args to FUN_005897f0 */

void FUN_00589930(undefined4 param_1,undefined4 param_2)

{
  StrPairs_ReleaseRange(param_1,param_2);
  return;
}



// ===== 00589a10 FUN_00589a10

/* AI guess (low): Field_SetValueCopy - Replaces stored value via helper when different */

void FUN_00589a10(uint *param_1,uint param_2,uint param_3)

{
  uint uVar1;
  undefined4 uVar2;
  int in_ECX;
  
  uVar1 = param_2;
  if (param_2 != param_3) {
    param_2 = param_2 & 0xffffff00;
    uVar2 = RefPairArray_CopyRange
                      (param_3,*(undefined4 *)(in_ECX + 8),uVar1,param_1,param_1,param_2);
    StrPairs_ReleaseRange(uVar2,*(undefined4 *)(in_ECX + 8));
    *(undefined4 *)(in_ECX + 8) = uVar2;
  }
  *param_1 = uVar1;
  return;
}



// ===== 00589a70 FUN_00589a70

/* AI guess (low): Wrap_Forward005896f0 - Thin wrapper forwarding to 005896f0 */

void FUN_00589a70(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  StrPairs_CopyRefcounted(param_1,param_2,param_3);
  return;
}



// ===== 00589af0 FUN_00589af0

/* AI guess (low): Vec_InsertRefcounted - Vector insert with refcounted element copy */

void FUN_00589af0(int param_1,uint param_2,int *param_3)

{
  uint *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  LONG LVar5;
  int in_ECX;
  int iVar6;
  uint uVar7;
  uint uVar8;
  undefined8 uVar9;
  uint uStack_38;
  int local_28;
  int local_24;
  int local_20;
  uint local_1c;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00e3aa98;
  local_10 = ExceptionList;
  uStack_38 = DAT_01106d90 ^ (int)register0x00000010 - 4U;
  local_14 = (undefined1 *)&uStack_38;
  ExceptionList = &local_10;
  iVar6 = *param_3;
  local_28 = iVar6;
  puVar1 = &uStack_38;
  if (iVar6 != 0) {
    InterlockedIncrement((LONG *)(iVar6 + -4));
    puVar1 = (uint *)local_14;
  }
  local_14 = (undefined1 *)puVar1;
  local_24 = param_3[1];
  iVar2 = *(int *)(in_ECX + 4);
  uVar8 = 0;
  local_8 = 0;
  if (iVar2 != 0) {
    uVar8 = *(int *)(in_ECX + 0xc) - iVar2 >> 3;
  }
  if (param_2 != 0) {
    if (iVar2 == 0) {
      iVar6 = 0;
    }
    else {
      iVar6 = *(int *)(in_ECX + 8) - iVar2 >> 3;
    }
    uVar7 = param_2;
    if (0x1fffffffU - iVar6 < param_2) {
      uVar9 = std::length_error::ctor_dtor();
      uVar7 = (uint)((ulonglong)uVar9 >> 0x20);
      iVar2 = (int)uVar9;
    }
    if (iVar2 == 0) {
      iVar6 = 0;
    }
    else {
      iVar6 = *(int *)(in_ECX + 8) - iVar2 >> 3;
    }
    if (uVar8 < iVar6 + uVar7) {
      if (0x1fffffff - (uVar8 >> 1) < uVar8) {
        uVar8 = 0;
      }
      else {
        uVar8 = uVar8 + (uVar8 >> 1);
      }
      if (iVar2 == 0) {
        iVar6 = 0;
      }
      else {
        iVar6 = *(int *)(in_ECX + 8) - iVar2 >> 3;
      }
      if (uVar8 < iVar6 + uVar7) {
// ===== 0058bef0 FUN_0058bef0

/* AI guess (low): Thunk_ClearB - calls FUN_00480d20 only */

void FUN_0058bef0(void)

{
  Pool_ReleaseNodes();
  return;
}



// ===== 0058c4e0 FUN_0058c4e0

/* AI guess (low): Check_FatalOnNull_0058c4e0 - Calls no-return helper on failure */

void FUN_0058c4e0(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(*in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 0058cc60 FUN_0058cc60

/* AI guess (low): Pairs_CopyNonNull - copies 8-byte pairs, skipping null targets */

void FUN_0058cc60(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 2) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
      param_3[1] = param_1[1];
    }
    param_3 = param_3 + 2;
  }
  return;
}



// ===== 0058cdb0 FUN_0058cdb0

/* AI guess (low): Table_GetEntryIfValid - bounds check then table fetch */

undefined4 FUN_0058cdb0(uint param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  
  iVar2 = (param_2 + 0xd) * 0x10 + in_ECX;
  iVar1 = *(int *)(iVar2 + 4);
  if ((iVar1 == 0) || ((uint)(*(int *)(iVar2 + 8) - iVar1 >> 2) <= param_1)) {
    return 0;
  }
  uVar3 = HandleTable_GetObjectByHandle2();
  return uVar3;
}



// ===== 0058cdf0 FUN_0058cdf0

/* AI guess (low): Table_FindSlotForIndex - Scans list at offset for matching table handle */

uint FUN_0058cdf0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int in_ECX;
  int iVar4;
  uint uVar5;
  
  uVar3 = 0;
  iVar1 = (param_2 + 0xd) * 0x10 + in_ECX;
  while( true ) {
    iVar2 = *(int *)(iVar1 + 4);
    if ((iVar2 == 0) || ((uint)(*(int *)(iVar1 + 8) - iVar2 >> 2) <= uVar3)) {
      if (iVar2 == 0) {
        return 0;
      }
      return *(int *)(iVar1 + 8) - iVar2 >> 2;
    }
    iVar2 = *(int *)(param_2 * 0x10 + 0xd4 + in_ECX);
    uVar5 = *(uint *)(iVar2 + uVar3 * 4) & 0xffff;
    iVar4 = (&DAT_011e8cf0)[uVar5 * 2];
    if ((&DAT_011e8cf4)[uVar5 * 2] != *(int *)(iVar2 + uVar3 * 4)) {
      iVar4 = 0;
    }
    if (param_1 == iVar4) break;
    uVar3 = uVar3 + 1;
  }
  return uVar3;
}



// ===== 0058d4a0 FUN_0058d4a0

/* AI guess (low): Struct_CopyWithOffset - Copies three fields with offset */

void FUN_0058d4a0(undefined4 *param_1,int param_2,undefined4 *param_3)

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



// ===== 0058dde0 FUN_0058dde0

/* AI guess (low): Record12_CopyForward - Copies 16-byte records with offset arithmetic */

void FUN_0058dde0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  if (param_1 != param_2) {
    puVar1 = param_3;
    puVar2 = param_1;
    do {
      *puVar1 = *puVar2;
      puVar1[1] = puVar2[1];
      puVar1[2] = *(undefined4 *)((int)param_1 + (8 - (int)param_3) + (int)puVar1);
      puVar2 = puVar2 + 4;
      puVar1 = puVar1 + 4;
    } while (puVar2 != param_2);
  }
  return;
}



// ===== 0058e8d0 FUN_0058e8d0

/* AI guess (low): Wrap_OffsetAfterCall - calls FUN_0058d4a0 then returns base plus index times four
    */

int FUN_0058e8d0(int param_1,int param_2,undefined4 param_3)

{
  FUN_0058d4a0(param_1,param_2,param_3);
  return param_1 + param_2 * 4;
}




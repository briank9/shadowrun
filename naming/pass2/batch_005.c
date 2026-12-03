// ===== 0058edc0 FUN_0058edc0

/* AI guess (low): Container_SyncCapacity - resizes container when end differs from capacity */

void FUN_0058edc0(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 8);
  if (*(int *)(in_ECX + 4) != iVar1) {
    uVar2 = FUN_0058dde0(iVar1,iVar1,*(int *)(in_ECX + 4));
    *(undefined4 *)(in_ECX + 8) = uVar2;
  }
  return;
}



// ===== 0058ee40 FUN_0058ee40

/* AI guess (low): Thunk_ForwardC - single tail call to FUN_0058cbf0 */

void FUN_0058ee40(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  Copy_NonNullDwords(param_1,param_2,param_3);
  return;
}



// ===== 0058ee70 FUN_0058ee70

/* AI guess (low): Wrap_Call_0058cc20 - Thin wrapper around one helper */

void FUN_0058ee70(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  Array_CopyTriples(param_1,param_2,param_3);
  return;
}



// ===== 0058eea0 FUN_0058eea0

/* AI guess (low): Wrap_Unk0058cc60 - single forwarding call */

void FUN_0058eea0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_0058cc60(param_1,param_2,param_3);
  return;
}



// ===== 0058f120 FUN_0058f120

/* AI guess (low): Obj_InitDefaults - sets member and two fields to -1 and zero */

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



// ===== 0058fd60 FUN_0058fd60

/* AI guess (low): Wrap_Call_0058f5d0 - Thin wrapper around one helper */

void FUN_0058fd60(int *param_1,int param_2,undefined4 param_3)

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
  Vector_InsertFillRange(param_2,1,param_3);
  *param_1 = iVar1 * 0x10 + *(int *)(in_ECX + 4);
  return;
}



// ===== 00590790 FUN_00590790

/* AI guess (low): Global_ReleaseObj79C44 - releases global object via vtable slot 0 */

void FUN_00590790(void)

{
  if (DAT_01279c44 != (undefined4 *)0x0) {
    (**(code **)*DAT_01279c44)(1);
  }
  DAT_01279c44 = (undefined4 *)0x0;
  return;
}



// ===== 005908a0 FUN_005908a0

/* AI guess (low): Wrap_Flush - forwards to FUN_00480d20 */

void FUN_005908a0(void)

{
  Pool_ReleaseNodes();
  return;
}



// ===== 00591d40 FUN_00591d40

/* AI guess (low): Unk_CopyPairCall - copies two dwords via helper call */

void FUN_00591d40(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *in_ECX;
  
  uVar1 = *in_ECX;
  uVar2 = in_ECX[1];
  Bits_AdvancePosition(param_2);
  *param_1 = uVar1;
  param_1[1] = uVar2;
  return;
}



// ===== 005921e0 FUN_005921e0

/* AI guess (low): Out_SetFromMemberAndZero - calls helper then writes member and zero to out params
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



// ===== 00592220 FUN_00592220

/* AI guess (low): Wrap_CallUnk00591e00 - Forwards four-argument call to helper */

undefined4
FUN_00592220(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  Bits_CopyBitRange(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_1,param_1,0);
  return param_1;
}



// ===== 005922c0 FUN_005922c0

/* AI guess (low): Wrap_ForwardCall7Args - forwards seven args to FUN_00591ec0 */

undefined4
FUN_005922c0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  Bitset_CopyReverse(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_1,param_1,0);
  return param_1;
}



// ===== 005924f0 FUN_005924f0

/* AI guess (low): Vector_RebuildAndReplace - rebuilds element array and swaps in result */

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
  FUN_00592220(&param_2,param_4,param_5,iVar2,uVar3,iVar4,iVar5);
  Bitset_Resize((param_2 - in_ECX[2] >> 2) * 0x20 + param_3);
  param_2 = in_ECX[2];
  param_3 = 0;
  Bits_AdvancePosition(iVar1);
  *param_1 = param_2;
  param_1[1] = param_3;
  return;
}



// ===== 005925d0 FUN_005925d0

/* AI guess (low): Singleton_GetOrCreate - Gets singleton, creates via helper if absent */

undefined * FUN_005925d0(void)

{
  int iVar1;
  int iVar2;
  undefined *puVar3;
  int iVar4;
  int in_ECX;
  
  iVar2 = *(int *)(in_ECX + 0x128);
  if (iVar2 == 0) {
    return &DAT_00f2a590;
  }
  iVar1 = *(int *)(iVar2 + 0x34);
  if (iVar1 == 0) {
    iVar2 = Rand_NextWord();
    puVar3 = (undefined *)Pool_AllocFreeSlot(iVar2 % 0);
    return puVar3;
  }
  iVar2 = *(int *)(iVar2 + 0x38);
  iVar4 = Rand_NextWord();
  puVar3 = (undefined *)Pool_AllocFreeSlot(iVar4 % (iVar2 - iVar1 >> 2));
  return puVar3;
}



// ===== 00592650 FUN_00592650

/* AI guess (low): Init_ResetWithSentinelMinus1 - Zeroes fields, sets sentinel -1 at offset 0xC */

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



// ===== 00592ba0 FUN_00592ba0

/* AI guess (low): Table_GetEntryOrDefault - Returns default or looked-up entry by key */

undefined * FUN_00592ba0(undefined4 *param_1)

{
  int iVar1;
  undefined *puVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x128) == 0) {
    return &DAT_00f2a590;
  }
  iVar1 = Vec_FindWStrIndex(*param_1);
  if (iVar1 == -1) {
    return (undefined *)0x0;
  }
  puVar2 = (undefined *)Pool_AllocFreeSlot(iVar1);
  return puVar2;
}



// ===== 00592d40 FUN_00592d40

/* AI guess (low): Buf_InsertFillRange - Computes range via helper, inserts fill values */

void FUN_00592d40(undefined4 param_1,undefined4 param_2,int param_3,undefined1 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int in_ECX;
  
  iVar2 = Bitset_Grow(param_1,param_2,param_3);
  uVar1 = *(undefined4 *)(in_ECX + 8);
  Bits_AdvancePosition(iVar2 + param_3);
  Bits_AdvancePosition(iVar2);
  Bitset_FillRange(uVar1,0,uVar1,0,&param_4);
  return;
}



// ===== 00592f40 FUN_00592f40

/* AI guess (low): Vec_ResizeOrTruncate - resizes uint array, frees old buffer */

void FUN_00592f40(uint param_1,undefined4 param_2)

{
  uint *in_ECX;
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint local_8;
  undefined4 local_4;
  
  uVar4 = *in_ECX;
  if (uVar4 < param_1) {
    uVar2 = in_ECX[2];
    iVar1 = param_1 - uVar4;
    uVar3 = 0;
    if (*in_ECX != 0) {
      Bits_AdvancePosition(*in_ECX);
    }
    FUN_00592d40(uVar2,uVar3,iVar1,param_2);
    return;
  }
  if (param_1 < uVar4) {
    uVar4 = in_ECX[2];
    uVar3 = 0;
    if (*in_ECX != 0) {
      Bits_AdvancePosition(*in_ECX);
    }
    local_8 = in_ECX[2];
    local_4 = 0;
    Bits_AdvancePosition(param_1);
    FUN_005924f0(&local_8,local_8,local_4,uVar4,uVar3);
  }
  return;
}



// ===== 00593460 FUN_00593460

/* AI guess (low): Obj_ApplyStringConfig - Handles string param then calls helpers */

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

/* AI guess (low): Wrap_CallUnk00593460 - Forwards call to helper after setup */

void FUN_00593520(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x128) == 0) {
    return;
  }
  FUN_00593460();
  return;
}



// ===== 00593a00 FUN_00593a00

/* AI guess (low): Container_ForEachVirtC0 - iterates list calling vtable slot 0xC0 */

void FUN_00593a00(void)

{
  int *piVar1;
  
  Cache_ReclaimStaleNodes();
  FUN_005cd320();
  FUN_005cd330(1);
  piVar1 = (int *)Cache_FindNextEntry();
  while (piVar1 != (int *)0x0) {
    Pool_ReleaseNodes();
    (**(code **)(*piVar1 + 0xc0))();
    piVar1 = (int *)Cache_FindNextEntry();
  }
  return;
}



// ===== 00593c60 FUN_00593c60

/* AI guess (low): List_InsertAfterNode - Inserts new node after current list head */

void FUN_00593c60(int param_1)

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



// ===== 00594660 FUN_00594660

/* AI guess (low): Wrap_CallDa2d0 - forwards two args to helper, no other logic */

void FUN_00594660(undefined4 param_1,undefined4 param_2)

{
  FUN_005da2d0(param_1,param_2);
  return;
}



// ===== 00594690 FUN_00594690

/* AI guess (low): Wrap_Forward_00594690 - Forwards single argument to helper, no other work */

void FUN_00594690(undefined4 param_1)

{
  FUN_005da3a0(param_1);
  return;
}



// ===== 005946b0 FUN_005946b0

/* AI guess (low): Class_GetEntryPtr900 - Computes entry pointer with stride 900 */

void FUN_005946b0(int param_1)

{
  int *piVar1;
  int in_ECX;
  
  piVar1 = (int *)(param_1 * 900 + *(int *)(in_ECX + 0x18) + 0x380);
  *piVar1 = *piVar1 + -1;
  return;
}



// ===== 00594730 FUN_00594730

/* AI guess (low): Text_CompareTokens - Converts two inputs then compares resulting values */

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
  uVar1 = FUN_005de8f0(local_40,local_20,param_4,param_5,param_6,param_7,param_8);
  return uVar1;
}



// ===== 005947d0 FUN_005947d0

/* AI guess (low): Compare_ResolvedPairs - Resolves two ids then calls comparison helper */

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
  uVar1 = FUN_005ded50(local_40,local_20,param_4,param_5,param_6,param_7);
  return uVar1;
}



// ===== 00594870 FUN_00594870

/* AI guess (low): Unk_InitSequence - Chain of init helpers, purpose unclear */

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
  uVar1 = FUN_005e2d30(local_40,local_20,param_4,param_5,param_6,param_7,param_8,param_9);
  return uVar1;
}



// ===== 00594920 FUN_00594920

/* AI guess (low): Unk_Dispatch_00594920 - Calls three helpers with many parameters */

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
  uVar1 = FUN_005df1b0(local_40,local_20,param_4,param_5,param_6);
  return uVar1;
}



// ===== 005949b0 FUN_005949b0

/* AI guess (low): Cmp_ResolvePairAndCompare - Resolves two keys then compares them */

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
  uVar1 = FUN_005e57d0(local_40,local_20,*param_4,param_5);
  return uVar1;
}



// ===== 00594a40 FUN_00594a40

/* AI guess (low): Unk_CallsTriple_00594a40 - Calls three helpers, no strings */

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
  uVar1 = FUN_005e3f10(local_40,local_20,param_4,param_5,param_6,param_7);
  return uVar1;
}



// ===== 00594b00 FUN_00594b00

/* AI guess (low): Thunk_ForwardD - single tail call to FUN_005dc230 */

void FUN_00594b00(void)

{
  FUN_005dc230();
  return;
}



// ===== 00594b20 FUN_00594b20

/* AI guess (low): Thunk_Unk_005da6c0 - Single forwarding call to another function */

void FUN_00594b20(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  Grid_TryNeighborCell(param_1,param_2,param_3,param_4);
  return;
}



// ===== 00594b50 FUN_00594b50

/* AI guess (low): Thunk_ForwardE - single tail call to FUN_005da8e0 */

void FUN_00594b50(void)

{
  FUN_005da8e0();
  return;
}



// ===== 00594b70 FUN_00594b70

/* AI guess (low): Cmd_EvaluateWithFlag - Runs helper calls and returns flag-masked result */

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

/* AI guess (low): Wrap_ResetSubsystemB - thin wrapper around reset helper */

void FUN_00594be0(void)

{
  FUN_005daa10();
  return;
}



// ===== 00594c00 FUN_00594c00

/* AI guess (low): Wrap_ForwardDbb80 - Forwards to FUN_005dbb80 */

void FUN_00594c00(void)

{
  FUN_005dbb80();
  return;
}



// ===== 00594c20 FUN_00594c20

/* AI guess (low): Wrap_ProcessIfValid - calls helper, returns -256 if handle field is -1 */

undefined4
FUN_00594c20(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 param_5
            )

{
  undefined4 uVar1;
  
  Event_DispatchIfListening(param_1,param_3,param_2);
  if (*(int *)(param_3 + 4) == -1) {
    return 0xffffff00;
  }
  uVar1 = FUN_005dbd00(param_3,param_3,param_4,param_5);
  return uVar1;
}



// ===== 00594c70 FUN_00594c70

/* AI guess (low): Stream_ReadOrError - read helper returning 0xFFFFFF00 on sentinel */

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

/* AI guess (low): Unk_LookupAndApply - unnamed lookup then conditional apply call */

void FUN_00594cc0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 local_20 [4];
  int local_1c;
  
  Bounds_ResetMinMax();
  Event_DispatchIfListening(param_1,local_20,param_2);
  if (local_1c != -1) {
    FUN_005dd310(local_20,param_3,param_4);
  }
  return;
}



// ===== 00594d20 FUN_00594d20

/* AI guess (low): Unk_DispatchFour - Calls four subsystem helpers */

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
  uVar1 = FUN_005de560(local_20,param_3,param_4);
  return uVar1;
}



// ===== 00595050 FUN_00595050

/* AI guess (low): Tls_FormatLogEntry - TlsGetValue then format call with code 0x25 */

void FUN_00595050(int param_1)

{
  TlsGetValue(DAT_0195b754);
  Pool_FreeBlock(param_1,*(undefined2 *)(param_1 + 4),0x25);
  return;
}



// ===== 00595210 FUN_00595210

/* AI guess (low): GetRowAddrByType - returns table row offset chosen by type code */

int FUN_00595210(int param_1,int param_2)

{
  int in_ECX;
  
  if (((param_2 == 1) || (param_2 == 4)) || (param_2 == 3)) {
    return param_1 * 0x40 + *(int *)(in_ECX + 0x38);
  }
  return param_1 * 0x40 + *(int *)(in_ECX + 0x30);
}



// ===== 00595330 FUN_00595330

/* AI guess (low): Queue_DrainCounts - Calls drain helper per count */

void FUN_00595330(void)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = 0;
  do {
    if (((iVar2 == 1) || (iVar2 == 4)) || (iVar2 == 3)) {
      iVar1 = 1;
    }
    else {
      iVar1 = 0;
    }
    for (iVar1 = *(int *)(in_ECX + 0x34 + iVar1 * 8); iVar1 != 0; iVar1 = iVar1 + -1) {
      FUN_005d9a00();
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 2);
  return;
}



// ===== 00595390 FUN_00595390

/* AI guess (low): Dispatch_TypeGroup - same call for types 1,3,4 and default */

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


// ===== 00595430 FUN_00595430

/* AI guess (low): Table_FindMatchingIndex - Loops callback over entries, returns matching index or
   -1 */

uint FUN_00595430(undefined4 param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  
  iVar1 = **(int **)(DAT_01279d80 + 0x3c0);
  if (iVar1 != 0) {
    if (((param_2 == 1) || (param_2 == 4)) || (param_2 == 3)) {
      iVar4 = 1;
    }
    else {
      iVar4 = 0;
    }
    if (*(char *)(iVar1 + 0x14 + iVar4) != '\0') {
      if (((param_2 == 1) || (param_2 == 4)) || (param_2 == 3)) {
        iVar4 = 1;
      }
      else {
        iVar4 = 0;
      }
      uVar2 = *(uint *)(iVar1 + 0x34 + iVar4 * 8);
      uVar5 = 0;
      if (uVar2 != 0) {
        do {
          cVar3 = Hull_ContainsPoint(param_1);
          if (cVar3 != '\0') {
            return uVar5;
          }
          uVar5 = uVar5 + 1;
        } while (uVar5 < uVar2);
      }
    }
  }
  return 0xffffffff;
}



// ===== 005958e0 FUN_005958e0

/* AI guess (low): Camera_BuildCenteredMatrix - Builds 4x4 matrix from centered offsets */

void FUN_005958e0(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int in_ECX;
  undefined1 auStack_a2 [6];
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  float local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  float local_6c;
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
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00e3b5fc;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  local_9c = 0;
  local_98 = 0;
  local_94 = 0;
  Struct_CopyWithZeroTail(&local_90,&local_9c,DAT_01106d90 ^ (uint)(auStack_a2 + -0xe));
  param_1 = param_1 * 0x5c;
  local_70 = 0;
  local_68 = 0;
  local_64 = 0;
  local_80 = 0;
  local_78 = 0;
  local_74 = 0;
  local_5c = 0;
  local_58 = 0;
  local_54 = 0;
  local_50 = 0;
  local_48 = 0;
  local_44 = 0;
  local_40 = 0;
  local_3c = 0;
  local_34 = 0;
  local_60 = 0x3f800000;
  local_4c = 0x3f800000;
  local_38 = 0x3f800000;
  local_30 = local_90;
  local_6c = (*(float *)(param_1 + 0x50 + in_ECX) * 0.5 - *(float *)(param_1 + 0x4c + in_ECX)) -
             *(float *)(param_1 + in_ECX + 0x40) * 0.5;
  local_2c = local_8c;
  local_28 = local_88;
  local_7c = -0.0 - local_6c;
  local_24 = local_84;
// ===== 00595bd0 FUN_00595bd0

/* AI guess (low): Cmp_ResolveTwoNodes - Resolves two node handles and compares via helper */

uint FUN_00595bd0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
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
  uVar1 = AI_CanReachPosition(local_40,local_20,param_4,param_5);
  return uVar1;
}



// ===== 00595cf0 FUN_00595cf0

/* AI guess (low): Unk_LookupAndCheckFlag - lookup helper, returns flag or result */

uint FUN_00595cf0(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  undefined1 local_20 [32];
  
  Bounds_ResetMinMax();
  Event_DispatchIfListening(param_1,local_20,param_2);
  uVar1 = Key4_Equals(&DAT_010f4004);
  if ((char)uVar1 == '\0') {
    uVar1 = FUN_005da8e0(local_20);
    return uVar1;
  }
  return uVar1 & 0xffffff00;
}



// ===== 00595d60 FUN_00595d60

/* AI guess (low): Class_ProcessIfValid - returns sentinel when field is -1 else processes */

undefined4
FUN_00595d60(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 param_5
            )

{
  undefined4 uVar1;
  
  Event_DispatchIfListening(param_1,param_3,param_2);
  if (*(int *)(param_3 + 4) == -1) {
    return 0xffffff00;
  }
  uVar1 = FUN_005dbb80(param_3,param_3,param_4,param_5);
  return uVar1;
}



// ===== 00595db0 FUN_00595db0

/* AI guess (low): Vec_ConvertWithLookup - two lookups then conversion into output triple */

undefined4 *
FUN_00595db0(undefined4 *param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 local_2c [12];
  undefined1 local_20 [20];
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  *param_1 = *param_3;
  param_1[1] = param_3[1];
  param_1[2] = param_3[2];
  uVar4 = param_4;
  uVar1 = Pool_PopVec3(local_2c);
  iVar2 = FUN_00595430(uVar1,uVar4);
  iVar3 = FUN_00595430(param_3,param_4);
  if (((iVar2 != -1) && (iVar3 == iVar2)) &&
     (iVar2 = Path_FindNearestCell(param_2,param_3,param_4), iVar2 != -1)) {
    iVar2 = FUN_005eab80(iVar2);
    Bounds_ResetMinMax();
    FUN_005e8da0(*(undefined4 *)(iVar2 + 4),local_20);
    *param_1 = local_c;
    param_1[1] = local_8;
    param_1[2] = local_4;
  }
  return param_1;
}



// ===== 005961f0 FUN_005961f0

/* AI guess (low): Unk_Leaf_005961f0 - Leaf routine, no callees or strings */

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



// ===== 00596270 FUN_00596270

/* AI guess (low): Unk_LookupWithSentinel - lookup helper, returns -256 sentinel */

undefined4 FUN_00596270(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int local_20;
  int local_1c;
  
  Angle_ToOctant(param_3,0);
  Bounds_ResetMinMax();
  Event_DispatchIfListening(param_1,&local_20,param_2);
  if (local_1c == -1) {
    return 0xffffff00;
  }
  uVar1 = FUN_005dabf0(&local_20,0);
  return uVar1;
}



// ===== 00596a00 FUN_00596a00

/* AI guess (low): Obj_ResetThreeFields - frees member, zeroes three fields */

void FUN_00596a00(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0xc) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(*(int *)(in_ECX + 0xc),DAT_011e86d8);
  }
  *(undefined4 *)(in_ECX + 0xc) = 0;
  *(undefined4 *)(in_ECX + 0x10) = 0;
  *(undefined4 *)(in_ECX + 0x14) = 0;
  return;
}



// ===== 00598540 FUN_00598540

/* AI guess (low): Scale_CallAndMulFloat - vtable call result scaled by float member */

float10 FUN_00598540(undefined4 param_1)

{
  int in_ECX;
  float10 fVar1;
  
  fVar1 = (float10)(**(code **)(*DAT_01277b7c + 0x8c))(3,param_1);
  return (float10)(float)(fVar1 * (float10)*(float *)(in_ECX + 0x30));
}



// ===== 00598600 FUN_00598600

/* AI guess (low): Stub_ReturnZero_00598600 - Returns zero, no callees */

int FUN_00598600(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return (*(int *)(in_ECX + 8) - *(int *)(in_ECX + 4)) / 0x24;
}



// ===== 00598770 FUN_00598770

/* AI guess (low): Array_ConstructRange0x24 - Loops constructing 0x24-stride elements */

void FUN_00598770(int param_1,int param_2,undefined4 param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 0x24) {
    std::bad_alloc::ctor_dtor(param_3);
  }
  return;
}



// ===== 0059a890 FUN_0059a890

/* AI guess (low): Copy_RangeAndAdvance - Calls range copy helper, returns end pointer */

int FUN_0059a890(int param_1,int param_2,undefined4 param_3)

{
  Mem_FillDwordArray(param_1,param_2,param_3);
  return param_1 + param_2 * 4;
}



// ===== 0059a960 FUN_0059a960

/* AI guess (low): Wrap_Forward59a490 - single forwarding call with three args */

void FUN_0059a960(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  Copy_DwordRange(param_1,param_2,param_3);
  return;
}



// ===== 0059ab10 FUN_0059ab10

/* WARNING: Removing unreachable block (ram,0x0059ab21) */
/* WARNING: Removing unreachable block (ram,0x0059ab22) */
/* WARNING: Removing unreachable block (ram,0x0059ab30) */
/* AI guess (low): Class_SyncCursor - copies field +0x10 into +0x14 when different */

void FUN_0059ab10(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x10) != *(int *)(in_ECX + 0x14)) {
    *(int *)(in_ECX + 0x14) = *(int *)(in_ECX + 0x10);
  }
  return;
}



// ===== 0059b1c0 FUN_0059b1c0

/* AI guess (low): Wrap_AIMapPosInfoDtor - single class dtor call */

void FUN_0059b1c0(void)

{
  gaia::AIMap_PositionInfo::ctor_dtor();
  return;
}



// ===== 0059b430 FUN_0059b430

/* AI guess (low): Unk_ConstructFromWString - Constructs from wide string via many helpers */

int FUN_0059b430(undefined4 *param_1)

{
  undefined4 *puVar1;
  char cVar2;
  int iVar3;
  LONG LVar4;
  int in_ECX;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puVar1 = param_1;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3bab0;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_10 = in_ECX;
  cVar2 = Str_IsBlankWide(DAT_01106d90 ^ (int)register0x00000010 - 0x1cU);
  if (cVar2 != '\0') {
    ExceptionList = local_c;
    return in_ECX;
  }
  iVar3 = w_wcsnlen(0x5c);
  param_1 = *(undefined4 **)(in_ECX + 0x168);
  local_4 = 0;
  if (param_1 != (undefined4 *)0x0) {
    InterlockedIncrement((LONG *)((int)param_1 + -4));
  }
  SharedStr_Assign(&DAT_00f29dd8);
  SharedStr_Assign(*puVar1);
  if (iVar3 == 2) {
    iVar3 = WString_FindCharReverse(0x5c);
    WString_Assign(param_1);
    *(undefined2 *)(local_10 + iVar3 * 2) = 0;
    local_4 = CONCAT31(local_4._1_3_,1);
    FUN_004b7160(&local_10,0);
    iVar3 = Node_FindBySuffixIndex(&param_1);
    if (local_10 != 0) {
      LVar4 = InterlockedDecrement((LONG *)(local_10 + -4));
      if (LVar4 == 0) {
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(local_10 + -4,DAT_011e86d8);
      }
    }
  }
  else {
    iVar3 = FUN_004b7160(&param_1,0);
  }
  if (param_1 != (undefined4 *)0x0) {
    LVar4 = InterlockedDecrement((LONG *)((int)param_1 + -4));
    if (LVar4 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease((int)param_1 + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return iVar3;
}



// ===== 0059b670 FUN_0059b670

/* AI guess (low): Obj_QueryResultWithCleanup - query call with refcount release on exit */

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
      iVar3 = FUN_004b7160(&local_10,1);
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



// ===== 0059b960 FUN_0059b960

/* AI guess (low): Class_ProcessAndRelease - Many calls with refcount release */

void FUN_0059b960(void)

{
  char cVar1;
  uint uVar2;
  int *piVar3;
  undefined4 *puVar4;
  LONG LVar5;
  int iVar6;
  int iVar7;
  int in_ECX;
  uint *puVar8;
  undefined1 auStack_4e [2];
  int iStack_48;
  int iStack_44;
  int iStack_40;
  int local_3c;
  int local_38;
  undefined4 local_34;
  int local_30;
  undefined4 local_2c;
  int iStack_28;
  undefined4 uStack_24;
  int iStack_20;
  uint uStack_1c;
  void *local_14;
  undefined1 *puStack_10;
  undefined4 uStack_c;
  
  uStack_c = 0xffffffff;
  puStack_10 = &LAB_00e3bb48;
  local_14 = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_4e + -10);
  ExceptionList = &local_14;
  local_38 = in_ECX + 0xcc;
  local_34 = 0;
  Cache_ReclaimStaleNodes(uVar2);
  piVar3 = (int *)Cache_FindNextEntry();
  while (piVar3 != (int *)0x0) {
    Pool_ReleaseNodes();
    (**(code **)(*piVar3 + 0xd4))();
    cVar1 = Str_IsBlankWide();
    if (cVar1 == '\0') {
      iStack_48 = *(int *)(in_ECX + 0x168);
      uStack_c = 0;
      if (iStack_48 != 0) {
        InterlockedIncrement((LONG *)(iStack_48 + -4));
      }
      SharedStr_Assign(&DAT_00f29dd8);
      puVar4 = (undefined4 *)(**(code **)(*piVar3 + 0xd4))();
      SharedStr_Assign(*puVar4);
      Obj_ReplaceRefField(piVar3,&iStack_48);
      uStack_c = 0xffffffff;
      if ((iStack_48 != 0) && (LVar5 = InterlockedDecrement((LONG *)(iStack_48 + -4)), LVar5 == 0))
      {
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(iStack_48 + -4,DAT_011e86d8);
      }
    }
    piVar3 = (int *)Cache_FindNextEntry();
  }
  iVar7 = in_ECX + 0x8c;
  local_2c = 0;
  local_3c = iVar7;
  local_30 = iVar7;
  Cache_ReclaimStaleNodes(uVar2);
  iVar6 = Cache_FindNextEntry();
  while (iVar6 != 0) {
    Pool_ReleaseNodes();
    iStack_44 = *(int *)(in_ECX + 0x168);
    uStack_c = 1;
    if (iStack_44 != 0) {
      InterlockedIncrement((LONG *)(iStack_44 + -4));
    }
    SharedStr_Assign(&DAT_00f29dd8);
    SharedStr_Assign(*(undefined4 *)(iVar6 + 0x16c));
    Obj_ReplaceRefField(iVar6,&iStack_44);
// ===== 0059bdb0 FUN_0059bdb0

/* AI guess (low): Container_ForEachApply - iterates list applying helper per entry */

void FUN_0059bdb0(undefined4 param_1)

{
  int iVar1;
  
  Cache_ReclaimStaleNodes();
  iVar1 = Cache_FindNextEntry();
  while (iVar1 != 0) {
    Pool_ReleaseNodes();
    FUN_005a3130(param_1);
    iVar1 = Cache_FindNextEntry();
  }
  return;
}



// ===== 0059be80 FUN_0059be80

/* AI guess (low): Unk_GetCachedVec2 - caches static floats then fills output vector */

void FUN_0059be80(float *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  float *pfVar7;
  undefined1 local_14 [16];
  
  if ((DAT_012779b4 & 1) == 0) {
    DAT_012779b4 = DAT_012779b4 | 1;
    DAT_012779a8 = 0.0;
    DAT_012779ac = 0.0;
    DAT_012779b0 = 0.0;
  }
  fVar3 = DAT_012779b0;
  fVar2 = DAT_012779ac;
  fVar1 = DAT_012779a8;
  iVar5 = Pool_ReleaseInactiveNodes();
  if (iVar5 == 0) {
    *param_1 = fVar1;
    param_1[1] = fVar2;
    param_1[2] = fVar3;
    return;
  }
  Cache_ReclaimStaleNodes();
  iVar6 = Cache_FindNextEntry();
  while (iVar6 != 0) {
    Pool_ReleaseNodes();
    pfVar7 = (float *)Vec3_AverageOfList(local_14);
    fVar1 = *pfVar7 + fVar1;
    fVar2 = pfVar7[1] + fVar2;
    fVar3 = pfVar7[2] + fVar3;
    iVar6 = Cache_FindNextEntry();
  }
  fVar4 = 1.0 / (float)iVar5;
  *param_1 = fVar4 * fVar1;
  param_1[1] = fVar4 * fVar2;
  param_1[2] = fVar4 * fVar3;
  return;
}



// ===== 0059c030 FUN_0059c030

/* AI guess (low): Unk_FloatUpdate_0059c030 - Float state update calling many helpers */

void FUN_0059c030(float *param_1)

{
  int iVar1;
  float *pfVar2;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  undefined1 local_20 [28];
  
  iVar1 = Pool_ReleaseInactiveNodes();
  if (iVar1 != 0) {
    List_GetNthValidEntry(0);
    pfVar2 = (float *)Bounds_ComputeMinMaxAABB(local_20);
    local_38 = *pfVar2;
    local_34 = pfVar2[1];
    local_30 = pfVar2[2];
    local_2c = pfVar2[3];
    local_28 = pfVar2[4];
    local_24 = pfVar2[5];
    Cache_ReclaimStaleNodes();
    Pool_ReleaseNodes();
    iVar1 = Cache_FindNextEntry();
    while (iVar1 != 0) {
      Pool_ReleaseNodes();
      pfVar2 = (float *)Bounds_ComputeMinMaxAABB(local_20);
      if (*pfVar2 <= local_38) {
        local_38 = *pfVar2;
      }
      if (pfVar2[1] <= local_34) {
        local_34 = pfVar2[1];
      }
      if (pfVar2[2] <= local_30) {
        local_30 = pfVar2[2];
      }
      if (local_2c <= pfVar2[3]) {
        local_2c = pfVar2[3];
      }
      if (local_28 <= pfVar2[4]) {
        local_28 = pfVar2[4];
      }
      if (local_24 <= pfVar2[5]) {
        local_24 = pfVar2[5];
      }
      iVar1 = Cache_FindNextEntry();
    }
  }
  *param_1 = local_38;
  param_1[1] = local_34;
  param_1[2] = local_30;
  param_1[3] = local_2c;
  param_1[4] = local_28;
  param_1[5] = local_24;
  return;
}



// ===== 0059c700 FUN_0059c700

/* AI guess (low): Obj_CreateWithAlloc400 - Allocates 400-byte object then calls init */

undefined4 FUN_0059c700(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = std::bad_alloc::ctor_dtor(400,param_1);
  if (iVar1 == 0) {
    return 0;
  }
  uVar2 = std::bad_alloc::ctor_dtor(DAT_01279c64);
  return uVar2;
}



// ===== 0059d950 FUN_0059d950

/* AI guess (low): Tree_FindLeftmostNode - walks left links to first non-sentinel node */

void FUN_0059d950(int *param_1)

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



// ===== 0059de80 FUN_0059de80

/* AI guess (low): Unk_CallsPair_0059de80 - Calls two helpers, no strings */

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
      cVar1 = FUN_004e9f30(param_1);
      if (cVar1 == '\0') {
        cVar1 = FUN_004e9f90(param_1);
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



// ===== 0059e2f0 FUN_0059e2f0

/* AI guess (low): Tree_RotateNode - rotates node in linked tree structure */

void FUN_0059e2f0(int *param_1)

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



// ===== 0059e350 FUN_0059e350

/* AI guess (low): Wrap_Forward0059d9e0 - forwards call to FUN_0059d9e0 */

void FUN_0059e350(void)

{
  RbTree_IncrementIterator();
  return;
}



// ===== 0059e360 FUN_0059e360

/* AI guess (low): Thunk_CallD980 - Forwards call to FUN_0059d980 */

void FUN_0059e360(void)

{
  TreeIter_Decrement();
  return;
}



// ===== 0059ea00 FUN_0059ea00

/* AI guess (low): Wrap_CallD9e0 - single call wrapper, no other logic */

void FUN_0059ea00(void)

{
  RbTree_IncrementIterator();
  return;
}



// ===== 0059fab0 FUN_0059fab0

/* AI guess (low): Vec_MoveBackward - shifts 16-byte elements backward */

void FUN_0059fab0(int param_1,int param_2,undefined4 *param_3)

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
      puVar1[-3] = *(undefined4 *)(iVar3 + -0xc);
      puVar1[-2] = *(undefined4 *)((param_2 - (int)param_3) + 8 + (int)puVar2);
      puVar1 = puVar2;
      iVar3 = iVar4;
    } while (iVar4 != param_1);
  }
  return;
}



// ===== 0059fd60 FUN_0059fd60

/* AI guess (low): Class_ForwardToSubobject84 - Forwards two args to subobject at offset 0x84 */

void FUN_0059fd60(undefined4 param_1,undefined4 param_2)

{
  int in_ECX;
  
  Vec_IsWithinRadius(in_ECX + 0x84,param_1,param_2);
  return;
}



// ===== 0059fe50 FUN_0059fe50

/* AI guess (low): Index_ComputeOffset16 - Calls helper then returns index times 16 plus base */

int FUN_0059fe50(int param_1,int param_2,undefined4 param_3)

{
  Array_CopyNVec3Stride16(param_1,param_2,param_3);
  return param_2 * 0x10 + param_1;
}



// ===== 005a07b0 FUN_005a07b0

/* AI guess (low): Wrap_ForwardThreeArgs - forwards three args to helper */

void FUN_005a07b0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  Copy_Items16Bytes(param_1,param_2,param_3);
  return;
}



// ===== 005a0a80 FUN_005a0a80

/* AI guess (low): Vec_InsertRange16 - Vector insert of 16-byte elements with growth, truncated body
    */

void FUN_005a0a80(int param_1,uint param_2,undefined4 *param_3)

{
  uint *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int in_ECX;
  int iVar5;
  uint uVar6;
  uint uStack_34;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00e3be80;
  local_10 = ExceptionList;
  uStack_34 = DAT_01106d90 ^ (int)register0x00000010 - 4U;
  local_14 = (undefined1 *)&uStack_34;
  ExceptionList = &local_10;
  local_24 = *param_3;
  local_20 = param_3[1];
  local_1c = param_3[2];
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
// ===== 005a10a0 FUN_005a10a0

/* AI guess (low): Map_InsertOrFind - Map insert-or-find using key comparison helper */

undefined4 * FUN_005a10a0(undefined4 *param_1,int *param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  undefined4 *puVar4;
  int in_ECX;
  undefined1 local_8 [8];
  
  if (*(int *)(in_ECX + 8) == 0) {
    std::length_error::ctor_dtor(param_1,1,*(undefined4 *)(in_ECX + 4),param_3);
    return param_1;
  }
  piVar1 = *(int **)(in_ECX + 4);
  if (param_2 == (int *)*piVar1) {
    cVar3 = Ustr_IsLess_Alt(param_3,param_2 + 3);
    if (cVar3 != '\0') {
      std::length_error::ctor_dtor(param_1,1,param_2,param_3);
      return param_1;
    }
  }
  else if (param_2 == piVar1) {
    iVar2 = piVar1[2];
    cVar3 = Ustr_IsLess_Alt(iVar2 + 0xc,param_3);
    if (cVar3 != '\0') {
      std::length_error::ctor_dtor(param_1,0,iVar2,param_3);
      return param_1;
    }
  }
  else {
    cVar3 = Ustr_IsLess_Alt(param_3,param_2 + 3);
    if (cVar3 != '\0') {
      TreeIter_Decrement();
      cVar3 = Ustr_IsLess_Alt(param_2 + 3,param_3);
      if (cVar3 != '\0') {
        if (*(char *)(param_2[2] + 0x15) == '\0') {
          std::length_error::ctor_dtor(param_1,1,param_2,param_3);
          return param_1;
        }
        std::length_error::ctor_dtor(param_1,0,param_2,param_3);
        return param_1;
      }
    }
    cVar3 = Ustr_IsLess_Alt(param_2 + 3,param_3);
    if (cVar3 != '\0') {
      RbTree_IncrementIterator();
      if (param_2 != *(int **)(in_ECX + 4)) {
        cVar3 = Ustr_IsLess_Alt(param_3,param_2 + 3);
        if (cVar3 == '\0') goto LAB_005a121b;
      }
      if (*(char *)(param_2[2] + 0x15) == '\0') {
        std::length_error::ctor_dtor(param_1,1,param_2,param_3);
        return param_1;
      }
      std::length_error::ctor_dtor(param_1,0,param_2,param_3);
      return param_1;
    }
  }
LAB_005a121b:
  puVar4 = (undefined4 *)Map_FindOrInsertWideKey(local_8,param_3);
  *param_1 = *puVar4;
  return param_1;
}



// ===== 005a1280 FUN_005a1280

/* AI guess (low): Index_FromPtrStride16 - computes 16-byte stride index from pointer */

void FUN_005a1280(int *param_1,int param_2,undefined4 param_3)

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
  FUN_005a0a80(param_2,1,param_3);
  *param_1 = iVar1 * 0x10 + *(int *)(in_ECX + 4);
  return;
}



// ===== 005a1eb0 FUN_005a1eb0

/* AI guess (low): ObjTable_RebuildLists - Rebuilds per-type object lists from id table */

void FUN_005a1eb0(int param_1)

{
  ushort uVar1;
  uint *puVar2;
  int *piVar3;
  ushort *puVar4;
  int iVar5;
  undefined4 **ppuVar6;
  undefined4 *puVar7;
  ushort *puVar8;
  int iVar9;
  int iVar10;
  uint *puVar11;
  int iVar12;
  bool bVar13;
  undefined4 local_4c;
  uint *local_48;
  int local_44;
  undefined4 *local_40;
  undefined4 *local_3c;
  undefined4 *local_38;
  int local_34;
  uint *local_30;
  undefined1 local_2c [4];
  int local_28;
  uint local_24;
  int local_20;
  uint local_1c;
  undefined4 *local_14;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3c0b8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_14 = (undefined4 *)std::bad_alloc::ctor_dtor(DAT_01106d90 ^ (uint)(local_2c + -0x30));
  *(undefined1 *)((int)local_14 + 0x15) = 1;
  local_14[1] = local_14;
  *local_14 = local_14;
  local_14[2] = local_14;
  local_4c = (int *)(param_1 + 8);
  local_4 = 0;
  local_44 = 8;
  do {
    local_10 = 0;
    puVar2 = (uint *)*local_4c;
    for (puVar11 = (uint *)local_4c[-1]; puVar11 != puVar2; puVar11 = puVar11 + 1) {
      local_28 = (&DAT_011e8cf0)[(*puVar11 & 0xffff) * 2];
      local_24 = (&DAT_011e8cf4)[(*puVar11 & 0xffff) * 2];
      if (local_24 == *puVar11) {
        iVar9 = local_28;
      }
      else {
        iVar9 = 0;
      }
      piVar3 = (int *)Map_FindWStrKeyRef(iVar9 + 0xc);
      *piVar3 = iVar9;
    }
    local_48 = (uint *)local_4c[-1];
    local_30 = (uint *)*local_4c;
    local_38 = local_14;
    if (local_48 != local_30) {
      do {
        local_20 = (&DAT_011e8cf0)[(*local_48 & 0xffff) * 2];
        local_1c = (&DAT_011e8cf4)[(*local_48 & 0xffff) * 2];
        if (local_1c == *local_48) {
          iVar9 = local_20;
        }
        else {
          iVar9 = 0;
        }
        local_34 = *(int *)(iVar9 + 0xa8);
        iVar12 = 0;
// ===== 005a2560 FUN_005a2560

/* AI guess (low): Actor_TryTriggerEvent - Checks flag and table, calls vfunc 0x1a8 */

void FUN_005a2560(void)

{
  code *pcVar1;
  char cVar2;
  int *in_ECX;
  
  if ((*(char *)((int)in_ECX + 0x179) == '\0') && (in_ECX[0x76] != 0)) {
    cVar2 = Query_CheckRatioThreshold(in_ECX + 0x5f,in_ECX[0x76]);
    if (cVar2 != '\0') {
      pcVar1 = *(code **)(*in_ECX + 0x1a8);
      *(undefined1 *)((int)in_ECX + 0x179) = 1;
      (*pcVar1)((char)in_ECX[0x5e]);
    }
  }
  return;
}



// ===== 005a2d90 FUN_005a2d90

/* AI guess (low): Class_ForEachEntityNotify - iterates object lists calling virtual slot 0xd4 */

void FUN_005a2d90(void)

{
  char cVar1;
  uint uVar2;
  int *piVar3;
  undefined4 *puVar4;
  LONG LVar5;
  int iVar6;
  int in_ECX;
  undefined4 uStack_2c;
  int local_28;
  undefined4 local_24;
  int local_20;
  undefined4 local_1c;
  void *local_14;
  undefined1 *puStack_10;
  undefined4 uStack_c;
  
  uStack_c = 0xffffffff;
  puStack_10 = &LAB_00e3c270;
  local_14 = ExceptionList;
  uVar2 = DAT_01106d90 ^ (int)register0x00000010 - 0x38U;
  ExceptionList = &local_14;
  local_28 = in_ECX + 0xcc;
  local_24 = 0;
  Cache_ReclaimStaleNodes(uVar2);
  piVar3 = (int *)Cache_FindNextEntry();
  do {
    if (piVar3 == (int *)0x0) {
      local_20 = in_ECX + 0x8c;
      local_1c = 0;
      Cache_ReclaimStaleNodes(uVar2);
      iVar6 = Cache_FindNextEntry();
      while( true ) {
        if (iVar6 == 0) {
          ExceptionList = local_14;
          return;
        }
        Pool_ReleaseNodes();
        uStack_2c = *(int *)(in_ECX + 0x168);
        uStack_c = 1;
        if (uStack_2c != 0) {
          InterlockedIncrement((LONG *)(uStack_2c + -4));
        }
        SharedStr_Assign(&DAT_00f29dd8);
        SharedStr_Assign(*(undefined4 *)(iVar6 + 0x16c));
        Obj_ReplaceRefField(iVar6,&uStack_2c);
        Target_RebuildLists();
        uStack_c = 0xffffffff;
        if ((uStack_2c != 0) && (LVar5 = InterlockedDecrement((LONG *)(uStack_2c + -4)), LVar5 == 0)
           ) break;
        iVar6 = Cache_FindNextEntry();
      }
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(uStack_2c + -4,DAT_011e86d8);
    }
    Pool_ReleaseNodes();
    (**(code **)(*piVar3 + 0xd4))();
    cVar1 = Str_IsBlankWide();
    if (cVar1 == '\0') {
      uStack_2c = *(int *)(in_ECX + 0x168);
      uStack_c = 0;
      if (uStack_2c != 0) {
        InterlockedIncrement((LONG *)(uStack_2c + -4));
      }
      SharedStr_Assign(&DAT_00f29dd8);
      puVar4 = (undefined4 *)(**(code **)(*piVar3 + 0xd4))();
      SharedStr_Assign(*puVar4);
      Obj_ReplaceRefField(piVar3,&uStack_2c);
      uStack_c = 0xffffffff;
      if ((uStack_2c != 0) && (LVar5 = InterlockedDecrement((LONG *)(uStack_2c + -4)), LVar5 == 0))
      {
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(uStack_2c + -4,DAT_011e86d8);
      }
    }
// ===== 005a3130 FUN_005a3130

/* AI guess (low): Class_ProcessWithTriple - Helper triple pattern then FUN_005a42c0 */

void FUN_005a3130(undefined4 param_1)

{
  int iVar1;
  
  Cache_ReclaimStaleNodes();
  iVar1 = Cache_FindNextEntry();
  while (iVar1 != 0) {
    Pool_ReleaseNodes();
    FUN_005a42c0(param_1);
    iVar1 = Cache_FindNextEntry();
  }
  return;
}



// ===== 005a31a0 FUN_005a31a0

/* AI guess (low): Queue_DrainUntilEmpty - Loops helper calls until query returns zero */

void FUN_005a31a0(void)

{
  int iVar1;
  
  Cache_ReclaimStaleNodes();
  iVar1 = Cache_FindNextEntry();
  while (iVar1 != 0) {
    Pool_ReleaseNodes();
    FUN_005a3940();
    iVar1 = Cache_FindNextEntry();
  }
  return;
}



// ===== 005a35e0 FUN_005a35e0

/* AI guess (low): Scene_UpdateTreeNodes - Nested list iteration calling vtable update on matches */

void FUN_005a35e0(void)

{
  char cVar1;
  int iVar2;
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x17a) != '\0') {
    Cache_ReclaimStaleNodes();
    iVar2 = Cache_FindNextEntry();
    while (iVar2 != 0) {
      Pool_ReleaseNodes();
      Cache_ReclaimStaleNodes();
      iVar2 = Cache_FindNextEntry();
      while (iVar2 != 0) {
        Pool_ReleaseNodes();
        cVar1 = Tree_IsAncestorOf(DAT_01279d84);
        if (cVar1 != '\0') {
          (**(code **)(**(int **)(iVar2 + 0x180) + 0x44))();
        }
        iVar2 = Cache_FindNextEntry();
      }
      AIList_RebuildEntries();
      iVar2 = Cache_FindNextEntry();
    }
  }
  Cache_ReclaimStaleNodes();
  iVar2 = Cache_FindNextEntry();
  while (iVar2 != 0) {
    Pool_ReleaseNodes();
    AIList_RebuildEntries();
    iVar2 = Cache_FindNextEntry();
  }
  return;
}



// ===== 005a36f0 FUN_005a36f0

/* AI guess (low): Flag_TryLatchReady - latches ready flag when check passes */

void FUN_005a36f0(void)

{
  char cVar1;
  int in_ECX;
  
  if ((*(char *)(in_ECX + 0x17b) == '\0') && (*(int *)(in_ECX + 0x1d4) != 0)) {
    cVar1 = Query_CheckRatioThreshold(in_ECX + 0x1a8,*(int *)(in_ECX + 0x1d4));
    if (cVar1 != '\0') {
      *(undefined1 *)(in_ECX + 0x17b) = 1;
      FUN_005a35e0();
      return;
    }
  }
  return;
}



// ===== 005a3940 FUN_005a3940

/* AI guess (low): Reset_FlagAndCounter - sets flag 0x280, clears counter 0x198 */

void FUN_005a3940(void)

{
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0x280) = 1;
  *(undefined4 *)(in_ECX + 0x198) = 0;
  return;
}



// ===== 005a4070 FUN_005a4070

/* AI guess (low): Wrap_Unk_00bc24f0 - converts float and forwards to call */

void FUN_005a4070(double *param_1,undefined4 param_2)

{
  param_1 = (double *)(float)*param_1;
  FUN_00bc24f0(&param_1,param_2);
  return;
}



// ===== 005a4160 FUN_005a4160

/* AI guess (low): Spawner_ActivateCount - activates random count of slots via virtual */

void FUN_005a4160(void)

{
  int iVar1;
  undefined4 uVar2;
  int *in_ECX;
  int iVar3;
  int iVar4;
  
  iVar3 = in_ECX[0x62];
  if (in_ECX[99] != iVar3) {
    iVar4 = in_ECX[99];
    iVar1 = Rand_NextWord();
    iVar3 = (int)(float)(iVar1 % (iVar4 - iVar3) + iVar3);
  }
  iVar4 = 0;
  if (0 < iVar3) {
    do {
      if ((iVar4 == 0) && ((char)in_ECX[0xac] != '\0')) {
        uVar2 = 1;
      }
      else {
        uVar2 = 0;
      }
      (**(code **)(*in_ECX + 0x1fc))(uVar2);
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar3);
  }
  return;
}



// ===== 005a42c0 FUN_005a42c0

/* AI guess (low): Scene_ApplyFlagToEntries - Iterates entries, applies flag-dependent helper calls
    */

void FUN_005a42c0(char param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  iVar2 = Pool_ReleaseInactiveNodes();
  iVar4 = 0;
  if (0 < iVar2) {
    do {
      piVar3 = (int *)List_GetNthValidEntry(iVar4);
      if (((piVar3 != (int *)0x0) && (cVar1 = Tree_IsAncestorOf(DAT_01279d84), cVar1 != '\0')) &&
         (piVar3[0x76] != 0)) {
        if (param_1 == '\0') {
          cVar1 = (**(code **)(*piVar3 + 0x18c))();
          if (cVar1 != '\0') {
            FUN_005bdd70(0xbf800000);
          }
        }
        else {
          FUN_005f4ae0();
        }
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar2);
  }
  return;
}



// ===== 005a4c50 FUN_005a4c50

/* AI guess (low): Unk_Leaf_005a4c50 - Small leaf, no callees or strings */

void FUN_005a4c50(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
    }
    param_3 = param_3 + 1;
  }
  return;
}



// ===== 005a4ce0 FUN_005a4ce0

/* AI guess (low): Unk_SetField0x360 - stores param+4 into offset 0x360 */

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

/* AI guess (low): Class_SetOptionalPtr - stores field from param or zero */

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



// ===== 005a4d40 FUN_005a4d40

/* AI guess (low): Obj_FindMatchingIndexed - Formats indexed name, searches entries, copies matching
   result */

void FUN_005a4d40(int *param_1,int param_2)

{
  LONG *lpAddend;
  char cVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int in_ECX;
  int iVar6;
  undefined4 local_3c;
  int local_38;
  int *local_34;
  wchar_t awStack_30 [16];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3c2f8;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&local_3c;
  uVar2 = DAT_01106d90 ^ (uint)(awStack_30 + -0xe);
  ExceptionList = &local_c;
  local_34 = param_1;
  local_38 = 0;
  cVar1 = FUN_00480840(param_2);
  if (cVar1 == '\0') {
    WString_Assign(&DAT_00f0d35c);
  }
  else {
    local_3c = *(int *)(in_ECX + 0x168);
    local_4 = 0;
    local_38 = 0;
    if (local_3c != 0) {
      InterlockedIncrement((LONG *)(local_3c + -4));
    }
    SharedStr_Assign(&DAT_00f2b200);
    iVar3 = Pool_ReleaseInactiveNodes(uVar2);
    iVar6 = 0;
    if (0 < iVar3) {
      do {
        piVar4 = (int *)List_GetNthValidEntry(iVar6);
        cVar1 = (**(code **)(*piVar4 + 0x18c))();
        if (cVar1 != '\0') {
          iVar5 = List_GetNthValidEntry(iVar6);
          if (iVar5 == param_2) {
            _itow_s(local_38,awStack_30,0x10,10);
            SharedStr_Assign(awStack_30);
            *local_34 = local_3c;
            if (local_3c == 0) goto LAB_005a4e60;
            lpAddend = (LONG *)(local_3c + -4);
            InterlockedIncrement(lpAddend);
            iVar3 = InterlockedDecrement(lpAddend);
            goto joined_r0x005a4ec7;
          }
          local_38 = local_38 + 1;
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 < iVar3);
    }
    SharedStr_Assign(&DAT_00f19e2c);
    *local_34 = local_3c;
    if (local_3c != 0) {
      lpAddend = (LONG *)(local_3c + -4);
      InterlockedIncrement(lpAddend);
      iVar3 = InterlockedDecrement(lpAddend);
joined_r0x005a4ec7:
      if (iVar3 == 0) {
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(lpAddend,DAT_011e86d8);
      }
    }
  }
// ===== 005a5140 FUN_005a5140

/* AI guess (low): Resource_GetValueByIndex - Returns value from helper by index */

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



// ===== 005a5db0 FUN_005a5db0

/* AI guess (low): Unk_CallsBC24F0 - Calls two helpers, no strings, purpose unclear */

int FUN_005a5db0(int param_1)

{
  uint *puVar1;
  char cVar2;
  uint3 uVar3;
  int in_ECX;
  uint *puVar4;
  int *piVar5;
  float fVar6;
  float local_c;
  int local_8;
  uint local_4;
  
  puVar1 = *(uint **)(in_ECX + 0x278);
  puVar4 = *(uint **)(in_ECX + 0x274);
  piVar5 = *(int **)(in_ECX + 0x214);
  fVar6 = 0.0;
  if (puVar4 != puVar1) {
    do {
      local_8 = (&DAT_011e8cf0)[(*puVar4 & 0xffff) * 2];
      local_4 = (&DAT_011e8cf4)[(*puVar4 & 0xffff) * 2];
      if ((local_4 != *puVar4) || (local_8 == 0)) {
        fVar6 = *(float *)(*piVar5 + 0x28) + fVar6;
      }
      puVar4 = puVar4 + 1;
      piVar5 = piVar5 + 1;
    } while (puVar4 != puVar1);
    if (fVar6 != 0.0) {
      local_c = (float)*(double *)(param_1 + 0x30);
      cVar2 = FUN_00bc24f0(&local_c,0x3f800000);
      if (cVar2 != '\0') {
        uVar3 = Rand_NextWord();
        puVar4 = *(uint **)(in_ECX + 0x274);
        piVar5 = *(int **)(in_ECX + 0x214);
        fVar6 = (float)uVar3 * DAT_0126e4b8 * (fVar6 - 0.0) + 0.0;
        while ((puVar4 != puVar1 &&
               ((((&DAT_011e8cf4)[(*puVar4 & 0xffff) * 2] == *puVar4 &&
                 ((&DAT_011e8cf0)[(*puVar4 & 0xffff) * 2] != 0)) ||
                (fVar6 = fVar6 - *(float *)(*piVar5 + 0x28), 0.0 <= fVar6))))) {
          puVar4 = puVar4 + 1;
          piVar5 = piVar5 + 1;
        }
        *puVar4 = *(uint *)(param_1 + 4);
        return *piVar5;
      }
    }
  }
  return 0;
}



// ===== 005a6950 FUN_005a6950

/* AI guess (low): Wrap_ForwardTo5a4c80 - Forwards three arguments to FUN_005a4c80 */

void FUN_005a6950(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  Array_CopyDwordsNullable(param_1,param_2,param_3);
  return;
}



// ===== 005a6a70 FUN_005a6a70

/* AI guess (low): Init_NullAndMinusOne - sets pointer null and field to -1 */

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



// ===== 005a7030 FUN_005a7030

/* AI guess (low): Obj_AttachLookupChild - Looks up object by id, links it via virtual calls */

undefined4 FUN_005a7030(undefined4 param_1,int param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  
  piVar3 = param_3;
  uVar4 = *(uint *)(param_2 + 0x84) & 0xffff;
  piVar6 = (int *)(&DAT_011e8cf0)[uVar4 * 2];
  iVar1 = (&DAT_011e8cf4)[uVar4 * 2];
  if (iVar1 != *(int *)(param_2 + 0x84)) {
    piVar6 = (int *)0x0;
  }
  if (piVar6 == (int *)0x0) {
    param_2 = 0;
  }
  else {
    param_2 = piVar6[1];
  }
  iVar2 = param_3[0x5f];
  iVar5 = std::bad_alloc::ctor_dtor(iVar2,*(undefined4 *)(iVar2 + 4),&param_2);
  std::length_error::ctor_dtor(1);
  *(int *)(iVar2 + 4) = iVar5;
  **(int **)(iVar5 + 4) = iVar5;
  (**(code **)(*piVar3 + 0x13c))(piVar6);
  (**(code **)(*piVar6 + 0x1a0))(piVar3);
  *(undefined1 *)(piVar6 + 0x32) = *(undefined1 *)(iVar1 + 99);
  piVar3[0x69] = piVar3[0x69] + -1;
  return 1;
}



// ===== 005a7e00 FUN_005a7e00

/* AI guess (low): Table_CollectUnusedIndices - Collects indices not matching active entries */

void FUN_005a7e00(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int in_ECX;
  uint *puVar3;
  int local_10;
  uint *local_c;
  int local_8;
  uint local_4;
  
  local_c = *(uint **)(in_ECX + 0x268);
  puVar3 = *(uint **)(in_ECX + 0x264);
  local_10 = 0;
  if (puVar3 != local_c) {
    do {
      local_8 = (&DAT_011e8cf0)[(*puVar3 & 0xffff) * 2];
      local_4 = (&DAT_011e8cf4)[(*puVar3 & 0xffff) * 2];
      if (((local_4 != *puVar3) || (local_8 == 0)) || (local_8 == param_1)) {
        iVar1 = *(int *)(param_2 + 4);
        if ((iVar1 == 0) ||
           ((uint)(*(int *)(param_2 + 0xc) - iVar1 >> 2) <=
            (uint)(*(int *)(param_2 + 8) - iVar1 >> 2))) {
          Vector_ReserveAndInsert(*(undefined4 *)(param_2 + 8),1,&local_10);
        }
        else {
          piVar2 = *(int **)(param_2 + 8);
          *piVar2 = local_10;
          *(int **)(param_2 + 8) = piVar2 + 1;
        }
      }
      local_10 = local_10 + 1;
      puVar3 = puVar3 + 1;
    } while (puVar3 != local_c);
  }
  return;
}



// ===== 005a9080 FUN_005a9080

/* AI guess (low): Scene_CallInitSequence - Calls series of init helpers */

void FUN_005a9080(void)

{
  int iVar1;
  
  FUN_005b24d0();
  iVar1 = FUN_005b2470();
  if (iVar1 == 5) {
    FUN_0059bdb0(1);
  }
  else {
    if (iVar1 == 6) {
      FUN_005a3130(1);
      return;
    }
    if (iVar1 == 7) {
      FUN_005a42c0(1);
      return;
    }
  }
  return;
}



// ===== 005a90d0 FUN_005a90d0

/* AI guess (low): Mode_CallIfType5to7 - Calls vtable method when type is 5, 6 or 7 */

undefined4 FUN_005a90d0(void)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_005b24d0();
  iVar2 = FUN_005b2470();
  if (((iVar2 == 5) || (iVar2 == 6)) || (iVar2 == 7)) {
    (**(code **)(*piVar1 + 0x148))();
  }
  return 1;
}



// ===== 005a9110 FUN_005a9110

/* AI guess (low): State_NotifyIfActive - calls vtable 0x14c when state is 5, 6 or 7 */

undefined4 FUN_005a9110(void)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_005b24d0();
  iVar2 = FUN_005b2470();
  if (((iVar2 == 5) || (iVar2 == 6)) || (iVar2 == 7)) {
    (**(code **)(*piVar1 + 0x14c))();
  }
  return 1;
}



// ===== 005a96f0 FUN_005a96f0

/* WARNING: Removing unreachable block (ram,0x005a9800) */
/* WARNING: Removing unreachable block (ram,0x005a980e) */
/* AI guess (low): Obj_ProcessWithPathSep - builds backslash path from helper objects, vtable calls
    */

void FUN_005a96f0(int *param_1,undefined4 param_2)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  undefined4 uVar8;
  LONG LVar9;
  void *in_ECX;
  undefined1 uStack00000000;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e3c8a0;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  (**(code **)(*param_1 + 0x1a0))(param_2,DAT_01106d90 ^ (uint)(auStack_e + -0x12));
  piVar3 = (int *)Pool_FindMatchingNode(param_1);
  if (piVar3 != (int *)0x0) {
    piVar4 = (int *)Table_LookupIdValue_2();
    piVar5 = (int *)Table_LookupIdValue_2();
    piVar6 = (int *)(**(code **)(*param_1 + 0x20))();
    iVar1 = *piVar6;
    if (iVar1 != 0) {
      InterlockedIncrement((LONG *)(iVar1 + -4));
    }
    puStack_8 = (undefined1 *)0x0;
    cVar2 = Str_IsBlankWide();
    if (cVar2 == '\0') {
      iVar7 = w_wcsnlen(0x5c);
      puStack_8._0_1_ = 1;
      uVar8 = (**(code **)(*piVar5 + 0x20))();
      SmartPtr_AssignRefcounted(uVar8);
      SharedStr_Assign(&DAT_00f29dd8);
      SharedStr_Assign(iVar1 + 2 + iVar7 * 2);
      Obj_ReplaceRefField(param_1,&uStack00000000);
      puStack_8 = (undefined1 *)((uint)puStack_8._1_3_ << 8);
    }
    (**(code **)(*piVar4 + 0x140))(param_1);
    (**(code **)(*piVar3 + 0x44))(param_1);
    cVar2 = Tree_IsAncestorOf(DAT_01279d84);
    if ((cVar2 != '\0') && (iVar7 = Handle_ResolveSelfC(), iVar7 != 0)) {
      (**(code **)(*piVar3 + 0x44))(iVar7);
    }
    if ((iVar1 != 0) && (LVar9 = InterlockedDecrement((LONG *)(iVar1 + -4)), LVar9 == 0)) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(iVar1 + -4,DAT_011e86d8);
    }
  }
  ExceptionList = in_ECX;
  return;
}



// ===== 005a98b0 FUN_005a98b0

/* AI guess (low): Scene_ProcessModeCommand - Switch on mode 5, 6, 7 with list copy and recursion */

void FUN_005a98b0(int *param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 auStack_3a [2];
  undefined4 local_38 [2];
  int *local_30;
  undefined4 local_2c;
  undefined1 local_28 [4];
  int local_24;
  undefined4 local_20;
  undefined4 local_1c;
  void *local_14;
  undefined1 *puStack_10;
  undefined4 local_c;
  
  local_c = 0xffffffff;
  puStack_10 = &LAB_00e3c8c8;
  local_14 = ExceptionList;
  if (param_3 == 5) {
    ExceptionList = &local_14;
    (**(code **)(*param_1 + 0x198))(DAT_01106d90 ^ (uint)(auStack_3a + -0xe));
    iVar2 = Handle_ResolveC();
    uVar3 = List_FindByUShortKey(iVar2 + 0x16c);
    uVar4 = 6;
  }
  else {
    if (param_3 != 6) {
      if (param_3 != 7) {
        return;
      }
      ExceptionList = &local_14;
      local_24 = std::bad_alloc::ctor_dtor();
      local_20 = 0;
      local_1c = 0xffffffff;
      local_c = 0;
      local_2c = 0;
      local_30 = param_1 + 0x23;
      Cache_ReclaimStaleNodes();
      iVar2 = Cache_FindNextEntry();
      while (iVar2 != 0) {
        Pool_ReleaseNodes();
        if (iVar2 == 0) {
          local_38[0] = 0;
        }
        else {
          local_38[0] = *(undefined4 *)(iVar2 + 4);
        }
        piVar1 = (int *)(local_24 + 4);
        iVar2 = std::bad_alloc::ctor_dtor(local_24,*(undefined4 *)(local_24 + 4),local_38);
        std::length_error::ctor_dtor(1);
        *piVar1 = iVar2;
        **(int **)(iVar2 + 4) = iVar2;
        iVar2 = Cache_FindNextEntry();
      }
      local_30 = (int *)local_28;
      local_2c = 0;
      Cache_ReclaimStaleNodes();
      iVar2 = Cache_FindNextEntry();
      while (iVar2 != 0) {
        Pool_ReleaseNodes();
        FUN_005a96f0(iVar2,param_2);
        iVar2 = Cache_FindNextEntry();
      }
      local_c = 0xffffffff;
      Node_UnlinkAndDelete();
      ExceptionList = local_14;
      return;
    }
    ExceptionList = &local_14;
    uVar3 = FindEntryByWideName(param_1 + 0x5b);
    uVar4 = 7;
  }
  FUN_005a98b0(param_1,uVar3,uVar4);
// ===== 005a9b30 FUN_005a9b30

/* AI guess (low): Loop_DrainQueueWithUpdate - drains queue calling update helpers until empty */

void FUN_005a9b30(void)

{
  int iVar1;
  undefined4 uVar2;
  
  Cache_ReclaimStaleNodes();
  iVar1 = Cache_FindNextEntry();
  while (iVar1 != 0) {
    Pool_ReleaseNodes();
    uVar2 = List_FindByUShortKey(iVar1 + 0x16c);
    State_TransitionChildren(iVar1,uVar2,6);
    iVar1 = Cache_FindNextEntry();
  }
  return;
}



// ===== 005aad90 FUN_005aad90

/* AI guess (low): Unk_Leaf_005aad90 - Small leaf, no callees or strings */

void FUN_005aad90(void)

{
  if (DAT_01279d1c != (undefined4 *)0x0) {
    (**(code **)*DAT_01279d1c)(1);
  }
  DAT_01279d1c = (undefined4 *)0x0;
  return;
}



// ===== 005ac150 FUN_005ac150

/* AI guess (low): Singleton_ReleaseC - Deletes global object via vtable and clears pointer */

void FUN_005ac150(void)

{
  if (DAT_01279d38 != (undefined4 *)0x0) {
    (**(code **)*DAT_01279d38)(1);
  }
  DAT_01279d38 = (undefined4 *)0x0;
  return;
}



// ===== 005ac700 FUN_005ac700

/* AI guess (low): Shutdown_ReleaseObj279D3C - releases global object via vtable */

void FUN_005ac700(void)

{
  if (DAT_01279d3c != (undefined4 *)0x0) {
    (**(code **)*DAT_01279d3c)(1);
  }
  DAT_01279d3c = (undefined4 *)0x0;
  return;
}



// ===== 005ace90 FUN_005ace90

/* AI guess (low): Wrap_587ab0 - Forwards to FUN_00587ab0 */

void FUN_005ace90(void)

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



// ===== 005acef0 FUN_005acef0

/* AI guess (low): Unk_ResolveHandleAndCall_005acef0 - looks up handle in table then generic call */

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



// ===== 005ad940 FUN_005ad940

/* AI guess (low): Vec_CopyEntryPair - Copies pair of values into output array */

void FUN_005ad940(int param_1,int param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_2 = param_2 + -0x10) {
    param_3[-4] = *(undefined4 *)(param_2 + -0x10);
    param_3[-3] = *(undefined4 *)(param_2 + -0xc);
    param_3[-2] = *(undefined4 *)(param_2 + -8);
    param_3[-1] = *(undefined4 *)(param_2 + -4);
    param_3 = param_3 + -4;
  }
  return;
}



// ===== 005add00 FUN_005add00

/* AI guess (low): Buf_FreeAndResetB - Frees pointer at +4 and zeroes fields */

void FUN_005add00(void)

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



// ===== 005add60 FUN_005add60

/* AI guess (low): Vec_CopyTriple - Copies three values to output */

void FUN_005add60(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 4) {
    *param_3 = *param_1;
    param_3[1] = param_1[1];
    param_3[2] = param_1[2];
    param_3[3] = param_1[3];
    param_3 = param_3 + 4;
  }
  return;
}



// ===== 005ade80 FUN_005ade80

/* AI guess (low): Wrap_ForwardAd8e0 - Forwarding call with parameters to helper */

int FUN_005ade80(int param_1,int param_2,undefined4 param_3)

{
  Array_CopyTwelveByteItems(param_1,param_2,param_3);
  return param_2 * 0x10 + param_1;
}



// ===== 005adf30 FUN_005adf30

/* AI guess (low): Wrap_Forward3ScalarArgs - forwards param three times to one helper */

void FUN_005adf30(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_005ad940(param_1,param_2,param_3,param_3,param_3,0);
  return;
}



// ===== 005ae120 FUN_005ae120

/* AI guess (low): Field_AssignUintRealloc - Conditional reassignment with helper, stores value */

void FUN_005ae120(uint *param_1,uint param_2,uint param_3)

{
  uint uVar1;
  undefined4 uVar2;
  int in_ECX;
  
  uVar1 = param_2;
  if (param_2 != param_3) {
    param_2 = param_2 & 0xffffff00;
    uVar2 = FUN_005add60(param_3,*(undefined4 *)(in_ECX + 8),uVar1,param_1,param_1,param_2);
    *(undefined4 *)(in_ECX + 8) = uVar2;
  }
  *param_1 = uVar1;
  return;
}



// ===== 005ae190 FUN_005ae190

/* AI guess (low): Wrap_ForwardThreeArgs_005ad6f0 - Forwards three args to FUN_005ad6f0 */

void FUN_005ae190(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  Vec16_CopyRange(param_1,param_2,param_3);
  return;
}



// ===== 005ae770 FUN_005ae770

/* AI guess (low): Scene_RebuildFromNodeList - Rebuilds scene entries from node list transforms */

void FUN_005ae770(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  uint local_20;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  int iStack_c;
  
  iVar2 = *(int *)(param_1 + 8);
  if (*(int *)(param_1 + 4) != iVar2) {
    local_20 = local_20 & 0xffffff00;
    uVar1 = FUN_005add60(iVar2,iVar2,*(int *)(param_1 + 4),local_20,local_20,local_20);
    *(undefined4 *)(param_1 + 8) = uVar1;
  }
  iVar2 = Pool_ReleaseInactiveNodes();
  if (iVar2 != 0) {
    uVar1 = Pool_ReleaseInactiveNodes();
    Vec16_Reserve(uVar1);
    Cache_ReclaimStaleNodes();
    piVar3 = (int *)Cache_FindNextEntry();
    while (piVar3 != (int *)0x0) {
      Pool_ReleaseNodes();
      iVar2 = (**(code **)(*piVar3 + 0x1cc))();
      uStack_18 = *(undefined4 *)(iVar2 + 0x24);
      uStack_14 = *(undefined4 *)(iVar2 + 0x28);
      uStack_10 = *(undefined4 *)(iVar2 + 0x2c);
      iStack_c = piVar3[1];
      Vec_PushBack16(&uStack_18);
      piVar3 = (int *)Cache_FindNextEntry();
    }
  }
  return;
}



// ===== 005aeaa0 FUN_005aeaa0

/* AI guess (low): Wrap_ForwardNoArgs_005aeaa0 - forwards call to FUN_00586510 */

void FUN_005aeaa0(void)

{
  FUN_00586510();
  return;
}



// ===== 005af4c0 FUN_005af4c0

/* AI guess (low): Obj_UpdateNearbyFlags - updates per-item flags by distance threshold */

uint FUN_005af4c0(void)

{
  double *pdVar1;
  float fVar2;
  float *pfVar3;
  int iVar4;
  bool bVar5;
  bool bVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  void *pvVar10;
  char cVar11;
  uint uVar12;
  int *piVar13;
  int iVar14;
  undefined4 uVar15;
  int in_ECX;
  uint uVar16;
  int *piVar17;
  int iVar18;
  bool bVar19;
  bool bVar20;
  float10 fVar21;
  undefined1 auStack_142 [3];
  bool local_13f;
  int local_13c;
  int *local_12c;
  undefined1 local_110 [16];
  undefined1 local_100 [16];
  undefined1 local_f0 [212];
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  pvVar10 = ExceptionList;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00e3d02b;
  local_1c = ExceptionList;
  uVar12 = DAT_01106d90 ^ (uint)(auStack_142 + -0xe);
  ExceptionList = &local_1c;
  *(undefined8 *)(in_ECX + 0x60) = *(undefined8 *)(DAT_0126deec + 0x30);
  fVar2 = *(float *)(in_ECX + 0x6c);
  piVar13 = *(int **)(in_ECX + 0xbc);
  local_13c = 0;
  if (((piVar13 != (int *)0x0) && (*(int *)(in_ECX + 0xc0) - (int)piVar13 >> 2 != 0)) &&
     (piVar17 = piVar13, piVar13 != *(int **)(in_ECX + 0xc0))) {
    do {
      uVar16 = *(uint *)(*piVar17 + 0x30) & 0xffff;
      piVar13 = *(int **)(*piVar17 + 0x30);
      if (((int *)(&DAT_011e8cf4)[uVar16 * 2] == piVar13) && ((&DAT_011e8cf0)[uVar16 * 2] != 0)) {
        piVar13 = (int *)*piVar17;
        fVar7 = (float)piVar13[9] - *(float *)(in_ECX + 0xac);
        fVar8 = (float)piVar13[10] - *(float *)(in_ECX + 0xb0);
        fVar9 = (float)piVar13[0xb] - *(float *)(in_ECX + 0xb4);
        if (fVar2 * fVar2 < fVar8 * fVar8 + fVar7 * fVar7 + fVar9 * fVar9) {
          *(undefined1 *)(piVar13 + 0x10) = 0;
          piVar13 = (int *)*piVar17;
          piVar13[0xe] = 0;
          piVar13[0xf] = -0x40100000;
        }
        else {
          local_13c = local_13c + 1;
          *(undefined1 *)(piVar13 + 0x10) = 1;
        }
      }
      piVar17 = piVar17 + 1;
    } while (piVar17 != *(int **)(in_ECX + 0xc0));
    if (local_13c != 0) {
      local_12c = *(int **)(in_ECX + 0xbc);
      local_13c = 0;
      iVar14 = 0;
      if (local_12c != *(int **)(in_ECX + 0xc0)) {
        do {
          pfVar3 = (float *)*local_12c;
          if (*(char *)(pfVar3 + 0x10) != '\0') {
// ===== 005afb10 FUN_005afb10

/* AI guess (low): Buf_FreeAndResetC - Frees pointer at +4 and zeroes fields */

void FUN_005afb10(void)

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



// ===== 005b06d0 FUN_005b06d0

/* AI guess (low): Class_RefreshEntryList - Refreshes flags and virtual calls over entry list */

void FUN_005b06d0(void)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int in_ECX;
  
  uVar2 = Pool_ReleaseInactiveNodes();
  Vector_ReserveDwords(uVar2);
  piVar3 = *(int **)(in_ECX + 0xbc);
  if (piVar3 != *(int **)(in_ECX + 0xc0)) {
    do {
      iVar1 = *piVar3;
      piVar3 = piVar3 + 1;
      *(undefined1 *)(iVar1 + 0x41) = 0;
    } while (piVar3 != *(int **)(in_ECX + 0xc0));
  }
  Cache_ReclaimStaleNodes();
  piVar3 = (int *)Cache_FindNextEntry();
  while (piVar3 != (int *)0x0) {
    Pool_ReleaseNodes();
    uVar2 = (**(code **)(*piVar3 + 0x1cc))();
    std::bad_alloc::ctor_dtor(uVar2,piVar3);
    piVar3 = (int *)Cache_FindNextEntry();
  }
  Vec_FreeUnflaggedItems();
  return;
}



// ===== 005b0780 FUN_005b0780

/* AI guess (low): Class_ClearItemFlags - clears per-item flag then virtual call */

void FUN_005b0780(int *param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int in_ECX;
  
  Vector_ReserveDwords(1);
  piVar2 = *(int **)(in_ECX + 0xbc);
  if (piVar2 != *(int **)(in_ECX + 0xc0)) {
    do {
      iVar1 = *piVar2;
      piVar2 = piVar2 + 1;
      *(undefined1 *)(iVar1 + 0x41) = 0;
    } while (piVar2 != *(int **)(in_ECX + 0xc0));
  }
  uVar3 = (**(code **)(*param_1 + 0x124))(0);
  std::bad_alloc::ctor_dtor(uVar3,param_1);
  Vec_FreeUnflaggedItems();
  return;
}



// ===== 005b1220 FUN_005b1220

/* AI guess (low): Wrap_5b0f40 - Forwards to FUN_005b0f40 */

int FUN_005b1220(int param_1,int param_2,undefined4 param_3)

{
  Array_CopyN12ByteStruct(param_1,param_2,param_3);
  return param_2 * 0x10 + param_1;
}



// ===== 005b12d0 FUN_005b12d0

/* AI guess (low): Wrap_Call5B0FA0 - thin wrapper repeating param three times */

void FUN_005b12d0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  Array_CopyBackward16(param_1,param_2,param_3,param_3,param_3,0);
  return;
}



// ===== 005b1480 FUN_005b1480

/* AI guess (low): Thunk_Forward005B0D00 - Forwards three arguments to helper routine */

void FUN_005b1480(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  Vec_CopyRecords16(param_1,param_2,param_3);
  return;
}



// ===== 005b1990 FUN_005b1990

/* WARNING: Removing unreachable block (ram,0x005b1b20) */
/* WARNING: Removing unreachable block (ram,0x005b1b24) */
/* AI guess (low): Actor_UpdateAudioSlots - Iterates list, toggles state via vfunc 0x120 */

undefined4 FUN_005b1990(void)

{
  int *piVar1;
  bool bVar2;
  char cVar3;
  char cVar4;
  undefined4 uVar5;
  int in_ECX;
  uint uVar6;
  undefined1 uVar7;
  int iVar8;
  float10 fVar9;
  undefined1 local_11;
  
  *(undefined8 *)(in_ECX + 0x60) = *(undefined8 *)(DAT_0126deec + 0x30);
  uVar6 = *(uint *)(*(int *)(in_ECX + 0x54) + 0x70) & 0xffff;
  uVar5 = (&DAT_011e8cf0)[uVar6 * 2];
  local_11 = 0;
  bVar2 = false;
  if ((&DAT_011e8cf4)[uVar6 * 2] != *(int *)(*(int *)(in_ECX + 0x54) + 0x70)) {
    uVar5 = 0;
  }
  FUN_00588470(uVar5);
  iVar8 = *(int *)(in_ECX + 0xa4);
  *(undefined1 *)(in_ECX + 0x69) = 1;
  uVar7 = 0;
  if (iVar8 != *(int *)(in_ECX + 0xa8)) {
    do {
      uVar6 = *(uint *)(iVar8 + 0xc) & 0xffff;
      piVar1 = (int *)(&DAT_011e8cf0)[uVar6 * 2];
      if (((&DAT_011e8cf4)[uVar6 * 2] == *(int *)(iVar8 + 0xc)) && (piVar1 != (int *)0x0)) {
        cVar3 = FUN_0059fd60(iVar8,0);
        if ((*(char *)(in_ECX + 0x6d) != '\0') &&
           (((cVar3 != '\0' && (cVar4 = Tree_IsAncestorOf(DAT_01279f44), cVar4 != '\0')) &&
            (fVar9 = (float10)(**(code **)(*piVar1 + 0x120))(), (float10)3.0 < fVar9)))) {
          cVar3 = '\0';
        }
        if ((bool)cVar3 == (*(char *)(in_ECX + 0x6c) == '\0')) {
          FUN_005b6420(piVar1);
          if ((*(char *)(in_ECX + 0x69) != '\0') && (!bVar2)) {
            local_11 = 1;
            goto LAB_005b1af2;
          }
        }
        else if ((*(char *)(in_ECX + 0x69) == '\0') && (!bVar2)) {
          local_11 = 0;
LAB_005b1af2:
          bVar2 = true;
        }
      }
      iVar8 = iVar8 + 0x10;
    } while (iVar8 != *(int *)(in_ECX + 0xa8));
    uVar7 = local_11;
  }
  iVar8 = *(int *)(in_ECX + 0xa4);
  if (iVar8 != *(int *)(in_ECX + 0xa8)) {
    *(int *)(in_ECX + 0xa8) = iVar8;
  }
  return CONCAT31((int3)((uint)iVar8 >> 8),uVar7);
}



// ===== 005b1d50 FUN_005b1d50

/* AI guess (low): Scene_UpdateEntityBounds - updates per-entity bounds via virtual calls */

void FUN_005b1d50(void)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int in_ECX;
  undefined4 local_44;
  undefined1 local_38 [4];
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  void *local_14;
  undefined1 *puStack_10;
  undefined4 local_c;
  
  local_c = 0xffffffff;
  puStack_10 = &LAB_00e3d288;
  local_14 = ExceptionList;
  ExceptionList = &local_14;
  local_34 = std::bad_alloc::ctor_dtor(DAT_01106d90 ^ (uint)(local_38 + -0x18));
  local_30 = 0;
  local_2c = 0xffffffff;
  local_c = 0;
  FUN_005b2810(local_38);
  iVar2 = *(int *)(in_ECX + 0xa8);
  if (*(int *)(in_ECX + 0xa4) != iVar2) {
    local_44 = local_44 & 0xffffff00;
    uVar1 = Copy_Stride16Range(iVar2,iVar2,*(int *)(in_ECX + 0xa4),local_44,local_44,local_44);
    *(undefined4 *)(in_ECX + 0xa8) = uVar1;
  }
  iVar2 = Pool_ReleaseInactiveNodes();
  if (iVar2 != 0) {
    uVar1 = Pool_ReleaseInactiveNodes();
    Vec_Reserve16(uVar1);
    Cache_ReclaimStaleNodes();
    piVar3 = (int *)Cache_FindNextEntry();
    while (piVar3 != (int *)0x0) {
      Pool_ReleaseNodes();
      iVar2 = (**(code **)(*piVar3 + 0x1cc))();
      uStack_28 = *(undefined4 *)(iVar2 + 0x24);
      iStack_1c = piVar3[1];
      uStack_24 = *(undefined4 *)(iVar2 + 0x28);
      uStack_20 = *(undefined4 *)(iVar2 + 0x2c);
      Vec_PushBack16(&uStack_28);
      piVar3 = (int *)Cache_FindNextEntry();
    }
  }
  local_c = 0xffffffff;
  Node_UnlinkAndDelete();
  ExceptionList = local_14;
  return;
}



// ===== 005b1eb0 FUN_005b1eb0

/* AI guess (low): Entities_UpdateAndDispatch - Loops entities with vtable checks and dispatches
   updates */

void FUN_005b1eb0(void)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int in_ECX;
  undefined4 *puVar5;
  undefined1 auStack_66 [2];
  uint local_60;
  undefined1 local_48 [4];
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  void *local_14;
  undefined1 *puStack_10;
  undefined4 local_c;
  
  local_c = 0xffffffff;
  puStack_10 = &LAB_00e3d2b8;
  local_14 = ExceptionList;
  ExceptionList = &local_14;
  local_44 = std::bad_alloc::ctor_dtor(DAT_01106d90 ^ (uint)(auStack_66 + -10));
  local_40 = 0;
  local_3c = 0xffffffff;
  local_c = 0;
  FUN_005b27b0(local_48);
  iVar3 = *(int *)(in_ECX + 0xa8);
  if (*(int *)(in_ECX + 0xa4) != iVar3) {
    local_60 = local_60 & 0xffffff00;
    uVar2 = Copy_Stride16Range(iVar3,iVar3,*(int *)(in_ECX + 0xa4),in_ECX,in_ECX,local_60);
    *(undefined4 *)(in_ECX + 0xa8) = uVar2;
  }
  iVar3 = Pool_ReleaseInactiveNodes();
  if (iVar3 != 0) {
    uVar2 = Pool_ReleaseInactiveNodes();
    Vec_Reserve16(uVar2);
    Cache_ReclaimStaleNodes();
    piVar4 = (int *)Cache_FindNextEntry();
    while (piVar4 != (int *)0x0) {
      Pool_ReleaseNodes();
      if (*(char *)(in_ECX + 0x6a) == '\0') {
        iVar3 = (**(code **)(*piVar4 + 0x124))(0);
        uStack_28 = *(undefined4 *)(iVar3 + 0x24);
        uStack_24 = *(undefined4 *)(iVar3 + 0x28);
        uStack_20 = *(undefined4 *)(iVar3 + 0x2c);
        iStack_1c = piVar4[1];
        puVar5 = &uStack_28;
LAB_005b2088:
        Vec_PushBack16(puVar5);
      }
      else if ((((&DAT_011e8cf4)[(piVar4[0x21] & 0xffffU) * 2] == piVar4[0x21]) &&
               ((int *)(&DAT_011e8cf0)[(piVar4[0x21] & 0xffffU) * 2] != (int *)0x0)) &&
              (cVar1 = (**(code **)(*(int *)(&DAT_011e8cf0)[(piVar4[0x21] & 0xffffU) * 2] + 0x128))
                                 (), cVar1 != '\0')) {
        iVar3 = (**(code **)(*piVar4 + 0x124))(0);
        uStack_38 = *(undefined4 *)(iVar3 + 0x24);
        iStack_2c = piVar4[1];
        uStack_34 = *(undefined4 *)(iVar3 + 0x28);
        uStack_30 = *(undefined4 *)(iVar3 + 0x2c);
        puVar5 = &uStack_38;
        goto LAB_005b2088;
      }
      piVar4 = (int *)Cache_FindNextEntry();
    }
  }
  local_c = 0xffffffff;
// ===== 005b2330 FUN_005b2330

/* AI guess (low): Obj_DispatchStateCheck - Looks up object and dispatches on state code */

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
  iVar1 = FUN_00587d40(uVar2);
  if (iVar1 == 0xc) {
    Class_DispatchStateObjects(param_1,*(undefined4 *)(in_ECX + 0x54));
    return;
  }
  uVar2 = Handle_ResolveSelfPtr();
  Class_DispatchStateObjects(param_1,uVar2);
  return;
}



// ===== 005b23d0 FUN_005b23d0

/* AI guess (low): Ctl_SelectFromTable_005b23d0 - table lookup, branches on result 0xc */

void FUN_005b23d0(undefined4 param_1)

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
  iVar1 = FUN_00587d40(uVar2);
  if (iVar1 == 0xc) {
    Obj_DispatchByTypeTag(param_1,*(undefined4 *)(in_ECX + 0x54));
    return;
  }
  uVar2 = Handle_ResolveSelfPtr();
  Obj_DispatchByTypeTag(param_1,uVar2);
  return;
}



// ===== 005b2470 FUN_005b2470

/* AI guess (low): Class_SetFromHandleLookup - handle lookup then forwards result to helper */

void FUN_005b2470(void)

{
  int in_ECX;
  uint uVar1;
  
  uVar1 = *(uint *)(*(int *)(in_ECX + 0x54) + 0x70) & 0xffff;
  if ((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(*(int *)(in_ECX + 0x54) + 0x70)) {
    FUN_00587d40((&DAT_011e8cf0)[uVar1 * 2]);
    return;
  }
  FUN_00587d40(0);
  return;
}



// ===== 005b24d0 FUN_005b24d0

/* AI guess (low): Obj_CheckStateAndDispatch - handle state check then dispatch to one of two calls
    */

void FUN_005b24d0(void)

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
  iVar1 = FUN_00587d40(uVar2);
  if (iVar1 == 0xc) {
    FUN_005b4b60();
    return;
  }
  uVar2 = Handle_ResolveSelfPtr();
  FUN_00588470(uVar2);
  return;
}



// ===== 005b27b0 FUN_005b27b0

/* AI guess (low): Wrap_005881c0 - Forwards to FUN_005881c0 */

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



// ===== 005b2810 FUN_005b2810

/* AI guess (low): Obj_LookupEntryAndCall - Resolves table entry from object, forwards to helper */

void FUN_005b2810(undefined4 param_1)

{
  undefined4 uVar1;
  int in_ECX;
  uint uVar2;
  
  uVar2 = *(uint *)(*(int *)(in_ECX + 0x54) + 0x70) & 0xffff;
  uVar1 = (&DAT_011e8cf0)[uVar2 * 2];
  if ((&DAT_011e8cf4)[uVar2 * 2] != *(int *)(*(int *)(in_ECX + 0x54) + 0x70)) {
    uVar1 = 0;
  }
  Obj_DispatchByTypeTag(param_1,uVar1);
  return;
}



// ===== 005b2870 FUN_005b2870

/* AI guess (low): Handle_ReleaseTagged - looks up tagged table entry, passes to helper */

void FUN_005b2870(void)

{
  int in_ECX;
  uint uVar1;
  
  uVar1 = *(uint *)(*(int *)(in_ECX + 0x54) + 0x70) & 0xffff;
  if ((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(*(int *)(in_ECX + 0x54) + 0x70)) {
    FUN_00588470((&DAT_011e8cf0)[uVar1 * 2]);
    return;
  }
  FUN_00588470(0);
  return;
}



// ===== 005b28d0 FUN_005b28d0

/* AI guess (low): Class_DispatchByHandle - handle lookup then call helper */

void FUN_005b28d0(void)

{
  int in_ECX;
  uint uVar1;
  
  uVar1 = *(uint *)(*(int *)(in_ECX + 0x54) + 0x70) & 0xffff;
  if ((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(*(int *)(in_ECX + 0x54) + 0x70)) {
    FUN_00587d40((&DAT_011e8cf0)[uVar1 * 2]);
    return;
  }
  FUN_00587d40(0);
  return;
}



// ===== 005b4b50 FUN_005b4b50

/* AI guess (low): Thunk_UnkFunc0046bd30 - tail thunk to another routine */

void FUN_005b4b50(void)

{
  List_UnlinkAll();
  return;
}



// ===== 005b4b60 FUN_005b4b60

/* AI guess (low): Obj_GetFirstChild - Returns first child when count nonzero */

undefined4 FUN_005b4b60(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = Pool_ReleaseInactiveNodes();
  if (iVar1 == 0) {
    return 0;
  }
  uVar2 = List_GetNthValidEntry(0);
  return uVar2;
}



// ===== 005b6380 FUN_005b6380

/* AI guess (low): Vector_InsertIterAt - computes index from pointer then inserts */

void FUN_005b6380(int *param_1,int param_2,undefined4 param_3)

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



// ===== 005b6420 FUN_005b6420

/* AI guess (low): List_PushBackNode - appends node to list with length check */

void FUN_005b6420(int param_1)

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
  iVar1 = *(int *)(in_ECX + 0x40);
  iVar2 = std::bad_alloc::ctor_dtor(iVar1,*(undefined4 *)(iVar1 + 4),&param_1);
  std::length_error::ctor_dtor(1);
  *(int *)(iVar1 + 4) = iVar2;
  **(int **)(iVar2 + 4) = iVar2;
  return;
}



// ===== 005b6510 FUN_005b6510

/* AI guess (low): Vector_BuildFromRange - Builds vector with length checks, purpose unclear */

void FUN_005b6510(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int in_ECX;
  undefined4 local_20;
  undefined4 local_1c;
  int local_18;
  undefined4 local_14;
  int local_10;
  int local_c;
  
  local_18 = in_ECX + 0x3c;
  local_14 = 0;
  Cache_ReclaimStaleNodes();
  iVar2 = Cache_FindNextEntry();
  while (iVar2 != 0) {
    Pool_ReleaseNodes();
    cVar1 = Tree_IsAncestorOf(DAT_01279db4);
    if (cVar1 == '\0') {
      cVar1 = Tree_IsAncestorOf(DAT_01279618);
      if (cVar1 != '\0') {
        uVar4 = *(uint *)(iVar2 + 0x84) & 0xffff;
        local_10 = (&DAT_011e8cf0)[uVar4 * 2];
        local_c = (&DAT_011e8cf4)[uVar4 * 2];
        if ((local_c == *(int *)(iVar2 + 0x84)) && (local_10 != 0)) {
          iVar2 = *(int *)(param_1 + 4);
          local_1c = *(undefined4 *)(local_10 + 4);
          iVar3 = std::bad_alloc::ctor_dtor(iVar2,*(undefined4 *)(iVar2 + 4),&local_1c);
          std::length_error::ctor_dtor(1);
          *(int *)(iVar2 + 4) = iVar3;
          **(int **)(iVar3 + 4) = iVar3;
        }
      }
    }
    else {
      local_20 = *(undefined4 *)(iVar2 + 4);
      iVar2 = *(int *)(param_1 + 4);
      iVar3 = std::bad_alloc::ctor_dtor(iVar2,*(undefined4 *)(iVar2 + 4),&local_20);
      std::length_error::ctor_dtor(1);
      *(int *)(iVar2 + 4) = iVar3;
      **(int **)(iVar3 + 4) = iVar3;
    }
    iVar2 = Cache_FindNextEntry();
  }
  return;
}



// ===== 005b6890 FUN_005b6890

/* AI guess (low): List_RebuildFromIterator - rebuilds list nodes from iterator, frees old node */

void FUN_005b6890(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int in_ECX;
  int *local_4;
  
  local_4 = (int *)0x0;
  Cache_ReclaimStaleNodes();
  iVar4 = Cache_FindNextEntry();
  iVar3 = param_1;
  while( true ) {
    if (iVar4 == 0) {
      return;
    }
    iVar1 = *(int *)(iVar3 + 4);
    param_1 = *(undefined4 *)(iVar4 + 4);
    iVar4 = std::bad_alloc::ctor_dtor(iVar1,*(undefined4 *)(iVar1 + 4),&param_1);
    std::length_error::ctor_dtor(1);
    *(int *)(iVar1 + 4) = iVar4;
    **(int **)(iVar4 + 4) = iVar4;
    piVar2 = (int *)*local_4;
    if (local_4 != *(int **)(in_ECX + 0x10)) break;
    iVar4 = Cache_FindNextEntry();
    local_4 = piVar2;
  }
  *(int **)local_4[1] = piVar2;
  *(int *)(*local_4 + 4) = local_4[1];
                    /* WARNING: Subroutine does not return */
  Mem_FreeOrRelease(local_4,DAT_011e86d8);
}



// ===== 005b69e0 FUN_005b69e0

/* AI guess (low): Wrap_Forward3 - forwards three args to FUN_005b5950 */

void FUN_005b69e0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  RefArray_CopyAddRef(param_1,param_2,param_3);
  return;
}



// ===== 005b6a10 FUN_005b6a10

/* AI guess (low): Obj_RebuildEntryList - Rebuilds list entries after thunk, loops over range */

void FUN_005b6a10(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  int iVar4;
  undefined4 local_8;
  int local_4;
  
  *(undefined1 *)(in_ECX + 0x69) = 1;
  local_4 = in_ECX;
  List_UnlinkAll();
  iVar4 = *(int *)(in_ECX + 0x50);
  iVar2 = in_ECX;
  if (iVar4 != *(int *)(in_ECX + 0x54)) {
    do {
      cVar1 = Str_IsBlankWide();
      if (cVar1 == '\0') {
        iVar2 = FUN_004b7160(iVar4,1);
        if (iVar2 == 0) {
          local_8 = 0;
        }
        else {
          local_8 = *(undefined4 *)(iVar2 + 4);
        }
        iVar2 = *(int *)(in_ECX + 0x40);
        iVar3 = std::bad_alloc::ctor_dtor(iVar2,*(undefined4 *)(iVar2 + 4),&local_8);
        std::length_error::ctor_dtor(1);
        *(int *)(iVar2 + 4) = iVar3;
        **(int **)(iVar3 + 4) = iVar3;
        iVar2 = local_4;
      }
      iVar4 = iVar4 + 4;
    } while (iVar4 != *(int *)(iVar2 + 0x54));
  }
  return;
}



// ===== 005b76f0 FUN_005b76f0

/* AI guess (low): Vector_IndexToIterator_5b76f0 - Converts element pointer to index, then iterator
    */

void FUN_005b76f0(int *param_1,int param_2,undefined4 param_3)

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
  Vector_InsertRangeCopy(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 4;
  return;
}



// ===== 005b8430 FUN_005b8430

/* AI guess (low): List_FindNextMarked - walks list until node flag set */

void FUN_005b8430(int *param_1)

{
  char cVar1;
  
  param_1 = (int *)*param_1;
  cVar1 = *(char *)((int)param_1 + 0x19);
  while (cVar1 == '\0') {
    param_1 = (int *)*param_1;
    cVar1 = *(char *)((int)param_1 + 0x19);
  }
  return;
}



// ===== 005b8980 FUN_005b8980

/* AI guess (low): Thunk_ForwardInner - Single forwarding call to FUN_005b8530 */

void FUN_005b8980(void)

{
  Tree_IterIncrementB();
  return;
}



// ===== 005b8cf0 FUN_005b8cf0

/* AI guess (low): Wrap_Unk_5b88d0 - calls one unnamed function */

void FUN_005b8cf0(void)

{
  Tree_IteratorDecrement();
  return;
}



// ===== 005b8fe0 FUN_005b8fe0

/* AI guess (low): Ctor_InitTripleHandle - zeroes three pointers, sets flags */

void FUN_005b8fe0(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)std::bad_alloc::ctor_dtor(1);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0;
  }
  if (puVar1 + 1 != (undefined4 *)0x0) {
    puVar1[1] = 0;
  }
  if (puVar1 + 2 != (undefined4 *)0x0) {
    puVar1[2] = 0;
  }
  *(undefined1 *)(puVar1 + 6) = 1;
  *(undefined1 *)((int)puVar1 + 0x19) = 0;
  return;
}



// ===== 005b90a0 FUN_005b90a0

/* AI guess (low): Wrap_DestroyObject - calls cleanup then optional scalar delete */

void FUN_005b90a0(byte param_1)

{
  undefined4 in_ECX;
  
  Ref_ReleasePairB();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 005b90d0 FUN_005b90d0

/* AI guess (low): Wrap_CallUnk5b8a90 - forwards three args to one helper */

void FUN_005b90d0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  Copy_DwordRange_005b8a90(param_1,param_2,param_3);
  return;
}



// ===== 005b9570 FUN_005b9570

/* AI guess (low): Wrap_Unk005b88d0 - single call wrapper */

void FUN_005b9570(void)

{
  Tree_IteratorDecrement();
  return;
}



// ===== 005b95f0 FUN_005b95f0

/* AI guess (low): Factory_CreateWith4Args - allocates and forwards five args */

int FUN_005b95f0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5)

{
  int iVar1;
  
  iVar1 = std::bad_alloc::ctor_dtor(1);
  if (iVar1 != 0) {
    SharedPair_Init(param_1,param_2,param_3,param_4,param_5);
  }
  return iVar1;
}



// ===== 005b9890 FUN_005b9890

/* AI guess (low): Pair_InitFromTreeFind - initializes pair from tree lookup result */

int * FUN_005b9890(int *param_1,undefined4 param_2)

{
  int *piVar1;
  int *piVar2;
  int in_ECX;
  
  piVar1 = param_1;
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = in_ECX;
  piVar2 = (int *)Map_FindStringKey(&param_1,param_2);
  piVar1[1] = *piVar2;
  piVar1[2] = *(int *)(in_ECX + 4);
  return piVar1;
}



// ===== 005ba400 FUN_005ba400

/* AI guess (low): Tree_InsertNodeOrdered - inserts tree node using comparison helpers */

undefined4 * FUN_005ba400(undefined4 *param_1,int *param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  undefined4 *puVar4;
  int in_ECX;
  undefined1 local_8 [8];
  
  if (*(int *)(in_ECX + 8) == 0) {
    std::length_error::ctor_dtor(param_1,1,*(undefined4 *)(in_ECX + 4),param_3);
    return param_1;
  }
  piVar1 = *(int **)(in_ECX + 4);
  if (param_2 == (int *)*piVar1) {
    cVar3 = Ustr_IsLess_Alt(param_3,param_2 + 3);
    if (cVar3 != '\0') {
      std::length_error::ctor_dtor(param_1,1,param_2,param_3);
      return param_1;
    }
  }
  else if (param_2 == piVar1) {
    iVar2 = piVar1[2];
    cVar3 = Ustr_IsLess_Alt(iVar2 + 0xc,param_3);
    if (cVar3 != '\0') {
      std::length_error::ctor_dtor(param_1,0,iVar2,param_3);
      return param_1;
    }
  }
  else {
    cVar3 = Ustr_IsLess_Alt(param_3,param_2 + 3);
    if (cVar3 != '\0') {
      Tree_IterIncrementB();
      cVar3 = Ustr_IsLess_Alt(param_2 + 3,param_3);
      if (cVar3 != '\0') {
        if (*(char *)(param_2[2] + 0x19) == '\0') {
          std::length_error::ctor_dtor(param_1,1,param_2,param_3);
          return param_1;
        }
        std::length_error::ctor_dtor(param_1,0,param_2,param_3);
        return param_1;
      }
    }
    cVar3 = Ustr_IsLess_Alt(param_2 + 3,param_3);
    if (cVar3 != '\0') {
      Tree_IteratorDecrement();
      if (param_2 != *(int **)(in_ECX + 4)) {
        cVar3 = Ustr_IsLess_Alt(param_3,param_2 + 3);
        if (cVar3 == '\0') goto LAB_005ba57b;
      }
      if (*(char *)(param_2[2] + 0x19) == '\0') {
        std::length_error::ctor_dtor(param_1,1,param_2,param_3);
        return param_1;
      }
      std::length_error::ctor_dtor(param_1,0,param_2,param_3);
      return param_1;
    }
  }
LAB_005ba57b:
  puVar4 = (undefined4 *)Tree_FindWideStringNode(local_8,param_3);
  *param_1 = *puVar4;
  return param_1;
}



// ===== 005bb210 FUN_005bb210

/* AI guess (low): Thunk_Unk_00480d20 - Single forwarding call to another function */

void FUN_005bb210(void)

{
  Pool_ReleaseNodes();
  return;
}



// ===== 005bbad0 FUN_005bbad0

/* AI guess (low): Unk_GuardedFlagCall - checks global flag, then calls FUN_004b7160 if clear */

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
    uVar2 = FUN_004b7160(param_1,1);
    ExceptionList = local_c;
    return uVar2;
  }
  ExceptionList = local_c;
  return 0;
}



// ===== 005bbca0 FUN_005bbca0

/* AI guess (low): Container_ResetHead - zeroes fields and calls init helper */

void FUN_005bbca0(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = param_1;
  in_ECX[1] = 0;
  Cache_ReclaimStaleNodes();
  return;
}



// ===== 005bbd50 FUN_005bbd50

/* AI guess (low): Obj_CopyThreeFields - Copies three pointers with allocation */

void FUN_005bbd50(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  int in_ECX;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  if (param_2 != param_3) {
    puVar1 = *(undefined4 **)(in_ECX + 8);
    puVar3 = param_2;
    if (param_3 != puVar1) {
      do {
        std::bad_alloc::ctor_dtor(param_3);
        param_3 = param_3 + 9;
        puVar3 = puVar3 + 9;
      } while (param_3 != puVar1);
    }
    puVar1 = *(undefined4 **)(in_ECX + 8);
    for (puVar2 = puVar3; puVar2 != puVar1; puVar2 = puVar2 + 9) {
      (**(code **)*puVar2)(0);
    }
    *(undefined4 **)(in_ECX + 8) = puVar3;
  }
  *param_1 = param_2;
  return;
}



// ===== 005bc1c0 FUN_005bc1c0

/* AI guess (low): Iter_FindMatchingObjId - iterates objects comparing computed id */

undefined4 FUN_005bc1c0(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  
  Cache_ReclaimStaleNodes();
  piVar1 = (int *)Cache_FindNextEntry();
  while( true ) {
    if (piVar1 == (int *)0x0) {
      return 0;
    }
    Pool_ReleaseNodes();
    uVar2 = (&DAT_011e8cf0)[(piVar1[0x18] & 0xffffU) * 2];
    if ((&DAT_011e8cf4)[(piVar1[0x18] & 0xffffU) * 2] != piVar1[0x18]) {
      uVar2 = 0;
    }
    iVar3 = (**(code **)(*piVar1 + 0x124))(uVar2);
    iVar3 = Handle_FindMatchingEntry(iVar3 + 0x24,0,0);
    if (iVar3 == param_1) break;
    piVar1 = (int *)Cache_FindNextEntry();
  }
  return 1;
}



// ===== 005bc7a0 FUN_005bc7a0

/* AI guess (low): Class_InitAllocAndSentinel - allocates member, zeroes count, sets -1 sentinel */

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

/* AI guess (low): Unk_AllocProbeAndGet - allocation probe then returns second helper result */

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



// ===== 005bdcb0 FUN_005bdcb0

/* AI guess (low): Thunk_Unk_00585340 - Forwards to helper with zero second argument */

void FUN_005bdcb0(undefined4 param_1)

{
  Table_LookupLocked(param_1,0);
  return;
}



// ===== 005bdd70 FUN_005bdd70

/* AI guess (low): Wrap_CallCleanup - single call wrapper to cleanup helper */

void FUN_005bdd70(undefined4 param_1)

{
  FUN_005f4b40(param_1);
  return;
}



// ===== 005be0b0 FUN_005be0b0

/* AI guess (low): Thunk_Unk_00480d20B - Single forwarding call to another function */

void FUN_005be0b0(void)

{
  Pool_ReleaseNodes();
  return;
}



// ===== 005be950 FUN_005be950

/* AI guess (low): Actor_GetStatePtr - Returns sub-object offset by state type */

int FUN_005be950(int param_1)

{
  int in_ECX;
  
  if (((param_1 == 1) || (param_1 == 4)) || (param_1 == 3)) {
    return in_ECX + 0x9c;
  }
  return in_ECX + 0x40;
}



// ===== 005bea60 FUN_005bea60

/* AI guess (low): Obj_FreeSingletonNoReturn - Noreturn free of global object */

void FUN_005bea60(void)

{
                    /* WARNING: Subroutine does not return */
  Mem_FreeOrRelease(DAT_01279d8c,DAT_011e86d8);
}



// ===== 005bebf0 FUN_005bebf0

/* AI guess (low): Wrap_ForwardToIface0x24 - Virtual call then forwards six args to helper */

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



// ===== 005beee0 FUN_005beee0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Pos_CompareWithTolerance - Epsilon position compare, else computes offsets and
   calls helper */

undefined4 FUN_005beee0(float *param_1,float *param_2,char param_3,undefined1 *param_4)

{
  float fVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  float local_3c;
  float local_38;
  float local_34;
  undefined1 local_30 [16];
  undefined1 local_20 [28];
  
  if ((DAT_01277a14 & 1) == 0) {
    DAT_01277a14 = DAT_01277a14 | 1;
    _DAT_01277a08 = 0.0001;
    _DAT_01277a0c = 0.0001;
    _DAT_01277a10 = 0.0001;
  }
  local_3c = *param_2;
  if (ABS(*param_1 - local_3c) <= _DAT_01277a08) {
    if (ABS(param_1[1] - param_2[1]) <= _DAT_01277a0c) {
      if (ABS(param_1[2] - param_2[2]) <= _DAT_01277a10) {
        *param_4 = 1;
        return 0xffffffff;
      }
    }
  }
  local_34 = param_2[2];
  iVar2 = *(int *)(in_ECX + 0x1d8);
  if (param_3 == '\0') {
    fVar1 = *(float *)(iVar2 + 0x144);
  }
  else {
    fVar1 = *(float *)(iVar2 + 0x148);
  }
  local_38 = (fVar1 - *(float *)(iVar2 + 0x14c)) + param_2[1];
  Struct_CopyWithZeroTail(local_20,&local_3c);
  Struct_CopyWithZeroTail(local_30,param_1);
  uVar3 = Queue_PushMessage(DAT_01279c08,*(undefined2 *)(*(int *)(in_ECX + 0x1d8) + 0x132),local_20,
                            local_30,*(undefined2 *)(*(int *)(in_ECX + 0x1d8) + 0x130));
  return uVar3;
}



// ===== 005c0020 FUN_005c0020

/* AI guess (low): Unit_CheckDistanceThreshold - Compares squared distance to threshold and triggers
    */

undefined4 FUN_005c0020(void)

{
  int iVar1;
  int in_ECX;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  if (0.0 < *(float *)(in_ECX + 0x224)) {
    iVar1 = *(int *)(in_ECX + 0x1d8);
    fStack_c = *(float *)(in_ECX + 0x218) - *(float *)(iVar1 + 0x124);
    fStack_8 = *(float *)(in_ECX + 0x21c) - *(float *)(iVar1 + 0x128);
    fStack_4 = *(float *)(in_ECX + 0x220) - *(float *)(iVar1 + 300);
    if (1.0 < fStack_8 * fStack_8 + fStack_c * fStack_c + fStack_4 * fStack_4) {
      Vec3_ToYawPitch(&fStack_c);
      return 1;
    }
  }
  return 0;
}



// ===== 005c0073 FUN_005c0073

/* AI guess (low): Range_CheckOutside - tests distance against threshold, raises event */

undefined4 FUN_005c0073(void)

{
  int in_ECX;
  double in_XMM0_Qa;
  float in_XMM1_Da;
  double in_XMM2_Qa;
  float in_XMM3_Da;
  undefined1 local_res0;
  float fStack00000004;
  float fStack00000008;
  
  fStack00000004 = (float)((double)in_XMM1_Da - in_XMM2_Qa);
  fStack00000008 = *(float *)(in_ECX + 0x220) - in_XMM3_Da;
  if (1.0 < fStack00000004 * fStack00000004 + (float)in_XMM0_Qa * (float)in_XMM0_Qa +
            fStack00000008 * fStack00000008) {
    Vec3_ToYawPitch(&local_res0);
    return 1;
  }
  return 0;
}



// ===== 005c0100 FUN_005c0100

/* AI guess (low): IK_ComputeAngleWeight - angle thresholds produce blend weight float */

float10 FUN_005c0100(undefined4 param_1)

{
  int iVar1;
  float fVar2;
  char cVar3;
  float *pfVar4;
  int in_ECX;
  float local_30;
  undefined4 local_2c;
  undefined1 local_28 [8];
  undefined4 local_20;
  float local_1c;
  undefined4 local_14;
  float local_10;
  undefined1 local_c [4];
  undefined4 local_8;
  float local_4;
  
  local_30 = 1.0;
  local_20 = *(undefined4 *)(*(int *)(in_ECX + 0x1d0) + 100);
  iVar1 = *(int *)(in_ECX + 0x1d8);
  local_1c = *(float *)(*(int *)(in_ECX + 0x1d0) + 0x68);
  Vec3_ToYawPitch(iVar1 + 0x100);
  if (local_10 <= 0.01) {
    local_14 = *(undefined4 *)(iVar1 + 0x154);
  }
  cVar3 = (char)param_1;
  if ((char)param_1 != '\0') {
    param_1 = local_14;
    local_2c = local_20;
    pfVar4 = (float *)Math_AngleDiffWrap(local_28,&local_2c,&param_1);
    if (2.3561945 < ABS(*pfVar4)) {
      return (float10)0.0;
    }
    param_1 = local_14;
    local_2c = local_20;
    pfVar4 = (float *)Math_AngleDiffWrap(local_28,&local_2c,&param_1);
    if (1.5707964 < ABS(*pfVar4)) goto LAB_005c0232;
  }
  if (2.0 <= local_1c) {
    if (cVar3 != '\0') {
      param_1 = local_14;
      local_2c = local_20;
      pfVar4 = (float *)Math_AngleDiffWrap(local_28,&local_2c,&param_1);
      if (0.7853982 < ABS(*pfVar4)) {
        local_30 = 0.8;
      }
    }
    return (float10)local_30;
  }
  Vec3_DistanceToNext(local_c);
  if (local_4 == 0.0) {
    if (cVar3 == '\0') {
      local_1c = local_1c / 3.0;
      fVar2 = 0.3;
    }
    else {
      fVar2 = 0.5;
      local_1c = local_1c * 0.5;
    }
    if (local_1c < fVar2) {
      local_1c = fVar2;
    }
    return (float10)local_1c;
  }
  if ((*(char *)(*(int *)(in_ECX + 0x1d0) + 0x6d) != '\0') &&
     (*(char *)(*(int *)(in_ECX + 0x1d0) + 0x6c) == '\0')) {
    return (float10)0.5;
  }
  param_1 = local_14;
  local_2c = local_8;
  pfVar4 = (float *)Math_AngleDiffWrap(local_28,&local_2c,&param_1);
  fVar2 = ABS(*pfVar4);
  if (fVar2 <= 1.5707964) {
    return (float10)((3.1415927 - fVar2) / 3.1415927);
  }
// ===== 005c0830 FUN_005c0830

/* AI guess (low): Search_FirstPriorityNode - scans for element with priority of 3 or more */

uint FUN_005c0830(void)

{
  int *piVar1;
  int in_ECX;
  
  piVar1 = *(int **)(in_ECX + 0x22c);
  while( true ) {
    if (piVar1 == *(int **)(in_ECX + 0x230)) {
      return (uint)piVar1 & 0xffffff00;
    }
    if (*(int *)(*piVar1 + 0x468) < 3) break;
    piVar1 = piVar1 + 1;
  }
  return CONCAT31((int3)((uint)piVar1 >> 8),1);
}



// ===== 005c0860 FUN_005c0860

/* AI guess (low): Obj_SetRefPtr0x284 - stores pointer from node field, or zero */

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



// ===== 005c0890 FUN_005c0890

/* AI guess (low): Unk_CheckThenRelease - conditional helper call then release helper */

void FUN_005c0890(undefined4 param_1)

{
  char cVar1;
  
  cVar1 = FUN_00480840(param_1);
  if (cVar1 != '\0') {
    Pool_ReleaseNodeByKey(param_1);
  }
  return;
}



// ===== 005c11f0 FUN_005c11f0

/* AI guess (low): Wrap_CtorCall_005c11f0 - calls ctor helper and returns first argument */

undefined4 FUN_005c11f0(undefined4 param_1,undefined4 *param_2,undefined4 param_3)

{
  std::bad_alloc::ctor_dtor(*param_2,param_3);
  return param_1;
}



// ===== 005c12a0 FUN_005c12a0

/* AI guess (low): Obj_DeleteOnlyB - Conditional free via FUN_00466680 */

void FUN_005c12a0(void)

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



// ===== 005c2200 FUN_005c2200

/* AI guess (low): Session_ProcessIfResult - Calls helper, triggers follow-up when nonzero */

void FUN_005c2200(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = Registry_FindByTypeKey(param_1,0);
  if (iVar1 != 0) {
    FUN_005d1740();
  }
  return;
}



// ===== 005c2290 FUN_005c2290

/* AI guess (low): Unk_ValidateSlotMatch - Looks up table entry, compares field, calls virtual check
    */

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
    cVar1 = FUN_004e9f30(uVar3);
    if (cVar1 != '\0') {
      return 1;
    }
  }
  return iVar2;
}



// ===== 005c27b0 FUN_005c27b0

/* AI guess (low): Wrap_ForwardBf7e0 - Forwarding call with parameters to helper */

void FUN_005c27b0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  Array_CopyDwords(param_1,param_2,param_3);
  return;
}



// ===== 005c2ab0 FUN_005c2ab0

/* AI guess (low): Class_ProcessDispatch - Triple helper pattern then FUN_004e9f90 */

void FUN_005c2ab0(int param_1)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  int *in_ECX;
  
  if (param_1 != 0) {
    Cache_ReclaimStaleNodes();
    iVar3 = Cache_FindNextEntry();
    while (iVar3 != 0) {
      Pool_ReleaseNodes();
      uVar4 = *(uint *)(iVar3 + 0x84) & 0xffff;
      piVar1 = (int *)(&DAT_011e8cf0)[uVar4 * 2];
      if (((&DAT_011e8cf4)[uVar4 * 2] == *(int *)(iVar3 + 0x84)) && (piVar1 != (int *)0x0)) {
        uVar5 = (**(code **)(*in_ECX + 0x154))();
        (**(code **)(*piVar1 + 0x154))(uVar5);
        cVar2 = FUN_004e9f90(uVar5);
        iVar3 = DAT_01279278;
        if ((cVar2 != '\0') && (piVar1 != in_ECX)) {
          *(undefined2 *)(DAT_01279278 + 0x10) = *(undefined2 *)(param_1 + 0x16c);
          *(undefined4 *)(iVar3 + 4) = 0x1a;
          *(undefined4 *)(iVar3 + 8) = 0;
          *(undefined4 *)(iVar3 + 0xc) = 0;
          (**(code **)(*piVar1 + 0x38))(iVar3);
        }
      }
      iVar3 = Cache_FindNextEntry();
    }
  }
  return;
}



// ===== 005c3020 FUN_005c3020

/* AI guess (low): Wrap_ForwardThreeArgs_005c27e0 - Forwards three args to FUN_005c27e0 */

void FUN_005c3020(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = param_2 - param_1 >> 2;
  iVar2 = iVar3 - (param_2 - param_1 >> 0x1f) >> 1;
  while (0 < iVar2) {
    iVar1 = iVar2 * 4;
    iVar2 = iVar2 + -1;
    Heap_SiftDownWithCompare(param_1,iVar2,iVar3,*(undefined4 *)(param_1 + -4 + iVar1),param_3);
  }
  return;
}



// ===== 005c38c0 FUN_005c38c0

/* AI guess (low): List_InsertAfterNode - inserts node after given node, length check */

void FUN_005c38c0(int param_1)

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



// ===== 005c3b20 FUN_005c3b20

/* AI guess (low): Vector_CheckedAppend - Length checks then append, purpose unclear */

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



// ===== 005c3dc0 FUN_005c3dc0

/* AI guess (low): Obj_EnsureRegistered - Calls registration helper when check fails */

void FUN_005c3dc0(undefined4 param_1)

{
  char cVar1;
  
  cVar1 = FUN_00480840(param_1);
  if (cVar1 == '\0') {
    FUN_005c38c0(param_1);
  }
  return;
}



// ===== 005c4a50 FUN_005c4a50

/* AI guess (low): Ctrl_RebuildLinkedLists - Rebuilds node lists via vtable calls */

void FUN_005c4a50(void)

{
  int *piVar1;
  undefined4 *puVar2;
  char cVar3;
  undefined1 uVar4;
  uint uVar5;
  int iVar6;
  int in_ECX;
  undefined4 *puVar7;
  
  uVar5 = *(uint *)(in_ECX + 0xc4) & 0xffff;
  piVar1 = (int *)(&DAT_011e8cf0)[uVar5 * 2];
  if (((&DAT_011e8cf4)[uVar5 * 2] == *(int *)(in_ECX + 0xc4)) && (piVar1 != (int *)0x0)) {
    if (**(int **)(in_ECX + 0x1d0) != 0) {
      Obj_ResetCollections();
    }
    cVar3 = FUN_005f0440();
    if (cVar3 == '\0') {
      Vec_FreeIfNotEmpty();
      Vec_FreeIfNotEmpty();
      Vec_FreeIfNotEmpty();
      *(int *)(in_ECX + 0x198) = piVar1[0xd6];
      (**(code **)(*piVar1 + 0x200))();
      Cache_ReclaimStaleNodes();
      iVar6 = Cache_FindNextEntry();
      while (iVar6 != 0) {
        Pool_ReleaseNodes();
        puVar2 = *(undefined4 **)(iVar6 + 0x8c);
        for (puVar7 = *(undefined4 **)(iVar6 + 0x88); puVar7 != puVar2; puVar7 = puVar7 + 1) {
          std::bad_alloc::ctor_dtor(*puVar7);
        }
        iVar6 = Cache_FindNextEntry();
      }
      (**(code **)(*piVar1 + 0x204))();
      Cache_ReclaimStaleNodes();
      iVar6 = Cache_FindNextEntry();
      while (iVar6 != 0) {
        Pool_ReleaseNodes();
        puVar7 = *(undefined4 **)(iVar6 + 0x88);
        puVar2 = *(undefined4 **)(iVar6 + 0x8c);
        if (puVar7 != puVar2) {
          do {
            std::bad_alloc::ctor_dtor(*puVar7);
            puVar7 = puVar7 + 1;
          } while (puVar7 != puVar2);
        }
        iVar6 = Cache_FindNextEntry();
      }
      (**(code **)(*piVar1 + 0x208))();
      Cache_ReclaimStaleNodes();
      iVar6 = Cache_FindNextEntry();
      while (iVar6 != 0) {
        Pool_ReleaseNodes();
        puVar7 = *(undefined4 **)(iVar6 + 0x88);
        puVar2 = *(undefined4 **)(iVar6 + 0x8c);
        if (puVar7 != puVar2) {
          do {
            std::bad_alloc::ctor_dtor(*puVar7);
            puVar7 = puVar7 + 1;
          } while (puVar7 != puVar2);
        }
        iVar6 = Cache_FindNextEntry();
      }
      *(undefined1 *)(in_ECX + 0x194) = *(undefined1 *)((int)piVar1 + 0x281);
      uVar4 = FUN_005c0830();
      *(undefined1 *)(in_ECX + 0x195) = uVar4;
    }
  }
  return;
}



// ===== 005c4e00 FUN_005c4e00

/* AI guess (low): Entity_SelectTargetCandidate - scans candidate list with state checks, purpose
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
     (cVar1 = FUN_00480840(local_14), cVar1 != '\0')) {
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
            cVar1 = FUN_005ce770(piVar7);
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
            if ((((float)piVar7[9] == DAT_01279cdc) && ((float)piVar7[10] == DAT_01279ce0)) &&
               ((float)piVar7[0xb] == DAT_01279ce4)) goto LAB_005c4e79;
// ===== 005c50f0 FUN_005c50f0

/* AI guess (low): Threat_AttachTarget - virtual query then attaches threat object */

int FUN_005c50f0(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int *in_ECX;
  
  iVar1 = (**(code **)(*in_ECX + 0x240))(param_1);
  if ((*(char *)((int)in_ECX + 0xae) != '\0') || (iVar1 == 0)) {
    return 0;
  }
  if (param_1 != 0) {
    FUN_005cfe80(param_1,param_2);
  }
  iVar2 = FUN_005c4e00(iVar1);
  if (iVar2 != iVar1) {
    gaia::Threat::ctor_dtor();
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(iVar1,DAT_011e86d8);
  }
  return iVar2;
}



// ===== 005c5260 FUN_005c5260

/* AI guess (low): Wrap_ForwardOneArg_005c3910 - Forwards one arg to FUN_005c3910 */

void FUN_005c5260(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int in_ECX;
  
  (**(code **)(**(int **)(in_ECX + 0x184) + 8))();
  iVar1 = *(int *)(in_ECX + 0x24c);
  if ((iVar1 == 0) ||
     ((uint)(*(int *)(in_ECX + 0x254) - iVar1 >> 2) <= (uint)(*(int *)(in_ECX + 0x250) - iVar1 >> 2)
     )) {
    Vector_InsertRangeGrow(*(undefined4 *)(in_ECX + 0x250),1,&param_1);
    return;
  }
  puVar2 = *(undefined4 **)(in_ECX + 0x250);
  *puVar2 = param_1;
  *(undefined4 **)(in_ECX + 0x250) = puVar2 + 1;
  return;
}



// ===== 005c5730 FUN_005c5730

/* AI guess (low): Ai_GetActiveTarget - selects active target entry from state */

int FUN_005c5730(void)

{
  undefined1 uVar1;
  char cVar2;
  int iVar3;
  int in_ECX;
  undefined1 uVar4;
  
  if (*(int **)(in_ECX + 0xec) != (int *)0x0) {
    (**(code **)(**(int **)(in_ECX + 0xec) + 0xf8))();
    iVar3 = HandleTable_GetObjectByHandle2();
    if (iVar3 != 0) {
      return iVar3;
    }
  }
  if (*(int *)(*(int *)(in_ECX + 0x184) + 8) == 4) {
    return 0;
  }
  iVar3 = Table_LookupByLow16KeyC();
  if (iVar3 == 0) {
    return 0;
  }
  if ((*(int *)(iVar3 + 0x358) != *(int *)(in_ECX + 0x198)) ||
     (*(char *)(in_ECX + 0x194) != *(char *)(iVar3 + 0x281))) {
    FUN_005c4a50();
  }
  cVar2 = FUN_005c0830();
  if ((cVar2 == '\0') || (*(char *)(in_ECX + 0x194) == '\0')) {
    uVar1 = 0;
  }
  else {
    iVar3 = *(int *)(in_ECX + 400);
    uVar4 = 1;
    uVar1 = 1;
    if ((*(int *)(iVar3 + 0x88) != 0) && (*(int *)(iVar3 + 0x8c) - *(int *)(iVar3 + 0x88) >> 2 != 0)
       ) goto LAB_005c57d4;
  }
  uVar4 = uVar1;
  iVar3 = *(int *)(in_ECX + 0x188);
LAB_005c57d4:
  *(undefined1 *)(in_ECX + 0x195) = uVar4;
  if ((*(int *)(iVar3 + 0x88) == 0) || (*(int *)(iVar3 + 0x8c) - *(int *)(iVar3 + 0x88) >> 2 == 0))
  {
    return 0;
  }
  return iVar3;
}



// ===== 005c5800 FUN_005c5800

/* AI guess (low): Obj_GetActiveChild - Returns child object when registry entry is valid */

int FUN_005c5800(void)

{
  int iVar1;
  uint uVar2;
  int in_ECX;
  
  uVar2 = *(uint *)(in_ECX + 0xc4) & 0xffff;
  iVar1 = (&DAT_011e8cf0)[uVar2 * 2];
  if (((&DAT_011e8cf4)[uVar2 * 2] == *(int *)(in_ECX + 0xc4)) && (iVar1 != 0)) {
    if ((*(int *)(iVar1 + 0x358) != *(int *)(in_ECX + 0x198)) ||
       (*(char *)(in_ECX + 0x194) != *(char *)(iVar1 + 0x281))) {
      FUN_005c4a50();
    }
    iVar1 = *(int *)(in_ECX + 0x18c);
    if ((*(int *)(iVar1 + 0x88) != 0) && (*(int *)(iVar1 + 0x8c) - *(int *)(iVar1 + 0x88) >> 2 != 0)
       ) {
      return iVar1;
    }
  }
  return 0;
}



// ===== 005c63c0 FUN_005c63c0

/* AI guess (low): Unk_CallsPair_005c63c0 - Calls two helpers, no strings */

undefined4 FUN_005c63c0(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_005c5730();
  if (iVar1 == 0) {
    return 1;
  }
  uVar2 = FUN_0059fd60(param_1,0);
  return uVar2;
}



// ===== 005c6420 FUN_005c6420

/* AI guess (low): Global_ReleaseObj279db4 - Releases global pointer via vtable slot 0 */

void FUN_005c6420(void)

{
  if (DAT_01279db4 != (undefined4 *)0x0) {
    (**(code **)*DAT_01279db4)(1);
  }
  DAT_01279db4 = (undefined4 *)0x0;
  return;
}



// ===== 005c6480 FUN_005c6480

/* AI guess (low): Unk_CanTriggerByMode - Flag at +0x78 plus mode-based checks on +0x40 and +0x44 */

undefined4 FUN_005c6480(int param_1)

{
  int in_ECX;
  
  if ((*(char *)(in_ECX + 0x78) == '\0') ||
     (((*(int *)(in_ECX + 0x44) == 0 || (param_1 == 1)) &&
      ((*(int *)(in_ECX + 0x40) == 0 || (param_1 == 0)))))) {
    return 0;
  }
  return 1;
}



// ===== 005c6500 FUN_005c6500

/* AI guess (low): Obj_IncRefCountField - Increments counter at offset 0xB0 */

void FUN_005c6500(void)

{
  int in_ECX;
  
  *(int *)(in_ECX + 0xb0) = *(int *)(in_ECX + 0xb0) + 1;
  return;
}



// ===== 005c70a0 FUN_005c70a0

/* AI guess (low): Class_ApplyFromVtbl1CC - virtual 0x1cc result copied and passed on */

void FUN_005c70a0(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar1 = (**(code **)(*param_1 + 0x1cc))();
  uStack_c = *(undefined4 *)(iVar1 + 0x24);
  uStack_8 = *(undefined4 *)(iVar1 + 0x28);
  uStack_4 = *(undefined4 *)(iVar1 + 0x2c);
  Distance_FromAnchor(&uStack_c,param_2);
  return;
}



// ===== 005c76a0 FUN_005c76a0

/* AI guess (low): Wrap_ResolveAndCall - resolves table entry and calls helper */

undefined4 FUN_005c76a0(undefined4 param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x74) & 0xffff;
  uVar2 = (&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0x74)) {
    uVar2 = 0;
  }
  Scene_ComputeAveragePosition(param_1,uVar2);
  return param_1;
}



// ===== 005c7b50 FUN_005c7b50

/* AI guess (low): Lookup_FirstMatchingEntry_005c7b50 - returns first array entry passing predicate
    */

undefined4 FUN_005c7b50(int param_1)

{
  char cVar1;
  int in_ECX;
  undefined4 *puVar2;
  
  if (param_1 == 0) {
    return 0;
  }
  puVar2 = *(undefined4 **)(in_ECX + 0x100);
  if (puVar2 != *(undefined4 **)(in_ECX + 0x104)) {
    do {
      cVar1 = Tree_IsAncestorOf(param_1);
      if (cVar1 != '\0') {
        return *puVar2;
      }
      puVar2 = puVar2 + 1;
    } while (puVar2 != *(undefined4 **)(in_ECX + 0x104));
  }
  return 0;
}



// ===== 005c7c20 FUN_005c7c20

/* AI guess (low): Unk_Calls_Child_005c7c20 - Queries child helpers for state value */

undefined4 FUN_005c7c20(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x120) == 0) {
    uVar1 = Registry_FindByKeyString(in_ECX + 0x118);
    uVar1 = FUN_005c7b50(uVar1);
    *(undefined4 *)(in_ECX + 0x120) = uVar1;
  }
  return *(undefined4 *)(in_ECX + 0x120);
}



// ===== 005c7c50 FUN_005c7c50

/* AI guess (low): Obj_GetLazyCachedValue - lazy-init getter caches value at 0x124 */

undefined4 FUN_005c7c50(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x124) == 0) {
    uVar1 = Registry_FindByKeyString(in_ECX + 0x11c);
    uVar1 = FUN_005c7b50(uVar1);
    *(undefined4 *)(in_ECX + 0x124) = uVar1;
  }
  return *(undefined4 *)(in_ECX + 0x124);
}



// ===== 005c9890 FUN_005c9890

/* AI guess (low): Pair_ProcessTwoEntriesThenCall - converts two inputs then calls combiner */

void FUN_005c9890(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  uVar2 = 0;
  cVar1 = Str_IsBlankWide();
  if (cVar1 == '\0') {
    uVar3 = Node_FindRecursive(param_1);
  }
  cVar1 = Str_IsBlankWide();
  if (cVar1 == '\0') {
    uVar2 = Node_FindRecursive(param_2);
  }
  Obj_SetTargetsByFlags(uVar3,uVar2);
  return;
}



// ===== 005c98f0 FUN_005c98f0

/* AI guess (low): Scene_SetBoundsFromRef - sets bounds from ref or defaults to FLT_MAX */

void FUN_005c98f0(int param_1,int param_2)

{
  int iVar1;
  int in_ECX;
  undefined1 local_40 [60];
  
  if (param_2 == 0) {
    *(undefined4 *)(in_ECX + 0x74) = 0;
  }
  else {
    *(undefined4 *)(in_ECX + 0x74) = *(undefined4 *)(param_2 + 4);
  }
  *(bool *)(in_ECX + 0x78) = param_1 != 0;
  if (param_1 != 0) {
    Record44_CopyAssign(param_1);
    iVar1 = FUN_005c76a0(local_40);
    *(undefined4 *)(in_ECX + 0x7c) = *(undefined4 *)(iVar1 + 0x24);
    *(undefined4 *)(in_ECX + 0x80) = *(undefined4 *)(iVar1 + 0x28);
    *(undefined4 *)(in_ECX + 0x84) = *(undefined4 *)(iVar1 + 0x2c);
    return;
  }
  Class_ReleaseRefAndCleanup();
  if ((DAT_01279ce8 & 1) == 0) {
    DAT_01279ce8 = DAT_01279ce8 | 1;
    DAT_01279cdc = 0x7f7fffff;
    DAT_01279ce0 = 0x7f7fffff;
    DAT_01279ce4 = 0x7f7fffff;
  }
  *(undefined4 *)(in_ECX + 0x7c) = DAT_01279cdc;
  *(undefined4 *)(in_ECX + 0x80) = DAT_01279ce0;
  *(undefined4 *)(in_ECX + 0x84) = DAT_01279ce4;
  return;
}



// ===== 005cada0 FUN_005cada0

/* AI guess (low): Vec_ElementPtrFromOffset_005cada0 - computes element pointer from base and offset
    */

void FUN_005cada0(int *param_1,int param_2,undefined4 param_3)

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
  Vec8_InsertFill(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 8;
  return;
}



// ===== 005cd310 FUN_005cd310

/* AI guess (low): Stub_NoOp_005cd310 - empty void body */

void FUN_005cd310(void)

{
  return;
}



// ===== 005cd320 FUN_005cd320

/* AI guess (low): Global_ClearCounterDB0 - Sets global DAT_01279db0 to zero */

void FUN_005cd320(void)

{
  DAT_01279db0 = 0;
  return;
}



// ===== 005cd330 FUN_005cd330

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Global_SetDc4Value - stores parameter into global variable */

void FUN_005cd330(undefined4 param_1)

{
  _DAT_01279dc4 = param_1;
  return;
}



// ===== 005cd340 FUN_005cd340

/* AI guess (low): Unk_Leaf_005cd340 - Small leaf, no callees or strings */

void FUN_005cd340(void)

{
  return;
}



// ===== 005cd380 FUN_005cd380

/* AI guess (low): Obj_InitTimestamped - Zeroes fields, stores timestamp from global time table */

void FUN_005cd380(void)

{
  undefined8 *in_ECX;
  
  if (*(char *)((int)in_ECX + 0x2c) == '\0') {
    *(undefined1 *)((int)in_ECX + 0x2c) = 1;
    *(undefined4 *)(in_ECX + 5) = 0;
    in_ECX[4] = 0;
    in_ECX[2] = 0;
    in_ECX[3] = 0;
    *in_ECX = *(undefined8 *)(DAT_0126deec + 0x30);
  }
  return;
}



// ===== 005cd3b0 FUN_005cd3b0

/* AI guess (low): Class_CopyStampIfDirty - copies 8-byte stamp when dirty flag set */

void FUN_005cd3b0(void)

{
  undefined8 uVar1;
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x2c) != '\0') {
    uVar1 = *(undefined8 *)(DAT_0126deec + 0x30);
    *(undefined1 *)(in_ECX + 0x2c) = 0;
    *(undefined8 *)(in_ECX + 0x20) = uVar1;
  }
  return;
}



// ===== 005cd450 FUN_005cd450

/* AI guess (low): Calc_ComputeRemainingDelta - Float arithmetic on fields; structural only */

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

/* AI guess (low): Init_EntityFields - stores eight parameters into object fields */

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



// ===== 005cd7d0 FUN_005cd7d0

/* AI guess (low): Vec3_DistanceAbsY - distance using absolute y component */

float10 FUN_005cd7d0(float *param_1,float *param_2)

{
  float10 fVar1;
  
  fVar1 = (float10)_CIsqrt((double)(*param_2 - *param_1),
                           (double)(ABS(param_1[1] - param_2[1]) * 0.5 + (param_2[1] - param_1[1])),
                           (double)(param_2[2] - param_1[2]));
  return (float10)(float)fVar1;
}



// ===== 005ce3d0 FUN_005ce3d0

/* AI guess (low): Query_TryFirstEntry - Helper query returns first entry or zero */

undefined4 FUN_005ce3d0(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_1c [2];
  undefined1 auStack_1a [2];
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3e9b8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_18 = std::bad_alloc::ctor_dtor(DAT_01106d90 ^ (uint)(local_1c + -4));
  local_14 = 0;
  local_10 = 0xffffffff;
  local_4 = 0;
  List_CollectFiltered(local_1c,0,0);
  iVar1 = Pool_ReleaseInactiveNodes();
  if (iVar1 == 0) {
    local_4 = 0xffffffff;
    Node_UnlinkAndDelete();
    ExceptionList = local_c;
    return 0;
  }
  uVar2 = List_GetNthValidEntry(0);
  local_4 = 0xffffffff;
  Node_UnlinkAndDelete();
  ExceptionList = local_c;
  return uVar2;
}



// ===== 005ce4d0 FUN_005ce4d0

/* AI guess (low): Obj_DecCounter0x4B4 - Decrements counter at +0x4B4 of linked object */

void FUN_005ce4d0(void)

{
  int *piVar1;
  int *in_ECX;
  
  if (*in_ECX != 0) {
    piVar1 = (int *)(*in_ECX + 0x4b4);
    *piVar1 = *piVar1 + -1;
  }
  return;
}



// ===== 005ce770 FUN_005ce770

/* AI guess (low): Cmp_CompareSortKey - Compares sort keys with tie-break on float */

int FUN_005ce770(int param_1)

{
  int iVar1;
  uint3 uVar2;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x4b0);
  uVar2 = (uint3)((uint)iVar1 >> 8);
  if ((iVar1 <= *(int *)(param_1 + 0x4b0)) &&
     ((iVar1 < *(int *)(param_1 + 0x4b0) ||
      (*(float *)(param_1 + 0x458) <= *(float *)(in_ECX + 0x45c))))) {
    return (uint)uVar2 << 8;
  }
  return CONCAT31(uVar2,1);
}



// ===== 005ce9d0 FUN_005ce9d0

/* AI guess (low): Unk_ClearBitfield - Clears bits in uint field */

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



// ===== 005cefd0 FUN_005cefd0

/* AI guess (low): Flag_SetWithSnapshot - sets flag and snapshots a 64-bit field */

void FUN_005cefd0(char param_1)

{
  uint uVar1;
  int in_ECX;
  
  if (param_1 == '\0') {
    *(undefined8 *)(in_ECX + 0x498) = 0;
  }
  uVar1 = *(uint *)(in_ECX + 0x14) & 0xffff;
  if (((((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 0x14)) && ((&DAT_011e8cf0)[uVar1 * 2] != 0)
       ) && (param_1 != '\0')) && (*(char *)(in_ECX + 0x495) == '\0')) {
    *(undefined8 *)(in_ECX + 0x4a0) = *(undefined8 *)((&DAT_011e8cf0)[uVar1 * 2] + 0x30);
  }
  *(char *)(in_ECX + 0x495) = param_1;
  return;
}



// ===== 005cf340 FUN_005cf340

/* AI guess (low): Anim_CacheHandleData - resolves handle, caches data, clears flag */

void FUN_005cf340(void)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x14) & 0xffff;
  iVar2 = (&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0x14)) {
    iVar2 = 0;
  }
  *(undefined8 *)(in_ECX + 0x488) = *(undefined8 *)(iVar2 + 0x30);
  *(undefined1 *)(in_ECX + 0x4ce) = 0;
  return;
}



// ===== 005cf3a0 FUN_005cf3a0

/* AI guess (low): Actor_UpdateTargetSelection - Updates distances and targeting flags per frame */

void FUN_005cf3a0(void)

{
  double dVar1;
  int iVar2;
  bool bVar3;
  char cVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  int *in_ECX;
  float10 fVar8;
  int *local_20;
  int *local_1c;
  undefined8 uStack_14;
  int local_c;
  int local_8;
  int local_4;
  
  local_20 = (int *)(&DAT_011e8cf0)[(in_ECX[5] & 0xffffU) * 2];
  if ((&DAT_011e8cf4)[(in_ECX[5] & 0xffffU) * 2] != in_ECX[5]) {
    local_20 = (int *)0x0;
  }
  local_c = in_ECX[0x41];
  local_8 = in_ECX[0x42];
  local_4 = in_ECX[0x43];
  Obj_InitFromVector3(in_ECX + 0x14,&local_c);
  Obj_InitFromVector3(in_ECX + 8,&local_c);
  local_c = in_ECX[0x1d];
  local_8 = in_ECX[0x1e];
  local_4 = in_ECX[0x1f];
  Obj_InitFromVector3(in_ECX + 0x38,&local_c);
  Obj_InitFromVector3(in_ECX + 0x20,&local_c);
  local_c = in_ECX[0x4d];
  local_8 = in_ECX[0x4e];
  local_4 = in_ECX[0x4f];
  Obj_InitFromVector3(in_ECX + 0x14,&local_c);
  bVar3 = false;
  cVar4 = (**(code **)(*in_ECX + 0x28))();
  if (cVar4 != '\0') {
    (**(code **)(*local_20 + 0x194))();
    piVar5 = (int *)HandleTable_ResolveSlot();
    if ((piVar5 != (int *)0x0) && (cVar4 = (**(code **)(*piVar5 + 0x200))(), cVar4 != '\0')) {
      bVar3 = true;
    }
  }
  cVar4 = FUN_005f8eb0(1,1);
  if ((cVar4 != '\0') &&
     (*(undefined1 *)((int)in_ECX + 0x441) = 1,
     (float)in_ECX[0xcb] < (float)local_20[0x77] * (float)local_20[0x77])) {
    bVar3 = true;
  }
  local_1c = (int *)(&DAT_011e8cf0)[(in_ECX[7] & 0xffffU) * 2];
  iVar2 = (&DAT_011e8cf4)[(in_ECX[7] & 0xffffU) * 2];
  if (iVar2 == in_ECX[7]) {
    if (local_1c != (int *)0x0) {
      in_ECX[0x56] = *(int *)(local_1c[0x76] + 0x14c);
      cVar4 = FUN_005f8eb0(1,1);
      if ((cVar4 != '\0') && ((float)in_ECX[0xa7] < (float)local_1c[0x77] * (float)local_1c[0x77]))
      {
        cVar4 = FUN_004e9f30(in_ECX + 0x51);
        if (cVar4 != '\0') {
          cVar4 = (**(code **)(*local_1c + 0xec))();
          if ((cVar4 == '\0') || ((float)in_ECX[0x5f] <= 400.0)) {
            if (in_ECX[0x113] == -1) {
              iVar6 = FUN_005beee0(in_ECX + 0x11,in_ECX + 0x41,
                                   *(undefined1 *)(local_1c[0x76] + 0x173),in_ECX + 0x110);
              in_ECX[0x113] = iVar6;
            }
            else {
              iVar6 = FUN_005bdcb0(in_ECX[0x113]);
              if (iVar6 == 0) {
                in_ECX[0x113] = -1;
                *(undefined1 *)(in_ECX + 0x110) = 0;
              }
              else if (iVar6 == 1) {
                in_ECX[0x113] = -1;
// ===== 005cfae0 FUN_005cfae0

/* AI guess (low): Obj_SetTimeOffsetFromRatio - sets double from lookup minus scaled param */

void FUN_005cfae0(float param_1)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x14) & 0xffff;
  iVar2 = (&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0x14)) {
    iVar2 = 0;
  }
  *(double *)(in_ECX + 0x478) = *(double *)(iVar2 + 0x30) - (1.0 - (double)param_1) * 10.0;
  return;
}



// ===== 005cfc00 FUN_005cfc00

/* AI guess (low): Table_IsKeyMatch - Looks up table entry by key, compares to argument */

uint FUN_005cfc00(int param_1)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x18) & 0xffff;
  if ((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 0x18)) {
    return CONCAT31((int3)((uint)(&DAT_011e8cf0)[uVar1 * 2] >> 8),
                    (&DAT_011e8cf0)[uVar1 * 2] == param_1);
  }
  return (uint)(param_1 == 0);
}



// ===== 005cfda0 FUN_005cfda0

/* AI guess (low): Obj_IsCurrentOwner - compares two owner lookups */

bool FUN_005cfda0(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (param_1 == 0) {
    return false;
  }
  iVar1 = Lookup_GetHandleValue();
  iVar2 = Table_GetValueByWordKey2();
  return iVar2 == iVar1;
}



// ===== 005cfe00 FUN_005cfe00

/* AI guess (low): Unk_ConvertDoubleCall - Passes double to FUN_005bf2d0 */

undefined1 FUN_005cfe00(double param_1)

{
  int iVar1;
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x495) != '\0') {
    return 1;
  }
  if (*(double *)(in_ECX + 0x498) == 0.0) {
    iVar1 = Lookup_GetHandleValue();
    *(undefined8 *)(in_ECX + 0x498) = *(undefined8 *)(iVar1 + 0x30);
  }
  iVar1 = Lookup_GetHandleValue();
  if (param_1 <= *(double *)(iVar1 + 0x30) - *(double *)(in_ECX + 0x498)) {
    *(undefined1 *)(in_ECX + 0x495) = 1;
    iVar1 = Lookup_GetHandleValue();
    *(undefined8 *)(in_ECX + 0x4a0) = *(undefined8 *)(iVar1 + 0x30);
  }
  return *(undefined1 *)(in_ECX + 0x495);
}



// ===== 005cfe80 FUN_005cfe80

/* AI guess (low): Class_SetFloatField - Stores float into struct field */

void FUN_005cfe80(int param_1,float param_2)

{
  int *piVar1;
  uint uVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x4c8) != 0) {
    piVar1 = (int *)(*(int *)(in_ECX + 0x4c8) + 0x4b4);
    *piVar1 = *piVar1 + -1;
  }
  *(int *)(in_ECX + 0x4c8) = param_1;
  if (param_1 != 0) {
    *(int *)(param_1 + 0x4b4) = *(int *)(param_1 + 0x4b4) + 1;
  }
  *(undefined1 *)(in_ECX + 0x4cc) = 1;
  *(double *)(in_ECX + 0x4c0) = (double)param_2;
  uVar2 = *(uint *)(in_ECX + 0x14) & 0xffff;
  if ((&DAT_011e8cf4)[uVar2 * 2] == *(int *)(in_ECX + 0x14)) {
    *(undefined8 *)(in_ECX + 0x4b8) = *(undefined8 *)((&DAT_011e8cf0)[uVar2 * 2] + 0x30);
    return;
  }
  *(undefined8 *)(in_ECX + 0x4b8) = uRam00000030;
  return;
}



// ===== 005cff30 FUN_005cff30

/* AI guess (low): Obj_SetDoubleAndCache - Stores double, caches value from table */

void FUN_005cff30(float param_1)

{
  uint uVar1;
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0x4cc) = 1;
  *(double *)(in_ECX + 0x4c0) = (double)param_1;
  uVar1 = *(uint *)(in_ECX + 0x14) & 0xffff;
  if ((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 0x14)) {
    *(undefined8 *)(in_ECX + 0x4b8) = *(undefined8 *)((&DAT_011e8cf0)[uVar1 * 2] + 0x30);
    return;
  }
  *(undefined8 *)(in_ECX + 0x4b8) = uRam00000030;
  return;
}



// ===== 005d1740 FUN_005d1740

/* AI guess (low): Body_UpdateStep - Updates matrices and distance field, sets dirty flags */

void FUN_005d1740(void)

{
  float fVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  *(undefined4 *)(in_ECX + 0x460) = 0x3f800000;
  uVar2 = *(uint *)(in_ECX + 0x14) & 0xffff;
  iVar3 = (&DAT_011e8cf0)[uVar2 * 2];
  if ((&DAT_011e8cf4)[uVar2 * 2] != *(int *)(in_ECX + 0x14)) {
    iVar3 = 0;
  }
  *(double *)(in_ECX + 0x478) = (double)(float)*(double *)(iVar3 + 0x30);
  *(undefined1 *)(in_ECX + 0x490) = 1;
  *(undefined1 *)(in_ECX + 0x441) = 0;
  Mat3x4_CopyFromBlock(in_ECX + 0xe0);
  Mat3x4_CopyFromBlock(in_ECX + 0x80);
  local_c = *(undefined4 *)(in_ECX + 0x104);
  local_8 = *(undefined4 *)(in_ECX + 0x108);
  local_4 = *(undefined4 *)(in_ECX + 0x10c);
  Obj_InitFromVector3(in_ECX + 0x50,&local_c);
  Obj_InitFromVector3(in_ECX + 0x20,&local_c);
  local_c = *(undefined4 *)(in_ECX + 0x74);
  local_8 = *(undefined4 *)(in_ECX + 0x78);
  local_4 = *(undefined4 *)(in_ECX + 0x7c);
  Obj_InitFromVector3(in_ECX + 0xe0,&local_c);
  Obj_InitFromVector3(in_ECX + 0x80,&local_c);
  local_c = *(undefined4 *)(in_ECX + 0x134);
  local_8 = *(undefined4 *)(in_ECX + 0x138);
  local_4 = *(undefined4 *)(in_ECX + 0x13c);
  Obj_InitFromVector3(in_ECX + 0x50,&local_c);
  Struct_CopyAssign21(in_ECX + 0x170);
  if (*(char *)(in_ECX + 0x18e) == '\0') {
    fVar1 = SQRT(*(float *)(in_ECX + 0x17c));
    *(float *)(in_ECX + 0x178) = fVar1;
    *(undefined1 *)(in_ECX + 0x18e) = 1;
  }
  else {
    fVar1 = *(float *)(in_ECX + 0x178);
  }
  fVar1 = *(float *)(in_ECX + 0x45c) - fVar1;
  *(float *)(in_ECX + 0x458) = fVar1;
  if (fVar1 < 0.0) {
    *(undefined4 *)(in_ECX + 0x458) = 0;
  }
  return;
}



// ===== 005d1a80 FUN_005d1a80

/* AI guess (low): Unk_SetField0x1A0 - stores constant 2 into one field */

void FUN_005d1a80(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x1a0) = 2;
  return;
}



// ===== 005d1a90 FUN_005d1a90

/* AI guess (low): Obj_ClearTransientFlags - zeroes a field and one flag byte */

void FUN_005d1a90(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x1a0) = 0;
  *(undefined1 *)(in_ECX + 0x559) = 0;
  return;
}



// ===== 005d1aa0 FUN_005d1aa0

/* AI guess (low): Obj_RequestDeferredUpdate - sets flag or calls update helper */

void FUN_005d1aa0(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x1a0) == 0) {
    Class_RemoveFromListCS(in_ECX);
    return;
  }
  *(undefined1 *)(in_ECX + 0x559) = 1;
  *(undefined4 *)(in_ECX + 0x1a0) = 2;
  return;
}



// ===== 005d1d50 FUN_005d1d50

/* AI guess (low): Obj_ResetField20Destroy - Calls helper then zeroes field at 0x20 */

void FUN_005d1d50(void)

{
  int in_ECX;
  
  Bounds_ResetMinMax();
  *(undefined4 *)(in_ECX + 0x20) = 0;
  return;
}



// ===== 005d1d70 FUN_005d1d70

/* AI guess (low): Init_StoreField20 - Init helper then stores parameter at +0x20 */

void FUN_005d1d70(undefined4 param_1,undefined4 param_2)

{
  int in_ECX;
  
  Bounds_ResetMinMax();
  FUN_005e6eb0(param_1);
  *(undefined4 *)(in_ECX + 0x20) = param_2;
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
  FUN_005e7690(param_1);
  return;
}



// ===== 005d2110 FUN_005d2110

/* AI guess (low): Range_ApplyStride20 - Calls helper for each element with 0x20 stride */

void FUN_005d2110(int param_1,int param_2,undefined4 param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 0x20) {
    FUN_005e6eb0(param_3);
  }
  return;
}



// ===== 005d22b0 FUN_005d22b0

/* AI guess (low): Obj_SetValueForwarded - Stores value and forwards to helper */

void FUN_005d22b0(int param_1,undefined4 param_2)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e3eae1;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_4 = 0;
  if (param_1 != 0) {
    FUN_005e6eb0(param_2);
  }
  ExceptionList = local_c;
  return;
}



// ===== 005d23f0 FUN_005d23f0

/* AI guess (low): Wrap_Forward005e6eb0 - Forwards to FUN_005e6eb0 */

void FUN_005d23f0(int param_1,int param_2,undefined4 param_3)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined1 local_8;
  undefined3 uStack_7;
  
  puStack_c = &LAB_00e3eb41;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  uStack_7 = 0;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    local_8 = 1;
    if (param_1 != 0) {
      FUN_005e6eb0(param_3);
    }
    param_1 = param_1 + 0x20;
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



// ===== 005d25d0 FUN_005d25d0

/* AI guess (low): Wrap_5d23f0 - Forwards to FUN_005d23f0 */

int FUN_005d25d0(int param_1,int param_2,undefined4 param_3)

{
  FUN_005d23f0(param_1,param_2,param_3);
  return param_2 * 0x20 + param_1;
}



// ===== 005d2860 FUN_005d2860

/* AI guess (low): Wrap_ForwardThreeArgs - Single call forward to FUN_005d2310 */

void FUN_005d2860(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  Array_CopyRecords0x20(param_1,param_2,param_3);
  return;
}



// ===== 005d2890 FUN_005d2890

/* AI guess (low): Obj_DestroyConditional - frees object or delegates when global flag set */

void FUN_005d2890(void)

{
  int in_ECX;
  
  if (DAT_01279c18 != 0) {
    FUN_00584a70(in_ECX);
    return;
  }
  if (in_ECX != 0) {
    CriticalSectionPair_Dtor();
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 005d40d0 FUN_005d40d0

/* AI guess (low): Obj_ResetDefaults - Calls helper, sets three defaults at +0x164, +0xB0, +0xA70 */

void FUN_005d40d0(void)

{
  int in_ECX;
  
  State_CopyFrom(in_ECX);
  *(undefined4 *)(in_ECX + 0x164) = 1;
  *(undefined4 *)(in_ECX + 0xb0) = 1;
  *(undefined4 *)(in_ECX + 0xa70) = 0;
  return;
}



// ===== 005d4110 FUN_005d4110

/* AI guess (low): Class_ClearField0xB0 - zeroes one dword field */

void FUN_005d4110(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0xb0) = 0;
  return;
}



// ===== 005d4120 FUN_005d4120

/* AI guess (low): Obj_UpdateCachedFlags - conditional delegate call or sets three flag bytes */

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



// ===== 005d4320 FUN_005d4320

/* AI guess (low): Copy_FlaggedRecords - Copies 0x24-stride records adjusting bit flags */

int FUN_005d4320(int param_1,int param_2,int param_3)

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



// ===== 005d43a0 FUN_005d43a0

/* AI guess (low): Entries_MergeFlags0x24 - merges flag bits across 0x24-byte entries */

void FUN_005d43a0(int param_1,int param_2,int param_3)

{
  uint uVar1;
  
  for (; param_1 != param_2; param_1 = param_1 + 0x24) {
    FUN_005e6eb0(param_3);
    *(uint *)(param_1 + 0x20) =
         *(uint *)(param_1 + 0x20) ^ (*(uint *)(param_3 + 0x20) ^ *(uint *)(param_1 + 0x20)) & 1;
    uVar1 = (*(uint *)(param_3 + 0x20) ^ *(uint *)(param_1 + 0x20)) & 2 ^ *(uint *)(param_1 + 0x20);
    *(uint *)(param_1 + 0x20) = uVar1;
    uVar1 = (*(uint *)(param_3 + 0x20) ^ uVar1) & 4 ^ uVar1;
    *(uint *)(param_1 + 0x20) = uVar1;
    *(uint *)(param_1 + 0x20) = (*(uint *)(param_3 + 0x20) ^ uVar1) & 8 ^ uVar1;
  }
  return;
}



// ===== 005d4490 FUN_005d4490

/* AI guess (low): Array_CopyReverseRecords - Copies 0x24-byte records backwards with bit ops */

int FUN_005d4490(int param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    iVar3 = param_2 + -0x24;
    iVar2 = param_3 + -0x24;
    FUN_005e6eb0(iVar3);
    *(uint *)(param_3 + -4) =
         *(uint *)(param_3 + -4) ^ (*(uint *)(param_2 + -4) ^ *(uint *)(param_3 + -4)) & 1;
    uVar1 = (*(uint *)(param_2 + -4) ^ *(uint *)(param_3 + -4)) & 2 ^ *(uint *)(param_3 + -4);
    *(uint *)(param_3 + -4) = uVar1;
    uVar1 = (*(uint *)(param_2 + -4) ^ uVar1) & 4 ^ uVar1;
    *(uint *)(param_3 + -4) = uVar1;
    *(uint *)(param_3 + -4) = (*(uint *)(param_2 + -4) ^ uVar1) & 8 ^ uVar1;
    param_3 = iVar2;
    param_2 = iVar3;
  } while (iVar3 != param_1);
  return iVar2;
}



// ===== 005d45a0 FUN_005d45a0

/* AI guess (low): Unk_CopyState - Copy helper chain, purpose unclear */

void FUN_005d45a0(int param_1)

{
  uint uVar1;
  int in_ECX;
  
  Bounds_ResetMinMax();
  *(uint *)(in_ECX + 0x20) = *(uint *)(in_ECX + 0x20) & 0xfffffff0;
  FUN_005e6eb0(param_1);
  *(uint *)(in_ECX + 0x20) =
       *(uint *)(in_ECX + 0x20) ^ (*(uint *)(param_1 + 0x20) ^ *(uint *)(in_ECX + 0x20)) & 1;
  uVar1 = (*(uint *)(param_1 + 0x20) ^ *(uint *)(in_ECX + 0x20)) & 2 ^ *(uint *)(in_ECX + 0x20);
  *(uint *)(in_ECX + 0x20) = uVar1;
  uVar1 = (*(uint *)(param_1 + 0x20) ^ uVar1) & 4 ^ uVar1;
  *(uint *)(in_ECX + 0x20) = uVar1;
  *(uint *)(in_ECX + 0x20) = (*(uint *)(param_1 + 0x20) ^ uVar1) & 8 ^ uVar1;
  return;
}



// ===== 005d46f0 FUN_005d46f0

/* AI guess (low): Wrap_Call4320Zeros - Forwards to helper with zero trailing args */

void FUN_005d46f0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_005d4320(param_1,param_2,param_3,0,0,0);
  return;
}



// ===== 005d47d0 FUN_005d47d0

/* AI guess (low): Wrap_GuardedCall_005d47d0 - calls helper only when flag is nonzero */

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



// ===== 005d48e0 FUN_005d48e0

/* AI guess (low): Array_MergeFlagBits36 - Loops 0x24 records merging bit flags into destination */

int FUN_005d48e0(int param_1,int param_2,int param_3)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined1 local_8;
  undefined3 uStack_7;
  
  puStack_c = &LAB_00e3ecf1;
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



// ===== 005d4a70 FUN_005d4a70

/* AI guess (low): Wrap_Forward3B - forwards to FUN_005d4490 with repeated arg */

void FUN_005d4a70(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_005d4490(param_1,param_2,param_3,param_3,param_3,0);
  return;
}



// ===== 005d4cb0 FUN_005d4cb0

/* AI guess (low): Dtor_FreeIfOwned - Calls free helper only */

void FUN_005d4cb0(void)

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



// ===== 005d4d10 FUN_005d4d10

/* AI guess (low): Wrap_5d4830 - Forwards to FUN_005d4830 */

int FUN_005d4d10(int param_1,int param_2,undefined4 param_3)

{
  Util_FillPairsCount(param_1,param_2,param_3);
  return param_2 * 0x10 + param_1;
}



// ===== 005d4f00 FUN_005d4f00

/* AI guess (low): Wrap_CopyRecords - forwards to copy helper */

void FUN_005d4f00(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  Util_CopyPairRange16(param_1,param_2,param_3);
  return;
}



// ===== 005d4fc0 FUN_005d4fc0

/* AI guess (low): Wrap_ForwardTo5d48e0 - Forwards to FUN_005d48e0 */

void FUN_005d4fc0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_005d48e0(param_1,param_2,param_3);
  return;
}



// ===== 005d5250 FUN_005d5250

/* AI guess (low): Wrap_Forward_005d5250 - forwards call to FUN_00599460 */

void FUN_005d5250(void)

{
  Vec_DestroyElements();
  return;
}



// ===== 005d58c0 FUN_005d58c0

/* AI guess (low): Unk_RebuildAndCheck - calls rebuild helpers then validates result code */

int FUN_005d58c0(void)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  undefined1 auStack_c2 [2];
  undefined1 local_c0 [180];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3eefb;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  Obj_ResetDefaults(DAT_01106d90 ^ (uint)(auStack_c2 + -0xe));
  local_4 = 0;
  if ((*(int *)(in_ECX + 0x5e4) == 0) ||
     (iVar2 = *(int *)(in_ECX + 0x5e8) - *(int *)(in_ECX + 0x5e4), iVar1 = iVar2 >> 0x1f,
     iVar2 / 0x24 + iVar1 == iVar1)) {
    State_CopyFrom(in_ECX + 0xb4);
  }
  else {
    iVar1 = 0;
    if (*(int *)(in_ECX + 0x5e4) != 0) {
      iVar1 = (*(int *)(in_ECX + 0x5e8) - *(int *)(in_ECX + 0x5e4)) / 0x24;
    }
    FUN_00601680(*(int *)(in_ECX + 0x5e4) + -0x24 + iVar1 * 0x24,in_ECX + 0xd4,in_ECX + 0xf4,
                 in_ECX + 0x128,in_ECX + 0x118,in_ECX + 300,0,*(undefined4 *)(in_ECX + 0x124),
                 *(undefined4 *)(in_ECX + 0x11c),0x461c3c00);
  }
  iVar1 = FUN_006080b0(local_c0,0,0);
  if (iVar1 != 1) {
    *(undefined4 *)(in_ECX + 0xa68) = 3;
  }
  local_4 = 0xffffffff;
  Vec_DestroyElements();
  ExceptionList = local_c;
  return iVar1;
}



// ===== 005d5a10 FUN_005d5a10

/* AI guess (low): Vec_GetIndexedPtr - computes index from pointer, calls 005d4ff0 */

void FUN_005d5a10(int *param_1,int param_2,undefined4 param_3)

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
  Vector_InsertRange16(param_2,1,param_3);
  *param_1 = iVar1 * 0x10 + *(int *)(in_ECX + 4);
  return;
}



// ===== 005d5a60 FUN_005d5a60

/* AI guess (low): Vec_GetIndexForPointer - computes element index for pointer in vector */

void FUN_005d5a60(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(in_ECX + 4);
  if ((iVar3 == 0) ||
     (iVar2 = *(int *)(in_ECX + 8) - iVar3, iVar1 = iVar2 >> 0x1f, iVar2 / 0x24 + iVar1 == iVar1)) {
    iVar3 = 0;
  }
  else {
    iVar3 = (param_2 - iVar3) / 0x24;
  }
  Vec_InsertRange0x24(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar3 * 0x24;
  return;
}



// ===== 005d5b00 FUN_005d5b00

/* AI guess (low): Session_BuildAndSubmitQuery - builds 180-byte request, submits, retries on -1 */

int FUN_005d5b00(void)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 auStack_c2 [2];
  undefined1 local_c0 [180];
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3ef2b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  Obj_ResetDefaults(DAT_01106d90 ^ (uint)(auStack_c2 + -10));
  local_4 = 0;
  if ((*(int *)(in_ECX + 0x3fc) == 0) ||
     (iVar2 = *(int *)(in_ECX + 0x400) - *(int *)(in_ECX + 0x3fc), iVar1 = iVar2 >> 0x1f,
     iVar2 / 0x24 + iVar1 == iVar1)) {
    uVar4 = *(undefined4 *)(in_ECX + 0x124);
    iVar1 = *(int *)(in_ECX + 0x11c);
    if (*(char *)(in_ECX + 0x115) != '\0') {
      iVar1 = iVar1 * 2;
      uVar3 = *(undefined4 *)(in_ECX + 0x5e4);
      iVar2 = in_ECX + 0x144;
      goto LAB_005d5c59;
    }
    uVar3 = *(undefined4 *)(in_ECX + 0x5e4);
  }
  else {
    uVar4 = *(undefined4 *)(in_ECX + 0x124);
    iVar1 = *(int *)(in_ECX + 0x11c);
    if (*(char *)(in_ECX + 0x115) != '\0') {
      iVar1 = iVar1 * 2;
      uVar3 = *(undefined4 *)(in_ECX + 0x3fc);
      iVar2 = in_ECX + 0x144;
      goto LAB_005d5c59;
    }
    uVar3 = *(undefined4 *)(in_ECX + 0x3fc);
  }
  iVar1 = iVar1 * 2;
  iVar2 = in_ECX + 0xb4;
LAB_005d5c59:
  FUN_00601680(iVar2,uVar3,in_ECX + 0xf4,in_ECX + 0x128,in_ECX + 0x118,in_ECX + 300,0,uVar4,iVar1,
               0x461c3c00);
  iVar1 = FUN_006080b0(local_c0,0,0);
  if (iVar1 == 1) {
    iVar1 = FUN_005d58c0();
    if ((iVar1 == -1) && (1 < *(int *)(in_ECX + 0xa70))) {
      local_4 = iVar1;
      Vec_DestroyElements();
      ExceptionList = local_c;
      return 1;
    }
  }
  else {
    *(undefined4 *)(in_ECX + 0xa68) = 2;
  }
  local_4 = 0xffffffff;
  Vec_DestroyElements();
  ExceptionList = local_c;
  return iVar1;
}



// ===== 005d5fe0 FUN_005d5fe0

/* AI guess (low): Update_CheckQueueState - state check then dispatches two handlers */

void FUN_005d5fe0(void)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  
  iVar1 = Path_FindRouteToPos(in_ECX + 0xb4);
  if (iVar1 != 1) {
    *(undefined4 *)(in_ECX + 0xa68) = 1;
    return;
  }
  if ((*(int *)(in_ECX + 0x5e4) == 0) ||
     (iVar2 = *(int *)(in_ECX + 0x5e8) - *(int *)(in_ECX + 0x5e4), iVar1 = iVar2 >> 0x1f,
     iVar2 / 0x24 + iVar1 == iVar1)) {
    FUN_005d58c0();
    return;
  }
  FUN_005d5b00();
  return;
}



// ===== 005d6060 FUN_005d6060

/* AI guess (low): World_UpdateLists - Iterates object lists, accumulates timing, calls helpers */

void FUN_005d6060(void)

{
  undefined4 uVar1;
  uint in_ECX;
  int iVar2;
  uint local_4;
  
  iVar2 = *(int *)(in_ECX + 0xa50);
  if (*(int *)(in_ECX + 0xa4c) != iVar2) {
    local_4 = in_ECX & 0xffffff00;
    uVar1 = FUN_005d4320(iVar2,iVar2,*(int *)(in_ECX + 0xa4c),local_4,local_4,local_4);
    *(undefined4 *)(in_ECX + 0xa50) = uVar1;
  }
  *(undefined4 *)(in_ECX + 0xa58) = 0;
  iVar2 = *(int *)(in_ECX + 0x24c);
  *(undefined4 *)(in_ECX + 0xa64) = 0;
  if (iVar2 != *(int *)(in_ECX + 0x250)) {
    do {
      Vec_PushBack0x24(iVar2);
      iVar2 = iVar2 + 0x24;
    } while (iVar2 != *(int *)(in_ECX + 0x250));
  }
  iVar2 = *(int *)(in_ECX + 0x3fc);
  *(float *)(in_ECX + 0xa64) = *(float *)(in_ECX + 600) + *(float *)(in_ECX + 0xa64);
  if (iVar2 != *(int *)(in_ECX + 0x400)) {
    do {
      Vec_PushBack0x24(iVar2);
      iVar2 = iVar2 + 0x24;
    } while (iVar2 != *(int *)(in_ECX + 0x400));
  }
  iVar2 = *(int *)(in_ECX + 0x97c);
  *(float *)(in_ECX + 0xa64) = *(float *)(in_ECX + 0x408) + *(float *)(in_ECX + 0xa64);
  if (iVar2 != *(int *)(in_ECX + 0x980)) {
    do {
      Vec_PushBack0x24(iVar2);
      iVar2 = iVar2 + 0x24;
    } while (iVar2 != *(int *)(in_ECX + 0x980));
  }
  iVar2 = *(int *)(in_ECX + 0x5e4);
  *(float *)(in_ECX + 0xa64) = *(float *)(in_ECX + 0x988) + *(float *)(in_ECX + 0xa64);
  if (iVar2 != *(int *)(in_ECX + 0x5e8)) {
    do {
      Vec_PushBack0x24(iVar2);
      iVar2 = iVar2 + 0x24;
    } while (iVar2 != *(int *)(in_ECX + 0x5e8));
  }
  iVar2 = *(int *)(in_ECX + 0x7cc);
  *(float *)(in_ECX + 0xa64) = *(float *)(in_ECX + 0x5f0) + *(float *)(in_ECX + 0xa64);
  if (iVar2 != *(int *)(in_ECX + 2000)) {
    do {
      Vec_PushBack0x24(iVar2);
      iVar2 = iVar2 + 0x24;
    } while (iVar2 != *(int *)(in_ECX + 2000));
  }
  *(float *)(in_ECX + 0xa64) = *(float *)(in_ECX + 0x7d8) + *(float *)(in_ECX + 0xa64);
  FUN_00607640();
  FUN_006058e0();
  FUN_006058e0();
  FUN_00607640();
  return;
}



// ===== 005d6260 FUN_005d6260

/* AI guess (low): Class_UpdateTimers - Queries performance counter and updates timers */

void FUN_005d6260(void)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int in_ECX;
  float10 fVar4;
  undefined4 local_78;
  undefined1 local_74 [4];
  undefined4 local_70;
  undefined8 local_6c;
  undefined8 local_64;
  double local_5c;
  undefined1 local_54 [36];
  undefined1 local_30 [36];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3ef60;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_6c = w_QueryPerformanceCounter(DAT_01106d90 ^ (uint)(local_74 + -0x14));
  fVar4 = (float10)FUN_00671bd0(&local_6c);
  local_5c = (double)fVar4;
  *(undefined4 *)(in_ECX + 0xa68) = 0;
  iVar3 = *(int *)(in_ECX + 0xa50);
  if (*(int *)(in_ECX + 0xa4c) != iVar3) {
    local_78 = local_78 & 0xffffff00;
    uVar2 = FUN_005d4320(iVar3,iVar3,*(int *)(in_ECX + 0xa4c),local_70,local_70,local_78);
    *(undefined4 *)(in_ECX + 0xa50) = uVar2;
  }
  *(undefined4 *)(in_ECX + 0xa58) = 0;
  FUN_00607640();
  FUN_00607640();
  FUN_006058e0();
  FUN_006058e0();
  FUN_00606860();
  iVar3 = *(int *)(in_ECX + 0x124);
  *(undefined8 *)(in_ECX + 0xa78) = 0;
  *(undefined4 *)(in_ECX + 0xa74) = 0;
  *(undefined4 *)(in_ECX + 0xa64) = 0;
  if (iVar3 == 1) {
    iVar3 = FUN_006080b0(in_ECX + 0xb4,0,0);
LAB_005d63ef:
    if (iVar3 == -1) goto LAB_005d63f8;
    if ((iVar3 == 1) && (*(char *)(in_ECX + 0x504) == '\0')) {
      FUN_005d6060();
      uVar2 = 2;
      goto LAB_005d657d;
    }
  }
  else {
    if (iVar3 == 2) {
      iVar3 = Path_FindRouteToPos(in_ECX + 0xb4);
      goto LAB_005d63ef;
    }
    if (iVar3 != 3) {
      if ((*(uint *)(in_ECX + 0x128) >> 3 & 1) == 0) {
        cVar1 = AIMap_PositionInfo_Dtor(in_ECX + 0xb4,in_ECX + 0xd4,in_ECX + 300);
        if (cVar1 == '\0') {
          iVar3 = FUN_005d5fe0();
        }
        else {
          iVar3 = FUN_006080b0(in_ECX + 0xb4,0,0);
        }
      }
      else {
        iVar3 = FUN_006067c0(in_ECX + 0xb4,0,0);
      }
      goto LAB_005d63ef;
    }
LAB_005d63f8:
    if (((*(int *)(in_ECX + 0xa70) < 2) && (*(int *)(in_ECX + 0x5e4) != 0)) &&
       (1 < (uint)((*(int *)(in_ECX + 0x5e8) - *(int *)(in_ECX + 0x5e4)) / 0x24))) {
// ===== 005d7390 FUN_005d7390

/* AI guess (low): Wrap_CallD6e50 - single call wrapper, no other logic */

void FUN_005d7390(void)

{
  Map_IterNextNode();
  return;
}



// ===== 005d73b0 FUN_005d73b0

/* AI guess (low): Wrap_Unk005d6f00 - single forwarding call */

void FUN_005d73b0(void)

{
  Tree_IteratorIncrement();
  return;
}



// ===== 005d73c0 FUN_005d73c0

/* AI guess (low): Wrap_CallInit - forwards to init helper */

void FUN_005d73c0(void)

{
  Tree_IteratorNext();
  return;
}



// ===== 005d7500 FUN_005d7500

/* AI guess (low): Thunk_Unk5d6df0 - Forwards to FUN_005d6df0 only */

void FUN_005d7500(void)

{
  RbTree_IterDecrement();
  return;
}



// ===== 005d7520 FUN_005d7520

/* AI guess (low): Wrap_Unk005d6ea0 - single forwarding call */

void FUN_005d7520(void)

{
  Tree_IteratorNext();
  return;
}



// ===== 005d7700 FUN_005d7700

/* AI guess (low): Class_LookupOrCreate - AI cache lookup, creates entry when missing */

int FUN_005d7700(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = gaia::AICache::vf03(param_1,4);
  if (iVar1 == 0) {
    iVar1 = Connect::ParamErrorBase::ctor_dtor(param_1);
  }
  if (DAT_012790c4 != (int *)0x0) {
    (**(code **)(*DAT_012790c4 + 0xf4))(iVar1);
  }
  return iVar1;
}



// ===== 005d7740 FUN_005d7740

/* AI guess (low): Buffer_ResetThreeFields - frees pointer then zeroes three fields */

void FUN_005d7740(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0xc) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(*(int *)(in_ECX + 0xc),DAT_011e86d8);
  }
  *(undefined4 *)(in_ECX + 0xc) = 0;
  *(undefined4 *)(in_ECX + 0x10) = 0;
  *(undefined4 *)(in_ECX + 0x14) = 0;
  return;
}



// ===== 005d7ef0 FUN_005d7ef0

/* AI guess (low): Map_InsertPairKey - tree insert keyed by two-dword pair */

int FUN_005d7ef0(uint *param_1)

{
  uint *puVar1;
  int iVar2;
  int *piVar3;
  int in_ECX;
  uint local_10;
  uint local_c;
  undefined4 local_8;
  
  puVar1 = param_1;
  iVar2 = Map_FindLowerBoundKey(param_1);
  if ((iVar2 == *(int *)(in_ECX + 4)) ||
     ((puVar1[1] <= *(uint *)(iVar2 + 0x14) &&
      ((puVar1[1] < *(uint *)(iVar2 + 0x14) || (*puVar1 < *(uint *)(iVar2 + 0x10))))))) {
    local_10 = *puVar1;
    local_c = puVar1[1];
    local_8 = 0;
    piVar3 = (int *)Map_FindOrInsertPair(&param_1,iVar2,&local_10);
    iVar2 = *piVar3;
  }
  return iVar2 + 0x18;
}



// ===== 005d8560 FUN_005d8560

/* AI guess (low): Unk_ProcessPathEntries - iterates path entries and calls helper per entry */

void FUN_005d8560(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  int in_ECX;
  uint uVar5;
  uint uVar6;
  uint *local_2c;
  undefined1 local_24 [4];
  uint local_20;
  uint local_1c;
  uint local_18;
  uint local_14;
  undefined4 local_10;
  
  if ((*(int *)(in_ECX + 4) != 0) &&
     (local_2c = *(uint **)(param_1 + 0x74), local_2c != *(uint **)(param_1 + 0x78))) {
    do {
      local_20 = *local_2c;
      local_1c = local_2c[1];
      uVar5 = local_2c[2];
      puVar3 = *(undefined4 **)(*(int *)(in_ECX + 8) + 4);
      puVar1 = (undefined4 *)puVar3[1];
      if (*(char *)((int)puVar3[1] + 0x21) == '\0') {
        do {
          if ((local_1c < (uint)puVar1[5]) ||
             ((local_1c <= (uint)puVar1[5] && (local_20 <= (uint)puVar1[4])))) {
            puVar2 = (undefined4 *)*puVar1;
            puVar3 = puVar1;
          }
          else {
            puVar2 = (undefined4 *)puVar1[2];
          }
          puVar1 = puVar2;
        } while (*(char *)((int)puVar2 + 0x21) == '\0');
      }
      if ((puVar3 == *(undefined4 **)(*(int *)(in_ECX + 8) + 4)) ||
         ((local_1c <= (uint)puVar3[5] &&
          ((local_1c < (uint)puVar3[5] || (local_20 < (uint)puVar3[4])))))) {
        local_10 = 0;
        local_18 = local_20;
        local_14 = local_1c;
        puVar3 = (undefined4 *)Map_FindOrInsertPair(local_24,puVar3,&local_18);
        puVar3 = (undefined4 *)*puVar3;
      }
      puVar3[6] = uVar5;
      uVar6 = uVar5;
      Map_FindOrInsertKeyPair(&local_20);
      Vector_ReserveDwords(uVar6);
      if (0 < (int)uVar5) {
        do {
          iVar4 = Connect::ParamErrorBase::ctor_dtor(&local_20);
          if (iVar4 != 0) {
            if (DAT_012790c4 != 0) {
              Queue_RemoveIfPresent_004f3070(iVar4);
            }
            AICache_UpdateEntry(iVar4);
          }
          uVar5 = uVar5 - 1;
        } while (uVar5 != 0);
      }
      local_2c = local_2c + 4;
    } while (local_2c != *(uint **)(param_1 + 0x78));
  }
  return;
}



// ===== 005d87a0 FUN_005d87a0

/* AI guess (low): Global_FreeBuffer - Frees global buffer pointer, does not return */

void FUN_005d87a0(void)

{
                    /* WARNING: Subroutine does not return */
  Mem_FreeOrRelease(DAT_01279e2c,DAT_011e86d8);
}



// ===== 005d8920 FUN_005d8920

/* AI guess (low): Grid_ResolveNeighbour - table-based grid offset decode with clamping */

undefined4 FUN_005d8920(int param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4)

{
  int local_8;
  int local_4;
  
  local_8 = 0;
  local_4 = 0;
  FUN_005efc30(param_2,&local_8,&local_4);
  local_8 = local_8 + *(int *)(&DAT_00f2ddb8 + param_1 * 8);
  local_4 = local_4 + *(int *)(&DAT_00f2ddbc + param_1 * 8);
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
    return (&DAT_00f2de38)[local_8 * 4];
  }
  if (local_4 < 0) {
    *param_4 = 0xffffffff;
    return (&DAT_00f2de38)[local_8 * 4 + 3];
  }
  *param_4 = 0;
  return (&DAT_00f2de38)[local_4 + local_8 * 4];
}



// ===== 005d8a70 FUN_005d8a70

/* AI guess (low): Mem_CopyBlock16 - Copies sixteen bytes using relative pointer offset */

void FUN_005d8a70(int param_1)

{
  undefined1 *in_ECX;
  int iVar1;
  
  param_1 = param_1 - (int)in_ECX;
  iVar1 = 0x10;
  do {
    *in_ECX = in_ECX[param_1];
    in_ECX = in_ECX + 1;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}



// ===== 005d8aa0 FUN_005d8aa0

/* AI guess (low): Unk_GetFlagByte - Returns byte flag from struct */

uint FUN_005d8aa0(int param_1)

{
  char *in_ECX;
  int iVar1;
  
  iVar1 = 0;
  param_1 = param_1 - (int)in_ECX;
  do {
    if (in_ECX[param_1] != *in_ECX) {
      return (uint)in_ECX & 0xffffff00;
    }
    iVar1 = iVar1 + 1;
    in_ECX = in_ECX + 1;
  } while (iVar1 < 0x10);
  return CONCAT31((int3)((uint)in_ECX >> 8),1);
}



// ===== 005d8b00 FUN_005d8b00

/* AI guess (low): Wrap_VirtualCall0x1C - Calls virtual slot 0x1C on object */

void FUN_005d8b00(int *param_1)

{
  (**(code **)(*param_1 + 0x1c))();
  return;
}



// ===== 005d8b20 FUN_005d8b20

/* AI guess (low): Obj_CallVirtual18 - single virtual call at vtable slot 0x18 */

void FUN_005d8b20(int *param_1)

{
  (**(code **)(*param_1 + 0x18))();
  return;
}



// ===== 005d8b40 FUN_005d8b40

/* AI guess (low): Vfunc_InvokeArray16 - Calls slot 0x1C sixteen times with increasing index */

void FUN_005d8b40(int *param_1)

{
  int in_ECX;
  int iVar1;
  
  iVar1 = 0;
  do {
    (**(code **)(*param_1 + 0x1c))(iVar1 + in_ECX,1);
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x10);
  return;
}



// ===== 005d8b70 FUN_005d8b70

/* AI guess (low): Obj_ForEachSlot16 - Calls virtual slot 0x18 for sixteen indexed entries */

void FUN_005d8b70(int *param_1)

{
  int in_ECX;
  int iVar1;
  
  iVar1 = 0;
  do {
    (**(code **)(*param_1 + 0x18))(iVar1 + in_ECX,1);
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x10);
  return;
}



// ===== 005d8ce0 FUN_005d8ce0

/* AI guess (low): Table_SetWordEntry - stores 16-bit value at indexed slot */

void FUN_005d8ce0(int param_1,undefined2 param_2)

{
  int in_ECX;
  
  *(undefined2 *)(in_ECX + param_1 * 2) = param_2;
  return;
}



// ===== 005d8d90 FUN_005d8d90

/* AI guess (low): Unk_Leaf_005d8d90 - Small leaf, no callees or strings */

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



// ===== 005d8f00 FUN_005d8f00

/* AI guess (low): Str_FormatAndStore - Calls string format helper with two args */

void FUN_005d8f00(int param_1,int *param_2)

{
  int iVar1;
  undefined2 *in_ECX;
  
  iVar1 = *param_2;
  *param_2 = iVar1 + 1;
  FormatWideStringAlloc
            (*(int *)(param_1 + 8) + iVar1 * 4,
             L"%hu %hu %hu %hu %hu %hu %hu %hu %hu %hu %hu %hu %hu %hu %hu %hu %hu %hu",*in_ECX,
             in_ECX[1],in_ECX[2],in_ECX[3],in_ECX[4],in_ECX[5],in_ECX[6],in_ECX[7],in_ECX[8],
             in_ECX[9],in_ECX[10],in_ECX[0xb],in_ECX[0xc],in_ECX[0xd],in_ECX[0xe],in_ECX[0xf]);
  return;
}



// ===== 005d9140 FUN_005d9140

/* AI guess (low): Lookup_MatchesStoredIndex - compares lookup result with stored index */

bool FUN_005d9140(undefined4 param_1)

{
  int iVar1;
  int *in_ECX;
  
  iVar1 = FUN_00595430(param_1,in_ECX[1]);
  return iVar1 == *in_ECX;
}



// ===== 005d94f0 FUN_005d94f0

/* AI guess (low): Table_CheckSlotValid_005d94f0 - bit test plus sentinel value check on slot */

undefined4 FUN_005d94f0(int param_1)

{
  ushort *in_ECX;
  
  if ((((uint)*in_ECX & 1 << ((byte)param_1 & 0x1f)) == 0) ||
     ((in_ECX[param_1 + 4] & 0xfff) == 0xfff)) {
    return 0;
  }
  return 1;
}



// ===== 005d9570 FUN_005d9570

/* AI guess (low): Scale_ByteFlagTimesFloat - Masks byte field with 0x7F, scales by float */

float10 FUN_005d9570(int param_1,float param_2)

{
  int in_ECX;
  
  return (float10)((float)(*(byte *)(param_1 + 0x28 + in_ECX) & 0x7f) * param_2);
}



// ===== 005d9a00 FUN_005d9a00

/* AI guess (low): Ctl_UpdateFromTable - reads two table values by state, stores scaled result */

void FUN_005d9a00(void)

{
  float fVar1;
  int iVar2;
  int in_ECX;
  int iVar3;
  
  iVar2 = *(int *)(in_ECX + 4);
  if (((iVar2 == 1) || (iVar2 == 4)) || (iVar2 == 3)) {
    iVar3 = 1;
  }
  else {
    iVar3 = 0;
  }
  *(undefined4 *)(in_ECX + 0xc) =
       *(undefined4 *)(iVar3 * 0x5c + 0x44 + **(int **)(DAT_01279d80 + 0x3c0));
  if (((iVar2 == 1) || (iVar2 == 4)) || (iVar2 == 3)) {
    iVar2 = 1;
  }
  else {
    iVar2 = 0;
  }
  fVar1 = *(float *)(iVar2 * 0x5c + 0x48 + **(int **)(DAT_01279d80 + 0x3c0));
  *(float *)(in_ECX + 8) = fVar1;
  *(float *)(in_ECX + 0x10) = fVar1 / 127.0;
  return;
}



// ===== 005d9b00 FUN_005d9b00

/* AI guess (low): Pos2D_OffsetAndSnap - offsets point by mode, maps to grid via calls */

undefined4 FUN_005d9b00(float *param_1,float *param_2,undefined4 param_3,int param_4)

{
  float *pfVar1;
  int iVar2;
  int *in_ECX;
  float local_c;
  float local_8;
  float local_4;
  
  pfVar1 = param_2;
  *param_2 = *param_1;
  param_2[1] = param_1[1];
  param_2[2] = param_1[2];
  local_c = *param_1;
  local_4 = param_1[2];
  local_8 = param_1[1];
  if (param_4 == 0) {
    local_8 = local_8 - (float)in_ECX[2];
  }
  else if (param_4 == 2) {
    local_8 = (float)in_ECX[2] + local_8;
  }
  FUN_005efc30(param_3,&param_1,&param_2);
  local_c = (float)(int)param_1 * (float)in_ECX[3] + local_c;
  local_4 = (float)(int)param_2 * (float)in_ECX[3] + local_4;
  iVar2 = FUN_00595430(&local_c,in_ECX[1]);
  if (iVar2 == *in_ECX) {
    *pfVar1 = local_c;
    pfVar1[1] = local_8;
    pfVar1[2] = local_4;
    return 1;
  }
  return 0;
}



// ===== 005da2d0 FUN_005da2d0

/* AI guess (low): Mesh_RefreshSection - Updates 900-byte block and stores result word */

void FUN_005da2d0(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  int in_ECX;
  undefined1 local_388 [900];
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)local_388;
  FUN_005d1e00(*(short *)(*(int *)(in_ECX + 0x20) + *(int *)(param_1 + 8) * 2) * 900 +
               *(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x18));
  FUN_005d8ce0(*(undefined4 *)(param_1 + 0x10),param_2);
  FUN_005946b0((int)*(short *)(*(int *)(in_ECX + 0x20) + *(int *)(param_1 + 8) * 2));
  iVar1 = *(int *)(param_1 + 8);
  iVar2 = *(int *)(in_ECX + 0x20);
  uVar3 = std::bad_alloc::ctor_dtor(local_388);
  *(undefined2 *)(iVar2 + iVar1 * 2) = uVar3;
  __security_check_cookie(local_4 ^ (uint)local_388);
  return;
}



// ===== 005da3a0 FUN_005da3a0

/* AI guess (low): Map_ClearTileBits - clears flag bits in 900-stride tile grid entry */

void FUN_005da3a0(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  int in_ECX;
  ushort uVar5;
  int local_38c;
  ushort local_388 [450];
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)&local_38c;
  local_38c = in_ECX;
  FUN_005d1e00(*(short *)(*(int *)(in_ECX + 0x20) + *(int *)(param_1 + 8) * 2) * 900 +
               *(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x18));
  uVar1 = *(undefined4 *)(param_1 + 0x10);
  iVar2 = *(int *)(param_1 + 0xc);
  uVar5 = ~(ushort)(1 << ((byte)uVar1 & 0x1f));
  local_388[iVar2 * 0x1c] = local_388[iVar2 * 0x1c] & uVar5;
  local_388[iVar2 * 0x1c + 1] = local_388[iVar2 * 0x1c + 1] & uVar5;
  FUN_005d8ce0(uVar1,0xfff);
  Table_SetFlagBit15_005d8cf0(uVar1);
  Flags_SetBit14AtIndex(uVar1);
  local_388[iVar2 * 0x1c + 2] = local_388[iVar2 * 0x1c + 2] & uVar5;
  local_388[iVar2 * 0x1c + 3] = local_388[iVar2 * 0x1c + 3] & uVar5;
  FUN_005946b0((int)*(short *)(*(int *)(local_38c + 0x20) + *(int *)(param_1 + 8) * 2));
  iVar2 = *(int *)(param_1 + 8);
  iVar3 = *(int *)(local_38c + 0x20);
  uVar4 = std::bad_alloc::ctor_dtor(local_388);
  *(undefined2 *)(iVar3 + iVar2 * 2) = uVar4;
  __security_check_cookie(local_4 ^ (uint)&local_38c);
  return;
}



// ===== 005da4a0 FUN_005da4a0

/* AI guess (low): Scene_ApplyCommand - Dispatches command across several helpers */

void FUN_005da4a0(int param_1,int param_2,int param_3)

{
  float fVar1;
  float fVar2;
  byte bVar3;
  int iVar4;
  undefined4 *in_ECX;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  undefined1 local_c [12];
  
  Vec3_GetOrDefault(local_c,&local_24);
  fVar1 = (float)in_ECX[4];
  bVar3 = *(byte *)(*(short *)(in_ECX[8] + param_1 * 2) * 900 +
                    *(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x18) + param_3 + 0x28 +
                   param_2 * 0x38);
  Table_LookupPair8(param_3,&local_34,&local_2c);
  Table_LookupPairByIndex(param_2,&local_30,&local_28);
  iVar4 = in_ECX[5];
  fVar2 = (float)in_ECX[3];
  local_18 = (float)local_34 * fVar2 + fVar2 * 0.5 + (float)local_30 * fVar2 * 4.0 +
             (float)(param_1 % iVar4) * 16.0 * fVar2 + local_24;
  local_14 = (float)in_ECX[2] * (float)(param_1 / (in_ECX[7] * iVar4)) +
             (float)(bVar3 & 0x7f) * fVar1 + local_20;
  local_10 = (float)local_2c * fVar2 + fVar2 * 0.5 + (float)local_28 * fVar2 * 4.0 +
             (float)((param_1 % (in_ECX[7] * iVar4)) / iVar4) * 16.0 * fVar2 + local_1c;
  Struct_SetFromDefaultsOrParams(&local_18,in_ECX[1],*in_ECX,param_1,param_2,param_3);
  return;
}



// ===== 005da8e0 FUN_005da8e0

/* AI guess (low): Cull_TestCandidateScore - float score threshold then flag bit checks */

uint FUN_005da8e0(int param_1)

{
  float fVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int in_ECX;
  ushort *puVar7;
  undefined1 local_18 [4];
  float local_14;
  undefined1 local_c [12];
  
  iVar3 = *(int *)(param_1 + 8);
  iVar4 = *(int *)(in_ECX + 0x1c);
  iVar5 = *(int *)(in_ECX + 0x14);
  fVar1 = *(float *)(in_ECX + 0x10);
  puVar7 = (ushort *)
           (*(short *)(*(int *)(in_ECX + 0x20) + iVar3 * 2) * 900 + *(int *)(param_1 + 0xc) * 0x38 +
           *(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x18));
  bVar2 = *(byte *)(*(int *)(param_1 + 0x10) + 0x28 + (int)puVar7);
  uVar6 = Vec3_GetOrDefault(local_c,local_18);
  if (0.1 < (local_14 + (float)(bVar2 & 0x7f) * fVar1 +
            *(float *)(in_ECX + 8) * (float)(iVar3 / (iVar4 * iVar5))) - *(float *)(param_1 + 0x18))
  {
    return uVar6 & 0xffffff00;
  }
  if ((((uint)*puVar7 & 1 << ((byte)*(int *)(param_1 + 0x10) & 0x1f)) == 0) ||
     ((puVar7[*(int *)(param_1 + 0x10) + 4] & 0xfff) == 0xfff)) {
    return 0;
  }
  return 1;
}



// ===== 005daa10 FUN_005daa10

/* AI guess (low): Wrap_Forward005fd010 - Thin wrapper forwarding to 005fd010 */

void FUN_005daa10(int param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_005fd010(*(undefined4 *)(param_1 + 0x10),param_2,param_3);
  return;
}



// ===== 005daab0 FUN_005daab0

/* AI guess (low): Wrap_Forward_521ab0 - Forwards to FUN_00521ab0 */

void FUN_005daab0(void)

{
  FUN_00521ab0();
  return;
}



// ===== 005daad0 FUN_005daad0

/* AI guess (low): Unk_ComputeWithFloatArr - Float compute calls FUN_00598270 and FUN_005efc80 */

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
  FUN_005efc80(&local_1c);
  local_1c = local_c;
  Angle_QuantizeDirection(&local_1c);
  iVar1 = FUN_006083a0(0,1,0,param_3);
  return 0 < iVar1;
}



// ===== 005dabf0 FUN_005dabf0

/* AI guess (low): Map_ProbeForTile0xfef - probes tile value 0xfef across three steps */

undefined4 FUN_005dabf0(int param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  int in_ECX;
  undefined1 local_20 [32];
  
  Bounds_ResetMinMax();
  if ((*(ushort *)
        (*(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x18) + 8 +
        (*(short *)(*(int *)(in_ECX + 0x20) + *(int *)(param_1 + 8) * 2) * 0x1c2 +
         *(int *)(param_1 + 0xc) * 0x1c + *(int *)(param_1 + 0x10)) * 2) & 0xfff) == 0xfef) {
    return 1;
  }
  cVar1 = Grid_TryNeighborCell(param_1,local_20,param_2,1);
  if (cVar1 != '\0') {
    iVar2 = Map_GetTileIdMasked(local_20);
    if (iVar2 == 0xfef) {
      return 1;
    }
    cVar1 = Grid_TryNeighborCell(local_20,local_20,param_2,1);
    if (cVar1 != '\0') {
      iVar2 = Map_GetTileIdMasked(local_20);
      if (iVar2 == 0xfef) {
        return 1;
      }
      cVar1 = Grid_TryNeighborCell(local_20,local_20,param_2,1);
      if ((cVar1 != '\0') && (iVar2 = Map_GetTileIdMasked(local_20), iVar2 == 0xfef)) {
        return 1;
      }
    }
  }
  return 0;
}



// ===== 005dafd0 FUN_005dafd0

/* AI guess (low): Wrap_Forward_522930 - Forwards to FUN_00522930 */

void FUN_005dafd0(int param_1,int param_2,int param_3,float *param_4)

{
  float fVar1;
  int in_ECX;
  float local_18;
  float local_14;
  float local_10;
  undefined1 local_c [12];
  
  Vec3_GetOrDefault(local_c,&local_18);
  fVar1 = *(float *)(in_ECX + 0xc);
  local_18 = (float)param_1 * fVar1 * 16.0 + local_18;
  local_14 = (float)param_2 * *(float *)(in_ECX + 8) + local_14;
  *param_4 = local_18;
  local_10 = (float)param_3 * fVar1 * 16.0 + local_10;
  param_4[2] = local_10;
  param_4[1] = local_14;
  *param_4 = *(float *)(in_ECX + 0xc) * 4.0 * 4.0 * 0.5 + local_18;
  param_4[1] = *(float *)(in_ECX + 8) * 0.5 + local_14;
  param_4[2] = *(float *)(in_ECX + 0xc) * 4.0 * 4.0 * 0.5 + local_10;
  return;
}



// ===== 005db110 FUN_005db110

/* AI guess (low): Class_ProcessEntries160 - Iterates 0x160-byte entries calling helpers */

undefined4 FUN_005db110(undefined4 param_1,undefined4 param_2)

{
  float fVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  int iVar4;
  int iVar5;
  float10 fVar6;
  float local_28;
  undefined1 local_20 [4];
  int local_1c;
  undefined1 local_c [12];
  
  local_28 = 3.4028235e+38;
  Bounds_ResetMinMax();
  iVar2 = *(int *)(in_ECX + 0x34);
  iVar5 = 0;
  if (iVar2 < 1) {
    return param_1;
  }
  iVar4 = 0;
  do {
    iVar3 = *(int *)(in_ECX + 0x30);
    Bounds_ResetMinMax();
    FUN_005e8da0(*(undefined4 *)(iVar3 + iVar4 + 4),local_20);
    if (local_1c != -1) {
      fVar6 = (float10)Dist_WeightedSquared(param_2,local_c);
      fVar1 = (float)fVar6;
      if ((fVar1 < local_28) && (FUN_005e6eb0(local_20), local_28 = fVar1, fVar1 < 100.0)) {
        return param_1;
      }
    }
    iVar5 = iVar5 + 1;
    iVar4 = iVar4 + 0x160;
    if (iVar2 <= iVar5) {
      return param_1;
    }
  } while( true );
}




// ===== 00639c80 FUN_00639c80

/* AI guess (low): Unk_CallsPair_00639c80 - Calls two helpers, no strings */

void FUN_00639c80(undefined1 *param_1)

{
  int iVar1;
  
  *param_1 = 0;
  BitStream_ReadBool(param_1 + 1);
  iVar1 = 8;
  param_1 = param_1 + 2;
  do {
    iVar1 = iVar1 + -1;
    Bitstream_ReadBit(param_1);
    param_1 = param_1 + 1;
  } while (iVar1 != 0);
  return;
}



// ===== 00639cc0 FUN_00639cc0

/* AI guess (low): Array16_InitEach - loops 16 entries calling per-element init */

void FUN_00639cc0(int param_1)

{
  int iVar1;
  
  iVar1 = 0x10;
  do {
    iVar1 = iVar1 + -1;
    BitWriter_WriteByte(param_1);
    param_1 = param_1 + 1;
  } while (iVar1 != 0);
  return;
}



// ===== 00639cf0 FUN_00639cf0

/* AI guess (low): Fill_16Slots - calls helper 16 times with incrementing pointer */

void FUN_00639cf0(int param_1)

{
  int iVar1;
  
  iVar1 = 0x10;
  do {
    iVar1 = iVar1 + -1;
    Bitstream_ReadBit(param_1);
    param_1 = param_1 + 1;
  } while (iVar1 != 0);
  return;
}



// ===== 00639d20 FUN_00639d20

/* AI guess (low): Class_ClearSixteenSlots - calls reset on sixteen sub-slots */

void FUN_00639d20(int param_1)

{
  int iVar1;
  
  Bitset_AppendBit(param_1 + 1);
  iVar1 = 0x10;
  param_1 = param_1 + 2;
  do {
    iVar1 = iVar1 + -1;
    BitWriter_WriteByte(param_1);
    param_1 = param_1 + 1;
  } while (iVar1 != 0);
  return;
}



// ===== 00639d60 FUN_00639d60

/* AI guess (low): Obj_SetupDispatch - Calls two setup helpers */

void FUN_00639d60(undefined1 *param_1)

{
  int iVar1;
  
  *param_1 = 0;
  BitStream_ReadBool(param_1 + 1);
  iVar1 = 0x10;
  param_1 = param_1 + 2;
  do {
    iVar1 = iVar1 + -1;
    Bitstream_ReadBit(param_1);
    param_1 = param_1 + 1;
  } while (iVar1 != 0);
  return;
}



// ===== 00639da0 FUN_00639da0

/* AI guess (low): Wrap_ResetTwoSubobjects - Calls two reset helpers on subobjects */

void FUN_00639da0(int param_1)

{
  FUN_00639d20(param_1 + 0x4e);
  FUN_00639c40(param_1 + 0x44);
  return;
}



// ===== 00639dd0 FUN_00639dd0

/* AI guess (low): Cleanup_SubObjectsPair - cleans two subobjects at fixed offsets */

void FUN_00639dd0(int param_1)

{
  FUN_00639d60(param_1 + 0x4e);
  FUN_00639c80(param_1 + 0x44);
  return;
}



// ===== 00639e00 FUN_00639e00

/* AI guess (low): Net_QueryEndpointInfo - critical section, ordinal 57 and 39 lookups */

void FUN_00639e00(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  int local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined4 local_8;
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)&local_38;
  local_38 = in_ECX + 0x100;
  CritSec_EnterWithTimestamp();
  if ((*(char *)(param_2 + 1) == '\0') && (*(char *)(param_1 + 0x45) == '\0')) {
    local_8 = *(undefined4 *)(param_1 + 0x66);
    local_30 = *(undefined4 *)(param_2 + 2);
    local_28 = *(undefined8 *)(param_1 + 0x46);
    local_2c = *(undefined4 *)(param_2 + 6);
    local_20 = *(undefined8 *)(param_1 + 0x4e);
    local_18 = *(undefined8 *)(param_1 + 0x56);
    local_10 = *(undefined8 *)(param_1 + 0x5e);
    iVar1 = Ordinal_57(&local_28,&local_30,&local_34);
    if (iVar1 != 0) goto LAB_00639ee9;
    uVar2 = Ordinal_39(local_34);
    *param_3 = uVar2;
  }
  else {
    local_28 = *(undefined8 *)(param_1 + 0x46);
    local_8 = *(undefined4 *)(param_1 + 0x66);
    local_20 = *(undefined8 *)(param_1 + 0x4e);
    local_18 = *(undefined8 *)(param_1 + 0x56);
    local_10 = *(undefined8 *)(param_1 + 0x5e);
    *param_3 = (undefined4)local_28;
  }
  param_3[1] = 0;
LAB_00639ee9:
  w_LeaveCriticalSection();
  __security_check_cookie(local_4 ^ (uint)&local_38);
  return;
}



// ===== 0063a0a0 FUN_0063a0a0

/* AI guess (low): Obj_LookupAndInit - lookup helper, copies result and flags into object */

void FUN_0063a0a0(int param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  undefined4 local_8;
  undefined4 local_4;
  
  local_8 = 0;
  local_4 = 0x80000000;
  cVar1 = FUN_00639e00(param_1 + 0x44,param_2,&local_8);
  if (cVar1 != '\0') {
    *(undefined4 *)(param_3 + 0x48) = local_8;
    *(undefined4 *)(param_3 + 0x4c) = local_4;
    *(undefined1 *)(param_3 + 4) = 0;
    *(undefined4 *)(param_3 + 0x44) = *(undefined4 *)(param_1 + 0xb0);
    *(undefined1 *)(param_3 + 4) = 0;
  }
  return;
}



// ===== 0063a100 FUN_0063a100

/* AI guess (low): Class_CopyTimerState - copies fields into target struct on success */

void FUN_0063a100(int param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  undefined4 local_8;
  undefined4 local_4;
  
  local_8 = 0;
  local_4 = 0x80000000;
  cVar1 = FUN_00639e00(param_1 + 0x44,param_2,&local_8);
  if (cVar1 != '\0') {
    *(undefined4 *)(param_3 + 0x44) = *(undefined4 *)(param_1 + 0xb0);
    *(undefined4 *)(param_3 + 0x48) = local_8;
    *(undefined4 *)(param_3 + 0x4c) = local_4;
    *(undefined4 *)(param_3 + 0x50) = *(undefined4 *)(param_1 + 0xb4);
    *(undefined1 *)(param_3 + 4) = 0;
  }
  return;
}



// ===== 0063a2d0 FUN_0063a2d0

/* AI guess (low): Sync_CheckAndLeave - Critical section check then leave */

bool FUN_0063a2d0(int param_1)

{
  int in_ECX;
  
  CritSec_EnterWithTimestamp();
  List_FindByName(&param_1,param_1 + 0x44);
  w_LeaveCriticalSection();
  return param_1 != in_ECX + 0x80;
}



// ===== 0063a310 FUN_0063a310

/* AI guess (low): Set_InsertUniqueAndCheck - inserts key under lock and checks membership */

bool FUN_0063a310(int param_1)

{
  int in_ECX;
  
  CritSec_EnterWithTimestamp();
  List_FindByName(&param_1,param_1);
  w_LeaveCriticalSection();
  return param_1 != in_ECX + 0x80;
}



// ===== 0063acb0 FUN_0063acb0

/* AI guess (low): Wrap_CallWithZeroFlag - Calls helper with zero argument */

void FUN_0063acb0(undefined4 param_1)

{
  KeyPairs_Register(param_1,0);
  return;
}



// ===== 0063acd0 FUN_0063acd0

/* AI guess (low): Net_LockedForwardCall - Helper call under lock with unlock */

void FUN_0063acd0(int param_1)

{
  int iVar1;
  undefined4 unaff_EBX;
  undefined4 unaff_EBP;
  undefined8 local_1c;
  undefined8 local_14;
  uint uStack_c;
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)&local_1c;
  CritSec_EnterWithTimestamp();
  iVar1 = Ordinal_54(&local_1c,&local_14);
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0x4a) = unaff_EBX;
    *(undefined1 *)(param_1 + 0x44) = 0;
    *(undefined4 *)(param_1 + 0x46) = unaff_EBP;
    *(undefined1 *)(param_1 + 0x45) = 0;
    *(undefined8 *)(param_1 + 0x50) = local_1c;
    *(undefined1 *)(param_1 + 0x4e) = 0;
    *(undefined8 *)(param_1 + 0x58) = local_14;
    *(undefined1 *)(param_1 + 0x4f) = 0;
    KeyPairs_Register(param_1,0);
  }
  w_LeaveCriticalSection();
  __security_check_cookie(uStack_c ^ (int)register0x00000010 - 0x24U);
  return;
}



// ===== 0063ae30 FUN_0063ae30

/* AI guess (low): Obj_IsActiveState - returns 1 unless idle flags and counters match */

undefined4 FUN_0063ae30(void)

{
  int in_ECX;
  
  if (((*(char *)(in_ECX + 0x88) == '\0') && (*(uint *)(in_ECX + 0xb0) < 4)) &&
     (*(int *)(in_ECX + 0xb4) != -0x80000000)) {
    return 0;
  }
  return 1;
}



// ===== 0063b170 FUN_0063b170

/* AI guess (low): Init_ResetSubsystemFlags - clears flags and initializes subobjects */

void FUN_0063b170(int param_1)

{
  *(undefined1 *)(param_1 + 0x88) = 0;
  BitStream_ReadBool(param_1 + 0x89);
  Serialize_WriteHeaderFields(param_1 + 0x8a);
  *(undefined1 *)(param_1 + 0x48) = 0;
  FUN_0062f720(param_1 + 0xb4);
  FUN_0062f7a0(param_1 + 0xb0);
  *(undefined1 *)(param_1 + 4) = 0;
  return;
}



// ===== 0063b270 FUN_0063b270

/* AI guess (low): Wrap_Unk_00668f30 - forwards to 00668f30 */

void FUN_0063b270(void)

{
  Flag_ClearByte();
  return;
}



// ===== 0063b290 FUN_0063b290

/* AI guess (low): Wrap_CallUnk668f30 - forwards call to one helper */

void FUN_0063b290(void)

{
  Flag_ClearByte();
  return;
}



// ===== 0063b2d0 FUN_0063b2d0

/* AI guess (low): Table_SetEntryDirty - stores value in 0x34-stride table, sets dirty flag */

void FUN_0063b2d0(int param_1,undefined4 param_2)

{
  int in_ECX;
  
  *(undefined4 *)(param_1 * 0x34 + 0xb34 + in_ECX) = param_2;
  *(undefined1 *)(in_ECX + 0xb99) = 1;
  return;
}



// ===== 0063c990 FUN_0063c990

/* AI guess (low): Wrap_Unk_0065eb00 - forwards to 0065eb00 */

void FUN_0063c990(void)

{
  FUN_0065eb00();
  return;
}



// ===== 0063cab0 FUN_0063cab0

/* AI guess (low): Thunk_ForwardInner - Single forwarding call to FUN_0065eb00 */

void FUN_0063cab0(void)

{
  FUN_0065eb00();
  return;
}



// ===== 0063cf60 FUN_0063cf60

/* AI guess (low): Wrap_Call65D2F0 - thin wrapper forwarding to FUN_0065d2f0 */

void FUN_0063cf60(int param_1)

{
  if (param_1 == 0) {
    Math_ShiftU64Pair();
    return;
  }
  Math_ShiftU64Pair();
  return;
}



// ===== 0063cf80 FUN_0063cf80

/* AI guess (low): Wrap_CallVoidTwice - calls same helper on both branches */

void FUN_0063cf80(int param_1)

{
  if (param_1 == 0) {
    Bitstream_ReadU64();
    return;
  }
  Bitstream_ReadU64();
  return;
}



// ===== 0063cfa0 FUN_0063cfa0

/* AI guess (low): Unk_CallHelperNoArgs - calls helper on both branches of a test */

void FUN_0063cfa0(int param_1)

{
  if (param_1 == 0) {
    FUN_0062eb40();
    return;
  }
  FUN_0062eb40();
  return;
}



// ===== 0063d020 FUN_0063d020

/* AI guess (low): Class_ReleaseIfSet - calls vtable release when pointer non-null */

void FUN_0063d020(void)

{
  int *in_ECX;
  
  if (in_ECX != (int *)0x0) {
    (**(code **)(*in_ECX + 0x10))(1);
  }
  return;
}



// ===== 0063d030 FUN_0063d030

/* AI guess (low): Obj_ForwardToSubobjectVirtual - calls virtual slot 0 of subobject if present */

void FUN_0063d030(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x718) == 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0063d044. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)**(undefined4 **)(in_ECX + 0x718))();
  return;
}



// ===== 0063d050 FUN_0063d050

/* AI guess (low): Wrap_VirtualCallSub - virtual slot call on subobject if present */

void FUN_0063d050(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x718) == 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0063d065. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(in_ECX + 0x718) + 4))();
  return;
}



// ===== 0063d190 FUN_0063d190

/* AI guess (low): Unk_GetFlagFromEcx - Returns flag from object field, body unclear */

undefined1 FUN_0063d190(void)

{
  int in_ECX;
  
  return *(undefined1 *)(in_ECX + 0xaf8);
}



// ===== 0063d1a0 FUN_0063d1a0

/* AI guess (low): Obj_GetModeDependentValue - Returns field 0x8f8 or helper value by mode check */

undefined4 FUN_0063d1a0(void)

{
  char cVar1;
  undefined4 uVar2;
  int in_ECX;
  
  cVar1 = Queue_IsNonEmpty();
  if (cVar1 == '\0') {
    return *(undefined4 *)(in_ECX + 0x8f8);
  }
  uVar2 = Stats_GetAverage();
  return uVar2;
}



// ===== 0063d1d0 FUN_0063d1d0

/* AI guess (low): Query_ModeValueOrAlt - returns field or alternate value by mode */

undefined4 FUN_0063d1d0(void)

{
  char cVar1;
  undefined4 uVar2;
  int in_ECX;
  
  cVar1 = Queue_IsNonEmpty();
  if (cVar1 == '\0') {
    return *(undefined4 *)(in_ECX + 0x71c);
  }
  uVar2 = Stats_GetAverage();
  return uVar2;
}



// ===== 0063d200 FUN_0063d200

/* AI guess (low): Subobj_SetFlag59 - sets flag on subobject */

void FUN_0063d200(undefined1 param_1)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0xa94) != 0) {
    *(undefined1 *)(*(int *)(in_ECX + 0xa94) + 0x59) = param_1;
  }
  return;
}



// ===== 0063d230 FUN_0063d230

/* AI guess (low): Stub_Empty_0063d230 - empty function body */

void FUN_0063d230(void)

{
  return;
}



// ===== 0063d400 FUN_0063d400

/* AI guess (low): Stub_Empty_B - Empty body, no callees */

void FUN_0063d400(void)

{
  return;
}



// ===== 0063d480 FUN_0063d480

/* AI guess (low): Get_Value0xe28Plus8 - returns dword from nested object plus 8 */

undefined4 FUN_0063d480(void)

{
  int in_ECX;
  
  return *(undefined4 *)(*(int *)(in_ECX + 0xe28) + 8);
}



// ===== 0063d490 FUN_0063d490

/* AI guess (low): Get_Value0xe28 - returns dword at offset 0xe28 */

undefined4 FUN_0063d490(void)

{
  int in_ECX;
  
  return *(undefined4 *)(in_ECX + 0xe28);
}



// ===== 0063d940 FUN_0063d940

/* AI guess (low): Wrap_CallA980 - Forwards call to helper */

void FUN_0063d940(void)

{
  Tree_FindValueOrZero();
  return;
}



// ===== 0063d950 FUN_0063d950

/* AI guess (low): Getter_NestedFieldPlus8 - Returns nested pointer field plus 8 */

int FUN_0063d950(void)

{
  int in_ECX;
  
  return *(int *)(*(int *)(in_ECX + 0xe28) + 8) + 8;
}



// ===== 0063dcd0 FUN_0063dcd0

/* AI guess (low): Wrap_SendMessage17 - vtable call with event code 0x17 */

void FUN_0063dcd0(undefined4 param_1)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(param_1,0x17);
  return;
}



// ===== 0063dd20 FUN_0063dd20

/* AI guess (low): Wrap_NotifyType17_A - Forwards type 0x17 notification via vtable */

void FUN_0063dd20(undefined4 param_1)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(param_1,0x17);
  return;
}



// ===== 0063dd70 FUN_0063dd70

/* AI guess (low): Wrap_NotifyDevice17 - virtual call with fixed code 0x17 */

void FUN_0063dd70(undefined4 param_1)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(param_1,0x17);
  return;
}



// ===== 0063ddc0 FUN_0063ddc0

/* AI guess (low): Thunk_SendMessageId23 - Dispatches message id 0x17 via vtable */

void FUN_0063ddc0(undefined4 param_1)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(param_1,0x17);
  return;
}



// ===== 0063dff0 FUN_0063dff0

/* AI guess (low): Wrap_VCall10_Arg17 - vtable slot 0x10 call with constant 0x17 */

void FUN_0063dff0(undefined4 param_1)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(param_1,0x17);
  return;
}



// ===== 0063e040 FUN_0063e040

/* AI guess (low): Netlib_SendOpcode17 - Virtual call slot 0x10 with opcode 0x17 */

void FUN_0063e040(undefined4 param_1)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(param_1,0x17);
  return;
}



// ===== 0063e090 FUN_0063e090

/* AI guess (low): Obj_SetField0x10 - Writes field at offset 0x10 */

void FUN_0063e090(undefined4 param_1)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(param_1,0x17);
  return;
}



// ===== 0063e0e0 FUN_0063e0e0

/* AI guess (low): Mem_FreeTagged_0063e0e0 - heap vcall with fixed tag 0x17 */

void FUN_0063e0e0(undefined4 param_1)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(param_1,0x17);
  return;
}



// ===== 0063e270 FUN_0063e270

/* AI guess (low): Wrap_VCall10_Arg17_2 - vtable slot 0x10 call with constant 0x17 */

void FUN_0063e270(undefined4 param_1)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(param_1,0x17);
  return;
}



// ===== 0063e2c0 FUN_0063e2c0

/* AI guess (low): Wrap_NotifyEvent17 - Calls vtable notify slot with constant 0x17 */

void FUN_0063e2c0(undefined4 param_1)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(param_1,0x17);
  return;
}



// ===== 0063e310 FUN_0063e310

/* AI guess (low): Messenger_SendType0x17 - Virtual call with message type 0x17 */

void FUN_0063e310(undefined4 param_1)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(param_1,0x17);
  return;
}



// ===== 0063e360 FUN_0063e360

/* AI guess (low): Wrap_NotifyType17_B - Forwards type 0x17 notification via vtable */

void FUN_0063e360(undefined4 param_1)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(param_1,0x17);
  return;
}



// ===== 0063e3f0 FUN_0063e3f0

/* AI guess (low): Wrap_SendTypedMessage - Vtable call with constant 0x17 */

void FUN_0063e3f0(undefined4 param_1)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(param_1,0x17);
  return;
}



// ===== 0063e490 FUN_0063e490

/* AI guess (low): Wrap_FreeWithCode17 - vtable slot 0x10 call with code 0x17 */

void FUN_0063e490(undefined4 param_1)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(param_1,0x17);
  return;
}



// ===== 0063e4e0 FUN_0063e4e0

/* AI guess (low): Wrap_NotifyType17_C - Forwards type 0x17 notification via vtable */

void FUN_0063e4e0(undefined4 param_1)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(param_1,0x17);
  return;
}



// ===== 0063e530 FUN_0063e530

/* AI guess (low): Wrap_NotifyCode0x17 - vtable 0x10 call with code 0x17 */

void FUN_0063e530(undefined4 param_1)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(param_1,0x17);
  return;
}



// ===== 0063e660 FUN_0063e660

/* AI guess (low): Mem_ReleaseTag39 - calls allocator release with tag 0x39 */

void FUN_0063e660(undefined4 param_1)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(param_1,0x39);
  return;
}



// ===== 0063e710 FUN_0063e710

/* AI guess (low): Wrap_Dispatch0x39 - single virtual call with id 0x39 */

void FUN_0063e710(undefined4 param_1)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(param_1,0x39);
  return;
}



// ===== 0063e7a0 FUN_0063e7a0

/* AI guess (low): Class_FreeBlock39 - allocator free call with size 0x39 */

void FUN_0063e7a0(undefined4 param_1)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(param_1,0x39);
  return;
}



// ===== 0063e800 FUN_0063e800

/* AI guess (low): Net_SendMsgType0x39 - sends message type 0x39 via vtable */

void FUN_0063e800(undefined4 param_1)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(param_1,0x39);
  return;
}



// ===== 0063ea40 FUN_0063ea40

/* AI guess (low): Obj_CompareField44 - Compares field at 0x44 with other object */

uint FUN_0063ea40(int param_1)

{
  int in_ECX;
  
  if (param_1 == 0) {
    return (uint)(*(int *)(in_ECX + 0x44) == iRam00000000);
  }
  return CONCAT31((int3)((uint)(param_1 + 0x44) >> 8),
                  *(int *)(in_ECX + 0x44) == *(int *)(param_1 + 0x44));
}



// ===== 0063fed0 FUN_0063fed0

/* AI guess (low): Wrap_VCall10 - virtual slot 0x10 call with no arguments */

void FUN_0063fed0(void)

{
  (**(code **)(*DAT_0153caa8 + 0x10))();
  return;
}



// ===== 0063ffa0 FUN_0063ffa0

/* AI guess (low): Wrap_VCallDevice - virtual call with no arguments */

void FUN_0063ffa0(void)

{
  (**(code **)(*DAT_0153caa8 + 0x10))();
  return;
}



// ===== 00640040 FUN_00640040

/* AI guess (low): Message_ForwardVf01 - Forwards argument to Netlib message virtual slot 1 */

void FUN_00640040(int param_1)

{
  int in_ECX;
  
  Netlib::Message::vf01(param_1);
  if (*(int *)(param_1 + 4) == 2) {
    FUN_00639dd0(in_ECX + 0x10);
    return;
  }
  FUN_00639da0(in_ECX + 0x10);
  return;
}



// ===== 00640090 FUN_00640090

/* AI guess (low): Wrap_VCall10 - vtable slot 0x10 call, no arguments */

void FUN_00640090(void)

{
  (**(code **)(*DAT_0153caa8 + 0x10))();
  return;
}



// ===== 00640100 FUN_00640100

/* AI guess (low): Mem_ReleaseHeap_00640100 - heap vcall with no arguments */

void FUN_00640100(void)

{
  (**(code **)(*DAT_0153caa8 + 0x10))();
  return;
}



// ===== 00640420 FUN_00640420

/* AI guess (low): Global_ShutdownHook - vtable call on global object */

void FUN_00640420(void)

{
  (**(code **)(*DAT_0153caa8 + 0x10))();
  return;
}



// ===== 00640470 FUN_00640470

/* AI guess (low): Obj_SetPointerFieldA - Writes pointer field */

void FUN_00640470(undefined4 param_1)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(param_1,0x20);
  return;
}



// ===== 006414d0 FUN_006414d0

/* AI guess (low): Entity_GetFlagAndCopy - reads flag and copies pose from current entity */

undefined1 FUN_006414d0(int param_1,undefined1 *param_2)

{
  int iVar1;
  undefined1 uVar2;
  int in_ECX;
  undefined4 *puVar3;
  
  iVar1 = *(int *)(in_ECX + 0xa94);
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = *(undefined1 *)(iVar1 + 0x59);
    if (param_1 != 0) {
      if (iVar1 == -8) {
        puVar3 = (undefined4 *)0x0;
      }
      else {
        puVar3 = (undefined4 *)(iVar1 + 0x50);
      }
      *(undefined4 *)(param_1 + 0x48) = *puVar3;
      *(undefined4 *)(param_1 + 0x4c) = puVar3[1];
      *(undefined1 *)(param_1 + 4) = 0;
    }
    if (param_2 != (undefined1 *)0x0) {
      *param_2 = *(undefined1 *)(*(int *)(in_ECX + 0xa94) + 0x58);
    }
  }
  return uVar2;
}



// ===== 00641520 FUN_00641520

/* AI guess (low): Get_NestedField200 - returns field at +200 of nested pointer */

undefined4 FUN_00641520(void)

{
  int in_ECX;
  
  return *(undefined4 *)(*(int *)(*(int *)(in_ECX + 0xe28) + 8) + 200);
}



// ===== 00641a40 FUN_00641a40

/* AI guess (low): Thunk_0065a640 - Forwards call to FUN_0065a640 */

void FUN_00641a40(void)

{
  FUN_0065a640();
  return;
}



// ===== 00641a60 FUN_00641a60

/* AI guess (low): Wrap_Forward0065a700 - forwards call to FUN_0065a700 */

void FUN_00641a60(void)

{
  List_ScanForKey();
  return;
}



// ===== 00641a80 FUN_00641a80

/* AI guess (low): Getter_GetNestedPtr0xD0 - Returns nested pointer plus 0xD0 */

int FUN_00641a80(void)

{
  int in_ECX;
  
  return *(int *)(*(int *)(in_ECX + 0xe28) + 8) + 0xd0;
}



// ===== 00641a90 FUN_00641a90

/* AI guess (low): Party_ValidateSlotMatch - Compares two session fields, validates party slot
   against state */

void FUN_00641a90(int param_1)

{
  int iVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int in_ECX;
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)&local_4;
  iVar1 = *(int *)(in_ECX + 0xca8);
  iVar2 = *(int *)(*(int *)(in_ECX + 0xe28) + 8);
  iVar4 = Wrap_00636b90(param_1 + 0x18);
  cVar3 = Obj_CompareSessionRecords(iVar1 + 0xe4);
  if (cVar3 == '\0') {
    if (iVar2 == -0x264) {
      piVar5 = (int *)0x0;
    }
    else {
      piVar5 = (int *)(iVar2 + 0x2a8);
    }
    if (*(int *)(iVar2 + 0x260) == 2) {
      if (iVar4 == -0x98) {
        piVar6 = (int *)0x0;
      }
      else {
        piVar6 = (int *)(iVar4 + 0xdc);
      }
      if (*piVar5 == *piVar6) {
        __security_check_cookie(local_4 ^ (uint)&local_4);
        return;
      }
    }
  }
  __security_check_cookie(local_4 ^ (uint)&local_4);
  return;
}



// ===== 00641b30 FUN_00641b30

/* AI guess (low): State_MatchesSnapshot - Compares object fields against stored snapshot */

bool FUN_00641b30(int param_1)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int in_ECX;
  undefined *puVar6;
  bool bVar7;
  undefined1 auStack_1a [14];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4274e;
  local_c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (uint)(auStack_1a + -0x12);
  ExceptionList = &local_c;
  iVar1 = *(int *)(in_ECX + 0xca8);
  iVar4 = Wrap_00636b90(param_1 + 0x18);
  cVar2 = Obj_CompareSessionRecords(iVar1 + 0xe4);
  if (cVar2 != '\0') {
    ExceptionList = local_c;
    return (bool)cVar2;
  }
  if (param_1 == -0xd4) {
    piVar5 = (int *)0x0;
  }
  else {
    piVar5 = (int *)(param_1 + 0x118);
  }
  bVar7 = *(int *)(iVar4 + 0xdc) == *piVar5;
  if (!bVar7) {
    ExceptionList = local_c;
    return bVar7;
  }
  iVar1 = *(int *)(param_1 + 0xd0);
  if (iVar1 == 0) {
    if (*(int *)(param_1 + 0x120) != *(int *)(iVar4 + 0x1e8)) {
      ExceptionList = local_c;
      return bVar7;
    }
    if (*(int *)(param_1 + 0x124) != *(int *)(iVar4 + 0x1ec)) {
      ExceptionList = local_c;
      return bVar7;
    }
    if (*(int *)(param_1 + 0x128) != *(int *)(iVar4 + 0x1f0)) {
      ExceptionList = local_c;
      return bVar7;
    }
    if (*(int *)(param_1 + 300) != *(int *)(iVar4 + 500)) {
      ExceptionList = local_c;
      return bVar7;
    }
  }
  else if (iVar1 == 1) {
    if (*(int *)(param_1 + 0x144) != *(int *)(iVar4 + 0x1c0)) {
      ExceptionList = local_c;
      return bVar7;
    }
    cVar2 = Pair_NotEqual(iVar4 + 0x1d0);
    if (cVar2 != '\0') {
      ExceptionList = local_c;
      return bVar7;
    }
    if (*(int *)(param_1 + 0x140) != *(int *)(iVar4 + 0x1c8)) {
      ExceptionList = local_c;
      return bVar7;
    }
  }
  else if (iVar1 == 2) {
    cVar2 = Pair_NotEqual(iVar4 + 0x1e0);
    if (cVar2 != '\0') {
      ExceptionList = local_c;
// ===== 00641d70 FUN_00641d70

/* AI guess (low): Cond_CompareAttrState - Compares attribute values from two tables */

uint FUN_00641d70(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  
  iVar3 = *(int *)(in_ECX + 0xca8);
  iVar1 = Wrap_00636b90(param_1 + 0x18);
  uVar2 = FUN_0065bc70(param_1 + 0xd8);
  if (*(int *)(param_1 + 0xd0) == 0) {
    if ((char)uVar2 == '\0') {
      if (param_1 == -0x170) {
        return (uint)(*(int *)(iVar1 + 0xdc) == iRam00000000);
      }
      return CONCAT31((int3)((uint)(param_1 + 0x1b4) >> 8),
                      *(int *)(iVar1 + 0xdc) == *(int *)(param_1 + 0x1b4));
    }
  }
  else if ((char)uVar2 != '\0') {
    uVar2 = Obj_CompareSessionRecords(iVar3 + 0xe4);
    if ((char)uVar2 == '\0') {
      iVar3 = Tree_FindValueOrZero(param_1 + 0xd8);
      uVar2 = FUN_0063ea40(iVar3 + 0xa8);
      return uVar2;
    }
    return uVar2;
  }
  return uVar2 & 0xffffff00;
}



// ===== 00642e80 FUN_00642e80

/* AI guess (low): Wrap_VCallSlot10 - vtable call slot 0x10 with no arguments */

void FUN_00642e80(void)

{
  (**(code **)(*DAT_0153caa8 + 0x10))();
  return;
}



// ===== 006430c0 FUN_006430c0

/* AI guess (low): Global_CallVirtual10 - calls virtual slot 0x10 on global object */

void FUN_006430c0(void)

{
  (**(code **)(*DAT_0153caa8 + 0x10))();
  return;
}



// ===== 00643310 FUN_00643310

/* AI guess (low): Wrap_InvokeVtable10 - calls vtable slot 0x10 on global object */

void FUN_00643310(void)

{
  (**(code **)(*DAT_0153caa8 + 0x10))();
  return;
}



// ===== 00643550 FUN_00643550

/* AI guess (low): Wrap_VirtualCall10Global - virtual call on global object */

void FUN_00643550(void)

{
  (**(code **)(*DAT_0153caa8 + 0x10))();
  return;
}



// ===== 00643a00 FUN_00643a00

/* AI guess (low): Wrap_ShutdownFlagged - calls helper, then optional vtable call on flag bit */

void FUN_00643a00(byte param_1)

{
  FUN_0065eb00();
  if ((param_1 & 1) != 0) {
    (**(code **)(*DAT_0153caa8 + 0x10))();
  }
  return;
}



// ===== 00645d70 FUN_00645d70

/* AI guess (low): Obj_ConfigureDefaults - Initializes object fields with defaults */

void FUN_00645d70(void)

{
  int iVar1;
  undefined4 *puVar2;
  int in_ECX;
  undefined4 *unaff_EBX;
  
  iVar1 = *(int *)(in_ECX + 0x14);
  puVar2 = (undefined4 *)(**(code **)(*DAT_0153caa8 + 0xc))(0xc,0x18);
  if (puVar2 == (undefined4 *)0x0) {
    *(undefined4 *)(iVar1 + 4) = 0;
    *(undefined4 *)(in_ECX + 0x14) = 0;
    *(int *)(in_ECX + 0x18) = *(int *)(in_ECX + 0x18) + 1;
    return;
  }
  *puVar2 = *unaff_EBX;
  puVar2[1] = in_ECX + 0xc;
  puVar2[2] = iVar1;
  *(undefined4 **)(iVar1 + 4) = puVar2;
  *(undefined4 **)(in_ECX + 0x14) = puVar2;
  *(int *)(in_ECX + 0x18) = *(int *)(in_ECX + 0x18) + 1;
  return;
}



// ===== 00645e20 FUN_00645e20

/* AI guess (low): Unk_CallsPair_00645e20 - Calls two helpers, no strings */

void FUN_00645e20(int *param_1)

{
  int *piVar1;
  int *piVar2;
  int in_ECX;
  undefined4 uStack_4;
  
  piVar2 = param_1;
  if (*(int *)(in_ECX + 4) == 2) {
    uStack_4 = in_ECX;
    BitStream_ReadBool((int)&uStack_4 + 3);
    if (uStack_4._3_1_ == '\0') {
      Buf_InitZero32(param_1);
      return;
    }
    return;
  }
  if (*param_1 == 0) {
    piVar1 = param_1 + 1;
    param_1 = (int *)CONCAT31(param_1._1_3_,1);
    if (*piVar1 == -0x80000000) goto LAB_00645e69;
  }
  param_1 = (int *)((uint)param_1 & 0xffffff00);
LAB_00645e69:
  Bitset_AppendBit(&param_1);
  if ((char)param_1 == '\0') {
    FUN_0062ecf0(piVar2);
  }
  return;
}



// ===== 00645ef0 FUN_00645ef0

/* AI guess (low): Unk_ResetGlobal_0153caa8 - Writes global DAT_0153caa8 */

void FUN_00645ef0(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  
  iVar3 = *(int *)(in_ECX + 4);
  while (iVar3 != in_ECX + 0xc) {
    iVar1 = *(int *)(iVar3 + 8);
    iVar2 = *(int *)(iVar3 + 4);
    *(int *)(iVar1 + 4) = iVar2;
    *(int *)(iVar2 + 8) = iVar1;
    (**(code **)(*DAT_0153caa8 + 0x10))(iVar3,0x18);
    *(int *)(in_ECX + 0x18) = *(int *)(in_ECX + 0x18) + -1;
    iVar3 = iVar2;
  }
  return;
}



// ===== 00646480 FUN_00646480

/* AI guess (low): Obj_ProcessIfEnabled - conditional dispatch on state field, helper calls */

void FUN_00646480(uint param_1)

{
  int *piVar1;
  uint uVar2;
  int in_ECX;
  undefined4 uStack_4;
  
  uVar2 = param_1;
  if (*(int *)(in_ECX + 4) == 2) {
    uStack_4 = in_ECX;
    BitStream_ReadBool((int)&uStack_4 + 3);
    if (uStack_4._3_1_ == '\0') {
      FUN_0062f9a0(param_1);
      return;
    }
    return;
  }
  if (*(int *)(param_1 + 0x48) == 0) {
    piVar1 = (int *)(param_1 + 0x4c);
    param_1 = CONCAT31(param_1._1_3_,1);
    if (*piVar1 == -0x80000000) goto LAB_006464ca;
  }
  param_1 = param_1 & 0xffffff00;
LAB_006464ca:
  Bitset_AppendBit(&param_1);
  if ((char)param_1 == '\0') {
    FUN_0062f990(uVar2);
  }
  return;
}



// ===== 006464f0 FUN_006464f0

/* AI guess (low): Net_SetAndQueueFlag - sets flag and calls helper by state */

void FUN_006464f0(uint param_1)

{
  int *piVar1;
  int in_ECX;
  int *piVar2;
  undefined4 uStack_4;
  
  if (*(int *)(in_ECX + 4) == 2) {
    uStack_4 = in_ECX;
    BitStream_ReadBool((int)&uStack_4 + 3);
    if (uStack_4._3_1_ != '\0') {
      return;
    }
    if (param_1 == 0) {
      Bitstream_ReadU64(0);
      return;
    }
    Bitstream_ReadU64(param_1 + 0x48);
    return;
  }
  piVar2 = (int *)(param_1 + 0x48);
  if (*piVar2 == 0) {
    piVar1 = (int *)(param_1 + 0x4c);
    param_1 = CONCAT31(param_1._1_3_,1);
    if (*piVar1 == -0x80000000) goto LAB_00646552;
  }
  param_1 = param_1 & 0xffffff00;
LAB_00646552:
  Bitset_AppendBit(&param_1);
  if ((char)param_1 == '\0') {
    Math_ShiftU64Pair(piVar2);
  }
  return;
}



// ===== 0064a990 FUN_0064a990

/* AI guess (low): Obj_UpdateOnStateSeven - Conditionally updates child when state equals seven */

void FUN_0064a990(int param_1)

{
  char cVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x68) == 7) {
    cVar1 = FUN_0065a640(param_1 + 0x78);
    if (cVar1 != '\0') {
      FUN_0065a6a0(param_1 + 0x78);
      FUN_00659510(*(undefined4 *)(param_1 + 200),*(undefined4 *)(param_1 + 0xcc));
    }
  }
  return;
}



// ===== 0064b600 FUN_0064b600

/* AI guess (low): Class_UpdateStateMachine - state switch on member fields, small transitions */

void FUN_0064b600(void)

{
  ulonglong uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  double dVar5;
  double dVar6;
  float fVar7;
  float fVar8;
  ushort uVar9;
  char cVar10;
  int iVar11;
  uint uVar12;
  uint *puVar13;
  char **ppcVar14;
  int *in_ECX;
  int iVar15;
  char *pcVar16;
  uint uVar17;
  undefined *puVar18;
  char *pcVar19;
  undefined *puVar20;
  char *pcVar21;
  bool bVar22;
  ushort in_FPUControlWord;
  float fVar23;
  undefined8 local_10c;
  undefined4 uStack_104;
  undefined1 auStack_f4 [10];
  undefined2 uStack_ea;
  ulonglong uStack_e8;
  char cStack_d9;
  char *pcStack_d8;
  char *pcStack_d4;
  ulonglong local_d0;
  uint uStack_c8;
  uint uStack_c4;
  int iStack_c0;
  uint uStack_bc;
  uint uStack_b8;
  uint local_b4;
  uint uStack_b0;
  uint uStack_ac;
  char *pcStack_a8;
  char acStack_a4 [32];
  uint local_84;
  void *local_4c;
  undefined1 *puStack_48;
  undefined4 uStack_44;
  
  uStack_44 = 0xffffffff;
  puStack_48 = &LAB_00e43854;
  local_4c = ExceptionList;
  local_84 = DAT_01106d90 ^ (uint)auStack_f4;
  uStack_104 = DAT_01106d90 ^ (uint)(auStack_f4 + -0xc);
  ExceptionList = &local_4c;
  if ((char)in_ECX[0x3bc] != '\0') goto LAB_0064b6b8;
  if (in_ECX[0x39f] == 0) {
LAB_0064b68e:
    if (in_ECX[0x3a0] == 5) goto LAB_0064b6b8;
    local_10c._0_4_ = (char *)0x5;
  }
  else {
    local_10c._4_4_ = (char *)0x64b659;
    cVar10 = (**(code **)(*in_ECX + 0x20))();
    if (cVar10 == '\0') goto LAB_0064b68e;
    if (((in_ECX[0x3a0] == 4) || ((char)in_ECX[0x2be] != '\0')) || (in_ECX[0x3a0] == 6))
    goto LAB_0064b6b8;
    local_10c._0_4_ = (char *)0x6;
  }
  local_10c._4_4_ = (char *)0x4;
  local_d0 = CONCAT44((int)(local_d0 >> 0x20),&local_10c);
  Net_SetRecoveryState();
LAB_0064b6b8:
  uVar12 = *(uint *)(in_ECX[0x38a] + 8);
// ===== 0064e270 FUN_0064e270

/* AI guess (low): Session_ConfigureNetState - net session setup with moniker and state copy */

void FUN_0064e270(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int *in_ECX;
  undefined4 unaff_EBX;
  undefined *puVar5;
  bool bVar6;
  undefined1 **local_e4;
  undefined1 *puStack_e0;
  undefined1 *local_cc [47];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e43b66;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)local_cc;
  puStack_e0 = (undefined1 *)(DAT_01106d90 ^ (uint)(local_cc + -4));
  ExceptionList = &local_c;
  if (in_ECX == (int *)0xfffff298) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = in_ECX + 0x36c;
  }
  if (((*(int *)(param_1 + 0xc0) == *piVar2) && (*(int *)(param_1 + 0xc4) == piVar2[1])) &&
     (in_ECX[0x1a] == 3)) {
    iVar1 = *(int *)(param_1 + 0x270);
    if (iVar1 == 0) {
      local_e4 = (undefined1 **)(param_1 + 0x11c);
      Netlib::Moniker::ctor_dtor();
      local_e4 = (undefined1 **)(param_1 + 0x1d8);
      FUN_0050edd0();
      if (param_1 == -0x228) {
        piVar2 = (int *)0x0;
      }
      else {
        piVar2 = (int *)(param_1 + 0x26c);
      }
      in_ECX[0x315] = *piVar2;
      *(undefined1 *)(in_ECX + 0x305) = 0;
      if (param_1 == -200) {
        piVar2 = (int *)0x0;
      }
      else {
        piVar2 = (int *)(param_1 + 0x10c);
      }
      in_ECX[0x37f] = *piVar2;
      *(undefined1 *)(in_ECX + 0x36f) = 0;
      local_e4 = (undefined1 **)0x64e367;
      Session_FormatDycKey();
      local_e4 = (undefined1 **)(in_ECX + 0x304);
      piVar2 = (int *)CreateNetworkAddress
                                (in_ECX + 0x316,param_1 + 0x110,param_1 + 0x114,in_ECX + 0x2bf);
      local_cc[0] = (undefined1 *)in_ECX[0x38a];
      local_e4 = *(undefined1 ***)(local_cc[0] + 8);
      (**(code **)(*piVar2 + 8))();
      (**(code **)(*piVar2 + 0xc))(unaff_EBX);
      (**(code **)*piVar2)(1);
      uVar3 = Singleton_GetLazy();
      uVar4 = FUN_00631000();
      piVar2 = (int *)CreateNetworkAddress(in_ECX + 0x35a,uVar4,uVar3,in_ECX + 0x32b,in_ECX + 0x36e)
      ;
      iVar1 = in_ECX[0x38a];
      (**(code **)(*piVar2 + 8))(*(undefined4 *)(iVar1 + 8));
      (**(code **)(*piVar2 + 0xc))(iVar1);
      (**(code **)*piVar2)(1);
      local_e4 = *(undefined1 ***)(param_1 + 0x284);
      Net_UpdateClockSkew(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),
                          *(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14),
                          *(undefined4 *)(param_1 + 0x278),*(undefined4 *)(param_1 + 0x27c),
// ===== 00651250 FUN_00651250

/* AI guess (low): Obj_DtorMaybeRelease - calls helper, then vtable release if flagged */

void FUN_00651250(byte param_1)

{
  List_FreeAllNodes();
  if ((param_1 & 1) != 0) {
    (**(code **)(*DAT_0153caa8 + 0x10))();
  }
  return;
}



// ===== 00654050 FUN_00654050

/* AI guess (low): Audio_CreateStreamBuffer - Ordinal 70 call with 64000 byte buffer size */

uint FUN_00654050(void)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = Ordinal_70(1,in_ECX + 0x28,in_ECX + 0x34,in_ECX + 0x48,0,0,0,4,64000,0,0,in_ECX + 0x4c);
  if (uVar1 == 0) {
    *(undefined4 *)(in_ECX + 0x54) = 2;
    return 1;
  }
  return uVar1 & 0xffffff00;
}



// ===== 00654a70 FUN_00654a70

/* AI guess (low): Unk_PacketInit_00654a70 - Copies packet fields from source struct */

void FUN_00654a70(int param_1,undefined4 param_2,short param_3,int param_4,undefined2 param_5,
                 int param_6)

{
  int iVar1;
  undefined8 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  int in_ECX;
  ushort uVar5;
  
  if (param_1 == 0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3 = (undefined4 *)(param_1 + 0x48);
  }
  *(undefined4 *)(in_ECX + 0x88) = *puVar3;
  *(undefined4 *)(in_ECX + 0x8c) = puVar3[1];
  *(undefined1 *)(in_ECX + 0x44) = 0;
  *(undefined4 *)(in_ECX + 0xd4) = param_2;
  uVar5 = 0;
  *(short *)(in_ECX + 0xd8) = param_3;
  *(undefined2 *)(in_ECX + 0xda) = param_5;
  if (param_3 != 0) {
    do {
      uVar4 = (uint)uVar5;
      iVar1 = param_4 + uVar4 * 0x18;
      puVar2 = (undefined8 *)(in_ECX + (uVar4 * 3 + 0x1e) * 8);
      *puVar2 = *(undefined8 *)(param_4 + uVar4 * 0x18);
      puVar2[1] = *(undefined8 *)(iVar1 + 8);
      uVar5 = uVar5 + 1;
      puVar2[2] = *(undefined8 *)(iVar1 + 0x10);
    } while (uVar5 < *(ushort *)(in_ECX + 0xd8));
  }
  uVar5 = 0;
  if (*(short *)(in_ECX + 0xda) != 0) {
    do {
      iVar1 = (uint)uVar5 * 8;
      *(undefined4 *)(iVar1 + 0xdc + in_ECX) = *(undefined4 *)(iVar1 + param_6);
      uVar5 = uVar5 + 1;
      *(undefined4 *)(iVar1 + 0xe0 + in_ECX) = *(undefined4 *)(iVar1 + 4 + param_6);
    } while (uVar5 < *(ushort *)(in_ECX + 0xda));
  }
  *(undefined1 *)(in_ECX + 0xa8) = 1;
  return;
}



// ===== 006552c0 FUN_006552c0

/* AI guess (low): Fsm_StepState - Steps connection state machine by state value */

void FUN_006552c0(void)

{
  char cVar1;
  byte *pbVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x54) == 1) {
    if ((*(char *)(in_ECX + 0x58) != '\0') && (cVar1 = FUN_00654050(), cVar1 == '\0')) {
LAB_00655308:
      w_Ordinal_72();
      return;
    }
  }
  else if (*(int *)(in_ECX + 0x54) == 2) {
    if (*(int *)(in_ECX + 0x4c) == 0) {
      *(undefined4 *)(in_ECX + 0x54) = 5;
      *(undefined4 *)(in_ECX + 0x4c) = 0;
    }
    else {
      pbVar2 = (byte *)(*(int *)(in_ECX + 0x4c) + 8);
      if (pbVar2 == (byte *)0x0) goto LAB_00655308;
      if ((*pbVar2 & 1) != 0) {
        Network_GameSearchUpdate();
        return;
      }
    }
  }
  return;
}



// ===== 00656190 FUN_00656190

/* AI guess (low): Unk_CallsHelper_656190 - Calls FUN_00636b90, purpose unclear */

int FUN_00656190(char *param_1)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  int *piVar3;
  char cVar4;
  
  piVar3 = *(int **)(in_ECX + 4);
  iVar1 = 0;
  if (piVar3 != (int *)(in_ECX + 0xc)) {
    while( true ) {
      iVar1 = *piVar3;
      if (*(char *)(iVar1 + 0x1f0) == '\0') {
        iVar2 = Mem_CompareBytesN_00636b90(iVar1 + 0x1f2,param_1 + 2,8);
        cVar4 = iVar2 == 0;
      }
      else {
        cVar4 = *param_1;
      }
      if (cVar4 != '\0') break;
      piVar3 = (int *)piVar3[1];
      if (piVar3 == (int *)(in_ECX + 0xc)) {
        return 0;
      }
    }
  }
  return iVar1;
}



// ===== 006561f0 FUN_006561f0

/* AI guess (low): Net_TryFinishState - checks state field and calls completion helper */

uint FUN_006561f0(void)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = 1;
  if ((*(int *)(in_ECX + 0xc0) == 1) && (*(int *)(in_ECX + 0xc4) != 0)) {
    if (*(char *)(in_ECX + 0xcc) == '\0') {
      *(undefined4 *)(in_ECX + 200) = 0;
      *(undefined4 *)(in_ECX + 0xc0) = 2;
      return uVar1;
    }
    uVar1 = Net_ResetBuffers();
  }
  return uVar1 & 0xffffff00;
}



// ===== 00656d30 FUN_00656d30

/* AI guess (low): Obj_ReleaseAndDeleteFlag - Calls cleanup helper, deletes object when bit 0 set */

void FUN_00656d30(byte param_1)

{
  List_DrainNodes();
  if ((param_1 & 1) != 0) {
    Wrap_FreeWithAllocator();
  }
  return;
}



// ===== 00657ba0 FUN_00657ba0

/* AI guess (low): Netlib_ProcessPendingSlots - iterates queued entries with network calls */

undefined4 FUN_00657ba0(void)

{
  uint uVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int in_ECX;
  int iStack_4;
  
  iStack_4 = in_ECX;
  if (*(int *)(in_ECX + 0xc0) != 2) {
LAB_00657d56:
    Net_ResetBuffers();
    return 0;
  }
  if (*(char *)(in_ECX + 0xcc) == '\0') {
    uVar1 = *(uint *)(in_ECX + 200);
    if (*(uint *)(in_ECX + 0xc4) <= uVar1) {
      uVar3 = Session_ReleaseBuffers();
      return uVar3;
    }
    iVar5 = uVar1 * 0xc4 + *(int *)(in_ECX + 0xb4);
    iVar4 = (**(code **)(*DAT_0153daa0 + 0x28))();
    if ((*(int *)(iVar5 + 0x24) == iVar4) && ((*(uint *)(iVar5 + 0x18) | 0x10) != 0)) {
      if (*(int *)(in_ECX + 0xbc) != 0) {
        (**(code **)(*DAT_0153caa8 + 0x10))(*(undefined4 *)(in_ECX + 0xbc),0x7f);
        *(undefined4 *)(in_ECX + 0xbc) = 0;
      }
      iVar5 = *(int *)(in_ECX + 200) * 0xc4;
      iStack_4 = 0;
      iVar5 = Ordinal_5320(*(undefined4 *)(iVar5 + 0x1c + *(int *)(in_ECX + 0xb4)),
                           *(undefined4 *)(iVar5 + 0x20 + *(int *)(in_ECX + 0xb4)),
                           *(undefined4 *)(in_ECX + 0xa8),&iStack_4,0,0);
      if ((iStack_4 != 0) && (iVar5 == 0x7a)) {
        iVar5 = (**(code **)(*DAT_0153caa8 + 0xc))(iStack_4,0x7f);
        *(int *)(in_ECX + 0xbc) = iVar5;
        if (iVar5 != 0) {
          w_memset(iVar5,0,iStack_4);
          if (*(int *)(in_ECX + 0xbc) == 0) {
            return 1;
          }
          uVar3 = FUN_00668ec0();
          iVar5 = *(int *)(in_ECX + 200) * 0xc4;
          iVar5 = Ordinal_5320(*(undefined4 *)(iVar5 + 0x1c + *(int *)(in_ECX + 0xb4)),
                               *(undefined4 *)(iVar5 + 0x20 + *(int *)(in_ECX + 0xb4)),
                               *(undefined4 *)(in_ECX + 0xa8),&iStack_4,
                               *(undefined4 *)(in_ECX + 0xbc),uVar3);
          if (iVar5 == 0) {
            FUN_00668ee0();
            Netlib::KeyPair::ctor_dtor();
            return 1;
          }
          if (iVar5 == 0x3e5) {
            return 1;
          }
          FUN_00668ee0();
        }
      }
      goto LAB_00657d56;
    }
    *(uint *)(in_ECX + 200) = uVar1 + 1;
  }
  else {
    cVar2 = FUN_00668f70();
    if (cVar2 != '\0') {
      FUN_00668ee0();
      uVar3 = Netlib::KeyPair::ctor_dtor();
      return uVar3;
    }
  }
  return 1;
}



// ===== 00657f80 FUN_00657f80

/* AI guess (low): Obj_CleanupAndRelease - cleanup helpers, releases state */

void FUN_00657f80(void)

{
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e447e8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_4 = 0;
  List_DestroyEntries(DAT_01106d90 ^ (uint)(auStack_e + -6));
  local_4 = 0xffffffff;
  List_ClearAndFreeNodes();
  ExceptionList = local_c;
  return;
}



// ===== 006587a0 FUN_006587a0

/* AI guess (low): Wrap_ReleaseUserBuf - single call to FUN_0065c4d0 */

void FUN_006587a0(void)

{
  undefined4 in_ECX;
  
  FUN_0065c4d0(in_ECX);
  return;
}



// ===== 006587e0 FUN_006587e0

/* AI guess (low): Wrap_CallWithThisField - Calls FUN_00659560 with this-object argument */

void FUN_006587e0(void)

{
  undefined4 in_ECX;
  
  Network_LogStopReplicationAck(in_ECX);
  return;
}



// ===== 00658880 FUN_00658880

/* AI guess (low): Wrap_LogOrNotify35 - virtual call with fixed code 0x35 */

void FUN_00658880(void)

{
  int in_ECX;
  
  (**(code **)(*DAT_0153caa8 + 0x10))(*(undefined4 *)(in_ECX + 0x10),0x35);
  return;
}



// ===== 00658a10 FUN_00658a10

/* AI guess (low): Init_SetNoneMarkerAndCall - Builds sentinel pair and calls 0063EBF0 */

void FUN_00658a10(void)

{
  undefined4 local_8;
  undefined4 local_4;
  
  local_8 = 0;
  local_4 = 0x80000000;
  Net_ExpireQueuedItems(&local_8);
  return;
}



// ===== 00658d70 FUN_00658d70

/* AI guess (low): Iter_NextFromFind - Advances iterator returned by helper */

int * FUN_00658d70(int *param_1)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  int in_ECX;
  undefined1 local_4 [4];
  
  piVar2 = *(int **)(in_ECX + 8);
  piVar1 = (int *)(in_ECX + 0x10);
  if (piVar2 != piVar1) {
    do {
      if (*piVar2 == *param_1) break;
      piVar2 = (int *)piVar2[2];
    } while (piVar2 != piVar1);
    if (piVar2 != piVar1) goto LAB_00658da5;
  }
  puVar3 = (undefined4 *)List_AllocNodeLink16(local_4,param_1,&param_1);
  piVar2 = (int *)*puVar3;
LAB_00658da5:
  return piVar2 + 1;
}



// ===== 00658e40 FUN_00658e40

/* AI guess (low): Lock_ResetFieldToSentinel - Calls helper then sets field to 0x80000000 */

void FUN_00658e40(int param_1)

{
  Map_EraseByKey((undefined4 *)(param_1 + 4));
  *(undefined4 *)(param_1 + 4) = 0x80000000;
  return;
}



// ===== 00658e60 FUN_00658e60

/* AI guess (low): Obj_ApplyCommandIndex - Calls helper with index */

void FUN_00658e60(uint param_1)

{
  uint *puVar1;
  uint uVar2;
  uint *puVar3;
  undefined4 *puVar4;
  uint *in_ECX;
  undefined1 local_4 [4];
  
  uVar2 = param_1;
  *(uint *)(param_1 + 4) = *in_ECX;
  puVar3 = (uint *)in_ECX[3];
  puVar1 = in_ECX + 5;
  if (puVar3 != puVar1) {
    do {
      if (*puVar3 == *in_ECX) break;
      puVar3 = (uint *)puVar3[2];
    } while (puVar3 != puVar1);
    if (puVar3 != puVar1) goto LAB_00658ea2;
  }
  puVar4 = (undefined4 *)List_AllocNodeLink16(local_4,in_ECX,&param_1);
  puVar3 = (uint *)*puVar4;
LAB_00658ea2:
  puVar3[1] = uVar2;
  *in_ECX = *in_ECX + 1 & 0xff;
  return;
}



// ===== 00658f00 FUN_00658f00

/* AI guess (low): Net_DispatchMessage - dispatches message to handler list, body partial */

void FUN_00658f00(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  int in_ECX;
  undefined4 *puVar6;
  int local_c;
  undefined1 local_8 [4];
  undefined1 local_4 [4];
  
  iVar3 = param_1;
  Netlib::Message::vf01(param_1);
  if (*(int *)(iVar3 + 4) == 2) {
    BitStream_ReadBool(in_ECX + 0x10);
  }
  else {
    Bitset_AppendBit(in_ECX + 0x10);
  }
  if (*(int *)(iVar3 + 4) == 2) {
    Buf_InitZero32(in_ECX + 0x18);
  }
  else {
    FUN_0062ecf0(in_ECX + 0x18);
  }
  param_1._0_1_ = '\x01';
  if (*(int *)(iVar3 + 4) != 2) {
    puVar6 = *(undefined4 **)(in_ECX + 0x24);
    do {
      (**(code **)(*(int *)*puVar6 + 4))(iVar3);
      puVar6 = (undefined4 *)puVar6[1];
      param_1._0_1_ = puVar6 != (undefined4 *)(in_ECX + 0x2c);
      Bitset_AppendBit(&param_1);
    } while ((char)param_1 != '\0');
    return;
  }
LAB_00658f54:
  local_c = -0x80000000;
  FUN_0062f230(&local_c);
  puVar6 = (undefined4 *)0x0;
  piVar4 = (int *)PTR_DAT_010f9074;
  if ((undefined4 *)PTR_DAT_010f9074 != &DAT_010f907c) {
    do {
      if (*piVar4 == local_c) {
        if (piVar4 != &DAT_010f907c) {
          piVar4 = (int *)PTR_DAT_010f9074;
          if ((undefined4 *)PTR_DAT_010f9074 == &DAT_010f907c) goto LAB_00658fb7;
          goto LAB_00658fa0;
        }
        break;
      }
      piVar1 = piVar4 + 2;
      piVar4 = (int *)*piVar1;
    } while ((int *)*piVar1 != &DAT_010f907c);
  }
  goto LAB_00658fd5;
  while (piVar4 = (int *)piVar4[2], piVar4 != &DAT_010f907c) {
LAB_00658fa0:
    if (*piVar4 == local_c) {
      if (piVar4 != &DAT_010f907c) goto LAB_00658fd2;
      break;
    }
  }
LAB_00658fb7:
  puVar6 = (undefined4 *)List_AllocNodeLink16(local_4,&local_c,local_8);
  piVar4 = (int *)*puVar6;
LAB_00658fd2:
  puVar6 = (undefined4 *)piVar4[1];
LAB_00658fd5:
  uVar5 = (**(code **)*puVar6)(iVar3);
  iVar2 = *(int *)(in_ECX + 0x34);
  puVar6 = (undefined4 *)(**(code **)(*DAT_0153caa8 + 0xc))(0xc,0x18);
  if (puVar6 == (undefined4 *)0x0) {
    puVar6 = (undefined4 *)0x0;
// ===== 006592f0 FUN_006592f0

/* AI guess (low): Wrap_SetPriority3 - forwards to FUN_0065d700 with 3 */

void FUN_006592f0(undefined4 param_1)

{
  Bitstream_WriteBits(param_1,3);
  return;
}



// ===== 00659300 FUN_00659300

/* AI guess (low): Init_FieldBitWidth3 - calls bit setup with width 3 */

void FUN_00659300(undefined4 param_1)

{
  BitStream_ReadBitsChecked(param_1,3);
  return;
}



// ===== 00659310 FUN_00659310

/* AI guess (low): Wrap_Dispatch0065d700_3 - forwards to FUN_0065d700 with argument 3 */

void FUN_00659310(undefined4 param_1)

{
  Bitstream_WriteBits(param_1,3);
  return;
}



// ===== 00659320 FUN_00659320

/* AI guess (low): Init_TypeTag3 - init helper called with tag 3 */

void FUN_00659320(undefined4 param_1)

{
  BitStream_ReadBitsChecked(param_1,3);
  return;
}



// ===== 00659510 FUN_00659510

/* AI guess (low): Obj_FlushIfFlagged - Calls flush routine when sub-object flag is set */

void FUN_00659510(void)

{
  int in_ECX;
  
  if (*(char *)(*(int *)(in_ECX + 0xb04) + 0x97f8) == '\0') {
    return;
  }
  Conduit_KeepAlive();
  return;
}



// ===== 00659540 FUN_00659540

/* AI guess (low): Get_Flag0xB16_00659540 - returns byte flag at offset 0xB16 */

undefined1 FUN_00659540(void)

{
  int in_ECX;
  
  return *(undefined1 *)(in_ECX + 0xb16);
}



// ===== 00659a20 FUN_00659a20

/* AI guess (low): Setter_StoreAndCompute1C0 - Stores value then computes derived field */

void FUN_00659a20(undefined4 param_1)

{
  undefined4 uVar1;
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x1c0) = param_1;
  uVar1 = Bits_PopCount32((undefined4 *)(in_ECX + 0x1c0));
  *(undefined4 *)(in_ECX + 0x1c4) = uVar1;
  return;
}



// ===== 00659a90 FUN_00659a90

/* AI guess (low): Net_ComputeSendRateBudget - Derives 50-400 range value from rate ratio */

int FUN_00659a90(uint param_1)

{
  float fVar1;
  uint uVar2;
  float fVar3;
  int in_ECX;
  int iVar4;
  uint uVar5;
  int local_8;
  
  fVar1 = *(float *)(in_ECX + 0x200);
  uVar2 = *(uint *)(in_ECX + 0x1d0);
  if ((*(int *)(in_ECX + 0x1e0) != 0) || (uVar5 = 64000, *(int *)(in_ECX + 0x1e4) != -0x80000000)) {
    uVar5 = *(uint *)(in_ECX + 0x1e0);
  }
  if (uVar5 < param_1) {
    local_8 = 0;
    if (uVar2 < 0x65) {
      fVar1 = (float)(int)uVar5;
      if ((int)uVar5 < 0) {
        fVar1 = fVar1 + 4.2949673e+09;
      }
      fVar3 = (float)(int)param_1;
      if ((int)param_1 < 0) {
        fVar3 = fVar3 + 4.2949673e+09;
      }
      local_8 = (int)(longlong)ROUND((fVar1 * 125.0) / fVar3);
      if (uVar2 < 0x24) {
        return local_8 + 0x4b;
      }
      if (uVar2 < 0x47) {
        return local_8 + 0x19;
      }
    }
  }
  else {
    iVar4 = 200;
    local_8 = iVar4;
    if (uVar2 < 0x65) {
      if (uVar5 < 0x7d000) {
        if (uVar5 < 320000) {
          if (uVar5 < 0x3e800) {
            if (uVar5 < 0x2ee00) {
              if (0x1f3ff < uVar5) {
                iVar4 = 0xfa;
              }
            }
            else {
              iVar4 = 300;
            }
          }
          else {
            iVar4 = 0x15e;
          }
        }
        else {
          iVar4 = 400;
        }
      }
      else {
        iVar4 = 0x1c2;
      }
      if (fVar1 < 0.75) {
        local_8 = (int)(longlong)ROUND((fVar1 * 50.0) / 0.75);
      }
      else {
        if (1.0 < fVar1) {
          fVar1 = 1.0;
        }
        local_8 = (int)(longlong)ROUND((fVar1 - 0.75) * -200.0 * 4.0);
        local_8 = 0x32 - local_8;
      }
      local_8 = iVar4 + local_8;
      if (uVar2 < 0x24) {
        local_8 = local_8 + 0xfa;
      }
// ===== 00659c90 FUN_00659c90

/* AI guess (low): Table_Init8Links - initializes eight 0x120-stride entries with links */

void FUN_00659c90(int param_1)

{
  undefined1 *puVar1;
  int in_ECX;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  
  uVar3 = param_1 + 0xd4;
  puVar1 = (undefined1 *)(in_ECX + 0x208);
  iVar4 = 8;
  do {
    if (uVar3 == 0xd4) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      puVar2 = (undefined4 *)(uVar3 - 0x90);
    }
    *(undefined4 *)(puVar1 + 0x40) = *puVar2;
    *puVar1 = 0;
    if (uVar3 == 0x8c) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      puVar2 = (undefined4 *)(uVar3 - 0x48);
    }
    *(undefined4 *)(puVar1 + 0x88) = *puVar2;
    puVar1[0x48] = 0;
    *(undefined4 *)(puVar1 + 0xd0) = *(undefined4 *)(-(uint)(uVar3 != 0x44) & uVar3);
    puVar1[0x90] = 0;
    if (uVar3 == 0xfffffffc) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      puVar2 = (undefined4 *)(uVar3 + 0x48);
    }
    *(undefined4 *)(puVar1 + 0x118) = *puVar2;
    puVar1[0xd8] = 0;
    uVar3 = uVar3 + 0x120;
    puVar1 = puVar1 + 0x120;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  return;
}



// ===== 0065a260 FUN_0065a260

/* AI guess (low): Obj_CopyFieldsFromSource - Copies fields from source object */

void FUN_0065a260(int *param_1,int param_2)

{
  int iVar1;
  int in_ECX;
  int *piVar2;
  
  iVar1 = *(int *)(in_ECX + 0x54);
  *param_1 = iVar1;
  while( true ) {
    if (iVar1 == in_ECX + 0x60) {
      return;
    }
    iVar1 = *param_1;
    if (param_2 == 0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)(param_2 + 0x48);
    }
    if ((*(int *)(iVar1 + 0x48) == *piVar2) && (*(int *)(iVar1 + 0x4c) == piVar2[1])) break;
    iVar1 = *(int *)(iVar1 + 0x54);
    *param_1 = iVar1;
  }
  return;
}



// ===== 0065a640 FUN_0065a640

/* AI guess (low): Timers_ProcessListEntries - Walks list, calls helper on each entry */

void FUN_0065a640(int param_1)

{
  int *piVar1;
  int iVar2;
  bool bVar3;
  int in_ECX;
  int *piVar4;
  
  iVar2 = *(int *)(in_ECX + 0x18c);
  bVar3 = false;
  while ((iVar2 != in_ECX + 0x194 && (!bVar3))) {
    piVar1 = (int *)(iVar2 + 0xb8);
    iVar2 = *(int *)(iVar2 + 0xbc);
    if (param_1 == 0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)(param_1 + 0x48);
    }
    bVar3 = false;
    if ((*(int *)(*piVar1 + 0x90) == *piVar4) && (*(int *)(*piVar1 + 0x94) == piVar4[1])) {
      bVar3 = true;
    }
  }
  return;
}



// ===== 0065a6a0 FUN_0065a6a0

/* AI guess (low): List_FindEntryByKey48 - Scans linked list for entry matching key pair */

void FUN_0065a6a0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  int *piVar4;
  
  iVar1 = *(int *)(in_ECX + 0x18c);
  iVar3 = 0;
  while ((iVar1 != in_ECX + 0x194 && (iVar3 == 0))) {
    iVar2 = *(int *)(iVar1 + 0xb8);
    iVar1 = *(int *)(iVar1 + 0xbc);
    if (param_1 == 0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)(param_1 + 0x48);
    }
    iVar3 = 0;
    if ((*(int *)(iVar2 + 0x90) == *piVar4) && (*(int *)(iVar2 + 0x94) == piVar4[1])) {
      iVar3 = iVar2;
    }
  }
  return;
}



// ===== 0065a7c0 FUN_0065a7c0

/* AI guess (low): Net_FindMatchingPeer - Searches peer list matching ids and address fields */

char FUN_0065a7c0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  char cVar4;
  char cVar5;
  
  iVar1 = *(int *)(in_ECX + 0x18c);
  cVar4 = '\0';
  while ((iVar1 != in_ECX + 0x194 && (cVar4 == '\0'))) {
    iVar2 = *(int *)(iVar1 + 0xb8);
    iVar1 = *(int *)(iVar1 + 0xbc);
    if (*(char *)(iVar2 + 0x16c) == '\0') {
      iVar3 = Mem_CompareBytesN_00636b90(iVar2 + 0x178,param_1 + 0x94,6);
      cVar5 = iVar3 == 0;
    }
    else {
      cVar5 = *(char *)(param_1 + 0x88);
    }
    if (((cVar5 != '\0') && (*(int *)(iVar2 + 0x194) == *(int *)(param_1 + 0xb0))) &&
       (*(int *)(iVar2 + 0x198) == *(int *)(param_1 + 0xb4))) {
      cVar4 = '\x01';
    }
  }
  return cVar4;
}



// ===== 0065a900 FUN_0065a900

/* AI guess (low): List_FindMatchingOwner - walks list comparing owner id */

void FUN_0065a900(int param_1)

{
  int *piVar1;
  int iVar2;
  int in_ECX;
  int *piVar3;
  bool bVar4;
  
  iVar2 = *(int *)(in_ECX + 0x5c);
  bVar4 = false;
  while ((iVar2 != in_ECX + 0x68 && (!bVar4))) {
    piVar1 = (int *)(iVar2 + 0x50);
    iVar2 = *(int *)(iVar2 + 0x54);
    if (param_1 == 0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)(param_1 + 0x44);
    }
    bVar4 = *(int *)(*piVar1 + 0x50) == *piVar3;
  }
  return;
}



// ===== 0065b6a0 FUN_0065b6a0

/* AI guess (low): Dispatch_ApplyStateKind - switch on state kind, forwards values */

void FUN_0065b6a0(int param_1)

{
  int iVar1;
  code *pcVar2;
  int iVar3;
  uint uVar4;
  void *in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  iVar3 = param_1;
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e44c5b;
  local_c = ExceptionList;
  uVar4 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  FUN_0065a260(&param_1,param_1 + 0xd8);
  iVar1 = *(int *)(iVar3 + 0xd0);
  if (iVar1 == 0) {
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  if (iVar1 == 1) {
    if (*(undefined4 **)(param_1 + 0x50) != (undefined4 *)0x0) {
      (**(code **)**(undefined4 **)(param_1 + 0x50))(1,uVar4);
      ExceptionList = in_ECX;
      return;
    }
  }
  else {
    if (iVar1 == 2) {
      *(undefined4 *)(*(int *)(param_1 + 0x50) + 0x134) = *(undefined4 *)(iVar3 + 0x1fc);
      ExceptionList = local_c;
      return;
    }
    if (iVar1 == 3) {
      *(undefined4 *)(*(int *)(param_1 + 0x50) + 0x138) = *(undefined4 *)(iVar3 + 0x200);
    }
  }
  ExceptionList = local_c;
  return;
}



// ===== 0065bb70 FUN_0065bb70

/* AI guess (low): List_AppendNewNode - allocates node and links it at tail */

void FUN_0065bb70(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  int *unaff_EBX;
  undefined4 unaff_retaddr;
  
  iVar1 = *(int *)(in_ECX + 0x184);
  iVar2 = (**(code **)(*DAT_0153caa8 + 0xc))(0xc4,0x37);
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    Netlib::Moniker::ctor_dtor(unaff_retaddr);
    *(undefined4 *)(iVar2 + 0xb8) = *param_1;
    *(int *)(iVar2 + 0xbc) = in_ECX + 0xc4;
    *(int *)(iVar2 + 0xc0) = iVar1;
  }
  *(int *)(iVar1 + 0xbc) = iVar2;
  *(int *)(in_ECX + 0x184) = iVar2;
  *(int *)(in_ECX + 0x188) = *(int *)(in_ECX + 0x188) + 1;
  *unaff_EBX = iVar2;
  return;
}



// ===== 0065bc70 FUN_0065bc70

/* AI guess (low): Map_HasKey - Lookup returns whether key is present */

bool FUN_0065bc70(undefined4 param_1)

{
  int *piVar1;
  int in_ECX;
  
  piVar1 = (int *)FUN_0065a260(&param_1,param_1);
  return *piVar1 != in_ECX + 0x68;
}



// ===== 0065c4d0 FUN_0065c4d0

/* AI guess (low): Unk_ListFlush_0065c4d0 - Iterates list calling flush helpers */

void FUN_0065c4d0(int param_1)

{
  undefined4 *puVar1;
  undefined4 local_8;
  undefined4 local_4;
  
  FUN_0063d490();
  if (*(char *)(param_1 + 0x10) == '\0') {
    List_ForEachNotify(param_1 + 0x20,param_1 + 0x18);
  }
  else {
    for (puVar1 = *(undefined4 **)(param_1 + 0x24); puVar1 != (undefined4 *)(param_1 + 0x2c);
        puVar1 = (undefined4 *)puVar1[1]) {
      Replication_AddTransactionLogged(*puVar1);
    }
  }
  local_8 = 0;
  local_4 = 0x80000000;
  Net_ExpireQueuedItems(&local_8);
  return;
}



// ===== 0065ce30 FUN_0065ce30

/* AI guess (low): Unk_SetField0x14 - stores one dword at offset 0x14 */

void FUN_0065ce30(undefined4 param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x14) = param_1;
  return;
}



// ===== 0065d230 FUN_0065d230

/* AI guess (low): Field_Set14 - stores value at offset 0x14 */

void FUN_0065d230(undefined4 param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x14) = param_1;
  return;
}



// ===== 0065d240 FUN_0065d240

/* AI guess (low): Unk_StoreWordViaPtr - stores word through indirect pointer */

void FUN_0065d240(undefined2 param_1)

{
  int in_ECX;
  
  **(undefined2 **)(in_ECX + 8) = param_1;
  return;
}



// ===== 0065d250 FUN_0065d250

/* AI guess (low): Unk_Leaf_0065d250 - Small leaf, no callees or strings */

void FUN_0065d250(void)

{
  byte *pbVar1;
  int in_ECX;
  uint *puVar2;
  undefined8 uVar3;
  
  pbVar1 = (byte *)(in_ECX + 0x31);
  *pbVar1 = *pbVar1 | *(int *)(in_ECX + 0x18) - *(uint *)(in_ECX + 0x14) < 0x20;
  if (*pbVar1 == 0) {
    puVar2 = (uint *)((*(uint *)(in_ECX + 0x14) >> 3) + *(int *)(in_ECX + 8));
    uVar3 = __allshl();
    *puVar2 = (uint)uVar3 | *puVar2;
    puVar2[1] = (uint)((ulonglong)uVar3 >> 0x20) | puVar2[1];
    *(int *)(in_ECX + 0x14) = *(int *)(in_ECX + 0x14) + 0x20;
  }
  return;
}



// ===== 0065d800 FUN_0065d800

/* AI guess (low): Vec_ShiftAndCopy - Shifts values through helper */

void FUN_0065d800(undefined4 *param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = param_2;
  if (param_2 < 0x21) {
    param_1 = (undefined4 *)*param_1;
    Bitstream_WriteBits(&param_1,param_2);
    return;
  }
  param_1 = (undefined4 *)*param_1;
  param_2 = __aullshr();
  FUN_0065d250(&param_1);
  Bitstream_WriteBits(&param_2,uVar1 - 0x20);
  return;
}



// ===== 0065d930 FUN_0065d930

/* AI guess (low): Stream_ReadNextDword - shifts accumulator buffer, emits dword when full */

void FUN_0065d930(undefined4 *param_1)

{
  byte *pbVar1;
  undefined4 uVar2;
  int in_ECX;
  
  pbVar1 = (byte *)(in_ECX + 0x31);
  *pbVar1 = *pbVar1 | (uint)(*(int *)(in_ECX + 0x18) - *(int *)(in_ECX + 0x14)) < 0x20;
  if (*pbVar1 == 0) {
    uVar2 = __aullshr();
    *param_1 = uVar2;
    *(int *)(in_ECX + 0x14) = *(int *)(in_ECX + 0x14) + 0x20;
  }
  return;
}



// ===== 0065dd90 FUN_0065dd90

/* AI guess (low): Netlib_AccumulateDeltaIfActive - adds deltas into counters when flags set */

void FUN_0065dd90(int *param_1,int param_2,int param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  int in_ECX;
  
  if ((*(char *)(in_ECX + 0x33) != '\0') && (*(char *)(in_ECX + 0x35) != '\0')) {
    uVar1 = *(uint *)(in_ECX + 0x24);
    if ((*(int *)(*(int *)(in_ECX + 0x28) + uVar1 * 4) == *(int *)(in_ECX + 0x18)) &&
       (uVar1 < 0x400)) {
      uVar2 = 0;
      if (uVar1 != 0) {
        do {
          param_1[*(int *)(*(int *)(in_ECX + 0x2c) + uVar2 * 4)] =
               param_1[*(int *)(*(int *)(in_ECX + 0x2c) + uVar2 * 4)] +
               (*(int *)(*(int *)(in_ECX + 0x28) + 4 + uVar2 * 4) -
               *(int *)(*(int *)(in_ECX + 0x28) + uVar2 * 4));
          uVar2 = uVar2 + 1;
        } while (uVar2 < *(uint *)(in_ECX + 0x24));
      }
    }
    else {
      param_1[8] = param_1[8] + *(int *)(in_ECX + 0x18);
    }
    *param_1 = *param_1 + param_4;
    param_1[1] = param_1[1] + param_2;
    param_1[2] = param_1[2] + param_3;
  }
  return;
}



// ===== 0065df00 FUN_0065df00

/* AI guess (low): Obj_ResetAndForward - resets helper if flagged, forwards arguments */

void FUN_0065df00(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) != 0) {
    Net_ReleaseBuffers();
  }
  Buffer_InitWithSize(param_1,param_2,param_3);
  return;
}



// ===== 0065dfc0 FUN_0065dfc0

/* AI guess (low): Buffer_SetPosition - sets position, fills gap, updates index */

void FUN_0065dfc0(uint param_1)

{
  int iVar1;
  uint *puVar2;
  int in_ECX;
  uint uVar3;
  
  iVar1 = *(int *)(in_ECX + 0x14);
  if (*(char *)(in_ECX + 0x31) != '\0') {
    iVar1 = iVar1 + 0x80;
  }
  Bitset_ClearRange(param_1,iVar1 - param_1);
  *(uint *)(in_ECX + 0x14) = param_1;
  *(undefined1 *)(in_ECX + 0x31) = 0;
  if ((*(char *)(in_ECX + 0x33) != '\0') && (uVar3 = 1, 1 < *(uint *)(in_ECX + 0x24))) {
    puVar2 = *(uint **)(in_ECX + 0x28);
    while (puVar2 = puVar2 + 1, *puVar2 <= param_1) {
      uVar3 = uVar3 + 1;
      if (*(uint *)(in_ECX + 0x24) <= uVar3) {
        return;
      }
    }
    *(uint *)(in_ECX + 0x24) = uVar3 - 1;
  }
  return;
}



// ===== 0065e020 FUN_0065e020

/* AI guess (low): Obj_CallWithTempContext - Swaps context pointer around nested call */

void FUN_0065e020(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = *(undefined4 *)(in_ECX + 0x14);
  *(undefined4 *)(in_ECX + 0x14) = param_1;
  Bitstream_WriteBits(param_2,param_3);
  *(undefined4 *)(in_ECX + 0x14) = uVar1;
  return;
}



// ===== 0065e210 FUN_0065e210

/* AI guess (low): Wrap_Forward0065d700 - Thin wrapper forwarding with constant 3 */

void FUN_0065e210(undefined4 param_1)

{
  Bitstream_WriteBits(param_1,3);
  return;
}



// ===== 0065e220 FUN_0065e220

/* AI guess (low): Wrap_Write3Bits - Tiny wrapper calling bit writer with width 3 */

void FUN_0065e220(undefined4 param_1)

{
  BitStream_ReadBitsChecked(param_1,3);
  return;
}



// ===== 0065e240 FUN_0065e240

/* AI guess (low): Loop_CallStride2 - calls helper count times, advancing by 2 ints */

void FUN_0065e240(int param_1,int param_2)

{
  if (param_2 != 0) {
    do {
      param_2 = param_2 + -1;
      BitStream_Write16Bits(param_1);
      param_1 = param_1 + 2;
    } while (param_2 != 0);
  }
  return;
}



// ===== 0065e320 FUN_0065e320

/* AI guess (low): Array_ClearPairs32 - Clears thirty-two entries with stride two */

void FUN_0065e320(int param_1)

{
  int iVar1;
  
  iVar1 = 0x20;
  do {
    iVar1 = iVar1 + -1;
    BitStream_Write16Bits(param_1);
    param_1 = param_1 + 2;
  } while (iVar1 != 0);
  return;
}



// ===== 0065e350 FUN_0065e350

/* AI guess (low): Wrap_CallLoop32 - calls helper thirty-two times with stride two */

void FUN_0065e350(int param_1)

{
  int iVar1;
  
  iVar1 = 0x20;
  do {
    iVar1 = iVar1 + -1;
    BitReader_Read16(param_1);
    param_1 = param_1 + 2;
  } while (iVar1 != 0);
  return;
}



// ===== 0065eb00 FUN_0065eb00

/* AI guess (low): Notify_Code13IfSet - Sends notify code 0x13 when short flag is set */

void FUN_0065eb00(void)

{
  int in_ECX;
  
  if (*(short *)(in_ECX + 2) != 0) {
    (**(code **)(*DAT_0153caa8 + 0x10))(*(undefined4 *)(in_ECX + 4),0x13);
  }
  return;
}



// ===== 0065ecb0 FUN_0065ecb0

/* AI guess (low): Buf_WriteRepeatedChars - calls helper repeatedly for count of items */

void FUN_0065ecb0(ushort *param_1)

{
  ushort *puVar1;
  uint uVar2;
  int iVar3;
  
  puVar1 = param_1;
  param_1 = (ushort *)(uint)*param_1;
  FUN_0062ebf0(&param_1);
  iVar3 = *(int *)(puVar1 + 2);
  for (uVar2 = (uint)param_1; uVar2 != 0; uVar2 = uVar2 - 1) {
    BitWriter_WriteByte(iVar3);
    iVar3 = iVar3 + 1;
  }
  return;
}



// ===== 0065ecf0 FUN_0065ecf0

/* AI guess (low): Buf_FormatIntoTerminated - fills buffer with helper output, NUL terminates */

void FUN_0065ecf0(int param_1)

{
  int iVar1;
  undefined1 *puVar2;
  int local_4;
  
  local_4 = -0x80000000;
  Obj_ZeroAndInitDword(&local_4);
  String_AssignLength(local_4);
  puVar2 = *(undefined1 **)(param_1 + 4);
  iVar1 = local_4;
  if (local_4 == 0) {
    *puVar2 = 0;
    return;
  }
  do {
    iVar1 = iVar1 + -1;
    Bitstream_ReadBit(puVar2);
    puVar2 = puVar2 + 1;
  } while (iVar1 != 0);
  *(undefined1 *)(local_4 + *(int *)(param_1 + 4)) = 0;
  return;
}



// ===== 0065ef10 FUN_0065ef10

/* AI guess (low): Array_FindMaxRecordIndex - Scans 16-byte records returning index of maximum */

uint FUN_0065ef10(void)

{
  uint uVar1;
  uint uVar2;
  uint *in_ECX;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  
  uVar2 = 0;
  uVar3 = 1;
  if (1 < *in_ECX) {
    iVar4 = 0;
    puVar5 = in_ECX + 6;
    do {
      uVar1 = *(uint *)(iVar4 + 0xc + (int)in_ECX);
      if ((uVar1 <= puVar5[1]) &&
         ((uVar1 < puVar5[1] || (*(uint *)(iVar4 + 8 + (int)in_ECX) < *puVar5)))) {
        iVar4 = uVar3 << 4;
        uVar2 = uVar3;
      }
      uVar3 = uVar3 + 1;
      puVar5 = puVar5 + 4;
    } while (uVar3 < *in_ECX);
  }
  return uVar2;
}



// ===== 0065ef50 FUN_0065ef50

/* AI guess (low): Array_FindMaxEntry - scans 16-byte entries for matching index */

uint FUN_0065ef50(void)

{
  uint uVar1;
  uint uVar2;
  uint *in_ECX;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  
  uVar2 = 0;
  uVar3 = 1;
  if (1 < *in_ECX) {
    iVar4 = 0;
    puVar5 = in_ECX + 6;
    do {
      uVar1 = *(uint *)(iVar4 + 0xc + (int)in_ECX);
      if ((puVar5[1] <= uVar1) &&
         ((puVar5[1] < uVar1 || (*puVar5 < *(uint *)(iVar4 + 8 + (int)in_ECX))))) {
        iVar4 = uVar3 << 4;
        uVar2 = uVar3;
      }
      uVar3 = uVar3 + 1;
      puVar5 = puVar5 + 4;
    } while (uVar3 < *in_ECX);
  }
  return uVar2;
}



// ===== 0065f090 FUN_0065f090

/* AI guess (low): Arr_GetFrontOrDefault - Returns first entry or default pair */

undefined4 * FUN_0065f090(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int *in_ECX;
  int extraout_ECX;
  
  iVar2 = *in_ECX;
  *param_1 = 0;
  param_1[1] = 0x80000000;
  if (iVar2 != 0) {
    iVar2 = FUN_0065ef10();
    uVar1 = *(undefined4 *)(iVar2 * 0x10 + 0xc + extraout_ECX);
    *param_1 = *(undefined4 *)(iVar2 * 0x10 + 8 + extraout_ECX);
    param_1[1] = uVar1;
  }
  return param_1;
}



// ===== 0065f600 FUN_0065f600

/* AI guess (low): Wrap_NotifyCode5 - vtable 0x10 call with code 5 */

void FUN_0065f600(undefined4 param_1)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(param_1,5);
  return;
}



// ===== 0065f670 FUN_0065f670

/* AI guess (low): Obj_InitPairAndFlag - Stores two params, global value and refcount-like flag */

void FUN_0065f670(undefined4 param_1,undefined4 param_2)

{
  undefined1 *in_ECX;
  
  *(undefined4 *)(in_ECX + 8) = param_1;
  *(undefined4 *)(in_ECX + 4) = param_2;
  *(undefined4 *)(in_ECX + 0xc) = DAT_010f55f8;
  *in_ECX = 1;
  return;
}



// ===== 0065fdf0 FUN_0065fdf0

/* AI guess (low): Wrap_ForwardNoArgs - tail-calls one helper, no arguments */

void FUN_0065fdf0(void)

{
  NoOp_EmptyFunction();
  return;
}



// ===== 0065fe70 FUN_0065fe70

/* AI guess (low): Obj_ResetRangeFields - Resets object state fields */

void FUN_0065fe70(void)

{
  int in_ECX;
  
  Flag_ClearByte();
  *(undefined4 *)(in_ECX + 0x448) = 0;
  *(undefined4 *)(in_ECX + 0x44c) = 0x80000000;
  *(undefined1 *)(in_ECX + 0x452) = 0;
  return;
}



// ===== 0065ff60 FUN_0065ff60

/* AI guess (low): Stub_EmptyLoop_0065ff60 - Loop with no body, no side effects */

void FUN_0065ff60(void)

{
  uint uVar1;
  
  for (uVar1 = 0; uVar1 < 4; uVar1 = uVar1 + 1) {
  }
  return;
}



// ===== 00660bd0 FUN_00660bd0

/* AI guess (low): Obj_UpdateFourSlots - loops 4 slots calling FUN_00660330 */

void FUN_00660bd0(void)

{
  int in_ECX;
  int iVar1;
  uint uVar2;
  
  iVar1 = in_ECX + 8;
  for (uVar2 = 0; uVar2 < 4; uVar2 = uVar2 + 1) {
    if (*(char *)(iVar1 + 0xd60) != '\0') {
      UserStorage_Close();
    }
    iVar1 = iVar1 + 0xd68;
  }
  return;
}


// ===== 00660d60 FUN_00660d60

/* AI guess (low): Str_CompareLengthPrefixed - Compares byte strings in 4-byte chunks then bytes */

bool FUN_00660d60(int param_1)

{
  bool bVar1;
  byte *pbVar2;
  int in_ECX;
  byte *pbVar3;
  uint uVar4;
  int iVar5;
  
  pbVar2 = (byte *)(param_1 + 1);
  uVar4 = 8;
  pbVar3 = (byte *)(in_ECX + 1);
  do {
    if (*(int *)pbVar3 != *(int *)pbVar2) goto LAB_00660d89;
    uVar4 = uVar4 - 4;
    pbVar2 = pbVar2 + 4;
    pbVar3 = pbVar3 + 4;
  } while (3 < uVar4);
  if (uVar4 == 0) {
LAB_00660df0:
    bVar1 = false;
  }
  else {
LAB_00660d89:
    iVar5 = (uint)*pbVar3 - (uint)*pbVar2;
    if (iVar5 == 0) {
      if (uVar4 == 1) goto LAB_00660df0;
      iVar5 = (uint)pbVar3[1] - (uint)pbVar2[1];
      if (iVar5 == 0) {
        if (uVar4 == 2) goto LAB_00660df0;
        iVar5 = (uint)pbVar3[2] - (uint)pbVar2[2];
        if (iVar5 == 0) {
          if ((uVar4 == 3) || (iVar5 = (uint)pbVar3[3] - (uint)pbVar2[3], iVar5 == 0))
          goto LAB_00660df0;
        }
      }
    }
    bVar1 = true;
    if (iVar5 < 1) {
      return false;
    }
  }
  return !bVar1;
}



// ===== 006611c0 FUN_006611c0

/* AI guess (low): Notify_ReleaseSlotsCode66 - Notifies and clears each populated slot, code 0x66 */

void FUN_006611c0(void)

{
  int in_ECX;
  int *piVar1;
  uint uVar2;
  
  if ((*(char *)(in_ECX + 1) != '\0') && (uVar2 = 0, *(int *)(in_ECX + 0x14) != 0)) {
    piVar1 = (int *)(in_ECX + 0x28);
    do {
      if (*piVar1 != 0) {
        (**(code **)(*DAT_0153caa8 + 0x10))(*piVar1,0x66);
        *piVar1 = 0;
        piVar1[-1] = 0;
      }
      uVar2 = uVar2 + 1;
      piVar1 = piVar1 + 8;
    } while (uVar2 < *(uint *)(in_ECX + 0x14));
  }
  return;
}



// ===== 00661820 FUN_00661820

/* AI guess (low): Netlib_PumpPendingQueue - processes pending queue with timestamps */

void FUN_00661820(void)

{
  char cVar1;
  int iVar2;
  undefined8 *puVar3;
  undefined4 *puVar4;
  int in_ECX;
  int iVar5;
  uint uVar6;
  undefined8 local_10;
  undefined1 local_8;
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)&local_10;
  if (*(char *)(in_ECX + 1) == '\0') {
    if (((*(uint *)(DAT_01279fd8 + 0x1c) < 4) &&
        (iVar2 = *(uint *)(DAT_01279fd8 + 0x1c) * 0xd68, (&DAT_010f9f28)[iVar2] != '\0')) &&
       (iVar5 = *(int *)(in_ECX + 0xc) * 0x458, (&DAT_010f9670)[iVar2 + iVar5] == '\0')) {
      puVar3 = (undefined8 *)Network_AcquireLocalAddress();
      local_8 = *(undefined1 *)(puVar3 + 1);
      local_10 = *puVar3;
      Bitstream_ReadBlockAndReset(&DAT_010f9220 + iVar2 + iVar5);
      uVar6 = 0;
      iVar2 = 0;
      *(undefined4 *)(in_ECX + 0x10) = 0;
      if (*(int *)(in_ECX + 0x14) != 0) {
        iVar5 = in_ECX + 0x18;
        do {
          if ((iVar2 == 0) ||
             ((*(uint *)(iVar5 + 0x1c) <= *(uint *)(iVar2 + 0x1c) &&
              ((*(uint *)(iVar5 + 0x1c) < *(uint *)(iVar2 + 0x1c) ||
               (*(uint *)(iVar5 + 0x18) < *(uint *)(iVar2 + 0x18))))))) {
            iVar2 = iVar5;
          }
          cVar1 = FUN_00660d60(&local_10);
          if (cVar1 != '\0') {
            *(int *)(in_ECX + 0x10) = iVar5;
            break;
          }
          uVar6 = uVar6 + 1;
          iVar5 = iVar5 + 0x20;
        } while (uVar6 < *(uint *)(in_ECX + 0x14));
      }
      if (*(int *)(in_ECX + 0x10) == 0) {
        iVar5 = *(int *)(in_ECX + 0x14);
        if (iVar5 == 3) {
          *(int *)(in_ECX + 0x10) = iVar2;
          Obj_ReleaseHandleAndZero(iVar2);
        }
        else {
          iVar2 = iVar5 * 0x20 + 0x18 + in_ECX;
          *(int *)(in_ECX + 0x14) = iVar5 + 1;
          *(int *)(in_ECX + 0x10) = iVar2;
          *(undefined4 *)(iVar2 + 0x10) = 0;
          *(undefined4 *)(*(int *)(in_ECX + 0x10) + 0xc) = 0;
        }
        puVar3 = *(undefined8 **)(in_ECX + 0x10);
        *puVar3 = local_10;
        *(undefined1 *)(puVar3 + 1) = local_8;
        puVar4 = (undefined4 *)w__time64(&local_10);
        iVar2 = *(int *)(in_ECX + 0x10);
        *(undefined4 *)(iVar2 + 0x18) = *puVar4;
        *(undefined4 *)(iVar2 + 0x1c) = puVar4[1];
        *(undefined1 *)(in_ECX + 2) = 1;
      }
      *(undefined1 *)(in_ECX + 1) = 1;
    }
    if (*(char *)(in_ECX + 1) == '\0') goto LAB_00661974;
  }
  if (*(uint *)(DAT_01279fd8 + 0x1c) < 4) {
    if (*(char *)(in_ECX + 2) != '\0') {
      iVar2 = 0;
      for (uVar6 = 0; uVar6 < 0x35a0; uVar6 = uVar6 + 0xd68) {
        if (((&DAT_010f9f28)[iVar2] != '\0') &&
           (iVar5 = *(int *)(in_ECX + 0xc) * 0x458, (&DAT_010f9670)[iVar2 + iVar5] == '\0')) {
          Serialize_WriteStateBlock(&DAT_010f9220 + iVar2 + iVar5);
// ===== 006619e0 FUN_006619e0

/* AI guess (low): Wrap_Forward_006619e0 - Single call forwarding to helper, no other work */

void FUN_006619e0(void)

{
  MachineStorage_Close();
  return;
}



// ===== 00661a00 FUN_00661a00

/* AI guess (low): Wrap_Unk_661820 - calls one unnamed function */

void FUN_00661a00(void)

{
  FUN_00661820();
  return;
}



// ===== 00661b30 FUN_00661b30

/* AI guess (low): Unk_Leaf_00661b30 - Small leaf, no callees or strings */

int FUN_00661b30(void)

{
  int in_ECX;
  
  return *(int *)(in_ECX + 4) + 16000;
}



// ===== 00661bc0 FUN_00661bc0

/* AI guess (low): Stats_ComputeHitRatio - Ratio of counted flagged entries */

float10 FUN_00661bc0(float param_1)

{
  float fVar1;
  uint *puVar2;
  int in_ECX;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar3 = *(int *)(in_ECX + 0xc);
  iVar4 = 0;
  iVar5 = 0;
  if (iVar3 != 0) {
    puVar2 = (uint *)(in_ECX + 0x18);
    do {
      if ((char)puVar2[1] == '\0') {
        if (*puVar2 <= (uint)param_1) {
          iVar5 = iVar5 + 1;
        }
      }
      else {
        iVar4 = iVar4 + 1;
      }
      puVar2 = puVar2 + 4;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  param_1 = 0.0;
  if (iVar4 != 0) {
    param_1 = (float)iVar5;
    if (iVar5 < 0) {
      param_1 = param_1 + 4.2949673e+09;
    }
    fVar1 = (float)iVar4;
    if (iVar4 < 0) {
      fVar1 = fVar1 + 4.2949673e+09;
    }
    param_1 = param_1 / fVar1;
  }
  return (float10)param_1;
}



// ===== 00661ea0 FUN_00661ea0

/* AI guess (low): Check_WithinThreshold - Calls helper, compares result to 0.1 threshold */

undefined4 FUN_00661ea0(void)

{
  int in_ECX;
  float10 extraout_ST0;
  
  if ((*(int *)(in_ECX + 0xc) != 0) &&
     (FUN_00661bc0(*(int *)(in_ECX + 4) + 16000), extraout_ST0 <= (float10)0.10000000149011612)) {
    return 1;
  }
  return 0;
}



// ===== 00661ed0 FUN_00661ed0

/* AI guess (low): Unk_ComputeSlotThreshold - counts active slots, derives threshold value */

void FUN_00661ed0(void)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint *puVar7;
  uint *puVar8;
  uint in_ECX;
  char *pcVar9;
  undefined *puVar10;
  float10 fVar11;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4533e;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (int)register0x00000010 - 0x20U;
  ExceptionList = &local_c;
  uVar6 = *(uint *)(in_ECX + 0xc);
  uVar3 = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  if (uVar6 != 0) {
    pcVar9 = (char *)(in_ECX + 0x1c);
    do {
      if (*pcVar9 != '\0') {
        *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + 1;
      }
      uVar3 = uVar3 + 1;
      pcVar9 = pcVar9 + 0x10;
    } while (uVar3 < uVar6);
  }
  uVar3 = 0;
  if (uVar6 != 0) {
    pcVar9 = (char *)(uVar6 * 0x10 + 0x1c + in_ECX);
    uVar4 = uVar6;
    do {
      pcVar9 = pcVar9 + -0x10;
      uVar4 = uVar4 - 1;
      if (*pcVar9 != '\0') break;
      uVar3 = uVar3 + 1;
    } while (uVar4 != 0);
  }
  local_10 = in_ECX;
  if (uVar6 == 0) {
    *(undefined4 *)(in_ECX + 4) = 0x1f400;
    goto LAB_00661f63;
  }
  if (uVar3 < 9) {
    if (uVar3 < 2) {
      if (*(int *)(in_ECX + 8) == 0) {
        local_10 = *(uint *)(in_ECX + 0x18);
        if (uVar6 != 0) {
          puVar8 = (uint *)(in_ECX + 0x18);
          do {
            puVar7 = &local_10;
            if (*puVar8 <= local_10) {
              puVar7 = puVar8;
            }
            local_10 = *puVar7;
            puVar8 = puVar8 + 4;
            uVar6 = uVar6 - 1;
          } while (uVar6 != 0);
        }
        puVar8 = (uint *)(in_ECX + 4);
        *puVar8 = local_10 - 16000;
        puVar7 = puVar8;
        if (local_10 - 16000 < 0xfa01) {
          puVar7 = &DAT_00f319a8;
        }
        *puVar8 = *puVar7;
// ===== 006622e0 FUN_006622e0

/* AI guess (low): Once_InitGuarded - flag-guarded one-time init of global */

void FUN_006622e0(void)

{
  char *in_ECX;
  
  if ((((*in_ECX == '\0') || (in_ECX[1] != '\0')) && (DAT_010fc770 != '\0')) &&
     (DAT_010fc779 != '\0')) {
    if (*in_ECX == '\0') {
      Netlib_BuildBitstreamMsg(&DAT_010fc778);
      *in_ECX = '\x01';
      FUN_00661ed0();
      return;
    }
    Netlib_SerializeRecordsToBitstream(&DAT_010fc778);
  }
  return;
}



// ===== 006632f0 FUN_006632f0

/* AI guess (low): Getter_ReturnConst0x514 - Returns constant 0x514 */

undefined4 FUN_006632f0(void)

{
  return 0x514;
}



// ===== 00663360 FUN_00663360

/* AI guess (low): Obj_RunTransitionSequence - calls vtable hooks around helper steps */

void FUN_00663360(void)

{
  int iVar1;
  int *in_ECX;
  undefined1 auStack_6 [6];
  
  iVar1 = in_ECX[5];
  (**(code **)(*in_ECX + 0xc))(1);
  FUN_0065d230(in_ECX[0x15]);
  FUN_0062ecf0(auStack_6 + -6);
  FUN_0065d230(iVar1);
  (**(code **)(*in_ECX + 0x10))();
  return;
}



// ===== 00663850 FUN_00663850

/* AI guess (low): Obj_CopyFromRecord - calls 00662f60 then copies three fields */

void FUN_00663850(int param_1)

{
  int in_ECX;
  
  Table_CopyEntry64(param_1,in_ECX + 0xf8);
  *(undefined1 *)(in_ECX + 0x5c) = 0;
  *(undefined4 *)(in_ECX + 0x9c) = *(undefined4 *)(param_1 + 0x44);
  *(undefined4 *)(in_ECX + 0xa0) = *(undefined4 *)(param_1 + 0x48);
  *(undefined4 *)(in_ECX + 0xa4) = *(undefined4 *)(param_1 + 0x4c);
  return;
}



// ===== 00663970 FUN_00663970

/* AI guess (low): Getter_ConstB4 - returns constant 0xb4 */

undefined4 FUN_00663970(void)

{
  return 0xb4;
}



// ===== 00663cb0 FUN_00663cb0

/* AI guess (low): Obj_CopyNetFieldsFromArg - Calls helper, copies three fields from argument */

void FUN_00663cb0(int param_1)

{
  int in_ECX;
  
  Table_CopyEntry64(param_1,in_ECX + 0x138);
  *(undefined1 *)(in_ECX + 0xac) = 0;
  *(undefined4 *)(in_ECX + 0xec) = *(undefined4 *)(param_1 + 0x44);
  *(undefined4 *)(in_ECX + 0xf0) = *(undefined4 *)(param_1 + 0x48);
  *(undefined4 *)(in_ECX + 0xf4) = *(undefined4 *)(param_1 + 0x4c);
  return;
}



// ===== 00666fd0 FUN_00666fd0

/* AI guess (low): Class_IsBusy - returns true if either flag byte set */

undefined4 FUN_00666fd0(void)

{
  int in_ECX;
  
  if ((*(char *)(in_ECX + 0x17c) == '\0') && (*(char *)(in_ECX + 0x1b8) == '\0')) {
    return 0;
  }
  return 1;
}



// ===== 00667200 FUN_00667200

/* AI guess (low): Class_SetPendingParam - stores parameter and sets pending flag */

void FUN_00667200(int param_1)

{
  int *in_ECX;
  
  in_ECX[2] = *(int *)(*in_ECX + 0xa844);
  in_ECX[0x2ac05] = param_1;
  *(undefined1 *)(in_ECX + 0x2ac04) = 1;
  return;
}



// ===== 00667520 FUN_00667520

/* AI guess (low): Netlib_FindMatchingPeerEntry - searches peer table comparing address fields */

void FUN_00667520(int param_1)

{
  int *piVar1;
  int in_ECX;
  int *piVar2;
  int iVar3;
  
  piVar1 = (int *)0x0;
  iVar3 = 0;
  piVar2 = (int *)(in_ECX + 0x168);
  do {
    if (piVar1 != (int *)0x0) {
      return;
    }
    if ((((((char)piVar2[0x25a8] != '\0') && (piVar2[2] == *(int *)(param_1 + 0x50))) &&
         (*piVar2 == *(int *)(param_1 + 0x48))) &&
        ((piVar2[1] == *(int *)(param_1 + 0x4c) && (piVar2[-1] == *(int *)(param_1 + 0x44))))) &&
       (piVar1 = piVar2 + -0x56, piVar2 != (int *)0x158)) {
      return;
    }
    if ((((char)piVar2[0x4ba8] != '\0') && (piVar2[0x2602] == *(int *)(param_1 + 0x50))) &&
       ((piVar2[0x2600] == *(int *)(param_1 + 0x48) &&
        (((piVar2[0x2601] == *(int *)(param_1 + 0x4c) &&
          (piVar2[0x25ff] == *(int *)(param_1 + 0x44))) &&
         (piVar1 = (int *)0x0, piVar2 != (int *)0xffff6958)))))) {
      return;
    }
    if ((((char)piVar2[0x71a8] != '\0') && (piVar2[0x4c02] == *(int *)(param_1 + 0x50))) &&
       ((piVar2[0x4c00] == *(int *)(param_1 + 0x48) &&
        ((piVar2[0x4c01] == *(int *)(param_1 + 0x4c) && (piVar2[0x4bff] == *(int *)(param_1 + 0x44))
         ))))) {
      piVar1 = piVar2 + 0x4baa;
    }
    iVar3 = iVar3 + 3;
    piVar2 = piVar2 + 0x7200;
  } while (iVar3 < 0x12);
  return;
}



// ===== 006678f0 FUN_006678f0

/* AI guess (low): Getter_GlobalHandle - returns global handle value */

undefined4 FUN_006678f0(void)

{
  return DAT_015405a8;
}



// ===== 00667af0 FUN_00667af0

/* AI guess (low): Obj_InitTimerFields - Initializes timer fields */

void FUN_00667af0(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  
  iVar3 = *(int *)(in_ECX + 4);
  while (iVar3 != in_ECX + 0xc) {
    iVar1 = *(int *)(iVar3 + 8);
    iVar2 = *(int *)(iVar3 + 4);
    *(int *)(iVar1 + 4) = iVar2;
    *(int *)(iVar2 + 8) = iVar1;
    (**(code **)(*DAT_0153caa8 + 0x10))(iVar3,0x18);
    *(int *)(in_ECX + 0x18) = *(int *)(in_ECX + 0x18) + -1;
    iVar3 = iVar2;
  }
  return;
}



// ===== 00667b70 FUN_00667b70

/* AI guess (low): Counter_NextIdByte - Increments byte counter, stores previous as id */

void FUN_00667b70(int param_1)

{
  uint uVar1;
  uint *in_ECX;
  
  uVar1 = *in_ECX;
  *in_ECX = uVar1 + 1 & 0xff;
  *(uint *)(param_1 + 4) = uVar1;
  List_PushBackAlloc(&param_1);
  return;
}



// ===== 00667c60 FUN_00667c60

/* AI guess (low): Obj_ResetTimerFields - Resets timer fields */

void FUN_00667c60(int *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int in_ECX;
  
  piVar3 = *(int **)(in_ECX + 4);
  if (piVar3 != (int *)(in_ECX + 0xc)) {
    do {
      if (*piVar3 == *param_1) break;
      piVar3 = (int *)piVar3[1];
    } while (piVar3 != (int *)(in_ECX + 0xc));
  }
  iVar1 = piVar3[2];
  iVar2 = piVar3[1];
  *(int *)(iVar1 + 4) = iVar2;
  *(int *)(iVar2 + 8) = iVar1;
  (**(code **)(*DAT_0153caa8 + 0x10))(piVar3,0x18);
  *(int *)(in_ECX + 0x18) = *(int *)(in_ECX + 0x18) + -1;
  return;
}



// ===== 00667ce0 FUN_00667ce0

/* AI guess (low): Init_ResetGlobalAndCall - Zeroes global then calls helper */

void FUN_00667ce0(void)

{
  DAT_015405a8 = 0;
  FUN_00667af0();
  return;
}



// ===== 00667d00 FUN_00667d00

/* AI guess (low): Obj_ResetToSentinel - Calls helper then sets sentinel value */

void FUN_00667d00(int param_1)

{
  FUN_00667c60(&param_1);
  *(undefined4 *)(param_1 + 4) = 0x80000000;
  return;
}



// ===== 006681e0 FUN_006681e0

/* AI guess (low): Netlib_UpdateSkillEntry - Reads moniker data and copies into record fields */

void FUN_006681e0(void)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  char *in_ECX;
  undefined *puVar4;
  undefined4 local_e0;
  undefined1 local_dc [84];
  undefined4 local_88;
  undefined4 local_84;
  undefined8 local_80;
  undefined4 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e45b56;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&local_e0;
  ExceptionList = &local_c;
  if (*in_ECX == '\0') goto LAB_00668712;
  local_e0 = in_ECX + 4;
  if (in_ECX[4] == '\0') {
    if (*(int *)(in_ECX + 0x1d0) == 0) goto LAB_00668712;
    uVar3 = *(undefined4 *)(in_ECX + 0xf8);
    Netlib::Moniker::ctor_dtor(uVar3);
    List_UnlinkFreeNode(local_dc,uVar3);
    *(undefined8 *)(in_ECX + 0x1e4) = local_80;
    puVar4 = DAT_015405c8;
    *(undefined8 *)(in_ECX + 0x1f0) = local_70;
    *(undefined8 *)(in_ECX + 0x1f8) = local_68;
    *(undefined8 *)(in_ECX + 0x200) = local_60;
    *(undefined4 *)(in_ECX + 0x1d8) = local_88;
    *(undefined8 *)(in_ECX + 0x208) = local_58;
    *(undefined8 *)(in_ECX + 0x210) = local_50;
    *(undefined8 *)(in_ECX + 0x218) = local_48;
    *(undefined8 *)(in_ECX + 0x220) = local_40;
    *(undefined8 *)(in_ECX + 0x228) = local_38;
    *(undefined8 *)(in_ECX + 0x230) = local_30;
    *(undefined8 *)(in_ECX + 0x238) = local_28;
    *(undefined8 *)(in_ECX + 0x240) = local_20;
    *(undefined4 *)(in_ECX + 0x1ec) = local_78;
    *(undefined4 *)(in_ECX + 0x1dc) = local_84;
    in_ECX[0x1e0] = '\x01';
    in_ECX[0x1e1] = '\0';
    in_ECX[0x1e2] = '\0';
    in_ECX[0x1e3] = '\0';
    *(char **)(in_ECX + 0x1ec) = in_ECX + 0x1f0;
    *(undefined8 *)(in_ECX + 0x248) = local_18;
    if (puVar4 == (undefined *)0x0) {
      FUN_00633280();
      w_EnterCriticalSection();
      if (DAT_015405c8 == (undefined *)0x0) {
        if ((DAT_015405f8 & 8) == 0) {
          DAT_015405f8 = DAT_015405f8 | 8;
          local_4 = 3;
          Str_CopyLowerAssign(1,"skill");
          local_4 = 0xffffffff;
        }
        DAT_015405c8 = &DAT_015405bc;
      }
// ===== 00668740 FUN_00668740

/* AI guess (low): Obj_ResetFlagged - conditional cleanup then clears flag */

void FUN_00668740(void)

{
  undefined1 *in_ECX;
  
  if (in_ECX[4] != '\0') {
    Net_LogOverlappedWait();
  }
  List_FreeAllEntries();
  *in_ECX = 0;
  return;
}



// ===== 00668ec0 FUN_00668ec0

/* AI guess (low): Unk_ClearFieldsC - Clears fields, no callees */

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



// ===== 00668ee0 FUN_00668ee0

/* AI guess (low): Flag_ResetByte - Clears single byte flag at this */

void FUN_00668ee0(void)

{
  undefined1 *in_ECX;
  
  *in_ECX = 0;
  return;
}



// ===== 00668f70 FUN_00668f70

/* AI guess (low): Check_NotMagic3E5 - Returns flag when field differs from 0x3E5 */

undefined4 FUN_00668f70(void)

{
  int in_ECX;
  
  return CONCAT31((int3)((uint)*(int *)(in_ECX + 4) >> 8),*(int *)(in_ECX + 4) != 0x3e5);
}



// ===== 006691c0 FUN_006691c0

/* AI guess (low): Range_ShiftWindowByTwo - adjusts two window fields by two */

void FUN_006691c0(int param_1)

{
  *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 2;
  *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + -2;
  return;
}



// ===== 006699a0 FUN_006699a0

/* AI guess (low): Ring_FindFreeSlot - scans ring buffer for free slot */

void FUN_006699a0(void)

{
  int iVar1;
  bool bVar2;
  int in_ECX;
  uint uVar3;
  
  uVar3 = *(uint *)(in_ECX + 8);
  bVar2 = false;
  while ((uVar3 != *(uint *)(in_ECX + 4) && (!bVar2))) {
    iVar1 = *(int *)(in_ECX + 0xc + uVar3 * 4);
    bVar2 = false;
    if ((iVar1 != 0) && ((*(int *)(iVar1 + 0x30) == 0 && (*(int *)(iVar1 + 0x34) == -0x80000000))))
    {
      bVar2 = true;
    }
    uVar3 = uVar3 + 1 & 0xfff;
  }
  return;
}



// ===== 00669d40 FUN_00669d40

/* AI guess (low): Obj_EnsureInitialized - if field zero, runs init helper with code 2 */

void FUN_00669d40(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x4018) == 0) {
    Singleton_EnsureOutboundQueue(2);
  }
  return;
}



// ===== 0066a2a0 FUN_0066a2a0

/* AI guess (low): Calc_GetScaledValue - Multiplies int field by float field after helper */

float10 FUN_0066a2a0(void)

{
  int in_ECX;
  
  Net_UpdateRollingRate();
  return (float10)((float)*(int *)(in_ECX + 0x178) * *(float *)(in_ECX + 0x18c));
}



// ===== 0066a3f0 FUN_0066a3f0

/* AI guess (low): Wrap_IndexedCallOffset - calls FUN_0066a300 with computed offset */

void FUN_0066a3f0(undefined4 param_1,undefined4 param_2)

{
  uint *in_ECX;
  
  Time_FormatDateString(*in_ECX - 0x7080,(in_ECX[1] - 1) + (uint)(0x707f < *in_ECX),param_1,param_2)
  ;
  return;
}



// ===== 0066a5d0 FUN_0066a5d0

/* AI guess (low): Obj_ResetCountAndFlag - zeroes counter and flag byte */

void FUN_0066a5d0(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x8080) = 0;
  *(undefined1 *)(in_ECX + 0x807c) = 0;
  return;
}



// ===== 0066a5e0 FUN_0066a5e0

/* AI guess (low): Unk_CallsPair_0066a5e0 - Calls two helpers, no strings */

void FUN_0066a5e0(void)

{
  Buf_InitZeroed16K();
  Buffer_ClearAndZero();
  return;
}



// ===== 0066a600 FUN_0066a600

/* AI guess (low): Class_EnsureSubsystemsInit - inits two subsystems if flags zero */

void FUN_0066a600(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x4060) == 0) {
    Singleton_EnsureOutboundQueue(3);
  }
  if (*(int *)(in_ECX + 0x8074) == 0) {
    PipeInbound_StopQueue(6);
  }
  return;
}



// ===== 0066a630 FUN_0066a630

/* AI guess (low): Gate_CallIfIdle - calls helper when counter field is zero */

void FUN_0066a630(undefined4 param_1,undefined4 param_2)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x4060) == 0) {
    Net_AckFragmentsByKey(param_1,param_2);
  }
  return;
}



// ===== 0066a650 FUN_0066a650

/* AI guess (low): Obj_ConditionalForward - Forwards call when flag field is zero */

void FUN_0066a650(undefined4 param_1,undefined4 param_2)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x4060) == 0) {
    Net_HandleFragmentLost(param_1,param_2);
  }
  return;
}



// ===== 0066a680 FUN_0066a680

/* AI guess (low): Wrap_CallNetUpdate - Thin wrapper calling network update helper */

void FUN_0066a680(void)

{
  FUN_006691c0();
  return;
}



// ===== 0066a690 FUN_0066a690

/* AI guess (low): Wrap_Forward3Args_0066a690 - forwards three args to FUN_006699e0 */

void FUN_0066a690(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  Net_CheckFragmentsInFlight(param_1,param_2,param_3);
  return;
}



// ===== 0066a6b0 FUN_0066a6b0

/* AI guess (low): Stub_NoOp_0066a6b0 - empty void body */

void FUN_0066a6b0(void)

{
  return;
}



// ===== 0066a7e0 FUN_0066a7e0

/* AI guess (low): Alloc_FreeSized0x68 - Frees 0x68-byte block through allocator vtable */

void FUN_0066a7e0(undefined4 param_1)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(param_1,0x68);
  return;
}



// ===== 0066ae70 FUN_0066ae70

/* AI guess (low): Obj_HasActiveFlag174 - returns nonzero flag from sub-object at +0x174 */

undefined4 FUN_0066ae70(void)

{
  int in_ECX;
  
  return CONCAT31((int3)((uint)*(int *)(in_ECX + 0x8078) >> 8),
                  *(int *)(*(int *)(in_ECX + 0x8078) + 0x174) != 0);
}



// ===== 0066b360 FUN_0066b360

/* AI guess (low): Obj_NotifyIfEnabled - calls handler when flag clear, forwards to two members */

void FUN_0066b360(undefined4 param_1)

{
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x17c) == '\0') {
    FUN_0066a680(param_1);
    if (*(int *)(in_ECX + 0x97f4) != 0) {
      (**(code **)(**(int **)(in_ECX + 0x97f4) + 4))(param_1);
    }
    if (*(int *)(in_ECX + 0x97f0) != 0) {
      (**(code **)(**(int **)(in_ECX + 0x97f0) + 0xc))(param_1);
    }
  }
  return;
}



// ===== 0066b930 FUN_0066b930

/* AI guess (low): Queue_ClearCompletedBits - Loops clearing completion flags in bit ring */

void FUN_0066b930(void)

{
  uint *puVar1;
  uint uVar2;
  uint *in_ECX;
  
  while ((in_ECX[3] <= in_ECX[1] && ((in_ECX[3] < in_ECX[1] || (in_ECX[2] < *in_ECX))))) {
    if (*(char *)((in_ECX[2] & 0x7f) + 0x14 + (int)in_ECX) == '\0') {
      return;
    }
    *(undefined1 *)((in_ECX[2] & 0x7f) + 0x14 + (int)in_ECX) = 0;
    in_ECX[4] = in_ECX[4] - 1;
    puVar1 = in_ECX + 2;
    uVar2 = *puVar1;
    *puVar1 = *puVar1 + 1;
    in_ECX[3] = in_ECX[3] + (uint)(0xfffffffe < uVar2);
    in_ECX[3] = 0;
  }
  return;
}



// ===== 0066bf70 FUN_0066bf70

/* AI guess (low): Init_BufferSizes - sets sizes from helper results, clears flag */

void FUN_0066bf70(void)

{
  int iVar1;
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x1e0) = 0;
  iVar1 = FUN_006632f0();
  *(int *)(in_ECX + 0x530) = iVar1;
  *(int *)(in_ECX + 0x52c) = iVar1 * 8;
  iVar1 = Const_Return0x2C();
  *(int *)(in_ECX + 0x524) = *(int *)(in_ECX + 0x524) << 3;
  *(int *)(in_ECX + 0x528) = *(int *)(in_ECX + 0x530) - iVar1;
  *(undefined1 *)(in_ECX + 0x51c) = 0;
  return;
}



// ===== 0066bfc0 FUN_0066bfc0

/* AI guess (low): Class_InitDefaultsBounds - sets default float fields then unnamed init calls */

void FUN_0066bfc0(undefined4 param_1,undefined1 param_2)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x560) = 0x44fa0000;
  *(undefined4 *)(in_ECX + 0x514) = 0;
  *(undefined4 *)(in_ECX + 0x564) = 0x447a0000;
  Net_UpdateLatencyBackoff(4,4);
  Conduit_RecomputeBandwidth(param_1);
  *(undefined4 *)(in_ECX + 0x53c) = param_1;
  *(undefined4 *)(in_ECX + 0x538) = param_1;
  *(undefined1 *)(in_ECX + 0x51c) = param_2;
  return;
}



// ===== 0066c430 FUN_0066c430

/* AI guess (low): Ring_AdvanceClearSlots - Advances counter, clears slots until index reached */

void FUN_0066c430(uint param_1)

{
  uint *puVar1;
  uint uVar2;
  int in_ECX;
  
  uVar2 = *(uint *)(in_ECX + 8);
  while (uVar2 <= param_1) {
    *(undefined1 *)((*(uint *)(in_ECX + 8) & 0x7f) + 0x14 + in_ECX) = 0;
    puVar1 = (uint *)(in_ECX + 8);
    uVar2 = *puVar1;
    *puVar1 = *puVar1 + 1;
    *(int *)(in_ECX + 0xc) = *(int *)(in_ECX + 0xc) + (uint)(0xfffffffe < uVar2);
    *(undefined4 *)(in_ECX + 0xc) = 0;
    uVar2 = *(uint *)(in_ECX + 8);
  }
  FUN_0066b930();
  return;
}



// ===== 0066d110 FUN_0066d110

/* AI guess (low): Buffer_SetRangeResize - sets range, reallocates when needed */

void FUN_0066d110(uint param_1,uint param_2,int param_3)

{
  uint uVar1;
  uint *in_ECX;
  uint uVar2;
  
  uVar2 = param_1 - param_3;
  if (in_ECX[2] < uVar2) {
    uVar1 = *in_ECX;
    if (uVar2 <= uVar1) {
      FUN_0066c430(uVar2 - 1,0);
      *in_ECX = param_1;
      in_ECX[1] = param_2;
      return;
    }
    if (in_ECX[2] < uVar1) {
      FUN_0066c430(uVar1 - 1,0);
    }
    in_ECX[2] = uVar2;
    in_ECX[3] = 0;
  }
  *in_ECX = param_1;
  in_ECX[1] = param_2;
  return;
}



// ===== 0066df20 FUN_0066df20

/* WARNING: Removing unreachable block (ram,0x0066e954) */
/* AI guess (low): Net_UpdateTimedStep - timing-driven update using Ordinal calls */

void FUN_0066df20(void)

{
  uint uVar1;
  float fVar2;
  float fVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  char cVar9;
  undefined4 uVar10;
  int iVar11;
  uint *puVar12;
  undefined4 *in_ECX;
  uint uVar13;
  int iVar14;
  undefined *puVar15;
  bool bVar16;
  ushort in_FPUControlWord;
  float10 fVar17;
  float10 fVar18;
  undefined8 uStack_14c;
  undefined4 uStack_144;
  uint uStack_f0;
  uint uStack_ec;
  uint uStack_e8;
  uint uStack_e4;
  uint uStack_e0;
  uint uStack_dc;
  undefined8 uStack_d8;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  longlong lStack_c8;
  longlong lStack_c0;
  longlong lStack_b8;
  longlong lStack_b0;
  uint uStack_a4;
  longlong lStack_a0;
  uint local_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  void *local_4c;
  undefined1 *puStack_48;
  undefined4 uStack_44;
  
  uStack_44 = 0xffffffff;
  puStack_48 = &LAB_00e463e2;
  local_4c = ExceptionList;
  uStack_144 = DAT_01106d90 ^ (int)register0x00000010 - 0x140U;
  ExceptionList = &local_4c;
  uStack_14c = (double)CONCAT44(&local_98,0x66df62);
  w_timeGetTime();
  if ((in_ECX[0x5c] == 2) && (*(char *)(in_ECX[0x14] + 0x1b0) == '\0')) {
    uStack_14c._4_4_ = in_ECX[0x56];
    uStack_14c._0_4_ = 0x66df90;
    uVar10 = Ordinal_37();
    uStack_14c = (double)CONCAT44(uStack_14c._4_4_,uVar10);
    iVar11 = Ordinal_66();
    if (iVar11 == 3) {
      lStack_a0 = CONCAT44(lStack_a0._4_4_,(int)&uStack_14c + 4);
      uStack_14c = 1.91012930806159e-313;
      Net_StopConduit();
      puVar15 = DAT_017b79f4;
      if (DAT_017b79f4 == (undefined *)0x0) {
        uStack_14c = (double)CONCAT44(0x66dfc5,(undefined4)uStack_14c);
        FUN_00633280();
        uStack_14c = (double)CONCAT44(0x66dfcc,(undefined4)uStack_14c);
        w_EnterCriticalSection();
        if (DAT_017b79f4 == (undefined *)0x0) {
          if ((DAT_017b79f0 & 1) == 0) {
            DAT_017b79f0 = DAT_017b79f0 | 1;
// ===== 0066f4c0 FUN_0066f4c0

/* AI guess (low): Net_UpdateTimingState - timing and state update, large, truncated */

void FUN_0066f4c0(int param_1)

{
  int iVar1;
  uint *puVar2;
  undefined4 uVar3;
  undefined4 *in_ECX;
  undefined *puVar4;
  uint uVar5;
  undefined2 *puVar6;
  uint uVar7;
  bool bVar8;
  float fVar9;
  float fVar10;
  undefined1 auStack_ba [2];
  undefined1 auStack_a8 [3];
  undefined1 local_a5;
  undefined2 *local_a4;
  char local_a0;
  char local_9f;
  char local_9e;
  char local_9d;
  uint local_9c;
  undefined4 local_98;
  int local_94;
  int local_90;
  int local_8c;
  int local_88;
  undefined1 *puStack_84;
  undefined4 uStack_80;
  int local_7c;
  undefined4 local_78;
  undefined2 local_74;
  undefined2 local_72;
  undefined2 *local_70;
  undefined2 local_6c;
  undefined2 local_6a;
  undefined2 *local_68;
  int local_64;
  int local_60;
  uint uStack_5c;
  undefined4 local_58;
  int local_54;
  int local_50;
  int local_4c;
  undefined4 local_48;
  uint uStack_44;
  int iStack_40;
  int local_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_28;
  uint local_24;
  byte abStack_20 [16];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e464f2;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)auStack_a8;
  ExceptionList = &local_c;
  w_timeGetTime();
  local_a0 = '\0';
  BitStream_ReadBool();
  in_ECX[0x5d0] = *(undefined4 *)(param_1 + 0x38);
  in_ECX[0x5d1] = *(undefined4 *)(param_1 + 0x3c);
  in_ECX[0x5d2] = *(undefined4 *)(param_1 + 0x40);
  in_ECX[0x5d3] = *(undefined4 *)(param_1 + 0x44);
  if (local_a0 == '\0') {
    local_98 = 0x80000000;
    FUN_0062ed90();
    local_7c = 0;
    local_78 = 0x80000000;
// ===== 00670740 FUN_00670740

/* AI guess (low): Net_ResetConnectionType - resets state via type-dependent helper */

void FUN_00670740(void)

{
  int *in_ECX;
  undefined4 local_4;
  
  local_4 = 0;
  if (*(int *)(*in_ECX + 4) == 2) {
    FUN_0062ed10(&local_4);
    *in_ECX = 0;
    return;
  }
  FUN_0062eb10(&local_4);
  *in_ECX = 0;
  return;
}



// ===== 00670780 FUN_00670780

/* AI guess (low): Net_ClassifySequenceDelta - classifies sequence number delta into code */

int FUN_00670780(int *param_1)

{
  int iVar1;
  int in_ECX;
  uint uVar2;
  
  iVar1 = 3;
  if (((*(int *)(in_ECX + 4) == -0x80000000) ||
      (uVar2 = *param_1 - *(int *)(in_ECX + 4) & 0xfff, uVar2 == 0x80000000)) || (0x10 < uVar2)) {
    iVar1 = 0xf;
  }
  else if (1 < uVar2) {
    iVar1 = 7;
  }
  if ((char)param_1[1] == '\0') {
    return iVar1 + 0x100;
  }
  return iVar1 + 8 + param_1[2];
}



// ===== 00670af0 FUN_00670af0

/* AI guess (low): Unk_ReturnPointer_00670af0 - Returns pointer from field */

undefined4 * FUN_00670af0(void)

{
  undefined4 *puVar1;
  int *in_ECX;
  
  puVar1 = (undefined4 *)*in_ECX;
  if (*(char *)(puVar1 + 1) == '\0') {
    (**(code **)*puVar1)();
  }
  return puVar1 + 1;
}



// ===== 00670d70 FUN_00670d70

/* AI guess (low): Wrap_Call_00670c30 - Thin wrapper around one helper */

void FUN_00670d70(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x400c) == 0) {
    PipeInbound_StopQueue(2);
  }
  return;
}



// ===== 006712b0 FUN_006712b0

/* AI guess (low): Queue_PopIndexFromPool - pops index from pool, marks flag byte (partial) */

int FUN_006712b0(void)

{
  int iVar1;
  undefined4 *puVar2;
  int *in_ECX;
  undefined *puVar3;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e465fe;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (DAT_017b7bd0 < 0x77f7) {
    iVar1 = (&DAT_017b7bd4)[DAT_017b7bd0];
    (&DAT_017b7bd4)[DAT_017b7bd0] = 0;
    DAT_017b7bd0 = DAT_017b7bd0 + 1;
    *(undefined1 *)(iVar1 + 0x2c) = 1;
    w_memmove(0,0);
    ExceptionList = local_c;
    return iVar1;
  }
  puVar3 = DAT_017b7b68;
  if (DAT_017b7b68 == (undefined *)0x0) {
    FUN_00633280(DAT_01106d90 ^ (int)register0x00000010 - 0x18U);
    w_EnterCriticalSection();
    if (DAT_017b7b68 == (undefined *)0x0) {
      if ((DAT_017b7b64 & 1) == 0) {
        DAT_017b7b64 = DAT_017b7b64 | 1;
        local_4 = 0;
        Str_CopyLowerAssign(3,"inbound-fragment-queue");
        local_4 = 0xffffffff;
      }
      DAT_017b7b68 = &DAT_017b7b58;
    }
    puVar3 = DAT_017b7b68;
    FUN_00633280();
    w_LeaveCriticalSection();
  }
  if (*(int *)(*(int *)(puVar3 + 4) + 0x20c) <= *(int *)(puVar3 + 8)) {
    puVar2 = (undefined4 *)*in_ECX;
    if (*(char *)(puVar2 + 1) == '\0') {
      (**(code **)*puVar2)();
    }
    Log_FormatMessage(puVar3,"%s: Out of free InboundFragments!",puVar2 + 1);
  }
  ExceptionList = local_c;
  return 0;
}



// ===== 00671900 FUN_00671900

/* AI guess (low): Stream_DrainLoop - loops reading chunks until end */

void FUN_00671900(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  int in_ECX;
  undefined4 local_44;
  undefined4 local_40;
  undefined1 local_3c [44];
  undefined1 local_10;
  uint local_c;
  
  local_c = DAT_01106d90 ^ (uint)&local_44;
  local_40 = 0x80000000;
  local_44 = 0;
  Field_InitValueSentinel(param_3);
  cVar1 = Buffer_HasRoomFor(0);
  while (cVar1 == '\0') {
    w_memmove(0,0);
    local_10 = 1;
    Net_UpdateSeqWindow(local_3c);
    if (*(int *)(in_ECX + 0x400c) == 0) {
      Netlib_InsertInboundFragment(local_3c);
    }
    cVar1 = Buffer_HasRoomFor(0);
  }
  FUN_00670740();
  __security_check_cookie(local_c ^ (uint)&local_44);
  return;
}



// ===== 00671a00 FUN_00671a00

/* AI guess (low): Unk_CallsPair_00671a00 - Calls two helpers, no strings */

void FUN_00671a00(undefined4 *param_1)

{
  FUN_0062eb60(param_1);
  BitStream_WriteBits(param_1 + 1,*param_1);
  return;
}



// ===== 00671bd0 FUN_00671bd0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Math_ScaleInt64ToFloat - converts int64 and scales by constant */

float10 FUN_00671bd0(longlong *param_1)

{
  undefined2 in_FPUControlWord;
  
  _DAT_0193da38 = CONCAT22(DAT_0193da38_2,in_FPUControlWord);
  return (float10)((double)*param_1 * _DAT_0193da40);
}



// ===== 00672050 FUN_00672050

/* AI guess (low): Global_SetHandle - Stores parameter into global pointer */

void FUN_00672050(undefined4 param_1)

{
  DAT_0193da80 = param_1;
  return;
}



// ===== 00672060 FUN_00672060

/* AI guess (low): Reset_GlobalFlag_193da80 - Clears a single global flag to zero */

void FUN_00672060(void)

{
  DAT_0193da80 = 0;
  return;
}



// ===== 00672410 FUN_00672410

/* AI guess (low): Vec_CountEntries0x14 - Element count from 0x14-byte entry array */

int FUN_00672410(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return (*(int *)(in_ECX + 8) - *(int *)(in_ECX + 4)) / 0x14;
}



// ===== 00672780 FUN_00672780

/* AI guess (low): Unk_OrderedPair_00672780 - Calls 00672210 twice in sign-dependent order */

void FUN_00672780(void)

{
  if (DAT_0193da84 < 0) {
    Cursor_SetVisibleState(1);
    Cursor_SetVisibleState(0xffffffff);
    return;
  }
  Cursor_SetVisibleState(0xffffffff);
  Cursor_SetVisibleState(1);
  return;
}



// ===== 00672de0 FUN_00672de0

/* AI guess (low): Wrap_Forward725e0 - single forwarding call with three args */

void FUN_00672de0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  Rec20_CopyBackward(param_1,param_2,param_3,param_3,param_3,0);
  return;
}



// ===== 00672e10 FUN_00672e10

/* AI guess (low): Copy_Records0x14 - Copies count records of 0x14 bytes */

void FUN_00672e10(undefined8 *param_1,int param_2,undefined8 *param_3)

{
  if (param_2 != 0) {
    do {
      if (param_1 != (undefined8 *)0x0) {
        *param_1 = *param_3;
        param_1[1] = param_3[1];
        *(undefined4 *)(param_1 + 2) = *(undefined4 *)(param_3 + 2);
      }
      param_2 = param_2 + -1;
      param_1 = (undefined8 *)((int)param_1 + 0x14);
    } while (param_2 != 0);
  }
  return;
}



// ===== 006733e0 FUN_006733e0

/* AI guess (low): Vec_InitAndGetElement_006733e0 - calls helper then returns element at 0x14 stride
    */

int FUN_006733e0(int param_1,int param_2,undefined4 param_3)

{
  FUN_00672e10(param_1,param_2,param_3);
  return param_1 + param_2 * 0x14;
}



// ===== 00673460 FUN_00673460

/* AI guess (low): Wrap_ForwardTo00672960 - forwards three args to FUN_00672960 */

void FUN_00673460(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  Struct20_CopyRange(param_1,param_2,param_3);
  return;
}



// ===== 00673800 FUN_00673800

/* AI guess (low): Unk_CallsPair_00673800 - Calls two helpers, no strings */

void FUN_00673800(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  if ((iVar1 == 0) ||
     ((uint)((*(int *)(in_ECX + 0xc) - iVar1) / 0x14) <=
      (uint)((*(int *)(in_ECX + 8) - iVar1) / 0x14))) {
    Vec20_GetIterAtPos(&param_1,*(undefined4 *)(in_ECX + 8),param_1);
    return;
  }
  iVar1 = *(int *)(in_ECX + 8);
  FUN_00672e10(iVar1,1,param_1);
  *(int *)(in_ECX + 8) = iVar1 + 0x14;
  return;
}



// ===== 00673890 FUN_00673890

/* AI guess (low): Queue_PushPair - Copies 8-byte pair and forwards to helper */

undefined4 FUN_00673890(undefined4 param_1,undefined4 param_2,undefined8 *param_3)

{
  undefined8 local_14;
  undefined8 local_c;
  undefined4 local_4;
  
  local_14 = *param_3;
  local_c = param_3[1];
  local_4 = param_2;
  FUN_00673800(&local_14);
  return 1;
}



// ===== 00673fb0 FUN_00673fb0

/* AI guess (low): Wrap_Call_00673f40 - Thin wrapper around one helper */

void FUN_00673fb0(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
    Obj_ReleaseSharedStruct();
    *in_ECX = 0;
  }
  return;
}



// ===== 00674550 FUN_00674550

/* AI guess (low): Obj_AllocOrFail - Allocates object, fails on bad alloc */

void FUN_00674550(uint param_1)

{
  int iVar1;
  int in_ECX;
  
  if (((*(int *)(in_ECX + 4) == 0) || (*(int *)(in_ECX + 4) == 0xea)) &&
     (*(uint *)(in_ECX + 0x10) < param_1)) {
    iVar1 = std::bad_alloc::ctor_dtor(param_1);
    if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0xc),DAT_011e86d8);
    }
    *(undefined4 *)(in_ECX + 4) = 8;
  }
  return;
}



// ===== 00674a90 FUN_00674a90

/* AI guess (low): Get_Global0193da98 - returns global value DAT_0193da98 */

undefined4 FUN_00674a90(void)

{
  return DAT_0193da98;
}



// ===== 00674e80 FUN_00674e80

/* AI guess (low): Net_SetConnectionEnabled - Sets flag, configures network timeouts and sockets */

void FUN_00674e80(char param_1)

{
  uint *puVar1;
  int *piVar2;
  int iVar3;
  int in_ECX;
  undefined4 uStack_60;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  uint uStack_2c;
  undefined4 *puStack_28;
  int iStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  undefined4 uStack_14;
  
  *(char *)(in_ECX + 8) = param_1;
  if (param_1 != '\0') {
    uStack_60 = 3;
    puVar1 = (uint *)(in_ECX + 0x6c);
    iVar3 = (**(code **)(**(int **)(in_ECX + 0x18) + 0x10))
                      (*(int **)(in_ECX + 0x18),&LAB_00674e60,puVar1);
    if (-1 < iVar3) {
      if (2 < *puVar1) {
        *puVar1 = 2;
      }
      uStack_60 = 0;
      uStack_50 = 0;
      uStack_4c = 0;
      memset(&uStack_48,0,0x38);
      uStack_2c = *puVar1;
      piVar2 = (int *)(in_ECX + 0x5c);
      puStack_28 = &uStack_60;
      iStack_24 = (int)register0x00000010 + -0x58;
      puStack_18 = &uStack_50;
      uStack_48 = 0x38;
      uStack_44 = 0x12;
      uStack_40 = 0xffffffff;
      uStack_3c = 0;
      uStack_38 = 10000;
      uStack_34 = 0xffffffff;
      uStack_30 = 0;
      uStack_20 = 0;
      uStack_1c = 8;
      uStack_14 = 0;
      if ((*piVar2 == 0) &&
         (iVar3 = (**(code **)(**(int **)(in_ECX + 0x18) + 0x48))
                            (*(int **)(in_ECX + 0x18),&DAT_00fef9ac,&uStack_48,piVar2,0), -1 < iVar3
         )) {
        (**(code **)(*(int *)*piVar2 + 0x1c))((int *)*piVar2,0xffffffff,0);
      }
      if ((*(int *)(in_ECX + 0x60) == 0) &&
         (iVar3 = (**(code **)(**(int **)(in_ECX + 0x18) + 0x48))
                            (*(int **)(in_ECX + 0x18),&DAT_00fef9ac,&uStack_48,
                             (undefined4 *)(in_ECX + 0x60),0), -1 < iVar3)) {
        piVar2 = *(int **)(in_ECX + 0x60);
        (**(code **)(*piVar2 + 0x1c))(piVar2,0xffffffff,0);
      }
    }
  }
  return;
}



// ===== 006752f0 FUN_006752f0

/* WARNING: Removing unreachable block (ram,0x0067535a) */
/* AI guess (low): Map_MarkTileFlags - sets bits in grid from table lookup */

void FUN_006752f0(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0xc);
  *(undefined4 *)(iVar1 + param_1 * 4) = 0;
  *(undefined4 *)(iVar1 + 4 + param_1 * 4) = 0;
  *(undefined4 *)(iVar1 + 8 + param_1 * 4) = 0;
  *(undefined4 *)(iVar1 + 0xc + param_1 * 4) = 0;
  if ((short)param_2 != -1) {
    uVar2 = (param_2 + 0x8caU) / 0x1194;
    if ((uVar2 & 1) != 0) {
      iVar1 = *(int *)(in_ECX + 0xc);
      *(undefined4 *)(iVar1 + (*(int *)(&DAT_010fcf80 + (uVar2 / 2) * 4) + param_1) * 4) =
           0x3f800000;
      *(undefined4 *)
       (iVar1 + (*(int *)(&DAT_010fcf80 + (uVar2 / 2 + 1 & 0x80000003) * 4) + param_1) * 4) =
           0x3f800000;
      return;
    }
    *(undefined4 *)
     (*(int *)(in_ECX + 0xc) + (*(int *)(&DAT_010fcf80 + (uVar2 / 2) * 4) + param_1) * 4) =
         0x3f800000;
  }
  return;
}



// ===== 006787b0 FUN_006787b0

/* AI guess (low): Forward_SendWithAdjust - optional DAT_01279744 call, forwards to child vtable
   0x70 */

void FUN_006787b0(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,
                 undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  int in_ECX;
  undefined4 local_4;
  
  local_4 = 0;
  if (param_4 != 0) {
    iVar1 = (**(code **)(*DAT_01279744 + 0x2c))
                      (DAT_01279744,0,1,param_3,*(undefined4 *)(in_ECX + 0x54),param_4,&local_4);
    if (iVar1 == 0) {
      local_4 = 1;
    }
    else {
      param_4 = 0;
    }
  }
  (**(code **)(**(int **)(in_ECX + 4) + 0x70))
            (*(int **)(in_ECX + 4),param_1,param_2,param_3,param_4,0,0,param_5,param_6);
  return;
}



// ===== 00678830 FUN_00678830

/* AI guess (low): Net_SendMessageIfEnabled - sends via vtable when flag nonzero */

void FUN_00678830(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,
                 undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  int in_ECX;
  
  if (param_4 != 0) {
    iVar1 = (**(code **)(*DAT_01279744 + 0x2c))
                      (DAT_01279744,0,1,param_3,*(undefined4 *)(in_ECX + 0x54),param_4,0);
    if (iVar1 != 0) {
      param_4 = 0;
    }
  }
  (**(code **)(**(int **)(in_ECX + 4) + 0x74))
            (*(int **)(in_ECX + 4),param_1,param_2,param_3,param_4,0,0,param_5,param_6);
  return;
}



// ===== 006788e0 FUN_006788e0

/* AI guess (low): Unk_ComputeCountBySwitch - Switch maps mode to count, calls vtable */

undefined4 FUN_006788e0(void)

{
  uint uVar1;
  int *in_ECX;
  
  (**(code **)(*(int *)in_ECX[0x1c] + 4))();
  (**(code **)(*in_ECX + 0x98))(0,*(undefined4 *)(in_ECX[0x1c] + 4),(char)in_ECX[0x1d]);
  switch(in_ECX[0x1f]) {
  case 1:
    uVar1 = (uint)*(ushort *)(in_ECX + 0x1e);
    break;
  case 2:
    uVar1 = (uint)(*(ushort *)(in_ECX + 0x1e) >> 1);
    break;
  case 3:
    uVar1 = *(ushort *)(in_ECX + 0x1e) - 1;
    break;
  case 4:
    uVar1 = *(ushort *)(in_ECX + 0x1e) / 3;
    break;
  case 5:
  case 6:
    uVar1 = *(ushort *)(in_ECX + 0x1e) - 2;
    break;
  default:
    uVar1 = 0;
  }
  (**(code **)(*in_ECX + 0x9c))(in_ECX[0x1f],*(undefined2 *)((int)in_ECX + 0x76),uVar1);
  return 0;
}



// ===== 006789d0 FUN_006789d0

/* AI guess (low): Wrap_VcallAt8c - Calls vtable slot 0x8c with parameters */

void FUN_006789d0(undefined4 param_1,undefined4 param_2)

{
  int in_ECX;
  
  (**(code **)(**(int **)(in_ECX + 4) + 0x8c))(*(int **)(in_ECX + 4),param_1,0,param_2);
  return;
}



// ===== 006789f0 FUN_006789f0

/* AI guess (low): Unk_Leaf_006789f0 - Small leaf, no callees or strings */

void FUN_006789f0(void)

{
  int iVar1;
  
  if ((DAT_0193de70 != 0) && (*(int *)(DAT_0193de70 + 0x80) != 0)) {
    iVar1 = (**(code **)(**(int **)(DAT_0193de70 + 0x80) + 0x1c))
                      (*(int **)(DAT_0193de70 + 0x80),0,0,1);
    while (iVar1 == 1) {
      Sleep(0);
      iVar1 = (**(code **)(**(int **)(DAT_0193de70 + 0x80) + 0x1c))
                        (*(int **)(DAT_0193de70 + 0x80),0,0,1);
    }
    (**(code **)(**(int **)(DAT_0193de70 + 0x80) + 0x18))(*(int **)(DAT_0193de70 + 0x80),1);
  }
  return;
}



// ===== 00679b30 FUN_00679b30

/* AI guess (low): Thunk_0069d3b0 - Forwards call to FUN_0069d3b0 */

void FUN_00679b30(void)

{
  Obj_IncrementCounter();
  return;
}



// ===== 00679db0 FUN_00679db0

/* AI guess (low): Query_BoolFrom69d250 - returns nonzero from helper as bool */

bool FUN_00679db0(void)

{
  int iVar1;
  
  iVar1 = Class_HasEntries();
  return iVar1 != 0;
}



// ===== 00679dd0 FUN_00679dd0

/* AI guess (low): Wrap_Forward0069d3c0 - Thin wrapper forwarding to 0069d3c0 */

void FUN_00679dd0(void)

{
  CS_CallWithLock();
  return;
}



// ===== 00679df0 FUN_00679df0

/* AI guess (low): Obj_SetVec2AndClearDirty - Stores two dwords at +0x108, clears flag at +0x100 */

void FUN_00679df0(undefined4 *param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x108) = *param_1;
  *(undefined4 *)(in_ECX + 0x10c) = param_1[1];
  *(undefined1 *)(in_ECX + 0x100) = 0;
  return;
}



// ===== 0067a080 FUN_0067a080

/* AI guess (low): Thunk_Unk_0065d3a0 - both branches tail-call thunk to FUN_0065d3a0 */

void FUN_0067a080(int param_1)

{
  if (param_1 == 0) {
    Bitstream_ReadU64();
    return;
  }
  Bitstream_ReadU64();
  return;
}



// ===== 0067a1a0 FUN_0067a1a0

/* AI guess (low): Thunk_ForwardFourFields - Four calls to FUN_0065d250 on consecutive fields */

void FUN_0067a1a0(int param_1)

{
  thunk_FUN_0065d250(param_1);
  thunk_FUN_0065d250(param_1 + 4);
  thunk_FUN_0065d250(param_1 + 8);
  thunk_FUN_0065d250(param_1 + 0xc);
  return;
}



// ===== 0067a2b0 FUN_0067a2b0

/* AI guess (low): Class_ResetTwelveFloats - calls same helper for twelve consecutive offsets */

void FUN_0067a2b0(int param_1)

{
  FUN_0065d930(param_1);
  FUN_0065d930(param_1 + 4);
  FUN_0065d930(param_1 + 8);
  FUN_0065d930(param_1 + 0xc);
  FUN_0065d930(param_1 + 0x10);
  FUN_0065d930(param_1 + 0x14);
  FUN_0065d930(param_1 + 0x18);
  FUN_0065d930(param_1 + 0x1c);
  FUN_0065d930(param_1 + 0x20);
  FUN_0065d930(param_1 + 0x24);
  FUN_0065d930(param_1 + 0x28);
  FUN_0065d930(param_1 + 0x2c);
  return;
}



// ===== 0067a370 FUN_0067a370

/* AI guess (low): Obj_ResetThreeFields - Calls field reset helper on three consecutive dwords */

void FUN_0067a370(int param_1)

{
  FUN_0065d930(param_1);
  FUN_0065d930(param_1 + 4);
  FUN_0065d930(param_1 + 8);
  return;
}



// ===== 0067a3a0 FUN_0067a3a0

/* AI guess (low): Fields3_ResetPerField - calls same helper on three consecutive fields */

void FUN_0067a3a0(int param_1)

{
  thunk_FUN_0065d250(param_1);
  thunk_FUN_0065d250(param_1 + 4);
  thunk_FUN_0065d250(param_1 + 8);
  return;
}



// ===== 0067a3d0 FUN_0067a3d0

/* AI guess (low): Obj_ResetThreeSubfields - calls reset helper on three sub-fields */

void FUN_0067a3d0(int param_1)

{
  FUN_0065d930(param_1);
  FUN_0065d930(param_1 + 4);
  FUN_0065d930(param_1 + 8);
  return;
}



// ===== 0067a790 FUN_0067a790

/* AI guess (low): Wrap_VtableCallA - vtable call on global with code 0x39 */

void FUN_0067a790(undefined4 param_1)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(param_1,0x39);
  return;
}



// ===== 0067a830 FUN_0067a830

/* AI guess (low): Wrap_VtableCallB - vtable call on global with code 0x39 */

void FUN_0067a830(undefined4 param_1)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(param_1,0x39);
  return;
}



// ===== 0067a8b0 FUN_0067a8b0

/* AI guess (low): Wrap_FreeWithCode39 - vtable slot 0x10 call with code 0x39 */

void FUN_0067a8b0(undefined4 param_1)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(param_1,0x39);
  return;
}



// ===== 0067a970 FUN_0067a970

/* AI guess (low): Obj_CallVtbl10Tag17 - Calls vtable slot 0x10 with constant 0x17 */

void FUN_0067a970(undefined4 param_1)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(param_1,0x17);
  return;
}



// ===== 0067a9c0 FUN_0067a9c0

/* AI guess (low): Wrap_FreeWithTag17 - forwards to allocator release with tag 0x17 */

void FUN_0067a9c0(undefined4 param_1)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(param_1,0x17);
  return;
}



// ===== 0067aba0 FUN_0067aba0

/* AI guess (low): List_SkipUnflagged - Walks list until flag at 0x149 set */

void FUN_0067aba0(int param_1)

{
  char cVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 8);
  cVar1 = *(char *)(iVar2 + 0x149);
  while (cVar1 == '\0') {
    iVar2 = *(int *)(iVar2 + 8);
    cVar1 = *(char *)(iVar2 + 0x149);
  }
  return;
}



// ===== 0067ac20 FUN_0067ac20

/* AI guess (low): Tree_AdvanceToNonSentinel - walks tree until sentinel flag found */

void FUN_0067ac20(int param_1)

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



// ===== 0067b020 FUN_0067b020

/* AI guess (low): Loop_WriteEntriesByType - loops count times choosing write helper by type */

void FUN_0067b020(int param_1,int param_2)

{
  int in_ECX;
  
  if (param_2 != 0) {
    do {
      param_2 = param_2 + -1;
      if (*(int *)(in_ECX + 4) == 2) {
        Bitstream_ReadBit(param_1);
      }
      else {
        BitWriter_WriteByte(param_1);
      }
      param_1 = param_1 + 1;
    } while (param_2 != 0);
  }
  return;
}



// ===== 0067b470 FUN_0067b470

/* AI guess (low): Obj_ShutdownSubsystems - Calls several subsystem shutdown helpers */

void FUN_0067b470(int param_1)

{
  int iVar1;
  int iVar2;
  
  Bitstream_ReadDword(param_1);
  FUN_0063b170(param_1 + 4);
  FUN_0063cf80(param_1 + 0xc0);
  FUN_00639dd0(param_1 + 0x110);
  iVar2 = 0x20;
  iVar1 = param_1 + 0x170;
  do {
    iVar2 = iVar2 + -1;
    BitReader_Read16(iVar1);
    iVar1 = iVar1 + 2;
  } while (iVar2 != 0);
  iVar2 = 4;
  iVar1 = param_1 + 0x1b0;
  do {
    iVar2 = iVar2 + -1;
    BitReader_Read16(iVar1);
    iVar1 = iVar1 + 2;
  } while (iVar2 != 0);
  FUN_0062fa30(param_1 + 0x1b8);
  return;
}



// ===== 0067b7f0 FUN_0067b7f0

/* AI guess (low): Wrap_StrAssignAt300 - string assign helper at offset 300 */

void FUN_0067b7f0(int param_1,undefined4 param_2)

{
  uint uVar1;
  LONG LVar2;
  int *piVar3;
  int local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e46d68;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)&local_10;
  ExceptionList = &local_c;
  String_AssignCStr(param_2);
  piVar3 = &local_10;
  param_1 = param_1 + 300;
  local_4 = 0;
  FUN_004f3da0(param_1,piVar3,uVar1);
  SharedPtr_AssignField18(param_1,piVar3);
  if (local_10 != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_10 + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_10 + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// ===== 0067bcd0 FUN_0067bcd0

/* AI guess (low): Wrap_Unk_0069d240 - single call wrapper */

void FUN_0067bcd0(void)

{
  FUN_0069d240();
  return;
}



// ===== 0067beb0 FUN_0067beb0

/* AI guess (low): Array4_InitEach - loops four entries calling per-element init */

void FUN_0067beb0(int param_1)

{
  int iVar1;
  
  iVar1 = 4;
  do {
    iVar1 = iVar1 + -1;
    BitReader_Read16(param_1);
    param_1 = param_1 + 2;
  } while (iVar1 != 0);
  return;
}



// ===== 0067bee0 FUN_0067bee0

/* AI guess (low): Wrap_CallFourTimes - calls FUN_0065d440 four times, purpose unclear */

void FUN_0067bee0(int param_1)

{
  int iVar1;
  
  iVar1 = 4;
  do {
    iVar1 = iVar1 + -1;
    BitStream_Write16Bits(param_1);
    param_1 = param_1 + 2;
  } while (iVar1 != 0);
  return;
}



// ===== 0067bf10 FUN_0067bf10

/* AI guess (low): Net_ReleaseSlotIfAllocated - Calls release helper when local slot is nonzero */

void FUN_0067bf10(undefined4 *param_1)

{
  int local_4;
  
  local_4 = -0x80000000;
  Obj_ZeroAndInitDword(&local_4);
  std::bad_alloc::ctor_dtor(local_4);
  if (local_4 != 0) {
    Init_ClearRangeStride2(*param_1,local_4);
  }
  return;
}



// ===== 0067bf50 FUN_0067bf50

/* AI guess (low): Str_AssignWideLength - Computes wide length and appends */

void FUN_0067bf50(undefined4 *param_1)

{
  char cVar1;
  size_t local_4;
  
  local_4 = 0;
  cVar1 = Str_IsBlankWide();
  if (cVar1 == '\0') {
    local_4 = wcsnlen((wchar_t *)*param_1,0x7fffffff);
  }
  FUN_0062ebf0(&local_4);
  if (local_4 != 0) {
    FUN_0065e240(*param_1,local_4);
  }
  return;
}



// ===== 0067bfb0 FUN_0067bfb0

/* AI guess (low): Class_ForEach16 - loops sixteen helper calls over consecutive items */

void FUN_0067bfb0(int param_1)

{
  int iVar1;
  
  iVar1 = 0x10;
  do {
    iVar1 = iVar1 + -1;
    Bitstream_ReadBit(param_1);
    param_1 = param_1 + 1;
  } while (iVar1 != 0);
  return;
}



// ===== 0067bfe0 FUN_0067bfe0

/* AI guess (low): Array16_ApplyPerElement - loops 16 times calling helper on successive elements */

void FUN_0067bfe0(int param_1)

{
  int iVar1;
  
  iVar1 = 0x10;
  do {
    iVar1 = iVar1 + -1;
    BitWriter_WriteByte(param_1);
    param_1 = param_1 + 1;
  } while (iVar1 != 0);
  return;
}



// ===== 0067c070 FUN_0067c070

/* AI guess (low): Class_QueryAndApply - queries value then applies to first field */

void FUN_0067c070(undefined4 *param_1)

{
  int local_4;
  
  local_4 = -0x80000000;
  Obj_ZeroAndInitDword(&local_4);
  std::bad_alloc::ctor_dtor(local_4);
  if (local_4 != 0) {
    FUN_0062faf0(*param_1,local_4);
  }
  return;
}



// ===== 0067c110 FUN_0067c110

/* AI guess (low): Class_SetModeValue - sets mode and default value from constant */

void FUN_0067c110(char param_1,int param_2)

{
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x13c) == '\0') {
    if ((param_1 != '\0') && (param_2 != 0)) {
      *(int *)(in_ECX + 0x134) = param_2;
      *(undefined4 *)(in_ECX + 0x130) = 2;
      Audio_RenderAndUpdateVolume();
      return;
    }
    *(undefined4 *)(in_ECX + 0x134) = 0x42680;
    *(undefined4 *)(in_ECX + 0x130) = 1;
    Audio_RenderAndUpdateVolume();
  }
  return;
}



// ===== 0067c160 FUN_0067c160

/* AI guess (low): Obj_SetFieldThenInit - Stores parameter then calls init helper */

void FUN_0067c160(undefined4 param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x138) = param_1;
  Audio_RenderAndUpdateVolume();
  return;
}



// ===== 0067c180 FUN_0067c180

/* AI guess (low): Unk_CallGlobalVfunc0x30 - calls vtable slot 0x30 of global, then helper */

void FUN_0067c180(void)

{
  if (DAT_01268d44 != (int *)0x0) {
    (**(code **)(*DAT_01268d44 + 0x30))();
  }
  Audio_RenderAndUpdateVolume();
  return;
}



// ===== 0067c1a0 FUN_0067c1a0

/* AI guess (low): Wrap_VcallAt2c - Calls vtable slot 0x2c then helper */

void FUN_0067c1a0(void)

{
  if (DAT_01268d44 != (int *)0x0) {
    (**(code **)(*DAT_01268d44 + 0x2c))();
  }
  Audio_RenderAndUpdateVolume();
  return;
}



// ===== 0067c830 FUN_0067c830

/* AI guess (low): Unk_UpdateFlag0x149 - Updates state at offset 0x149 */

void FUN_0067c830(int param_1)

{
  int *piVar1;
  int *piVar2;
  int in_ECX;
  
  piVar1 = *(int **)(param_1 + 8);
  *(int *)(param_1 + 8) = *piVar1;
  if (*(char *)(*piVar1 + 0x149) == '\0') {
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



// ===== 0067c890 FUN_0067c890

/* AI guess (low): Tree_RotateNodeTransplant_0067c890 - relinks tree nodes with sentinel flag checks
    */

void FUN_0067c890(int *param_1)

{
  int iVar1;
  int *piVar2;
  int in_ECX;
  
  iVar1 = *param_1;
  *param_1 = *(int *)(iVar1 + 8);
  if (*(char *)(*(int *)(iVar1 + 8) + 0x149) == '\0') {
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



// ===== 0067cac0 FUN_0067cac0

/* AI guess (low): Wrap_Unk0067af10 - single call wrapper */

void FUN_0067cac0(void)

{
  Tree_IterNextB();
  return;
}



// ===== 0067cad0 FUN_0067cad0

/* AI guess (low): Wrap_Call67AF60 - thin wrapper calling one routine */

void FUN_0067cad0(void)

{
  Tree_IteratorDecrement();
  return;
}



// ===== 0067d400 FUN_0067d400

/* AI guess (low): Obj_ResetAndSetField - resets fields, calls helper, stores param */

void FUN_0067d400(undefined4 param_1,undefined4 param_2)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x1d4) = 0;
  if (*(int *)(in_ECX + 0x1dc) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(*(int *)(in_ECX + 0x1dc),DAT_011e86d8);
  }
  *(undefined4 *)(in_ECX + 0x1e0) = 0;
  *(undefined4 *)(in_ECX + 0x1dc) = 0;
  Obj_CopyFromSnapshot(param_1);
  *(undefined4 *)(in_ECX + 0x1e0) = 0;
  *(undefined4 *)(in_ECX + 0x1dc) = 0;
  *(undefined4 *)(in_ECX + 0x1d4) = param_2;
  return;
}



// ===== 0067e300 FUN_0067e300

/* AI guess (low): Thunk_0067af10 - Forwards call to FUN_0067af10 */

void FUN_0067e300(void)

{
  Tree_IterNextB();
  return;
}



// ===== 0067e310 FUN_0067e310

/* AI guess (low): Wrap_67af60 - Forwards to FUN_0067af60 */

void FUN_0067e310(void)

{
  Tree_IteratorDecrement();
  return;
}



// ===== 0067e320 FUN_0067e320

/* AI guess (low): Wrap_ClearStateB - single call to FUN_0067afc0 */

void FUN_0067e320(void)

{
  Tree_IterNext();
  return;
}



// ===== 0067e330 FUN_0067e330

/* AI guess (low): Unk_CallsOne_0067e330 - Calls one helper, no strings */

void FUN_0067e330(int param_1)

{
  undefined1 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int in_ECX;
  
  puVar1 = *(undefined1 **)(param_1 + 0xb0);
  iVar2 = *(int *)(param_1 + 0xb4);
  iVar3 = *(int *)(param_1 + 0xb8);
  *(undefined1 **)(in_ECX + 0x5c) = puVar1 + 1;
  *(int *)(in_ECX + 0x54) = iVar2 + -1;
  *(int *)(in_ECX + 0x58) = iVar3 + -1;
  *(undefined4 *)(param_1 + 0xb0) = 0;
  *(undefined1 **)(in_ECX + 0x60) = puVar1;
  *(undefined1 *)(in_ECX + 0x50) = *puVar1;
  uVar4 = Timer_GetMilliseconds();
  *(undefined4 *)(in_ECX + 100) = uVar4;
  if (param_1 == -0x68) {
    puVar5 = (undefined4 *)0x0;
  }
  else {
    puVar5 = (undefined4 *)(param_1 + 0xac);
  }
  *(undefined4 *)(in_ECX + 0x4c) = *puVar5;
  *(undefined1 *)(in_ECX + 0xc) = 0;
  *(int *)(in_ECX + 0x68) = DAT_0193de88;
  DAT_0193de88 = DAT_0193de88 + 1;
  return;
}



// ===== 0067e6c0 FUN_0067e6c0

/* AI guess (low): Netlib_ResetSlotAndFree - clears fields, frees buffer, calls reset helper */

void FUN_0067e6c0(undefined4 param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x1d4) = 0;
  if (*(int *)(in_ECX + 0x1dc) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(*(int *)(in_ECX + 0x1dc),DAT_011e86d8);
  }
  *(undefined4 *)(in_ECX + 0x1e0) = 0;
  *(undefined4 *)(in_ECX + 0x1dc) = 0;
  Buf_CopyAppend(param_1);
  return;
}



// ===== 0067ed20 FUN_0067ed20

/* AI guess (low): Net_BuildSignedReport - formats report with keypair and tick count, body cut */

void FUN_0067ed20(void)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  LONG LVar4;
  DWORD DVar5;
  int in_ECX;
  int local_404;
  uint local_400;
  int local_3fc [93];
  undefined1 local_288 [64];
  undefined4 local_248;
  undefined4 local_244;
  undefined4 local_240;
  undefined1 local_238 [552];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e47116;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&local_404;
  ExceptionList = &local_c;
  if ((((DAT_0193e588 == 7) &&
       (cVar2 = FUN_0063d190(DAT_01106d90 ^ (uint)(local_3fc + -5)), cVar2 != '\0')) &&
      (DAT_0193e588 != 0)) && (DAT_0193e52c == 0)) {
    Netlib::KeyPair::ctor_dtor();
    local_3fc[1] = 0x41444731;
    Copy_StateFromSource(DAT_0193f65c + 0xe4);
    FUN_0050edd0(&DAT_0193f288);
    Record_CopyFields(&DAT_0193efb8);
    iVar3 = Singleton_GetLazy();
    String_AssignCStr(*(undefined4 *)(iVar3 + 4));
    local_4 = 0;
    String_AssignFromUtf8(&local_404,local_3fc);
    local_4 = CONCAT31(local_4._1_3_,2);
    if ((local_3fc[0] != 0) &&
       (LVar4 = InterlockedDecrement((LONG *)(local_3fc[0] + -4)), LVar4 == 0)) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_3fc[0] + -4,DAT_011e86d8);
    }
    iVar3 = DAT_01279fd8;
    if (*(uint *)(DAT_01279fd8 + 0x2d0) < 4) {
      uVar1 = *(uint *)(DAT_01279fd8 + 0x2d0);
LAB_0067ee93:
      std::bad_alloc::ctor_dtor(uVar1 * 0x40 + 0x178 + iVar3);
    }
    else {
      local_400 = 0;
      do {
        cVar2 = Query_SlotActive(&local_400);
        if (cVar2 != '\0') {
          uVar1 = local_400;
          goto LAB_0067ee93;
        }
        local_400 = local_400 + 1;
      } while ((int)local_400 < 4);
    }
    w__vswprintf_c_l(local_288,&DAT_00f10e58,local_404);
    local_248 = *(undefined4 *)(in_ECX + 0x108);
    local_244 = *(undefined4 *)(in_ECX + 0x10c);
    local_240 = DAT_0193e530;
    if ((DAT_0193e150 == 0) || (DVar5 = GetTickCount(), DAT_0193e150 + 1000 < DVar5)) {
      DAT_0193e150 = GetTickCount();
      Netlib::PortAddress::ctor_dtor(local_3fc + 1);
      Messenger_BroadcastMessage(local_238);
    }
    if ((local_404 != 0) && (LVar4 = InterlockedDecrement((LONG *)(local_404 + -4)), LVar4 == 0)) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_404 + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
// ===== 0067f2b0 FUN_0067f2b0

/* AI guess (low): Class_InitAlloc_0067f2b0 - Allocation constructor, no other clues */

void FUN_0067f2b0(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = std::bad_alloc::ctor_dtor();
  *(int *)(in_ECX + 4) = iVar1;
  *(undefined1 *)(iVar1 + 0x79) = 1;
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// ===== 0067fe80 FUN_0067fe80

/* AI guess (low): Class_ReleaseAndCall - Calls FUN_0067fc40 then frees member */

void FUN_0067fe80(void)

{
  int in_ECX;
  undefined1 local_4 [4];
  
  List_EraseNode(local_4,**(undefined4 **)(in_ECX + 4),*(undefined4 **)(in_ECX + 4));
                    /* WARNING: Subroutine does not return */
  Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// ===== 0067ff50 FUN_0067ff50

/* AI guess (low): Unk_InitFromPrimitive - Initializes from CONCAT31 primitive, allocates */

void FUN_0067ff50(void)

{
  int iVar1;
  int in_ECX;
  undefined1 auStackY_a4 [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e47201;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar1 = std::bad_alloc::ctor_dtor(DAT_01106d90 ^ (uint)(auStackY_a4 + 0x84));
  *(int *)(in_ECX + 0xc) = iVar1;
  *(undefined1 *)(iVar1 + 0x79) = 1;
  *(int *)(*(int *)(in_ECX + 0xc) + 4) = *(int *)(in_ECX + 0xc);
  *(undefined4 *)*(undefined4 *)(in_ECX + 0xc) = *(undefined4 *)(in_ECX + 0xc);
  *(int *)(*(int *)(in_ECX + 0xc) + 8) = *(int *)(in_ECX + 0xc);
  *(undefined4 *)(in_ECX + 0x10) = 0;
  local_4 = 0;
  iVar1 = std::bad_alloc::ctor_dtor();
  *(int *)(in_ECX + 0x18) = iVar1;
  *(undefined1 *)(iVar1 + 0x149) = 1;
  *(int *)(*(int *)(in_ECX + 0x18) + 4) = *(int *)(in_ECX + 0x18);
  *(undefined4 *)*(undefined4 *)(in_ECX + 0x18) = *(undefined4 *)(in_ECX + 0x18);
  *(int *)(*(int *)(in_ECX + 0x18) + 8) = *(int *)(in_ECX + 0x18);
  *(undefined4 *)(in_ECX + 0x1c) = 0;
  local_4._0_1_ = 1;
  iVar1 = std::bad_alloc::ctor_dtor();
  *(int *)(in_ECX + 0x24) = iVar1;
  *(undefined1 *)(iVar1 + 0x15) = 1;
  *(int *)(*(int *)(in_ECX + 0x24) + 4) = *(int *)(in_ECX + 0x24);
  *(undefined4 *)*(undefined4 *)(in_ECX + 0x24) = *(undefined4 *)(in_ECX + 0x24);
  *(int *)(*(int *)(in_ECX + 0x24) + 8) = *(int *)(in_ECX + 0x24);
  *(undefined4 *)(in_ECX + 0x28) = 0;
  local_4 = CONCAT31(local_4._1_3_,2);
  List_Clear();
  ExceptionList = local_c;
  return;
}



// ===== 00680310 FUN_00680310

/* AI guess (low): Global_IncInitCount - increments global counter, runs init on first use */

int FUN_00680310(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                undefined4 param_9)

{
  int iVar1;
  bool bVar2;
  
  iVar1 = DAT_0193e154 + 1;
  bVar2 = DAT_0193e154 == 0;
  DAT_0193e154 = iVar1;
  if (bVar2) {
    std::bad_alloc::ctor_dtor
              (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
    Net_RegisterMessageTypes();
    Party_RegisterMessageTypes();
  }
  return DAT_0193e154;
}



// ===== 006807c0 FUN_006807c0

/* AI guess (low): Balance_ScoreTeamMasks - Bitmask and float score accumulation over slot array,
   truncated */

int FUN_006807c0(uint param_1,int param_2,uint param_3,float param_4,int param_5)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  uint uVar6;
  byte bVar7;
  float fVar8;
  float local_2c;
  uint local_20 [8];
  
  uVar6 = 0;
  uVar1 = 0;
  if (param_3 != 0) {
    do {
      iVar3 = uVar1 * 4;
      uVar1 = uVar1 + 1;
      uVar6 = uVar6 | 1 << ((byte)*(undefined4 *)((int)param_4 + iVar3) & 0x1f);
    } while (uVar1 < param_3);
  }
  local_20[0] = 0;
  local_20[1] = 0;
  local_20[2] = 0;
  local_20[3] = 0;
  local_20[4] = 0;
  local_20[5] = 0;
  local_20[6] = 0;
  local_20[7] = 0;
  uVar1 = 0;
  param_4 = 0.0;
  local_2c = 0.0;
  if (3 < (int)param_1) {
    bVar7 = 2;
    piVar2 = (int *)(param_2 + 0x58);
    do {
      fVar8 = (float)piVar2[-2];
      if ((uVar6 & 1 << ((byte)uVar1 & 0x1f)) == 0) {
        if (piVar2[-2] < 0) {
          fVar8 = fVar8 + 4.2949673e+09;
        }
        local_2c = fVar8 + local_2c;
        if (-1 < *piVar2) {
          local_20[*piVar2] = local_20[*piVar2] | 2;
        }
      }
      else {
        if (piVar2[-2] < 0) {
          fVar8 = fVar8 + 4.2949673e+09;
        }
        param_4 = fVar8 + param_4;
        if (-1 < *piVar2) {
          local_20[*piVar2] = local_20[*piVar2] | 1;
        }
      }
      fVar8 = (float)piVar2[0x16];
      if ((uVar6 & 1 << (bVar7 - 1 & 0x1f)) == 0) {
        if (piVar2[0x16] < 0) {
          fVar8 = fVar8 + 4.2949673e+09;
        }
        local_2c = fVar8 + local_2c;
        if (-1 < piVar2[0x18]) {
          local_20[piVar2[0x18]] = local_20[piVar2[0x18]] | 2;
        }
      }
      else {
        if (piVar2[0x16] < 0) {
          fVar8 = fVar8 + 4.2949673e+09;
        }
        param_4 = fVar8 + param_4;
        if (-1 < piVar2[0x18]) {
          local_20[piVar2[0x18]] = local_20[piVar2[0x18]] | 1;
        }
      }
// ===== 00680bd0 FUN_00680bd0

/* AI guess (low): Search_RecursiveMaxDepth - recursive enumeration tracking maximum depth */

int FUN_00680bd0(uint param_1,undefined4 param_2,int param_3,int param_4,int param_5,uint param_6,
                int param_7)

{
  uint uVar1;
  int iVar2;
  
  if (param_4 == param_3) {
    iVar2 = FUN_006807c0(param_1,param_2,param_4,param_5,param_7);
    return iVar2;
  }
  while (param_6 < param_1) {
    uVar1 = param_6 + 1;
    *(uint *)(param_5 + param_4 * 4) = param_6;
    iVar2 = FUN_00680bd0(param_1,param_2,param_3,param_4 + 1,param_5,uVar1,param_7);
    param_6 = uVar1;
    if (param_7 < iVar2) {
      param_7 = iVar2;
    }
  }
  return param_7;
}



// ===== 00680cd0 FUN_00680cd0

/* AI guess (low): Class_GetSubobject - returns pointer at fixed offset 0xfb8 */

int FUN_00680cd0(void)

{
  int in_ECX;
  
  return in_ECX + 0xfb8;
}



// ===== 00681200 FUN_00681200

/* AI guess (low): Check_IsValidState - Returns 0 or 1 from field checks */

undefined4 FUN_00681200(void)

{
  int in_ECX;
  
  if (((*(char *)(in_ECX + 0x1152) == '\0') || (*(char *)(*(int *)(in_ECX + 0xa94) + 0x20c) == '\0')
      ) || (*(char *)(*(int *)(in_ECX + 0xa94) + 0xca) == '\0')) {
    return 0;
  }
  return 1;
}



// ===== 00681230 FUN_00681230

/* AI guess (low): Wrap_CallEmitByte - forwards to FUN_00634ae0 with byte arg */

void FUN_00681230(undefined1 param_1)

{
  undefined4 in_stack_00000054;
  undefined4 in_stack_00000058;
  
  Skill_ReportPlayerScore(&param_1,in_stack_00000054,in_stack_00000058);
  return;
}



// ===== 00681550 FUN_00681550

/* AI guess (low): Unk_SetGlobal_0153caa8 - Writes global DAT_0153caa8 */

void FUN_00681550(undefined4 param_1)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(param_1,0x17);
  return;
}



// ===== 006815d0 FUN_006815d0

/* AI guess (low): Wrap_NotifyType17_D - Forwards type 0x17 notification via vtable */

void FUN_006815d0(undefined4 param_1)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(param_1,0x17);
  return;
}



// ===== 00681670 FUN_00681670

/* AI guess (low): Wrap_CallWithTag0x17 - calls factory virtual with tag 0x17 */

void FUN_00681670(undefined4 param_1)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(param_1,0x17);
  return;
}



// ===== 006816f0 FUN_006816f0

/* AI guess (low): Mem_FreeTagged_006816f0 - heap vcall with fixed tag 0x17 */

void FUN_006816f0(undefined4 param_1)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(param_1,0x17);
  return;
}



// ===== 00681740 FUN_00681740

/* AI guess (low): Wrap_FactoryCall0x17 - vtable slot 0x10 call with size 0x17 */

void FUN_00681740(undefined4 param_1)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(param_1,0x17);
  return;
}



// ===== 00682310 FUN_00682310

/* AI guess (low): Wrap_VCall10_2 - vtable slot 0x10 call, no arguments */

void FUN_00682310(void)

{
  (**(code **)(*DAT_0153caa8 + 0x10))();
  return;
}



// ===== 00682430 FUN_00682430

/* AI guess (low): Global_CallVtableC - vtable call on global object */

void FUN_00682430(void)

{
  (**(code **)(*DAT_0153caa8 + 0x10))();
  return;
}



// ===== 00682560 FUN_00682560

/* AI guess (low): Vfunc_Invoke10_Global - Virtual call at slot 0x10 on global object */

void FUN_00682560(void)

{
  (**(code **)(*DAT_0153caa8 + 0x10))();
  return;
}



// ===== 00682580 FUN_00682580

/* AI guess (low): NetMsg_HandleByType - Dispatches netlib message by type value */

void FUN_00682580(int param_1)

{
  int in_ECX;
  
  Netlib::Message::vf01(param_1);
  if (*(int *)(param_1 + 4) == 2) {
    FUN_0062f9a0();
    return;
  }
  FUN_0062f990(in_ECX + 0x10);
  return;
}



// ===== 00682790 FUN_00682790

/* AI guess (low): Unk_SetupCallbackA - Single helper call, no other logic */

void FUN_00682790(void)

{
  if (DAT_0193e15c != (undefined4 *)0x0) {
    (**(code **)*DAT_0193e15c)(1);
  }
  if (DAT_0193e160 != (undefined4 *)0x0) {
    (**(code **)*DAT_0193e160)(1);
  }
  if (DAT_0193e164 != (undefined4 *)0x0) {
    (**(code **)*DAT_0193e164)(1);
  }
  if (DAT_0193e168 != (undefined4 *)0x0) {
    (**(code **)*DAT_0193e168)(1);
  }
  if (DAT_0193e16c != (undefined4 *)0x0) {
    (**(code **)*DAT_0193e16c)(1);
  }
  if (DAT_0193e170 != (undefined4 *)0x0) {
    (**(code **)*DAT_0193e170)(1);
  }
  return;
}



// ===== 00682d10 FUN_00682d10

/* AI guess (low): Obj_IsStateEqualTwo - Returns whether state field equals 2 */

bool FUN_00682d10(void)

{
  int in_ECX;
  
  return *(int *)(in_ECX + 0x10) == 2;
}



// ===== 00682d90 FUN_00682d90

/* AI guess (low): Net_NotifyMonikerSlot - Compares slot keys, notifies Netlib moniker */

void FUN_00682d90(undefined4 param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int in_ECX;
  undefined1 local_6c [104];
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)local_6c;
  if (*(char *)(in_ECX + 0x1081) != '\0') {
    if (in_ECX == -0x10d8) {
      piVar1 = (int *)0x0;
    }
    else {
      piVar1 = (int *)(in_ECX + 0x1120);
    }
    if ((*(int *)(param_2 + 0x48) == *piVar1) && (*(int *)(param_2 + 0x4c) == piVar1[1])) {
      uVar2 = 1;
    }
    else {
      if (in_ECX == -0x1088) {
        piVar1 = (int *)0x0;
      }
      else {
        piVar1 = (int *)(in_ECX + 0x10d0);
      }
      if ((*(int *)(param_2 + 0x48) == *piVar1) && (*(int *)(param_2 + 0x4c) == piVar1[1])) {
        uVar2 = 0;
      }
      else {
        uVar2 = 2;
      }
    }
    Netlib::Moniker::ctor_dtor(*(undefined4 *)(*(int *)(in_ECX + 0xca8) + 0xb08),param_1,uVar2);
    Net_SerializeAndSendBitstream(local_6c);
  }
  __security_check_cookie(local_4 ^ (uint)local_6c);
  return;
}



// ===== 00684040 FUN_00684040

/* AI guess (low): Event_TryDispatch - dispatches conditionally based on state */

void FUN_00684040(int param_1)

{
  int iVar1;
  int in_ECX;
  undefined4 uStack_4;
  
  iVar1 = param_1;
  if (*(int *)(in_ECX + 4) == 2) {
    uStack_4 = in_ECX;
    BitStream_ReadBool((int)&uStack_4 + 3);
    if (uStack_4._3_1_ == '\0') {
      FUN_006a4480(param_1);
      return;
    }
  }
  else {
    param_1 = CONCAT31(param_1._1_3_,*(int *)(param_1 + 0x44) == -0x80000000);
    Bitset_AppendBit(&param_1);
    if ((char)param_1 == '\0') {
      FUN_006a4460(iVar1);
    }
  }
  return;
}



// ===== 00684db0 FUN_00684db0

/* AI guess (low): Users_MaxSeqNumber - scans user list for maximum field value */

uint * FUN_00684db0(uint *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  *param_1 = 0x80000000;
  iVar3 = FUN_0063d950();
  iVar1 = *(int *)(iVar3 + 0x54);
  while (iVar1 != iVar3 + 0x60) {
    iVar4 = __RTDynamicCast(*(undefined4 *)(iVar1 + 0x50),0,&Netlib::User::RTTI_Type_Descriptor,
                            &PCNetwork::GameUser::RTTI_Type_Descriptor,0);
    uVar2 = *(uint *)(iVar4 + 0x134);
    iVar1 = *(int *)(iVar1 + 0x54);
    if ((uVar2 != 0x80000000) && ((*param_1 == 0x80000000 || (*param_1 < uVar2)))) {
      *param_1 = uVar2;
    }
  }
  return param_1;
}



// ===== 00686550 FUN_00686550

/* AI guess (low): Unk_ComputeInt3Args - Returns int from three args, no callees */

int FUN_00686550(int param_1,int param_2,int param_3)

{
  undefined1 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  
  if (param_1 != param_2) {
    puVar1 = (undefined1 *)(param_3 + 0x54);
    do {
      iVar2 = param_2 + -0xa0;
      param_3 = param_3 + -0xa0;
      if (iVar2 == 0) {
        puVar3 = (undefined4 *)0x0;
      }
      else {
        puVar3 = (undefined4 *)(param_2 + -0x58);
      }
      *(undefined4 *)(puVar1 + -0xac) = *puVar3;
      *(undefined4 *)(puVar1 + -0xa8) = puVar3[1];
      puVar1[-0xf0] = 0;
      if (param_2 == 0x50) {
        puVar3 = (undefined4 *)0x0;
      }
      else {
        puVar3 = (undefined4 *)(param_2 + -8);
      }
      *(undefined4 *)(puVar1 + -0x5c) = *puVar3;
      *(undefined4 *)(puVar1 + -0x58) = puVar3[1];
      puVar1[-0xa0] = 0;
      puVar1 = puVar1 + -0xa0;
      param_2 = iVar2;
    } while (param_1 != iVar2);
  }
  return param_3;
}



// ===== 00686d70 FUN_00686d70

/* AI guess (low): Group_ProcessMembersRandom - loops list with rand on matching ids */

void FUN_00686d70(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  List_ClearFreeNodesTag18B();
  List_ClearFreeNodesTag18B();
  for (iVar1 = *(int *)(param_1 + 0x50); iVar1 != param_1 + 0x58; iVar1 = *(int *)(iVar1 + 0x50)) {
    if (*(int *)(param_2 + 0xb0) == *(int *)(param_3 + 0xb0)) {
      rand();
    }
    Moniker_CreateAndLink(iVar1);
  }
  return;
}



// ===== 00688a60 FUN_00688a60

/* AI guess (low): GetTeamIdentifierIfAvailable - Calls availability check then builds team
   identifier */

undefined1 FUN_00688a60(void)

{
  char cVar1;
  
  cVar1 = FUN_0063d190();
  if (cVar1 == '\0') {
    return 0;
  }
  PCNetwork::TeamIdentifier::ctor_dtor();
  return 1;
}



// ===== 00689100 FUN_00689100

/* AI guess (low): Entries_CopyRange - copies 0xa0-byte entries between ranges */

void FUN_00689100(int param_1,int param_2,int param_3)

{
  undefined1 *puVar1;
  undefined4 *puVar2;
  
  if (param_1 != param_2) {
    puVar1 = (undefined1 *)(param_1 + 0x54);
    do {
      if (param_3 == 0) {
        puVar2 = (undefined4 *)0x0;
      }
      else {
        puVar2 = (undefined4 *)(param_3 + 0x48);
      }
      *(undefined4 *)(puVar1 + -0xc) = *puVar2;
      *(undefined4 *)(puVar1 + -8) = puVar2[1];
      puVar1[-0x50] = 0;
      if (param_3 == -0x50) {
        puVar2 = (undefined4 *)0x0;
      }
      else {
        puVar2 = (undefined4 *)(param_3 + 0x98);
      }
      *(undefined4 *)(puVar1 + 0x44) = *puVar2;
      *(undefined4 *)(puVar1 + 0x48) = puVar2[1];
      *puVar1 = 0;
      param_1 = param_1 + 0xa0;
      puVar1 = puVar1 + 0xa0;
    } while (param_1 != param_2);
  }
  return;
}



// ===== 00689430 FUN_00689430

/* AI guess (low): Str_ConstructEmpty - Constructs string from helper and allocation */

undefined4 * FUN_00689430(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int in_ECX;
  undefined4 *local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00e47d50;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_18 = *(undefined4 **)(in_ECX + 4);
  if (*(char *)((int)param_1 + 0x79) == '\0') {
    puVar1 = (undefined4 *)
             std::bad_alloc::ctor_dtor
                       (local_18,param_2,local_18,param_1 + 4,*(undefined1 *)(param_1 + 0x1e));
    if (*(char *)((int)local_18 + 0x79) != '\0') {
      local_18 = puVar1;
    }
    local_8 = 0;
    uVar2 = FUN_00689430(*param_1,puVar1);
    *puVar1 = uVar2;
    uVar2 = FUN_00689430(param_1[2],puVar1);
    puVar1[2] = uVar2;
  }
  ExceptionList = local_10;
  return local_18;
}



// ===== 006894f0 FUN_006894f0

/* AI guess (low): Obj_CtorWithAlloc - Constructs with allocation, returns local */

undefined4 * FUN_006894f0(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int in_ECX;
  undefined4 *local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00e47d70;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_18 = *(undefined4 **)(in_ECX + 4);
  if (*(char *)((int)param_1 + 0x149) == '\0') {
    puVar1 = (undefined4 *)
             std::bad_alloc::ctor_dtor
                       (local_18,param_2,local_18,param_1 + 4,*(undefined1 *)(param_1 + 0x52));
    if (*(char *)((int)local_18 + 0x149) != '\0') {
      local_18 = puVar1;
    }
    local_8 = 0;
    uVar2 = FUN_006894f0(*param_1,puVar1);
    *puVar1 = uVar2;
    uVar2 = FUN_006894f0(param_1[2],puVar1);
    puVar1[2] = uVar2;
  }
  ExceptionList = local_10;
  return local_18;
}



